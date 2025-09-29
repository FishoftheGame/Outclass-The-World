using System.Collections.Generic;
using System.Linq;
using TMPro;
using Unity.Mathematics.Geometry;
using Unity.Netcode;
using Unity.Services.Multiplayer;
using Unity.VisualScripting;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.SceneManagement;
using UnityEngine.Serialization;
using UnityEngine.UI;

public class Server : NetworkBehaviour
{

    public Client client;
    public NetworkVariable<float> timer;
    public NetworkVariable<int> rounds;
    public int currentRound;
    public List<PlayerStats> playerStats;
    public PlayerList playerList;
    
    public Database database;
    public Button startButton;
    public TMP_InputField timerInput;
    public TMP_InputField roundsInput;
    public Button gameStartButton;
    public GameMasterInterface gameMasterInterface;
    public LocalGameMaster localGameMaster;
    public TMP_InputField extraHint;
    public Button sendButton;

    void Awake()
    {
        
    }
    void Start()
    {
        DontDestroyOnLoad(transform.gameObject);
        playerStats = new();
        var fields = FindObjectsByType<TMP_InputField>(FindObjectsInactive.Include, FindObjectsSortMode.InstanceID);
        foreach (var inputField in fields)
        {
            if(inputField.gameObject.name == "Timer input field")
            {
                timerInput = inputField;
            }
            if(inputField.gameObject.name == "Rounds input field")
            {
                roundsInput = inputField;
            }
        }
        var buttons = FindObjectsByType<Button>(FindObjectsInactive.Include, FindObjectsSortMode.InstanceID);
        foreach (var button in buttons)
        {
            if (button.gameObject.name == "Start Button")
            {
                gameStartButton = button;
            }
        }
        gameMasterInterface = FindAnyObjectByType<GameMasterInterface>();
    }

    // Update is called once per frame
    void Update()
    {
        if (SceneManager.GetActiveScene().name == "Main Menu" && !playerList && GameObject.Find("Host Menu") is not null)
            playerList = GameObject.Find("Host Menu").GetComponentInChildren<PlayerList>();
        if(SceneManager.GetActiveScene().name == "Main Menu" && IsServer)
            gameStartButton.interactable = rounds.Value > 0 && timer.Value > 0 && NetworkManager.Singleton.ConnectedClients.Count > 1;
        if(!client)
            client = FindAnyObjectByType<Client>();
        if (SceneManager.GetActiveScene().name == "Game Master Interface" && (!startButton || !database || !localGameMaster || !extraHint || !sendButton))
        {
            database = FindAnyObjectByType<Database>();
            startButton = GameObject.Find("Start Button").GetComponent<Button>();
            startButton.onClick.AddListener(StartRound);
            var inputFields = FindObjectsByType<TMP_InputField>(FindObjectsInactive.Include, FindObjectsSortMode.InstanceID);
            foreach (var inputField in inputFields)
            {
                if (inputField.transform.parent.gameObject.name == "enter extra hint")
                {
                    extraHint = inputField;
                    break;
                }
            }
            var buttons = FindObjectsByType<Button>(FindObjectsInactive.Include, FindObjectsSortMode.InstanceID);
            foreach (var button in buttons)
            {
                if (button.gameObject.name == "send button")
                {
                    sendButton = button;
                    break;
                }
            }
            sendButton.onClick.AddListener(() => client.SendExtraHintRpc(extraHint.text));
            database.mapSelector.onValueChanged.AddListener(Call);
            localGameMaster = FindAnyObjectByType<LocalGameMaster>();
            localGameMaster.UpdateLeaderboard(playerStats);
        }
    }

    private void Call(int a)
    {
        client.ChangeMapRpc(Database.Elements[database.mapSelector.value].latlon.x, Database.Elements[database.mapSelector.value].latlon.y, Database.Elements[database.mapSelector.value].zoom);
    }

    public void StartGame()
    {
        client.StartGameForClientsRpc();
        SceneController.SwitchToGameMasterInterface();
    }

    public void UpdateRounds()
    {
        rounds.Value = int.Parse(roundsInput.text);
    }

    public void UpdateTimer()
    {
        timer.Value = float.Parse(timerInput.text);
    }

    [Rpc(SendTo.Server)]
    public void AddPlayerStatsRpc(string playerName, string playerSpriteName)
    {
        var exists = false;
        foreach (var p in playerStats)
        {
            if (p.Name == playerName)
            {
                exists = true;
                if(p.IconName != playerSpriteName)
                    UpdateIconInPlayerListRpc(playerName, playerSpriteName);
            }
        }

        if (!exists)
        {
            foreach (var playerStats in playerStats)
            {
                client.AddPlayerStatsRpc(playerStats.Name.Value, playerStats.IconName.Value);
            }
            playerStats.Add(new PlayerStats() { Name = playerName ,Time = 0, Distance = 0, IconName = playerSpriteName });
            playerList.RefreshUI(playerStats);
            client.AddPlayerStatsRpc(playerName, playerSpriteName);
        }

        client.SendLobbyNameRpc(FindAnyObjectByType<GameMasterInterface>().lobbyName.text);
        client.ConfirmIconUpdatedRpc();
    }

    [Rpc(SendTo.Server)]
    public void RemovePlayerRpc(string playerName)
    { 
        KickPlayer(playerName);   
    }

    public void KickPlayer(string playerName)
    {
        var kicked = false;
        foreach (var p in playerStats)
        {
            if (p.Name == playerName)
            {
                kicked = playerStats.Remove(p);
                break;
            }
        }

        if (kicked)
        {
            client.KickPlayerRpc(playerName);
            playerList.RefreshUI(playerStats);
        }
    }
    
    [Rpc(SendTo.Server)]
    public void UpdateIconInPlayerListRpc(string playerName, string playerSpriteName)
    {
        for (int i = 0; i < playerStats.Count; i++)
        {
            var playerStat = playerStats[i];
            if (playerStat.Name == playerName)
            {
                playerStat.IconName = playerSpriteName;
            }
            playerStats[i] = playerStat;
        }
        
        playerList.RefreshUI(playerStats);
        //client.UpdatePlayerIconInListForClientsRpc(playerName, playerSpriteName);
    }

    private void StartRound()
    {
        currentRound++;
        if (currentRound == 1)
        {
            client.StartRoundRpc(Database.Elements[database.mapSelector.value]
                .locations[database.locationSelector.value].Tasks[database.taskSelector.value]);
            localGameMaster.InitializeGameParameters(rounds.Value, timer.Value, Database.Elements[database.mapSelector.value]
                .locations[database.locationSelector.value].Tasks[database.taskSelector.value], playerStats);
        }
        else
        {
            Debug.Log("Starting round " + currentRound);
            client.StartNextRoundRpc(Database.Elements[database.mapSelector.value]
                .locations[database.locationSelector.value].Tasks[database.taskSelector.value]);
            localGameMaster.UpdateUI(playerStats);
            localGameMaster.StartRound();
        }

        //next round
    }

    [Rpc(SendTo.Server)]
    public void ReceiveMarkerRpc(double x, double y, string playerName, string playerSpriteName, float time)
    {
        localGameMaster.UpdateMarker(x, y, playerName, playerSpriteName, time);
    }

    public void UpdatePlayerStats(string playerName, float time, double distance)
    {
        for (int i = 0; i < playerStats.Count; i++)
        {
            var playerStats = this.playerStats[i];
            if (playerStats.Name == playerName)
            {
                    playerStats.Time += time;
                    playerStats.Distance += distance;
                this.playerStats[i] = playerStats;
                client.UpdatePlayerStatsRpc(playerName, time, distance);
            }
        }
        localGameMaster.UpdateLeaderboard(playerStats);
        client.UpdateLeaderboardRpc();
    }
}

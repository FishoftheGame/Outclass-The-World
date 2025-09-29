using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading.Tasks;
using TMPro;
using Unity.Netcode;
using Unity.Services.Authentication;
using Unity.Services.Core;
using Unity.Services.Multiplayer;
using UnityEngine;
using UnityEngine.SceneManagement;
using UnityEngine.UI;

public class Client : NetworkBehaviour
{
    
    public Server server;
    public Player player;
    public MapChanger mapChanger;
    public GameObject waitingScreen;
    public PlayerStats stats;
    public List<PlayerStats> playerStats;
    public PlayerList playerList;
    public LocalGame game;
    public Button submitButton;
    // Start is called once before the first execution of Update after the MonoBehaviour is created

    private void Awake()
    {
        DontDestroyOnLoad(this);
        game = FindAnyObjectByType<LocalGame>();
        stats = new PlayerStats();
        playerStats = new List<PlayerStats>();
        if(FindAnyObjectByType<Player>().playerSprite)
            stats.IconName = FindAnyObjectByType<Player>().playerSprite.name;
        try
        {
            stats.Name = AuthenticationService.Instance.PlayerName;
        }
        catch
        {
            // ignored
        }
        if(GameObject.Find("Join Menu"))
            playerList = GameObject.Find("Join Menu").GetComponentInChildren<PlayerList>();
    }
    
    async Task Start()
    {
        if (IsServer)
        {
            Destroy(gameObject);
            return;
        }

        DontDestroyOnLoad(this);
        await UnityServices.InitializeAsync();
        if(!AuthenticationService.Instance.IsSignedIn)
            await AuthenticationService.Instance.SignInAnonymouslyAsync();
    }

    // Update is called once per frame
    void Update()
    {
        if(!server)
            server = FindAnyObjectByType<Server>();
        if (SceneManager.GetActiveScene().name == "Game" && !game && !submitButton)
        {
            foreach (var button in FindObjectsByType<Button>(FindObjectsInactive.Include,
                         FindObjectsSortMode.InstanceID))
            {
                if(button.gameObject.name == "submit Button")
                {
                    submitButton = button;
                }
            }
            submitButton.onClick.AddListener(SendMarker);
            game = FindAnyObjectByType<LocalGame>();
            game.UpdateLeaderboard(playerStats);
        }
    }

    public async void SetName(string playerName)
    {
        await AuthenticationService.Instance.UpdatePlayerNameAsync(playerName);
        stats.Name = AuthenticationService.Instance.PlayerName;
        Debug.Log(AuthenticationService.Instance.PlayerName);
    }
    public void UpdateIconInPlayerList(string playerName, string playerSpriteName)
    {
        if (server)
        {
            server.AddPlayerStatsRpc(playerName, playerSpriteName);
        }
    }

    [Rpc(SendTo.NotServer)]
    public void ConfirmIconUpdatedRpc()
    {
        Player.IconInserted = true;
    }
    
    [Rpc(SendTo.NotServer)]
    public void AddPlayerStatsRpc(string playerName, string playerSpriteName)
    {
        var exists = false;
        foreach (var playerStats in playerStats)
        {
            if (playerStats.Name == playerName)
            {
                exists = true;
            }
        }

        if (!exists)
        {
            playerStats.Add(new PlayerStats() { Name = playerName ,Distance = 0, Time = 0, IconName = playerSpriteName });
            playerList.RefreshUI(playerStats);
        }
    }
    
    [Rpc(SendTo.NotServer)]
    public void StartGameForClientsRpc()
    {
        Debug.Log("StartGameForClientsRpc");
        SceneController.SwitchToGame();
    }
    
    [Rpc(SendTo.NotServer)]
    public void ChangeMapRpc(double x, double y, float zoom)
    {
        game.ChangeMap(x, y, zoom);
    }

    [Rpc(SendTo.NotServer)]
    public void StartRoundRpc(string hintText)
    {
        game.ChangeWaitingScreenVisibility();
        game.InitializeGameParameters(server.rounds.Value, server.timer.Value, hintText, stats.Name.ToString(), playerStats);
        Debug.Log("StartRoundRpc");
    }

    [Rpc(SendTo.NotServer)]
    public void StartNextRoundRpc(string task)
    {
        game.UpdateUI(playerStats, task);
        game.ChangeWaitingScreenVisibility();
        game.StartRound();
    }

    [Rpc(SendTo.NotServer)]
    public void SendExtraHintRpc(string hintText)
    {
        game.UpdateExtraHint(hintText);
    }
    
    public void SendMarker()
    {
        if(GameObject.Find("Marker(Clone)"))
            server.ReceiveMarkerRpc(game.MarkerX, game.MarkerY, stats.Name.ToString(), stats.IconName.ToString(), game.time-game.currentTime);
    }

    // public void ClearPlayerFromList()
    // {
    //     server.ClearPlayerFromListRpc(stats.Name, NetworkManager.Singleton.LocalClientId);
    // }
    [Rpc(SendTo.NotServer)]
    public void UpdatePlayerIconInListForClientsRpc(string playerName, string playerSpriteName)
    {
        FindAnyObjectByType<Player>().UpdatePlayerIconInList(playerName, playerSpriteName);
    }

    [Rpc(SendTo.NotServer)]
    public void UpdatePlayerStatsRpc(string playerName, float time, double distance)
    {
        for (int i = 0; i < playerStats.Count; i++)
        {
            var p = playerStats[i];
            if (p.Name == playerName)
            {
                if (Mathf.Approximately(p.Time, float.MaxValue))
                    p.Time = time;
                else
                    p.Time += time;
                if (p.Distance == double.MaxValue)
                    p.Distance = distance;
                else
                    p.Distance += distance;
                playerStats[i] = p;
            }
        }
    }

    [Rpc(SendTo.NotServer)]
    public void UpdateLeaderboardRpc()
    {
        game.UpdateLeaderboard(playerStats);
    }

    [Rpc(SendTo.NotServer)]
    public void KickPlayerRpc(string playerName)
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
            if (playerName == AuthenticationService.Instance.PlayerName)
            {
                NetworkManager.Shutdown();
                playerStats.Clear();
            }
            playerList.RefreshUI(playerStats);
        }
    }

    [Rpc(SendTo.NotServer)]
    public void SendLobbyNameRpc(string lobbyNameText)
    {
        FindAnyObjectByType<Player>().SetLobbyName(lobbyNameText);
    }

    public void LeaveSession()
    {
        server.RemovePlayerRpc(AuthenticationService.Instance.PlayerName);
    }
}

using System.Collections.Generic;
using Mapbox.Examples;
using Mapbox.Scripts;
using Mapbox.Unity.Map;
using Mapbox.Unity.Utilities;
using TMPro;
using Unity.Netcode;
using Unity.Services.Authentication;
using Unity.Services.Lobbies;
using Unity.Services.Multiplayer;
using Unity.Services.Relay;
using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.SceneManagement;
using UnityEngine.UI;

public class LocalGame : MonoBehaviour
{
    
    public Camera cam;
    public SpawnOnMap spawnOnMap;
    public AbstractMap map;
    public MapChanger mapChanger;
    public TextMeshProUGUI roundsUI;
    public TextMeshProUGUI timer;
    public TextMeshProUGUI hint;
    public TextMeshProUGUI extraHint;
    public TextMeshProUGUI name;
    public GameObject waitingScreen;
    public GameObject MapUI;
    public GameObject Leaderboard;
    public List<GameObject> LeaderboardObjects;
    public GameObject PlayerScorePrefab;
    public Button endButton;
    public GameObject sentMessage;

    private float _time;
    public bool roundActive;
    public int rounds;
    public int currentRound;
    public float time;
    public float currentTime;
    public string hintText;
    public double MarkerX;
    public double MarkerY;
    


    void Awake()
    {
        Player.IconInserted = false;
    }
    // Start is called once before the first execution of Update after the MonoBehaviour is created
    void Start()
    {
        
    }

    // Update is called once per frame
    void Update()
    {
        if (CheckMouseDown())
        {
            MoveMarker();
        }
        
        if(roundActive)
        {
                if (currentTime > 0)
                {
                    currentTime -= Time.deltaTime;
                    timer.text = currentTime.ToString("0.00");
                }
                else
                {
                    timer.text = "0";
                    EndRound();
                }
        }
    }
    

    private bool CheckMouseDown()
    {
        if (Input.GetMouseButtonDown(0))
        {
            _time = Time.time;
        }

        if (Input.GetMouseButtonUp(0) && (Time.time - _time) < 0.2f)
        {
            return true;
        }
        return false;
    }
    
    public void MoveMarker()
    {
        Debug.Log("MoveMarker");
                Ray ray = cam.ScreenPointToRay(Input.mousePosition);
                RaycastHit hit;
                if (Physics.Raycast(ray, out hit))
                {
                    if (spawnOnMap.spawnedObjects.Count == 0)
                    {
                        spawnOnMap.CreateMarker(map.WorldToGeoPosition(hit.point));
                    }
                    else
                    {
                        spawnOnMap.UpdateMarker(map.WorldToGeoPosition(hit.point));
                    }
                    MarkerX = map.WorldToGeoPosition(hit.point).x;
                    MarkerY = map.WorldToGeoPosition(hit.point).y;
                }
    }
    
    public void ChangeWaitingScreenVisibility()
    {
        waitingScreen.gameObject.SetActive(!waitingScreen.activeSelf);
        Leaderboard.transform.parent.parent.parent.gameObject.SetActive(!Leaderboard.transform.parent.parent.parent.gameObject.activeSelf);
        MapUI.SetActive(!MapUI.activeSelf);
        
    }
    
    public void ChangeMap(double x, double y, float zoom)
    {
        Debug.Log("ChangeMapRpc");
        mapChanger.ChangeMapRpc(x, y, zoom);
    }

    public void InitializeGameParameters(int rounds, float time, string hintText, string name, List<PlayerStats> playerStats)
    {
        this.rounds = rounds;
        this.time = time;
        this.name.text = name;
        UpdateUI(playerStats, hintText);
        StartRound();
    }

    public void UpdateUI(List<PlayerStats> playerStats, string task)
    {
        UpdateLeaderboard(playerStats);
        currentRound++;
        roundsUI.text = currentRound+"/"+rounds;
        timer.text = time.ToString("0,00");
        hint.text = task;
        extraHint.text = "";
    }

    public void UpdateLeaderboard(List<PlayerStats>  playerStats)
    {
        foreach (var obj in LeaderboardObjects)
        {
            Destroy(obj);
        }
        LeaderboardObjects.Clear();
        playerStats.Sort((a, b) =>
        {
            var comparedDistance = a.Distance.CompareTo(b.Distance);
            return comparedDistance != 0 ? comparedDistance : a.Time.CompareTo(b.Time);
        });

        foreach (var stat in playerStats)
        {
            var newObj = Instantiate(PlayerScorePrefab, Leaderboard.transform);
            newObj.GetComponentInChildren<Image>().sprite = Resources.Load<Sprite>("Hisa Cube Animal/Sprites/Sprites 1.0 & 1.1/" + stat.IconName);
            var texts = newObj.GetComponentsInChildren<TextMeshProUGUI>();
            texts[0].text = stat.Name.ToString();
            texts[1].text = stat.Distance.ToString();
            texts[2].text = stat.Time.ToString();
            LeaderboardObjects.Add(newObj);
        }
    }

    public void UpdateExtraHint(string hintText)
    {
        extraHint.text = hintText;
    }
    
    public void StartRound()
    {
        currentTime = time;
        roundActive = true;
    }

    public void EndRound()
    {
        Debug.Log("EndRound");
        roundActive = false;
        spawnOnMap.spawnedObjects.Clear();
        spawnOnMap.locations.Clear();
        GameObject.Find("Marker(Clone)").Destroy();
        sentMessage.SetActive(false);
        if (currentRound == rounds)
        {
            EndGame();
        } else
            ChangeWaitingScreenVisibility();
    }

    public void EndGame()
    {
        Debug.Log("EndGame");
        Leaderboard.transform.parent.parent.parent.gameObject.SetActive(true);
        endButton.gameObject.SetActive(true);
        GameObject.Find("RaycastPlane").SetActive(false);
    }

    public async void ReturnToMainMenu()
    {
        NetworkManager.Singleton.Shutdown();
        // var lobbies = await LobbyService.Instance.QueryLobbiesAsync();
        // string lobbyId = null;
        // foreach (var lobby in lobbies.Results)
        // {
        //     await LobbyService.Instance.RemovePlayerAsync(lobby.Id, AuthenticationService.Instance.PlayerId);
        // }

        GameObject.Find("Client(Clone)").Destroy();
        GameObject.Find("Server(Clone)").Destroy();
        GameObject.Find("NetworkManager").Destroy();
        SceneController.SwitchToMainMenu();
    }
}

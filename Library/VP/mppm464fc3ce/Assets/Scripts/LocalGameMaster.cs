using System;
using System.Collections.Generic;
using System.Linq;
using Mapbox.Scripts;
using Mapbox.Unity.Map;
using Mapbox.Unity.MeshGeneration.Factories;
using Mapbox.Utils;
using TMPro;
using Unity.Netcode;
using Unity.Services.Multiplayer;
using Unity.Services.Relay;
using UnityEngine;
using UnityEngine.SceneManagement;
using UnityEngine.UI;
using UtyRx;

public class LocalGameMaster : MonoBehaviour
{
    
    public Button startButton;
    public TextMeshProUGUI roundsUI;
    public TextMeshProUGUI timer;
    public TextMeshProUGUI hint;
    public GameObject Leaderboard;
    public List<GameObject> LeaderboardObjects;
    public GameObject PlayerScorePrefab;
    public List<(GameObject, string, float)> markers;
    public SpawnOnMap spawnOnMap;
    public AbstractMap map;
    public GameObject RoundSelection;
    public Button endButton;
    public Database database;
    public Server server;
    
    private float _time;
    public bool roundActive;
    public int rounds;
    public int currentRound;
    public float time;
    public float currentTime;
    public string hintText;



    public Vector2d locationCenter;
    public float radiusKm;
    public int segments;
    public LineRenderer lineRenderer;
    public bool isSet;

    void Awake()
    {
        markers = new();
        database = GameObject.Find("Database").GetComponent<Database>();
        if(SceneManager.GetActiveScene().name == "Game Master Interface")
            server = GameObject.Find("Server").GetComponent<Server>();
    }
    
    void Start()
    {
    }

    // Update is called once per frame
    void Update()
    {
        //wip
        if(isSet)
            UpdateCircle();
        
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
        
        if(SceneManager.GetActiveScene().name == "Game Master Interface" && (database.mapSelector.value < 0 || database.locationSelector.value < 0 || database.taskSelector.value < 0))
            startButton.interactable = false;
        else
            startButton.interactable = true;
    }
    
    public void InitializeGameParameters(int rounds, float time, string hintText, List<PlayerStats>  playerStats)
    {
        this.rounds = rounds;
        this.time = time;
        this.hintText = hintText;
        UpdateUI(playerStats);
        StartRound();
    }

    public void UpdateUI(List<PlayerStats>  playerStats)
    {
        UpdateLeaderboard(playerStats);
        currentRound++;
        roundsUI.text = currentRound+"/"+rounds;
        timer.text = time.ToString("0,00");
        hint.text = Database.Elements[database.mapSelector.value].locations[database.locationSelector.value].Tasks[database.taskSelector.value];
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

    public void UpdateMarker(double x, double y, string playerName, string iconName, float time)
    {
        var exists = false;
        (GameObject, string, float)? markerToUpdate = null;
        foreach (var marker in markers)
        {
            if(marker.Item2 == playerName)
            {
                exists = true;
                markerToUpdate = marker;
            }
        }

        if (!exists)
        {
            var newMarker = spawnOnMap.CreateMarker(new Vector2d(x, y));
            newMarker.GetComponentInChildren<SpriteRenderer>().sprite = Resources.Load<Sprite>("Hisa Cube Animal/Sprites/Sprites 1.0 & 1.1/" + iconName);
            markers.Add((newMarker, playerName, time));
        }
        else
        {
            spawnOnMap.UpdateMarker(new Vector2d(x, y), markerToUpdate.Value.Item1);
            for (int i = 0; i < markers.Count; i++)
            {
                var valueTuple = markers[i];
                if (valueTuple.Item2 == playerName)
                {
                    valueTuple.Item3 = time;
                    markers[i] =  valueTuple;
                }
            }
        }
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
        isSet = false;
        GameObject.Find("MapUI").SetActive(false);
        List<(GameObject, string, float)> didNotSkip = new List<(GameObject, string, float)>();
        foreach (var m in markers)
        {
            didNotSkip.Add(m);
            server.UpdatePlayerStats(m.Item2, m.Item3, CalculateDistance(m.Item1));
        }

        var statsCopy = server.playerStats;
         statsCopy = statsCopy.Where(full => didNotSkip.All(p => p.Item2 != full.Name.ToString())).ToList();
         foreach (var stat in statsCopy)
         {
             server.UpdatePlayerStats(stat.Name.ToString(), time, 50);
         }
        spawnOnMap.spawnedObjects.Clear();
        spawnOnMap.locations.Clear();
        foreach (var m in GameObject.FindGameObjectsWithTag("Player"))
        {
                m.Destroy();
        }
        markers.Clear();
        map.GetComponentInChildren<LineRenderer>().Destroy();

        if (currentRound == rounds)
        {
            EndGame();
        } else 
            RoundSelection.SetActive(true);
    }

    public void EndGame()
    {
        Debug.Log("EndGame");
        Leaderboard.transform.parent.parent.parent.gameObject.SetActive(true);
        Leaderboard.transform.parent.parent.parent.gameObject.GetComponentInChildren<Button>().gameObject.SetActive(false);
        endButton.gameObject.SetActive(true);
    }

    public void ReturnToMainMenu()
    {
        NetworkManager.Singleton.Shutdown();
        GameObject.Find("Client").Destroy();
        GameObject.Find("Server").Destroy();
        GameObject.Find("NetworkManager").Destroy();
        SceneController.SwitchToMainMenu();
    }
    
    
    
    
    public void SetupLineRenderer()
    {
        if (lineRenderer == null)
        {
            lineRenderer = map.gameObject.GetComponent<LineRenderer>();
            if (lineRenderer == null)
                lineRenderer = map.gameObject.AddComponent<LineRenderer>();
        }

        lineRenderer.positionCount = segments + 1;
        lineRenderer.loop = true;
        lineRenderer.startWidth = 2f;
        lineRenderer.endWidth = 2f;
        lineRenderer.material = new Material(Shader.Find("Sprites/Default"));
        lineRenderer.startColor = Color.grey;
        lineRenderer.endColor = Color.grey;
        
        isSet =  true;
        UpdateCircle();
    }

    private void UpdateCircle()
    {
        if (GameObject.Find("AddLocationUI"))
        {
            UpdateCircleAddLocationMode();
            return;
        }
        locationCenter = Database.Elements[database.mapSelector.value].locations[database.locationSelector.value]
            .Latlon;
        radiusKm = Database.Elements[database.mapSelector.value].locations[database.locationSelector.value].Radius;
        List<Vector3> positions = new List<Vector3>();

        for (int i = 0; i <= segments; i++)
        {
            float angle = i * Mathf.PI * 2f / segments;
            Vector3 offset = map.GeoToWorldPosition(
                new Vector2d(
                    locationCenter.x + (Mathf.Cos(angle) * radiusKm / 111f),
                    locationCenter.y + (Mathf.Sin(angle) * radiusKm / (111f * Mathf.Cos((float)locationCenter.x * Mathf.Deg2Rad)))
                ),
                true
            );

            positions.Add(offset);
        }

        lineRenderer.SetPositions(positions.ToArray());
    }

    private void UpdateCircleAddLocationMode()
    {
        if (spawnOnMap.locations.Count == 0) return;
        locationCenter = spawnOnMap.locations[0];
        var radiusInputField = GameObject.Find("radius input").GetComponent<TMP_InputField>();
        if (!radiusInputField || radiusInputField.text == "")
            radiusKm = 0;
        else
            radiusKm = float.Parse(radiusInputField.text);
        List<Vector3> positions = new List<Vector3>();

        for (int i = 0; i <= segments; i++)
        {
            float angle = i * Mathf.PI * 2f / segments;
            Vector3 offset = map.GeoToWorldPosition(
                new Vector2d(
                    locationCenter.x + (Mathf.Cos(angle) * radiusKm / 111f),
                    locationCenter.y + (Mathf.Sin(angle) * radiusKm / (111f * Mathf.Cos((float)locationCenter.x * Mathf.Deg2Rad)))
                ),
                true
            );

            positions.Add(offset);
        }

        lineRenderer.SetPositions(positions.ToArray());
    }

    public double CalculateDistance(GameObject marker)
    {
        Vector2d markerLatLng = map.WorldToGeoPosition(marker.transform.position);
        double distance = HaversineDistance(locationCenter, markerLatLng);
        if (distance <= radiusKm)
            return 0;
        return distance;
    }

    private double HaversineDistance(Vector2d a, Vector2d b)
    {
        double r = 6371; // Earth radius in km
        var dLat = (b.x - a.x) * Mathf.Deg2Rad;
        var dLon = (b.y - a.y) * Mathf.Deg2Rad;
        var lat1 = a.x * Mathf.Deg2Rad;
        var lat2 = b.x * Mathf.Deg2Rad;

        double hav = Mathf.Sin((float)(dLat / 2)) * Mathf.Sin((float)(dLat / 2)) +
                     Mathf.Sin((float)(dLon / 2)) * Mathf.Sin((float)(dLon / 2)) * Mathf.Cos((float)lat1) * Mathf.Cos((float)lat2);
        double c = 2 * Mathf.Atan2(Mathf.Sqrt((float)hav), Mathf.Sqrt((float)(1 - hav)));
        return r * c;
    }

    public void SetIsSet(bool value)
    {
        isSet = value;
    }
    
}

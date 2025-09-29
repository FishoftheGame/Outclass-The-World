using System.Collections.Generic;
using Mapbox.Scripts;
using Mapbox.Unity.Map;
using Mapbox.Utils;
using TMPro;
using UnityEngine;
using UnityEngine.SceneManagement;
using UnityEngine.Serialization;
using UnityEngine.UI;

public class Database : MonoBehaviour
{
    public static List<MapElement> Elements = new();
    public SpawnOnMap spawnOnMap;
    public TMP_Dropdown mapSelector;
    public TMP_Dropdown locationSelector;
    public TMP_Dropdown taskSelector;
    public Button addLocationButton;
    public Button addTaskButton;
    public Button addNewMapButton;
    public Button addNewLocationButton;
    public Button addNewTaskButton;
    public AbstractMap map;
    public TMP_InputField mapName;
    public TMP_InputField radius;
    public TMP_InputField locationName;
    public TMP_InputField taskName;
    private bool assigned;

    void Awake()
    {
        if (Elements.Count != 0) return;
        
        var element = new MapElement("Erzhausen", new Vector2d(49.95368, 8.632709), 15);
        element.addLocation(new LocationElement("Bahnhof", new Vector2d(49.951252060842727, 8.65099038502236), 0.1f));
        element.locations[0].addTask("Choo Choo! Wo halte ich an?");
        element.locations[0].addTask("Finde den Bahnhof!");
        element.addLocation(new LocationElement("Hessenplatz", new Vector2d(49.952413404334145,8.6386304249690511), 0.2f));
        Elements.Add(element);

        element = new MapElement("Darmstadt", new Vector2d(49.872425, 8.650864), 13);
        Elements.Add(element);

        element = new MapElement("Hessen", new Vector2d(50.51, 8.95), 8);
        element.addLocation(new LocationElement("Wiesbaden", new Vector2d(50.081068120410855, 8.2457769189169614), 5));
        element.locations[0].addTask("Welche Stadt ist die Haupstadt von Hessen?");
        element.addLocation(new LocationElement("Frankfurt", new Vector2d(50.118357607475723, 8.6734684838647187), 6));
        element.locations[1].addTask("Welche Stadt in Hessen ist die größte?");
        Elements.Add(element);
        
        element = new MapElement("Deutschland", new Vector2d(51.133481, 10.018343), (float)6.4);
        element.addLocation(new LocationElement("Berlin", new Vector2d(52.516379495320884, 13.400871622156579), 28));
        element.locations[0].addTask("Markiere die Haupstadt Deutschlands");
        Elements.Add(element);
        
        
        element = new MapElement("Europa", new Vector2d(57.54, 33.78), (float)3.925);
        element.addLocation(new LocationElement("Mont Blanc", new Vector2d(45.868709232287493, 6.923280377615324), 14));
        element.locations[0].addTask("Finde den höchsten Berg der Alpen");
        element.addLocation(new LocationElement("Nordsee", new Vector2d(55.738964140649493, 3.8894496950189517), 300));
        element.locations[1].addTask("Markiere die Nordsee");
        element.addLocation(new LocationElement("Ostsee", new Vector2d(56.187289210331592, 17.010627037743074), 300));
        element.locations[2].addTask("Markiere die Ostsee");
        Elements.Add(element);

        element = new MapElement("Welt", new Vector2d(31, 0), (float)2.325);
        Elements.Add(element);
        
    }

    void Start()
    {
        UpdateMaps();
        locationSelector.value = -1;
    }

    void Update()
    { 
        addLocationButton.interactable = mapSelector.value>=0;
        addTaskButton.interactable = locationSelector.value>=0 && addLocationButton.interactable;
        addNewMapButton.interactable = mapName.text != "";
        addNewLocationButton.interactable = locationName.text != "";
        addNewTaskButton.interactable = taskName.text != "";
    }

    public void ChangeLocations()
    {
        if (mapSelector.value == -1) return;
        
        locationSelector.ClearOptions();
        foreach (var var in Elements[mapSelector.value].locations)
        {
            locationSelector.options.Add(new TMP_Dropdown.OptionData(var.Name));
        }

        FindAnyObjectByType<LocalGameMaster>().isSet = false;
        locationSelector.value = -1;
        taskSelector.ClearOptions();
    }

    public void ChangeTasks()
    {
        taskSelector.ClearOptions();
        foreach (var var in Elements[mapSelector.value].locations[locationSelector.value].Tasks)
        {
            taskSelector.options.Add(new TMP_Dropdown.OptionData(var));
        }
        taskSelector.value = -1;
    }

    public void UpdateMaps()
    {
        mapSelector.ClearOptions();
        foreach (var var in Elements)
        {
            mapSelector.options.Add(new TMP_Dropdown.OptionData(var.name));
        }

        mapSelector.value = -1;
    }

    public void AddMap()
    {
        Elements.Add(new MapElement(mapName.text, map.CenterLatitudeLongitude, map.Zoom));
        UpdateMaps();
    }

    public void AddLocation()
    {
        Elements[mapSelector.value].locations.Add(new LocationElement(locationName.text, spawnOnMap.locations[0], float.Parse(radius.text)));
        spawnOnMap.locations.Clear();
        spawnOnMap.spawnedObjects.Clear();
        GameObject.FindGameObjectWithTag("Player").Destroy();
        map.gameObject.GetComponentInChildren<LineRenderer>().Destroy();
        ChangeLocations();
    }

    public void AddTask()
    {
        Elements[mapSelector.value].locations[locationSelector.value].Tasks.Add(taskName.text);
        ChangeTasks();
    }
}

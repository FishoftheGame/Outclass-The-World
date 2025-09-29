using Mapbox.Unity.Map;
using Mapbox.Utils;
using Unity.Netcode;
using UnityEngine;

public class MapChanger : MonoBehaviour
{
    public AbstractMap map;
    public Database database;
    // Start is called once before the first execution of Update after the MonoBehaviour is created
    void Start()
    {
        
    }

    // Update is called once per frame
    void Update()
    {
        
    }

    public void ChangeMap()
    {
        if (database.mapSelector.value == -1) return;
        
        Debug.Log("Changing map");
        var selectedElement = Database.Elements[database.mapSelector.value];
        map.UpdateMap(selectedElement.latlon, selectedElement.zoom);
    }
    
    
    public void ChangeMapRpc(double x, double y, float zoom)
    {
        Debug.Log("Changing map rpc");
        map.UpdateMap(new Vector2d(x, y), zoom);
    }
}

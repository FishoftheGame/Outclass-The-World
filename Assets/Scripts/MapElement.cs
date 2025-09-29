using System.Collections.Generic;
using Mapbox.Utils;
using UnityEngine;

public class MapElement
{
    public string name;
    public Vector2d latlon;
    public float zoom;
    public List<LocationElement> locations;

    public MapElement(string name, Vector2d latlon, float zoom)
    {
        this.name = name;
        this.latlon = latlon;
        this.zoom = zoom;
        locations = new List<LocationElement>();
    }

    public void addLocation(LocationElement location)
    {
        locations.Add(location);
    }
}

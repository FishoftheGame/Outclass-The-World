using System.Collections.Generic;
using Mapbox.Utils;
using UnityEngine;

public class LocationElement
{
    public string Name;
    public Vector2d Latlon;
    public float Radius;
    public List<string> Tasks;

    public LocationElement(string name, Vector2d latlon, float radius)
    {
        Name = name;
        Latlon = latlon;
        Radius = radius;
        Tasks = new List<string>();
    }

    public void addTask(string task)
    {
        Tasks.Add(task);
    }
}


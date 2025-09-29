using System.Collections.Generic;
using Mapbox.Unity.Map;
using Mapbox.Unity.Utilities;
using Mapbox.Utils;
using UnityEngine;
using UnityEngine.Serialization;

namespace Mapbox.Scripts
{
	public class SpawnOnMap : MonoBehaviour
	{
		[SerializeField]
		AbstractMap _map;

		[SerializeField]
		[Geocode]
		string[] _locationStrings;
		public List<Vector2d> locations;

		[SerializeField]
		float _spawnScale = 100f;

		[SerializeField]
		public GameObject markerPrefab;

		public List<GameObject> spawnedObjects;

		void Start()
		{
			locations = new List<Vector2d>();
			spawnedObjects = new List<GameObject>();
			for (int i = 0; i < _locationStrings.Length; i++)
			{
				var locationString = _locationStrings[i];
				locations.Add(Conversions.StringToLatLon(locationString));
				var instance = Instantiate(markerPrefab);
				instance.transform.localPosition = _map.GeoToWorldPosition(locations[i], true);
				instance.transform.localScale = new Vector3(_spawnScale, _spawnScale, _spawnScale);
				spawnedObjects.Add(instance);
			}
		}

		private void Update()
		{
			int count = spawnedObjects.Count;
			for (int i = 0; i < count; i++)
			{
				var spawnedObject = spawnedObjects[i];
				var location = locations[i];
				spawnedObject.transform.localPosition = _map.GeoToWorldPosition(location, true);
				var vector3 = spawnedObject.transform.localPosition;
				vector3.y = vector3.y +(float) 0.5;
				spawnedObject.transform.localPosition = vector3;
				spawnedObject.transform.localScale = new Vector3(_spawnScale, _spawnScale, _spawnScale);
			}
		}

		public GameObject CreateMarker(Vector2d position)
		{
			locations.Add(position);
			var instance = Instantiate(markerPrefab);
			instance.transform.localPosition = _map.GeoToWorldPosition(locations[0], false);
			instance.transform.localScale = new Vector3(_spawnScale, _spawnScale, _spawnScale);
			spawnedObjects.Add(instance);
			return instance;
		}

		public void UpdateMarker(Vector2d position)
		{
			locations[0] = position;
			var instance = spawnedObjects[0];
			instance.transform.localPosition = _map.GeoToWorldPosition(locations[0], false);
			instance.transform.localScale = new Vector3(_spawnScale, _spawnScale, _spawnScale);
		}

		public void UpdateMarker(Vector2d position, GameObject marker)
		{
			foreach (var m in spawnedObjects)
			{
				if (Equals(m, marker))
				{
					locations[spawnedObjects.IndexOf(m)] = position;
					m.transform.localPosition = _map.GeoToWorldPosition(locations[0], false);
					m.transform.localScale = new Vector3(_spawnScale, _spawnScale, _spawnScale);
				}
			}
		}
	}
}
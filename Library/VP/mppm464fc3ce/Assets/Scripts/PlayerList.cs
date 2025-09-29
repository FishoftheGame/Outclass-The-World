using UnityEngine;
using UnityEngine.UI;
using Unity.Services.Multiplayer;
using System.Collections.Generic;
using TMPro;
using Unity.Netcode;

public class PlayerList : MonoBehaviour
{
    [SerializeField] private GameObject entryPrefab;

    public void RefreshUI(List<PlayerStats> playerStats)
    {
        // Clear existing
        foreach (Transform child in transform)
            Destroy(child.gameObject);

        // Rebuild
        foreach (var player in playerStats)
        {
            var entry = Instantiate(entryPrefab, transform);

            // Player name
            var n = entry.GetComponentInChildren<TextMeshProUGUI>();
                n.text = player.Name.ToString();

            // Player icon
            var sprite = entry.GetComponentInChildren<Image>();
            sprite.sprite = Resources.Load<Sprite>("Hisa Cube Animal/Sprites/Sprites 1.0 & 1.1/" + player.IconName);
            
            entry.SetActive(true);
            var kickButton = entry.GetComponentInChildren<Button>();
            if (NetworkManager.Singleton.IsServer)
            {
                kickButton.gameObject.SetActive(true);
                var server = FindAnyObjectByType<Server>();
                kickButton.onClick.AddListener(() => server.KickPlayer(player.Name.ToString()));
            }
            else
            {
                kickButton.gameObject.SetActive(false);
            }
        }
    }
}

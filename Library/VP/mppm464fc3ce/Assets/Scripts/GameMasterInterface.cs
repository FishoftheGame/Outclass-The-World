using TMPro;
using Unity.Multiplayer.Widgets;
using Unity.Netcode;
using Unity.Services.Authentication;
using Unity.Services.Lobbies;
using Unity.Services.Multiplayer;
using UnityEngine;
using UnityEngine.UI;

public class GameMasterInterface : MonoBehaviour
{
    public TMP_InputField password;
    public GameObject playerList;
    public TMP_InputField maxPlayers;
    public WidgetConfiguration widgetConfiguration;
    public Button createGameButton;
    public TextMeshProUGUI lobbyName;
    public TMP_InputField lobbyNameInput;
    // Start is called once before the first execution of Update after the MonoBehaviour is created
    void Start()
    {
    }

    // Update is called once per frame
    void Update()
    {
    }

    public async void ChangeName()
    {
        await AuthenticationService.Instance.UpdatePlayerNameAsync("GameMaster");
    }

    public void CreateSession()
    {
        if (password.text == "")
        {
            Debug.Log("Password is empty");
            var sessions = MultiplayerService.Instance.Sessions;
        }
    }
    public void UpdatePlayerIconInList(string playerName, string playerSpriteName)
    {
            foreach (var listItem in playerList.GetComponentsInChildren<Transform>())
            {
                if (listItem.name == "Session Player List Item(Clone)")
                {
                    var playerName2 = listItem.GetComponentInChildren<TextMeshProUGUI>().text;
                    if (playerName2 == playerName)
                    {
                        listItem.GetComponentInChildren<Image>().sprite =
                            Resources.Load<Sprite>("Hisa Cube Animal/Sprites/Sprites 1.0 & 1.1/" + playerSpriteName);
                    }
                }
            }
    }

    public void SetMaxPlayers()
    {
        try
        {
            widgetConfiguration.MaxPlayers = int.Parse(maxPlayers.text)+1;
            createGameButton.interactable = true;
        }
        catch
        {
            createGameButton.interactable = false;
        }
    }

    public void ClearPlayerFromList(string playerName)
    {
        foreach (var listItem in playerList.GetComponentsInChildren<Transform>())
        {
            if (listItem.name == "Session Player List Item(Clone)")
            {
                var playerName2 = listItem.GetComponentInChildren<TextMeshProUGUI>().text;
                if (playerName2 == playerName)
                {
                    listItem.gameObject.Destroy();
                }
            }
        }
    }

    public void SetLobbyName()
    {
        lobbyName.text = "Lobby: "+lobbyNameInput.text;
    }
}

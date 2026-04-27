using TMPro;
using Unity.Multiplayer.Widgets;
using Unity.Services.Authentication;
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

    public async void ChangeName()
    {
        await AuthenticationService.Instance.UpdatePlayerNameAsync("GameMaster");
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

    public void SetLobbyName()
    {
        lobbyName.text = "Lobby: "+lobbyNameInput.text;
    }
}

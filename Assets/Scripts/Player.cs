using System.Linq;
using TMPro;
using Unity.Netcode;
using Unity.Services.Authentication;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;
public class Player : MonoBehaviour
{

    public new TMP_InputField name;
    public Button createPlayerButton;
    public Client client;
    public ToggleGroup iconSelection;
    public Sprite playerSprite;
    public GameObject playerList;
    public static bool IconInserted;
    public TextMeshProUGUI lobbyName;
    public Button joinButton;
    public GameObject sessionList;
    private bool _enableJoinButton;

    private void Start()
    {
        foreach (var toggle in iconSelection.GetComponentsInChildren<Toggle>())
        {
            toggle.onValueChanged.AddListener((isOn) =>
            {
                SetIcon(toggle.GetComponent<Image>().sprite);
            });
        }
    }
    
    private void Update()
    {
            createPlayerButton.interactable = !(string.IsNullOrWhiteSpace(name.text) || name.text.Any(char.IsWhiteSpace)) && iconSelection.AnyTogglesOn();
            UpdatePlayerIconInList();
                joinButton.interactable = JoinButtonSelectable();
            
    }

    private bool JoinButtonSelectable()
    {
        if(_enableJoinButton)
            return true;
        var selectables = sessionList.GetComponentsInChildren<Selectable>();
        GameObject selected = EventSystem.current.currentSelectedGameObject;
        if(!selected) return false;
        foreach (var item in selectables)
        {
            if(item.gameObject == selected)
            {
                _enableJoinButton = true;
                return true;
            }
        }
        return false;
    }

    public void SetName()
    {
        if(string.IsNullOrWhiteSpace(name.text) || name.text.Any(char.IsWhiteSpace)) return;
        client.SetName(name.text);
        
    }

    public void SetIcon(Sprite sprite)
    {
        playerSprite = sprite;
    }

    public void UpdatePlayerIconInList()
    {
        if (playerList.activeInHierarchy && !IconInserted)
        {
            client = FindAnyObjectByType<Client>();
            if(!NetworkManager.Singleton.IsConnectedClient)
                return;
            UpdatePlayerIconInListForServer(AuthenticationService.Instance.PlayerName);
        }
    }
    
    private void UpdatePlayerIconInListForServer(string playerName)
    {
        client.UpdateIconInPlayerList(playerName, playerSprite.name);
    }

    public async void LeftSession()
    {
       NetworkManager.Singleton.Shutdown();
       client.LeaveSession();
        foreach (var listItem in playerList.GetComponentsInChildren<Transform>())
        {
            if (listItem.name == "Session Player List Item(Clone)")
            {
                Destroy(listItem.gameObject);
            }
        }

        IconInserted = false;
    }
    
    public void SetLobbyName(string text)
    {
        lobbyName.text =text;
    }
}

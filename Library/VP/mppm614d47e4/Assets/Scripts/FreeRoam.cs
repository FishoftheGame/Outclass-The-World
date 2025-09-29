using UnityEngine;

public class FreeRoam : MonoBehaviour
{
    public void Leave()
    {
        GameObject.Find("Client").Destroy();
        GameObject.Find("Server").Destroy();
        GameObject.Find("Client(Clone)").Destroy();
        GameObject.Find("Server(Clone)").Destroy();
        GameObject.Find("NetworkManager").Destroy();
        SceneController.SwitchToMainMenu();
    }

    public void Enter()
    {
        SceneController.SwitchToFreeRoam();
    }
}

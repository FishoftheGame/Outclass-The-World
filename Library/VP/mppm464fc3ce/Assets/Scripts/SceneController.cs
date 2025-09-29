using Unity.Netcode;
using UnityEngine;
using UnityEngine.SceneManagement;

public static class SceneController
{
    public static void SwitchToGame()
    {
        SceneManager.LoadScene("Game");
    }

    public static void SwitchToGameMasterInterface()
    {
        SceneManager.LoadScene("Game Master Interface");
    }

    public static void SwitchToMainMenu()
    {
        SceneManager.LoadScene("Main Menu");
    }

    public static void SwitchToFreeRoam()
    {
        SceneManager.LoadScene("FreeRoam");
    }

    public static void SwitchToEditDatabase()
    {
        SceneManager.LoadScene("Edit Database");
    }
}

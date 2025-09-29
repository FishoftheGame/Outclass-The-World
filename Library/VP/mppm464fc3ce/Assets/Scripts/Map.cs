using UnityEngine;
using UnityEngine.InputSystem;

public class Map : MonoBehaviour
{
    public GameObject marker;
    
    // Start is called once before the first execution of Update after the MonoBehaviour is created
    void Start()
    {
        
    }

    // Update is called once per frame
    void Update()
    {
        
    }

    public void MoveMarker(InputAction.CallbackContext context)
    {
        Debug.Log("MoveMarker");
        if (context.performed)
        {
            var input = context.ReadValue<Vector2>();
            var vector3 = marker.transform.position;
            vector3.z = input.y*((float)10/1080) - 5;
            vector3.x = (float)(input.x*((float)17.7777777778/1920) - 8.8888888889);
            marker.transform.position = vector3;
            Debug.Log(vector3);
            Debug.Log(input);
        }
    }
}

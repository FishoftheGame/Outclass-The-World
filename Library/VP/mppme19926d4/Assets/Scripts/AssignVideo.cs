using UnityEngine;
using UnityEngine.Video;

public class AssignVideo : MonoBehaviour
{
    public VideoPlayer videoPlayer;

    void Awake()
    {
        var url = System.IO.Path.Combine(Application.streamingAssetsPath, "background video.webm");
        videoPlayer.source = VideoSource.Url;
        videoPlayer.url = url;
        videoPlayer.isLooping = true;
        videoPlayer.Play();
    }
}

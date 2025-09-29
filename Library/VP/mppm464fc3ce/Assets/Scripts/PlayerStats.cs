using Unity.Collections;
using Unity.Netcode;

public struct PlayerStats : INetworkSerializable
{
    public FixedString32Bytes Name;
    public float Time;
    public double Distance;
    public FixedString32Bytes IconName;
    
    public void NetworkSerialize<T>(BufferSerializer<T> serializer) where T : IReaderWriter
    {
        serializer.SerializeValue(ref Name);
        serializer.SerializeValue(ref Time);
        serializer.SerializeValue(ref Distance);
        serializer.SerializeValue(ref IconName);
    }
}

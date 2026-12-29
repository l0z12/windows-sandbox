using System;
using SandboxCommon.Config.Serialization;

namespace SandboxCommon.Config;

[Serializable]
public class StorageConfiguration
{
	public string StoragePath { get; set; } = string.Empty;

	public uint DiskSizeInMB { get; set; }

	public SerializableBool DiskEncryption { get; set; }
}

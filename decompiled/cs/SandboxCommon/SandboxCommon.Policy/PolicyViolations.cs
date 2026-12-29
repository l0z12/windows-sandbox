using System;

namespace SandboxCommon.Policy;

[Flags]
public enum PolicyViolations
{
	None = 0,
	AllowClipboardRedirection = 1,
	AllowPrinterRedirection = 2,
	AllowNetworking = 4,
	AllowAudioInput = 8,
	AllowVideoInput = 0x10,
	AllowVGpu = 0x20,
	AllowMappedFolders = 0x40,
	AllowWriteToMappedFolders = 0x80
}

namespace SandboxCommon.Policy;

public record GroupPolicy(bool AllowClipboardRedirection = true, bool AllowPrinterRedirection = true, bool AllowNetworking = true, bool AllowAudioInput = true, bool AllowVideoInput = true, bool AllowVGPU = true, bool AllowMappedFolders = true, bool AllowWriteToMappedFolders = true)
{
	public static GroupPolicy EverythingEnabled { get; } = new GroupPolicy();
}

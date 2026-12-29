using System.Runtime.InteropServices;

namespace SandboxRdp.RemoteSession;

[ComImport]
[Guid("36CFA065-43BB-4EF7-AED7-9B88A5053036")]
[InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
public interface IRDPENCNetStream
{
	void AllocBuffer(long maxPayload, out object ppBuffer);

	void FreeBuffer(object pBuffer);

	void WriteBuffer(object pBuffer);

	void ReadBuffer(object pBuffer);

	void Open(object pCallbacks);

	void Close();
}

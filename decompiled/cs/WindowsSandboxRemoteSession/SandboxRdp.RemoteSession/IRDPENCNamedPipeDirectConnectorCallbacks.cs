using System.Runtime.InteropServices;
using System.Security;

namespace SandboxRdp.RemoteSession;

[ComImport]
[Guid("D923EFE9-0A6D-4344-92B3-164229DB8D2D")]
[InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
[SuppressUnmanagedCodeSecurity]
public interface IRDPENCNamedPipeDirectConnectorCallbacks
{
	void OnConnectionCompleted([MarshalAs(UnmanagedType.Interface)] IRDPENCNetStream netStream);

	void OnConnectorError(int hrError);
}

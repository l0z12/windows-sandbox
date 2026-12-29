using System.Runtime.InteropServices;
using System.Security;

namespace SandboxRdp.RemoteSession;

[ComImport]
[Guid("4ACF942D-EADC-45bf-8EA8-793FE3CE31E8")]
[InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
[SuppressUnmanagedCodeSecurity]
public interface IRDPENCNamedPipeDirectConnector
{
	int InitializeInstance([MarshalAs(UnmanagedType.Interface)] IRDPENCNamedPipeDirectConnectorCallbacks callbackInstance);

	int TerminateInstance();

	int StartConnect(string serverPipeName);
}

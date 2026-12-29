using System;
using System.Runtime.InteropServices;

namespace SandboxRdp.RemoteSession;

[ComImport]
[Guid("FB332AE7-000E-4208-92B7-20410CA8382B")]
[InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
public interface IRDPENCPlatformContext
{
	int GetProperty(string name, out object value);

	int GetPropertyBool(string name, out bool value);

	int GetPropertyUnsignedLong(string name, out uint value);

	int GetPropertyInterface(string name, ref Guid riid, out nint instance);

	int SetProperty(string name, ref object value);

	int SetPropertyBool(string name, bool value);

	int SetPropertyUnsignedLong(string name, uint value);

	int SetPropertyInterface(string name, nint instance);

	int SetPropertyIfNotPresent(string name, ref object value);

	int InitializeInstance();

	int TerminateInstance();
}

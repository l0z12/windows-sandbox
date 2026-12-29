using System;
using System.Runtime.InteropServices;
using Windows.Win32.Foundation;

namespace SandboxRdp.RemoteSession;

internal static class RdpBase
{
	public static T CreateInstance<T>(nint context, Guid classId)
	{
		if (!typeof(T).IsInterface)
		{
			HRESULT.E_INVALIDARG.ThrowOnFailure();
		}
		Guid riid = typeof(T).GUID;
		RDPBASE_CreateInstance(context, ref classId, ref riid, out var o).ThrowOnFailure();
		if (o == null)
		{
			HRESULT.E_OUTOFMEMORY.ThrowOnFailure();
		}
		return (T)o;
	}

	[DllImport("RdpBase.dll", CharSet = CharSet.Unicode)]
	private static extern HRESULT RDPBASE_CreateInstance(nint pPlatformContext, ref Guid rclsid, ref Guid riid, [MarshalAs(UnmanagedType.IUnknown)] out object o);
}

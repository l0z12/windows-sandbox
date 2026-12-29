using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IHyperVSocketServiceConfigurationFactoryMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				55, 186, 174, 65, 240, 2, 227, 93, 188, 74,
				240, 1, 58, 242, 123, 5
			}));
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration CreateInstance(IObjectReference _obj, Guid serviceId)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, Guid, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, Guid, nint*, int>))))(thisPtr, serviceId, &num));
			GC.KeepAlive(_obj);
			return HyperVSocketServiceConfiguration.FromAbi(num);
		}
		finally
		{
			HyperVSocketServiceConfiguration.DisposeAbi(num);
		}
	}
}

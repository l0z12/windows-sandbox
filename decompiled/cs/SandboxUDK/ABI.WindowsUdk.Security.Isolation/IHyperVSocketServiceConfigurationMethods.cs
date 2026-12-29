using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IHyperVSocketServiceConfigurationMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				224, 195, 60, 5, 193, 205, 153, 95, 131, 14,
				2, 83, 1, 90, 100, 67
			}));
		}
	}

	internal unsafe static Guid get_ServiceId(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		Guid result = default;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, Guid*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, Guid*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}
}

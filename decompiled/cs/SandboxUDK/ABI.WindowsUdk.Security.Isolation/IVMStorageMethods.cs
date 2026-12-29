using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMStorageMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				156, 129, 179, 178, 54, 134, 196, 83, 178, 79,
				171, 221, 166, 254, 251, 36
			}));
		}
	}

	internal unsafe static Guid get_Id(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		Guid result = default;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, Guid*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, Guid*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}
}

using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMShareFolderOptionsMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				51, 135, 166, 93, 195, 244, 28, 84, 146, 152,
				56, 49, 114, 167, 154, 14
			}));
		}
	}

	internal unsafe static bool get_AllowWrite(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		byte b = 0;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, byte*, int>))))(thisPtr, &b));
		GC.KeepAlive(_obj);
		return b != 0;
	}

	internal unsafe static void set_AllowWrite(IObjectReference _obj, bool value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, byte, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, byte, int>))))(thisPtr, value ? ((byte)1) : ((byte)0)));
		GC.KeepAlive(_obj);
	}
}

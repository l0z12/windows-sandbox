using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMCreateProcessOptions2Methods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				192, 4, 188, 228, 195, 173, 209, 82, 152, 168,
				91, 2, 31, 87, 80, 215
			}));
		}
	}

	internal unsafe static bool get_UseExistingLoginSession(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		byte b = 0;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, byte*, int>))))(thisPtr, &b));
		GC.KeepAlive(_obj);
		return b != 0;
	}

	internal unsafe static void set_UseExistingLoginSession(IObjectReference _obj, bool value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, byte, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, byte, int>))))(thisPtr, value ? ((byte)1) : ((byte)0)));
		GC.KeepAlive(_obj);
	}

	internal unsafe static string get_UserName(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return MarshalString.FromAbi(num);
		}
		finally
		{
			MarshalString.DisposeAbi(num);
		}
	}

	internal unsafe static void set_UserName(IObjectReference _obj, string value)
	{
		nint thisPtr = _obj.ThisPtr;
		MarshalString.Pinnable p = new MarshalString.Pinnable(value);
		fixed (char* ptr = p)
		{
			_ = ptr;
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, int>))))(thisPtr, MarshalString.GetAbi(ref p)));
			GC.KeepAlive(_obj);
		}
	}
}

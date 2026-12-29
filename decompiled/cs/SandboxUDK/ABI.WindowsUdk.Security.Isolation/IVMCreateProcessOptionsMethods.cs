using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMCreateProcessOptionsMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				90, 228, 56, 134, 239, 124, 215, 89, 130, 104,
				14, 219, 110, 63, 24, 166
			}));
		}
	}

	internal unsafe static VMCreateProcessRunAs get_RunAs(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMCreateProcessRunAs result = VMCreateProcessRunAs.StandardUser;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMCreateProcessRunAs*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMCreateProcessRunAs*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	internal unsafe static void set_RunAs(IObjectReference _obj, VMCreateProcessRunAs value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMCreateProcessRunAs, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMCreateProcessRunAs, int>))))(thisPtr, value));
		GC.KeepAlive(_obj);
	}

	internal unsafe static string get_WorkingDirectory(IObjectReference _obj)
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

	internal unsafe static void set_WorkingDirectory(IObjectReference _obj, string value)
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

using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ABI.System;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMCreateProcessResultMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				186, 36, 48, 52, 180, 158, 244, 95, 182, 146,
				125, 176, 162, 75, 228, 143
			}));
		}
	}

	internal unsafe static global::System.Exception get_ExtendedError(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		ABI.System.Exception ex = default;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, ABI.System.Exception*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, ABI.System.Exception*, int>))))(thisPtr, &ex));
			GC.KeepAlive(_obj);
			return ABI.System.Exception.FromAbi(ex);
		}
		finally
		{
			ABI.System.Exception.DisposeAbi(ex);
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMProcess get_Process(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return VMProcess.FromAbi(num);
		}
		finally
		{
			VMProcess.DisposeAbi(num);
		}
	}

	internal unsafe static VMCreateProcessStatus get_Status(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMCreateProcessStatus result = VMCreateProcessStatus.Success;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMCreateProcessStatus*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMCreateProcessStatus*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}
}

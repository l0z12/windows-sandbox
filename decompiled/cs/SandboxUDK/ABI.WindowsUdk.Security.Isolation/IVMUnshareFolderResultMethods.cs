using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ABI.System;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMUnshareFolderResultMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				140, 84, 174, 29, 171, 160, 136, 82, 131, 59,
				83, 88, 147, 177, 144, 26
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

	internal unsafe static VMUnshareFolderStatus get_Status(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMUnshareFolderStatus result = VMUnshareFolderStatus.Success;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMUnshareFolderStatus*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMUnshareFolderStatus*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}
}

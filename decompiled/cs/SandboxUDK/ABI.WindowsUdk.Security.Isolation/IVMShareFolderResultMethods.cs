using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ABI.System;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMShareFolderResultMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				183, 18, 102, 96, 203, 147, 177, 81, 159, 235,
				55, 229, 75, 26, 2, 66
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

	internal unsafe static VMShareFolderStatus get_Status(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMShareFolderStatus result = VMShareFolderStatus.Success;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMShareFolderStatus*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMShareFolderStatus*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}
}

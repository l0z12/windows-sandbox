using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IManagedWindowsVMStaticsMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				39, 215, 219, 199, 216, 66, 252, 93, 171, 177,
				166, 186, 126, 211, 36, 22
			}));
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.ManagedWindowsVM Open(IObjectReference _obj, Guid id)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, Guid, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, Guid, nint*, int>))))(thisPtr, id, &num));
			GC.KeepAlive(_obj);
			return ManagedWindowsVM.FromAbi(num);
		}
		finally
		{
			ManagedWindowsVM.DisposeAbi(num);
		}
	}
}

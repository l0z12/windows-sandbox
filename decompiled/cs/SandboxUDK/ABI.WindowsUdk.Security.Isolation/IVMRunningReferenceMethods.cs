using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMRunningReferenceMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				84, 93, 109, 198, 8, 113, 14, 80, 129, 111,
				89, 219, 161, 70, 226, 179
			}));
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.ManagedWindowsVM get_VM(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return ManagedWindowsVM.FromAbi(num);
		}
		finally
		{
			ManagedWindowsVM.DisposeAbi(num);
		}
	}
}

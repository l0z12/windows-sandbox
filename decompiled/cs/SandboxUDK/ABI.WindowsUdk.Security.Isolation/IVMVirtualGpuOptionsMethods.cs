using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMVirtualGpuOptionsMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				239, 208, 195, 27, 222, 4, 128, 81, 173, 201,
				170, 221, 243, 139, 105, 145
			}));
		}
	}

	internal unsafe static VMVirtualGpuMirroringKind get_MirroringKind(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMVirtualGpuMirroringKind result = VMVirtualGpuMirroringKind.None;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMVirtualGpuMirroringKind*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMVirtualGpuMirroringKind*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	internal unsafe static void set_MirroringKind(IObjectReference _obj, VMVirtualGpuMirroringKind value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMVirtualGpuMirroringKind, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMVirtualGpuMirroringKind, int>))))(thisPtr, value));
		GC.KeepAlive(_obj);
	}

	internal unsafe static bool get_VendorExtensionsEnabled(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		byte b = 0;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, byte*, int>))))(thisPtr, &b));
		GC.KeepAlive(_obj);
		return b != 0;
	}

	internal unsafe static void set_VendorExtensionsEnabled(IObjectReference _obj, bool value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, byte, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, byte, int>))))(thisPtr, value ? ((byte)1) : ((byte)0)));
		GC.KeepAlive(_obj);
	}
}

using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IManagedWindowsVMFactoryMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				35, 243, 251, 253, 45, 69, 179, 90, 189, 220,
				69, 233, 10, 174, 57, 192
			}));
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.ManagedWindowsVM CreateInstance(IObjectReference _obj, global::WindowsUdk.Security.Isolation.VMOptions options)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		nint num = 0;
		try
		{
			value = VMOptions.CreateMarshaler2(options);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), &num));
			GC.KeepAlive(_obj);
			return ManagedWindowsVM.FromAbi(num);
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
			ManagedWindowsVM.DisposeAbi(num);
		}
	}
}

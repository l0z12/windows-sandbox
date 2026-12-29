using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IManagedWindowsVMFactory2Methods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				162, 11, 15, 72, 31, 40, 73, 84, 131, 191,
				70, 61, 189, 248, 139, 107
			}));
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.ManagedWindowsVM CreateInstance(IObjectReference _obj, global::WindowsUdk.Security.Isolation.VMOptions options, global::WindowsUdk.Security.Isolation.VMStorage storage)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		ObjectReferenceValue value2 = default;
		nint num = 0;
		try
		{
			value = VMOptions.CreateMarshaler2(options);
			value2 = VMStorage.CreateMarshaler2(storage);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), MarshalInspectable<object>.GetAbi(value2), &num));
			GC.KeepAlive(_obj);
			return ManagedWindowsVM.FromAbi(num);
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
			MarshalInspectable<object>.DisposeMarshaler(value2);
			ManagedWindowsVM.DisposeAbi(num);
		}
	}
}

using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.GenericTypeInstantiations;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMNetworkInformationMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				174, 155, 244, 5, 81, 26, 121, 95, 163, 199,
				228, 167, 234, 236, 241, 24
			}));
		}
	}

	internal unsafe static IReadOnlyList<global::WindowsUdk.Security.Isolation.VMNetworkInterface> get_Interfaces(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_Collections_IVectorView_1_WindowsUdk_Security_Isolation_VMNetworkInterface.EnsureInitialized();
			return MarshalInterface<IReadOnlyList<global::WindowsUdk.Security.Isolation.VMNetworkInterface>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IReadOnlyList<global::WindowsUdk.Security.Isolation.VMNetworkInterface>>.DisposeAbi(num);
		}
	}

	internal unsafe static VMNetworkingMode get_Mode(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMNetworkingMode result = VMNetworkingMode.None;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMNetworkingMode*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMNetworkingMode*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}
}

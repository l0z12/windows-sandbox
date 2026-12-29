using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.GenericTypeInstantiations;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMNetworkInterfaceMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				32, 32, 29, 220, 57, 190, 120, 92, 156, 8,
				16, 67, 144, 51, 250, 169
			}));
		}
	}

	internal unsafe static IReadOnlyList<string> get_IPAddresses(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_Collections_IVectorView_1_String.EnsureInitialized();
			return MarshalInterface<IReadOnlyList<string>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IReadOnlyList<string>>.DisposeAbi(num);
		}
	}

	internal unsafe static Guid get_Id(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		Guid result = default;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, Guid*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, Guid*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}
}

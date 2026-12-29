using System;
using System.Collections.Generic;
using ABI.System.Collections.Generic;
using WindowsUdk.Security.Isolation;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_Collections_IIterable_1_WindowsUdk_Security_Isolation_VMNetworkInterface
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static IEnumerator<VMNetworkInterface> First(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_Collections_IIterator_1_WindowsUdk_Security_Isolation_VMNetworkInterface.EnsureInitialized();
			return MarshalInterface<IEnumerator<VMNetworkInterface>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IEnumerator<VMNetworkInterface>>.DisposeAbi(num);
		}
	}

	private unsafe static bool Init()
	{
		IEnumerableMethods<VMNetworkInterface, nint>.InitRcwHelper((delegate*<IObjectReference, IEnumerator<VMNetworkInterface>>)(&First));
		return true;
	}
}

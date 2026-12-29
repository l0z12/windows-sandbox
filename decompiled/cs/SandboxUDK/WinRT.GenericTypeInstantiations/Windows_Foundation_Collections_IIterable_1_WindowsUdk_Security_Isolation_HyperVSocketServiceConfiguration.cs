using System;
using System.Collections.Generic;
using ABI.System.Collections.Generic;
using WindowsUdk.Security.Isolation;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_Collections_IIterable_1_WindowsUdk_Security_Isolation_HyperVSocketServiceConfiguration
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static IEnumerator<HyperVSocketServiceConfiguration> First(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_Collections_IIterator_1_WindowsUdk_Security_Isolation_HyperVSocketServiceConfiguration.EnsureInitialized();
			return MarshalInterface<IEnumerator<HyperVSocketServiceConfiguration>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IEnumerator<HyperVSocketServiceConfiguration>>.DisposeAbi(num);
		}
	}

	private unsafe static bool Init()
	{
		IEnumerableMethods<HyperVSocketServiceConfiguration, nint>.InitRcwHelper((delegate*<IObjectReference, IEnumerator<HyperVSocketServiceConfiguration>>)(&First));
		return true;
	}
}

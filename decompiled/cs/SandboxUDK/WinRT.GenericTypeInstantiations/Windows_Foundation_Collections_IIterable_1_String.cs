using System;
using System.Collections.Generic;
using ABI.System.Collections.Generic;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_Collections_IIterable_1_String
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static IEnumerator<string> First(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_Collections_IIterator_1_String.EnsureInitialized();
			return MarshalInterface<IEnumerator<string>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IEnumerator<string>>.DisposeAbi(num);
		}
	}

	private unsafe static bool Init()
	{
		IEnumerableMethods<string, nint>.InitRcwHelper((delegate*<IObjectReference, IEnumerator<string>>)(&First));
		return true;
	}
}

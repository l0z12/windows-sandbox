using System;
using ABI.System.Collections.Generic;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_Collections_IIterator_1_String
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static uint GetMany(IObjectReference _obj, string[] items)
	{
		nint thisPtr = _obj.ThisPtr;
		MarshalString.MarshalerArray marshalerArray = default;
		int num = 0;
		nint num2 = 0;
		uint result = 0u;
		try
		{
			marshalerArray = MarshalString.CreateMarshalerArray(items);
			(num, num2) = MarshalString.GetAbiArray(marshalerArray);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, int, nint, uint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, int, nint, uint*, int>))))(thisPtr, num, num2, &result));
			GC.KeepAlive(_obj);
			MarshalString.CopyAbiArray(items, (num, num2));
			return result;
		}
		finally
		{
			MarshalString.DisposeMarshalerArray(marshalerArray);
		}
	}

	private unsafe static string get_Current(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return MarshalString.FromAbi(num);
		}
		finally
		{
			MarshalString.DisposeAbi(num);
		}
	}

	private unsafe static bool Init()
	{
		IEnumeratorMethods<string, nint>.InitRcwHelper((delegate*<IObjectReference, string>)(&get_Current), (delegate*<IObjectReference, string[], uint>)(&GetMany));
		return true;
	}
}

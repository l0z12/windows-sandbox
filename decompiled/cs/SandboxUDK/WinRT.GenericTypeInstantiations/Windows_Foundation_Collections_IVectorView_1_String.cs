using System;
using ABI.System.Collections.Generic;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_Collections_IVectorView_1_String
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static string GetAt(IObjectReference _obj, uint index)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint, nint*, int>))))(thisPtr, index, &num));
			GC.KeepAlive(_obj);
			return MarshalString.FromAbi(num);
		}
		finally
		{
			MarshalString.DisposeAbi(num);
		}
	}

	private unsafe static bool IndexOf(IObjectReference _obj, string value, out uint index)
	{
		nint thisPtr = _obj.ThisPtr;
		uint num = 0u;
		byte b = 0;
		MarshalString.Pinnable p = new MarshalString.Pinnable(value);
		fixed (char* ptr = p)
		{
			_ = ptr;
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, uint*, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, uint*, byte*, int>))))(thisPtr, MarshalString.GetAbi(ref p), &num, &b));
			GC.KeepAlive(_obj);
			index = num;
			return b != 0;
		}
	}

	private unsafe static uint GetMany(IObjectReference _obj, uint startIndex, string[] items)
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
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint, int, nint, uint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint, int, nint, uint*, int>))))(thisPtr, startIndex, num, num2, &result));
			GC.KeepAlive(_obj);
			MarshalString.CopyAbiArray(items, (num, num2));
			return result;
		}
		finally
		{
			MarshalString.DisposeMarshalerArray(marshalerArray);
		}
	}

	private unsafe static bool Init()
	{
		IReadOnlyListMethods<string, nint>.InitRcwHelper((delegate*<IObjectReference, uint, string>)(&GetAt), (delegate*<IObjectReference, string, out uint, bool>)(&IndexOf), (delegate*<IObjectReference, uint, string[], uint>)(&GetMany));
		Windows_Foundation_Collections_IIterable_1_String.EnsureInitialized();
		return true;
	}
}

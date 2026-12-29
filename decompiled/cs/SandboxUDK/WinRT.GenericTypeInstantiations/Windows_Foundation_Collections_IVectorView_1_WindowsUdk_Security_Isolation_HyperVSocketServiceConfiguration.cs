using System;
using ABI.System.Collections.Generic;
using ABI.WindowsUdk.Security.Isolation;
using WindowsUdk.Security.Isolation;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_Collections_IVectorView_1_WindowsUdk_Security_Isolation_HyperVSocketServiceConfiguration
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration GetAt(IObjectReference _obj, uint index)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint, nint*, int>))))(thisPtr, index, &num));
			GC.KeepAlive(_obj);
			return ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.FromAbi(num);
		}
		finally
		{
			ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.DisposeAbi(num);
		}
	}

	private unsafe static bool IndexOf(IObjectReference _obj, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration value, out uint index)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value2 = default;
		uint num = 0u;
		byte b = 0;
		try
		{
			value2 = ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.CreateMarshaler2(value);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, uint*, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, uint*, byte*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value2), &num, &b));
			GC.KeepAlive(_obj);
			index = num;
			return b != 0;
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value2);
		}
	}

	private unsafe static uint GetMany(IObjectReference _obj, uint startIndex, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[] items)
	{
		nint thisPtr = _obj.ThisPtr;
		MarshalInterfaceHelper<WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.MarshalerArray marshalerArray = default;
		int num = 0;
		nint num2 = 0;
		uint result = 0u;
		try
		{
			marshalerArray = ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.CreateMarshalerArray(items);
			(num, num2) = ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.GetAbiArray(marshalerArray);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint, int, nint, uint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint, int, nint, uint*, int>))))(thisPtr, startIndex, num, num2, &result));
			GC.KeepAlive(_obj);
			ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.CopyAbiArray(items, (num, num2));
			return result;
		}
		finally
		{
			ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.DisposeMarshalerArray(marshalerArray);
		}
	}

	private unsafe static bool Init()
	{
		IReadOnlyListMethods<WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration, nint>.InitRcwHelper((delegate*<IObjectReference, uint, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>)(&GetAt), (delegate*<IObjectReference, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration, out uint, bool>)(&IndexOf), (delegate*<IObjectReference, uint, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[], uint>)(&GetMany));
		Windows_Foundation_Collections_IIterable_1_WindowsUdk_Security_Isolation_HyperVSocketServiceConfiguration.EnsureInitialized();
		return true;
	}
}

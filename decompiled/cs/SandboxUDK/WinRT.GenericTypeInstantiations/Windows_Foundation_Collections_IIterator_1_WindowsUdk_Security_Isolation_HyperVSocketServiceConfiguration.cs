using System;
using ABI.System.Collections.Generic;
using ABI.WindowsUdk.Security.Isolation;
using WindowsUdk.Security.Isolation;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_Collections_IIterator_1_WindowsUdk_Security_Isolation_HyperVSocketServiceConfiguration
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static uint GetMany(IObjectReference _obj, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[] items)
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
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, int, nint, uint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, int, nint, uint*, int>))))(thisPtr, num, num2, &result));
			GC.KeepAlive(_obj);
			ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.CopyAbiArray(items, (num, num2));
			return result;
		}
		finally
		{
			ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.DisposeMarshalerArray(marshalerArray);
		}
	}

	private unsafe static WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration get_Current(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.FromAbi(num);
		}
		finally
		{
			ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.DisposeAbi(num);
		}
	}

	private unsafe static bool Init()
	{
		IEnumeratorMethods<WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration, nint>.InitRcwHelper((delegate*<IObjectReference, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>)(&get_Current), (delegate*<IObjectReference, WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[], uint>)(&GetMany));
		return true;
	}
}

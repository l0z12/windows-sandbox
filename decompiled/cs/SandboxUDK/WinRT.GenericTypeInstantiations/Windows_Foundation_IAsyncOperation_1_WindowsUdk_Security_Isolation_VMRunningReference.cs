using System;
using ABI.Windows.Foundation;
using ABI.WindowsUdk.Security.Isolation;
using Windows.Foundation;
using WindowsUdk.Security.Isolation;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_IAsyncOperation_1_WindowsUdk_Security_Isolation_VMRunningReference
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static WindowsUdk.Security.Isolation.VMRunningReference GetResults(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return ABI.WindowsUdk.Security.Isolation.VMRunningReference.FromAbi(num);
		}
		finally
		{
			ABI.WindowsUdk.Security.Isolation.VMRunningReference.DisposeAbi(num);
		}
	}

	private unsafe static Windows.Foundation.AsyncOperationCompletedHandler<WindowsUdk.Security.Isolation.VMRunningReference> get_Completed(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_AsyncOperationCompletedHandler_1_WindowsUdk_Security_Isolation_VMRunningReference.EnsureInitialized();
			return ABI.Windows.Foundation.AsyncOperationCompletedHandler<WindowsUdk.Security.Isolation.VMRunningReference>.FromAbi(num);
		}
		finally
		{
			ABI.Windows.Foundation.AsyncOperationCompletedHandler<WindowsUdk.Security.Isolation.VMRunningReference>.DisposeAbi(num);
		}
	}

	private unsafe static void put_Completed(IObjectReference _obj, Windows.Foundation.AsyncOperationCompletedHandler<WindowsUdk.Security.Isolation.VMRunningReference> value)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value2 = default;
		try
		{
			Windows_Foundation_AsyncOperationCompletedHandler_1_WindowsUdk_Security_Isolation_VMRunningReference.EnsureInitialized();
			value2 = ABI.Windows.Foundation.AsyncOperationCompletedHandler<WindowsUdk.Security.Isolation.VMRunningReference>.CreateMarshaler2(value);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value2)));
			GC.KeepAlive(_obj);
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value2);
		}
	}

	private unsafe static bool Init()
	{
		IAsyncOperationMethods<WindowsUdk.Security.Isolation.VMRunningReference, nint>.InitRcwHelper((delegate*<IObjectReference, Windows.Foundation.AsyncOperationCompletedHandler<WindowsUdk.Security.Isolation.VMRunningReference>, void>)(&put_Completed), (delegate*<IObjectReference, Windows.Foundation.AsyncOperationCompletedHandler<WindowsUdk.Security.Isolation.VMRunningReference>>)(&get_Completed), (delegate*<IObjectReference, WindowsUdk.Security.Isolation.VMRunningReference>)(&GetResults));
		return true;
	}
}

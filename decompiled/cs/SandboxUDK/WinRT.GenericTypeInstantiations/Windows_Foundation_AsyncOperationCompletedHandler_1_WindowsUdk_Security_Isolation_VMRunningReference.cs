using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ABI.Windows.Foundation;
using Windows.Foundation;
using WindowsUdk.Security.Isolation;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_AsyncOperationCompletedHandler_1_WindowsUdk_Security_Isolation_VMRunningReference
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	[UnmanagedCallersOnly(CallConvs = new Type[] { typeof(CallConvStdcall) })]
	private static int Do_Abi_Invoke(nint thisPtr, nint asyncInfo, AsyncStatus asyncStatus)
	{
		Windows_Foundation_IAsyncOperation_1_WindowsUdk_Security_Isolation_VMRunningReference.EnsureInitialized();
		try
		{
			AsyncOperationCompletedHandlerMethods<VMRunningReference, nint>.Abi_Invoke(thisPtr, MarshalInterface<IAsyncOperation<VMRunningReference>>.FromAbi(asyncInfo), asyncStatus);
		}
		catch (Exception ex)
		{
			ExceptionHelpers.SetErrorInfo(ex);
			return ExceptionHelpers.GetHRForException(ex);
		}
		return 0;
	}

	private unsafe static bool Init()
	{
		AsyncOperationCompletedHandlerMethods<VMRunningReference, nint>.InitCcw((delegate* unmanaged[Stdcall]<nint, nint, AsyncStatus, int>)(&Do_Abi_Invoke));
		return true;
	}
}

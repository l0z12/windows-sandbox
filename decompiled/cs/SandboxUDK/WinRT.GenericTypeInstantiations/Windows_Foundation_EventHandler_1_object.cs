using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ABI.System;

namespace WinRT.GenericTypeInstantiations;

internal static class Windows_Foundation_EventHandler_1_object
{
	private static bool Initialized { get; } = Init();

	public static bool EnsureInitialized()
	{
		return Initialized;
	}

	private unsafe static void Invoke(IObjectReference _obj, object sender, object args)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		ObjectReferenceValue value2 = default;
		try
		{
			value = MarshalInspectable<object>.CreateMarshaler2(sender);
			value2 = MarshalInspectable<object>.CreateMarshaler2(args);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)3 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), MarshalInspectable<object>.GetAbi(value2)));
			GC.KeepAlive(_obj);
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
			MarshalInspectable<object>.DisposeMarshaler(value2);
		}
	}

	[UnmanagedCallersOnly(CallConvs = new System.Type[] { typeof(CallConvStdcall) })]
	private static int Do_Abi_Invoke(nint thisPtr, nint sender, nint args)
	{
		try
		{
			EventHandlerMethods<object, nint>.Abi_Invoke(thisPtr, MarshalInspectable<object>.FromAbi(sender), MarshalInspectable<object>.FromAbi(args));
		}
		catch (System.Exception ex)
		{
			ExceptionHelpers.SetErrorInfo(ex);
			return ExceptionHelpers.GetHRForException(ex);
		}
		return 0;
	}

	private unsafe static bool Init()
	{
		EventHandlerMethods<object, nint>.InitRcwHelper((delegate*<IObjectReference, object, object, void>)(&Invoke));
		EventHandlerMethods<object, nint>.InitCcw((delegate* unmanaged[Stdcall]<nint, nint, nint, int>)(&Do_Abi_Invoke));
		return true;
	}
}

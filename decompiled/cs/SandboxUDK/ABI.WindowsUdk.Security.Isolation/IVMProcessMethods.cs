using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using Windows.Foundation;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMProcessMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				173, 251, 177, 162, 152, 121, 235, 86, 138, 82,
				252, 108, 107, 179, 66, 211
			}));
		}
	}

	internal unsafe static bool TryGetExitCode(IObjectReference _obj, out uint exitCode)
	{
		nint thisPtr = _obj.ThisPtr;
		uint num = 0u;
		byte b = 0;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint*, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint*, byte*, int>))))(thisPtr, &num, &b));
		GC.KeepAlive(_obj);
		exitCode = num;
		return b != 0;
	}

	internal unsafe static void WaitForExit(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, int>))))(thisPtr));
		GC.KeepAlive(_obj);
	}

	internal unsafe static IAsyncAction WaitForExitAsync(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return MarshalInterface<IAsyncAction>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IAsyncAction>.DisposeAbi(num);
		}
	}

	internal unsafe static void StartTermination(IObjectReference _obj, global::WindowsUdk.Security.Isolation.VMRunningReference runningReference)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		try
		{
			value = VMRunningReference.CreateMarshaler2(runningReference);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value)));
			GC.KeepAlive(_obj);
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
		}
	}
}

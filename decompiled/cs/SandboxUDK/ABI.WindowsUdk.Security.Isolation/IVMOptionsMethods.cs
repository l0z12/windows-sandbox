using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.GenericTypeInstantiations;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IVMOptionsMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				40, 142, 129, 243, 187, 48, 86, 82, 137, 10,
				146, 231, 59, 48, 155, 214
			}));
		}
	}

	internal unsafe static string get_DisplayName(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)12 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return MarshalString.FromAbi(num);
		}
		finally
		{
			MarshalString.DisposeAbi(num);
		}
	}

	internal unsafe static void set_DisplayName(IObjectReference _obj, string value)
	{
		nint thisPtr = _obj.ThisPtr;
		MarshalString.Pinnable p = new MarshalString.Pinnable(value);
		fixed (char* ptr = p)
		{
			_ = ptr;
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)13 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, int>))))(thisPtr, MarshalString.GetAbi(ref p)));
			GC.KeepAlive(_obj);
		}
	}

	internal unsafe static IList<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration> get_HyperVSocketServiceConfigurations(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)17 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_Collections_IVector_1_WindowsUdk_Security_Isolation_HyperVSocketServiceConfiguration.EnsureInitialized();
			return MarshalInterface<IList<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IList<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>>.DisposeAbi(num);
		}
	}

	internal unsafe static uint get_MaxMemoryMB(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		uint result = 0u;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	internal unsafe static void set_MaxMemoryMB(IObjectReference _obj, uint value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint, int>))))(thisPtr, value));
		GC.KeepAlive(_obj);
	}

	internal unsafe static uint get_MaxStorageSizeMB(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		uint result = 0u;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)10 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	internal unsafe static void set_MaxStorageSizeMB(IObjectReference _obj, uint value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)11 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint, int>))))(thisPtr, value));
		GC.KeepAlive(_obj);
	}

	internal unsafe static VMNetworkingMode get_NetworkingMode(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMNetworkingMode result = VMNetworkingMode.None;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMNetworkingMode*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)14 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMNetworkingMode*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	internal unsafe static void set_NetworkingMode(IObjectReference _obj, VMNetworkingMode value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMNetworkingMode, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)15 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMNetworkingMode, int>))))(thisPtr, value));
		GC.KeepAlive(_obj);
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMVirtualGpuOptions get_VirtualGpuOptions(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)16 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return VMVirtualGpuOptions.FromAbi(num);
		}
		finally
		{
			VMVirtualGpuOptions.DisposeAbi(num);
		}
	}

	internal unsafe static uint get_VirtualProcessorCount(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		uint result = 0u;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	internal unsafe static void set_VirtualProcessorCount(IObjectReference _obj, uint value)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, uint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, uint, int>))))(thisPtr, value));
		GC.KeepAlive(_obj);
	}
}

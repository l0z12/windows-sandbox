using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading;
using ABI.WinRT.Interop;
using WinRT;
using WinRT.GenericTypeInstantiations;
using Windows.Foundation;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

internal static class IManagedWindowsVMMethods
{
	private static volatile ConditionalWeakTable<object, EventSource<EventHandler<object>>> _TerminatedReasonChanged_;

	private static ConditionalWeakTable<object, EventSource<EventHandler<object>>> _TerminatedReasonChanged => _TerminatedReasonChanged_ ?? MakeTerminatedReasonChangedTable();

	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				185, 129, 90, 214, 35, 220, 245, 81, 143, 190,
				161, 89, 118, 87, 229, 167
			}));
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMRunningReference CreateRunningReference(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)10 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return VMRunningReference.FromAbi(num);
		}
		finally
		{
			VMRunningReference.DisposeAbi(num);
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMRunningReference CreateRunningReference(IObjectReference _obj, VMRunningReferencePriority priority)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMRunningReferencePriority, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)11 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMRunningReferencePriority, nint*, int>))))(thisPtr, priority, &num));
			GC.KeepAlive(_obj);
			return VMRunningReference.FromAbi(num);
		}
		finally
		{
			VMRunningReference.DisposeAbi(num);
		}
	}

	internal unsafe static IAsyncOperation<global::WindowsUdk.Security.Isolation.VMRunningReference> CreateRunningReferenceAsync(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)12 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_IAsyncOperation_1_WindowsUdk_Security_Isolation_VMRunningReference.EnsureInitialized();
			return MarshalInterface<IAsyncOperation<global::WindowsUdk.Security.Isolation.VMRunningReference>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IAsyncOperation<global::WindowsUdk.Security.Isolation.VMRunningReference>>.DisposeAbi(num);
		}
	}

	internal unsafe static IAsyncOperation<global::WindowsUdk.Security.Isolation.VMRunningReference> CreateRunningReferenceAsync(IObjectReference _obj, VMRunningReferencePriority priority)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMRunningReferencePriority, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)13 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMRunningReferencePriority, nint*, int>))))(thisPtr, priority, &num));
			GC.KeepAlive(_obj);
			Windows_Foundation_IAsyncOperation_1_WindowsUdk_Security_Isolation_VMRunningReference.EnsureInitialized();
			return MarshalInterface<IAsyncOperation<global::WindowsUdk.Security.Isolation.VMRunningReference>>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IAsyncOperation<global::WindowsUdk.Security.Isolation.VMRunningReference>>.DisposeAbi(num);
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMShareFolderResult ShareFolder(IObjectReference _obj, global::WindowsUdk.Security.Isolation.VMRunningReference runningReference, string hostFolder, string guestFolder, global::WindowsUdk.Security.Isolation.VMShareFolderOptions options)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		ObjectReferenceValue value2 = default;
		nint num = 0;
		try
		{
			value = VMRunningReference.CreateMarshaler2(runningReference);
			value2 = VMShareFolderOptions.CreateMarshaler2(options);
			MarshalString.Pinnable p = new MarshalString.Pinnable(hostFolder);
			MarshalString.Pinnable p2 = new MarshalString.Pinnable(guestFolder);
			fixed (char* ptr = p)
			{
				_ = ptr;
				fixed (char* ptr2 = p2)
				{
					_ = ptr2;
					ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint, nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)14 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint, nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), MarshalString.GetAbi(ref p), MarshalString.GetAbi(ref p2), MarshalInspectable<object>.GetAbi(value2), &num));
					GC.KeepAlive(_obj);
					return VMShareFolderResult.FromAbi(num);
				}
			}
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
			MarshalInspectable<object>.DisposeMarshaler(value2);
			VMShareFolderResult.DisposeAbi(num);
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMUnshareFolderResult UnshareFolder(IObjectReference _obj, global::WindowsUdk.Security.Isolation.VMRunningReference runningReference, string guestFolder)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		nint num = 0;
		try
		{
			value = VMRunningReference.CreateMarshaler2(runningReference);
			MarshalString.Pinnable p = new MarshalString.Pinnable(guestFolder);
			fixed (char* ptr = p)
			{
				_ = ptr;
				ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)15 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), MarshalString.GetAbi(ref p), &num));
				GC.KeepAlive(_obj);
				return VMUnshareFolderResult.FromAbi(num);
			}
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
			VMUnshareFolderResult.DisposeAbi(num);
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMCreateProcessResult CreateProcessInVM(IObjectReference _obj, global::WindowsUdk.Security.Isolation.VMRunningReference runningReference, string commandLine, global::WindowsUdk.Security.Isolation.VMCreateProcessOptions options)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		ObjectReferenceValue value2 = default;
		nint num = 0;
		try
		{
			value = VMRunningReference.CreateMarshaler2(runningReference);
			value2 = VMCreateProcessOptions.CreateMarshaler2(options);
			MarshalString.Pinnable p = new MarshalString.Pinnable(commandLine);
			fixed (char* ptr = p)
			{
				_ = ptr;
				ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)16 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), MarshalString.GetAbi(ref p), MarshalInspectable<object>.GetAbi(value2), &num));
				GC.KeepAlive(_obj);
				return VMCreateProcessResult.FromAbi(num);
			}
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
			MarshalInspectable<object>.DisposeMarshaler(value2);
			VMCreateProcessResult.DisposeAbi(num);
		}
	}

	internal unsafe static global::WindowsUdk.Security.Isolation.VMNetworkInformation GetNetworkInformation(IObjectReference _obj, global::WindowsUdk.Security.Isolation.VMRunningReference runningReference)
	{
		nint thisPtr = _obj.ThisPtr;
		ObjectReferenceValue value = default;
		nint num = 0;
		try
		{
			value = VMRunningReference.CreateMarshaler2(runningReference);
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)17 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), &num));
			GC.KeepAlive(_obj);
			return VMNetworkInformation.FromAbi(num);
		}
		finally
		{
			MarshalInspectable<object>.DisposeMarshaler(value);
			VMNetworkInformation.DisposeAbi(num);
		}
	}

	internal unsafe static void Terminate(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)18 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, int>))))(thisPtr));
		GC.KeepAlive(_obj);
	}

	internal unsafe static IAsyncAction TerminateAsync(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		nint num = 0;
		try
		{
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)19 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint*, int>))))(thisPtr, &num));
			GC.KeepAlive(_obj);
			return MarshalInterface<IAsyncAction>.FromAbi(num);
		}
		finally
		{
			MarshalInterface<IAsyncAction>.DisposeAbi(num);
		}
	}

	internal unsafe static Guid get_Id(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		Guid result = default;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, Guid*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, Guid*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	internal unsafe static VMTerminatedReason get_TerminatedReason(IObjectReference _obj)
	{
		nint thisPtr = _obj.ThisPtr;
		VMTerminatedReason result = VMTerminatedReason.None;
		ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, VMTerminatedReason*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, VMTerminatedReason*, int>))))(thisPtr, &result));
		GC.KeepAlive(_obj);
		return result;
	}

	private static ConditionalWeakTable<object, EventSource<EventHandler<object>>> MakeTerminatedReasonChangedTable()
	{
		Windows_Foundation_EventHandler_1_object.EnsureInitialized();
		Interlocked.CompareExchange(ref _TerminatedReasonChanged_, new ConditionalWeakTable<object, EventSource<EventHandler<object>>>(), null);
		return _TerminatedReasonChanged_;
	}

	internal unsafe static EventSource<EventHandler<object>> Get_TerminatedReasonChanged2(IObjectReference _obj, object _thisObj)
	{
		return _TerminatedReasonChanged.GetValue(_thisObj, (object key) =>
		{
			nint thisPtr = _obj.ThisPtr;
			return new EventHandlerEventSource<object>(_obj, (delegate* unmanaged[Stdcall]<nint, nint, EventRegistrationToken*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)8 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, EventRegistrationToken*, int>))), (delegate* unmanaged[Stdcall]<nint, EventRegistrationToken, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)9 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, EventRegistrationToken, int>))), 0);
		});
	}
}

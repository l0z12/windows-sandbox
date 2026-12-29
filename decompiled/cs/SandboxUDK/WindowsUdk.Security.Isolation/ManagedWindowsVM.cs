using System;
using System.Collections.Concurrent;
using System.Runtime.InteropServices;
using System.Runtime.InteropServices.Marshalling;
using System.Threading;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using WinRT.Interop;
using Windows.Foundation;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.ManagedWindowsVM))]
[ManagedWindowsVMRcwFactory]
[ProjectedRuntimeClass(typeof(IManagedWindowsVM))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class ManagedWindowsVM : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<ManagedWindowsVM>
{
	private static class _IManagedWindowsVMFactoryMethods
	{
		public unsafe static nint CreateInstance(IObjectReference _obj, VMOptions options)
		{
			nint thisPtr = _obj.ThisPtr;
			ObjectReferenceValue value = default;
			nint result = 0;
			try
			{
				value = ABI.WindowsUdk.Security.Isolation.VMOptions.CreateMarshaler2(options);
				ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), &result));
				GC.KeepAlive(_obj);
				return result;
			}
			finally
			{
				MarshalInspectable<object>.DisposeMarshaler(value);
			}
		}
	}

	private static class _IManagedWindowsVMFactory2Methods
	{
		public unsafe static nint CreateInstance(IObjectReference _obj, VMOptions options, VMStorage storage)
		{
			nint thisPtr = _obj.ThisPtr;
			ObjectReferenceValue value = default;
			ObjectReferenceValue value2 = default;
			nint result = 0;
			try
			{
				value = ABI.WindowsUdk.Security.Isolation.VMOptions.CreateMarshaler2(options);
				value2 = ABI.WindowsUdk.Security.Isolation.VMStorage.CreateMarshaler2(storage);
				ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, nint, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, nint, nint*, int>))))(thisPtr, MarshalInspectable<object>.GetAbi(value), MarshalInspectable<object>.GetAbi(value2), &result));
				GC.KeepAlive(_obj);
				return result;
			}
			finally
			{
				MarshalInspectable<object>.DisposeMarshaler(value);
				MarshalInspectable<object>.DisposeMarshaler(value2);
			}
		}
	}

	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct InterfaceTag<I>
	{
	}

	private readonly IObjectReference _inner;

	private volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2;

	private volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3;

	private static volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory;

	private static volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory2;

	private static volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics;

	private volatile ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> _queryInterfaceCache;

	private volatile ConcurrentDictionary<RuntimeTypeHandle, object> _additionalTypeData;

	private nint ThisPtr
	{
		get
		{
			if (_inner != null)
			{
				return _inner.ThisPtr;
			}
			return ((IWinRTObject)this).NativeObject.ThisPtr;
		}
	}

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM => _inner;

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2 => ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2 ?? Make___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2();

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3 => ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3 ?? Make___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3();

	private static IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory = ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory;
			if (__objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory != null && __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory;
			}
			return ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory = ActivationFactory.Get("WindowsUdk.Security.Isolation.ManagedWindowsVM", IManagedWindowsVMFactoryMethods.IID);
		}
	}

	private static IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory2
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory = ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory2;
			if (__objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory != null && __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory;
			}
			return ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory2 = ActivationFactory.Get("WindowsUdk.Security.Isolation.ManagedWindowsVM", IManagedWindowsVMFactory2Methods.IID);
		}
	}

	private static IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics = ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics;
			if (__objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics != null && __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics;
			}
			return ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics = ActivationFactory.Get("WindowsUdk.Security.Isolation.ManagedWindowsVM", IManagedWindowsVMStaticsMethods.IID);
		}
	}

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public string DefaultUserName => IManagedWindowsVM2Methods.get_DefaultUserName(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2);

	public Guid Id => IManagedWindowsVMMethods.get_Id(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM);

	public VMStorage Storage => IManagedWindowsVM3Methods.get_Storage(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3);

	public VMTerminatedReason TerminatedReason => IManagedWindowsVMMethods.get_TerminatedReason(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM);

	public event EventHandler<object> TerminatedReasonChanged
	{
		add
		{
			IManagedWindowsVMMethods.Get_TerminatedReasonChanged2(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, this).Subscribe(value);
		}
		remove
		{
			IManagedWindowsVMMethods.Get_TerminatedReasonChanged2(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, this).Unsubscribe(value);
		}
	}

	private IObjectReference Make___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2()
	{
		Interlocked.CompareExchange(ref ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2, ((IWinRTObject)this).NativeObject.As<IUnknownVftbl>(IManagedWindowsVM2Methods.IID), null);
		return ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM2;
	}

	private IObjectReference Make___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3()
	{
		Interlocked.CompareExchange(ref ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3, ((IWinRTObject)this).NativeObject.As<IUnknownVftbl>(IManagedWindowsVM3Methods.IID), null);
		return ___objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM3;
	}

	public ManagedWindowsVM(VMOptions options)
	{
		nint num = _IManagedWindowsVMFactoryMethods.CreateInstance(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory, options);
		try
		{
			_inner = ComWrappersSupport.GetObjectReferenceForInterface(num, IManagedWindowsVMMethods.IID, requireQI: false);
		}
		finally
		{
			MarshalInspectable<object>.DisposeAbi(num);
		}
		ComWrappersSupport.RegisterObjectForInterface(this, ThisPtr);
		ComWrappersHelper.Init(_inner, addRefFromTrackerSource: false);
	}

	public ManagedWindowsVM(VMOptions options, VMStorage storage)
	{
		nint num = _IManagedWindowsVMFactory2Methods.CreateInstance(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMFactory2, options, storage);
		try
		{
			_inner = ComWrappersSupport.GetObjectReferenceForInterface(num, IManagedWindowsVMMethods.IID, requireQI: false);
		}
		finally
		{
			MarshalInspectable<object>.DisposeAbi(num);
		}
		ComWrappersSupport.RegisterObjectForInterface(this, ThisPtr);
		ComWrappersHelper.Init(_inner, addRefFromTrackerSource: false);
	}

	public static I As<I>()
	{
		return ActivationFactory.Get("WindowsUdk.Security.Isolation.ManagedWindowsVM").AsInterface<I>();
	}

	public static ManagedWindowsVM Open(Guid id)
	{
		return IManagedWindowsVMStaticsMethods.Open(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVMStatics, id);
	}

	public static ManagedWindowsVM FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<ManagedWindowsVM>.FromAbi(thisPtr);
	}

	internal ManagedWindowsVM(IObjectReference objRef)
	{
		_inner = objRef.As(IManagedWindowsVMMethods.IID);
	}

	public static bool operator ==(ManagedWindowsVM x, ManagedWindowsVM y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(ManagedWindowsVM x, ManagedWindowsVM y)
	{
		return !(x == y);
	}

	public bool Equals(ManagedWindowsVM other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is ManagedWindowsVM managedWindowsVM)
		{
			return this == managedWindowsVM;
		}
		return false;
	}

	public override int GetHashCode()
	{
		return ((IntPtr)ThisPtr).GetHashCode();
	}

	private ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> MakeQueryInterfaceCache()
	{
		Interlocked.CompareExchange(ref _queryInterfaceCache, new ConcurrentDictionary<RuntimeTypeHandle, IObjectReference>(), null);
		return _queryInterfaceCache;
	}

	private ConcurrentDictionary<RuntimeTypeHandle, object> MakeAdditionalTypeData()
	{
		Interlocked.CompareExchange(ref _additionalTypeData, new ConcurrentDictionary<RuntimeTypeHandle, object>(), null);
		return _additionalTypeData;
	}

	public VMRunningReference CreateRunningReference()
	{
		return IManagedWindowsVMMethods.CreateRunningReference(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM);
	}

	public VMRunningReference CreateRunningReference(VMRunningReferencePriority priority)
	{
		return IManagedWindowsVMMethods.CreateRunningReference(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, priority);
	}

	public IAsyncOperation<VMRunningReference> CreateRunningReferenceAsync()
	{
		return IManagedWindowsVMMethods.CreateRunningReferenceAsync(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM);
	}

	public IAsyncOperation<VMRunningReference> CreateRunningReferenceAsync(VMRunningReferencePriority priority)
	{
		return IManagedWindowsVMMethods.CreateRunningReferenceAsync(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, priority);
	}

	public VMShareFolderResult ShareFolder(VMRunningReference runningReference, string hostFolder, string guestFolder, VMShareFolderOptions options)
	{
		return IManagedWindowsVMMethods.ShareFolder(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, runningReference, hostFolder, guestFolder, options);
	}

	public VMUnshareFolderResult UnshareFolder(VMRunningReference runningReference, string guestFolder)
	{
		return IManagedWindowsVMMethods.UnshareFolder(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, runningReference, guestFolder);
	}

	public VMCreateProcessResult CreateProcessInVM(VMRunningReference runningReference, string commandLine, VMCreateProcessOptions options)
	{
		return IManagedWindowsVMMethods.CreateProcessInVM(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, runningReference, commandLine, options);
	}

	public VMNetworkInformation GetNetworkInformation(VMRunningReference runningReference)
	{
		return IManagedWindowsVMMethods.GetNetworkInformation(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM, runningReference);
	}

	public void Terminate()
	{
		IManagedWindowsVMMethods.Terminate(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM);
	}

	public IAsyncAction TerminateAsync()
	{
		return IManagedWindowsVMMethods.TerminateAsync(_objRef_global__WindowsUdk_Security_Isolation_IManagedWindowsVM);
	}

	private bool IsOverridableInterface(Guid iid)
	{
		return false;
	}

	CustomQueryInterfaceResult ICustomQueryInterface.GetInterface(ref Guid iid, out nint ppv)
	{
		ppv = IntPtr.Zero;
		if (IsOverridableInterface(iid) || IID.IID_IInspectable == iid)
		{
			return CustomQueryInterfaceResult.NotHandled;
		}
		if (((IWinRTObject)this).NativeObject.TryAs(iid, out ppv) >= 0)
		{
			return CustomQueryInterfaceResult.Handled;
		}
		return CustomQueryInterfaceResult.NotHandled;
	}
}

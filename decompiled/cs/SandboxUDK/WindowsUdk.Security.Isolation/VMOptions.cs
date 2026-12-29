using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Runtime.InteropServices.Marshalling;
using System.Threading;
using ABI.WinRT.Interop;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using WinRT.Interop;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMOptions))]
[VMOptionsRcwFactory]
[ProjectedRuntimeClass(typeof(IVMOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class VMOptions : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMOptions>
{
	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct InterfaceTag<I>
	{
	}

	private readonly IObjectReference _inner;

	private static volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_VMOptions;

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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMOptions => _inner;

	private static IObjectReference _objRef_global__WindowsUdk_Security_Isolation_VMOptions
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Security_Isolation_VMOptions = ___objRef_global__WindowsUdk_Security_Isolation_VMOptions;
			if (__objRef_global__WindowsUdk_Security_Isolation_VMOptions != null && __objRef_global__WindowsUdk_Security_Isolation_VMOptions.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Security_Isolation_VMOptions;
			}
			return ___objRef_global__WindowsUdk_Security_Isolation_VMOptions = ActivationFactory.Get("WindowsUdk.Security.Isolation.VMOptions");
		}
	}

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public string DisplayName
	{
		get
		{
			return IVMOptionsMethods.get_DisplayName(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions);
		}
		set
		{
			IVMOptionsMethods.set_DisplayName(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions, value);
		}
	}

	public IList<HyperVSocketServiceConfiguration> HyperVSocketServiceConfigurations => IVMOptionsMethods.get_HyperVSocketServiceConfigurations(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions);

	public uint MaxMemoryMB
	{
		get
		{
			return IVMOptionsMethods.get_MaxMemoryMB(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions);
		}
		set
		{
			IVMOptionsMethods.set_MaxMemoryMB(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions, value);
		}
	}

	public uint MaxStorageSizeMB
	{
		get
		{
			return IVMOptionsMethods.get_MaxStorageSizeMB(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions);
		}
		set
		{
			IVMOptionsMethods.set_MaxStorageSizeMB(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions, value);
		}
	}

	public VMNetworkingMode NetworkingMode
	{
		get
		{
			return IVMOptionsMethods.get_NetworkingMode(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions);
		}
		set
		{
			IVMOptionsMethods.set_NetworkingMode(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions, value);
		}
	}

	public VMVirtualGpuOptions VirtualGpuOptions => IVMOptionsMethods.get_VirtualGpuOptions(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions);

	public uint VirtualProcessorCount
	{
		get
		{
			return IVMOptionsMethods.get_VirtualProcessorCount(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions);
		}
		set
		{
			IVMOptionsMethods.set_VirtualProcessorCount(_objRef_global__WindowsUdk_Security_Isolation_IVMOptions, value);
		}
	}

	public VMOptions()
	{
		_inner = IActivationFactoryMethods.ActivateInstanceUnsafe(_objRef_global__WindowsUdk_Security_Isolation_VMOptions, IVMOptionsMethods.IID);
		ComWrappersSupport.RegisterObjectForInterface(this, ThisPtr);
		ComWrappersHelper.Init(_inner, addRefFromTrackerSource: false);
	}

	public static VMOptions FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMOptions>.FromAbi(thisPtr);
	}

	internal VMOptions(IObjectReference objRef)
	{
		_inner = objRef.As(IVMOptionsMethods.IID);
	}

	public static bool operator ==(VMOptions x, VMOptions y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMOptions x, VMOptions y)
	{
		return !(x == y);
	}

	public bool Equals(VMOptions other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMOptions vMOptions)
		{
			return this == vMOptions;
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

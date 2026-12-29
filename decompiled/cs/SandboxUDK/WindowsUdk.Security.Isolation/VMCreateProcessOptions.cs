using System;
using System.Collections.Concurrent;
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
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMCreateProcessOptions))]
[VMCreateProcessOptionsRcwFactory]
[ProjectedRuntimeClass(typeof(IVMCreateProcessOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class VMCreateProcessOptions : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMCreateProcessOptions>
{
	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct InterfaceTag<I>
	{
	}

	private readonly IObjectReference _inner;

	private volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2;

	private static volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions;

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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions => _inner;

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2 => ___objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2 ?? Make___objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2();

	private static IObjectReference _objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions = ___objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions;
			if (__objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions != null && __objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions;
			}
			return ___objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions = ActivationFactory.Get("WindowsUdk.Security.Isolation.VMCreateProcessOptions");
		}
	}

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public VMCreateProcessRunAs RunAs
	{
		get
		{
			return IVMCreateProcessOptionsMethods.get_RunAs(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions);
		}
		set
		{
			IVMCreateProcessOptionsMethods.set_RunAs(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions, value);
		}
	}

	public bool UseExistingLoginSession
	{
		get
		{
			return IVMCreateProcessOptions2Methods.get_UseExistingLoginSession(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2);
		}
		set
		{
			IVMCreateProcessOptions2Methods.set_UseExistingLoginSession(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2, value);
		}
	}

	public string UserName
	{
		get
		{
			return IVMCreateProcessOptions2Methods.get_UserName(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2);
		}
		set
		{
			IVMCreateProcessOptions2Methods.set_UserName(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2, value);
		}
	}

	public string WorkingDirectory
	{
		get
		{
			return IVMCreateProcessOptionsMethods.get_WorkingDirectory(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions);
		}
		set
		{
			IVMCreateProcessOptionsMethods.set_WorkingDirectory(_objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions, value);
		}
	}

	private IObjectReference Make___objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2()
	{
		Interlocked.CompareExchange(ref ___objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2, ((IWinRTObject)this).NativeObject.As<IUnknownVftbl>(IVMCreateProcessOptions2Methods.IID), null);
		return ___objRef_global__WindowsUdk_Security_Isolation_IVMCreateProcessOptions2;
	}

	public VMCreateProcessOptions()
	{
		_inner = IActivationFactoryMethods.ActivateInstanceUnsafe(_objRef_global__WindowsUdk_Security_Isolation_VMCreateProcessOptions, IVMCreateProcessOptionsMethods.IID);
		ComWrappersSupport.RegisterObjectForInterface(this, ThisPtr);
		ComWrappersHelper.Init(_inner, addRefFromTrackerSource: false);
	}

	public static VMCreateProcessOptions FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMCreateProcessOptions>.FromAbi(thisPtr);
	}

	internal VMCreateProcessOptions(IObjectReference objRef)
	{
		_inner = objRef.As(IVMCreateProcessOptionsMethods.IID);
	}

	public static bool operator ==(VMCreateProcessOptions x, VMCreateProcessOptions y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMCreateProcessOptions x, VMCreateProcessOptions y)
	{
		return !(x == y);
	}

	public bool Equals(VMCreateProcessOptions other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMCreateProcessOptions vMCreateProcessOptions)
		{
			return this == vMCreateProcessOptions;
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

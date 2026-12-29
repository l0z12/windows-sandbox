using System;
using System.Collections.Concurrent;
using System.Runtime.InteropServices;
using System.Runtime.InteropServices.Marshalling;
using System.Threading;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using WinRT.Interop;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration))]
[HyperVSocketServiceConfigurationRcwFactory]
[ProjectedRuntimeClass(typeof(IHyperVSocketServiceConfiguration))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class HyperVSocketServiceConfiguration : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<HyperVSocketServiceConfiguration>
{
	private static class _IHyperVSocketServiceConfigurationFactoryMethods
	{
		public unsafe static nint CreateInstance(IObjectReference _obj, Guid serviceId)
		{
			nint thisPtr = _obj.ThisPtr;
			nint result = 0;
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, Guid, nint*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, Guid, nint*, int>))))(thisPtr, serviceId, &result));
			GC.KeepAlive(_obj);
			return result;
		}
	}

	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct InterfaceTag<I>
	{
	}

	private readonly IObjectReference _inner;

	private static volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory;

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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfiguration => _inner;

	private static IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory = ___objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory;
			if (__objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory != null && __objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory;
			}
			return ___objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory = ActivationFactory.Get("WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration", IHyperVSocketServiceConfigurationFactoryMethods.IID);
		}
	}

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public Guid ServiceId => IHyperVSocketServiceConfigurationMethods.get_ServiceId(_objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfiguration);

	public HyperVSocketServiceConfiguration(Guid serviceId)
	{
		nint num = _IHyperVSocketServiceConfigurationFactoryMethods.CreateInstance(_objRef_global__WindowsUdk_Security_Isolation_IHyperVSocketServiceConfigurationFactory, serviceId);
		try
		{
			_inner = ComWrappersSupport.GetObjectReferenceForInterface(num, IHyperVSocketServiceConfigurationMethods.IID, requireQI: false);
		}
		finally
		{
			MarshalInspectable<object>.DisposeAbi(num);
		}
		ComWrappersSupport.RegisterObjectForInterface(this, ThisPtr);
		ComWrappersHelper.Init(_inner, addRefFromTrackerSource: false);
	}

	public static HyperVSocketServiceConfiguration FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<HyperVSocketServiceConfiguration>.FromAbi(thisPtr);
	}

	internal HyperVSocketServiceConfiguration(IObjectReference objRef)
	{
		_inner = objRef.As(IHyperVSocketServiceConfigurationMethods.IID);
	}

	public static bool operator ==(HyperVSocketServiceConfiguration x, HyperVSocketServiceConfiguration y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(HyperVSocketServiceConfiguration x, HyperVSocketServiceConfiguration y)
	{
		return !(x == y);
	}

	public bool Equals(HyperVSocketServiceConfiguration other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is HyperVSocketServiceConfiguration hyperVSocketServiceConfiguration)
		{
			return this == hyperVSocketServiceConfiguration;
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

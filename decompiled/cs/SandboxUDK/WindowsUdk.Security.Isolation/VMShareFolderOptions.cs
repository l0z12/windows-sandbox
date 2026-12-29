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
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMShareFolderOptions))]
[VMShareFolderOptionsRcwFactory]
[ProjectedRuntimeClass(typeof(IVMShareFolderOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class VMShareFolderOptions : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMShareFolderOptions>
{
	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct InterfaceTag<I>
	{
	}

	private readonly IObjectReference _inner;

	private static volatile IObjectReference ___objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions;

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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMShareFolderOptions => _inner;

	private static IObjectReference _objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions = ___objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions;
			if (__objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions != null && __objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions;
			}
			return ___objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions = ActivationFactory.Get("WindowsUdk.Security.Isolation.VMShareFolderOptions");
		}
	}

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public bool AllowWrite
	{
		get
		{
			return IVMShareFolderOptionsMethods.get_AllowWrite(_objRef_global__WindowsUdk_Security_Isolation_IVMShareFolderOptions);
		}
		set
		{
			IVMShareFolderOptionsMethods.set_AllowWrite(_objRef_global__WindowsUdk_Security_Isolation_IVMShareFolderOptions, value);
		}
	}

	public VMShareFolderOptions()
	{
		_inner = IActivationFactoryMethods.ActivateInstanceUnsafe(_objRef_global__WindowsUdk_Security_Isolation_VMShareFolderOptions, IVMShareFolderOptionsMethods.IID);
		ComWrappersSupport.RegisterObjectForInterface(this, ThisPtr);
		ComWrappersHelper.Init(_inner, addRefFromTrackerSource: false);
	}

	public static VMShareFolderOptions FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMShareFolderOptions>.FromAbi(thisPtr);
	}

	internal VMShareFolderOptions(IObjectReference objRef)
	{
		_inner = objRef.As(IVMShareFolderOptionsMethods.IID);
	}

	public static bool operator ==(VMShareFolderOptions x, VMShareFolderOptions y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMShareFolderOptions x, VMShareFolderOptions y)
	{
		return !(x == y);
	}

	public bool Equals(VMShareFolderOptions other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMShareFolderOptions vMShareFolderOptions)
		{
			return this == vMShareFolderOptions;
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

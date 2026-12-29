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
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMVirtualGpuOptions))]
[VMVirtualGpuOptionsRcwFactory]
[ProjectedRuntimeClass(typeof(IVMVirtualGpuOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class VMVirtualGpuOptions : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMVirtualGpuOptions>
{
	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct InterfaceTag<I>
	{
	}

	private readonly IObjectReference _inner;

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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMVirtualGpuOptions => _inner;

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public VMVirtualGpuMirroringKind MirroringKind
	{
		get
		{
			return IVMVirtualGpuOptionsMethods.get_MirroringKind(_objRef_global__WindowsUdk_Security_Isolation_IVMVirtualGpuOptions);
		}
		set
		{
			IVMVirtualGpuOptionsMethods.set_MirroringKind(_objRef_global__WindowsUdk_Security_Isolation_IVMVirtualGpuOptions, value);
		}
	}

	public bool VendorExtensionsEnabled
	{
		get
		{
			return IVMVirtualGpuOptionsMethods.get_VendorExtensionsEnabled(_objRef_global__WindowsUdk_Security_Isolation_IVMVirtualGpuOptions);
		}
		set
		{
			IVMVirtualGpuOptionsMethods.set_VendorExtensionsEnabled(_objRef_global__WindowsUdk_Security_Isolation_IVMVirtualGpuOptions, value);
		}
	}

	public static VMVirtualGpuOptions FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMVirtualGpuOptions>.FromAbi(thisPtr);
	}

	internal VMVirtualGpuOptions(IObjectReference objRef)
	{
		_inner = objRef.As(IVMVirtualGpuOptionsMethods.IID);
	}

	public static bool operator ==(VMVirtualGpuOptions x, VMVirtualGpuOptions y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMVirtualGpuOptions x, VMVirtualGpuOptions y)
	{
		return !(x == y);
	}

	public bool Equals(VMVirtualGpuOptions other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMVirtualGpuOptions vMVirtualGpuOptions)
		{
			return this == vMVirtualGpuOptions;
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

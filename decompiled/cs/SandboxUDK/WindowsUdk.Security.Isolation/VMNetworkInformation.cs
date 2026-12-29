using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Runtime.InteropServices.Marshalling;
using System.Threading;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using WinRT.Interop;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMNetworkInformation))]
[VMNetworkInformationRcwFactory]
[ProjectedRuntimeClass(typeof(IVMNetworkInformation))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class VMNetworkInformation : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMNetworkInformation>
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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMNetworkInformation => _inner;

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public IReadOnlyList<VMNetworkInterface> Interfaces => IVMNetworkInformationMethods.get_Interfaces(_objRef_global__WindowsUdk_Security_Isolation_IVMNetworkInformation);

	public VMNetworkingMode Mode => IVMNetworkInformationMethods.get_Mode(_objRef_global__WindowsUdk_Security_Isolation_IVMNetworkInformation);

	public static VMNetworkInformation FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMNetworkInformation>.FromAbi(thisPtr);
	}

	internal VMNetworkInformation(IObjectReference objRef)
	{
		_inner = objRef.As(IVMNetworkInformationMethods.IID);
	}

	public static bool operator ==(VMNetworkInformation x, VMNetworkInformation y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMNetworkInformation x, VMNetworkInformation y)
	{
		return !(x == y);
	}

	public bool Equals(VMNetworkInformation other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMNetworkInformation vMNetworkInformation)
		{
			return this == vMNetworkInformation;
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

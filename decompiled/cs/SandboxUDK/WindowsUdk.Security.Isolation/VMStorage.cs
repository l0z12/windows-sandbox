using System;
using System.Collections.Concurrent;
using System.Runtime.InteropServices;
using System.Runtime.InteropServices.Marshalling;
using System.Threading;
using ABI.System;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using WinRT.Interop;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMStorage))]
[VMStorageRcwFactory]
[ProjectedRuntimeClass(typeof(IVMStorage))]
[ContractVersion(typeof(IsolationContract), 327680u)]
public sealed class VMStorage : IDisposable, ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMStorage>
{
	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct InterfaceTag<I>
	{
	}

	private readonly IObjectReference _inner;

	private volatile IObjectReference ___objRef_global__System_IDisposable;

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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMStorage => _inner;

	private IObjectReference _objRef_global__System_IDisposable => ___objRef_global__System_IDisposable ?? Make___objRef_global__System_IDisposable();

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public Guid Id => IVMStorageMethods.get_Id(_objRef_global__WindowsUdk_Security_Isolation_IVMStorage);

	private IObjectReference Make___objRef_global__System_IDisposable()
	{
		Interlocked.CompareExchange(ref ___objRef_global__System_IDisposable, ((IWinRTObject)this).NativeObject.As<IUnknownVftbl>(IDisposableMethods.IID), null);
		return ___objRef_global__System_IDisposable;
	}

	public static VMStorage FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMStorage>.FromAbi(thisPtr);
	}

	internal VMStorage(IObjectReference objRef)
	{
		_inner = objRef.As(IVMStorageMethods.IID);
	}

	public static bool operator ==(VMStorage x, VMStorage y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMStorage x, VMStorage y)
	{
		return !(x == y);
	}

	public bool Equals(VMStorage other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMStorage vMStorage)
		{
			return this == vMStorage;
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

	public void Dispose()
	{
		IDisposableMethods.Dispose(_objRef_global__System_IDisposable);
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

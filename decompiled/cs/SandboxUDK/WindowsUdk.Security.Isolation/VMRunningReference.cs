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
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMRunningReference))]
[VMRunningReferenceRcwFactory]
[ProjectedRuntimeClass(typeof(IVMRunningReference))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class VMRunningReference : IDisposable, ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMRunningReference>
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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMRunningReference => _inner;

	private IObjectReference _objRef_global__System_IDisposable => ___objRef_global__System_IDisposable ?? Make___objRef_global__System_IDisposable();

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public ManagedWindowsVM VM => IVMRunningReferenceMethods.get_VM(_objRef_global__WindowsUdk_Security_Isolation_IVMRunningReference);

	private IObjectReference Make___objRef_global__System_IDisposable()
	{
		Interlocked.CompareExchange(ref ___objRef_global__System_IDisposable, ((IWinRTObject)this).NativeObject.As<IUnknownVftbl>(IDisposableMethods.IID), null);
		return ___objRef_global__System_IDisposable;
	}

	public static VMRunningReference FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMRunningReference>.FromAbi(thisPtr);
	}

	internal VMRunningReference(IObjectReference objRef)
	{
		_inner = objRef.As(IVMRunningReferenceMethods.IID);
	}

	public static bool operator ==(VMRunningReference x, VMRunningReference y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMRunningReference x, VMRunningReference y)
	{
		return !(x == y);
	}

	public bool Equals(VMRunningReference other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMRunningReference vMRunningReference)
		{
			return this == vMRunningReference;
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

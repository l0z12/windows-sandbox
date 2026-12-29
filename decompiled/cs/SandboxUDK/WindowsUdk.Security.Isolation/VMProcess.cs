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
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.VMProcess))]
[VMProcessRcwFactory]
[ProjectedRuntimeClass(typeof(IVMProcess))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public sealed class VMProcess : ICustomQueryInterface, IWinRTObject, IDynamicInterfaceCastable, IUnmanagedVirtualMethodTableProvider, IEquatable<VMProcess>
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

	private IObjectReference _objRef_global__WindowsUdk_Security_Isolation_IVMProcess => _inner;

	bool IWinRTObject.HasUnwrappableNativeObject => true;

	IObjectReference IWinRTObject.NativeObject => _inner;

	ConcurrentDictionary<RuntimeTypeHandle, IObjectReference> IWinRTObject.QueryInterfaceCache => _queryInterfaceCache ?? MakeQueryInterfaceCache();

	ConcurrentDictionary<RuntimeTypeHandle, object> IWinRTObject.AdditionalTypeData => _additionalTypeData ?? MakeAdditionalTypeData();

	public static VMProcess FromAbi(nint thisPtr)
	{
		if (thisPtr == IntPtr.Zero)
		{
			return null;
		}
		return MarshalInspectable<VMProcess>.FromAbi(thisPtr);
	}

	internal VMProcess(IObjectReference objRef)
	{
		_inner = objRef.As(IVMProcessMethods.IID);
	}

	public static bool operator ==(VMProcess x, VMProcess y)
	{
		return (x?.ThisPtr ?? IntPtr.Zero) == (y?.ThisPtr ?? IntPtr.Zero);
	}

	public static bool operator !=(VMProcess x, VMProcess y)
	{
		return !(x == y);
	}

	public bool Equals(VMProcess other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is VMProcess vMProcess)
		{
			return this == vMProcess;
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

	public bool TryGetExitCode(out uint exitCode)
	{
		return IVMProcessMethods.TryGetExitCode(_objRef_global__WindowsUdk_Security_Isolation_IVMProcess, out exitCode);
	}

	public void WaitForExit()
	{
		IVMProcessMethods.WaitForExit(_objRef_global__WindowsUdk_Security_Isolation_IVMProcess);
	}

	public IAsyncAction WaitForExitAsync()
	{
		return IVMProcessMethods.WaitForExitAsync(_objRef_global__WindowsUdk_Security_Isolation_IVMProcess);
	}

	public void StartTermination(VMRunningReference runningReference)
	{
		IVMProcessMethods.StartTermination(_objRef_global__WindowsUdk_Security_Isolation_IVMProcess, runningReference);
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

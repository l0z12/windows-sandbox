using System;
using System.ComponentModel;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.Interop;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[StructLayout(LayoutKind.Sequential, Size = 1)]
[EditorBrowsable(EditorBrowsableState.Never)]
public struct VMNetworkInformation
{
	public static IObjectReference CreateMarshaler(global::WindowsUdk.Security.Isolation.VMNetworkInformation obj)
	{
		if ((object)obj != null)
		{
			return MarshalInspectable<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.CreateMarshaler<IUnknownVftbl>(obj, IVMNetworkInformationMethods.IID);
		}
		return null;
	}

	public static ObjectReferenceValue CreateMarshaler2(global::WindowsUdk.Security.Isolation.VMNetworkInformation obj)
	{
		return MarshalInspectable<object>.CreateMarshaler2(obj, IVMNetworkInformationMethods.IID);
	}

	public static nint GetAbi(IObjectReference value)
	{
		if (value != null)
		{
			return MarshalInterfaceHelper<object>.GetAbi(value);
		}
		return IntPtr.Zero;
	}

	public static global::WindowsUdk.Security.Isolation.VMNetworkInformation FromAbi(nint thisPtr)
	{
		return global::WindowsUdk.Security.Isolation.VMNetworkInformation.FromAbi(thisPtr);
	}

	public static nint FromManaged(global::WindowsUdk.Security.Isolation.VMNetworkInformation obj)
	{
		if ((object)obj != null)
		{
			return CreateMarshaler2(obj).Detach();
		}
		return IntPtr.Zero;
	}

	public static MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.MarshalerArray CreateMarshalerArray(global::WindowsUdk.Security.Isolation.VMNetworkInformation[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.CreateMarshalerArray2(array, (global::WindowsUdk.Security.Isolation.VMNetworkInformation o) => CreateMarshaler2(o));
	}

	public static (int length, nint data) GetAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.GetAbiArray(box);
	}

	public static global::WindowsUdk.Security.Isolation.VMNetworkInformation[] FromAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.FromAbiArray(box, FromAbi);
	}

	public static void CopyAbiArray(global::WindowsUdk.Security.Isolation.VMNetworkInformation[] array, object box)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.CopyAbiArray(array, box, FromAbi);
	}

	public static (int length, nint data) FromManagedArray(global::WindowsUdk.Security.Isolation.VMNetworkInformation[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.FromManagedArray(array, (global::WindowsUdk.Security.Isolation.VMNetworkInformation o) => FromManaged(o));
	}

	public static void DisposeMarshaler(IObjectReference value)
	{
		MarshalInspectable<object>.DisposeMarshaler(value);
	}

	public static void DisposeMarshalerArray(MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.MarshalerArray array)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMNetworkInformation>.DisposeMarshalerArray(array);
	}

	public static void DisposeAbi(nint abi)
	{
		MarshalInspectable<object>.DisposeAbi(abi);
	}

	public static void DisposeAbiArray(object box)
	{
		MarshalInspectable<object>.DisposeAbiArray(box);
	}
}

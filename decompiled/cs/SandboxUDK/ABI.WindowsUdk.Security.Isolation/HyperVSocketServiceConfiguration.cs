using System;
using System.ComponentModel;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.Interop;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[StructLayout(LayoutKind.Sequential, Size = 1)]
[EditorBrowsable(EditorBrowsableState.Never)]
public struct HyperVSocketServiceConfiguration
{
	public static IObjectReference CreateMarshaler(global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration obj)
	{
		if ((object)obj != null)
		{
			return MarshalInspectable<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.CreateMarshaler<IUnknownVftbl>(obj, IHyperVSocketServiceConfigurationMethods.IID);
		}
		return null;
	}

	public static ObjectReferenceValue CreateMarshaler2(global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration obj)
	{
		return MarshalInspectable<object>.CreateMarshaler2(obj, IHyperVSocketServiceConfigurationMethods.IID);
	}

	public static nint GetAbi(IObjectReference value)
	{
		if (value != null)
		{
			return MarshalInterfaceHelper<object>.GetAbi(value);
		}
		return IntPtr.Zero;
	}

	public static global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration FromAbi(nint thisPtr)
	{
		return global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration.FromAbi(thisPtr);
	}

	public static nint FromManaged(global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration obj)
	{
		if ((object)obj != null)
		{
			return CreateMarshaler2(obj).Detach();
		}
		return IntPtr.Zero;
	}

	public static MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.MarshalerArray CreateMarshalerArray(global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.CreateMarshalerArray2(array, (global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration o) => CreateMarshaler2(o));
	}

	public static (int length, nint data) GetAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.GetAbiArray(box);
	}

	public static global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[] FromAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.FromAbiArray(box, FromAbi);
	}

	public static void CopyAbiArray(global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[] array, object box)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.CopyAbiArray(array, box, FromAbi);
	}

	public static (int length, nint data) FromManagedArray(global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.FromManagedArray(array, (global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration o) => FromManaged(o));
	}

	public static void DisposeMarshaler(IObjectReference value)
	{
		MarshalInspectable<object>.DisposeMarshaler(value);
	}

	public static void DisposeMarshalerArray(MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.MarshalerArray array)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.HyperVSocketServiceConfiguration>.DisposeMarshalerArray(array);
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

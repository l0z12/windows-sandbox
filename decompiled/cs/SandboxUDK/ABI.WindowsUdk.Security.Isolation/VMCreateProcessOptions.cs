using System;
using System.ComponentModel;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.Interop;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[StructLayout(LayoutKind.Sequential, Size = 1)]
[EditorBrowsable(EditorBrowsableState.Never)]
public struct VMCreateProcessOptions
{
	public static IObjectReference CreateMarshaler(global::WindowsUdk.Security.Isolation.VMCreateProcessOptions obj)
	{
		if ((object)obj != null)
		{
			return MarshalInspectable<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.CreateMarshaler<IUnknownVftbl>(obj, IVMCreateProcessOptionsMethods.IID);
		}
		return null;
	}

	public static ObjectReferenceValue CreateMarshaler2(global::WindowsUdk.Security.Isolation.VMCreateProcessOptions obj)
	{
		return MarshalInspectable<object>.CreateMarshaler2(obj, IVMCreateProcessOptionsMethods.IID);
	}

	public static nint GetAbi(IObjectReference value)
	{
		if (value != null)
		{
			return MarshalInterfaceHelper<object>.GetAbi(value);
		}
		return IntPtr.Zero;
	}

	public static global::WindowsUdk.Security.Isolation.VMCreateProcessOptions FromAbi(nint thisPtr)
	{
		return global::WindowsUdk.Security.Isolation.VMCreateProcessOptions.FromAbi(thisPtr);
	}

	public static nint FromManaged(global::WindowsUdk.Security.Isolation.VMCreateProcessOptions obj)
	{
		if ((object)obj != null)
		{
			return CreateMarshaler2(obj).Detach();
		}
		return IntPtr.Zero;
	}

	public static MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.MarshalerArray CreateMarshalerArray(global::WindowsUdk.Security.Isolation.VMCreateProcessOptions[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.CreateMarshalerArray2(array, (global::WindowsUdk.Security.Isolation.VMCreateProcessOptions o) => CreateMarshaler2(o));
	}

	public static (int length, nint data) GetAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.GetAbiArray(box);
	}

	public static global::WindowsUdk.Security.Isolation.VMCreateProcessOptions[] FromAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.FromAbiArray(box, FromAbi);
	}

	public static void CopyAbiArray(global::WindowsUdk.Security.Isolation.VMCreateProcessOptions[] array, object box)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.CopyAbiArray(array, box, FromAbi);
	}

	public static (int length, nint data) FromManagedArray(global::WindowsUdk.Security.Isolation.VMCreateProcessOptions[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.FromManagedArray(array, (global::WindowsUdk.Security.Isolation.VMCreateProcessOptions o) => FromManaged(o));
	}

	public static void DisposeMarshaler(IObjectReference value)
	{
		MarshalInspectable<object>.DisposeMarshaler(value);
	}

	public static void DisposeMarshalerArray(MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.MarshalerArray array)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMCreateProcessOptions>.DisposeMarshalerArray(array);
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

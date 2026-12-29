using System;
using System.ComponentModel;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.Interop;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[StructLayout(LayoutKind.Sequential, Size = 1)]
[EditorBrowsable(EditorBrowsableState.Never)]
public struct VMShareFolderOptions
{
	public static IObjectReference CreateMarshaler(global::WindowsUdk.Security.Isolation.VMShareFolderOptions obj)
	{
		if ((object)obj != null)
		{
			return MarshalInspectable<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.CreateMarshaler<IUnknownVftbl>(obj, IVMShareFolderOptionsMethods.IID);
		}
		return null;
	}

	public static ObjectReferenceValue CreateMarshaler2(global::WindowsUdk.Security.Isolation.VMShareFolderOptions obj)
	{
		return MarshalInspectable<object>.CreateMarshaler2(obj, IVMShareFolderOptionsMethods.IID);
	}

	public static nint GetAbi(IObjectReference value)
	{
		if (value != null)
		{
			return MarshalInterfaceHelper<object>.GetAbi(value);
		}
		return IntPtr.Zero;
	}

	public static global::WindowsUdk.Security.Isolation.VMShareFolderOptions FromAbi(nint thisPtr)
	{
		return global::WindowsUdk.Security.Isolation.VMShareFolderOptions.FromAbi(thisPtr);
	}

	public static nint FromManaged(global::WindowsUdk.Security.Isolation.VMShareFolderOptions obj)
	{
		if ((object)obj != null)
		{
			return CreateMarshaler2(obj).Detach();
		}
		return IntPtr.Zero;
	}

	public static MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.MarshalerArray CreateMarshalerArray(global::WindowsUdk.Security.Isolation.VMShareFolderOptions[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.CreateMarshalerArray2(array, (global::WindowsUdk.Security.Isolation.VMShareFolderOptions o) => CreateMarshaler2(o));
	}

	public static (int length, nint data) GetAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.GetAbiArray(box);
	}

	public static global::WindowsUdk.Security.Isolation.VMShareFolderOptions[] FromAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.FromAbiArray(box, FromAbi);
	}

	public static void CopyAbiArray(global::WindowsUdk.Security.Isolation.VMShareFolderOptions[] array, object box)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.CopyAbiArray(array, box, FromAbi);
	}

	public static (int length, nint data) FromManagedArray(global::WindowsUdk.Security.Isolation.VMShareFolderOptions[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.FromManagedArray(array, (global::WindowsUdk.Security.Isolation.VMShareFolderOptions o) => FromManaged(o));
	}

	public static void DisposeMarshaler(IObjectReference value)
	{
		MarshalInspectable<object>.DisposeMarshaler(value);
	}

	public static void DisposeMarshalerArray(MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.MarshalerArray array)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMShareFolderOptions>.DisposeMarshalerArray(array);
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

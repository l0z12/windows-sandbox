using System;
using System.ComponentModel;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.Interop;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[StructLayout(LayoutKind.Sequential, Size = 1)]
[EditorBrowsable(EditorBrowsableState.Never)]
public struct VMUnshareFolderResult
{
	public static IObjectReference CreateMarshaler(global::WindowsUdk.Security.Isolation.VMUnshareFolderResult obj)
	{
		if ((object)obj != null)
		{
			return MarshalInspectable<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.CreateMarshaler<IUnknownVftbl>(obj, IVMUnshareFolderResultMethods.IID);
		}
		return null;
	}

	public static ObjectReferenceValue CreateMarshaler2(global::WindowsUdk.Security.Isolation.VMUnshareFolderResult obj)
	{
		return MarshalInspectable<object>.CreateMarshaler2(obj, IVMUnshareFolderResultMethods.IID);
	}

	public static nint GetAbi(IObjectReference value)
	{
		if (value != null)
		{
			return MarshalInterfaceHelper<object>.GetAbi(value);
		}
		return IntPtr.Zero;
	}

	public static global::WindowsUdk.Security.Isolation.VMUnshareFolderResult FromAbi(nint thisPtr)
	{
		return global::WindowsUdk.Security.Isolation.VMUnshareFolderResult.FromAbi(thisPtr);
	}

	public static nint FromManaged(global::WindowsUdk.Security.Isolation.VMUnshareFolderResult obj)
	{
		if ((object)obj != null)
		{
			return CreateMarshaler2(obj).Detach();
		}
		return IntPtr.Zero;
	}

	public static MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.MarshalerArray CreateMarshalerArray(global::WindowsUdk.Security.Isolation.VMUnshareFolderResult[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.CreateMarshalerArray2(array, (global::WindowsUdk.Security.Isolation.VMUnshareFolderResult o) => CreateMarshaler2(o));
	}

	public static (int length, nint data) GetAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.GetAbiArray(box);
	}

	public static global::WindowsUdk.Security.Isolation.VMUnshareFolderResult[] FromAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.FromAbiArray(box, FromAbi);
	}

	public static void CopyAbiArray(global::WindowsUdk.Security.Isolation.VMUnshareFolderResult[] array, object box)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.CopyAbiArray(array, box, FromAbi);
	}

	public static (int length, nint data) FromManagedArray(global::WindowsUdk.Security.Isolation.VMUnshareFolderResult[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.FromManagedArray(array, (global::WindowsUdk.Security.Isolation.VMUnshareFolderResult o) => FromManaged(o));
	}

	public static void DisposeMarshaler(IObjectReference value)
	{
		MarshalInspectable<object>.DisposeMarshaler(value);
	}

	public static void DisposeMarshalerArray(MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.MarshalerArray array)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMUnshareFolderResult>.DisposeMarshalerArray(array);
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

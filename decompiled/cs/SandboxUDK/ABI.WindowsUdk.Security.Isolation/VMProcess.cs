using System;
using System.ComponentModel;
using System.Runtime.InteropServices;
using WinRT;
using WinRT.Interop;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[StructLayout(LayoutKind.Sequential, Size = 1)]
[EditorBrowsable(EditorBrowsableState.Never)]
public struct VMProcess
{
	public static IObjectReference CreateMarshaler(global::WindowsUdk.Security.Isolation.VMProcess obj)
	{
		if ((object)obj != null)
		{
			return MarshalInspectable<global::WindowsUdk.Security.Isolation.VMProcess>.CreateMarshaler<IUnknownVftbl>(obj, IVMProcessMethods.IID);
		}
		return null;
	}

	public static ObjectReferenceValue CreateMarshaler2(global::WindowsUdk.Security.Isolation.VMProcess obj)
	{
		return MarshalInspectable<object>.CreateMarshaler2(obj, IVMProcessMethods.IID);
	}

	public static nint GetAbi(IObjectReference value)
	{
		if (value != null)
		{
			return MarshalInterfaceHelper<object>.GetAbi(value);
		}
		return IntPtr.Zero;
	}

	public static global::WindowsUdk.Security.Isolation.VMProcess FromAbi(nint thisPtr)
	{
		return global::WindowsUdk.Security.Isolation.VMProcess.FromAbi(thisPtr);
	}

	public static nint FromManaged(global::WindowsUdk.Security.Isolation.VMProcess obj)
	{
		if ((object)obj != null)
		{
			return CreateMarshaler2(obj).Detach();
		}
		return IntPtr.Zero;
	}

	public static MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.MarshalerArray CreateMarshalerArray(global::WindowsUdk.Security.Isolation.VMProcess[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.CreateMarshalerArray2(array, (global::WindowsUdk.Security.Isolation.VMProcess o) => CreateMarshaler2(o));
	}

	public static (int length, nint data) GetAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.GetAbiArray(box);
	}

	public static global::WindowsUdk.Security.Isolation.VMProcess[] FromAbiArray(object box)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.FromAbiArray(box, FromAbi);
	}

	public static void CopyAbiArray(global::WindowsUdk.Security.Isolation.VMProcess[] array, object box)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.CopyAbiArray(array, box, FromAbi);
	}

	public static (int length, nint data) FromManagedArray(global::WindowsUdk.Security.Isolation.VMProcess[] array)
	{
		return MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.FromManagedArray(array, (global::WindowsUdk.Security.Isolation.VMProcess o) => FromManaged(o));
	}

	public static void DisposeMarshaler(IObjectReference value)
	{
		MarshalInspectable<object>.DisposeMarshaler(value);
	}

	public static void DisposeMarshalerArray(MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.MarshalerArray array)
	{
		MarshalInterfaceHelper<global::WindowsUdk.Security.Isolation.VMProcess>.DisposeMarshalerArray(array);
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

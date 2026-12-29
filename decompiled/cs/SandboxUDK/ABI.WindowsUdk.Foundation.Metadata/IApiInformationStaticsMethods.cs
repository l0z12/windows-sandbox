using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using WinRT;

namespace ABI.WindowsUdk.Foundation.Metadata;

internal static class IApiInformationStaticsMethods
{
	public static ref readonly Guid IID
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return ref Unsafe.As<byte, Guid>(ref MemoryMarshal.GetReference(new byte[16]
			{
				34, 143, 224, 210, 211, 124, 46, 91, 179, 79,
				39, 116, 229, 4, 183, 114
			}));
		}
	}

	internal unsafe static bool IsApiContractPresent(IObjectReference _obj, string contractName, ushort majorVersion)
	{
		nint thisPtr = _obj.ThisPtr;
		byte b = 0;
		MarshalString.Pinnable p = new MarshalString.Pinnable(contractName);
		fixed (char* ptr = p)
		{
			_ = ptr;
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, ushort, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)6 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, ushort, byte*, int>))))(thisPtr, MarshalString.GetAbi(ref p), majorVersion, &b));
			GC.KeepAlive(_obj);
			return b != 0;
		}
	}

	internal unsafe static bool IsApiContractPresent(IObjectReference _obj, string contractName, ushort majorVersion, ushort breakingChangeVersion)
	{
		nint thisPtr = _obj.ThisPtr;
		byte b = 0;
		MarshalString.Pinnable p = new MarshalString.Pinnable(contractName);
		fixed (char* ptr = p)
		{
			_ = ptr;
			ExceptionHelpers.ThrowExceptionForHR(((delegate* unmanaged[Stdcall]<nint, nint, ushort, ushort, byte*, int>)(*(IntPtr*)((nint)(*(IntPtr*)thisPtr) + (nint)7 * (nint)sizeof(delegate* unmanaged[Stdcall]<nint, nint, ushort, ushort, byte*, int>))))(thisPtr, MarshalString.GetAbi(ref p), majorVersion, breakingChangeVersion, &b));
			GC.KeepAlive(_obj);
			return b != 0;
		}
	}
}

using System;
using System.Diagnostics;
using System.Runtime.InteropServices;

namespace Microsoft.Internal.PInvoke.Util;

[DebuggerDisplay("{NativeErrorCode}")]
internal class Win32Error : Exception
{
	public int NativeErrorCode { get; }

	public Win32Error()
	{
	}

	public Win32Error(string message)
		: base(message)
	{
	}

	public Win32Error(string message, Exception innerException)
		: base(message, innerException)
	{
		NativeErrorCode = Marshal.GetLastWin32Error();
	}

	public Win32Error(int error)
	{
		NativeErrorCode = error;
	}

	public Win32Error(int error, string message)
		: base(message)
	{
		NativeErrorCode = error;
	}
}

using System;
using System.CodeDom.Compiler;
using System.Diagnostics;

namespace Windows.Win32.Graphics.Gdi;

[DebuggerDisplay("{Value}")]
[GeneratedCode("Microsoft.Windows.CsWin32", "0.3.275+02bc0c298e.RR")]
internal readonly struct HRGN : IEquatable<HRGN>
{
	internal unsafe readonly void* Value;

	internal static HRGN Null => default;

	internal unsafe bool IsNull => Value == null;

	internal unsafe HRGN(void* value)
	{
		Value = value;
	}

	internal unsafe HRGN(nint value)
		: this((void*)value)
	{
	}

	public unsafe static implicit operator void*(HRGN value)
	{
		return value.Value;
	}

	public unsafe static explicit operator HRGN(void* value)
	{
		return new HRGN(value);
	}

	public unsafe static bool operator ==(HRGN left, HRGN right)
	{
		return left.Value == right.Value;
	}

	public static bool operator !=(HRGN left, HRGN right)
	{
		return !(left == right);
	}

	public unsafe bool Equals(HRGN other)
	{
		return Value == other.Value;
	}

	public override bool Equals(object obj)
	{
		if (obj is HRGN other)
		{
			return Equals(other);
		}
		return false;
	}

	public unsafe override int GetHashCode()
	{
		return (int)Value;
	}

	public unsafe override string ToString()
	{
		return $"0x{(nuint)Value:x}";
	}

	public unsafe static implicit operator nint(HRGN value)
	{
		return new IntPtr(value.Value);
	}

	public unsafe static explicit operator HRGN(nint value)
	{
		return new HRGN(((IntPtr)value).ToPointer());
	}

	public unsafe static explicit operator HRGN(nuint value)
	{
		return new HRGN(((UIntPtr)value).ToPointer());
	}

	public unsafe static implicit operator HGDIOBJ(HRGN value)
	{
		return new HGDIOBJ(value.Value);
	}
}

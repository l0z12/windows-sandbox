using System;
using System.CodeDom.Compiler;

namespace Windows.Win32.System.Diagnostics.Debug;

[Flags]
[GeneratedCode("Microsoft.Windows.CsWin32", "0.3.275+02bc0c298e.RR")]
internal enum FORMAT_MESSAGE_OPTIONS : uint
{
	FORMAT_MESSAGE_ALLOCATE_BUFFER = 0x100u,
	FORMAT_MESSAGE_ARGUMENT_ARRAY = 0x2000u,
	FORMAT_MESSAGE_FROM_HMODULE = 0x800u,
	FORMAT_MESSAGE_FROM_STRING = 0x400u,
	FORMAT_MESSAGE_FROM_SYSTEM = 0x1000u,
	FORMAT_MESSAGE_IGNORE_INSERTS = 0x200u
}

using System;
using System.CodeDom.Compiler;

namespace Windows.Win32.Graphics.Gdi;

[Flags]
[GeneratedCode("Microsoft.Windows.CsWin32", "0.3.275+02bc0c298e.RR")]
internal enum REDRAW_WINDOW_FLAGS : uint
{
	RDW_INVALIDATE = 1u,
	RDW_INTERNALPAINT = 2u,
	RDW_ERASE = 4u,
	RDW_VALIDATE = 8u,
	RDW_NOINTERNALPAINT = 0x10u,
	RDW_NOERASE = 0x20u,
	RDW_NOCHILDREN = 0x40u,
	RDW_ALLCHILDREN = 0x80u,
	RDW_UPDATENOW = 0x100u,
	RDW_ERASENOW = 0x200u,
	RDW_FRAME = 0x400u,
	RDW_NOFRAME = 0x800u
}

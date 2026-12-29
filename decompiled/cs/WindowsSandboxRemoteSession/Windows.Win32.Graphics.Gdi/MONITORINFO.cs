using System.CodeDom.Compiler;
using Windows.Win32.Foundation;

namespace Windows.Win32.Graphics.Gdi;

[GeneratedCode("Microsoft.Windows.CsWin32", "0.3.275+02bc0c298e.RR")]
internal struct MONITORINFO
{
	internal uint cbSize;

	internal RECT rcMonitor;

	internal RECT rcWork;

	internal uint dwFlags;
}

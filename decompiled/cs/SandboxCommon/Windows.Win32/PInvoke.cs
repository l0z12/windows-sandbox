using System.CodeDom.Compiler;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Runtime.Versioning;
using Windows.Win32.Foundation;

namespace Windows.Win32;

[GeneratedCode("Microsoft.Windows.CsWin32", "0.3.275+02bc0c298e.RR")]
internal static class PInvoke
{
	[SupportedOSPlatform("windows6.0.6000")]
	[OverloadResolutionPriority(1)]
	internal unsafe static HRESULT SLGetWindowsInformationDWORD(string pwszValueName, out uint pdwValue)
	{
		fixed (uint* pdwValue2 = &pdwValue)
		{
			fixed (char* ptr = pwszValueName)
			{
				return SLGetWindowsInformationDWORD(ptr, pdwValue2);
			}
		}
	}

	[DllImport("SLC.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows6.0.6000")]
	internal unsafe static extern HRESULT SLGetWindowsInformationDWORD(PCWSTR pwszValueName, uint* pdwValue);
}

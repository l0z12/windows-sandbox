using System.Runtime.InteropServices;
using Windows.Foundation;
using Windows.Win32;
using Windows.Win32.Foundation;
using Windows.Win32.UI.WindowsAndMessaging;

namespace SandboxRdp.RemoteSession;

internal static class AxHelpers
{
	[DllImport("Atl.dll", CharSet = CharSet.Unicode, SetLastError = true)]
	private static extern bool AtlAxWinInit();

	[DllImport("Atl.dll", CharSet = CharSet.Unicode, SetLastError = true)]
	private static extern HRESULT AtlAxGetControl(nint hWnd, [MarshalAs(UnmanagedType.IUnknown)] out object o);

	internal unsafe static HWND InitAxChildWindow(HWND hwnd, string axElementGuid, Rect initialSizeAndPos)
	{
		AtlAxWinInit();
		HWND hWND = PInvoke.CreateWindowEx(WINDOW_EX_STYLE.WS_EX_LAYERED | WINDOW_EX_STYLE.WS_EX_COMPOSITED, "AtlAxWin", "{" + axElementGuid + "}", WINDOW_STYLE.WS_CHILD | WINDOW_STYLE.WS_VISIBLE, (int)initialSizeAndPos.X, (int)initialSizeAndPos.Y, (int)initialSizeAndPos.Width, (int)initialSizeAndPos.Height, hwnd, null, null, null);
		if (hWND == HWND.Null)
		{
			Marshal.ThrowExceptionForHR(Marshal.GetHRForLastWin32Error());
		}
		return hWND;
	}

	internal static object GetAxObjectForWindow(HWND hwnd)
	{
		Marshal.ThrowExceptionForHR(AtlAxGetControl((nint)hwnd, out var o));
		return o;
	}
}

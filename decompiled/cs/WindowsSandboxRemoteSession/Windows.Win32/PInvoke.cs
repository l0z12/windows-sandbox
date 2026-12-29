using System;
using System.CodeDom.Compiler;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Runtime.Versioning;
using Windows.Win32.Foundation;
using Windows.Win32.Graphics.Gdi;
using Windows.Win32.System.Diagnostics.Debug;
using Windows.Win32.UI.WindowsAndMessaging;

namespace Windows.Win32;

[GeneratedCode("Microsoft.Windows.CsWin32", "0.3.275+02bc0c298e.RR")]
internal static class PInvoke
{
	[DllImport("GDI32.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL DeleteObject(HGDIOBJ ho);

	[DllImport("KERNEL32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL CloseHandle(HANDLE hObject);

	[DllImport("KERNEL32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.1.2600")]
	internal static extern BOOL FreeLibrary(HMODULE hLibModule);

	[SupportedOSPlatform("windows5.1.2600")]
	[OverloadResolutionPriority(1)]
	internal unsafe static uint FormatMessage(FORMAT_MESSAGE_OPTIONS dwFlags, [Optional] void* lpSource, uint dwMessageId, uint dwLanguageId, Span<char> lpBuffer, uint nSize, in sbyte* Arguments)
	{
		fixed (sbyte** arguments = &Arguments)
		{
			fixed (char* ptr = lpBuffer)
			{
				return FormatMessage(dwFlags, lpSource, dwMessageId, dwLanguageId, ptr, nSize, arguments);
			}
		}
	}

	[DllImport("KERNEL32.dll", EntryPoint = "FormatMessageW", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.1.2600")]
	internal unsafe static extern uint FormatMessage(FORMAT_MESSAGE_OPTIONS dwFlags, [Optional] void* lpSource, uint dwMessageId, uint dwLanguageId, PWSTR lpBuffer, uint nSize, [Optional] sbyte** Arguments);

	[SupportedOSPlatform("windows6.0.6000")]
	[OverloadResolutionPriority(1)]
	internal unsafe static BOOL GetPhysicallyInstalledSystemMemory(out ulong TotalMemoryInKilobytes)
	{
		fixed (ulong* totalMemoryInKilobytes = &TotalMemoryInKilobytes)
		{
			return GetPhysicallyInstalledSystemMemory(totalMemoryInKilobytes);
		}
	}

	[DllImport("KERNEL32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows6.0.6000")]
	internal unsafe static extern BOOL GetPhysicallyInstalledSystemMemory(ulong* TotalMemoryInKilobytes);

	internal static HRESULT HRESULT_FROM_WIN32(WIN32_ERROR error)
	{
		return new HRESULT((int)((error == WIN32_ERROR.NO_ERROR) ? error : ((error & (WIN32_ERROR)0xFFFFu) | (WIN32_ERROR)0x80070000u)));
	}

	[DllImport("USER32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL DestroyMenu(HMENU hMenu);

	[SupportedOSPlatform("windows5.0")]
	[OverloadResolutionPriority(1)]
	internal unsafe static HWND CreateWindowEx(WINDOW_EX_STYLE dwExStyle, [Optional] string lpClassName, [Optional] string lpWindowName, WINDOW_STYLE dwStyle, int X, int Y, int nWidth, int nHeight, [Optional] HWND hWndParent, [Optional] SafeHandle hMenu, [Optional] SafeHandle hInstance, [Optional] void* lpParam)
	{
		bool success = false;
		bool success2 = false;
		try
		{
			fixed (char* ptr = lpWindowName)
			{
				fixed (char* ptr2 = lpClassName)
				{
					HMENU hMenu2;
					if (hMenu != null)
					{
						hMenu.DangerousAddRef(ref success);
						hMenu2 = (HMENU)hMenu.DangerousGetHandle();
					}
					else
					{
						hMenu2 = (HMENU)new IntPtr(0L);
					}
					HINSTANCE hInstance2;
					if (hInstance != null)
					{
						hInstance.DangerousAddRef(ref success2);
						hInstance2 = (HINSTANCE)hInstance.DangerousGetHandle();
					}
					else
					{
						hInstance2 = (HINSTANCE)new IntPtr(0L);
					}
					return CreateWindowEx(dwExStyle, ptr2, ptr, dwStyle, X, Y, nWidth, nHeight, hWndParent, hMenu2, hInstance2, lpParam);
				}
			}
		}
		finally
		{
			if (success)
			{
				hMenu.DangerousRelease();
			}
			if (success2)
			{
				hInstance.DangerousRelease();
			}
		}
	}

	[DllImport("USER32.dll", EntryPoint = "CreateWindowExW", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal unsafe static extern HWND CreateWindowEx(WINDOW_EX_STYLE dwExStyle, [Optional] PCWSTR lpClassName, [Optional] PCWSTR lpWindowName, WINDOW_STYLE dwStyle, int X, int Y, int nWidth, int nHeight, [Optional] HWND hWndParent, [Optional] HMENU hMenu, [Optional] HINSTANCE hInstance, [Optional] void* lpParam);

	[DllImport("USER32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL SetWindowPos(HWND hWnd, [Optional] HWND hWndInsertAfter, int X, int Y, int cx, int cy, SET_WINDOW_POS_FLAGS uFlags);

	[DllImport("USER32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL SetLayeredWindowAttributes(HWND hwnd, COLORREF crKey, byte bAlpha, LAYERED_WINDOW_ATTRIBUTES_FLAGS dwFlags);

	[DllImport("USER32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL DestroyWindow(HWND hWnd);

	[SupportedOSPlatform("windows5.0")]
	[OverloadResolutionPriority(1)]
	internal unsafe static BOOL GetWindowRect(HWND hWnd, out RECT lpRect)
	{
		fixed (RECT* lpRect2 = &lpRect)
		{
			return GetWindowRect(hWnd, lpRect2);
		}
	}

	[DllImport("USER32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal unsafe static extern BOOL GetWindowRect(HWND hWnd, RECT* lpRect);

	[SupportedOSPlatform("windows5.0")]
	[OverloadResolutionPriority(1)]
	internal unsafe static BOOL RedrawWindow([Optional] HWND hWnd, [Optional] RECT? lprcUpdate, [Optional] SafeHandle hrgnUpdate, REDRAW_WINDOW_FLAGS flags)
	{
		bool success = false;
		try
		{
			RECT valueOrDefault = lprcUpdate.GetValueOrDefault();
			HRGN hrgnUpdate2;
			if (hrgnUpdate != null)
			{
				hrgnUpdate.DangerousAddRef(ref success);
				hrgnUpdate2 = (HRGN)hrgnUpdate.DangerousGetHandle();
			}
			else
			{
				hrgnUpdate2 = (HRGN)new IntPtr(0L);
			}
			return RedrawWindow(hWnd, lprcUpdate.HasValue ? (&valueOrDefault) : null, hrgnUpdate2, flags);
		}
		finally
		{
			if (success)
			{
				hrgnUpdate.DangerousRelease();
			}
		}
	}

	[DllImport("USER32.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal unsafe static extern BOOL RedrawWindow([Optional] HWND hWnd, [Optional] RECT* lprcUpdate, [Optional] HRGN hrgnUpdate, REDRAW_WINDOW_FLAGS flags);

	[DllImport("USER32.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows10.0.14393")]
	internal static extern uint GetDpiForWindow(HWND hwnd);

	[DllImport("USER32.dll", EntryPoint = "SendMessageW", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern LRESULT SendMessage(HWND hWnd, uint Msg, [Optional] WPARAM wParam, [Optional] LPARAM lParam);

	[DllImport("USER32.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL SetForegroundWindow(HWND hWnd);

	[DllImport("USER32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL CloseWindow(HWND hWnd);

	[DllImport("USER32.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern BOOL ShowWindow(HWND hWnd, SHOW_WINDOW_CMD nCmdShow);

	[DllImport("USER32.dll", ExactSpelling = true, SetLastError = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern HWND SetFocus([Optional] HWND hWnd);

	[DllImport("USER32.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern int GetSystemMetrics(SYSTEM_METRICS_INDEX nIndex);

	[DllImport("USER32.dll", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal static extern HMONITOR MonitorFromWindow(HWND hwnd, MONITOR_FROM_FLAGS dwFlags);

	[SupportedOSPlatform("windows5.0")]
	[OverloadResolutionPriority(1)]
	internal unsafe static BOOL GetMonitorInfo(HMONITOR hMonitor, ref MONITORINFO lpmi)
	{
		fixed (MONITORINFO* lpmi2 = &lpmi)
		{
			return GetMonitorInfo(hMonitor, lpmi2);
		}
	}

	[DllImport("USER32.dll", EntryPoint = "GetMonitorInfoW", ExactSpelling = true)]
	[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
	[SupportedOSPlatform("windows5.0")]
	internal unsafe static extern BOOL GetMonitorInfo(HMONITOR hMonitor, MONITORINFO* lpmi);
}

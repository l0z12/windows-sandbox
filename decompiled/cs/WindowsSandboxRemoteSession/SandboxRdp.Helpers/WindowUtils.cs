using System;
using Microsoft.UI;
using Microsoft.UI.Windowing;
using Windows.Foundation;
using Windows.Graphics;
using Windows.Win32;
using Windows.Win32.Foundation;

namespace SandboxRdp.Helpers;

public static class WindowUtils
{
	private const double DefaultDeviceDPI = 96.0;

	private const double MillimetersPerInch = 25.4;

	private const double WindowSizeRatio = 0.8;

	private const int TitleBarHeight = 32;

	internal static double GetScaleFactorForWindow(HWND hwnd)
	{
		return (double)PInvoke.GetDpiForWindow(hwnd) / 96.0;
	}

	internal static Rect ScaleRectForWindowDpi(Rect r, HWND hwnd)
	{
		double scaleFactorForWindow = GetScaleFactorForWindow(hwnd);
		return new Rect(r.X * scaleFactorForWindow, r.Y * scaleFactorForWindow, r.Width * scaleFactorForWindow, r.Height * scaleFactorForWindow);
	}

	internal static Rect ScaleRect(Rect r, double scale)
	{
		return new Rect(r.X * scale, r.Y * scale, r.Width * scale, r.Height * scale);
	}

	internal static double PixelsToMM(double pixels, uint dpi)
	{
		return pixels / (double)dpi * 25.4;
	}

	public static RectInt32 ScaleRectInt32(Rect bounds, double scale)
	{
		return new RectInt32((int)Math.Round(bounds.X * scale), (int)Math.Round(bounds.Y * scale), (int)Math.Round(bounds.Width * scale), (int)Math.Round(bounds.Height * scale));
	}

	internal static DisplayArea GetDisplayAreaForWindow(HWND hwnd)
	{
		return DisplayArea.GetFromWindowId(Win32Interop.GetWindowIdFromWindow((nint)hwnd), DisplayAreaFallback.Nearest);
	}

	internal static RectInt32 GetInitialWindowRect(WindowId windowId)
	{
		RectInt32 outerBounds = DisplayArea.GetFromWindowId(windowId, DisplayAreaFallback.Nearest).OuterBounds;
		int width = (int)((double)outerBounds.Width * 0.8);
		int height = (int)((double)outerBounds.Height * 0.8);
		int x = (int)((double)outerBounds.X + (double)outerBounds.Width * 0.19999999999999996 / 2.0);
		int y = (int)((double)outerBounds.Y + (double)outerBounds.Height * 0.19999999999999996 / 2.0);
		return new RectInt32(x, y, width, height);
	}

	internal static int GetInitialDesktopWidth(HWND hwnd)
	{
		return (int)((double)GetDisplayAreaForWindow(hwnd).OuterBounds.Width * 0.8);
	}

	internal static int GetInitialDesktopHeight(HWND hwnd)
	{
		DisplayArea displayAreaForWindow = GetDisplayAreaForWindow(hwnd);
		double scaleFactorForWindow = GetScaleFactorForWindow(hwnd);
		return (int)((double)displayAreaForWindow.OuterBounds.Height * 0.8) - (int)(32.0 * scaleFactorForWindow);
	}
}

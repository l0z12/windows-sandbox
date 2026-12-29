using Windows.Win32.Foundation;

namespace Windows.Win32;

internal static class PInvoke
{
	internal static HRESULT HRESULT_FROM_WIN32(WIN32_ERROR error)
	{
		return new HRESULT((int)((error == WIN32_ERROR.NO_ERROR) ? error : ((error & (WIN32_ERROR)0xFFFFu) | (WIN32_ERROR)0x80070000u)));
	}
}

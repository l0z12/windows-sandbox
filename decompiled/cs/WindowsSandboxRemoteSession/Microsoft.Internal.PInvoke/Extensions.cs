namespace Microsoft.Internal.PInvoke;

internal static class Extensions
{
	internal static bool RequiresSessionChange(this Win32.FEATURE_CHANGE_TIME changeTime)
	{
		if (!changeTime.HasFlag(Win32.FEATURE_CHANGE_TIME.FEATURE_CHANGE_TIME_REBOOT) && !changeTime.HasFlag(Win32.FEATURE_CHANGE_TIME.FEATURE_CHANGE_TIME_SESSION))
		{
			return changeTime.HasFlag(Win32.FEATURE_CHANGE_TIME.FEATURE_CHANGE_TIME_MODULE_RELOAD);
		}
		return true;
	}
}

using System.Threading;

namespace Microsoft.Internal.PInvoke.Util;

internal static class InterlockedHelper
{
	internal static bool CompareExchange(ref long obj, ref long expected, long desired)
	{
		long num = Interlocked.CompareExchange(ref obj, desired, expected);
		if (num == expected)
		{
			return true;
		}
		expected = num;
		return false;
	}

	internal static bool CompareExchange(ref int obj, ref int expected, int desired)
	{
		int num = Interlocked.CompareExchange(ref obj, desired, expected);
		if (num == expected)
		{
			return true;
		}
		expected = num;
		return false;
	}
}

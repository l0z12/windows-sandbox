using System;
using System.Threading;
using System.Threading.Tasks;

namespace SandboxCommon.Extensions;

public static class AutoResetEventExtensions
{
	public static Task<bool> WaitOneAsync(this EventWaitHandle eventWait, TimeSpan timeout)
	{
		return Task.Run(() => eventWait.WaitOne(timeout) ? true : false);
	}

	public static Task<bool> WaitOneAsync(this EventWaitHandle eventWait)
	{
		return Task.Run(() => eventWait.WaitOne() ? true : false);
	}
}

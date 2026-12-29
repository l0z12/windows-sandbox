using System;
using Microsoft.Extensions.Hosting;

namespace SandboxCommon.Extensions;

public static class IHostExtensions
{
	public static T GetService<T>(this IHost host) where T : class
	{
		if (!(host.Services.GetService(typeof(T)) is T result))
		{
			throw new ArgumentException($"{typeof(T)} needs to be registered in ConfigureServices.");
		}
		return result;
	}
}

using System;
using System.Collections.Generic;
using System.Linq;

namespace SandboxCommon.Extensions;

public static class IEnumerableExtensions
{
	public static void ForEach<T>(this IEnumerable<T> source, Action<T> action)
	{
		foreach (T item in source)
		{
			action(item);
		}
	}

	public static IEnumerable<string> ToStrings<T>(this IEnumerable<T> source)
	{
		return source.Select((T network) => network.ToString());
	}

	public static string Join(this IEnumerable<string> source, string separator)
	{
		return string.Join(separator, source);
	}
}

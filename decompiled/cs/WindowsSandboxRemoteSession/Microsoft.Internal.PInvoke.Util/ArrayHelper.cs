using System;
using System.Runtime.CompilerServices;

namespace Microsoft.Internal.PInvoke.Util;

internal static class ArrayHelper
{
	private static class EmptyArray<T>
	{
		private static readonly T[] EmptyValue = Array.Empty<T>();

		public static T[] Value
		{
			[MethodImpl(MethodImplOptions.AggressiveInlining)]
			get
			{
				return EmptyValue;
			}
		}
	}

	[MethodImpl(MethodImplOptions.AggressiveInlining)]
	internal static T[] Empty<T>()
	{
		return EmptyArray<T>.Value;
	}
}

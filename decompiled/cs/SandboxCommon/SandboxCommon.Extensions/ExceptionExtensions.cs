using System;
using System.Collections.Generic;

namespace SandboxCommon.Extensions;

internal static class ExceptionExtensions
{
	public static IEnumerable<Exception> GetInnerExceptions(this Exception ex)
	{
		for (Exception innerException = ex?.InnerException; innerException != null; innerException = innerException.InnerException)
		{
			yield return innerException;
		}
	}
}

using System;
using System.Diagnostics.Tracing;

namespace SandboxCommon.Telemetry;

[EventData]
internal sealed class ExceptionEventData
{
	public string Name { get; }

	public string Message { get; }

	public string StackTrace { get; }

	public ExceptionEventData(Exception ex)
	{
		Name = ex.GetType().ToString();
		Message = ex.Message;
		StackTrace = ex.StackTrace;
	}
}

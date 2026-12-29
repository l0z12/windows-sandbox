using System;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

internal sealed class StartProcessInVMActivity : Activity
{
	public StartProcessInVMActivity(Guid relatedActivityId)
		: base("StartProcessInVM", relatedActivityId)
	{
	}

	public void Start(string sandboxSessionId, string command)
	{
		ActivitySource.Start(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			SandboxSessionId = sandboxSessionId,
			Command = command
		});
	}

	public void Stop(int hresult, int exitCode)
	{
		ActivitySource.Stop(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			HResult = hresult,
			ExitCode = exitCode
		});
	}
}

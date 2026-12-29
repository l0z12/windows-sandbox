using System;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

internal sealed class StartVMActivity : Activity
{
	public StartVMActivity(Guid relatedActivityId)
		: base("StartVM", relatedActivityId)
	{
	}

	public void Start()
	{
		ActivitySource.Start();
	}

	public void Stop(int hresult, Guid sandboxSessionId, Guid containerId)
	{
		ActivitySource.Stop(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			HResult = hresult,
			SandboxSessionId = sandboxSessionId.ToString(),
			ContainerId = containerId.ToString()
		});
	}
}

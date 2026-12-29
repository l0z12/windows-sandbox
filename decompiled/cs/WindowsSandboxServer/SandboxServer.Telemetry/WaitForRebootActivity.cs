using System;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

internal sealed class WaitForRebootActivity : Activity
{
	public WaitForRebootActivity(Guid relatedActivityId)
		: base("WaitForReboot", relatedActivityId)
	{
	}

	public void Start(string sandboxSessionId, string containerId)
	{
		ActivitySource.Start(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			SandboxSessionId = sandboxSessionId,
			ContainerId = containerId
		});
	}

	public void Stop(int hresult, string newContainerId)
	{
		ActivitySource.Stop(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			HResult = hresult,
			NewContainerId = newContainerId
		});
	}
}

using System;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

internal sealed class GetTerminateReasonActivity : Activity
{
	public GetTerminateReasonActivity(Guid relatedActivityId)
		: base("GetTerminateReason", relatedActivityId)
	{
	}

	public void Start(string sandboxSessionId)
	{
		ActivitySource.Start(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			SandboxSessionId = sandboxSessionId
		});
	}

	public void Stop(int hresult, int terminateReason)
	{
		ActivitySource.Stop(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			HResult = hresult,
			TerminateReason = terminateReason
		});
	}
}

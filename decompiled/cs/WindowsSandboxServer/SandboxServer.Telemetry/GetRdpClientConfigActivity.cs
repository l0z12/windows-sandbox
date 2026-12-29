using System;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

internal sealed class GetRdpClientConfigActivity : Activity
{
	public GetRdpClientConfigActivity(Guid relatedActivityId)
		: base("GetRdpClientConfig", relatedActivityId)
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

	public void Stop(int hresult)
	{
		ActivitySource.StopWithHResult(hresult);
	}
}

using System;
using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

internal sealed class EnumerateActivity : Activity
{
	public EnumerateActivity(Guid relatedActivityId)
		: base("EnumerateVMs", relatedActivityId)
	{
	}

	public void Start()
	{
		ActivitySource.Start();
	}

	public void Stop(int hresult)
	{
		ActivitySource.StopWithHResult(hresult);
	}
}

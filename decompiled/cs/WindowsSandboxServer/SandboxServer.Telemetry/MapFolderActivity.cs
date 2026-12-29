using System;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

internal sealed class MapFolderActivity : Activity
{
	public MapFolderActivity(Guid relatedActivityId)
		: base("MapFolder", relatedActivityId)
	{
	}

	public void Start(string sandboxSessionId, bool allowWrite)
	{
		ActivitySource.Start(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			SandboxSessionId = sandboxSessionId,
			AllowWrite = allowWrite
		});
	}

	public void Stop(int hresult)
	{
		ActivitySource.StopWithHResult(hresult);
	}
}

using SandboxCommon.Telemetry;

namespace SandboxServer.Telemetry;

public sealed class SandboxServerActivity : Activity
{
	public SandboxServerActivity()
		: base("SandboxServer")
	{
	}

	public void Start()
	{
		ActivitySource.Start();
	}

	public void Stop(int result = 0)
	{
		ActivitySource.StopWithHResult(result);
	}
}

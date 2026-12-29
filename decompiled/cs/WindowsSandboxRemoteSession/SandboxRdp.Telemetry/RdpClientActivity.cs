using SandboxCommon.Telemetry;

namespace SandboxRdp.Telemetry;

internal sealed class RdpClientActivity : Activity
{
	public RdpClientActivity()
		: base("RdpClient")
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

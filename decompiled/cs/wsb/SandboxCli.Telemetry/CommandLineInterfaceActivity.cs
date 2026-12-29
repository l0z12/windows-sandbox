using SandboxCommon.Telemetry;

namespace SandboxCli.Telemetry;

public class CommandLineInterfaceActivity : Activity
{
	public CommandLineInterfaceActivity()
		: base("CommandLineInterface")
	{
	}

	public void Start()
	{
		ActivitySource.Start();
	}

	public void Stop(int result)
	{
		ActivitySource.StopWithHResult(result);
	}
}

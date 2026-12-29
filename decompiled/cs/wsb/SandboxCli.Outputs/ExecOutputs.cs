using System.Globalization;
using SandboxCommon.Strings;

namespace SandboxCli.Outputs;

public sealed class ExecOutputs : Outputs<ExecOutputs>
{
	public int ExitCode { get; set; }

	public ExecOutputs(int exitCode)
	{
		ExitCode = exitCode;
	}

	public override string ToString()
	{
		string processExitCode = Resources.ProcessExitCode;
		return string.Format(CultureInfo.CurrentCulture, processExitCode, ExitCode);
	}
}

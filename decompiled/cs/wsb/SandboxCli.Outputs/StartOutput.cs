using System;
using SandboxCommon.Strings;

namespace SandboxCli.Outputs;

public sealed class StartOutput : Outputs<StartOutput>
{
	public Guid Id { get; set; }

	public StartOutput(Guid id)
	{
		Id = id;
	}

	public override string ToString()
	{
		return Resources.StartedSuccessfully + Environment.NewLine + $"Id: {Id}";
	}
}

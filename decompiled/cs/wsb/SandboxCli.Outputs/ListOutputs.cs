using System;
using System.Collections.Generic;
using System.Linq;
using SandboxCommon.Extensions;

namespace SandboxCli.Outputs;

public sealed class ListOutputs : Outputs<ListOutputs>
{
	public IEnumerable<WindowsSandboxEnvironments> WindowsSandboxEnvironments { get; set; }

	public ListOutputs(IEnumerable<string> sandboxIds)
	{
		WindowsSandboxEnvironments = sandboxIds.Select((string id) => new WindowsSandboxEnvironments(id));
	}

	public override string ToString()
	{
		return WindowsSandboxEnvironments.ToStrings().Join(Environment.NewLine);
	}
}

using System.Diagnostics.Tracing;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;
using WindowsUdk.Security.Isolation;

namespace SandboxServer.Telemetry;

public sealed class SandboxVMActivity : Activity
{
	public SandboxVMActivity()
		: base("SandboxVM")
	{
	}

	public void VMTerminatedReasonChanged(string sandboxId, string containerId, VMTerminatedReason reason)
	{
		var data = new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			SandboxId = sandboxId,
			ContainerId = containerId,
			Reason = reason
		};
		EventSourceOptions options = new EventSourceOptions
		{
			Keywords = (EventKeywords)35184372088832L,
			Level = EventLevel.Informational,
			Opcode = EventOpcode.Info
		};
		ActivitySource.WriteEvent("VMTerminatedReasonChanged", data, options);
	}
}

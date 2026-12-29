using System.Diagnostics.Tracing;
using Microsoft.Diagnostics.Telemetry;

namespace SandboxCommon.Telemetry;

[EventSource(Guid = "1726c8ec-0d47-5694-2771-36e5427e03c7", Name = "Microsoft.Windows.Containers.WindowsSandbox")]
internal sealed class WindowsSandboxEventSource : EventSource
{
	public WindowsSandboxEventSource()
		: base(EventSourceSettings.EtwSelfDescribingEventFormat, TelemetryEventSource.MicrosoftTelemetryTraits)
	{
	}
}

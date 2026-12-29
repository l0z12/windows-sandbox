using System.Diagnostics.Tracing;

namespace Microsoft.Diagnostics.Telemetry;

public class TelemetryEventSource : EventSource
{
	public const EventKeywords Reserved44Keyword = (EventKeywords)17592186044416L;

	public const EventKeywords TelemetryKeyword = (EventKeywords)35184372088832L;

	public const EventKeywords MeasuresKeyword = (EventKeywords)70368744177664L;

	public const EventKeywords CriticalDataKeyword = (EventKeywords)140737488355328L;

	public const EventTags CostDeferredLatency = (EventTags)262144;

	public const EventTags CoreData = (EventTags)524288;

	public const EventTags InjectXToken = (EventTags)1048576;

	public const EventTags RealtimeLatency = (EventTags)2097152;

	public const EventTags NormalLatency = (EventTags)4194304;

	public const EventTags CriticalPersistence = (EventTags)8388608;

	public const EventTags NormalPersistence = (EventTags)16777216;

	public const EventTags DropPii = (EventTags)33554432;

	public const EventTags HashPii = (EventTags)67108864;

	public const EventTags MarkPii = (EventTags)134217728;

	public const EventFieldTags DropPiiField = (EventFieldTags)67108864;

	public const EventFieldTags HashPiiField = (EventFieldTags)134217728;

	internal static readonly string[] MicrosoftTelemetryTraits = new string[2] { "ETW_GROUP", "{4f50731a-89cf-4782-b3e0-dce8c90476ba}" };

	internal static readonly string[] WindowsCoreTelemetryTraits = new string[2] { "ETW_GROUP", "{c7de053a-0c2e-4a44-91a2-5222ec2ecdf1}" };

	public TelemetryEventSource(string eventSourceName)
		: base(eventSourceName, EventSourceSettings.EtwSelfDescribingEventFormat, MicrosoftTelemetryTraits)
	{
	}

	protected TelemetryEventSource()
		: base(EventSourceSettings.EtwSelfDescribingEventFormat, MicrosoftTelemetryTraits)
	{
	}

	public TelemetryEventSource(string eventSourceName, TelemetryGroup telemetryGroup)
		: base(eventSourceName, EventSourceSettings.EtwSelfDescribingEventFormat, (telemetryGroup == TelemetryGroup.WindowsCoreTelemetry) ? WindowsCoreTelemetryTraits : MicrosoftTelemetryTraits)
	{
	}

	public static EventSourceOptions TelemetryOptions()
	{
		return new EventSourceOptions
		{
			Keywords = (EventKeywords)35184372088832L
		};
	}

	public static EventSourceOptions MeasuresOptions()
	{
		return new EventSourceOptions
		{
			Keywords = (EventKeywords)70368744177664L
		};
	}
}

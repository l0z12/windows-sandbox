using System;
using System.Collections.Generic;
using System.Diagnostics.Tracing;
using System.Linq;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Extensions;

namespace SandboxCommon.Telemetry;

public sealed class TelemetryActivitySource : IDisposable
{
	private Guid id = Guid.NewGuid();

	private ActivityState state;

	private WindowsSandboxEventSource eventSource = new WindowsSandboxEventSource();

	private Guid relatedId;

	private static EventSourceOptions stopOptions = new EventSourceOptions
	{
		Keywords = (EventKeywords)70368744177664L,
		Level = EventLevel.Informational,
		Opcode = EventOpcode.Stop
	};

	private static EventSourceOptions startOptions = new EventSourceOptions
	{
		Keywords = (EventKeywords)70368744177664L,
		Level = EventLevel.Informational,
		Opcode = EventOpcode.Start
	};

	private static EventSourceOptions infoOption = new EventSourceOptions
	{
		Keywords = (EventKeywords)70368744177664L,
		Level = EventLevel.Informational,
		Opcode = EventOpcode.Info
	};

	private static EventSourceOptions errorOption = new EventSourceOptions
	{
		Keywords = (EventKeywords)35184372088832L,
		Level = EventLevel.Error,
		Opcode = EventOpcode.Info
	};

	public string Name { get; }

	public Guid Id => id;

	public bool IsRunning => state == ActivityState.Started;

	public TelemetryActivitySource(string activityName)
	{
		Name = activityName;
		relatedId = id;
	}

	public TelemetryActivitySource(string activityName, Guid relatedActivityId)
		: this(activityName)
	{
		if (relatedId != Guid.Empty)
		{
			relatedId = relatedActivityId;
		}
	}

	public TelemetryActivitySource(string activityName, TelemetryActivitySource relatedActivity)
		: this(activityName, relatedActivity.id)
	{
		relatedId = relatedActivity.relatedId;
	}

	public void SetRelatedActivity(TelemetryActivitySource relatedActivity)
	{
		if (state == ActivityState.Started)
		{
			throw new InvalidOperationException("Activity has already been started");
		}
		relatedId = relatedActivity.id;
	}

	public void Start<T>(T data)
	{
		eventSource.Write(Name, ref startOptions, ref id, ref relatedId, ref data);
		state = ActivityState.Started;
	}

	public void Start()
	{
		var data = new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance
		};
		eventSource.Write(Name, ref startOptions, ref id, ref relatedId, ref data);
		state = ActivityState.Started;
	}

	public void Stop<T>(T data)
	{
		eventSource.Write(Name, ref stopOptions, ref id, ref relatedId, ref data);
		state = ActivityState.Stopped;
	}

	public void Stop()
	{
		StopWithHResult(0);
	}

	public void StopWithHResult(int hresult)
	{
		var data = new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			HResult = hresult
		};
		eventSource.Write(Name, ref stopOptions, ref id, ref relatedId, ref data);
		state = ActivityState.Stopped;
	}

	public void WriteEvent<T>(string eventName, T data, EventSourceOptions options)
	{
		eventSource.Write(eventName, ref options, ref id, ref relatedId, ref data);
	}

	public void WriteEvent<T>(string eventName, T data)
	{
		eventSource.Write(eventName, ref infoOption, ref id, ref relatedId, ref data);
	}

	public void WriteEvent(string eventName)
	{
		var data = new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance
		};
		eventSource.Write(eventName, ref infoOption, ref id, ref relatedId, ref data);
	}

	public void WriteError<T>(T data)
	{
		eventSource.Write("ActivityError", ref errorOption, ref id, ref relatedId, ref data);
	}

	public void WriteError(Exception ex)
	{
		ExceptionEventData exception = new ExceptionEventData(ex);
		IEnumerable<ExceptionEventData> innerExceptions = from e in ex.GetInnerExceptions()
			select new ExceptionEventData(e);
		var data = new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			Exception = exception,
			InnerExceptions = innerExceptions
		};
		eventSource.Write("ActivityError", ref errorOption, ref id, ref relatedId, ref data);
	}

	public void Dispose()
	{
		if (state == ActivityState.Started)
		{
			Stop();
		}
		eventSource.Dispose();
		GC.SuppressFinalize(this);
	}
}

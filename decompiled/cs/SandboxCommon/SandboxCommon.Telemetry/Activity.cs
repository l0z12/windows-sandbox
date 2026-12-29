using System;

namespace SandboxCommon.Telemetry;

public class Activity : IDisposable
{
	private bool disposed;

	public Guid Id => ActivitySource.Id;

	public bool IsRunning => ActivitySource.IsRunning;

	protected TelemetryActivitySource ActivitySource { get; }

	public Activity(string activityName)
	{
		ActivitySource = new TelemetryActivitySource(activityName);
	}

	public Activity(string activityName, Guid relatedActivityId)
	{
		ActivitySource = new TelemetryActivitySource(activityName, relatedActivityId);
	}

	public Activity(string activityName, TelemetryActivitySource relatedActivity)
	{
		ActivitySource = new TelemetryActivitySource(activityName, relatedActivity);
	}

	public static implicit operator TelemetryActivitySource(Activity activity)
	{
		return activity.ActivitySource;
	}

	public void ActivityError(Exception ex)
	{
		ActivitySource.WriteError(ex);
	}

	public void Dispose()
	{
		Dispose(disposing: true);
		GC.SuppressFinalize(this);
	}

	protected virtual void Dispose(bool disposing)
	{
		if (!disposed)
		{
			disposed = true;
			if (disposing)
			{
				ActivitySource?.Dispose();
			}
		}
	}
}

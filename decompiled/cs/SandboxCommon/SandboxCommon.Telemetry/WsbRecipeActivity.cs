using System;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Config;

namespace SandboxCommon.Telemetry;

internal sealed class WsbRecipeActivity : Activity
{
	public WsbRecipeActivity()
		: base("SandboxConfiguration")
	{
	}

	public WsbRecipeActivity(TelemetryActivitySource relatedActivity)
		: base("SandboxConfiguration", relatedActivity)
	{
	}

	public void Start()
	{
		ActivitySource.Start();
	}

	public void Stop()
	{
		ActivitySource.StopWithHResult(0);
	}

	public void Stop(Exception e)
	{
		ActivityError(e);
		ActivitySource.StopWithHResult(e.HResult);
	}

	public void EnumerateConfiguration(WsbRecipe recipe)
	{
		ActivitySource.WriteEvent("EnumerateConfiguration", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			VGpu = (bool)recipe.VGpu,
			Networking = (bool)recipe.Networking,
			AudioInput = (bool)recipe.AudioInput,
			VideoInput = (bool)recipe.VideoInput,
			ProtectedClient = (bool)recipe.ProtectedClient,
			PrinterRedirection = (bool)recipe.PrinterRedirection,
			ClipboardRedirection = (bool)recipe.ClipboardRedirection,
			MappedFolders = recipe.MappedFolders.Count,
			LogonCommands = recipe.LogonCommands.Count
		});
	}
}

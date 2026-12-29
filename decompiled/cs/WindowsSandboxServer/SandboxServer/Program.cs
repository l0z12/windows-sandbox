using System;
using System.Security.Principal;
using System.Threading.Tasks;
using Microsoft.AspNetCore.Builder;
using Microsoft.Windows.AppLifecycle;
using SandboxServer.Grpc;
using SandboxServer.Telemetry;
using Windows.Win32.Foundation;

namespace SandboxServer;

public class Program
{
	public static WebApplication App { get; private set; }

	public static async Task<int> Main()
	{
		string text = WindowsIdentity.GetCurrent().User?.Value;
		AppInstance appInstance = AppInstance.FindOrRegisterForKey("appInstance_" + text);
		AppActivationArguments activatedEventArgs = AppInstance.GetCurrent().GetActivatedEventArgs();
		if (!appInstance.IsCurrent)
		{
			appInstance.RedirectActivationToAsync(activatedEventArgs).AsTask().Wait();
			return HRESULT.S_OK;
		}
		using SandboxServerActivity activity = new SandboxServerActivity();
		activity.Start();
		try
		{
			await Server.Create(activity).RunAsync();
			return HRESULT.S_OK;
		}
		catch (Exception ex)
		{
			activity.ActivityError(ex);
			activity.Stop(ex.HResult);
			return ex.HResult;
		}
	}
}

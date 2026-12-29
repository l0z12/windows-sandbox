using System;
using System.Runtime.InteropServices;
using System.Timers;
using SandboxCommon.Telemetry;

namespace SandboxCommon.Policy;

public class GroupPolicyManager : IGroupPolicyManager, IDisposable
{
	private const string WindowsSandboxAppArea = "WindowsSandbox";

	private const string AllowClipboardRedirectionName = "AllowClipboardRedirection";

	private const string AllowNetworkingName = "AllowNetworking";

	private const string AllowPrinterRedirectionName = "AllowPrinterRedirection";

	private const string AllowVGPUName = "AllowVGPU";

	private const string AllowAudioInputName = "AllowAudioInput";

	private const string AllowVideoInputName = "AllowVideoInput";

	private const string AllowMappedFolders = "AllowMappedFolders";

	private const string AllowWriteToMappedFolders = "AllowWriteToMappedFolders";

	private Activity activity;

	private Timer timer;

	public GroupPolicy Policy { get; private set; }

	public event EventHandler<GroupPolicy>? PolicyChanged;

	public GroupPolicyManager(Activity? activity = null)
	{
		this.activity = activity ?? new Activity("GroupPolicyManager");
		timer = new Timer(TimeSpan.FromSeconds(1L));
		timer.Elapsed += TimerElapsed;
		timer.Enabled = true;
		Policy = ReadGroupPolicy();
	}

	private void TimerElapsed(object? sender, ElapsedEventArgs e)
	{
		GroupPolicy groupPolicy = ReadGroupPolicy();
		if (Policy != groupPolicy)
		{
			Policy = groupPolicy;
			PolicyChanged?.Invoke(this, Policy);
		}
	}

	private GroupPolicy ReadGroupPolicy()
	{
		int isAllowed = 1;
		int isAllowed2 = 1;
		int isAllowed3 = 1;
		int isAllowed4 = 1;
		int isAllowed5 = 1;
		int isAllowed6 = 1;
		int isAllowed7 = 1;
		int isAllowed8 = 1;
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowClipboardRedirection", out isAllowed));
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowPrinterRedirection", out isAllowed2));
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowNetworking", out isAllowed3));
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowAudioInput", out isAllowed4));
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowVideoInput", out isAllowed5));
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowVGPU", out isAllowed6));
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowMappedFolders", out isAllowed7));
		LogExceptionForHR(PolicyManager_GetPolicyInt("WindowsSandbox", "AllowWriteToMappedFolders", out isAllowed8));
		return new GroupPolicy
		{
			AllowClipboardRedirection = (isAllowed == 1),
			AllowPrinterRedirection = (isAllowed2 == 1),
			AllowNetworking = (isAllowed3 == 1),
			AllowAudioInput = (isAllowed4 == 1),
			AllowVideoInput = (isAllowed5 == 1),
			AllowVGPU = (isAllowed6 == 1),
			AllowMappedFolders = (isAllowed7 == 1),
			AllowWriteToMappedFolders = (isAllowed8 == 1)
		};
	}

	private void LogExceptionForHR(int hresult)
	{
		Exception exceptionForHR = Marshal.GetExceptionForHR(hresult);
		if (exceptionForHR != null)
		{
			activity.ActivityError(exceptionForHR);
		}
	}

	[DllImport("PolicyManager.dll", CharSet = CharSet.Unicode)]
	private static extern int PolicyManager_GetPolicyInt(string appArea, string policy, out int isAllowed);

	public void Dispose()
	{
		GC.SuppressFinalize(this);
		timer.Dispose();
	}
}

using System;
using System.Threading.Tasks;
using SandboxCommon.Config;
using SandboxCommon.Grpc;
using SandboxCommon.Telemetry;
using SandboxRdp.Telemetry;
using Windows.Win32.Foundation;
using WindowsUdk.Security.Isolation;

namespace SandboxRdp.Helpers;

internal sealed class SandboxController
{
	private Activity relatedActivity;

	private GrpcClient client;

	public RdpClientConfig RdpClientConfig { get; private set; }

	public Guid SandboxId { get; private set; } = Guid.Empty;

	public bool ShutdownVMOnExit { get; private set; }

	public SandboxController(RdpClientActivity relatedActivity, GrpcClient client)
	{
		this.relatedActivity = relatedActivity;
		this.client = client;
	}

	~SandboxController()
	{
		Exit();
	}

	public async Task<HRESULT> OpenVM(Guid id)
	{
		try
		{
			SandboxId = id;
			RdpClientConfig = await client.GetRdpClientConfigAsync(id);
			return HRESULT.S_OK;
		}
		catch (Exception ex)
		{
			relatedActivity.ActivityError(ex);
			return (HRESULT)ex.HResult;
		}
	}

	public async Task<HRESULT> StartVM(WsbRecipe recipe)
	{
		try
		{
			ShutdownVMOnExit = true;
			RdpClientConfig = await client.StartSandboxAsync(recipe, Environment.ProcessId);
			SandboxId = RdpClientConfig.SandboxId;
			return HRESULT.S_OK;
		}
		catch (Exception ex)
		{
			relatedActivity.ActivityError(ex);
			return (HRESULT)ex.HResult;
		}
	}

	public void Exit()
	{
		try
		{
			if (ShutdownVMOnExit && SandboxId != Guid.Empty)
			{
				client.ShutdownSandbox(SandboxId);
			}
		}
		catch (Exception ex)
		{
			relatedActivity.ActivityError(ex);
		}
	}

	public async Task<VMTerminatedReason> GetTerminatedReasonAsync()
	{
		try
		{
			DateTime value = DateTime.UtcNow.AddSeconds(10.0);
			return await client.GetTerminatedReason(SandboxId, value);
		}
		catch (Exception ex)
		{
			relatedActivity.ActivityError(ex);
			return VMTerminatedReason.None;
		}
	}

	public async Task<HRESULT> MapFolder(string hostPath, string sandboxPath, bool allowWrite)
	{
		try
		{
			await client.MapFolderAsync(SandboxId, hostPath, sandboxPath, allowWrite);
			return HRESULT.S_OK;
		}
		catch (Exception ex)
		{
			relatedActivity.ActivityError(ex);
			return (HRESULT)ex.HResult;
		}
	}

	public async Task<HRESULT> WaitForReboot()
	{
		_ = 1;
		try
		{
			await client.WaitForReboot(SandboxId, RdpClientConfig.VMId);
			RdpClientConfig = await client.GetRdpClientConfigAsync(SandboxId);
			return HRESULT.S_OK;
		}
		catch (Exception ex)
		{
			relatedActivity.ActivityError(ex);
			return (HRESULT)ex.HResult;
		}
	}
}

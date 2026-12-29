using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using Google.Protobuf.WellKnownTypes;
using Grpc.Core;
using Grpc.Core.Interceptors;
using Grpc.Net.Client;
using SandboxCommon.Config;
using SandboxCommon.Telemetry;
using SandboxGrpc;
using WindowsUdk.Security.Isolation;

namespace SandboxCommon.Grpc;

public class GrpcClient : IDisposable
{
	private GrpcChannel channel;

	private CallInvoker invoker;

	private SandboxCore.SandboxCoreClient coreClient;

	private bool disposed;

	public GrpcClient(Activity? relatedActivity = null)
	{
		channel = ClientConnectionFactory.ConnectToServer();
		invoker = CreateCallInvoker(channel, relatedActivity);
		coreClient = new SandboxCore.SandboxCoreClient(invoker);
	}

	public IEnumerable<string> GetRunningSandboxIDs()
	{
		EnumerateSandboxVMsReply enumerateSandboxVMsReply = coreClient.EnumerateSandboxVMs(new Empty());
		Marshal.ThrowExceptionForHR(enumerateSandboxVMsReply.Hresult);
		return enumerateSandboxVMsReply.SandboxIds;
	}

	public async Task<RdpClientConfig> StartSandboxAsync(string? config = null, int? processId = null, Guid? id = null)
	{
		StartRequest startRequest = new StartRequest
		{
			Config = (config ?? string.Empty)
		};
		if (processId.HasValue)
		{
			startRequest.OwnerProcessId = processId.Value;
		}
		if (id.HasValue)
		{
			startRequest.Id = id.Value.ToString();
		}
		StartReply startReply = await coreClient.StartSandboxAsync(startRequest);
		Marshal.ThrowExceptionForHR(startReply.Hresult);
		return RdpClientConfig.FromString(startReply.RdpClientConfig);
	}

	public async Task<RdpClientConfig> StartSandboxAsync(WsbRecipe recipe, int? processId = null, Guid? id = null)
	{
		return await StartSandboxAsync(recipe.ToString(), processId, id);
	}

	public async Task<RdpClientConfig> GetRdpClientConfigAsync(Guid sandboxId)
	{
		RdpClientConfigRequest rdpClientConfigRequest = new RdpClientConfigRequest();
		rdpClientConfigRequest.SandboxId = sandboxId.ToString();
		RdpClientConfigReply rdpClientConfigReply = await coreClient.GetRdpClientConfigAsync(rdpClientConfigRequest);
		Marshal.ThrowExceptionForHR(rdpClientConfigReply.Hresult);
		return RdpClientConfig.FromString(rdpClientConfigReply.RdpClientConfig);
	}

	public async Task MapFolderAsync(Guid sandboxId, string hostPath, string sandboxPath, bool allowWrite)
	{
		MapFolderRequest request = new MapFolderRequest
		{
			SandboxId = sandboxId.ToString(),
			HostPath = hostPath,
			SandboxPath = sandboxPath,
			AllowWrite = allowWrite
		};
		Marshal.ThrowExceptionForHR((await coreClient.MapFolderAsync(request)).Hresult);
	}

	public async Task<int> CreateProcessAsync(Guid sandboxId, string commandLine, RunAs runAs = RunAs.System, string? workingDirectory = null)
	{
		CreateProcessRequest request = new CreateProcessRequest
		{
			SandboxId = sandboxId.ToString(),
			CommandLine = commandLine,
			WorkingDirectory = (workingDirectory ?? string.Empty),
			RunAs = runAs
		};
		CreateProcessReply createProcessReply = await coreClient.CreateProcessAsync(request);
		Marshal.ThrowExceptionForHR(createProcessReply.Hresult);
		return createProcessReply.ProcessExitCode;
	}

	public void ShutdownSandbox(Guid sandboxId)
	{
		ShutdownRequest shutdownRequest = new ShutdownRequest();
		shutdownRequest.SandboxId = sandboxId.ToString();
		Marshal.ThrowExceptionForHR(coreClient.ShutdownSandbox(shutdownRequest).Hresult);
	}

	public async Task<VMTerminatedReason> GetTerminatedReason(Guid sandboxId, DateTime? deadline = null)
	{
		VMTerminateReasonRequest vMTerminateReasonRequest = new VMTerminateReasonRequest();
		vMTerminateReasonRequest.SandboxId = sandboxId.ToString();
		VMTerminateReasonReply vMTerminateReasonReply = await coreClient.GetTerminateReasonAsync(vMTerminateReasonRequest, null, deadline);
		Marshal.ThrowExceptionForHR(vMTerminateReasonReply.Hresult);
		return (VMTerminatedReason)vMTerminateReasonReply.TerminatedReason;
	}

	public async Task<IEnumerable<string>> GetIpAddress(Guid sandboxId)
	{
		IpAddressRequest ipAddressRequest = new IpAddressRequest();
		ipAddressRequest.SandboxId = sandboxId.ToString();
		IpAddressReply ipAddressReply = await coreClient.GetIpAddressAsync(ipAddressRequest);
		Marshal.ThrowExceptionForHR(ipAddressReply.Hresult);
		return ipAddressReply.IpAddresses;
	}

	public async Task<Guid> WaitForReboot(Guid sandboxId, Guid vmId)
	{
		WaitForRebootRequest waitForRebootRequest = new WaitForRebootRequest();
		waitForRebootRequest.SandboxId = sandboxId.ToString();
		waitForRebootRequest.VMId = vmId.ToString();
		WaitForRebootReply waitForRebootReply = await coreClient.WaitForRebootAsync(waitForRebootRequest);
		Marshal.ThrowExceptionForHR(waitForRebootReply.Hresult);
		return Guid.Parse(waitForRebootReply.NewVMId);
	}

	public void Dispose()
	{
		if (!disposed)
		{
			channel.Dispose();
			disposed = true;
		}
		GC.SuppressFinalize(this);
	}

	private static CallInvoker CreateCallInvoker(GrpcChannel channel, Activity? activity)
	{
		if (activity != null)
		{
			return channel.Intercept(new TelemetryMetadataInterceptor(activity));
		}
		return channel.CreateCallInvoker();
	}
}

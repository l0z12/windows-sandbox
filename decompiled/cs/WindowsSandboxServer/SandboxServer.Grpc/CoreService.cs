using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading.Tasks;
using Google.Protobuf.Collections;
using Google.Protobuf.WellKnownTypes;
using Grpc.Core;
using SandboxCommon.Config;
using SandboxCommon.Telemetry;
using SandboxGrpc;
using SandboxServer.Telemetry;
using SandboxServer.VM;
using Windows.Win32.Foundation;
using WindowsUdk.Security.Isolation;

namespace SandboxServer.Grpc;

public sealed class CoreService : SandboxCore.SandboxCoreBase
{
	private readonly ISandboxManager sandboxManager;

	public CoreService(ISandboxManager sandboxManager)
	{
		this.sandboxManager = sandboxManager;
	}

	public override async Task<EnumerateSandboxVMsReply> EnumerateSandboxVMs(Empty request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using EnumerateActivity activity = new EnumerateActivity(relatedActivityIdFromHeaders);
		activity.Start();
		EnumerateSandboxVMsReply reply = new EnumerateSandboxVMsReply();
		EnumerateSandboxVMsReply enumerateSandboxVMsReply = reply;
		enumerateSandboxVMsReply.Hresult = await TryAndGetResultAsync(activity, () =>
		{
			IEnumerable<Guid> runningVMs = sandboxManager.GetRunningVMs();
			reply.SandboxIds.AddRange(runningVMs.Select((Guid id) => id.ToString()));
			return Task.CompletedTask;
		});
		activity.Stop(reply.Hresult);
		return reply;
	}

	public override async Task<StartReply> StartSandbox(StartRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using StartVMActivity activity = new StartVMActivity(relatedActivityIdFromHeaders);
		activity.Start();
		Guid vmId = Guid.Empty;
		Guid sandboxId = Guid.Empty;
		StartReply reply = new StartReply();
		StartReply startReply = reply;
		startReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			sandboxId = (request.HasId ? Guid.Parse(request.Id) : Guid.NewGuid());
			int? ownerProcId = (request.HasOwnerProcessId ? new int?(request.OwnerProcessId) : ((int?)null));
			ISandboxVM vm = await sandboxManager.CreateSandboxVMAsync(request.Config, sandboxId, ownerProcId);
			vmId = vm.VMId;
			await vm.StartAsync();
			RdpClientConfig rdpClientConfig = await vm.GetRdpClientConfigAsync();
			reply.RdpClientConfig = rdpClientConfig.ToString();
		});
		activity.Stop(reply.Hresult, sandboxId, vmId);
		return reply;
	}

	public override async Task<RdpClientConfigReply> GetRdpClientConfig(RdpClientConfigRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using GetRdpClientConfigActivity activity = new GetRdpClientConfigActivity(relatedActivityIdFromHeaders);
		activity.Start(request.SandboxId);
		RdpClientConfigReply reply = new RdpClientConfigReply();
		RdpClientConfigReply rdpClientConfigReply = reply;
		rdpClientConfigReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			Guid id = Guid.Parse(request.SandboxId);
			RdpClientConfig rdpClientConfig = await (await sandboxManager.GetSandboxVMAsync(id)).GetRdpClientConfigAsync();
			reply.RdpClientConfig = rdpClientConfig.ToString();
		});
		activity.Stop(reply.Hresult);
		return reply;
	}

	public override async Task<CreateProcessReply> CreateProcess(CreateProcessRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using StartProcessInVMActivity activity = new StartProcessInVMActivity(relatedActivityIdFromHeaders);
		activity.Start(request.SandboxId, request.CommandLine);
		CreateProcessReply reply = new CreateProcessReply();
		CreateProcessReply createProcessReply = reply;
		createProcessReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			Guid id = Guid.Parse(request.SandboxId);
			ISandboxVM sandboxVM = await sandboxManager.GetSandboxVMAsync(id);
			CreateProcessReply createProcessReply2 = reply;
			createProcessReply2.ProcessExitCode = await sandboxVM.CreateProcessAsync(request.CommandLine, request.WorkingDirectory, request.RunAs);
		});
		activity.Stop(reply.Hresult, reply.ProcessExitCode);
		return reply;
	}

	public override async Task<MapFolderReply> MapFolder(MapFolderRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using MapFolderActivity activity = new MapFolderActivity(relatedActivityIdFromHeaders);
		activity.Start(request.SandboxId, request.AllowWrite);
		MapFolderReply reply = new MapFolderReply();
		MapFolderReply mapFolderReply = reply;
		mapFolderReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			Guid id = Guid.Parse(request.SandboxId);
			await (await sandboxManager.GetSandboxVMAsync(id)).MapFolderAsync(request.HostPath, request.SandboxPath, request.AllowWrite);
		});
		activity.Stop(reply.Hresult);
		return reply;
	}

	public override async Task<ShutdownReply> ShutdownSandbox(ShutdownRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using ShutdownSandboxActivity activity = new ShutdownSandboxActivity(relatedActivityIdFromHeaders);
		activity.Start(request.SandboxId);
		ShutdownReply reply = new ShutdownReply();
		ShutdownReply shutdownReply = reply;
		shutdownReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			Guid id = Guid.Parse(request.SandboxId);
			await (await sandboxManager.GetSandboxVMAsync(id)).ShutdownAsync();
		});
		activity.Stop(reply.Hresult);
		return reply;
	}

	public override async Task<VMTerminateReasonReply> GetTerminateReason(VMTerminateReasonRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using GetTerminateReasonActivity activity = new GetTerminateReasonActivity(relatedActivityIdFromHeaders);
		activity.Start(request.SandboxId);
		VMTerminateReasonReply reply = new VMTerminateReasonReply();
		VMTerminateReasonReply vMTerminateReasonReply = reply;
		vMTerminateReasonReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			Guid id = Guid.Parse(request.SandboxId);
			VMTerminatedReason terminatedReason = await (await sandboxManager.GetSandboxVMAsync(id)).GetTerminatedReasonAsync();
			reply.TerminatedReason = (int)terminatedReason;
		});
		activity.Stop(reply.Hresult, reply.TerminatedReason);
		return reply;
	}

	public override async Task<IpAddressReply> GetIpAddress(IpAddressRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using GetIpAddressActivity activity = new GetIpAddressActivity(relatedActivityIdFromHeaders);
		activity.Start(request.SandboxId);
		IpAddressReply reply = new IpAddressReply();
		IpAddressReply ipAddressReply = reply;
		ipAddressReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			Guid id = Guid.Parse(request.SandboxId);
			ISandboxVM sandboxVM = await sandboxManager.GetSandboxVMAsync(id);
			RepeatedField<string> ipAddresses = reply.IpAddresses;
			ipAddresses.Add(await sandboxVM.GetIpAddress());
		});
		activity.Stop(reply.Hresult);
		return reply;
	}

	public override async Task<WaitForRebootReply> WaitForReboot(WaitForRebootRequest request, ServerCallContext context)
	{
		Guid relatedActivityIdFromHeaders = GetRelatedActivityIdFromHeaders(context.RequestHeaders);
		using WaitForRebootActivity activity = new WaitForRebootActivity(relatedActivityIdFromHeaders);
		activity.Start(request.SandboxId, request.VMId);
		WaitForRebootReply reply = new WaitForRebootReply();
		WaitForRebootReply waitForRebootReply = reply;
		waitForRebootReply.Hresult = await TryAndGetResultAsync(activity, async () =>
		{
			Guid id = Guid.Parse(request.SandboxId);
			Guid guid = await (await sandboxManager.GetSandboxVMAsync(id)).WaitForRebootAsync(Guid.Parse(request.VMId));
			reply.NewVMId = guid.ToString();
		});
		activity.Stop(reply.Hresult, reply.NewVMId);
		return reply;
	}

	private async Task<HRESULT> TryAndGetResultAsync(Activity activity, Func<Task> function)
	{
		HRESULT result = HRESULT.S_OK;
		try
		{
			await function();
		}
		catch (Exception ex)
		{
			activity.ActivityError(ex);
			result = (HRESULT)ex.HResult;
		}
		return result;
	}

	private Guid GetRelatedActivityIdFromHeaders(Metadata headers)
	{
		byte[] valueBytes = headers.GetValueBytes("related-id-bin");
		if (valueBytes != null)
		{
			return new Guid(valueBytes);
		}
		return Guid.Empty;
	}
}

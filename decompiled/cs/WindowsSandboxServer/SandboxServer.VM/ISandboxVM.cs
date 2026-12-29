using System;
using System.Threading.Tasks;
using SandboxCommon.Config;
using SandboxGrpc;
using WindowsUdk.Security.Isolation;

namespace SandboxServer.VM;

public interface ISandboxVM : IDisposable
{
	Guid SandboxId { get; }

	Guid VMId { get; }

	VMState State { get; }

	event EventHandler Terminated;

	Task StartAsync();

	Task<RdpClientConfig> GetRdpClientConfigAsync();

	Task<string> GetIpAddress();

	Task<VMTerminatedReason> GetTerminatedReasonAsync();

	Task MapFolderAsync(string hostPath, string sandboxPath, bool allowWrite = false);

	Task<int> CreateProcessAsync(string commandLine, string workingDirectory, RunAs runAs);

	Task<Guid> WaitForRebootAsync(Guid vmId);

	Task ShutdownAsync();
}

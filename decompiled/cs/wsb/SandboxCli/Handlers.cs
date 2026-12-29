using System;
using System.CommandLine;
using System.Diagnostics;
using System.Threading.Tasks;
using SandboxCli.Outputs;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxCommon.Grpc;
using SandboxGrpc;

namespace SandboxCli;

internal sealed class Handlers
{
	private static IConsole Console => Program.Host.GetService<IConsole>();

	private static GrpcClient Client => Program.Host.GetService<GrpcClient>();

	private static RecipeManager RecipeManager => Program.Host.GetService<RecipeManager>();

	internal static async Task StartHandler(Guid? sandboxId, string config, bool rawOutputs = true)
	{
		WsbRecipe recipe = RecipeManager.LoadUserRecipe(config);
		StartOutput startOutput = new StartOutput((await Client.StartSandboxAsync(recipe, null, sandboxId)).SandboxId);
		Console.WriteLine(startOutput.ToString(rawOutputs));
	}

	internal static void ListHandler(bool rawOutputs)
	{
		ListOutputs listOutputs = new ListOutputs(Client.GetRunningSandboxIDs());
		Console.WriteLine(listOutputs.ToString(rawOutputs));
	}

	internal static void ShutdownHandler(Guid sandboxId)
	{
		Client.ShutdownSandbox(sandboxId);
	}

	internal static async Task ExecuteHandler(Guid sandboxId, string command, RunAs runAs, string? workDir, bool rawOutputs)
	{
		ExecOutputs execOutputs = new ExecOutputs(await Client.CreateProcessAsync(sandboxId, command, runAs, workDir));
		Console.WriteLine(execOutputs.ToString(rawOutputs));
	}

	internal static async Task MapHandler(Guid sandboxId, string hostPath, string? sandboxPath, bool allowWrite)
	{
		if (sandboxPath == null)
		{
			sandboxPath = string.Empty;
		}
		await Client.MapFolderAsync(sandboxId, hostPath, sandboxPath, allowWrite);
	}

	internal static void RemoteSessionHandler(Guid? id)
	{
		Process process = new Process();
		process.StartInfo.FileName = "WindowsSandboxRemoteSession.exe";
		process.StartInfo.UseShellExecute = false;
		process.StartInfo.CreateNoWindow = false;
		if (id.HasValue)
		{
			process.StartInfo.Arguments = $"--id {id}";
		}
		process.Start();
		process.WaitForInputIdle();
	}

	internal static async Task GetIpAddressHandler(Guid sandboxId, bool rawOutputs)
	{
		IpOutputs ipOutputs = new IpOutputs(await Client.GetIpAddress(sandboxId));
		Console.WriteLine(ipOutputs.ToString(rawOutputs));
	}
}

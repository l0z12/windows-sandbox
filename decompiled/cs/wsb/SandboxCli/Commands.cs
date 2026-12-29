using System;
using System.CommandLine;
using System.CommandLine.Binding;
using System.Globalization;
using System.Threading.Tasks;
using SandboxCommon.Strings;
using SandboxGrpc;

namespace SandboxCli;

internal sealed class Commands
{
	public static readonly Option<bool> VersionOption = new Option<bool>("version")
	{
		Arity = ArgumentArity.ZeroOrOne
	};

	private static readonly Option<Guid> SandboxIdArgument = new Option<Guid>("--id")
	{
		Description = Resources.SandboxIdDescription,
		Arity = ArgumentArity.ExactlyOne,
		IsRequired = true
	};

	private static readonly Option<Guid?> SandboxIdOption = new Option<Guid?>("--id")
	{
		Description = Resources.SandboxIdDescription,
		Arity = ArgumentArity.ZeroOrOne
	};

	private static readonly Option<bool> RawOutputsOption = new Option<bool>("--raw")
	{
		Description = Resources.RawOptionDescription,
		Arity = ArgumentArity.ZeroOrOne
	};

	public static RootCommand RootCommand()
	{
		RootCommand rootCommand = new RootCommand(Resources.CLITitle);
		rootCommand.AddGlobalOption(RawOutputsOption);
		rootCommand.AddCommand(StartCommand());
		rootCommand.AddCommand(ListCommand());
		rootCommand.AddCommand(ExecuteCommand());
		rootCommand.AddCommand(MapFolderCommand());
		rootCommand.AddCommand(ShutdownCommand());
		rootCommand.AddCommand(RemoteSessionCommand());
		rootCommand.AddCommand(GetIpAddressCommand());
		return rootCommand;
	}

	public static Command StartCommand()
	{
		Option<string> option = new Option<string>(new string[2] { "--config", "-c" })
		{
			Description = Resources.ConfigurationOptionDescription,
			Arity = ArgumentArity.ZeroOrOne
		};
		Command command = new Command("StartSandbox", Resources.StartCommandDescription);
		command.AddAlias("start");
		command.AddOption(SandboxIdOption);
		command.AddOption(option);
		command.SetHandler((Func<Guid?, string, bool, Task>)Handlers.StartHandler, (IValueDescriptor<Guid?>)SandboxIdOption, (IValueDescriptor<string>)option, (IValueDescriptor<bool>)RawOutputsOption);
		return command;
	}

	public static Command ListCommand()
	{
		Command command = new Command("ListRunningSandboxes", Resources.ListCommandDescription);
		command.AddAlias("list");
		command.SetHandler((Action<bool>)Handlers.ListHandler, (IValueDescriptor<bool>)RawOutputsOption);
		return command;
	}

	public static Command ExecuteCommand()
	{
		Option<string> option = new Option<string>(new string[2] { "--command", "-c" })
		{
			Description = Resources.ExecuteCommandArgumentDescription,
			Arity = ArgumentArity.ExactlyOne,
			IsRequired = true
		};
		string runAsOptionDescription = Resources.RunAsOptionDescription;
		runAsOptionDescription = string.Format(CultureInfo.CurrentCulture, runAsOptionDescription, RunAs.System, RunAs.ExistingLogin);
		Option<RunAs> option2 = new Option<RunAs>(new string[2] { "--run-as", "-r" }, runAsOptionDescription)
		{
			Arity = ArgumentArity.ExactlyOne,
			IsRequired = true
		};
		Option<string> option3 = new Option<string>(new string[2] { "--working-directory", "-d" })
		{
			Description = Resources.WorkingDirectoryOptionDescription,
			Arity = ArgumentArity.ZeroOrOne
		};
		Command command = new Command("Execute", Resources.ExecuteCommandDescription);
		command.AddAlias("exec");
		command.AddOption(SandboxIdArgument);
		command.AddOption(option);
		command.AddOption(option3);
		command.AddOption(option2);
		command.SetHandler((Func<Guid, string, RunAs, string, bool, Task>)Handlers.ExecuteHandler, (IValueDescriptor<Guid>)SandboxIdArgument, (IValueDescriptor<string>)option, (IValueDescriptor<RunAs>)option2, (IValueDescriptor<string>)option3, (IValueDescriptor<bool>)RawOutputsOption);
		return command;
	}

	public static Command MapFolderCommand()
	{
		Option<string> option = new Option<string>(new string[2] { "--host-path", "-f" })
		{
			Description = Resources.HostPathArgumentDescription,
			Arity = ArgumentArity.ExactlyOne,
			IsRequired = true
		};
		Option<string> option2 = new Option<string>(new string[2] { "--sandbox-path", "-s" })
		{
			Description = Resources.SandboxPathArgumentDescription,
			Arity = ArgumentArity.ZeroOrOne,
			IsRequired = false
		};
		Option<bool> option3 = new Option<bool>(new string[2] { "--allow-write", "-w" })
		{
			Description = Resources.AllowWriteOptionDescription,
			Arity = ArgumentArity.ZeroOrOne
		};
		option3.SetDefaultValue(false);
		Command command = new Command("ShareFolder", Resources.MapCommandDescription);
		command.AddAlias("share");
		command.AddOption(SandboxIdArgument);
		command.AddOption(option);
		command.AddOption(option2);
		command.AddOption(option3);
		command.SetHandler((Func<Guid, string, string, bool, Task>)Handlers.MapHandler, (IValueDescriptor<Guid>)SandboxIdArgument, (IValueDescriptor<string>)option, (IValueDescriptor<string>)option2, (IValueDescriptor<bool>)option3);
		return command;
	}

	public static Command ShutdownCommand()
	{
		Command command = new Command("StopSandbox", Resources.StopCommandDescription);
		command.AddAlias("stop");
		command.AddOption(SandboxIdArgument);
		command.SetHandler((Action<Guid>)Handlers.ShutdownHandler, (IValueDescriptor<Guid>)SandboxIdArgument);
		return command;
	}

	public static Command RemoteSessionCommand()
	{
		Command command = new Command("ConnectToSandbox", Resources.RemoteSessionCommandDescription);
		command.AddAlias("connect");
		command.AddOption(SandboxIdOption);
		command.SetHandler((Action<Guid?>)Handlers.RemoteSessionHandler, (IValueDescriptor<Guid?>)SandboxIdOption);
		return command;
	}

	public static Command GetIpAddressCommand()
	{
		Command command = new Command("GetIpAddress", Resources.GetIpCommandDescription);
		command.AddAlias("ip");
		command.AddOption(SandboxIdArgument);
		command.SetHandler((Func<Guid, bool, Task>)Handlers.GetIpAddressHandler, (IValueDescriptor<Guid>)SandboxIdArgument, (IValueDescriptor<bool>)RawOutputsOption);
		return command;
	}
}

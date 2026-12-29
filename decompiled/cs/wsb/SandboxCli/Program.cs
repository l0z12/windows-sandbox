using System;
using System.CommandLine;
using System.CommandLine.Builder;
using System.CommandLine.Help;
using System.CommandLine.IO;
using System.CommandLine.Invocation;
using System.CommandLine.Parsing;
using System.Linq;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using System.Xml;
using Microsoft.Extensions.DependencyInjection;
using Microsoft.Extensions.Hosting;
using SandboxCli.Extensions;
using SandboxCli.Telemetry;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxCommon.Grpc;
using SandboxCommon.Policy;
using SandboxCommon.Strings;
using SandboxCommon.Telemetry;
using Windows.Win32;
using Windows.Win32.Foundation;

namespace SandboxCli;

public class Program
{
	public static IHost? Host { get; set; }

	public static async Task<int> Main(string[] args)
	{
		if (Host == null)
		{
			Host = BuildApplicationHost();
		}
		CommandLineInterfaceActivity activity = Host.GetService<CommandLineInterfaceActivity>();
		activity.Start();
		int result = await new CommandLineBuilder(Commands.RootCommand()).RegisterWithDotnetSuggest().UseHelp(HelpTextBuilder).UseCustomVersionOption()
			.UseParseErrorReporting()
			.UseExceptionHandler(OnException)
			.Build()
			.InvokeAsync(args, Host.GetService<IConsole>());
		activity.Stop(result);
		return result;
	}

	private static void OnException(Exception exception, InvocationContext context)
	{
		Host.GetService<CommandLineInterfaceActivity>().ActivityError(exception);
		context.ExitCode = exception.HResult;
		if (!(exception is COMException))
		{
			if (exception is InvalidOperationException && exception.InnerException is XmlException)
			{
				context.ExitCode = exception.InnerException.HResult;
				context.Console.Error.WriteLine(Resources.InvalidRecipe);
				return;
			}
		}
		else
		{
			if (exception.HResult == (int)HRESULT.E_NOTFOUND)
			{
				context.Console.Error.WriteLine(Resources.InvalidSandboxIdErrorMessage);
				return;
			}
			if (exception.HResult == (int)HRESULT.NS_E_FEATURE_DISABLED_BY_GROUP_POLICY)
			{
				context.Console.Error.WriteLine(Resources.PolicyViolation);
				return;
			}
			if (exception.HResult == (int)PInvoke.HRESULT_FROM_WIN32((WIN32_ERROR)1753u))
			{
				context.Console.Error.WriteLine(Resources.ContainerManagerServiceNotRunning);
				return;
			}
		}
		if (context.ParseResult.CommandResult.Command.Name == "Execute")
		{
			context.Console.Error.WriteLine(Resources.ExecuteCommandFailed);
		}
		context.Console.Error.WriteLine(exception.Message);
	}

	public static IHost BuildApplicationHost(IConsole? console = null, IGroupPolicyManager? policyManager = null, CommandLineInterfaceActivity? activity = null)
	{
		if (activity == null)
		{
			activity = new CommandLineInterfaceActivity();
		}
		return Microsoft.Extensions.Hosting.Host.CreateDefaultBuilder().UseContentRoot(AppContext.BaseDirectory).UseDefaultServiceProvider((HostBuilderContext context, ServiceProviderOptions options) =>
		{
			options.ValidateOnBuild = true;
		})
			.ConfigureServices((HostBuilderContext context, IServiceCollection services) =>
			{
				services.AddSingleton(activity);
				services.AddSingleton((Activity)activity);
				services.AddSingletonNullable<IConsole, DecoratedSystemConsole>(console).AddSingletonNullable<IGroupPolicyManager, GroupPolicyManager>(policyManager).AddSingleton<RecipeManager>()
					.AddSingleton<GrpcClient>();
			})
			.Build();
	}

	public static void HelpTextBuilder(HelpContext context)
	{
		foreach (Command command in context.Command.Children.OfType<Command>())
		{
			string text = command.Aliases.Where((string alias) => alias != command.Name).Join(", ");
			_003C_003Ey__InlineArray2<string> buffer = default;
			buffer[0] = command.Name;
			buffer[1] = text;
			string aliasesWithNameFirst = string.Join(", ", (ReadOnlySpan<string?>)buffer);
			context.HelpBuilder.CustomizeSymbol(command, (HelpContext _) => aliasesWithNameFirst, (HelpContext _) => command.Description);
		}
	}
}

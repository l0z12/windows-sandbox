using System.CommandLine.Builder;

namespace SandboxCli.Extensions;

internal static class CommandLineBuilderExtensions
{
	public static CommandLineBuilder UseCustomVersionOption(this CommandLineBuilder builder)
	{
		VersionOption option = new VersionOption(builder);
		builder.Command.AddOption(option);
		return builder;
	}
}

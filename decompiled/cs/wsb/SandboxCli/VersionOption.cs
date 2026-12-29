using System;
using System.CommandLine;
using System.CommandLine.Builder;
using System.CommandLine.Invocation;
using System.CommandLine.Parsing;
using System.Linq;
using System.Threading.Tasks;
using Windows.ApplicationModel;

namespace SandboxCli;

internal sealed class VersionOption : Option<bool>
{
	public VersionOption(CommandLineBuilder builder)
		: base("--version", LocalizationResources.Instance.VersionOptionDescription())
	{
		AddValidators();
		builder.AddMiddleware(Middleware);
	}

	public async Task Middleware(InvocationContext context, Func<InvocationContext, Task> next)
	{
		if (!(context.ParseResult.FindResultFor(this)?.GetValueOrDefault<bool>() ?? false) || context.ParseResult.Errors.Any((ParseError error) => error.SymbolResult?.Symbol is VersionOption))
		{
			await next(context);
			return;
		}
		PackageVersion version = Package.Current.Id.Version;
		string value = $"{version.Major}.{version.Minor}.{version.Build}.{version.Revision}";
		context.Console.WriteLine(value);
	}

	private void AddValidators()
	{
		AddValidator((OptionResult result) =>
		{
			if (result.Parent is CommandResult { Children: var children } && children.Any((SymbolResult r) => !(r is OptionResult optionResult) || !(optionResult.Option is VersionOption)))
			{
				result.ErrorMessage = LocalizationResources.Instance.VersionOptionCannotBeCombinedWithOtherArguments(result.Token?.Value ?? result.Option.Name);
			}
		});
	}

	public override bool Equals(object obj)
	{
		if (obj != null)
		{
			return obj is VersionOption;
		}
		return false;
	}

	public override int GetHashCode()
	{
		return typeof(VersionOption).GetHashCode();
	}
}

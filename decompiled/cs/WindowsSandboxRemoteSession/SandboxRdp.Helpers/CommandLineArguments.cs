using System;
using System.IO;
using System.Linq;

namespace SandboxRdp.Helpers;

internal sealed class CommandLineArguments
{
	private static readonly string[] RecipeFlags = new string[3] { "--wsb", "--config", "-c" };

	private static readonly string[] IdFlags = new string[2] { "--id", "-i" };

	public string Recipe { get; }

	public bool HasRecipe => Recipe != null;

	public Guid SandboxId { get; } = Guid.Empty;

	public bool HasSandboxId => SandboxId != Guid.Empty;

	public FileInfo RecipeFile { get; }

	public bool HasRecipeFile => RecipeFile != null;

	public CommandLineArguments()
	{
	}

	private CommandLineArguments(Guid sandboxId)
	{
		SandboxId = sandboxId;
	}

	private CommandLineArguments(string recipe)
	{
		Recipe = recipe;
	}

	private CommandLineArguments(FileInfo recipeFile)
	{
		RecipeFile = recipeFile;
	}

	public static CommandLineArguments Parse()
	{
		string[] commandLineArgs = Environment.GetCommandLineArgs();
		if (commandLineArgs.Length == 2 && commandLineArgs[1].EndsWith(".wsb", StringComparison.CurrentCultureIgnoreCase))
		{
			return new CommandLineArguments(new FileInfo(commandLineArgs[1]));
		}
		if (commandLineArgs.Length >= 3 && Enumerable.Contains(RecipeFlags, commandLineArgs[1]))
		{
			return new CommandLineArguments(commandLineArgs[2]);
		}
		if (commandLineArgs.Length >= 3 && Enumerable.Contains(IdFlags, commandLineArgs[1]))
		{
			return new CommandLineArguments(Guid.Parse(commandLineArgs[2]));
		}
		return new CommandLineArguments();
	}
}

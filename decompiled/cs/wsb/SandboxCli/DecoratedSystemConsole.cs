using System;
using System.CommandLine;
using System.CommandLine.IO;
using System.Runtime.InteropServices;

namespace SandboxCli;

internal sealed class DecoratedSystemConsole : IConsole, IStandardOut, IStandardError, IStandardIn
{
	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct StandardErrorStreamWriter : IStandardStreamWriter
	{
		public void Write(string? value)
		{
			Console.ForegroundColor = ConsoleColor.Red;
			Console.Error.Write(value);
			Console.ResetColor();
		}
	}

	[StructLayout(LayoutKind.Sequential, Size = 1)]
	private struct StandardOutStreamWriter : IStandardStreamWriter
	{
		public void Write(string? value)
		{
			Console.Out.Write(value);
		}
	}

	public IStandardStreamWriter Error { get; }

	public bool IsErrorRedirected => Console.IsErrorRedirected;

	public IStandardStreamWriter Out { get; }

	public bool IsOutputRedirected => Console.IsOutputRedirected;

	public bool IsInputRedirected => Console.IsInputRedirected;

	public DecoratedSystemConsole()
	{
		Error = default(StandardErrorStreamWriter);
		Out = default(StandardOutStreamWriter);
	}
}

using System.Text.RegularExpressions;
using Microsoft.Win32;
using WinRT;
using Windows.Win32;
using WindowsUdk.Contracts;

namespace SandboxCommon.Contracts;

public class SandboxContracts : ISandboxContracts
{
	private const int IsolationContractForSandbox = 3;

	private const int IsolationContractForRebootSupport = 5;

	private const string WVDEnabledValueName = "TerminalServices-RemoteConnectionManager-WVD-Enabled";

	private static readonly Regex InternalBranchRegex = new Regex("^(rs(?!.*release).+)");

	public static ISandboxContracts Instance { get; } = new SandboxContracts();

	public bool IsSandboxSupported => IsolationContract.IsContractPresent(3, 0);

	public bool IsRebootSupported => IsolationContract.IsContractPresent(5, 0);

	public bool AreMultipleInstancesAllowed
	{
		get
		{
			if (!IsWVDEnabled())
			{
				return IsInternalBranch();
			}
			return true;
		}
	}

	private bool IsWVDEnabled()
	{
		if (PInvoke.SLGetWindowsInformationDWORD("TerminalServices-RemoteConnectionManager-WVD-Enabled", out var pdwValue).Succeeded)
		{
			return pdwValue != 0;
		}
		return false;
	}

	private bool IsInternalBranch()
	{
		string input = Registry.LocalMachine.OpenSubKey("SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion").GetValue("BuildBranch", string.Empty).As<string>();
		return InternalBranchRegex.IsMatch(input);
	}
}

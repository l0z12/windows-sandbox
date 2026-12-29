using System;

namespace SandboxServer;

public sealed class Constants
{
	public const string VMDisplayName = "WindowsSandbox";

	public static readonly Guid NLMServiceId = new Guid("A715AC94-B745-4889-9A0F-772D85A3CFA4");

	public static readonly Guid LSMServiceId = new Guid("F58797F6-C9F3-4D63-9BD4-E52AC020E586");

	public static readonly string[] VMSpecializationCommands = new string[3] { "reg add \"HKLM\\SYSTEM\\CurrentControlSet\\Control\\Network\\NewNetworkWindowOff\" /f", "reg add \"HKLM\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlyoutMenuSettings\" /v ShowLockOption /t REG_DWORD /d 0 /f", "reg add \"HKCU\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\" /v ShowTaskViewButton /t REG_DWORD /d 0 /f" };
}

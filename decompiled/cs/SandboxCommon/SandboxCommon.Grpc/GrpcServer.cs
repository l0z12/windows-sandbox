using System;
using System.Diagnostics;
using System.IO;
using System.Linq;
using System.Security.Cryptography;
using System.Security.Principal;
using System.Text;

namespace SandboxCommon.Grpc;

public class GrpcServer
{
	private const string PipeNamePrefix = "wsandbox";

	private const string PipeRoot = "\\\\.\\pipe\\";

	private static string UserSessionId => HashOf(WindowsIdentity.GetCurrent().User);

	public static string PipeName => Path.Combine("wsandbox", UserSessionId + "-" + HashOf(WindowsIdentity.GetCurrent().Owner));

	public static string PipePath => Path.Combine("\\\\.\\pipe\\", PipeName);

	public static bool IsRunning()
	{
		return Enumerable.Contains(Directory.GetFiles("\\\\.\\pipe\\"), PipePath);
	}

	public static void Start()
	{
		Process.Start(new ProcessStartInfo
		{
			FileName = "WindowsSandboxServer.exe",
			UseShellExecute = true
		});
	}

	private static string HashOf(SecurityIdentifier sid)
	{
		return new Guid(MD5.HashData(Encoding.UTF8.GetBytes(sid.ToString()))).ToString();
	}
}

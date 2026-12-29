using System;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using MSTSCLib;
using SandboxRdp.Telemetry;

namespace SandboxRdp.RemoteSession;

internal sealed class NamedPipeConnector : IRDPENCNamedPipeDirectConnectorCallbacks
{
	private static readonly Guid PlatformContextClsid = new Guid(4214434535u, 85, 16904, 146, 183, 32, 65, 12, 168, 56, 43);

	private static readonly Guid RdpNamedPipeConnectorClsid = new Guid(4214434535u, 136, 16904, 146, 183, 32, 65, 12, 168, 56, 43);

	private readonly IRDPENCNamedPipeDirectConnector _namedPipeConnector;

	private readonly TaskCompletionSource<IRDPENCNetStream> _connectionTaskCompletionSource;

	private readonly RemoteSessionActivity _activity;

	public static NamedPipeConnector Create(RemoteSessionActivity activity)
	{
		IRDPENCPlatformContext iRDPENCPlatformContext = RdpBase.CreateInstance<IRDPENCPlatformContext>(IntPtr.Zero, PlatformContextClsid);
		iRDPENCPlatformContext.InitializeInstance();
		IRDPENCNamedPipeDirectConnector namedPipeConnector = RdpBase.CreateInstance<IRDPENCNamedPipeDirectConnector>(Marshal.GetIUnknownForObject(iRDPENCPlatformContext), RdpNamedPipeConnectorClsid);
		return new NamedPipeConnector(activity, namedPipeConnector);
	}

	private NamedPipeConnector(RemoteSessionActivity activity, IRDPENCNamedPipeDirectConnector namedPipeConnector)
	{
		Marshal.ThrowExceptionForHR(namedPipeConnector.InitializeInstance(this));
		_namedPipeConnector = namedPipeConnector;
		_activity = activity;
		_connectionTaskCompletionSource = new TaskCompletionSource<IRDPENCNetStream>();
	}

	public async Task Connect(IMsRdpClient10 rdpClient, string pipeName)
	{
		Marshal.ThrowExceptionForHR(_namedPipeConnector.StartConnect(pipeName));
		object objectForIUnknown = Marshal.GetObjectForIUnknown(Marshal.GetIUnknownForObject(await _connectionTaskCompletionSource.Task));
		IMsRdpClientAdvancedSettings8 advancedSettings = rdpClient.AdvancedSettings9;
		object obj = objectForIUnknown;
		advancedSettings.ConnectWithEndpoint = ref obj;
		rdpClient.Connect();
	}

	public void OnConnectionCompleted([MarshalAs(UnmanagedType.Interface)] IRDPENCNetStream netStream)
	{
		_activity.RdpSessionConnectionCompleted();
		_connectionTaskCompletionSource.TrySetResult(netStream);
	}

	public void OnConnectorError(int hrError)
	{
		_activity.RdpSessionNamedPipeConnectorError(hrError);
		_connectionTaskCompletionSource.TrySetException(Marshal.GetExceptionForHR(hrError));
	}
}

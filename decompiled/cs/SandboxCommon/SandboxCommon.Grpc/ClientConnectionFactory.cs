using System;
using System.IO;
using System.IO.Pipes;
using System.Net.Http;
using System.Security.Principal;
using System.Threading;
using System.Threading.Tasks;
using Grpc.Net.Client;

namespace SandboxCommon.Grpc;

public class ClientConnectionFactory
{
	private static TimeSpan connectionTimeOut = TimeSpan.FromSeconds(30L);

	public static GrpcChannel ConnectToServer()
	{
		if (!GrpcServer.IsRunning())
		{
			GrpcServer.Start();
		}
		ClientConnectionFactory clientConnectionFactory = new ClientConnectionFactory();
		SocketsHttpHandler httpHandler = new SocketsHttpHandler
		{
			ConnectCallback = clientConnectionFactory.ConnectAsync,
			ConnectTimeout = connectionTimeOut
		};
		GrpcChannelOptions channelOptions = new GrpcChannelOptions
		{
			HttpHandler = httpHandler
		};
		return GrpcChannel.ForAddress("http://localhost", channelOptions);
	}

	public async ValueTask<Stream> ConnectAsync(SocketsHttpConnectionContext context, CancellationToken cancellationToken = default(CancellationToken))
	{
		NamedPipeClientStream clientStream = new NamedPipeClientStream(".", GrpcServer.PipeName, PipeDirection.InOut, PipeOptions.WriteThrough | PipeOptions.Asynchronous, TokenImpersonationLevel.Anonymous);
		try
		{
			await clientStream.ConnectAsync(connectionTimeOut, cancellationToken).ConfigureAwait(continueOnCapturedContext: false);
			return clientStream;
		}
		catch
		{
			clientStream.Dispose();
			throw;
		}
	}
}

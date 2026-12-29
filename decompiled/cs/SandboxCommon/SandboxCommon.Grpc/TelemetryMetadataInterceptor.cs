using Grpc.Core;
using Grpc.Core.Interceptors;
using SandboxCommon.Telemetry;

namespace SandboxCommon.Grpc;

internal sealed class TelemetryMetadataInterceptor : Interceptor
{
	private byte[] activityIdByteArray;

	public TelemetryMetadataInterceptor(Activity relatedActivity)
	{
		activityIdByteArray = relatedActivity.Id.ToByteArray();
	}

	public override AsyncUnaryCall<TResponse> AsyncUnaryCall<TRequest, TResponse>(TRequest request, ClientInterceptorContext<TRequest, TResponse> context, AsyncUnaryCallContinuation<TRequest, TResponse> continuation)
	{
		context = GetNewContextWithActivityIdHeader(request, context);
		return continuation(request, context);
	}

	public override TResponse BlockingUnaryCall<TRequest, TResponse>(TRequest request, ClientInterceptorContext<TRequest, TResponse> context, BlockingUnaryCallContinuation<TRequest, TResponse> continuation)
	{
		context = GetNewContextWithActivityIdHeader(request, context);
		return continuation(request, context);
	}

	private ClientInterceptorContext<TRequest, TResponse> GetNewContextWithActivityIdHeader<TRequest, TResponse>(TRequest request, ClientInterceptorContext<TRequest, TResponse> context) where TRequest : class where TResponse : class
	{
		Metadata metadata = context.Options.Headers ?? new Metadata();
		metadata.Add("related-id-bin", activityIdByteArray);
		return new ClientInterceptorContext<TRequest, TResponse>(context.Method, context.Host, context.Options.WithHeaders(metadata));
	}
}

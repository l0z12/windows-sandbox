using System;
using System.CodeDom.Compiler;
using System.Reflection;
using System.Threading;
using System.Threading.Tasks;
using Google.Protobuf;
using Google.Protobuf.Reflection;
using Google.Protobuf.WellKnownTypes;
using Grpc.Core;

namespace SandboxGrpc;

public static class SandboxCore
{
	[GeneratedCode("grpc_csharp_plugin", null)]
	private static class __Helper_MessageCache<T>
	{
		public static readonly bool IsBufferMessage = typeof(IBufferMessage).GetTypeInfo().IsAssignableFrom(typeof(T));
	}

	[BindServiceMethod(typeof(SandboxCore), "BindService")]
	public abstract class SandboxCoreBase
	{
		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<StartReply> StartSandbox(StartRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<ShutdownReply> ShutdownSandbox(ShutdownRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<CreateProcessReply> CreateProcess(CreateProcessRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<MapFolderReply> MapFolder(MapFolderRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<RdpClientConfigReply> GetRdpClientConfig(RdpClientConfigRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<WaitForRebootReply> WaitForReboot(WaitForRebootRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<IpAddressReply> GetIpAddress(IpAddressRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<VMTerminateReasonReply> GetTerminateReason(VMTerminateReasonRequest request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual Task<EnumerateSandboxVMsReply> EnumerateSandboxVMs(Empty request, ServerCallContext context)
		{
			throw new RpcException(new Status(StatusCode.Unimplemented, ""));
		}
	}

	public class SandboxCoreClient : ClientBase<SandboxCoreClient>
	{
		[GeneratedCode("grpc_csharp_plugin", null)]
		public SandboxCoreClient(ChannelBase channel)
			: base(channel)
		{
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public SandboxCoreClient(CallInvoker callInvoker)
			: base(callInvoker)
		{
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		protected SandboxCoreClient()
		{
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		protected SandboxCoreClient(ClientBaseConfiguration configuration)
			: base(configuration)
		{
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual StartReply StartSandbox(StartRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return StartSandbox(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual StartReply StartSandbox(StartRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_StartSandbox, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<StartReply> StartSandboxAsync(StartRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return StartSandboxAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<StartReply> StartSandboxAsync(StartRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_StartSandbox, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual ShutdownReply ShutdownSandbox(ShutdownRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return ShutdownSandbox(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual ShutdownReply ShutdownSandbox(ShutdownRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_ShutdownSandbox, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<ShutdownReply> ShutdownSandboxAsync(ShutdownRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return ShutdownSandboxAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<ShutdownReply> ShutdownSandboxAsync(ShutdownRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_ShutdownSandbox, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual CreateProcessReply CreateProcess(CreateProcessRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return CreateProcess(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual CreateProcessReply CreateProcess(CreateProcessRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_CreateProcess, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<CreateProcessReply> CreateProcessAsync(CreateProcessRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return CreateProcessAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<CreateProcessReply> CreateProcessAsync(CreateProcessRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_CreateProcess, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual MapFolderReply MapFolder(MapFolderRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return MapFolder(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual MapFolderReply MapFolder(MapFolderRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_MapFolder, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<MapFolderReply> MapFolderAsync(MapFolderRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return MapFolderAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<MapFolderReply> MapFolderAsync(MapFolderRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_MapFolder, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual RdpClientConfigReply GetRdpClientConfig(RdpClientConfigRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return GetRdpClientConfig(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual RdpClientConfigReply GetRdpClientConfig(RdpClientConfigRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_GetRdpClientConfig, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<RdpClientConfigReply> GetRdpClientConfigAsync(RdpClientConfigRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return GetRdpClientConfigAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<RdpClientConfigReply> GetRdpClientConfigAsync(RdpClientConfigRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_GetRdpClientConfig, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual WaitForRebootReply WaitForReboot(WaitForRebootRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return WaitForReboot(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual WaitForRebootReply WaitForReboot(WaitForRebootRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_WaitForReboot, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<WaitForRebootReply> WaitForRebootAsync(WaitForRebootRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return WaitForRebootAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<WaitForRebootReply> WaitForRebootAsync(WaitForRebootRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_WaitForReboot, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual IpAddressReply GetIpAddress(IpAddressRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return GetIpAddress(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual IpAddressReply GetIpAddress(IpAddressRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_GetIpAddress, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<IpAddressReply> GetIpAddressAsync(IpAddressRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return GetIpAddressAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<IpAddressReply> GetIpAddressAsync(IpAddressRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_GetIpAddress, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual VMTerminateReasonReply GetTerminateReason(VMTerminateReasonRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return GetTerminateReason(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual VMTerminateReasonReply GetTerminateReason(VMTerminateReasonRequest request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_GetTerminateReason, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<VMTerminateReasonReply> GetTerminateReasonAsync(VMTerminateReasonRequest request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return GetTerminateReasonAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<VMTerminateReasonReply> GetTerminateReasonAsync(VMTerminateReasonRequest request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_GetTerminateReason, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual EnumerateSandboxVMsReply EnumerateSandboxVMs(Empty request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return EnumerateSandboxVMs(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual EnumerateSandboxVMsReply EnumerateSandboxVMs(Empty request, CallOptions options)
		{
			return CallInvoker.BlockingUnaryCall(__Method_EnumerateSandboxVMs, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<EnumerateSandboxVMsReply> EnumerateSandboxVMsAsync(Empty request, Metadata headers = null, DateTime? deadline = null, CancellationToken cancellationToken = default(CancellationToken))
		{
			return EnumerateSandboxVMsAsync(request, new CallOptions(headers, deadline, cancellationToken));
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		public virtual AsyncUnaryCall<EnumerateSandboxVMsReply> EnumerateSandboxVMsAsync(Empty request, CallOptions options)
		{
			return CallInvoker.AsyncUnaryCall(__Method_EnumerateSandboxVMs, null, options, request);
		}

		[GeneratedCode("grpc_csharp_plugin", null)]
		protected override SandboxCoreClient NewInstance(ClientBaseConfiguration configuration)
		{
			return new SandboxCoreClient(configuration);
		}
	}

	private static readonly string __ServiceName = "sandboxserver.SandboxCore";

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<StartRequest> __Marshaller_sandboxserver_StartRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, StartRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<StartReply> __Marshaller_sandboxserver_StartReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, StartReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<ShutdownRequest> __Marshaller_sandboxserver_ShutdownRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, ShutdownRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<ShutdownReply> __Marshaller_sandboxserver_ShutdownReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, ShutdownReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<CreateProcessRequest> __Marshaller_sandboxserver_CreateProcessRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, CreateProcessRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<CreateProcessReply> __Marshaller_sandboxserver_CreateProcessReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, CreateProcessReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<MapFolderRequest> __Marshaller_sandboxserver_MapFolderRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, MapFolderRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<MapFolderReply> __Marshaller_sandboxserver_MapFolderReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, MapFolderReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<RdpClientConfigRequest> __Marshaller_sandboxserver_RdpClientConfigRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, RdpClientConfigRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<RdpClientConfigReply> __Marshaller_sandboxserver_RdpClientConfigReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, RdpClientConfigReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<WaitForRebootRequest> __Marshaller_sandboxserver_WaitForRebootRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, WaitForRebootRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<WaitForRebootReply> __Marshaller_sandboxserver_WaitForRebootReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, WaitForRebootReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<IpAddressRequest> __Marshaller_sandboxserver_IpAddressRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, IpAddressRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<IpAddressReply> __Marshaller_sandboxserver_IpAddressReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, IpAddressReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<VMTerminateReasonRequest> __Marshaller_sandboxserver_VMTerminateReasonRequest = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, VMTerminateReasonRequest.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<VMTerminateReasonReply> __Marshaller_sandboxserver_VMTerminateReasonReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, VMTerminateReasonReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<Empty> __Marshaller_google_protobuf_Empty = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, Empty.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Marshaller<EnumerateSandboxVMsReply> __Marshaller_sandboxserver_EnumerateSandboxVMsReply = Marshallers.Create(__Helper_SerializeMessage, (DeserializationContext context) => __Helper_DeserializeMessage(context, EnumerateSandboxVMsReply.Parser));

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<StartRequest, StartReply> __Method_StartSandbox = new Method<StartRequest, StartReply>(MethodType.Unary, __ServiceName, "StartSandbox", __Marshaller_sandboxserver_StartRequest, __Marshaller_sandboxserver_StartReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<ShutdownRequest, ShutdownReply> __Method_ShutdownSandbox = new Method<ShutdownRequest, ShutdownReply>(MethodType.Unary, __ServiceName, "ShutdownSandbox", __Marshaller_sandboxserver_ShutdownRequest, __Marshaller_sandboxserver_ShutdownReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<CreateProcessRequest, CreateProcessReply> __Method_CreateProcess = new Method<CreateProcessRequest, CreateProcessReply>(MethodType.Unary, __ServiceName, "CreateProcess", __Marshaller_sandboxserver_CreateProcessRequest, __Marshaller_sandboxserver_CreateProcessReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<MapFolderRequest, MapFolderReply> __Method_MapFolder = new Method<MapFolderRequest, MapFolderReply>(MethodType.Unary, __ServiceName, "MapFolder", __Marshaller_sandboxserver_MapFolderRequest, __Marshaller_sandboxserver_MapFolderReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<RdpClientConfigRequest, RdpClientConfigReply> __Method_GetRdpClientConfig = new Method<RdpClientConfigRequest, RdpClientConfigReply>(MethodType.Unary, __ServiceName, "GetRdpClientConfig", __Marshaller_sandboxserver_RdpClientConfigRequest, __Marshaller_sandboxserver_RdpClientConfigReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<WaitForRebootRequest, WaitForRebootReply> __Method_WaitForReboot = new Method<WaitForRebootRequest, WaitForRebootReply>(MethodType.Unary, __ServiceName, "WaitForReboot", __Marshaller_sandboxserver_WaitForRebootRequest, __Marshaller_sandboxserver_WaitForRebootReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<IpAddressRequest, IpAddressReply> __Method_GetIpAddress = new Method<IpAddressRequest, IpAddressReply>(MethodType.Unary, __ServiceName, "GetIpAddress", __Marshaller_sandboxserver_IpAddressRequest, __Marshaller_sandboxserver_IpAddressReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<VMTerminateReasonRequest, VMTerminateReasonReply> __Method_GetTerminateReason = new Method<VMTerminateReasonRequest, VMTerminateReasonReply>(MethodType.Unary, __ServiceName, "GetTerminateReason", __Marshaller_sandboxserver_VMTerminateReasonRequest, __Marshaller_sandboxserver_VMTerminateReasonReply);

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static readonly Method<Empty, EnumerateSandboxVMsReply> __Method_EnumerateSandboxVMs = new Method<Empty, EnumerateSandboxVMsReply>(MethodType.Unary, __ServiceName, "EnumerateSandboxVMs", __Marshaller_google_protobuf_Empty, __Marshaller_sandboxserver_EnumerateSandboxVMsReply);

	public static ServiceDescriptor Descriptor => SandboxReflection.Descriptor.Services[0];

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static void __Helper_SerializeMessage(IMessage message, SerializationContext context)
	{
		if (message is IBufferMessage)
		{
			context.SetPayloadLength(message.CalculateSize());
			message.WriteTo(context.GetBufferWriter());
			context.Complete();
		}
		else
		{
			context.Complete(message.ToByteArray());
		}
	}

	[GeneratedCode("grpc_csharp_plugin", null)]
	private static T __Helper_DeserializeMessage<T>(DeserializationContext context, MessageParser<T> parser) where T : IMessage<T>
	{
		if (__Helper_MessageCache<T>.IsBufferMessage)
		{
			return parser.ParseFrom(context.PayloadAsReadOnlySequence());
		}
		return parser.ParseFrom(context.PayloadAsNewBuffer());
	}

	[GeneratedCode("grpc_csharp_plugin", null)]
	public static ServerServiceDefinition BindService(SandboxCoreBase serviceImpl)
	{
		return ServerServiceDefinition.CreateBuilder().AddMethod(__Method_StartSandbox, serviceImpl.StartSandbox).AddMethod(__Method_ShutdownSandbox, serviceImpl.ShutdownSandbox)
			.AddMethod(__Method_CreateProcess, serviceImpl.CreateProcess)
			.AddMethod(__Method_MapFolder, serviceImpl.MapFolder)
			.AddMethod(__Method_GetRdpClientConfig, serviceImpl.GetRdpClientConfig)
			.AddMethod(__Method_WaitForReboot, serviceImpl.WaitForReboot)
			.AddMethod(__Method_GetIpAddress, serviceImpl.GetIpAddress)
			.AddMethod(__Method_GetTerminateReason, serviceImpl.GetTerminateReason)
			.AddMethod(__Method_EnumerateSandboxVMs, serviceImpl.EnumerateSandboxVMs)
			.Build();
	}

	[GeneratedCode("grpc_csharp_plugin", null)]
	public static void BindService(ServiceBinderBase serviceBinder, SandboxCoreBase serviceImpl)
	{
		serviceBinder.AddMethod(__Method_StartSandbox, (serviceImpl == null) ? null : new UnaryServerMethod<StartRequest, StartReply>(serviceImpl.StartSandbox));
		serviceBinder.AddMethod(__Method_ShutdownSandbox, (serviceImpl == null) ? null : new UnaryServerMethod<ShutdownRequest, ShutdownReply>(serviceImpl.ShutdownSandbox));
		serviceBinder.AddMethod(__Method_CreateProcess, (serviceImpl == null) ? null : new UnaryServerMethod<CreateProcessRequest, CreateProcessReply>(serviceImpl.CreateProcess));
		serviceBinder.AddMethod(__Method_MapFolder, (serviceImpl == null) ? null : new UnaryServerMethod<MapFolderRequest, MapFolderReply>(serviceImpl.MapFolder));
		serviceBinder.AddMethod(__Method_GetRdpClientConfig, (serviceImpl == null) ? null : new UnaryServerMethod<RdpClientConfigRequest, RdpClientConfigReply>(serviceImpl.GetRdpClientConfig));
		serviceBinder.AddMethod(__Method_WaitForReboot, (serviceImpl == null) ? null : new UnaryServerMethod<WaitForRebootRequest, WaitForRebootReply>(serviceImpl.WaitForReboot));
		serviceBinder.AddMethod(__Method_GetIpAddress, (serviceImpl == null) ? null : new UnaryServerMethod<IpAddressRequest, IpAddressReply>(serviceImpl.GetIpAddress));
		serviceBinder.AddMethod(__Method_GetTerminateReason, (serviceImpl == null) ? null : new UnaryServerMethod<VMTerminateReasonRequest, VMTerminateReasonReply>(serviceImpl.GetTerminateReason));
		serviceBinder.AddMethod(__Method_EnumerateSandboxVMs, (serviceImpl == null) ? null : new UnaryServerMethod<Empty, EnumerateSandboxVMsReply>(serviceImpl.EnumerateSandboxVMs));
	}
}

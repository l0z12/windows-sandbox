using System;
using System.Threading;
using Microsoft.AspNetCore.Builder;
using Microsoft.AspNetCore.Hosting;
using Microsoft.AspNetCore.Server.Kestrel.Core;
using Microsoft.AspNetCore.Server.Kestrel.Transport.NamedPipes;
using Microsoft.Extensions.DependencyInjection;
using SandboxCommon.Config;
using SandboxCommon.Contracts;
using SandboxCommon.Extensions;
using SandboxCommon.Grpc;
using SandboxCommon.Policy;
using SandboxServer.Telemetry;
using SandboxServer.VM;

namespace SandboxServer.Grpc;

public class Server
{
	public static WebApplication Create(SandboxServerActivity serverActivity, ISandboxManager sandboxManager = null, CancellationToken cancellationToken = default(CancellationToken))
	{
		WebApplicationBuilder webApplicationBuilder = WebApplication.CreateBuilder(new WebApplicationOptions
		{
			ContentRootPath = Environment.CurrentDirectory
		});
		webApplicationBuilder.WebHost.ConfigureKestrel((KestrelServerOptions serverOptions) =>
		{
			serverOptions.ListenNamedPipe(GrpcServer.PipeName, (ListenOptions listenOptions) =>
			{
				listenOptions.Protocols = HttpProtocols.Http2;
			});
		});
		webApplicationBuilder.WebHost.UseNamedPipes((NamedPipeTransportOptions options) =>
		{
			options.CurrentUserOnly = true;
		});
		webApplicationBuilder.Services.AddSingleton(serverActivity).AddSingletonNullable<ISandboxManager, SandboxManager>(sandboxManager).AddSingleton<ISandboxContracts, SandboxContracts>()
			.AddSingleton<IGroupPolicyManager, GroupPolicyManager>()
			.AddSingleton<RecipeManager>()
			.AddSingleton<SandboxVMCreator>()
			.AddTransient<CoreService>()
			.AddGrpc();
		WebApplication webApplication = webApplicationBuilder.Build();
		webApplication.MapGrpcService<CoreService>();
		return webApplication;
	}
}

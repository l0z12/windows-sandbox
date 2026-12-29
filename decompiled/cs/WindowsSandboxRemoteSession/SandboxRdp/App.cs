using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Microsoft.Extensions.DependencyInjection;
using Microsoft.Extensions.Hosting;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Markup;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxCommon.Grpc;
using SandboxCommon.Policy;
using SandboxCommon.Telemetry;
using SandboxRdp.Helpers;
using SandboxRdp.SandboxRdp_XamlTypeInfo;
using SandboxRdp.Services;
using SandboxRdp.Telemetry;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Controls;
using SandboxRdp.Views.Windows;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;

namespace SandboxRdp;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IApplicationOverrides")]
[WinRTExposedType(typeof(SandboxRdp_AppWinRTTypeDetails))]
public class App : Application, IXamlMetadataProvider
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private XamlMetaDataProvider __appProvider;

	public static IHost Host { get; private set; }

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private XamlMetaDataProvider _AppProvider
	{
		get
		{
			if (__appProvider == null)
			{
				__appProvider = new XamlMetaDataProvider();
			}
			return __appProvider;
		}
	}

	public App()
	{
		RdpClientActivity activity = new RdpClientActivity();
		activity.Start();
		InitializeComponent();
		Host = Microsoft.Extensions.Hosting.Host.CreateDefaultBuilder().UseContentRoot(AppContext.BaseDirectory).ConfigureServices((HostBuilderContext context, IServiceCollection services) =>
		{
			services.AddSingleton(activity);
			services.AddSingleton((Activity)activity);
			services.AddSingleton<IGroupPolicyManager, GroupPolicyManager>();
			services.AddSingleton<IRecipeRepository, RecipeRepository>();
			services.AddSingleton<GrpcClient>();
			services.AddSingleton<RecipeManager>();
			services.AddSingleton<SandboxController>();
			services.AddSingleton<Orchestrator>();
			services.AddSingleton<CloseableFolderPicker>();
			services.AddSingleton<MainWindow>();
			services.AddSingleton<RemoteSessionViewModel>();
			services.AddSingleton<DialogPageViewModel>();
			services.AddSingleton<AllProfilesPageViewModel>();
			services.AddSingleton<ProfilePageViewModel>();
			services.AddSingleton<HomePageViewModel>();
			services.AddSingleton<BreadcrumbService>();
			services.AddSingleton<IRecipesService, RecipesService>();
		})
			.Build();
	}

	protected override void OnLaunched(LaunchActivatedEventArgs args)
	{
		Host.GetService<Orchestrator>().StartScenario();
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///App.xaml");
			Application.LoadComponent(this, resourceLocator);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public IXamlType GetXamlType(Type type)
	{
		return _AppProvider.GetXamlType(type);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public IXamlType GetXamlType(string fullName)
	{
		return _AppProvider.GetXamlType(fullName);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public XmlnsDefinition[] GetXmlnsDefinitions()
	{
		return _AppProvider.GetXmlnsDefinitions();
	}
}

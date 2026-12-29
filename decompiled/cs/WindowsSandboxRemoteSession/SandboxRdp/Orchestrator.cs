using System;
using System.Text;
using System.Threading.Tasks;
using System.Xml;
using Microsoft.Extensions.Hosting;
using Microsoft.UI.Xaml.Controls;
using Microsoft.Windows.AppLifecycle;
using Microsoft.Windows.Staging.Features;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxCommon.Policy;
using SandboxCommon.Strings;
using SandboxRdp.Helpers;
using SandboxRdp.Services;
using SandboxRdp.Telemetry;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Pages;
using SandboxRdp.Views.Windows;
using Windows.Win32;
using Windows.Win32.Foundation;

namespace SandboxRdp;

internal sealed class Orchestrator
{
	private readonly IHost _host;

	private readonly SandboxController _controller;

	private readonly RdpClientActivity _rdpClientActivity;

	private readonly IGroupPolicyManager _groupPolicyManager;

	private readonly RecipeManager _recipeManager;

	private readonly MainWindow _window;

	private readonly DialogPageViewModel _dialogPage;

	private readonly IRecipesService _recipesService;

	public Orchestrator(IHost host, SandboxController controller, RdpClientActivity rdpClientActivity, IGroupPolicyManager groupPolicyManager, RecipeManager recipeManager, MainWindow window, DialogPageViewModel dialogPage, IRecipesService recipesService)
	{
		_host = host;
		_controller = controller;
		_rdpClientActivity = rdpClientActivity;
		_groupPolicyManager = groupPolicyManager;
		_recipeManager = recipeManager;
		_window = window;
		_dialogPage = dialogPage;
		_recipesService = recipesService;
	}

	public async void StartScenario()
	{
		try
		{
			await StartScenarioInternal();
			Exit();
		}
		catch (InvalidOperationException ex) when (ex.InnerException is XmlException)
		{
			_rdpClientActivity.ActivityError(ex);
			StringBuilder stringBuilder = new StringBuilder().AppendLine(Resources.InvalidRecipe).AppendLine().AppendLine(ex.InnerException.Message);
			await _dialogPage.ShowErrorAsync(stringBuilder.ToString());
			Exit(ex.InnerException.HResult);
		}
		catch (Exception ex2)
		{
			_rdpClientActivity.ActivityError(ex2);
			await _dialogPage.ShowErrorHRAsync(Resources.InitializeError, (HRESULT)ex2.HResult);
			Exit(ex2.HResult);
		}
	}

	private async Task StartScenarioInternal()
	{
		_window.MainFrame.Navigate(typeof(LoadingPage));
		CommandLineArguments commandLineArguments = CommandLineArguments.Parse();
		if (commandLineArguments.HasSandboxId)
		{
			await OpenExistingVM(commandLineArguments.SandboxId);
		}
		else if (commandLineArguments.HasRecipe || commandLineArguments.HasRecipeFile)
		{
			await StartNewVM(await LoadRecipe(commandLineArguments));
		}
		else if (Feature_WindowsSandboxManager.IsEnabled)
		{
			await StartSandboxManager();
		}
		else
		{
			await StartNewVM(_recipeManager.GetDefaultRecipe());
		}
	}

	private async Task OpenExistingVM(Guid id)
	{
		HRESULT result = await _controller.OpenVM(id);
		if (result.Failed)
		{
			await _dialogPage.ShowErrorHRAsync(Resources.InitializeError, result);
			Exit(result);
		}
		await StartRemoteSession();
	}

	private async Task StartNewVM(WsbRecipe recipe)
	{
		HRESULT result = await _controller.StartVM(recipe);
		HRESULT hRESULT = result;
		if (hRESULT == HRESULT.CO_E_APPSINGLEUSE)
		{
			await _dialogPage.ShowErrorAsync(Resources.OneInstanceAllowedError);
			Exit(result);
			return;
		}
		if (hRESULT == PInvoke.HRESULT_FROM_WIN32((WIN32_ERROR)1753u))
		{
			await _dialogPage.ShowErrorAsync(Resources.ContainerManagerServiceNotRunning);
			Exit(result);
			return;
		}
		if (hRESULT == (HRESULT)(-1072894419))
		{
			await _dialogPage.ShowErrorAsync(Resources.InvalidConfig);
			Exit(result);
			return;
		}
		HRESULT hRESULT2 = hRESULT;
		if (hRESULT2.Failed)
		{
			await _dialogPage.ShowErrorHRAsync(Resources.InitializeError, result);
			Exit(result);
		}
		else
		{
			await StartRemoteSession();
		}
	}

	private async Task<WsbRecipe> LoadRecipe(CommandLineArguments args)
	{
		try
		{
			if (args.HasRecipe)
			{
				return _recipeManager.LoadUserRecipe(args.Recipe);
			}
			if (args.HasRecipeFile)
			{
				return _recipeManager.LoadUserRecipeFromFile(args.RecipeFile);
			}
			return _recipeManager.GetDefaultRecipe();
		}
		catch (GroupPolicyViolationException ex)
		{
			return await ResolveGroupPolicyViolations(ex);
		}
	}

	private async Task<WsbRecipe> ResolveGroupPolicyViolations(GroupPolicyViolationException ex)
	{
		StringBuilder stringBuilder = new StringBuilder().AppendLine(ex.Message).AppendLine().Append(Resources.GroupPolicyPrompt);
		ContentDialogResult contentDialogResult = await _dialogPage.ShowWarningAsync(stringBuilder.ToString());
		if (contentDialogResult == ContentDialogResult.Secondary || contentDialogResult == ContentDialogResult.None)
		{
			Exit();
			throw ex;
		}
		return ex.Recipe.ApplyPolicy(_groupPolicyManager.Policy);
	}

	private async Task StartRemoteSession()
	{
		RemoteSessionViewModel remoteSession = _host.GetService<RemoteSessionViewModel>();
		remoteSession.StartSession();
		await _window.WaitUntilClosedAsync();
		Exit(remoteSession.Result);
	}

	private async Task StartSandboxManager()
	{
		AppInstance appInstance = AppInstance.FindOrRegisterForKey("SandboxManager_" + Environment.UserName);
		AppInstance current = AppInstance.GetCurrent();
		if (!(appInstance == current))
		{
			await appInstance.RedirectActivationToAsync(current.GetActivatedEventArgs());
		}
		else
		{
			_window.MainFrame.Navigate(typeof(SandboxManagerPage));
			current.Activated += (object? _, AppActivationArguments _) =>
			{
				_window.DispatcherQueue.TryEnqueue(_window.Activate);
			};
			await _window.WaitUntilClosedAsync();
		}
		Exit();
	}

	private async void Exit(int exitCode = 0)
	{
		await _recipesService.TrySaveAllDirtyRecipesAsync();
		_controller.Exit();
		_rdpClientActivity.Stop(exitCode);
		await _host.StopAsync();
		_host.Dispose();
		Environment.Exit(exitCode);
	}
}

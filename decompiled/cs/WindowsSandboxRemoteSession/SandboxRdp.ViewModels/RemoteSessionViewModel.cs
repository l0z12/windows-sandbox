using System;
using System.Globalization;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading;
using System.Threading.Tasks;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using MSTSCLib;
using Microsoft.Extensions.Hosting;
using Microsoft.UI.Dispatching;
using Microsoft.UI.Windowing;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using SandboxCommon.Contracts;
using SandboxCommon.Extensions;
using SandboxCommon.Policy;
using SandboxCommon.Strings;
using SandboxRdp.Helpers;
using SandboxRdp.RemoteSession;
using SandboxRdp.Telemetry;
using SandboxRdp.Views.Controls;
using SandboxRdp.Views.Pages;
using SandboxRdp.Views.Windows;
using Windows.Storage;
using Windows.Storage.Pickers;
using Windows.Win32;
using Windows.Win32.Foundation;
using WindowsSandboxRemoteSession;
using WindowsUdk.Security.Isolation;

namespace SandboxRdp.ViewModels;

internal sealed class RemoteSessionViewModel : ObservableObject, IDisposable
{
	private static readonly HRESULT WSAECONNRESET = PInvoke.HRESULT_FROM_WIN32((WIN32_ERROR)10054u);

	private readonly IGroupPolicyManager _groupPolicyManager;

	private readonly MainWindow _window;

	private readonly RdpClientActivity _relatedActivity;

	private readonly IHost _host;

	private readonly CloseableFolderPicker _folderPicker;

	private readonly DialogPageViewModel _dialog;

	private readonly ReaderWriterLockSlim _mapFolderLock;

	private readonly ReaderWriterLockSlim _rdpSettingsLock;

	private readonly ReaderWriterLockSlim _confirmCloseLock;

	public RdpClientControl RdpClient
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.RdpClient);
			}
		}
	}

	public GroupPolicy Policy
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!(field == value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.MapFolderCommand);
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Policy);
			}
		}
	}

	public RemoteSessionActivity Activity
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Activity);
			}
		}
	}

	public SandboxController Controller
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Controller);
			}
		}
	}

	public RelayCommand MapFolderCommand => new RelayCommand(MapFolderClick, () => Policy.AllowMappedFolders);

	public HRESULT Result
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!(field == value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Result);
			}
		}
	}

	public RemoteSessionViewModel(SandboxController controller, IGroupPolicyManager groupPolicyManager, RdpClientActivity rdpClientActivity, MainWindow window, DialogPageViewModel dialog, CloseableFolderPicker folderPicker, IHost host)
	{
		Result = HRESULT.S_OK;
		_mapFolderLock = new ReaderWriterLockSlim();
		_rdpSettingsLock = new ReaderWriterLockSlim();
		_confirmCloseLock = new ReaderWriterLockSlim();
		base._002Ector();
		Controller = controller;
		_groupPolicyManager = groupPolicyManager;
		_window = window;
		_dialog = dialog;
		_host = host;
		_relatedActivity = rdpClientActivity;
		_folderPicker = folderPicker;
		Policy = _groupPolicyManager.Policy;
		_groupPolicyManager.PolicyChanged += GroupPolicyChanged;
		Activity = new RemoteSessionActivity(_relatedActivity);
		RdpClient = new RdpClientControl();
		RdpClient.Connected += RemoteSessionConnected;
		RdpClient.Disconnected += RemoteSessionDisconnected;
		RdpClient.CloseRequested += async (object? _, EventArgs _) =>
		{
			await ConfirmClose();
		};
	}

	public void StartSession()
	{
		_window.DispatcherQueue.TryEnqueue(StartSessionInternal);
	}

	private async void StartSessionInternal()
	{
		try
		{
			InitializeRemoteSession();
			await RdpClient.StartRdp(Activity, _window.Handle, Controller.RdpClientConfig);
		}
		catch (Exception ex)
		{
			Activity.ActivityError(ex);
			ShowErrorDialog(RdpClientExitReason.UnableToEstablishConnection, Resources.RdpError, (HRESULT)ex.HResult);
		}
	}

	private void InitializeRemoteSession()
	{
		Activity = new RemoteSessionActivity(_relatedActivity);
		Activity.Start(Controller.SandboxId, Controller.RdpClientConfig.VMId);
		RdpClient = new RdpClientControl();
		RdpClient.Connected += RemoteSessionConnected;
		RdpClient.Disconnected += RemoteSessionDisconnected;
		RdpClient.CloseRequested += async (object? _, EventArgs _) =>
		{
			await ConfirmClose();
		};
	}

	private void RemoteSessionConnected(object sender, EventArgs args)
	{
		if (Controller.RdpClientConfig.RailModeEnabled)
		{
			_window.AppWindow.Hide();
		}
		else
		{
			_window.MainFrame.Navigate(typeof(RemoteSessionPage));
		}
		RdpClient.Connected -= RemoteSessionConnected;
	}

	public async void WindowClosing(AppWindow sender, AppWindowClosingEventArgs args)
	{
		try
		{
			if (Controller.ShutdownVMOnExit)
			{
				args.Cancel = true;
				await ConfirmClose();
			}
		}
		catch (Exception ex)
		{
			Activity.ActivityError(ex);
			StopRemoteSession(RdpClientExitReason.WindowClosed, (HRESULT)ex.HResult);
		}
	}

	private async Task ConfirmClose()
	{
		if (Controller.RdpClientConfig.RailModeEnabled)
		{
			StopRemoteSession();
		}
		IDisposable disposable = _confirmCloseLock.TryLockExclusive(0);
		if (disposable == null)
		{
			return;
		}
		using (disposable)
		{
			if (await ShowWarningDialogAsync(Resources.CloseMessage, Resources.Ok, Resources.Cancel) == ContentDialogResult.Primary)
			{
				StopRemoteSession();
				return;
			}
			RdpClient.Show();
		}
	}

	private async void RemoteSessionDisconnected(object sender, ExtendedDisconnectReasonCode disconnectReasonCode)
	{
		_window.MainFrame.Navigate(typeof(LoadingPage));
		RdpClient.Close();
		switch (disconnectReasonCode)
		{
		case ExtendedDisconnectReasonCode.exDiscReasonAPIInitiatedLogoff:
		case ExtendedDisconnectReasonCode.exDiscReasonRpcInitiatedDisconnectByUser:
		case ExtendedDisconnectReasonCode.exDiscReasonLogoffByUser:
			ShowErrorDialog(RdpClientExitReason.GuestLogoff, Resources.GuestLogoff);
			return;
		case ExtendedDisconnectReasonCode.exDiscReasonShutdown:
			ShowErrorDialog(RdpClientExitReason.GuestShutdown, Resources.GuestShutdown);
			return;
		case ExtendedDisconnectReasonCode.exDiscReasonReboot:
			if (SandboxContracts.Instance.IsRebootSupported)
			{
				await Reboot();
				return;
			}
			if (!SandboxContracts.Instance.IsRebootSupported)
			{
				ShowErrorDialog(RdpClientExitReason.GuestRebootUnsupported, Resources.GuestRebootUnsupported);
				return;
			}
			break;
		}
		await ShowErrorForTerminateReason(await Controller.GetTerminatedReasonAsync());
	}

	private async Task ShowErrorForTerminateReason(VMTerminatedReason terminatedReason)
	{
		switch (terminatedReason)
		{
		case VMTerminatedReason.UserInitiated:
		case VMTerminatedReason.UserInitiatedShutdown:
			StopRemoteSession(RdpClientExitReason.UserInitiatedTermination);
			break;
		case VMTerminatedReason.UserInitiatedShutdownForReboot:
			await Reboot();
			break;
		case VMTerminatedReason.Crashed:
		case VMTerminatedReason.UnknownFailure:
			ShowErrorDialog(RdpClientExitReason.GuestUnexpectedExit, Resources.UnexpectedExitError, HRESULT.HCS_E_UNEXPECTED_EXIT);
			break;
		case VMTerminatedReason.None:
			await PromptReconnectAsync();
			break;
		default:
			ShowErrorDialog(RdpClientExitReason.ConnectionLost, Resources.ConnectionLost, WSAECONNRESET);
			break;
		}
	}

	public async Task PromptReconnectAsync()
	{
		StopRemoteSessionActivity(RdpClientExitReason.ConnectionLost, WSAECONNRESET);
		if (await _dialog.ShowWarningAsync(Resources.ReconnectPrompt, Resources.Reconnect, Resources.Close) == ContentDialogResult.Primary)
		{
			StartSession();
		}
		else
		{
			StopRemoteSession();
		}
	}

	public async void ClipboardRedirectionToggled(object sender, RoutedEventArgs args)
	{
		await SyncRdpSettings(RdpSetting.ClipboardRedirection, (ToggleSwitch)sender);
	}

	public async void AudioInputToggled(object sender, RoutedEventArgs args)
	{
		await SyncRdpSettings(RdpSetting.AudioInput, (ToggleSwitch)sender);
	}

	public async void VideoInputToggled(object sender, RoutedEventArgs args)
	{
		await SyncRdpSettings(RdpSetting.VideoInput, (ToggleSwitch)sender);
	}

	private async Task SyncRdpSettings(RdpSetting setting, ToggleSwitch toggleSwitch)
	{
		if (toggleSwitch.IsOn == RdpClient.GetRdpSetting(setting))
		{
			return;
		}
		IDisposable disposable = _rdpSettingsLock.TryLockExclusive(0);
		if (disposable == null)
		{
			toggleSwitch.IsOn = RdpClient.GetRdpSetting(setting);
			return;
		}
		using (disposable)
		{
			await RdpClient.SetRdpSetting(setting, toggleSwitch.IsOn);
			toggleSwitch.IsOn = RdpClient.GetRdpSetting(setting);
		}
	}

	private async void MapFolderClick()
	{
		IDisposable disposable = _mapFolderLock.TryLockExclusive(0);
		if (disposable == null)
		{
			return;
		}
		using (disposable)
		{
			_folderPicker.ViewMode = PickerViewMode.Thumbnail;
			StorageFolder storageFolder = await _folderPicker.PickSingleFolderAsync();
			if (storageFolder != null)
			{
				HRESULT hRESULT = await Controller.MapFolder(storageFolder.Path, string.Empty, Policy.AllowWriteToMappedFolders);
				if (hRESULT.Failed)
				{
					string failedToMapFolder = Resources.FailedToMapFolder;
					string arg = Environment.NewLine + Marshal.GetExceptionForHR(hRESULT).Message;
					failedToMapFolder = string.Format(CultureInfo.CurrentCulture, failedToMapFolder, arg);
					await ShowWarningDialogAsync(failedToMapFolder, Resources.Ok);
					RdpClient.Show();
				}
			}
		}
	}

	internal async void ShowErrorDialog(RdpClientExitReason exitReason, string message, HRESULT result = default(HRESULT))
	{
		if (result.Failed)
		{
			string errorDescriptionForHR = DialogPageViewModel.GetErrorDescriptionForHR(result);
			message = message + Environment.NewLine + Environment.NewLine + errorDescriptionForHR;
		}
		StopRemoteSessionActivity(exitReason, result);
		await _dialog.ShowErrorAsync(message);
		StopRemoteSession(exitReason, result);
	}

	public async Task<ContentDialogResult> ShowWarningDialogAsync(string message, string primary = "", string secondary = "")
	{
		try
		{
			RdpClient.Hide();
			_folderPicker.Close();
			_window.Activate();
			return await new WarningContentDialog(message, primary, secondary).ShowAsync(_window.Content.XamlRoot);
		}
		catch (Exception ex)
		{
			Activity.ActivityError(ex);
			return ContentDialogResult.None;
		}
	}

	private void StopRemoteSession(RdpClientExitReason exitReason = RdpClientExitReason.WindowClosed, HRESULT result = default(HRESULT))
	{
		StopRemoteSessionActivity(exitReason, result);
		_window.Close();
	}

	private void StopRemoteSessionActivity(RdpClientExitReason exitReason, HRESULT result)
	{
		if (Activity.IsRunning)
		{
			Result = result;
			Activity.Stop(exitReason, result);
		}
	}

	private void GroupPolicyChanged(object sender, GroupPolicy groupPolicy)
	{
		_window.DispatcherQueue.TryEnqueue(DispatcherQueuePriority.Normal, () =>
		{
			Policy = groupPolicy;
		});
	}

	private async Task Reboot()
	{
		_window.MainFrame.Navigate(typeof(LoadingPage));
		HRESULT result = await Controller.WaitForReboot();
		if (result.Failed)
		{
			ShowErrorDialog(RdpClientExitReason.GuestRebootError, Resources.RebootError, result);
			return;
		}
		StopRemoteSessionActivity(RdpClientExitReason.GuestReboot, HRESULT.S_OK);
		StartSession();
	}

	public void Dispose()
	{
		RdpClient.Dispose();
	}
}

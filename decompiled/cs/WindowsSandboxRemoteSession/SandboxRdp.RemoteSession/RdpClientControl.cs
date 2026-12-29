using System;
using System.ComponentModel;
using System.Runtime.InteropServices;
using System.Runtime.InteropServices.ComTypes;
using System.Threading.Tasks;
using MSTSCLib;
using Microsoft.UI;
using Microsoft.UI.Dispatching;
using Microsoft.UI.Windowing;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Input;
using SandboxCommon.Config;
using SandboxRdp.Helpers;
using SandboxRdp.Telemetry;
using Windows.Foundation;
using Windows.Win32;
using Windows.Win32.Foundation;
using Windows.Win32.UI.WindowsAndMessaging;

namespace SandboxRdp.RemoteSession;

[ComVisible(true)]
[ClassInterface(ClassInterfaceType.None)]
public sealed class RdpClientControl : Control, IMsTscAxEvents, IDisposable
{
	private const int TsPerfDisableMenuAnimations = 4;

	private const int TsPerEnableFontSmoothing = 128;

	private const int UIErrSystemSuspended = 4616;

	private const string AxRdpControlClassId = "A0C63C30-F08D-4AB4-907C-34905D770C7D";

	private static TimeSpan reconnectTimeout = TimeSpan.FromMinutes(1L);

	private static TimeSpan displaySettingsRetryTimeout = TimeSpan.FromSeconds(10L);

	private static TimeSpan displaySettingsRetryInterval = TimeSpan.FromMilliseconds(500L, 0L);

	private HWND windowHandle;

	private HWND childWindowHandle;

	private IMsRdpClient10 rdpClient;

	private RdpClientConfig config;

	private RemoteSessionActivity activity;

	private bool disconnectForSettingsSync;

	private DispatcherQueueTimer displaySettingsRetryTimer;

	private DateTime displaySettingsRetryStart;

	public bool ClipboardRedirection => rdpClient.AdvancedSettings9.RedirectClipboard;

	public bool PrinterRedirection => rdpClient.AdvancedSettings9.RedirectPrinters;

	public bool AudioInputEnabled => rdpClient.AdvancedSettings9.AudioCaptureRedirectionMode;

	public bool VideoInputEnabled => ((IMsRdpClientNonScriptable8)rdpClient).CameraRedirConfigCollection.RedirectByDefault;

	public FrameworkElement NextFocusableElement { get; set; }

	public event EventHandler DisconnectedForSettingsSync;

	public event EventHandler Connected;

	public event EventHandler<ExtendedDisconnectReasonCode> Disconnected;

	public event EventHandler CloseRequested;

	public RdpClientControl()
	{
		config = new RdpClientConfig();
		DefaultStyleKey = typeof(RdpClientControl);
		GettingFocus += OnGettingFocus;
		SizeChanged += OnSizeChanged;
	}

	private void OnGettingFocus(UIElement sender, GettingFocusEventArgs args)
	{
		args.Handled = true;
		PInvoke.SetFocus(childWindowHandle);
	}

	public bool GetRdpSetting(RdpSetting setting)
	{
		return setting switch
		{
			RdpSetting.ClipboardRedirection => ClipboardRedirection, 
			RdpSetting.AudioInput => AudioInputEnabled, 
			RdpSetting.VideoInput => VideoInputEnabled, 
			_ => throw new InvalidEnumArgumentException(), 
		};
	}

	public async Task SetRdpSetting(RdpSetting setting, bool value)
	{
		switch (setting)
		{
		case RdpSetting.ClipboardRedirection:
			config.ClipboardRedirection = value;
			break;
		case RdpSetting.AudioInput:
			config.AudioInputEnabled = value;
			break;
		case RdpSetting.VideoInput:
			config.VideoInputEnabled = value;
			break;
		default:
			throw new InvalidEnumArgumentException();
		}
		await SyncRdpSettings();
		await Reconnect();
	}

	private void OnSizeChanged(object sender, SizeChangedEventArgs e)
	{
		try
		{
			UpdateSessionDisplay(GetDisplayRect());
		}
		catch (Exception ex)
		{
			activity?.ActivityError(ex);
		}
	}

	private unsafe _RemotableHandle HWNDtoRemotableHandle(HWND handle)
	{
		_RemotableHandle result = default;
		nint value = (nint)handle.Value;
		result.fContext = ((IntPtr)value).ToInt32();
		return result;
	}

	internal async Task StartRdp(RemoteSessionActivity activity, HWND hwnd, RdpClientConfig config)
	{
		this.config = config;
		this.activity = activity;
		windowHandle = hwnd;
		Rect initialSizeAndPos = WindowUtils.ScaleRectForWindowDpi(new Rect(ActualOffset.X, ActualOffset.Y, ActualSize.X, ActualSize.Y), hwnd);
		if (childWindowHandle.IsNull)
		{
			childWindowHandle = AxHelpers.InitAxChildWindow(hwnd, "A0C63C30-F08D-4AB4-907C-34905D770C7D", initialSizeAndPos);
			rdpClient = (IMsRdpClient10)AxHelpers.GetAxObjectForWindow(childWindowHandle);
		}
		InitializeRdpSession(rdpClient, config);
		await Connect();
	}

	public async Task Connect()
	{
		if (config.RdpTransport == RdpTransport.NamedPipe)
		{
			string pipeName = $"\\\\.\\pipe\\{config.VMId}";
			await NamedPipeConnector.Create(activity).Connect(rdpClient, pipeName);
		}
		else
		{
			rdpClient.Connect();
		}
	}

	public async Task Reconnect()
	{
		TaskCompletionSource tcs = new TaskCompletionSource();
		Connected += (object? _, EventArgs _) =>
		{
			tcs.TrySetResult();
		};
		await Connect();
		Task timeout = Task.Delay(reconnectTimeout);
		if (await Task.WhenAny(timeout, tcs.Task) == timeout)
		{
			throw new TimeoutException();
		}
	}

	internal async Task<HRESULT> ReconnectNoThrow()
	{
		try
		{
			await Reconnect();
			return HRESULT.S_OK;
		}
		catch (Exception ex)
		{
			activity.ActivityError(ex);
			return (HRESULT)ex.HResult;
		}
	}

	private void InitializeRdpSession(IMsRdpClient10 client, RdpClientConfig config)
	{
		IConnectionPointContainer connectionPointContainer = (IConnectionPointContainer)client;
		Guid riid = typeof(IMsTscAxEvents).GUID;
		IConnectionPoint ppCP = null;
		connectionPointContainer.FindConnectionPoint(ref riid, out ppCP);
		ppCP.Advise(this, out var _);
		_ = client.Version;
		IMsRdpClientNonScriptable7 msRdpClientNonScriptable = (IMsRdpClientNonScriptable7)client;
		_RemotableHandle phwndUIParentWindowHandle = HWNDtoRemotableHandle(windowHandle);
		msRdpClientNonScriptable.UIParentWindowHandle = ref phwndUIParentWindowHandle;
		msRdpClientNonScriptable.UseMultimon = false;
		msRdpClientNonScriptable.DisableConnectionBar = false;
		msRdpClientNonScriptable.ConnectionBarText = config.WindowTitle;
		client.AdvancedSettings9.DisableCtrlAltDel = 1;
		client.AdvancedSettings9.DisplayConnectionBar = true;
		client.AdvancedSettings9.ContainerHandledFullScreen = 1;
		client.AdvancedSettings9.ConnectionBarShowMinimizeButton = false;
		if (config.RailModeEnabled)
		{
			client.RemoteProgram3.RemoteProgramMode = true;
			int systemMetrics = PInvoke.GetSystemMetrics(SYSTEM_METRICS_INDEX.SM_CXFULLSCREEN);
			int systemMetrics2 = PInvoke.GetSystemMetrics(SYSTEM_METRICS_INDEX.SM_CYFULLSCREEN);
			if (systemMetrics != 0 && systemMetrics2 != 0)
			{
				rdpClient.DesktopWidth = systemMetrics;
				rdpClient.DesktopHeight = systemMetrics2;
			}
		}
		else if (config.Fullscreen)
		{
			DisplayArea displayAreaForWindow = WindowUtils.GetDisplayAreaForWindow(windowHandle);
			rdpClient.DesktopWidth = displayAreaForWindow.OuterBounds.Width;
			rdpClient.DesktopHeight = displayAreaForWindow.OuterBounds.Height;
		}
		else
		{
			rdpClient.DesktopWidth = WindowUtils.GetInitialDesktopWidth(windowHandle);
			rdpClient.DesktopHeight = WindowUtils.GetInitialDesktopHeight(windowHandle);
		}
		client.AdvancedSettings9.keepAliveInterval = 10000;
		client.AdvancedSettings9.MinutesToIdleTimeout = 0;
		client.AdvancedSettings9.overallConnectionTimeout = 120;
		client.AdvancedSettings9.PerformanceFlags = 132;
		IMsRdpExtendedSettings msRdpExtendedSettings = (IMsRdpExtendedSettings)client;
		object pValue = true;
		msRdpExtendedSettings.set_Property("EnableHardwareMode", ref pValue);
		pValue = true;
		msRdpExtendedSettings.set_Property("EnableFrameBufferRedirection", ref pValue);
		pValue = false;
		msRdpExtendedSettings.set_Property("AllowSasSequenceTransmission", ref pValue);
		client.AdvancedSettings9.NetworkConnectionType = 6u;
		client.AdvancedSettings9.EnableAutoReconnect = true;
		client.AdvancedSettings9.MaxReconnectAttempts = 5;
		client.AdvancedSettings9.AudioRedirectionMode = 0u;
		client.AdvancedSettings9.AudioQualityMode = 2u;
		client.AdvancedSettings9.AudioCaptureRedirectionMode = config.AudioInputEnabled;
		client.AdvancedSettings9.RedirectClipboard = config.ClipboardRedirection;
		msRdpClientNonScriptable.DisableDpiCursorScalingForProcess();
		msRdpClientNonScriptable.CameraRedirConfigCollection.RedirectByDefault = config.VideoInputEnabled;
		msRdpClientNonScriptable.CameraRedirConfigCollection.EncodeVideo = false;
		client.AdvancedSettings9.VideoPlaybackMode = 0u;
		client.SecuredSettings3.KeyboardHookMode = 1;
		client.AdvancedSettings9.RelativeMouseMode = true;
		msRdpClientNonScriptable.ShowRedirectionWarningDialog = false;
		msRdpClientNonScriptable.RedirectionWarningType = RedirectionWarningType.RedirectionWarningTypeTrusted;
		msRdpClientNonScriptable.WarnAboutClipboardRedirection = false;
		msRdpClientNonScriptable.WarnAboutDirectXRedirection = false;
		msRdpClientNonScriptable.WarnAboutPrinterRedirection = false;
		msRdpClientNonScriptable.WarnAboutSendingCredentials = false;
		msRdpClientNonScriptable.AllowCredentialSaving = false;
		msRdpClientNonScriptable.AllowPromptingForCredentials = false;
		msRdpClientNonScriptable.PromptForCredentials = false;
		msRdpClientNonScriptable.PromptForCredsOnClient = false;
		client.AdvancedSettings9.AuthenticationLevel = 0u;
		if (config.RdpTransport == RdpTransport.Local)
		{
			pValue = true;
			msRdpExtendedSettings.set_Property("DisableCredentialsDelegation", ref pValue);
		}
		pValue = "in WindowsSandbox";
		msRdpExtendedSettings.set_Property("Workspace Id", ref pValue);
		pValue = config.VMId.ToString();
		msRdpExtendedSettings.set_Property("ClientDeviceName", ref pValue);
		if (config.RdpTransport == RdpTransport.Local)
		{
			string pCB = $"{config.VMId};EnhancedMode=1";
			client.AdvancedSettings9.PCB = pCB;
			client.Server = "127.0.0.1";
			client.AdvancedSettings9.RDPPort = 2179;
			msRdpClientNonScriptable.EnableCredSspSupport = true;
			msRdpClientNonScriptable.NegotiateSecurityLayer = false;
		}
		else if (config.RdpTransport == RdpTransport.NamedPipe)
		{
			string text = $"{{{config.VMId}}}";
			pValue = text;
			msRdpExtendedSettings.set_Property("HiDefRemoteAppContainerGUID", ref pValue);
			pValue = true;
			msRdpExtendedSettings.set_Property("DisableAutoReconnectComponent", ref pValue);
			client.AdvancedSettings9.EnableCredSspSupport = false;
			client.AdvancedSettings9.NegotiateSecurityLayer = true;
		}
		else
		{
			client.Server = config.IpAddress;
			client.AdvancedSettings9.EnableCredSspSupport = true;
			client.AdvancedSettings9.NegotiateSecurityLayer = true;
		}
		if (!string.IsNullOrEmpty(config.Username))
		{
			client.UserName = config.Username;
		}
		if (!string.IsNullOrEmpty(config.Password))
		{
			client.AdvancedSettings9.ClearTextPassword = config.Password;
		}
		client.AdvancedSettings9.RedirectDevices = false;
		client.AdvancedSettings9.RedirectDrives = false;
		client.AdvancedSettings9.RedirectDirectX = false;
		client.AdvancedSettings9.RedirectPorts = false;
		client.AdvancedSettings9.RedirectPOSDevices = false;
		client.AdvancedSettings9.SmartSizing = true;
		client.AdvancedSettings9.RedirectSmartCards = config.SmartCardRedirection;
		client.AdvancedSettings9.RedirectPrinters = config.PrinterRedirection;
		pValue = false;
		msRdpExtendedSettings.set_Property("ConnectionBarShowQualityButton", ref pValue);
		pValue = (uint)(100.0 * WindowUtils.GetScaleFactorForWindow(windowHandle));
		msRdpExtendedSettings.set_Property("DesktopScaleFactor", ref pValue);
		pValue = 100u;
		msRdpExtendedSettings.set_Property("DeviceScaleFactor", ref pValue);
		msRdpClientNonScriptable.MarkRdpSettingsSecure = true;
	}

	public async Task SyncRdpSettings()
	{
		if (rdpClient == null)
		{
			return;
		}
		if (rdpClient.Connected == 1)
		{
			TaskCompletionSource tcs = new TaskCompletionSource();
			DisconnectedForSettingsSync += (object? _, EventArgs _) =>
			{
				tcs.TrySetResult();
			};
			disconnectForSettingsSync = true;
			rdpClient.Disconnect();
			await tcs.Task;
		}
		try
		{
			rdpClient.AdvancedSettings9.RedirectClipboard = config.ClipboardRedirection;
			rdpClient.AdvancedSettings9.AudioCaptureRedirectionMode = config.AudioInputEnabled;
			rdpClient.AdvancedSettings9.RedirectPrinters = config.PrinterRedirection;
			((IMsRdpClientNonScriptable8)rdpClient).CameraRedirConfigCollection.RedirectByDefault = config.VideoInputEnabled;
		}
		catch (Exception ex)
		{
			config.ClipboardRedirection = ClipboardRedirection;
			config.PrinterRedirection = PrinterRedirection;
			config.VideoInputEnabled = VideoInputEnabled;
			activity.ActivityError(ex);
		}
		disconnectForSettingsSync = false;
	}

	private void UpdateChildWindowSize(Rect displayRect)
	{
		PInvoke.SetWindowPos(childWindowHandle, HWND.Null, (int)displayRect.X, (int)displayRect.Y, (int)displayRect.Width + 1, (int)displayRect.Height + 1, SET_WINDOW_POS_FLAGS.SWP_DRAWFRAME | SET_WINDOW_POS_FLAGS.SWP_NOSENDCHANGING);
	}

	private void UpdateSessionDisplay(Rect displayRect)
	{
		if (rdpClient == null)
		{
			return;
		}
		double scaleFactorForWindow = WindowUtils.GetScaleFactorForWindow(windowHandle);
		Rect rect = WindowUtils.ScaleRect(displayRect, scaleFactorForWindow);
		UpdateChildWindowSize(rect);
		if (rect.Height != 0.0 && rect.Width != 0.0)
		{
			if (rdpClient.Connected == 0)
			{
				rdpClient.DesktopWidth = (int)rect.Width;
				rdpClient.DesktopHeight = (int)rect.Height;
			}
			else if (TryUpdateSessionDisplaySettings(displayRect, rect, scaleFactorForWindow))
			{
				StopDisplaySettingsRetryTimer();
			}
			else
			{
				StartDisplaySettingsRetryTimer();
			}
		}
	}

	private bool TryUpdateSessionDisplaySettings(Rect displayRect, Rect scaledSize, double scaleFactor)
	{
		uint dpiForWindow = PInvoke.GetDpiForWindow(windowHandle);
		uint ulPhysicalWidth = (uint)WindowUtils.PixelsToMM(displayRect.Width, dpiForWindow);
		uint ulPhysicalHeight = (uint)WindowUtils.PixelsToMM(displayRect.Height, dpiForWindow);
		try
		{
			rdpClient.UpdateSessionDisplaySettings((uint)scaledSize.Width, (uint)scaledSize.Height, ulPhysicalWidth, ulPhysicalHeight, 0u, (uint)(scaleFactor * 100.0), 100u);
			return true;
		}
		catch (COMException)
		{
			return false;
		}
	}

	private void StartDisplaySettingsRetryTimer()
	{
		displaySettingsRetryStart = DateTime.UtcNow;
		if (!(displaySettingsRetryTimer != null))
		{
			displaySettingsRetryTimer = DispatcherQueue.CreateTimer();
			displaySettingsRetryTimer.Interval = displaySettingsRetryInterval;
			displaySettingsRetryTimer.Tick += OnDisplaySettingsRetryTick;
			displaySettingsRetryTimer.Start();
		}
	}

	private void StopDisplaySettingsRetryTimer()
	{
		if (!(displaySettingsRetryTimer == null))
		{
			displaySettingsRetryTimer.Stop();
			displaySettingsRetryTimer = null;
		}
	}

	private void OnDisplaySettingsRetryTick(DispatcherQueueTimer sender, object args)
	{
		if (DateTime.UtcNow - displaySettingsRetryStart > displaySettingsRetryTimeout)
		{
			StopDisplaySettingsRetryTimer();
			return;
		}
		try
		{
			Rect displayRect = GetDisplayRect();
			double scaleFactorForWindow = WindowUtils.GetScaleFactorForWindow(windowHandle);
			Rect rect = WindowUtils.ScaleRect(displayRect, scaleFactorForWindow);
			UpdateChildWindowSize(rect);
			if (TryUpdateSessionDisplaySettings(displayRect, rect, scaleFactorForWindow))
			{
				StopDisplaySettingsRetryTimer();
			}
		}
		catch (Exception ex)
		{
			activity?.ActivityError(ex);
			StopDisplaySettingsRetryTimer();
		}
	}

	public void EnterFullScreen()
	{
		if (rdpClient?.Connected == 1)
		{
			rdpClient.FullScreen = true;
		}
	}

	public void OnConnecting()
	{
		activity.RdpSessionConnecting();
	}

	public void OnConnected()
	{
		activity.RdpSessionConnected();
		PInvoke.SetLayeredWindowAttributes(childWindowHandle, new COLORREF(0u), byte.MaxValue, LAYERED_WINDOW_ATTRIBUTES_FLAGS.LWA_ALPHA);
		Connected?.Invoke(this, EventArgs.Empty);
	}

	public void OnLoginComplete()
	{
		activity.RdpSessionLoginComplete();
	}

	private Rect GetDisplayRect()
	{
		Point point = TransformToVisual(null).TransformPoint(new Point(0f, 0f));
		return new Rect
		{
			X = point.X,
			Y = point.Y,
			Width = ActualWidth,
			Height = ActualHeight
		};
	}

	public async void OnDisconnected(int discReason)
	{
		switch (discReason)
		{
		case 4616:
			if ((await ReconnectNoThrow()).Succeeded)
			{
				return;
			}
			break;
		case 1:
			if (disconnectForSettingsSync)
			{
				DisconnectedForSettingsSync?.Invoke(this, EventArgs.Empty);
				return;
			}
			break;
		}
		activity.RdpSessionDisconnected(discReason, rdpClient.ExtendedDisconnectReason);
		Disconnected?.Invoke(this, rdpClient.ExtendedDisconnectReason);
	}

	public void OnEnterFullScreenMode()
	{
		AppWindow.GetFromWindowId(Win32Interop.GetWindowIdFromWindow((nint)windowHandle)).SetPresenter(AppWindowPresenterKind.FullScreen);
		activity.RdpSessionEnterFullScreenMode();
	}

	public void OnLeaveFullScreenMode()
	{
		AppWindow.GetFromWindowId(Win32Interop.GetWindowIdFromWindow((nint)windowHandle)).SetPresenter(AppWindowPresenterKind.Default);
		activity.RdpSessionLeaveFullScreenMode();
	}

	public void OnChannelReceivedData(string chanName, string data)
	{
		activity.RdpSessionChannelReceivedData();
	}

	public void OnRequestGoFullScreen()
	{
		activity.RdpSessionRequestGoFullScreen();
		OnEnterFullScreenMode();
	}

	public void OnRequestLeaveFullScreen()
	{
		activity.RdpSessionRequestLeaveFullScreen();
		OnLeaveFullScreenMode();
	}

	public void OnFatalError(int errorCode)
	{
		activity.RdpSessionFatalError(errorCode);
	}

	public void OnWarning(int warningCode)
	{
		activity.RdpSessionWarning(warningCode);
	}

	public void OnRemoteDesktopSizeChange(int width, int height)
	{
		activity.RdpSessionRemoteDesktopSizeChange(width, height);
	}

	public void OnIdleTimeoutNotification()
	{
		activity.RdpSessionIdleTimeoutNotification();
	}

	public void OnRequestContainerMinimize()
	{
		activity.OnRequestContainerMinimize();
	}

	public void OnAutoReconnecting(int disconnectReason, int attemptCount, out AutoReconnectContinueState pArcContinueStatus)
	{
		activity.RdpSessionAutoReconnecting(disconnectReason, attemptCount);
		pArcContinueStatus = AutoReconnectContinueState.autoReconnectContinueManual;
		Connect().RunSynchronously();
	}

	public void OnAuthenticationWarningDisplayed()
	{
	}

	public void OnAuthenticationWarningDismissed()
	{
	}

	public void OnRemoteProgramResult(string bstrRemoteProgram, RemoteProgramResult lError, bool vbIsExecutable)
	{
		activity.RdpSessionRemoteProgramResult(lError, vbIsExecutable);
	}

	public void OnRemoteProgramDisplayed(bool vbDisplayed, uint uDisplayInformation)
	{
		if (uDisplayInformation == 0)
		{
			CloseRequested?.Invoke(this, EventArgs.Empty);
		}
		activity.RdpSessionRemoteProgramDisplayed(vbDisplayed, uDisplayInformation);
	}

	public void OnRemoteWindowDisplayed(bool vbDisplayed, ref _RemotableHandle hwnd, RemoteWindowDisplayedAttribute windowAttribute)
	{
		activity.RdpSessionRemoteWindowDisplayed(vbDisplayed, windowAttribute);
	}

	public void OnLogonError(int lError)
	{
		activity.RdpSessionLogonError(lError);
	}

	public void OnFocusReleased(int iDirection)
	{
		activity.RdpSessionFocusReleased(iDirection);
		if (!rdpClient.FullScreen)
		{
			NextFocusableElement?.Focus(FocusState.Programmatic);
		}
	}

	public void OnUserNameAcquired(string bstrUserName)
	{
		activity.RdpSessionUsernameAcquired();
	}

	public void OnMouseInputModeChanged(bool fMouseModeRelative)
	{
		activity.RdpSessionMouseInputModeChanged(fMouseModeRelative);
	}

	public void OnServiceMessageReceived(string serviceMessage)
	{
		activity.RdpSessionServiceMessageReceived();
	}

	public void OnConnectionBarPullDown()
	{
		activity.RdpSessionConnectionBarPulldown();
	}

	public void OnNetworkStatusChanged(uint qualityLevel, int bandwidth, int rtt)
	{
		activity.RdpSessionNetworkStatusChanged(qualityLevel, bandwidth, rtt);
	}

	public void OnDevicesButtonPressed()
	{
	}

	public void OnConfirmClose(out bool pfAllowClose)
	{
		pfAllowClose = false;
		CloseRequested?.Invoke(this, null);
		activity.RdpSessionConfirmClose();
	}

	public void OnReceivedTSPublicKey(string publicKey, out bool pfContinueLogon)
	{
		pfContinueLogon = true;
		activity.RdpSessionReceivedTSPublicKey(pfContinueLogon);
	}

	public void OnAutoReconnected()
	{
		activity.RdpSessionAutoReconnected();
	}

	public void OnAutoReconnecting2(int disconnectReason, bool networkAvailable, int attemptCount, int maxAttemptCount)
	{
		activity.RdpSessionAutoReconnecting2(disconnectReason, attemptCount);
	}

	internal void Close()
	{
		PInvoke.DestroyWindow(childWindowHandle);
	}

	internal void Hide()
	{
		PInvoke.ShowWindow(childWindowHandle, SHOW_WINDOW_CMD.SW_HIDE);
	}

	internal void Show()
	{
		PInvoke.ShowWindow(childWindowHandle, SHOW_WINDOW_CMD.SW_SHOW);
		PInvoke.SetFocus(childWindowHandle);
	}

	public void Dispose()
	{
		StopDisplaySettingsRetryTimer();
		activity.Dispose();
		Close();
		GC.SuppressFinalize(this);
	}
}

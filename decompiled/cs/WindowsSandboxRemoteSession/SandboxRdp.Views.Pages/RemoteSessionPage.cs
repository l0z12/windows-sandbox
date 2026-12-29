using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Windows.Input;
using CommunityToolkit.Mvvm.Input;
using Microsoft.UI.Input;
using Microsoft.UI.Windowing;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Automation;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Markup;
using Microsoft.UI.Xaml.Media;
using Microsoft.UI.Xaml.Navigation;
using SandboxCommon.Extensions;
using SandboxCommon.Policy;
using SandboxRdp.Helpers;
using SandboxRdp.RemoteSession;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Controls;
using SandboxRdp.Views.Windows;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using Windows.Foundation;
using Windows.Graphics;

namespace SandboxRdp.Views.Pages;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Pages_RemoteSessionPageWinRTTypeDetails))]
public sealed class RemoteSessionPage : Page, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IRemoteSessionPage_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IRemoteSessionPage_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Controls_ContentControl_Content(ContentControl obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.Content = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(ButtonBase obj, ICommand value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (ICommand)XamlBindingHelper.ConvertValue(typeof(ICommand), targetNullValue);
			}
			obj.Command = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(Control obj, bool value)
		{
			obj.IsEnabled = value;
		}

		public static void Set_Microsoft_UI_Xaml_Automation_AutomationProperties_LabeledBy(DependencyObject obj, UIElement value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (UIElement)XamlBindingHelper.ConvertValue(typeof(UIElement), targetNullValue);
			}
			AutomationProperties.SetLabeledBy(obj, value);
		}

		public static void Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_IsOn(AppBarToggleSwitch obj, bool value)
		{
			obj.IsOn = value;
		}

		public static void Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_AllowToggle(AppBarToggleSwitch obj, bool value)
		{
			obj.AllowToggle = value;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class RemoteSessionPage_obj1_Bindings : IComponentConnector, IRemoteSessionPage_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class RemoteSessionPage_obj1_BindingsTracking
		{
			private WeakReference<RemoteSessionPage_obj1_Bindings> weakRefToBindingObj;

			private RemoteSessionViewModel cache_ViewModel;

			public RemoteSessionPage_obj1_BindingsTracking(RemoteSessionPage_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<RemoteSessionPage_obj1_Bindings>(obj);
			}

			public RemoteSessionPage_obj1_Bindings TryGetBindingObject()
			{
				RemoteSessionPage_obj1_Bindings target = null;
				if (weakRefToBindingObj != null)
				{
					weakRefToBindingObj.TryGetTarget(out target);
					if (target == null)
					{
						weakRefToBindingObj = null;
						ReleaseAllListeners();
					}
				}
				return target;
			}

			public void ReleaseAllListeners()
			{
				UpdateChildListeners_ViewModel(null);
			}

			public void PropertyChanged_ViewModel(object sender, PropertyChangedEventArgs e)
			{
				RemoteSessionPage_obj1_Bindings remoteSessionPage_obj1_Bindings = TryGetBindingObject();
				if (remoteSessionPage_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				RemoteSessionViewModel remoteSessionViewModel = sender as RemoteSessionViewModel;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (remoteSessionViewModel != null)
					{
						remoteSessionPage_obj1_Bindings.Update_ViewModel_Policy(remoteSessionViewModel.Policy, 1073741824);
					}
				}
				else if (propertyName == "Policy" && remoteSessionViewModel != null)
				{
					remoteSessionPage_obj1_Bindings.Update_ViewModel_Policy(remoteSessionViewModel.Policy, 1073741824);
				}
			}

			public void UpdateChildListeners_ViewModel(RemoteSessionViewModel obj)
			{
				if (obj != cache_ViewModel)
				{
					if (cache_ViewModel != null)
					{
						((INotifyPropertyChanged)cache_ViewModel).PropertyChanged -= PropertyChanged_ViewModel;
						cache_ViewModel = null;
					}
					if (obj != null)
					{
						cache_ViewModel = obj;
						((INotifyPropertyChanged)obj).PropertyChanged += PropertyChanged_ViewModel;
					}
				}
			}
		}

		private RemoteSessionPage dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private ContentControl obj4;

		private AppBarInfoButton obj14;

		private AppBarInfoButton obj15;

		private AppBarElementContainer obj16;

		private AppBarToggleSwitch obj17;

		private AppBarToggleSwitch obj18;

		private AppBarToggleSwitch obj19;

		private RoutedEventHandler obj14Click;

		private RoutedEventHandler obj17Toggled;

		private RoutedEventHandler obj18Toggled;

		private RoutedEventHandler obj19Toggled;

		private RemoteSessionPage_obj1_BindingsTracking bindingsTracking;

		public RemoteSessionPage_obj1_Bindings()
		{
			bindingsTracking = new RemoteSessionPage_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 4:
				obj4 = target.As<ContentControl>();
				break;
			case 14:
				obj14 = target.As<AppBarInfoButton>();
				obj14Click = (object p0, RoutedEventArgs p1) =>
				{
					if (dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.RdpClient != null)
					{
						dataRoot.ViewModel.RdpClient.EnterFullScreen();
					}
				};
				target.As<AppBarInfoButton>().Click += obj14Click;
				break;
			case 15:
				obj15 = target.As<AppBarInfoButton>();
				break;
			case 16:
				obj16 = target.As<AppBarElementContainer>();
				break;
			case 17:
				obj17 = target.As<AppBarToggleSwitch>();
				obj17Toggled = (object p0, RoutedEventArgs p1) =>
				{
					if (dataRoot != null && dataRoot.ViewModel != null)
					{
						dataRoot.ViewModel.ClipboardRedirectionToggled(p0, p1);
					}
				};
				target.As<AppBarToggleSwitch>().Toggled += obj17Toggled;
				break;
			case 18:
				obj18 = target.As<AppBarToggleSwitch>();
				obj18Toggled = (object p0, RoutedEventArgs p1) =>
				{
					if (dataRoot != null && dataRoot.ViewModel != null)
					{
						dataRoot.ViewModel.AudioInputToggled(p0, p1);
					}
				};
				target.As<AppBarToggleSwitch>().Toggled += obj18Toggled;
				break;
			case 19:
				obj19 = target.As<AppBarToggleSwitch>();
				obj19Toggled = (object p0, RoutedEventArgs p1) =>
				{
					if (dataRoot != null && dataRoot.ViewModel != null)
					{
						dataRoot.ViewModel.VideoInputToggled(p0, p1);
					}
				};
				target.As<AppBarToggleSwitch>().Toggled += obj19Toggled;
				break;
			}
		}

		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		public IComponentConnector GetBindingConnector(int connectionId, object target)
		{
			return null;
		}

		public void Initialize()
		{
			if (!initialized)
			{
				Update();
			}
		}

		public void Update()
		{
			Update_(dataRoot, int.MinValue);
			initialized = true;
		}

		public void StopTracking()
		{
			bindingsTracking.ReleaseAllListeners();
			initialized = false;
		}

		public void DisconnectUnloadedObject(int connectionId)
		{
			throw new ArgumentException("No unloadable elements to disconnect.");
		}

		public bool SetDataRoot(object newDataRoot)
		{
			bindingsTracking.ReleaseAllListeners();
			if (newDataRoot != null)
			{
				dataRoot = newDataRoot.As<RemoteSessionPage>();
				return true;
			}
			return false;
		}

		public void Activated(object obj, WindowActivatedEventArgs data)
		{
			Initialize();
		}

		public void Loading(FrameworkElement src, object data)
		{
			Initialize();
		}

		private void Update_(RemoteSessionPage obj, int phase)
		{
			if (obj != null)
			{
				if ((phase & -1073741823) != 0)
				{
					Update_ViewModel(obj.ViewModel, phase);
				}
				if ((phase & -2147483647) != 0)
				{
					Update_SettingsLabel(obj.SettingsLabel, phase);
				}
			}
		}

		private void Update_ViewModel(RemoteSessionViewModel obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel(obj);
			if (obj != null)
			{
				if ((phase & -2147483647) != 0)
				{
					Update_ViewModel_RdpClient(obj.RdpClient, phase);
					Update_ViewModel_MapFolderCommand(obj.MapFolderCommand, phase);
				}
				if ((phase & -1073741823) != 0)
				{
					Update_ViewModel_Policy(obj.Policy, phase);
				}
			}
		}

		private void Update_ViewModel_RdpClient(RdpClientControl obj, int phase)
		{
			if (obj != null && (phase & -2147483647) != 0)
			{
				Update_ViewModel_RdpClient_ClipboardRedirection(obj.ClipboardRedirection, phase);
				Update_ViewModel_RdpClient_AudioInputEnabled(obj.AudioInputEnabled, phase);
				Update_ViewModel_RdpClient_VideoInputEnabled(obj.VideoInputEnabled, phase);
			}
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ContentControl_Content(obj4, obj, null);
			}
		}

		private void Update_ViewModel_MapFolderCommand(RelayCommand obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(obj15, obj, null);
			}
		}

		private void Update_ViewModel_Policy(GroupPolicy obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel_Policy_AllowMappedFolders(obj.AllowMappedFolders, phase);
				Update_ViewModel_Policy_AllowClipboardRedirection(obj.AllowClipboardRedirection, phase);
				Update_ViewModel_Policy_AllowAudioInput(obj.AllowAudioInput, phase);
				Update_ViewModel_Policy_AllowVideoInput(obj.AllowVideoInput, phase);
			}
		}

		private void Update_ViewModel_Policy_AllowMappedFolders(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj15, obj);
			}
		}

		private void Update_SettingsLabel(TextBlock obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Automation_AutomationProperties_LabeledBy(obj16, obj, null);
			}
		}

		private void Update_ViewModel_RdpClient_ClipboardRedirection(bool obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_IsOn(obj17, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowClipboardRedirection(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_AllowToggle(obj17, obj);
			}
		}

		private void Update_ViewModel_RdpClient_AudioInputEnabled(bool obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_IsOn(obj18, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowAudioInput(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_AllowToggle(obj18, obj);
			}
		}

		private void Update_ViewModel_RdpClient_VideoInputEnabled(bool obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_IsOn(obj19, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowVideoInput(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_AppBarToggleSwitch_AllowToggle(obj19, obj);
			}
		}
	}

	private long token;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	public Grid MainWindowGrid;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Grid AppTitleBar;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ColumnDefinition LeftPaddingColumn;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ColumnDefinition IconColumn;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ColumnDefinition TitleColumn;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ColumnDefinition LeftDragColumn;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ColumnDefinition SearchColumn;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ColumnDefinition RightPaddingColumn;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Image TitleBarIcon;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private TextBlock TitleTextBlock;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Button SandboxOptions;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private AppBarInfoButton FullscreenButton;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private AppBarInfoButton ShareFolderButton;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private AppBarToggleSwitch ClipboardRedirectionToggle;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private AppBarToggleSwitch AudioInputToggle;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private AppBarToggleSwitch VideoInputToggle;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private TextBlock SettingsLabel;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IRemoteSessionPage_Bindings Bindings;

	private RemoteSessionViewModel ViewModel { get; set; }

	private MainWindow Window { get; set; }

	private AppWindow AppWindow { get; set; }

	public RemoteSessionPage()
	{
		ViewModel = App.Host.GetService<RemoteSessionViewModel>();
		Window = App.Host.GetService<MainWindow>();
		AppWindow = Window.AppWindow;
		InitializeComponent();
	}

	protected override void OnNavigatedTo(NavigationEventArgs e)
	{
		base.OnNavigatedTo(e);
		AppWindow.Closing += ViewModel.WindowClosing;
		AppWindow.Changed += AppWindowChanged;
		AppTitleBar.Loaded += AppTitleBarUpdated;
		AppTitleBar.SizeChanged += AppTitleBarUpdated;
		token = AppTitleBar.RegisterPropertyChangedCallback(UIElement.VisibilityProperty, AppTitleBarUpdated);
		ViewModel.RdpClient.NextFocusableElement = SandboxOptions;
		SetInitialWindowPosition();
	}

	protected override void OnNavigatedFrom(NavigationEventArgs e)
	{
		base.OnNavigatedFrom(e);
		AppWindow.Closing -= ViewModel.WindowClosing;
		AppWindow.Changed -= AppWindowChanged;
		AppTitleBar.Loaded -= AppTitleBarUpdated;
		AppTitleBar.SizeChanged -= AppTitleBarUpdated;
		AppTitleBar.UnregisterPropertyChangedCallback(UIElement.VisibilityProperty, token);
	}

	private void SetInitialWindowPosition()
	{
		if (ViewModel.Controller.RdpClientConfig.Fullscreen)
		{
			ViewModel.RdpClient.EnterFullScreen();
			return;
		}
		AppWindow.SetPresenter(AppWindowPresenterKind.Default);
		AppWindow.MoveAndResize(WindowUtils.GetInitialWindowRect(AppWindow.Id));
	}

	private void AppTitleBarUpdated(object sender, object args)
	{
		try
		{
			SetRegionsForCustomTitleBar();
		}
		catch (Exception ex)
		{
			ViewModel.Activity.ActivityError(ex);
		}
	}

	private void SetRegionsForCustomTitleBar()
	{
		if (Window.ExtendsContentIntoTitleBar && AppTitleBar.Visibility == Visibility.Visible)
		{
			double rasterizationScale = AppTitleBar.XamlRoot.RasterizationScale;
			RightPaddingColumn.Width = new GridLength((double)AppWindow.TitleBar.RightInset / rasterizationScale);
			LeftPaddingColumn.Width = new GridLength((double)AppWindow.TitleBar.LeftInset / rasterizationScale);
			GeneralTransform generalTransform = SandboxOptions.TransformToVisual(null);
			Rect rect = new Rect(0.0, 0.0, SandboxOptions.ActualWidth, SandboxOptions.ActualHeight);
			RectInt32 rectInt = WindowUtils.ScaleRectInt32(generalTransform.TransformBounds(rect), rasterizationScale);
			RectInt32[] rects = new RectInt32[1] { rectInt };
			InputNonClientPointerSource.GetForWindowId(AppWindow.Id).SetRegionRects(NonClientRegionKind.Passthrough, rects);
		}
	}

	private void AppWindowChanged(AppWindow sender, AppWindowChangedEventArgs args)
	{
		bool flag = AppWindow.Presenter.Kind == AppWindowPresenterKind.FullScreen;
		AppTitleBar.Visibility = (flag ? Visibility.Collapsed : Visibility.Visible);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Pages/RemoteSessionPage.xaml");
			Application.LoadComponent(this, resourceLocator, ComponentResourceLocation.Application);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void Connect(int connectionId, object target)
	{
		switch (connectionId)
		{
		case 2:
			MainWindowGrid = target.As<Grid>();
			break;
		case 3:
			AppTitleBar = target.As<Grid>();
			break;
		case 5:
			LeftPaddingColumn = target.As<ColumnDefinition>();
			break;
		case 6:
			IconColumn = target.As<ColumnDefinition>();
			break;
		case 7:
			TitleColumn = target.As<ColumnDefinition>();
			break;
		case 8:
			LeftDragColumn = target.As<ColumnDefinition>();
			break;
		case 9:
			SearchColumn = target.As<ColumnDefinition>();
			break;
		case 10:
			RightPaddingColumn = target.As<ColumnDefinition>();
			break;
		case 11:
			TitleBarIcon = target.As<Image>();
			break;
		case 12:
			TitleTextBlock = target.As<TextBlock>();
			break;
		case 13:
			SandboxOptions = target.As<Button>();
			break;
		case 14:
			FullscreenButton = target.As<AppBarInfoButton>();
			break;
		case 15:
			ShareFolderButton = target.As<AppBarInfoButton>();
			break;
		case 17:
			ClipboardRedirectionToggle = target.As<AppBarToggleSwitch>();
			break;
		case 18:
			AudioInputToggle = target.As<AppBarToggleSwitch>();
			break;
		case 19:
			VideoInputToggle = target.As<AppBarToggleSwitch>();
			break;
		case 20:
			SettingsLabel = target.As<TextBlock>();
			break;
		}
		_contentLoaded = true;
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public IComponentConnector GetBindingConnector(int connectionId, object target)
	{
		IComponentConnector result = null;
		if (connectionId == 1)
		{
			Page page = (Page)target;
			RemoteSessionPage_obj1_Bindings remoteSessionPage_obj1_Bindings = new RemoteSessionPage_obj1_Bindings();
			result = remoteSessionPage_obj1_Bindings;
			remoteSessionPage_obj1_Bindings.SetDataRoot(this);
			Bindings = remoteSessionPage_obj1_Bindings;
			page.Loading += remoteSessionPage_obj1_Bindings.Loading;
		}
		return result;
	}
}

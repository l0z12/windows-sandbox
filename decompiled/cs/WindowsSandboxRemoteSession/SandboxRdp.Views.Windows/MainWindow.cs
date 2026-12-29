using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using Microsoft.UI;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Markup;
using Microsoft.UI.Xaml.Media;
using Microsoft.UI.Xaml.Navigation;
using WinRT;
using WinRT.Interop;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using WinUIEx;
using Windows.UI;
using Windows.UI.ViewManagement;
using Windows.Win32.Foundation;

namespace SandboxRdp.Views.Windows;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.Data.INotifyPropertyChanged")]
[WinRTExposedType(typeof(SandboxRdp_Views_Windows_MainWindowWinRTTypeDetails))]
internal sealed class MainWindow : WindowEx, INotifyPropertyChanged, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	public Frame MainFrame;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	public HWND Handle { get; }

	private UISettings UISettings { get; }

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	public event PropertyChangedEventHandler? PropertyChanged;

	public MainWindow()
	{
		InitializeComponent();
		Handle = new HWND(WindowNative.GetWindowHandle(this));
		ExtendsContentIntoTitleBar = true;
		SetTitleBarColors();
		UISettings = new UISettings();
		UISettings.ColorValuesChanged += (UISettings _, object _) =>
		{
			DispatcherQueue.TryEnqueue(SetTitleBarColors);
		};
		MainFrame.Navigated += OnNavigated;
		AppWindow.SetIcon("Assets/Logo-256.ico");
	}

	public Task WaitUntilClosedAsync()
	{
		TaskCompletionSource tcs = new TaskCompletionSource();
		Closed += (object sender, WindowEventArgs args) =>
		{
			args.Handled = true;
			AppWindow.Hide();
			tcs.SetResult();
		};
		return tcs.Task;
	}

	private void SetTitleBarColors()
	{
		AppWindow.TitleBar.BackgroundColor = Colors.Transparent;
		AppWindow.TitleBar.ButtonBackgroundColor = Colors.Transparent;
		AppWindow.TitleBar.ButtonInactiveBackgroundColor = Colors.Transparent;
		Color color = (Application.Current.Resources["TextFillColorPrimaryBrush"] as SolidColorBrush).Color;
		AppWindow.TitleBar.ForegroundColor = color;
		AppWindow.TitleBar.ButtonForegroundColor = color;
		AppWindow.TitleBar.ButtonHoverForegroundColor = null;
		AppWindow.TitleBar.ButtonPressedForegroundColor = null;
		AppWindow.TitleBar.ButtonInactiveForegroundColor = null;
		AppWindow.TitleBar.ButtonHoverBackgroundColor = null;
		AppWindow.TitleBar.ButtonPressedBackgroundColor = null;
	}

	private void OnNavigated(object sender, NavigationEventArgs e)
	{
		(e.Content as FrameworkElement).Loaded += (object _, RoutedEventArgs _) =>
		{
			DispatcherQueue.TryEnqueue(Activate);
		};
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Windows/MainWindow.xaml");
			Application.LoadComponent(this, resourceLocator, ComponentResourceLocation.Application);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void Connect(int connectionId, object target)
	{
		if (connectionId == 2)
		{
			MainFrame = target.As<Frame>();
		}
		_contentLoaded = true;
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public IComponentConnector GetBindingConnector(int connectionId, object target)
	{
		return null;
	}

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	[DebuggerNonUserCode]
	private void OnPropertyChanged([CallerMemberName] string? propertyName = null)
	{
		PropertyChanged?.Invoke(this, new PropertyChangedEventArgs(propertyName));
	}

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	[DebuggerNonUserCode]
	private void OnPropertyChanged(PropertyChangedEventArgs eventArgs)
	{
		PropertyChanged?.Invoke(this, eventArgs);
	}
}

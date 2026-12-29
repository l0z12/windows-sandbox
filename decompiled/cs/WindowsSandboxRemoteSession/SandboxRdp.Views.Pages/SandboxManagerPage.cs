using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Microsoft.UI.Windowing;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Markup;
using Microsoft.UI.Xaml.Navigation;
using SandboxCommon.Extensions;
using SandboxRdp.Views.Windows;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using WinUIEx;

namespace SandboxRdp.Views.Pages;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Pages_RemoteSessionPageWinRTTypeDetails))]
internal sealed class SandboxManagerPage : Page, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface ISandboxManagerPage_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface ISandboxManagerPage_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Controls_NavigationView_SelectedItem(NavigationView obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.SelectedItem = value;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class SandboxManagerPage_obj1_Bindings : IComponentConnector, ISandboxManagerPage_Bindings
	{
		private SandboxManagerPage dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private NavigationView obj3;

		public void Connect(int connectionId, object target)
		{
			if (connectionId == 3)
			{
				obj3 = target.As<NavigationView>();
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
		}

		public void DisconnectUnloadedObject(int connectionId)
		{
			throw new ArgumentException("No unloadable elements to disconnect.");
		}

		public bool SetDataRoot(object newDataRoot)
		{
			if (newDataRoot != null)
			{
				dataRoot = newDataRoot.As<SandboxManagerPage>();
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

		private void Update_(SandboxManagerPage obj, int phase)
		{
			if (obj != null && (phase & -2147483647) != 0)
			{
				Update_Home(obj.Home, phase);
			}
		}

		private void Update_Home(NavigationViewItem obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_NavigationView_SelectedItem(obj3, obj, null);
			}
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Microsoft.UI.Xaml.Controls.TitleBar TitleBar;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private NavigationView navBar;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private NavigationViewItem Home;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Frame ContentFrame;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ISandboxManagerPage_Bindings Bindings;

	public MainWindow Window { get; } = App.Host.GetService<MainWindow>();

	public SandboxManagerPage()
	{
		InitializeComponent();
	}

	protected override void OnNavigatedTo(NavigationEventArgs e)
	{
		base.OnNavigatedTo(e);
		Window.SetTitleBar(TitleBar);
		Window.AppWindow.SetPresenter(AppWindowPresenterKind.Default);
		Window.CenterOnScreen(1080.0, 720.0);
	}

	private void NavigationViewSelectionChanged(object sender, NavigationViewSelectionChangedEventArgs args)
	{
		switch ((args.SelectedItem as NavigationViewItem).Tag as string)
		{
		case "Home":
			ContentFrame.Navigate(typeof(HomePage));
			break;
		case "Feedback":
			ContentFrame.Navigate(typeof(FeedbackPage));
			break;
		case "About":
			ContentFrame.Navigate(typeof(AboutPage));
			break;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Pages/SandboxManagerPage.xaml");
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
			TitleBar = target.As<Microsoft.UI.Xaml.Controls.TitleBar>();
			break;
		case 3:
			navBar = target.As<NavigationView>();
			navBar.SelectionChanged += NavigationViewSelectionChanged;
			break;
		case 4:
			Home = target.As<NavigationViewItem>();
			break;
		case 5:
			ContentFrame = target.As<Frame>();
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
			SandboxManagerPage_obj1_Bindings sandboxManagerPage_obj1_Bindings = new SandboxManagerPage_obj1_Bindings();
			result = sandboxManagerPage_obj1_Bindings;
			sandboxManagerPage_obj1_Bindings.SetDataRoot(this);
			Bindings = sandboxManagerPage_obj1_Bindings;
			page.Loading += sandboxManagerPage_obj1_Bindings.Loading;
		}
		return result;
	}
}

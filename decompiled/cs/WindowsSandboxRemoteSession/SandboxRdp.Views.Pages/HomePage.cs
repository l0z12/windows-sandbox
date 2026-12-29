using System;
using System.CodeDom.Compiler;
using System.Collections.Specialized;
using System.ComponentModel;
using System.Diagnostics;
using System.Linq;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Markup;
using SandboxCommon.Extensions;
using SandboxRdp.ViewModels;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using Windows.Foundation;

namespace SandboxRdp.Views.Pages;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Pages_RemoteSessionPageWinRTTypeDetails))]
internal sealed class HomePage : Page, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IHomePage_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IHomePage_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Controls_Frame_SourcePageType(Frame obj, Type value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (Type)XamlBindingHelper.ConvertValue(typeof(Type), targetNullValue);
			}
			obj.SourcePageType = value;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class HomePage_obj1_Bindings : IComponentConnector, IHomePage_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class HomePage_obj1_BindingsTracking
		{
			private WeakReference<HomePage_obj1_Bindings> weakRefToBindingObj;

			private HomePageViewModel cache_ViewModel;

			public HomePage_obj1_BindingsTracking(HomePage_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<HomePage_obj1_Bindings>(obj);
			}

			public HomePage_obj1_Bindings TryGetBindingObject()
			{
				HomePage_obj1_Bindings target = null;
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
				HomePage_obj1_Bindings homePage_obj1_Bindings = TryGetBindingObject();
				if (homePage_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				HomePageViewModel homePageViewModel = sender as HomePageViewModel;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (homePageViewModel != null)
					{
						homePage_obj1_Bindings.Update_ViewModel_SourcePageType(homePageViewModel.SourcePageType, 1073741824);
					}
				}
				else if (propertyName == "SourcePageType" && homePageViewModel != null)
				{
					homePage_obj1_Bindings.Update_ViewModel_SourcePageType(homePageViewModel.SourcePageType, 1073741824);
				}
			}

			public void UpdateChildListeners_ViewModel(HomePageViewModel obj)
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

		private HomePage dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private BreadcrumbBar obj2;

		private Frame obj3;

		private TypedEventHandler<BreadcrumbBar, BreadcrumbBarItemClickedEventArgs> obj2ItemClicked;

		private HomePage_obj1_BindingsTracking bindingsTracking;

		public HomePage_obj1_Bindings()
		{
			bindingsTracking = new HomePage_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 2:
				obj2 = target.As<BreadcrumbBar>();
				obj2ItemClicked = (BreadcrumbBar p0, BreadcrumbBarItemClickedEventArgs p1) =>
				{
					if (dataRoot != null && dataRoot.ViewModel != null)
					{
						dataRoot.ViewModel.BreadcrumbBarItemClicked(p0, p1);
					}
				};
				target.As<BreadcrumbBar>().ItemClicked += obj2ItemClicked;
				break;
			case 3:
				obj3 = target.As<Frame>();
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
				dataRoot = newDataRoot.As<HomePage>();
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

		private void Update_(HomePage obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel(obj.ViewModel, phase);
			}
		}

		private void Update_ViewModel(HomePageViewModel obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel(obj);
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel_SourcePageType(obj.SourcePageType, phase);
			}
		}

		private void Update_ViewModel_SourcePageType(Type obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Frame_SourcePageType(obj3, obj, null);
			}
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private BreadcrumbBar BreadcrumbBar;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IHomePage_Bindings Bindings;

	public HomePageViewModel ViewModel { get; } = App.Host.GetService<HomePageViewModel>();

	public HomePage()
	{
		InitializeComponent();
		BreadcrumbBar.ItemsSource = ViewModel.Breadcrumbs.ToArray();
		ViewModel.Breadcrumbs.CollectionChanged += BreadcrumbsCollectionChanged;
	}

	private void BreadcrumbsCollectionChanged(object sender, NotifyCollectionChangedEventArgs e)
	{
		DispatcherQueue.TryEnqueue(() =>
		{
			BreadcrumbBar.ItemsSource = ViewModel.Breadcrumbs.ToArray();
		});
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Pages/HomePage.xaml");
			Application.LoadComponent(this, resourceLocator, ComponentResourceLocation.Application);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void Connect(int connectionId, object target)
	{
		if (connectionId == 2)
		{
			BreadcrumbBar = target.As<BreadcrumbBar>();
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
			HomePage_obj1_Bindings homePage_obj1_Bindings = new HomePage_obj1_Bindings();
			result = homePage_obj1_Bindings;
			homePage_obj1_Bindings.SetDataRoot(this);
			Bindings = homePage_obj1_Bindings;
			page.Loading += homePage_obj1_Bindings.Loading;
		}
		return result;
	}
}

using System;
using System.CodeDom.Compiler;
using System.Collections.ObjectModel;
using System.ComponentModel;
using System.Diagnostics;
using System.Windows.Input;
using CommunityToolkit.Mvvm.Input;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Markup;
using Microsoft.UI.Xaml.Navigation;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Controls;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;

namespace SandboxRdp.Views.Pages;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Pages_RemoteSessionPageWinRTTypeDetails))]
internal sealed class AllProfilesPage : Page, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IAllProfilesPage_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IAllProfilesPage_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(ButtonBase obj, ICommand value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (ICommand)XamlBindingHelper.ConvertValue(typeof(ICommand), targetNullValue);
			}
			obj.Command = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_ItemsRepeater_ItemsSource(ItemsRepeater obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.ItemsSource = value;
		}

		public static void Set_Microsoft_UI_Xaml_UIElement_Visibility(UIElement obj, Visibility value)
		{
			obj.Visibility = value;
		}

		public static void Set_SandboxRdp_Views_Controls_ProfileCard_Recipe(ProfileCard obj, RecipeWrapper value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (RecipeWrapper)XamlBindingHelper.ConvertValue(typeof(RecipeWrapper), targetNullValue);
			}
			obj.Recipe = value;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.IDataTemplateExtension")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Pages_ProfilePage_ProfilePage_obj5_BindingsWinRTTypeDetails))]
	private class AllProfilesPage_obj6_Bindings : IDataTemplateExtension, IDataTemplateComponent, IComponentConnector, IAllProfilesPage_Bindings
	{
		private RecipeWrapper dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private bool removedDataContextHandler;

		private WeakReference obj6;

		public void Connect(int connectionId, object target)
		{
			if (connectionId == 6)
			{
				obj6 = new WeakReference(target.As<ProfileCard>());
			}
		}

		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		public IComponentConnector GetBindingConnector(int connectionId, object target)
		{
			return null;
		}

		public void DataContextChangedHandler(FrameworkElement sender, DataContextChangedEventArgs args)
		{
			if (SetDataRoot(args.NewValue))
			{
				Update();
			}
		}

		public bool ProcessBinding(uint phase)
		{
			throw new NotImplementedException();
		}

		public int ProcessBindings(ContainerContentChangingEventArgs args)
		{
			int nextPhase = -1;
			ProcessBindings(args.Item, args.ItemIndex, (int)args.Phase, out nextPhase);
			return nextPhase;
		}

		public void ResetTemplate()
		{
			Recycle();
		}

		public void ProcessBindings(object item, int itemIndex, int phase, out int nextPhase)
		{
			nextPhase = -1;
			if (phase == 0)
			{
				nextPhase = -1;
				SetDataRoot(item);
				if (!removedDataContextHandler)
				{
					removedDataContextHandler = true;
					ProfileCard profileCard = obj6.Target as ProfileCard;
					if (profileCard != null)
					{
						profileCard.DataContextChanged -= DataContextChangedHandler;
					}
				}
				initialized = true;
			}
			Update_(item.As<RecipeWrapper>(), 1 << phase);
		}

		public void Recycle()
		{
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
				dataRoot = newDataRoot.As<RecipeWrapper>();
				return true;
			}
			return false;
		}

		private void Update_(RecipeWrapper obj, int phase)
		{
			if ((phase & -2147483647) != 0 && obj6.Target as ProfileCard != null)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_ProfileCard_Recipe(obj6.Target as ProfileCard, obj, null);
			}
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class AllProfilesPage_obj1_Bindings : IComponentConnector, IAllProfilesPage_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class AllProfilesPage_obj1_BindingsTracking
		{
			private WeakReference<AllProfilesPage_obj1_Bindings> weakRefToBindingObj;

			private AllProfilesPageViewModel cache_ViewModel;

			public AllProfilesPage_obj1_BindingsTracking(AllProfilesPage_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<AllProfilesPage_obj1_Bindings>(obj);
			}

			public AllProfilesPage_obj1_Bindings TryGetBindingObject()
			{
				AllProfilesPage_obj1_Bindings target = null;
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
				AllProfilesPage_obj1_Bindings allProfilesPage_obj1_Bindings = TryGetBindingObject();
				if (allProfilesPage_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				AllProfilesPageViewModel allProfilesPageViewModel = sender as AllProfilesPageViewModel;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (allProfilesPageViewModel != null)
					{
						allProfilesPage_obj1_Bindings.Update_ViewModel_LoadTaskIsCompleted(allProfilesPageViewModel.LoadTaskIsCompleted, 1073741824);
					}
				}
				else if (propertyName == "LoadTaskIsCompleted" && allProfilesPageViewModel != null)
				{
					allProfilesPage_obj1_Bindings.Update_ViewModel_LoadTaskIsCompleted(allProfilesPageViewModel.LoadTaskIsCompleted, 1073741824);
				}
			}

			public void UpdateChildListeners_ViewModel(AllProfilesPageViewModel obj)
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

		private AllProfilesPage dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private ResourceDictionary localResources;

		private WeakReference<FrameworkElement> converterLookupRoot;

		private Button obj2;

		private ItemsRepeater obj3;

		private ProgressRing obj4;

		private AllProfilesPage_obj1_BindingsTracking bindingsTracking;

		public AllProfilesPage_obj1_Bindings()
		{
			bindingsTracking = new AllProfilesPage_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 2:
				obj2 = target.As<Button>();
				break;
			case 3:
				obj3 = target.As<ItemsRepeater>();
				break;
			case 4:
				obj4 = target.As<ProgressRing>();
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
				dataRoot = newDataRoot.As<AllProfilesPage>();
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

		public void SetConverterLookupRoot(FrameworkElement rootElement)
		{
			converterLookupRoot = new WeakReference<FrameworkElement>(rootElement);
		}

		public IValueConverter LookupConverter(string key)
		{
			if (localResources == null)
			{
				converterLookupRoot.TryGetTarget(out var target);
				localResources = target.Resources;
				converterLookupRoot = null;
			}
			return (IValueConverter)(localResources.ContainsKey(key) ? localResources[key] : Application.Current.Resources[key]);
		}

		private void Update_(AllProfilesPage obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel(obj.ViewModel, phase);
			}
		}

		private void Update_ViewModel(AllProfilesPageViewModel obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel(obj);
			if (obj != null)
			{
				if ((phase & -2147483647) != 0)
				{
					Update_ViewModel_CreateNewProfileCommand(obj.CreateNewProfileCommand, phase);
					Update_ViewModel_Recipes(obj.Recipes, phase);
				}
				if ((phase & -1073741823) != 0)
				{
					Update_ViewModel_LoadTaskIsCompleted(obj.LoadTaskIsCompleted, phase);
				}
			}
		}

		private void Update_ViewModel_CreateNewProfileCommand(IRelayCommand obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(obj2, obj, null);
			}
		}

		private void Update_ViewModel_Recipes(ObservableCollection<RecipeWrapper> obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ItemsRepeater_ItemsSource(obj3, obj, null);
			}
		}

		private void Update_ViewModel_LoadTaskIsCompleted(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_UIElement_Visibility(obj4, (Visibility)LookupConverter("BoolNegationToVisibilityConverter").Convert(obj, typeof(Visibility), null, null));
			}
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Page Page;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IAllProfilesPage_Bindings Bindings;

	public AllProfilesPageViewModel ViewModel { get; } = App.Host.GetService<AllProfilesPageViewModel>();

	public AllProfilesPage()
	{
		InitializeComponent();
	}

	protected override void OnNavigatedTo(NavigationEventArgs e)
	{
		base.OnNavigatedTo(e);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Pages/AllProfilesPage.xaml");
			Application.LoadComponent(this, resourceLocator, ComponentResourceLocation.Application);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void Connect(int connectionId, object target)
	{
		if (connectionId == 1)
		{
			Page = target.As<Page>();
		}
		_contentLoaded = true;
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public IComponentConnector GetBindingConnector(int connectionId, object target)
	{
		IComponentConnector result = null;
		switch (connectionId)
		{
		case 1:
		{
			Page page = (Page)target;
			AllProfilesPage_obj1_Bindings allProfilesPage_obj1_Bindings = new AllProfilesPage_obj1_Bindings();
			result = allProfilesPage_obj1_Bindings;
			allProfilesPage_obj1_Bindings.SetDataRoot(this);
			allProfilesPage_obj1_Bindings.SetConverterLookupRoot(this);
			Bindings = allProfilesPage_obj1_Bindings;
			page.Loading += allProfilesPage_obj1_Bindings.Loading;
			break;
		}
		case 6:
		{
			ProfileCard profileCard = (ProfileCard)target;
			AllProfilesPage_obj6_Bindings allProfilesPage_obj6_Bindings = new AllProfilesPage_obj6_Bindings();
			result = allProfilesPage_obj6_Bindings;
			allProfilesPage_obj6_Bindings.SetDataRoot(profileCard.DataContext);
			profileCard.DataContextChanged += allProfilesPage_obj6_Bindings.DataContextChangedHandler;
			DataTemplate.SetExtensionInstance(profileCard, allProfilesPage_obj6_Bindings);
			XamlBindingHelper.SetDataTemplateComponent(profileCard, allProfilesPage_obj6_Bindings);
			break;
		}
		}
		return result;
	}
}

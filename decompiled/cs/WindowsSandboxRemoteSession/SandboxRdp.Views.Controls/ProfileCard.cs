using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Windows.Input;
using CommunityToolkit.Mvvm.Input;
using CommunityToolkit.WinUI.Controls;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Markup;
using Microsoft.Xaml.Interactivity;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxRdp.Services;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Windows;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;

namespace SandboxRdp.Views.Controls;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialogWinRTTypeDetails))]
public sealed class ProfileCard : SettingsCard, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IProfileCard_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IProfileCard_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Controls_MenuFlyoutItem_Command(MenuFlyoutItem obj, ICommand value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (ICommand)XamlBindingHelper.ConvertValue(typeof(ICommand), targetNullValue);
			}
			obj.Command = value;
		}

		public static void Set_Microsoft_Xaml_Interactivity_InvokeCommandAction_Command(InvokeCommandAction obj, ICommand value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (ICommand)XamlBindingHelper.ConvertValue(typeof(ICommand), targetNullValue);
			}
			obj.Command = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_MenuFlyoutItem_CommandParameter(MenuFlyoutItem obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.CommandParameter = value;
		}

		public static void Set_Microsoft_UI_Xaml_UIElement_Visibility(UIElement obj, Visibility value)
		{
			obj.Visibility = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_TextBox_Text(TextBox obj, string value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = targetNullValue;
			}
			obj.Text = value ?? string.Empty;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(TextBlock obj, string value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = targetNullValue;
			}
			obj.Text = value ?? string.Empty;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(ButtonBase obj, ICommand value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (ICommand)XamlBindingHelper.ConvertValue(typeof(ICommand), targetNullValue);
			}
			obj.Command = value;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class ProfileCard_obj1_Bindings : IComponentConnector, IProfileCard_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class ProfileCard_obj1_BindingsTracking
		{
			private WeakReference<ProfileCard_obj1_Bindings> weakRefToBindingObj;

			private ProfileCardViewModel cache_ViewModel;

			private IAsyncRelayCommand cache_ViewModel_DeleteProfileCommand;

			private WsbRecipe cache_ViewModel_RecipeWrapper_Recipe;

			public ProfileCard_obj1_BindingsTracking(ProfileCard_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<ProfileCard_obj1_Bindings>(obj);
			}

			public ProfileCard_obj1_Bindings TryGetBindingObject()
			{
				ProfileCard_obj1_Bindings target = null;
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
				UpdateChildListeners_ViewModel_DeleteProfileCommand(null);
				UpdateChildListeners_ViewModel_RecipeWrapper_Recipe(null);
			}

			public void PropertyChanged_ViewModel(object sender, PropertyChangedEventArgs e)
			{
				ProfileCard_obj1_Bindings profileCard_obj1_Bindings = TryGetBindingObject();
				if (profileCard_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				ProfileCardViewModel profileCardViewModel = sender as ProfileCardViewModel;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (profileCardViewModel != null)
					{
						profileCard_obj1_Bindings.Update_ViewModel_EditProfileCommand(profileCardViewModel.EditProfileCommand, 1073741824);
						profileCard_obj1_Bindings.Update_ViewModel_RecipeWrapper(profileCardViewModel.RecipeWrapper, 1073741824);
						profileCard_obj1_Bindings.Update_ViewModel_DeleteProfileCommand(profileCardViewModel.DeleteProfileCommand, 1073741824);
						profileCard_obj1_Bindings.Update_ViewModel_IsRenaming(profileCardViewModel.IsRenaming, 1073741824);
						profileCard_obj1_Bindings.Update_ViewModel_NewName(profileCardViewModel.NewName, 1073741824);
					}
					return;
				}
				switch (propertyName)
				{
				case "EditProfileCommand":
					if (profileCardViewModel != null)
					{
						profileCard_obj1_Bindings.Update_ViewModel_EditProfileCommand(profileCardViewModel.EditProfileCommand, 1073741824);
					}
					break;
				case "RecipeWrapper":
					if (profileCardViewModel != null)
					{
						profileCard_obj1_Bindings.Update_ViewModel_RecipeWrapper(profileCardViewModel.RecipeWrapper, 1073741824);
					}
					break;
				case "DeleteProfileCommand":
					if (profileCardViewModel != null)
					{
						profileCard_obj1_Bindings.Update_ViewModel_DeleteProfileCommand(profileCardViewModel.DeleteProfileCommand, 1073741824);
					}
					break;
				case "IsRenaming":
					if (profileCardViewModel != null)
					{
						profileCard_obj1_Bindings.Update_ViewModel_IsRenaming(profileCardViewModel.IsRenaming, 1073741824);
					}
					break;
				case "NewName":
					if (profileCardViewModel != null)
					{
						profileCard_obj1_Bindings.Update_ViewModel_NewName(profileCardViewModel.NewName, 1073741824);
					}
					break;
				}
			}

			public void UpdateChildListeners_ViewModel(ProfileCardViewModel obj)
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

			public void PropertyChanged_ViewModel_DeleteProfileCommand(object sender, PropertyChangedEventArgs e)
			{
				if (TryGetBindingObject() != null)
				{
					string.IsNullOrEmpty(e.PropertyName);
				}
			}

			public void UpdateChildListeners_ViewModel_DeleteProfileCommand(IAsyncRelayCommand obj)
			{
				if (obj != cache_ViewModel_DeleteProfileCommand)
				{
					if (cache_ViewModel_DeleteProfileCommand != null)
					{
						cache_ViewModel_DeleteProfileCommand.PropertyChanged -= PropertyChanged_ViewModel_DeleteProfileCommand;
						cache_ViewModel_DeleteProfileCommand = null;
					}
					if (obj != null)
					{
						cache_ViewModel_DeleteProfileCommand = obj;
						obj.PropertyChanged += PropertyChanged_ViewModel_DeleteProfileCommand;
					}
				}
			}

			public void PropertyChanged_ViewModel_RecipeWrapper_Recipe(object sender, PropertyChangedEventArgs e)
			{
				ProfileCard_obj1_Bindings profileCard_obj1_Bindings = TryGetBindingObject();
				if (profileCard_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				WsbRecipe wsbRecipe = sender as WsbRecipe;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (wsbRecipe != null)
					{
						profileCard_obj1_Bindings.Update_ViewModel_RecipeWrapper_Recipe_DisplayName(wsbRecipe.DisplayName, 1073741824);
					}
				}
				else if (propertyName == "DisplayName" && wsbRecipe != null)
				{
					profileCard_obj1_Bindings.Update_ViewModel_RecipeWrapper_Recipe_DisplayName(wsbRecipe.DisplayName, 1073741824);
				}
			}

			public void UpdateChildListeners_ViewModel_RecipeWrapper_Recipe(WsbRecipe obj)
			{
				if (obj != cache_ViewModel_RecipeWrapper_Recipe)
				{
					if (cache_ViewModel_RecipeWrapper_Recipe != null)
					{
						((INotifyPropertyChanged)cache_ViewModel_RecipeWrapper_Recipe).PropertyChanged -= PropertyChanged_ViewModel_RecipeWrapper_Recipe;
						cache_ViewModel_RecipeWrapper_Recipe = null;
					}
					if (obj != null)
					{
						cache_ViewModel_RecipeWrapper_Recipe = obj;
						((INotifyPropertyChanged)obj).PropertyChanged += PropertyChanged_ViewModel_RecipeWrapper_Recipe;
					}
				}
			}

			public void RegisterTwoWayListener_5(TextBox sourceObject)
			{
				sourceObject.LostFocus += (object sender, RoutedEventArgs e) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_5_Text();
				};
			}
		}

		private ProfileCard dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private ResourceDictionary localResources;

		private WeakReference<FrameworkElement> converterLookupRoot;

		private MenuFlyoutItem obj2;

		private MenuFlyoutItem obj3;

		private MenuFlyoutItem obj4;

		private TextBox obj5;

		private TextBlock obj6;

		private InvokeCommandAction obj7;

		private InvokeCommandAction obj8;

		private InvokeCommandAction obj9;

		private InvokeCommandAction obj10;

		private Button obj11;

		private ProfileCard_obj1_BindingsTracking bindingsTracking;

		public ProfileCard_obj1_Bindings()
		{
			bindingsTracking = new ProfileCard_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 2:
				obj2 = target.As<MenuFlyoutItem>();
				break;
			case 3:
				obj3 = target.As<MenuFlyoutItem>();
				break;
			case 4:
				obj4 = target.As<MenuFlyoutItem>();
				break;
			case 5:
				obj5 = target.As<TextBox>();
				bindingsTracking.RegisterTwoWayListener_5(obj5);
				break;
			case 6:
				obj6 = target.As<TextBlock>();
				break;
			case 7:
				obj7 = target.As<InvokeCommandAction>();
				break;
			case 8:
				obj8 = target.As<InvokeCommandAction>();
				break;
			case 9:
				obj9 = target.As<InvokeCommandAction>();
				break;
			case 10:
				obj10 = target.As<InvokeCommandAction>();
				break;
			case 11:
				obj11 = target.As<Button>();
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
				dataRoot = newDataRoot.As<ProfileCard>();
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

		private void Update_(ProfileCard obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel(obj.ViewModel, phase);
			}
		}

		private void Update_ViewModel(ProfileCardViewModel obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel(obj);
			if (obj != null)
			{
				if ((phase & -2147483647) != 0)
				{
					Update_ViewModel_StartRenameCommand(obj.StartRenameCommand, phase);
				}
				if ((phase & -1073741823) != 0)
				{
					Update_ViewModel_EditProfileCommand(obj.EditProfileCommand, phase);
					Update_ViewModel_RecipeWrapper(obj.RecipeWrapper, phase);
					Update_ViewModel_DeleteProfileCommand(obj.DeleteProfileCommand, phase);
					Update_ViewModel_IsRenaming(obj.IsRenaming, phase);
					Update_ViewModel_NewName(obj.NewName, phase);
				}
				if ((phase & -2147483647) != 0)
				{
					Update_ViewModel_CancelRenameCommand(obj.CancelRenameCommand, phase);
					Update_ViewModel_ConfirmRenameCommand(obj.ConfirmRenameCommand, phase);
					Update_ViewModel_StartWindowsSandboxCommand(obj.StartWindowsSandboxCommand, phase);
				}
			}
		}

		private void Update_ViewModel_StartRenameCommand(IRelayCommand obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_MenuFlyoutItem_Command(obj2, obj, null);
				XamlBindingSetters.Set_Microsoft_Xaml_Interactivity_InvokeCommandAction_Command(obj7, obj, null);
			}
		}

		private void Update_ViewModel_EditProfileCommand(IRelayCommand obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_MenuFlyoutItem_Command(obj3, obj, null);
			}
		}

		private void Update_ViewModel_RecipeWrapper(RecipeWrapper obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel_RecipeWrapper_Recipe(obj.Recipe, phase);
			}
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_MenuFlyoutItem_CommandParameter(obj3, obj, null);
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_MenuFlyoutItem_CommandParameter(obj4, obj, null);
			}
		}

		private void Update_ViewModel_DeleteProfileCommand(IAsyncRelayCommand obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel_DeleteProfileCommand(obj);
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_MenuFlyoutItem_Command(obj4, obj, null);
			}
		}

		private void Update_ViewModel_IsRenaming(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_UIElement_Visibility(obj5, (Visibility)LookupConverter("BoolToVisibilityConverter").Convert(obj, typeof(Visibility), null, null));
				XamlBindingSetters.Set_Microsoft_UI_Xaml_UIElement_Visibility(obj6, (Visibility)LookupConverter("BoolNegationToVisibilityConverter").Convert(obj, typeof(Visibility), null, null));
			}
		}

		private void Update_ViewModel_NewName(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBox_Text(obj5, obj, null);
			}
		}

		private void Update_ViewModel_RecipeWrapper_Recipe(WsbRecipe obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel_RecipeWrapper_Recipe(obj);
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel_RecipeWrapper_Recipe_DisplayName(obj.DisplayName, phase);
			}
		}

		private void Update_ViewModel_RecipeWrapper_Recipe_DisplayName(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(obj6, obj, null);
			}
		}

		private void Update_ViewModel_CancelRenameCommand(IRelayCommand obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_Xaml_Interactivity_InvokeCommandAction_Command(obj8, obj, null);
			}
		}

		private void Update_ViewModel_ConfirmRenameCommand(IRelayCommand obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_Xaml_Interactivity_InvokeCommandAction_Command(obj9, obj, null);
				XamlBindingSetters.Set_Microsoft_Xaml_Interactivity_InvokeCommandAction_Command(obj10, obj, null);
			}
		}

		private void Update_ViewModel_StartWindowsSandboxCommand(IRelayCommand obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(obj11, obj, null);
			}
		}

		private void UpdateTwoWay_5_Text()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null)
			{
				dataRoot.ViewModel.NewName = obj5.Text;
			}
		}
	}

	public static readonly DependencyProperty RecipeProperty = DependencyProperty.Register("Recipe", typeof(RecipeWrapper), typeof(ProfileCard), new PropertyMetadata(null, OnRecipeChanged));

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private TextBox RenameTextBox;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IProfileCard_Bindings Bindings;

	public RecipeWrapper Recipe
	{
		get
		{
			return (RecipeWrapper)GetValue(RecipeProperty);
		}
		set
		{
			SetValue(RecipeProperty, value);
		}
	}

	public ProfileCardViewModel ViewModel { get; private set; }

	public ProfileCard()
	{
		IRecipesService service = App.Host.GetService<IRecipesService>();
		BreadcrumbService service2 = App.Host.GetService<BreadcrumbService>();
		XamlRoot xamlRoot = App.Host.GetService<MainWindow>().Content.XamlRoot;
		ViewModel = new ProfileCardViewModel(service, service2, xamlRoot, DispatcherQueue, Recipe);
		InitializeComponent();
		RenameTextBox.RegisterPropertyChangedCallback(UIElement.VisibilityProperty, RenameTextBoxVisibilityChanged);
	}

	private static void OnRecipeChanged(DependencyObject d, DependencyPropertyChangedEventArgs e)
	{
		((ProfileCard)d).ViewModel.RecipeWrapper = (RecipeWrapper)e.NewValue;
	}

	private void RenameTextBoxVisibilityChanged(DependencyObject sender, DependencyProperty property)
	{
		TextBox textBox = (TextBox)sender;
		if (textBox.Visibility == Visibility.Visible)
		{
			textBox.Focus(FocusState.Programmatic);
			textBox.SelectAll();
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Controls/ProfileCard.xaml");
			Application.LoadComponent(this, resourceLocator, ComponentResourceLocation.Application);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void Connect(int connectionId, object target)
	{
		if (connectionId == 5)
		{
			RenameTextBox = target.As<TextBox>();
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
			SettingsCard settingsCard = (SettingsCard)target;
			ProfileCard_obj1_Bindings profileCard_obj1_Bindings = new ProfileCard_obj1_Bindings();
			result = profileCard_obj1_Bindings;
			profileCard_obj1_Bindings.SetDataRoot(this);
			profileCard_obj1_Bindings.SetConverterLookupRoot(this);
			Bindings = profileCard_obj1_Bindings;
			settingsCard.Loading += profileCard_obj1_Bindings.Loading;
		}
		return result;
	}
}

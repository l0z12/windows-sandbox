using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Automation.Peers;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Input;
using Microsoft.UI.Xaml.Markup;
using SandboxRdp.AutomationPeers;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using Windows.System;
using WindowsSandboxRemoteSession;

namespace SandboxRdp.Views.Controls;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Controls_AppBarToggleSwitchWinRTTypeDetails))]
internal sealed class AppBarToggleSwitch : AppBarElementContainer, INotifyPropertyChanged, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IAppBarToggleSwitch_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IAppBarToggleSwitch_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_UIElement_Visibility(UIElement obj, Visibility value)
		{
			obj.Visibility = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_ToolTipService_ToolTip(DependencyObject obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			ToolTipService.SetToolTip(obj, value);
		}

		public static void Set_Microsoft_UI_Xaml_Controls_SymbolIcon_Symbol(SymbolIcon obj, Symbol value)
		{
			obj.Symbol = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(TextBlock obj, string value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = targetNullValue;
			}
			obj.Text = value ?? string.Empty;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class AppBarToggleSwitch_obj1_Bindings : IComponentConnector, IAppBarToggleSwitch_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class AppBarToggleSwitch_obj1_BindingsTracking
		{
			private WeakReference<AppBarToggleSwitch_obj1_Bindings> weakRefToBindingObj;

			private ToggleSwitch cache_Switch;

			private long tokenDPC_Switch_IsEnabled;

			public AppBarToggleSwitch_obj1_BindingsTracking(AppBarToggleSwitch_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<AppBarToggleSwitch_obj1_Bindings>(obj);
			}

			public AppBarToggleSwitch_obj1_Bindings TryGetBindingObject()
			{
				AppBarToggleSwitch_obj1_Bindings target = null;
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
				UpdateChildListeners_(null);
				UpdateChildListeners_Switch(null);
			}

			public void PropertyChanged_(object sender, PropertyChangedEventArgs e)
			{
				AppBarToggleSwitch_obj1_Bindings appBarToggleSwitch_obj1_Bindings = TryGetBindingObject();
				if (appBarToggleSwitch_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				AppBarToggleSwitch appBarToggleSwitch = sender as AppBarToggleSwitch;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (appBarToggleSwitch != null)
					{
						appBarToggleSwitch_obj1_Bindings.Update_Switch(appBarToggleSwitch.Switch, 1073741824);
						appBarToggleSwitch_obj1_Bindings.Update_DisabledHelpText(appBarToggleSwitch.DisabledHelpText, 1073741824);
						appBarToggleSwitch_obj1_Bindings.Update_Icon(appBarToggleSwitch.Icon, 1073741824);
						appBarToggleSwitch_obj1_Bindings.Update_Label(appBarToggleSwitch.Label, 1073741824);
					}
					return;
				}
				switch (propertyName)
				{
				case "DisabledHelpText":
					if (appBarToggleSwitch != null)
					{
						appBarToggleSwitch_obj1_Bindings.Update_DisabledHelpText(appBarToggleSwitch.DisabledHelpText, 1073741824);
					}
					break;
				case "Icon":
					if (appBarToggleSwitch != null)
					{
						appBarToggleSwitch_obj1_Bindings.Update_Icon(appBarToggleSwitch.Icon, 1073741824);
					}
					break;
				case "Label":
					if (appBarToggleSwitch != null)
					{
						appBarToggleSwitch_obj1_Bindings.Update_Label(appBarToggleSwitch.Label, 1073741824);
					}
					break;
				}
			}

			public void UpdateChildListeners_(AppBarToggleSwitch obj)
			{
				AppBarToggleSwitch_obj1_Bindings appBarToggleSwitch_obj1_Bindings = TryGetBindingObject();
				if (appBarToggleSwitch_obj1_Bindings != null)
				{
					if (appBarToggleSwitch_obj1_Bindings.dataRoot != null)
					{
						((INotifyPropertyChanged)appBarToggleSwitch_obj1_Bindings.dataRoot).PropertyChanged -= PropertyChanged_;
					}
					if (obj != null)
					{
						appBarToggleSwitch_obj1_Bindings.dataRoot = obj;
						((INotifyPropertyChanged)obj).PropertyChanged += PropertyChanged_;
					}
				}
			}

			public void DependencyPropertyChanged_Switch_IsEnabled(DependencyObject sender, DependencyProperty prop)
			{
				AppBarToggleSwitch_obj1_Bindings appBarToggleSwitch_obj1_Bindings = TryGetBindingObject();
				if (appBarToggleSwitch_obj1_Bindings != null)
				{
					ToggleSwitch toggleSwitch = sender as ToggleSwitch;
					if (toggleSwitch != null)
					{
						appBarToggleSwitch_obj1_Bindings.Update_Switch_IsEnabled(toggleSwitch.IsEnabled, 1073741824);
					}
				}
			}

			public void UpdateChildListeners_Switch(ToggleSwitch obj)
			{
				if (obj != cache_Switch)
				{
					if (cache_Switch != null)
					{
						cache_Switch.UnregisterPropertyChangedCallback(Control.IsEnabledProperty, tokenDPC_Switch_IsEnabled);
						cache_Switch = null;
					}
					if (obj != null)
					{
						cache_Switch = obj;
						tokenDPC_Switch_IsEnabled = obj.RegisterPropertyChangedCallback(Control.IsEnabledProperty, DependencyPropertyChanged_Switch_IsEnabled);
					}
				}
			}

			public void RegisterTwoWayListener_5(SymbolIcon sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(SymbolIcon.SymbolProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_5_Symbol();
				});
			}

			public void RegisterTwoWayListener_6(TextBlock sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(TextBlock.TextProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_6_Text();
				});
			}
		}

		private AppBarToggleSwitch dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private ResourceDictionary localResources;

		private WeakReference<FrameworkElement> converterLookupRoot;

		private FontIcon obj4;

		private SymbolIcon obj5;

		private TextBlock obj6;

		private AppBarToggleSwitch_obj1_BindingsTracking bindingsTracking;

		public AppBarToggleSwitch_obj1_Bindings()
		{
			bindingsTracking = new AppBarToggleSwitch_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 4:
				obj4 = target.As<FontIcon>();
				break;
			case 5:
				obj5 = target.As<SymbolIcon>();
				bindingsTracking.RegisterTwoWayListener_5(obj5);
				break;
			case 6:
				obj6 = target.As<TextBlock>();
				bindingsTracking.RegisterTwoWayListener_6(obj6);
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
				dataRoot = newDataRoot.As<AppBarToggleSwitch>();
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

		private void Update_(AppBarToggleSwitch obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_(obj);
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_Switch(obj.Switch, phase);
				Update_DisabledHelpText(obj.DisabledHelpText, phase);
				Update_Icon(obj.Icon, phase);
				Update_Label(obj.Label, phase);
			}
		}

		private void Update_Switch(ToggleSwitch obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_Switch(obj);
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_Switch_IsEnabled(obj.IsEnabled, phase);
			}
		}

		private void Update_Switch_IsEnabled(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_UIElement_Visibility(obj4, (Visibility)LookupConverter("BoolNegationToVisibilityConverter").Convert(obj, typeof(Visibility), null, null));
			}
		}

		private void Update_DisabledHelpText(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ToolTipService_ToolTip(obj4, obj, null);
			}
		}

		private void Update_Icon(Symbol obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_SymbolIcon_Symbol(obj5, obj);
			}
		}

		private void Update_Label(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(obj6, obj, null);
			}
		}

		private void UpdateTwoWay_5_Symbol()
		{
			if (initialized && dataRoot != null)
			{
				dataRoot.Icon = obj5.Symbol;
			}
		}

		private void UpdateTwoWay_6_Text()
		{
			if (initialized && dataRoot != null)
			{
				dataRoot.Label = obj6.Text;
			}
		}
	}

	private const int TextBlockMinWidth = 135;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private StackPanel LeftPanel;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	public ToggleSwitch Switch;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private FontIcon InfoIcon;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private TextBlock LabelControl;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IAppBarToggleSwitch_Bindings Bindings;

	public string Label
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Label);
			}
		}
	}

	public Symbol Icon
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Icon);
			}
		}
	}

	public string DisabledHelpText
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.DisabledHelpText);
			}
		}
	}

	public bool AllowToggle
	{
		get
		{
			return (bool)Switch.GetValue(Control.IsEnabledProperty);
		}
		set
		{
			if (AllowToggle != value)
			{
				Switch.SetValue(Control.IsEnabledProperty, value);
				if (!value && IsOn)
				{
					IsOn = false;
				}
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.AllowToggle);
			}
		}
	}

	public bool IsOn
	{
		get
		{
			return (bool)Switch.GetValue(ToggleSwitch.IsOnProperty);
		}
		set
		{
			if (IsOn != value)
			{
				Switch.SetValue(ToggleSwitch.IsOnProperty, value);
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.IsOn);
			}
		}
	}

	public event RoutedEventHandler Toggled
	{
		add
		{
			Switch.Toggled += value;
		}
		remove
		{
			Switch.Toggled -= value;
		}
	}

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	public event PropertyChangedEventHandler? PropertyChanged;

	public AppBarToggleSwitch()
	{
		InitializeComponent();
		KeyUp += AppBarToggleSwitch_KeyUp;
	}

	public void Toggle()
	{
		IsOn = !IsOn;
	}

	protected override AutomationPeer OnCreateAutomationPeer()
	{
		return new AppBarToggleSwitchAutomationPeer(this);
	}

	private void AppBarToggleSwitch_KeyUp(object sender, KeyRoutedEventArgs args)
	{
		if (args.Key == VirtualKey.Enter)
		{
			Toggle();
			args.Handled = true;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Controls/AppBarToggleSwitch.xaml");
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
			LeftPanel = target.As<StackPanel>();
			break;
		case 3:
			Switch = target.As<ToggleSwitch>();
			break;
		case 4:
			InfoIcon = target.As<FontIcon>();
			break;
		case 6:
			LabelControl = target.As<TextBlock>();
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
			AppBarElementContainer appBarElementContainer = (AppBarElementContainer)target;
			AppBarToggleSwitch_obj1_Bindings appBarToggleSwitch_obj1_Bindings = new AppBarToggleSwitch_obj1_Bindings();
			result = appBarToggleSwitch_obj1_Bindings;
			appBarToggleSwitch_obj1_Bindings.SetDataRoot(this);
			appBarToggleSwitch_obj1_Bindings.SetConverterLookupRoot(this);
			Bindings = appBarToggleSwitch_obj1_Bindings;
			appBarElementContainer.Loading += appBarToggleSwitch_obj1_Bindings.Loading;
		}
		return result;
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

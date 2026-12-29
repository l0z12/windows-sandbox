using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Automation;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Markup;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using WindowsSandboxRemoteSession;

namespace SandboxRdp.Views.Controls;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Controls_AppBarToggleSwitchWinRTTypeDetails))]
public sealed class AppBarInfoButton : Button, ICommandBarElement, INotifyPropertyChanged, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IAppBarInfoButton_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IAppBarInfoButton_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Automation_AutomationProperties_Name(DependencyObject obj, string value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = targetNullValue;
			}
			AutomationProperties.SetName(obj, value);
		}

		public static void Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(TextBlock obj, string value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = targetNullValue;
			}
			obj.Text = value ?? string.Empty;
		}

		public static void Set_Microsoft_UI_Xaml_UIElement_Visibility(UIElement obj, Visibility value)
		{
			obj.Visibility = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_ContentPresenter_Content(ContentPresenter obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.Content = value;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class AppBarInfoButton_obj1_Bindings : IComponentConnector, IAppBarInfoButton_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class AppBarInfoButton_obj1_BindingsTracking
		{
			private WeakReference<AppBarInfoButton_obj1_Bindings> weakRefToBindingObj;

			private long tokenDPC_IsEnabled;

			public AppBarInfoButton_obj1_BindingsTracking(AppBarInfoButton_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<AppBarInfoButton_obj1_Bindings>(obj);
			}

			public AppBarInfoButton_obj1_Bindings TryGetBindingObject()
			{
				AppBarInfoButton_obj1_Bindings target = null;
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
			}

			public void PropertyChanged_(object sender, PropertyChangedEventArgs e)
			{
				AppBarInfoButton_obj1_Bindings appBarInfoButton_obj1_Bindings = TryGetBindingObject();
				if (appBarInfoButton_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				AppBarInfoButton appBarInfoButton = sender as AppBarInfoButton;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (appBarInfoButton != null)
					{
						appBarInfoButton_obj1_Bindings.Update_Label(appBarInfoButton.Label, 1073741824);
						appBarInfoButton_obj1_Bindings.Update_IsEnabled(appBarInfoButton.IsEnabled, 1073741824);
					}
				}
				else if (!(propertyName == "Label"))
				{
					if (propertyName == "IsEnabled" && appBarInfoButton != null)
					{
						appBarInfoButton_obj1_Bindings.Update_IsEnabled(appBarInfoButton.IsEnabled, 1073741824);
					}
				}
				else if (appBarInfoButton != null)
				{
					appBarInfoButton_obj1_Bindings.Update_Label(appBarInfoButton.Label, 1073741824);
				}
			}

			public void DependencyPropertyChanged_IsEnabled(DependencyObject sender, DependencyProperty prop)
			{
				AppBarInfoButton_obj1_Bindings appBarInfoButton_obj1_Bindings = TryGetBindingObject();
				if (appBarInfoButton_obj1_Bindings != null)
				{
					AppBarInfoButton appBarInfoButton = sender as AppBarInfoButton;
					if (appBarInfoButton != null)
					{
						appBarInfoButton_obj1_Bindings.Update_IsEnabled(appBarInfoButton.IsEnabled, 1073741824);
					}
				}
			}

			public void UpdateChildListeners_(AppBarInfoButton obj)
			{
				AppBarInfoButton_obj1_Bindings appBarInfoButton_obj1_Bindings = TryGetBindingObject();
				if (appBarInfoButton_obj1_Bindings != null)
				{
					if (appBarInfoButton_obj1_Bindings.dataRoot != null)
					{
						((INotifyPropertyChanged)appBarInfoButton_obj1_Bindings.dataRoot).PropertyChanged -= PropertyChanged_;
						appBarInfoButton_obj1_Bindings.dataRoot.UnregisterPropertyChangedCallback(Control.IsEnabledProperty, tokenDPC_IsEnabled);
					}
					if (obj != null)
					{
						appBarInfoButton_obj1_Bindings.dataRoot = obj;
						((INotifyPropertyChanged)obj).PropertyChanged += PropertyChanged_;
						tokenDPC_IsEnabled = obj.RegisterPropertyChangedCallback(Control.IsEnabledProperty, DependencyPropertyChanged_IsEnabled);
					}
				}
			}
		}

		private AppBarInfoButton dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private ResourceDictionary localResources;

		private WeakReference<FrameworkElement> converterLookupRoot;

		private WeakReference obj1;

		private StackPanel obj2;

		private TextBlock obj3;

		private ContentPresenter obj4;

		private TextBlock obj5;

		private AppBarInfoButton_obj1_BindingsTracking bindingsTracking;

		public AppBarInfoButton_obj1_Bindings()
		{
			bindingsTracking = new AppBarInfoButton_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 1:
				obj1 = new WeakReference(target.As<Button>());
				break;
			case 2:
				obj2 = target.As<StackPanel>();
				break;
			case 3:
				obj3 = target.As<TextBlock>();
				break;
			case 4:
				obj4 = target.As<ContentPresenter>();
				break;
			case 5:
				obj5 = target.As<TextBlock>();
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
				dataRoot = newDataRoot.As<AppBarInfoButton>();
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

		private void Update_(AppBarInfoButton obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_(obj);
			if (obj != null)
			{
				if ((phase & -1073741823) != 0)
				{
					Update_Label(obj.Label, phase);
					Update_IsEnabled(obj.IsEnabled, phase);
				}
				if ((phase & -2147483647) != 0)
				{
					Update_DisabledHelpText(obj.DisabledHelpText, phase);
					Update_Icon(obj.Icon, phase);
				}
			}
		}

		private void Update_Label(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(obj5, obj, null);
			}
			if ((phase & -2147483647) != 0 && obj1.Target as Button != null)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Automation_AutomationProperties_Name(obj1.Target as Button, obj, null);
			}
		}

		private void Update_IsEnabled(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_UIElement_Visibility(obj2, (Visibility)LookupConverter("BoolNegationToVisibilityConverter").Convert(obj, typeof(Visibility), null, null));
			}
		}

		private void Update_DisabledHelpText(string obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(obj3, obj, null);
			}
		}

		private void Update_Icon(FontIcon obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ContentPresenter_Content(obj4, obj, null);
			}
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private StackPanel DisabledHelpPanel;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IAppBarInfoButton_Bindings Bindings;

	public FontIcon Icon
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Icon);
			}
		}
	}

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

	public int DynamicOverflowOrder
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.DynamicOverflowOrder);
			}
		}
	}

	public bool IsCompact
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.IsCompact);
			}
		}
	}

	public bool IsInOverflow { get; }

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	public event PropertyChangedEventHandler? PropertyChanged;

	public AppBarInfoButton()
	{
		DisabledHelpText = string.Empty;
		base._002Ector();
		InitializeComponent();
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Controls/AppBarInfoButton.xaml");
			Application.LoadComponent(this, resourceLocator, ComponentResourceLocation.Application);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void Connect(int connectionId, object target)
	{
		if (connectionId == 2)
		{
			DisabledHelpPanel = target.As<StackPanel>();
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
			Button button = (Button)target;
			AppBarInfoButton_obj1_Bindings appBarInfoButton_obj1_Bindings = new AppBarInfoButton_obj1_Bindings();
			result = appBarInfoButton_obj1_Bindings;
			appBarInfoButton_obj1_Bindings.SetDataRoot(this);
			appBarInfoButton_obj1_Bindings.SetConverterLookupRoot(this);
			Bindings = appBarInfoButton_obj1_Bindings;
			button.Loading += appBarInfoButton_obj1_Bindings.Loading;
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

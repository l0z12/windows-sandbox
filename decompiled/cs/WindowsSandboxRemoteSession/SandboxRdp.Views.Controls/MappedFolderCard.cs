using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using CommunityToolkit.Mvvm.Input;
using CommunityToolkit.WinUI.Controls;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Markup;
using SandboxCommon.Config;
using SandboxCommon.Config.Serialization;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;

namespace SandboxRdp.Views.Controls;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Controls_MappedFolderCardWinRTTypeDetails))]
public sealed class MappedFolderCard : SettingsExpander, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IMappedFolderCard_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IMappedFolderCard_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_CommunityToolkit_WinUI_Controls_SettingsExpander_Header(SettingsExpander obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.Header = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_Primitives_ToggleButton_IsChecked(ToggleButton obj, bool? value, string targetNullValue)
		{
			if (!value.HasValue && targetNullValue != null)
			{
				value = (bool)XamlBindingHelper.ConvertValue(typeof(bool), targetNullValue);
			}
			obj.IsChecked = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(Control obj, bool value)
		{
			obj.IsEnabled = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_TextBox_Text(TextBox obj, string value, string targetNullValue)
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
	private class MappedFolderCard_obj1_Bindings : IComponentConnector, IMappedFolderCard_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class MappedFolderCard_obj1_BindingsTracking
		{
			private WeakReference<MappedFolderCard_obj1_Bindings> weakRefToBindingObj;

			private long tokenDPC_MappedFolder;

			private long tokenDPC_AllowWrite;

			private MappedFolder cache_MappedFolder;

			public MappedFolderCard_obj1_BindingsTracking(MappedFolderCard_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<MappedFolderCard_obj1_Bindings>(obj);
			}

			public MappedFolderCard_obj1_Bindings TryGetBindingObject()
			{
				MappedFolderCard_obj1_Bindings target = null;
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
				UpdateChildListeners_MappedFolder(null);
			}

			public void DependencyPropertyChanged_MappedFolder(DependencyObject sender, DependencyProperty prop)
			{
				MappedFolderCard_obj1_Bindings mappedFolderCard_obj1_Bindings = TryGetBindingObject();
				if (mappedFolderCard_obj1_Bindings != null)
				{
					MappedFolderCard mappedFolderCard = sender as MappedFolderCard;
					if (mappedFolderCard != null)
					{
						mappedFolderCard_obj1_Bindings.Update_MappedFolder(mappedFolderCard.MappedFolder, 1073741824);
					}
				}
			}

			public void DependencyPropertyChanged_AllowWrite(DependencyObject sender, DependencyProperty prop)
			{
				MappedFolderCard_obj1_Bindings mappedFolderCard_obj1_Bindings = TryGetBindingObject();
				if (mappedFolderCard_obj1_Bindings != null)
				{
					MappedFolderCard mappedFolderCard = sender as MappedFolderCard;
					if (mappedFolderCard != null)
					{
						mappedFolderCard_obj1_Bindings.Update_AllowWrite(mappedFolderCard.AllowWrite, 1073741824);
					}
				}
			}

			public void UpdateChildListeners_(MappedFolderCard obj)
			{
				MappedFolderCard_obj1_Bindings mappedFolderCard_obj1_Bindings = TryGetBindingObject();
				if (mappedFolderCard_obj1_Bindings != null)
				{
					if (mappedFolderCard_obj1_Bindings.dataRoot != null)
					{
						mappedFolderCard_obj1_Bindings.dataRoot.UnregisterPropertyChangedCallback(MappedFolderProperty, tokenDPC_MappedFolder);
						mappedFolderCard_obj1_Bindings.dataRoot.UnregisterPropertyChangedCallback(AllowWriteProperty, tokenDPC_AllowWrite);
					}
					if (obj != null)
					{
						mappedFolderCard_obj1_Bindings.dataRoot = obj;
						tokenDPC_MappedFolder = obj.RegisterPropertyChangedCallback(MappedFolderProperty, DependencyPropertyChanged_MappedFolder);
						tokenDPC_AllowWrite = obj.RegisterPropertyChangedCallback(AllowWriteProperty, DependencyPropertyChanged_AllowWrite);
					}
				}
			}

			public void PropertyChanged_MappedFolder(object sender, PropertyChangedEventArgs e)
			{
				MappedFolderCard_obj1_Bindings mappedFolderCard_obj1_Bindings = TryGetBindingObject();
				if (mappedFolderCard_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				MappedFolder mappedFolder = sender as MappedFolder;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (mappedFolder != null)
					{
						mappedFolderCard_obj1_Bindings.Update_MappedFolder_ReadOnly(mappedFolder.ReadOnly, 1073741824);
						mappedFolderCard_obj1_Bindings.Update_MappedFolder_SandboxFolder(mappedFolder.SandboxFolder, 1073741824);
					}
				}
				else if (!(propertyName == "ReadOnly"))
				{
					if (propertyName == "SandboxFolder" && mappedFolder != null)
					{
						mappedFolderCard_obj1_Bindings.Update_MappedFolder_SandboxFolder(mappedFolder.SandboxFolder, 1073741824);
					}
				}
				else if (mappedFolder != null)
				{
					mappedFolderCard_obj1_Bindings.Update_MappedFolder_ReadOnly(mappedFolder.ReadOnly, 1073741824);
				}
			}

			public void UpdateChildListeners_MappedFolder(MappedFolder obj)
			{
				if (obj != cache_MappedFolder)
				{
					if (cache_MappedFolder != null)
					{
						((INotifyPropertyChanged)cache_MappedFolder).PropertyChanged -= PropertyChanged_MappedFolder;
						cache_MappedFolder = null;
					}
					if (obj != null)
					{
						cache_MappedFolder = obj;
						((INotifyPropertyChanged)obj).PropertyChanged += PropertyChanged_MappedFolder;
					}
				}
			}

			public void RegisterTwoWayListener_4(CheckBox sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(ToggleButton.IsCheckedProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_4_IsChecked();
				});
			}

			public void RegisterTwoWayListener_5(TextBox sourceObject)
			{
				sourceObject.LostFocus += (object sender, RoutedEventArgs e) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_5_Text();
				};
			}
		}

		private MappedFolderCard dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private ResourceDictionary localResources;

		private WeakReference<FrameworkElement> converterLookupRoot;

		private WeakReference obj1;

		private CheckBox obj4;

		private TextBox obj5;

		private MappedFolderCard_obj1_BindingsTracking bindingsTracking;

		public MappedFolderCard_obj1_Bindings()
		{
			bindingsTracking = new MappedFolderCard_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 1:
				obj1 = new WeakReference(target.As<SettingsExpander>());
				break;
			case 4:
				obj4 = target.As<CheckBox>();
				bindingsTracking.RegisterTwoWayListener_4(obj4);
				break;
			case 5:
				obj5 = target.As<TextBox>();
				bindingsTracking.RegisterTwoWayListener_5(obj5);
				break;
			case 2:
			case 3:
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
				dataRoot = newDataRoot.As<MappedFolderCard>();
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

		private void Update_(MappedFolderCard obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_(obj);
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_MappedFolder(obj.MappedFolder, phase);
				Update_AllowWrite(obj.AllowWrite, phase);
			}
		}

		private void Update_MappedFolder(MappedFolder obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_MappedFolder(obj);
			if (obj != null)
			{
				if ((phase & -2147483647) != 0)
				{
					Update_MappedFolder_HostFolder(obj.HostFolder, phase);
				}
				if ((phase & -1073741823) != 0)
				{
					Update_MappedFolder_ReadOnly(obj.ReadOnly, phase);
					Update_MappedFolder_SandboxFolder(obj.SandboxFolder, phase);
				}
			}
		}

		private void Update_MappedFolder_HostFolder(string obj, int phase)
		{
			if ((phase & -2147483647) != 0 && obj1.Target as SettingsExpander != null)
			{
				XamlBindingSetters.Set_CommunityToolkit_WinUI_Controls_SettingsExpander_Header(obj1.Target as SettingsExpander, obj, null);
			}
		}

		private void Update_MappedFolder_ReadOnly(SerializableBool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Primitives_ToggleButton_IsChecked(obj4, (bool?)LookupConverter("SerializebleBoolToBoolConverter").Convert(obj, typeof(bool?), null, null), null);
			}
		}

		private void Update_AllowWrite(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj4, obj);
			}
		}

		private void Update_MappedFolder_SandboxFolder(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBox_Text(obj5, obj, null);
			}
		}

		private void UpdateTwoWay_4_IsChecked()
		{
			if (initialized && dataRoot != null && dataRoot.MappedFolder != null)
			{
				dataRoot.MappedFolder.ReadOnly = (SerializableBool)LookupConverter("SerializebleBoolToBoolConverter").ConvertBack(obj4.IsChecked, typeof(SerializableBool), null, null);
			}
		}

		private void UpdateTwoWay_5_Text()
		{
			if (initialized && dataRoot != null && dataRoot.MappedFolder != null)
			{
				dataRoot.MappedFolder.SandboxFolder = obj5.Text;
			}
		}
	}

	public static readonly DependencyProperty MappedFolderProperty = DependencyProperty.Register("MappedFolder", typeof(MappedFolder), typeof(MappedFolderCard), new PropertyMetadata(null));

	public static readonly DependencyProperty DeleteCommandProperty = DependencyProperty.Register("DeleteCommand", typeof(IRelayCommand), typeof(MappedFolderCard), new PropertyMetadata(null));

	public static readonly DependencyProperty AllowWriteProperty = DependencyProperty.Register("AllowWrite", typeof(bool), typeof(MappedFolderCard), new PropertyMetadata(false));

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private SettingsCard ReadOnlyCard;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IMappedFolderCard_Bindings Bindings;

	public MappedFolder MappedFolder
	{
		get
		{
			return (MappedFolder)GetValue(MappedFolderProperty);
		}
		set
		{
			SetValue(MappedFolderProperty, value);
		}
	}

	public IRelayCommand DeleteCommand
	{
		get
		{
			return (IRelayCommand)GetValue(DeleteCommandProperty);
		}
		set
		{
			SetValue(DeleteCommandProperty, value);
		}
	}

	public bool AllowWrite
	{
		get
		{
			return (bool)GetValue(AllowWriteProperty);
		}
		set
		{
			SetValue(AllowWriteProperty, value);
		}
	}

	public MappedFolderCard()
	{
		InitializeComponent();
	}

	private async void OnRemoveButtonClicked(object sender, RoutedEventArgs e)
	{
		if (DeleteCommand is IAsyncRelayCommand)
		{
			await ((IAsyncRelayCommand)DeleteCommand).ExecuteAsync(MappedFolder);
		}
		else
		{
			DeleteCommand.Execute(MappedFolder);
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Controls/MappedFolderCard.xaml");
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
			target.As<Button>().Click += OnRemoveButtonClicked;
			break;
		case 3:
			ReadOnlyCard = target.As<SettingsCard>();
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
			SettingsExpander settingsExpander = (SettingsExpander)target;
			MappedFolderCard_obj1_Bindings mappedFolderCard_obj1_Bindings = new MappedFolderCard_obj1_Bindings();
			result = mappedFolderCard_obj1_Bindings;
			mappedFolderCard_obj1_Bindings.SetDataRoot(this);
			mappedFolderCard_obj1_Bindings.SetConverterLookupRoot(this);
			Bindings = mappedFolderCard_obj1_Bindings;
			settingsExpander.Loading += mappedFolderCard_obj1_Bindings.Loading;
		}
		return result;
	}
}

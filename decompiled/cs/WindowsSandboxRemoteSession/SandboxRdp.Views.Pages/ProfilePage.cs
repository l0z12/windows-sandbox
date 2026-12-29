using System;
using System.CodeDom.Compiler;
using System.Collections.ObjectModel;
using System.ComponentModel;
using System.Diagnostics;
using System.Linq;
using System.Windows.Input;
using CommunityToolkit.Mvvm.Input;
using CommunityToolkit.WinUI.Controls;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Markup;
using Microsoft.UI.Xaml.Navigation;
using SandboxCommon.Config;
using SandboxCommon.Config.Serialization;
using SandboxCommon.Extensions;
using SandboxCommon.Policy;
using SandboxRdp.Services;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Controls;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;

namespace SandboxRdp.Views.Pages;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Pages_RemoteSessionPageWinRTTypeDetails))]
internal sealed class ProfilePage : Page, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IProfilePage_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IProfilePage_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(Control obj, bool value)
		{
			obj.IsEnabled = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_ItemsRepeater_ItemsSource(ItemsRepeater obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.ItemsSource = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(ButtonBase obj, ICommand value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (ICommand)XamlBindingHelper.ConvertValue(typeof(ICommand), targetNullValue);
			}
			obj.Command = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_ToggleSwitch_IsOn(ToggleSwitch obj, bool value)
		{
			obj.IsOn = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_NumberBox_Maximum(NumberBox obj, double value)
		{
			obj.Maximum = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_NumberBox_Value(NumberBox obj, double value)
		{
			obj.Value = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_InfoBar_IsOpen(InfoBar obj, bool value)
		{
			obj.IsOpen = value;
		}

		public static void Set_SandboxRdp_Views_Controls_MappedFolderCard_MappedFolder(MappedFolderCard obj, MappedFolder value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (MappedFolder)XamlBindingHelper.ConvertValue(typeof(MappedFolder), targetNullValue);
			}
			obj.MappedFolder = value;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.IDataTemplateExtension")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Pages_ProfilePage_ProfilePage_obj5_BindingsWinRTTypeDetails))]
	private class ProfilePage_obj5_Bindings : IDataTemplateExtension, IDataTemplateComponent, IComponentConnector, IProfilePage_Bindings
	{
		private MappedFolder dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private bool removedDataContextHandler;

		private WeakReference obj5;

		public void Connect(int connectionId, object target)
		{
			if (connectionId == 5)
			{
				obj5 = new WeakReference(target.As<MappedFolderCard>());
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
					MappedFolderCard mappedFolderCard = obj5.Target as MappedFolderCard;
					if (mappedFolderCard != null)
					{
						mappedFolderCard.DataContextChanged -= DataContextChangedHandler;
					}
				}
				initialized = true;
			}
			Update_(item.As<MappedFolder>(), 1 << phase);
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
				dataRoot = newDataRoot.As<MappedFolder>();
				return true;
			}
			return false;
		}

		private void Update_(MappedFolder obj, int phase)
		{
			if ((phase & -2147483647) != 0 && obj5.Target as MappedFolderCard != null)
			{
				XamlBindingSetters.Set_SandboxRdp_Views_Controls_MappedFolderCard_MappedFolder(obj5.Target as MappedFolderCard, obj, null);
			}
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class ProfilePage_obj1_Bindings : IComponentConnector, IProfilePage_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class ProfilePage_obj1_BindingsTracking
		{
			private WeakReference<ProfilePage_obj1_Bindings> weakRefToBindingObj;

			private ProfilePageViewModel cache_ViewModel;

			private WsbRecipe cache_ViewModel_Recipe;

			public ProfilePage_obj1_BindingsTracking(ProfilePage_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<ProfilePage_obj1_Bindings>(obj);
			}

			public ProfilePage_obj1_Bindings TryGetBindingObject()
			{
				ProfilePage_obj1_Bindings target = null;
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
				UpdateChildListeners_ViewModel_Recipe(null);
			}

			public void PropertyChanged_ViewModel(object sender, PropertyChangedEventArgs e)
			{
				ProfilePage_obj1_Bindings profilePage_obj1_Bindings = TryGetBindingObject();
				if (profilePage_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				ProfilePageViewModel profilePageViewModel = sender as ProfilePageViewModel;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (profilePageViewModel != null)
					{
						profilePage_obj1_Bindings.Update_ViewModel_Policy(profilePageViewModel.Policy, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_Recipe(profilePageViewModel.Recipe, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_MaximumMemoryInMB(profilePageViewModel.MaximumMemoryInMB, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_IsRecipeRestrictedByPolicy(profilePageViewModel.IsRecipeRestrictedByPolicy, 1073741824);
					}
					return;
				}
				switch (propertyName)
				{
				case "Policy":
					if (profilePageViewModel != null)
					{
						profilePage_obj1_Bindings.Update_ViewModel_Policy(profilePageViewModel.Policy, 1073741824);
					}
					break;
				case "Recipe":
					if (profilePageViewModel != null)
					{
						profilePage_obj1_Bindings.Update_ViewModel_Recipe(profilePageViewModel.Recipe, 1073741824);
					}
					break;
				case "MaximumMemoryInMB":
					if (profilePageViewModel != null)
					{
						profilePage_obj1_Bindings.Update_ViewModel_MaximumMemoryInMB(profilePageViewModel.MaximumMemoryInMB, 1073741824);
					}
					break;
				case "IsRecipeRestrictedByPolicy":
					if (profilePageViewModel != null)
					{
						profilePage_obj1_Bindings.Update_ViewModel_IsRecipeRestrictedByPolicy(profilePageViewModel.IsRecipeRestrictedByPolicy, 1073741824);
					}
					break;
				}
			}

			public void UpdateChildListeners_ViewModel(ProfilePageViewModel obj)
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

			public void PropertyChanged_ViewModel_Recipe(object sender, PropertyChangedEventArgs e)
			{
				ProfilePage_obj1_Bindings profilePage_obj1_Bindings = TryGetBindingObject();
				if (profilePage_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				WsbRecipe wsbRecipe = sender as WsbRecipe;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (wsbRecipe != null)
					{
						profilePage_obj1_Bindings.Update_ViewModel_Recipe_VGpu(wsbRecipe.VGpu, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_Recipe_Networking(wsbRecipe.Networking, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_Recipe_MemoryInMB(wsbRecipe.MemoryInMB, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_Recipe_PrinterRedirection(wsbRecipe.PrinterRedirection, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_Recipe_ClipboardRedirection(wsbRecipe.ClipboardRedirection, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_Recipe_VideoInput(wsbRecipe.VideoInput, 1073741824);
						profilePage_obj1_Bindings.Update_ViewModel_Recipe_AudioInput(wsbRecipe.AudioInput, 1073741824);
					}
				}
				else
				{
					if (propertyName == null)
					{
						return;
					}
					switch (propertyName.Length)
					{
					case 10:
						switch (propertyName[0])
						{
						case 'N':
							if (propertyName == "Networking" && wsbRecipe != null)
							{
								profilePage_obj1_Bindings.Update_ViewModel_Recipe_Networking(wsbRecipe.Networking, 1073741824);
							}
							break;
						case 'M':
							if (propertyName == "MemoryInMB" && wsbRecipe != null)
							{
								profilePage_obj1_Bindings.Update_ViewModel_Recipe_MemoryInMB(wsbRecipe.MemoryInMB, 1073741824);
							}
							break;
						case 'V':
							if (propertyName == "VideoInput" && wsbRecipe != null)
							{
								profilePage_obj1_Bindings.Update_ViewModel_Recipe_VideoInput(wsbRecipe.VideoInput, 1073741824);
							}
							break;
						case 'A':
							if (propertyName == "AudioInput" && wsbRecipe != null)
							{
								profilePage_obj1_Bindings.Update_ViewModel_Recipe_AudioInput(wsbRecipe.AudioInput, 1073741824);
							}
							break;
						}
						break;
					case 4:
						if (propertyName == "VGpu" && wsbRecipe != null)
						{
							profilePage_obj1_Bindings.Update_ViewModel_Recipe_VGpu(wsbRecipe.VGpu, 1073741824);
						}
						break;
					case 18:
						if (propertyName == "PrinterRedirection" && wsbRecipe != null)
						{
							profilePage_obj1_Bindings.Update_ViewModel_Recipe_PrinterRedirection(wsbRecipe.PrinterRedirection, 1073741824);
						}
						break;
					case 20:
						if (propertyName == "ClipboardRedirection" && wsbRecipe != null)
						{
							profilePage_obj1_Bindings.Update_ViewModel_Recipe_ClipboardRedirection(wsbRecipe.ClipboardRedirection, 1073741824);
						}
						break;
					}
				}
			}

			public void UpdateChildListeners_ViewModel_Recipe(WsbRecipe obj)
			{
				if (obj != cache_ViewModel_Recipe)
				{
					if (cache_ViewModel_Recipe != null)
					{
						((INotifyPropertyChanged)cache_ViewModel_Recipe).PropertyChanged -= PropertyChanged_ViewModel_Recipe;
						cache_ViewModel_Recipe = null;
					}
					if (obj != null)
					{
						cache_ViewModel_Recipe = obj;
						((INotifyPropertyChanged)obj).PropertyChanged += PropertyChanged_ViewModel_Recipe;
					}
				}
			}

			public void RegisterTwoWayListener_9(ToggleSwitch sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(ToggleSwitch.IsOnProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_9_IsOn();
				});
			}

			public void RegisterTwoWayListener_10(ToggleSwitch sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(ToggleSwitch.IsOnProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_10_IsOn();
				});
			}

			public void RegisterTwoWayListener_11(NumberBox sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(NumberBox.ValueProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_11_Value();
				});
			}

			public void RegisterTwoWayListener_17(ToggleSwitch sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(ToggleSwitch.IsOnProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_17_IsOn();
				});
			}

			public void RegisterTwoWayListener_18(ToggleSwitch sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(ToggleSwitch.IsOnProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_18_IsOn();
				});
			}

			public void RegisterTwoWayListener_19(ToggleSwitch sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(ToggleSwitch.IsOnProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_19_IsOn();
				});
			}

			public void RegisterTwoWayListener_20(ToggleSwitch sourceObject)
			{
				sourceObject.RegisterPropertyChangedCallback(ToggleSwitch.IsOnProperty, (DependencyObject sender, DependencyProperty prop) =>
				{
					TryGetBindingObject()?.UpdateTwoWay_20_IsOn();
				});
			}
		}

		private ProfilePage dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private ResourceDictionary localResources;

		private WeakReference<FrameworkElement> converterLookupRoot;

		private SettingsCard obj2;

		private ItemsRepeater obj3;

		private Button obj6;

		private SettingsCard obj7;

		private SettingsCard obj8;

		private ToggleSwitch obj9;

		private ToggleSwitch obj10;

		private NumberBox obj11;

		private InfoBar obj12;

		private SettingsCard obj13;

		private SettingsCard obj14;

		private SettingsCard obj15;

		private SettingsCard obj16;

		private ToggleSwitch obj17;

		private ToggleSwitch obj18;

		private ToggleSwitch obj19;

		private ToggleSwitch obj20;

		private ProfilePage_obj1_BindingsTracking bindingsTracking;

		public ProfilePage_obj1_Bindings()
		{
			bindingsTracking = new ProfilePage_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 2:
				obj2 = target.As<SettingsCard>();
				break;
			case 3:
				obj3 = target.As<ItemsRepeater>();
				break;
			case 6:
				obj6 = target.As<Button>();
				break;
			case 7:
				obj7 = target.As<SettingsCard>();
				break;
			case 8:
				obj8 = target.As<SettingsCard>();
				break;
			case 9:
				obj9 = target.As<ToggleSwitch>();
				bindingsTracking.RegisterTwoWayListener_9(obj9);
				break;
			case 10:
				obj10 = target.As<ToggleSwitch>();
				bindingsTracking.RegisterTwoWayListener_10(obj10);
				break;
			case 11:
				obj11 = target.As<NumberBox>();
				bindingsTracking.RegisterTwoWayListener_11(obj11);
				break;
			case 12:
				obj12 = target.As<InfoBar>();
				break;
			case 13:
				obj13 = target.As<SettingsCard>();
				break;
			case 14:
				obj14 = target.As<SettingsCard>();
				break;
			case 15:
				obj15 = target.As<SettingsCard>();
				break;
			case 16:
				obj16 = target.As<SettingsCard>();
				break;
			case 17:
				obj17 = target.As<ToggleSwitch>();
				bindingsTracking.RegisterTwoWayListener_17(obj17);
				break;
			case 18:
				obj18 = target.As<ToggleSwitch>();
				bindingsTracking.RegisterTwoWayListener_18(obj18);
				break;
			case 19:
				obj19 = target.As<ToggleSwitch>();
				bindingsTracking.RegisterTwoWayListener_19(obj19);
				break;
			case 20:
				obj20 = target.As<ToggleSwitch>();
				bindingsTracking.RegisterTwoWayListener_20(obj20);
				break;
			case 4:
			case 5:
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
				dataRoot = newDataRoot.As<ProfilePage>();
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

		private void Update_(ProfilePage obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel(obj.ViewModel, phase);
			}
		}

		private void Update_ViewModel(ProfilePageViewModel obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel(obj);
			if (obj != null)
			{
				if ((phase & -1073741823) != 0)
				{
					Update_ViewModel_Policy(obj.Policy, phase);
					Update_ViewModel_Recipe(obj.Recipe, phase);
				}
				if ((phase & -2147483647) != 0)
				{
					Update_ViewModel_AddMappedFolderCommand(obj.AddMappedFolderCommand, phase);
				}
				if ((phase & -1073741823) != 0)
				{
					Update_ViewModel_MaximumMemoryInMB(obj.MaximumMemoryInMB, phase);
					Update_ViewModel_IsRecipeRestrictedByPolicy(obj.IsRecipeRestrictedByPolicy, phase);
				}
			}
		}

		private void Update_ViewModel_Policy(GroupPolicy obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_ViewModel_Policy_AllowMappedFolders(obj.AllowMappedFolders, phase);
				Update_ViewModel_Policy_AllowNetworking(obj.AllowNetworking, phase);
				Update_ViewModel_Policy_AllowVGPU(obj.AllowVGPU, phase);
				Update_ViewModel_Policy_AllowAudioInput(obj.AllowAudioInput, phase);
				Update_ViewModel_Policy_AllowVideoInput(obj.AllowVideoInput, phase);
				Update_ViewModel_Policy_AllowClipboardRedirection(obj.AllowClipboardRedirection, phase);
				Update_ViewModel_Policy_AllowPrinterRedirection(obj.AllowPrinterRedirection, phase);
			}
		}

		private void Update_ViewModel_Policy_AllowMappedFolders(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj2, obj);
			}
		}

		private void Update_ViewModel_Recipe(WsbRecipe obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_ViewModel_Recipe(obj);
			if (obj != null)
			{
				if ((phase & -2147483647) != 0)
				{
					Update_ViewModel_Recipe_MappedFolders(obj.MappedFolders, phase);
				}
				if ((phase & -1073741823) != 0)
				{
					Update_ViewModel_Recipe_VGpu(obj.VGpu, phase);
					Update_ViewModel_Recipe_Networking(obj.Networking, phase);
					Update_ViewModel_Recipe_MemoryInMB(obj.MemoryInMB, phase);
					Update_ViewModel_Recipe_PrinterRedirection(obj.PrinterRedirection, phase);
					Update_ViewModel_Recipe_ClipboardRedirection(obj.ClipboardRedirection, phase);
					Update_ViewModel_Recipe_VideoInput(obj.VideoInput, phase);
					Update_ViewModel_Recipe_AudioInput(obj.AudioInput, phase);
				}
			}
		}

		private void Update_ViewModel_Recipe_MappedFolders(ObservableCollection<MappedFolder> obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ItemsRepeater_ItemsSource(obj3, obj, null);
			}
		}

		private void Update_ViewModel_AddMappedFolderCommand(IAsyncRelayCommand obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(obj6, obj, null);
			}
		}

		private void Update_ViewModel_Policy_AllowNetworking(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj7, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowVGPU(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj8, obj);
			}
		}

		private void Update_ViewModel_Recipe_VGpu(SerializableBool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ToggleSwitch_IsOn(obj9, obj);
			}
		}

		private void Update_ViewModel_Recipe_Networking(SerializableBool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ToggleSwitch_IsOn(obj10, obj);
			}
		}

		private void Update_ViewModel_MaximumMemoryInMB(double obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_NumberBox_Maximum(obj11, obj);
			}
		}

		private void Update_ViewModel_Recipe_MemoryInMB(Serializable<uint> obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_NumberBox_Value(obj11, (double)LookupConverter("SerializableUIntToDoubleConverter").Convert(obj, typeof(double), null, null));
			}
		}

		private void Update_ViewModel_IsRecipeRestrictedByPolicy(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_InfoBar_IsOpen(obj12, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowAudioInput(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj13, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowVideoInput(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj14, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowClipboardRedirection(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj15, obj);
			}
		}

		private void Update_ViewModel_Policy_AllowPrinterRedirection(bool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Control_IsEnabled(obj16, obj);
			}
		}

		private void Update_ViewModel_Recipe_PrinterRedirection(SerializableBool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ToggleSwitch_IsOn(obj17, obj);
			}
		}

		private void Update_ViewModel_Recipe_ClipboardRedirection(SerializableBool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ToggleSwitch_IsOn(obj18, obj);
			}
		}

		private void Update_ViewModel_Recipe_VideoInput(SerializableBool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ToggleSwitch_IsOn(obj19, obj);
			}
		}

		private void Update_ViewModel_Recipe_AudioInput(SerializableBool obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ToggleSwitch_IsOn(obj20, obj);
			}
		}

		private void UpdateTwoWay_9_IsOn()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.Recipe != null)
			{
				dataRoot.ViewModel.Recipe.VGpu = obj9.IsOn;
			}
		}

		private void UpdateTwoWay_10_IsOn()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.Recipe != null)
			{
				dataRoot.ViewModel.Recipe.Networking = obj10.IsOn;
			}
		}

		private void UpdateTwoWay_11_Value()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.Recipe != null)
			{
				dataRoot.ViewModel.Recipe.MemoryInMB = (Serializable<uint>)LookupConverter("SerializableUIntToDoubleConverter").ConvertBack(obj11.Value, typeof(Serializable<uint>), null, null);
			}
		}

		private void UpdateTwoWay_17_IsOn()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.Recipe != null)
			{
				dataRoot.ViewModel.Recipe.PrinterRedirection = obj17.IsOn;
			}
		}

		private void UpdateTwoWay_18_IsOn()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.Recipe != null)
			{
				dataRoot.ViewModel.Recipe.ClipboardRedirection = obj18.IsOn;
			}
		}

		private void UpdateTwoWay_19_IsOn()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.Recipe != null)
			{
				dataRoot.ViewModel.Recipe.VideoInput = obj19.IsOn;
			}
		}

		private void UpdateTwoWay_20_IsOn()
		{
			if (initialized && dataRoot != null && dataRoot.ViewModel != null && dataRoot.ViewModel.Recipe != null)
			{
				dataRoot.ViewModel.Recipe.AudioInput = obj20.IsOn;
			}
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Page Page;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IProfilePage_Bindings Bindings;

	public ProfilePageViewModel ViewModel { get; private set; } = App.Host.GetService<ProfilePageViewModel>();

	public BreadcrumbService BreadcrumbService { get; } = App.Host.GetService<BreadcrumbService>();

	public ProfilePage()
	{
		InitializeComponent();
		DataContext = ViewModel;
	}

	protected override void OnNavigatedTo(NavigationEventArgs e)
	{
		ProfileBreadcrumb profileBreadcrumb = BreadcrumbService.Breadcrumbs.Last() as ProfileBreadcrumb;
		ViewModel.SetCurrentRecipe(profileBreadcrumb.RecipeWrapper.Recipe);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Pages/ProfilePage.xaml");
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
			ProfilePage_obj1_Bindings profilePage_obj1_Bindings = new ProfilePage_obj1_Bindings();
			result = profilePage_obj1_Bindings;
			profilePage_obj1_Bindings.SetDataRoot(this);
			profilePage_obj1_Bindings.SetConverterLookupRoot(this);
			Bindings = profilePage_obj1_Bindings;
			page.Loading += profilePage_obj1_Bindings.Loading;
			break;
		}
		case 5:
		{
			MappedFolderCard mappedFolderCard = (MappedFolderCard)target;
			ProfilePage_obj5_Bindings profilePage_obj5_Bindings = new ProfilePage_obj5_Bindings();
			result = profilePage_obj5_Bindings;
			profilePage_obj5_Bindings.SetDataRoot(mappedFolderCard.DataContext);
			mappedFolderCard.DataContextChanged += profilePage_obj5_Bindings.DataContextChangedHandler;
			DataTemplate.SetExtensionInstance(mappedFolderCard, profilePage_obj5_Bindings);
			XamlBindingHelper.SetDataTemplateComponent(mappedFolderCard, profilePage_obj5_Bindings);
			break;
		}
		}
		return result;
	}
}

using System;
using System.CodeDom.Compiler;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Windows.Input;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using CommunityToolkit.WinUI;
using CommunityToolkit.WinUI.Behaviors;
using CommunityToolkit.WinUI.Controls;
using CommunityToolkit.WinUI.Controls.SettingsControlsRns.CommunityToolkit_WinUI_Controls_SettingsControls_XamlTypeInfo;
using CommunityToolkit.WinUI.Converters;
using Microsoft.UI.Composition.SystemBackdrops;
using Microsoft.UI.Windowing;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Markup;
using Microsoft.UI.Xaml.Media;
using Microsoft.UI.Xaml.XamlTypeInfo;
using Microsoft.Xaml.Interactivity;
using SandboxCommon.Config;
using SandboxCommon.Strings;
using SandboxRdp.Converters;
using SandboxRdp.Services;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Controls;
using SandboxRdp.Views.Pages;
using SandboxRdp.Views.Windows;
using WinUIEx;
using WinUIEx.WinUIEx_XamlTypeInfo;
using Windows.Foundation.Collections;
using Windows.Globalization.NumberFormatting;
using Windows.System;
using Windows.UI.Text;
using Windows.Win32.Foundation;

namespace SandboxRdp.SandboxRdp_XamlTypeInfo;

[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
[DebuggerNonUserCode]
internal class XamlTypeInfoProvider
{
	private Dictionary<string, IXamlType> _xamlTypeCacheByName = new Dictionary<string, IXamlType>();

	private Dictionary<Type, IXamlType> _xamlTypeCacheByType = new Dictionary<Type, IXamlType>();

	private Dictionary<string, IXamlMember> _xamlMembers = new Dictionary<string, IXamlMember>();

	private string[] _typeNameTable;

	private Type[] _typeTable;

	private List<IXamlMetadataProvider> _otherProviders;

	private List<IXamlMetadataProvider> OtherProviders
	{
		get
		{
			if (_otherProviders == null)
			{
				List<IXamlMetadataProvider> list = new List<IXamlMetadataProvider>();
				IXamlMetadataProvider item = new XamlControlsXamlMetaDataProvider();
				list.Add(item);
				item = new CommunityToolkit.WinUI.Controls.SettingsControlsRns.CommunityToolkit_WinUI_Controls_SettingsControls_XamlTypeInfo.XamlMetaDataProvider();
				list.Add(item);
				item = new WinUIEx.WinUIEx_XamlTypeInfo.XamlMetaDataProvider();
				list.Add(item);
				_otherProviders = list;
			}
			return _otherProviders;
		}
	}

	public IXamlType GetXamlTypeByType(Type type)
	{
		IXamlType value;
		lock (_xamlTypeCacheByType)
		{
			if (_xamlTypeCacheByType.TryGetValue(type, out value))
			{
				return value;
			}
			int num = LookupTypeIndexByType(type);
			if (num != -1)
			{
				value = CreateXamlType(num);
			}
			XamlUserType xamlUserType = value as XamlUserType;
			if (value == null || (xamlUserType != null && xamlUserType.IsReturnTypeStub && !xamlUserType.IsLocalType))
			{
				IXamlType xamlType = CheckOtherMetadataProvidersForType(type);
				if (xamlType != null && (xamlType.IsConstructible || value == null))
				{
					value = xamlType;
				}
			}
			if (value != null)
			{
				_xamlTypeCacheByName.Add(value.FullName, value);
				_xamlTypeCacheByType.Add(value.UnderlyingType, value);
			}
		}
		return value;
	}

	public IXamlType GetXamlTypeByName(string typeName)
	{
		if (string.IsNullOrEmpty(typeName))
		{
			return null;
		}
		IXamlType value;
		lock (_xamlTypeCacheByType)
		{
			if (_xamlTypeCacheByName.TryGetValue(typeName, out value))
			{
				return value;
			}
			int num = LookupTypeIndexByName(typeName);
			if (num != -1)
			{
				value = CreateXamlType(num);
			}
			XamlUserType xamlUserType = value as XamlUserType;
			if (value == null || (xamlUserType != null && xamlUserType.IsReturnTypeStub && !xamlUserType.IsLocalType))
			{
				IXamlType xamlType = CheckOtherMetadataProvidersForName(typeName);
				if (xamlType != null && (xamlType.IsConstructible || value == null))
				{
					value = xamlType;
				}
			}
			if (value != null)
			{
				_xamlTypeCacheByName.Add(value.FullName, value);
				_xamlTypeCacheByType.Add(value.UnderlyingType, value);
			}
		}
		return value;
	}

	public IXamlMember GetMemberByLongName(string longMemberName)
	{
		if (string.IsNullOrEmpty(longMemberName))
		{
			return null;
		}
		IXamlMember value;
		lock (_xamlMembers)
		{
			if (_xamlMembers.TryGetValue(longMemberName, out value))
			{
				return value;
			}
			value = CreateXamlMember(longMemberName);
			if (value != null)
			{
				_xamlMembers.Add(longMemberName, value);
			}
		}
		return value;
	}

	private void InitTypeTables()
	{
		_typeNameTable = new string[144];
		_typeNameTable[0] = "Microsoft.UI.Xaml.Controls.XamlControlsResources";
		_typeNameTable[1] = "Microsoft.UI.Xaml.ResourceDictionary";
		_typeNameTable[2] = "Object";
		_typeNameTable[3] = "Boolean";
		_typeNameTable[4] = "CommunityToolkit.WinUI.Converters.BoolToVisibilityConverter";
		_typeNameTable[5] = "CommunityToolkit.WinUI.Converters.BoolToObjectConverter";
		_typeNameTable[6] = "Microsoft.UI.Xaml.DependencyObject";
		_typeNameTable[7] = "SandboxRdp.Converters.SerializableUIntToDoubleConverter";
		_typeNameTable[8] = "SandboxRdp.Converters.SerializebleBoolToBoolConverter";
		_typeNameTable[9] = "Microsoft.UI.Xaml.GridLength";
		_typeNameTable[10] = "System.ValueType";
		_typeNameTable[11] = "Double";
		_typeNameTable[12] = "Microsoft.UI.Xaml.GridUnitType";
		_typeNameTable[13] = "System.Enum";
		_typeNameTable[14] = "Microsoft.UI.Xaml.Thickness";
		_typeNameTable[15] = "SandboxRdp.Views.Controls.AppBarHyperLinkButton";
		_typeNameTable[16] = "Microsoft.UI.Xaml.Controls.HyperlinkButton";
		_typeNameTable[17] = "Microsoft.UI.Xaml.Controls.ContentControl";
		_typeNameTable[18] = "Int32";
		_typeNameTable[19] = "SandboxRdp.Views.Controls.AppBarInfoButton";
		_typeNameTable[20] = "Microsoft.UI.Xaml.Controls.Button";
		_typeNameTable[21] = "Microsoft.UI.Xaml.Controls.FontIcon";
		_typeNameTable[22] = "String";
		_typeNameTable[23] = "SandboxRdp.Views.Controls.AppBarToggleSwitch";
		_typeNameTable[24] = "Microsoft.UI.Xaml.Controls.AppBarElementContainer";
		_typeNameTable[25] = "Microsoft.UI.Xaml.Controls.Symbol";
		_typeNameTable[26] = "CommunityToolkit.WinUI.Controls.SettingsExpander";
		_typeNameTable[27] = "Microsoft.UI.Xaml.Controls.Control";
		_typeNameTable[28] = "Microsoft.UI.Xaml.Controls.IconElement";
		_typeNameTable[29] = "System.Collections.Generic.IList`1<Object>";
		_typeNameTable[30] = "Microsoft.UI.Xaml.Controls.StyleSelector";
		_typeNameTable[31] = "Microsoft.UI.Xaml.UIElement";
		_typeNameTable[32] = "CommunityToolkit.WinUI.SymbolIconExtension";
		_typeNameTable[33] = "CommunityToolkit.WinUI.TextIconExtension";
		_typeNameTable[34] = "Microsoft.UI.Xaml.Markup.MarkupExtension";
		_typeNameTable[35] = "Windows.UI.Text.FontWeight";
		_typeNameTable[36] = "Windows.UI.Text.FontStyle";
		_typeNameTable[37] = "Microsoft.UI.Xaml.Media.Brush";
		_typeNameTable[38] = "SandboxCommon.Strings.ResourcesExtension";
		_typeNameTable[39] = "SandboxCommon.Strings.ResourcesExtension.KeyEnum";
		_typeNameTable[40] = "Microsoft.UI.Xaml.Data.IValueConverter";
		_typeNameTable[41] = "CommunityToolkit.WinUI.Controls.SettingsCard";
		_typeNameTable[42] = "Microsoft.UI.Xaml.Controls.Primitives.ButtonBase";
		_typeNameTable[43] = "CommunityToolkit.WinUI.Controls.ContentAlignment";
		_typeNameTable[44] = "SandboxRdp.Views.Controls.MappedFolderCard";
		_typeNameTable[45] = "SandboxCommon.Config.MappedFolder";
		_typeNameTable[46] = "CommunityToolkit.Mvvm.Input.IRelayCommand";
		_typeNameTable[47] = "Microsoft.Xaml.Interactivity.Interaction";
		_typeNameTable[48] = "Microsoft.Xaml.Interactivity.BehaviorCollection";
		_typeNameTable[49] = "Microsoft.UI.Xaml.DependencyObjectCollection";
		_typeNameTable[50] = "Microsoft.Xaml.Interactivity.EventTriggerBehavior";
		_typeNameTable[51] = "Microsoft.Xaml.Interactivity.Trigger";
		_typeNameTable[52] = "Microsoft.Xaml.Interactivity.Behavior";
		_typeNameTable[53] = "Microsoft.Xaml.Interactivity.ActionCollection";
		_typeNameTable[54] = "Microsoft.Xaml.Interactivity.InvokeCommandAction";
		_typeNameTable[55] = "System.Windows.Input.ICommand";
		_typeNameTable[56] = "CommunityToolkit.WinUI.Behaviors.KeyDownTriggerBehavior";
		_typeNameTable[57] = "Microsoft.Xaml.Interactivity.Trigger`1<Microsoft.UI.Xaml.FrameworkElement>";
		_typeNameTable[58] = "Windows.System.VirtualKey";
		_typeNameTable[59] = "Microsoft.UI.Xaml.FrameworkElement";
		_typeNameTable[60] = "SandboxRdp.Views.Controls.ProfileCard";
		_typeNameTable[61] = "SandboxCommon.Config.RecipeWrapper";
		_typeNameTable[62] = "SandboxRdp.ViewModels.ProfileCardViewModel";
		_typeNameTable[63] = "CommunityToolkit.Mvvm.ComponentModel.ObservableObject";
		_typeNameTable[64] = "SandboxRdp.Views.Controls.WarningContentDialog";
		_typeNameTable[65] = "Microsoft.UI.Xaml.Controls.ContentDialog";
		_typeNameTable[66] = "Microsoft.UI.Xaml.Controls.ImageIcon";
		_typeNameTable[67] = "Microsoft.UI.Xaml.Media.ImageSource";
		_typeNameTable[68] = "SandboxRdp.Views.Pages.AboutPage";
		_typeNameTable[69] = "Microsoft.UI.Xaml.Controls.Page";
		_typeNameTable[70] = "Microsoft.UI.Xaml.Controls.UserControl";
		_typeNameTable[71] = "Microsoft.UI.Xaml.Controls.ItemsRepeater";
		_typeNameTable[72] = "Microsoft.UI.Xaml.Controls.Layout";
		_typeNameTable[73] = "Microsoft.UI.Xaml.Controls.ItemCollectionTransitionProvider";
		_typeNameTable[74] = "Microsoft.UI.Xaml.Controls.ItemsSourceView";
		_typeNameTable[75] = "Microsoft.UI.Xaml.Controls.ProgressRing";
		_typeNameTable[76] = "Microsoft.UI.Xaml.Controls.ProgressRingTemplateSettings";
		_typeNameTable[77] = "Microsoft.UI.Xaml.Controls.StackLayout";
		_typeNameTable[78] = "Microsoft.UI.Xaml.Controls.VirtualizingLayout";
		_typeNameTable[79] = "Microsoft.UI.Xaml.Controls.Orientation";
		_typeNameTable[80] = "Microsoft.UI.Xaml.Controls.IndexBasedLayoutOrientation";
		_typeNameTable[81] = "SandboxRdp.Views.Pages.AllProfilesPage";
		_typeNameTable[82] = "SandboxRdp.ViewModels.AllProfilesPageViewModel";
		_typeNameTable[83] = "SandboxRdp.Views.Pages.DialogPage";
		_typeNameTable[84] = "SandboxRdp.Views.Pages.FeedbackPage";
		_typeNameTable[85] = "Microsoft.UI.Xaml.Controls.BreadcrumbBar";
		_typeNameTable[86] = "Microsoft.UI.Xaml.Controls.BreadcrumbBarItem";
		_typeNameTable[87] = "SandboxRdp.Views.Pages.HomePage";
		_typeNameTable[88] = "SandboxRdp.ViewModels.HomePageViewModel";
		_typeNameTable[89] = "SandboxRdp.Views.Pages.LoadingPage";
		_typeNameTable[90] = "CommunityToolkit.WinUI.FontIconExtension";
		_typeNameTable[91] = "Microsoft.UI.Xaml.Media.FontFamily";
		_typeNameTable[92] = "Microsoft.UI.Xaml.Controls.NumberBox";
		_typeNameTable[93] = "Microsoft.UI.Xaml.DataTemplate";
		_typeNameTable[94] = "Windows.Globalization.NumberFormatting.INumberFormatter2";
		_typeNameTable[95] = "Microsoft.UI.Xaml.Controls.Primitives.FlyoutBase";
		_typeNameTable[96] = "Microsoft.UI.Xaml.Media.SolidColorBrush";
		_typeNameTable[97] = "Microsoft.UI.Xaml.Controls.NumberBoxSpinButtonPlacementMode";
		_typeNameTable[98] = "Microsoft.UI.Xaml.TextReadingOrder";
		_typeNameTable[99] = "Microsoft.UI.Xaml.Controls.NumberBoxValidationMode";
		_typeNameTable[100] = "Microsoft.UI.Xaml.Controls.InfoBar";
		_typeNameTable[101] = "Microsoft.UI.Xaml.Controls.InfoBarSeverity";
		_typeNameTable[102] = "Microsoft.UI.Xaml.Style";
		_typeNameTable[103] = "Microsoft.UI.Xaml.Controls.IconSource";
		_typeNameTable[104] = "Microsoft.UI.Xaml.Controls.InfoBarTemplateSettings";
		_typeNameTable[105] = "SandboxRdp.Views.Pages.ProfilePage";
		_typeNameTable[106] = "SandboxRdp.ViewModels.ProfilePageViewModel";
		_typeNameTable[107] = "SandboxRdp.Services.BreadcrumbService";
		_typeNameTable[108] = "Microsoft.UI.Xaml.Controls.CommandBarFlyout";
		_typeNameTable[109] = "Windows.Foundation.Collections.IObservableVector`1<Microsoft.UI.Xaml.Controls.ICommandBarElement>";
		_typeNameTable[110] = "Microsoft.UI.Xaml.Controls.ICommandBarElement";
		_typeNameTable[111] = "SandboxRdp.Views.Pages.RemoteSessionPage";
		_typeNameTable[112] = "Microsoft.UI.Xaml.Controls.TitleBar";
		_typeNameTable[113] = "Microsoft.UI.Xaml.Controls.TitleBarTemplateSettings";
		_typeNameTable[114] = "Microsoft.UI.Xaml.Controls.NavigationView";
		_typeNameTable[115] = "Microsoft.UI.Xaml.Controls.NavigationViewBackButtonVisible";
		_typeNameTable[116] = "Microsoft.UI.Xaml.Controls.AutoSuggestBox";
		_typeNameTable[117] = "Microsoft.UI.Xaml.Controls.NavigationViewDisplayMode";
		_typeNameTable[118] = "Microsoft.UI.Xaml.Controls.DataTemplateSelector";
		_typeNameTable[119] = "Microsoft.UI.Xaml.Controls.NavigationViewOverflowLabelMode";
		_typeNameTable[120] = "Microsoft.UI.Xaml.Controls.NavigationViewPaneDisplayMode";
		_typeNameTable[121] = "Microsoft.UI.Xaml.Controls.NavigationViewSelectionFollowsFocus";
		_typeNameTable[122] = "Microsoft.UI.Xaml.Controls.NavigationViewShoulderNavigationEnabled";
		_typeNameTable[123] = "Microsoft.UI.Xaml.Controls.NavigationViewTemplateSettings";
		_typeNameTable[124] = "Microsoft.UI.Xaml.Controls.NavigationViewItem";
		_typeNameTable[125] = "Microsoft.UI.Xaml.Controls.NavigationViewItemBase";
		_typeNameTable[126] = "Microsoft.UI.Xaml.Controls.InfoBadge";
		_typeNameTable[127] = "Microsoft.UI.Xaml.Controls.ImageIconSource";
		_typeNameTable[128] = "SandboxRdp.Views.Pages.SandboxManagerPage";
		_typeNameTable[129] = "SandboxRdp.Views.Windows.MainWindow";
		_typeNameTable[130] = "WinUIEx.WindowEx";
		_typeNameTable[131] = "Microsoft.UI.Xaml.Window";
		_typeNameTable[132] = "Microsoft.UI.Windowing.AppWindow";
		_typeNameTable[133] = "WinUIEx.Icon";
		_typeNameTable[134] = "WinUIEx.WindowState";
		_typeNameTable[135] = "Microsoft.UI.Windowing.AppWindowPresenter";
		_typeNameTable[136] = "Microsoft.UI.Windowing.AppWindowPresenterKind";
		_typeNameTable[137] = "WinUIEx.SystemBackdrop";
		_typeNameTable[138] = "Microsoft.UI.Xaml.Media.MicaBackdrop";
		_typeNameTable[139] = "Microsoft.UI.Xaml.Media.SystemBackdrop";
		_typeNameTable[140] = "Microsoft.UI.Composition.SystemBackdrops.MicaKind";
		_typeNameTable[141] = "Windows.Win32.Foundation.HWND";
		_typeNameTable[142] = "Microsoft.UI.Xaml.Controls.TreeViewNode";
		_typeNameTable[143] = "System.Collections.Generic.IList`1<Microsoft.UI.Xaml.Controls.TreeViewNode>";
		_typeTable = new Type[144];
		_typeTable[0] = typeof(XamlControlsResources);
		_typeTable[1] = typeof(ResourceDictionary);
		_typeTable[2] = typeof(object);
		_typeTable[3] = typeof(bool);
		_typeTable[4] = typeof(BoolToVisibilityConverter);
		_typeTable[5] = typeof(BoolToObjectConverter);
		_typeTable[6] = typeof(DependencyObject);
		_typeTable[7] = typeof(SerializableUIntToDoubleConverter);
		_typeTable[8] = typeof(SerializebleBoolToBoolConverter);
		_typeTable[9] = typeof(GridLength);
		_typeTable[10] = typeof(ValueType);
		_typeTable[11] = typeof(double);
		_typeTable[12] = typeof(GridUnitType);
		_typeTable[13] = typeof(Enum);
		_typeTable[14] = typeof(Thickness);
		_typeTable[15] = typeof(AppBarHyperLinkButton);
		_typeTable[16] = typeof(HyperlinkButton);
		_typeTable[17] = typeof(ContentControl);
		_typeTable[18] = typeof(int);
		_typeTable[19] = typeof(AppBarInfoButton);
		_typeTable[20] = typeof(Button);
		_typeTable[21] = typeof(FontIcon);
		_typeTable[22] = typeof(string);
		_typeTable[23] = typeof(AppBarToggleSwitch);
		_typeTable[24] = typeof(AppBarElementContainer);
		_typeTable[25] = typeof(Symbol);
		_typeTable[26] = typeof(SettingsExpander);
		_typeTable[27] = typeof(Control);
		_typeTable[28] = typeof(IconElement);
		_typeTable[29] = typeof(IList<object>);
		_typeTable[30] = typeof(StyleSelector);
		_typeTable[31] = typeof(UIElement);
		_typeTable[32] = typeof(SymbolIconExtension);
		_typeTable[33] = typeof(TextIconExtension);
		_typeTable[34] = typeof(MarkupExtension);
		_typeTable[35] = typeof(FontWeight);
		_typeTable[36] = typeof(FontStyle);
		_typeTable[37] = typeof(Brush);
		_typeTable[38] = typeof(ResourcesExtension);
		_typeTable[39] = typeof(ResourcesExtension.KeyEnum);
		_typeTable[40] = typeof(IValueConverter);
		_typeTable[41] = typeof(SettingsCard);
		_typeTable[42] = typeof(ButtonBase);
		_typeTable[43] = typeof(ContentAlignment);
		_typeTable[44] = typeof(MappedFolderCard);
		_typeTable[45] = typeof(MappedFolder);
		_typeTable[46] = typeof(IRelayCommand);
		_typeTable[47] = typeof(Interaction);
		_typeTable[48] = typeof(BehaviorCollection);
		_typeTable[49] = typeof(DependencyObjectCollection);
		_typeTable[50] = typeof(EventTriggerBehavior);
		_typeTable[51] = typeof(Trigger);
		_typeTable[52] = typeof(Behavior);
		_typeTable[53] = typeof(ActionCollection);
		_typeTable[54] = typeof(InvokeCommandAction);
		_typeTable[55] = typeof(ICommand);
		_typeTable[56] = typeof(KeyDownTriggerBehavior);
		_typeTable[57] = typeof(Trigger<FrameworkElement>);
		_typeTable[58] = typeof(VirtualKey);
		_typeTable[59] = typeof(FrameworkElement);
		_typeTable[60] = typeof(ProfileCard);
		_typeTable[61] = typeof(RecipeWrapper);
		_typeTable[62] = typeof(ProfileCardViewModel);
		_typeTable[63] = typeof(ObservableObject);
		_typeTable[64] = typeof(WarningContentDialog);
		_typeTable[65] = typeof(ContentDialog);
		_typeTable[66] = typeof(ImageIcon);
		_typeTable[67] = typeof(ImageSource);
		_typeTable[68] = typeof(AboutPage);
		_typeTable[69] = typeof(Page);
		_typeTable[70] = typeof(UserControl);
		_typeTable[71] = typeof(ItemsRepeater);
		_typeTable[72] = typeof(Layout);
		_typeTable[73] = typeof(ItemCollectionTransitionProvider);
		_typeTable[74] = typeof(ItemsSourceView);
		_typeTable[75] = typeof(ProgressRing);
		_typeTable[76] = typeof(ProgressRingTemplateSettings);
		_typeTable[77] = typeof(StackLayout);
		_typeTable[78] = typeof(VirtualizingLayout);
		_typeTable[79] = typeof(Orientation);
		_typeTable[80] = typeof(IndexBasedLayoutOrientation);
		_typeTable[81] = typeof(AllProfilesPage);
		_typeTable[82] = typeof(AllProfilesPageViewModel);
		_typeTable[83] = typeof(DialogPage);
		_typeTable[84] = typeof(FeedbackPage);
		_typeTable[85] = typeof(BreadcrumbBar);
		_typeTable[86] = typeof(BreadcrumbBarItem);
		_typeTable[87] = typeof(HomePage);
		_typeTable[88] = typeof(HomePageViewModel);
		_typeTable[89] = typeof(LoadingPage);
		_typeTable[90] = typeof(FontIconExtension);
		_typeTable[91] = typeof(FontFamily);
		_typeTable[92] = typeof(NumberBox);
		_typeTable[93] = typeof(DataTemplate);
		_typeTable[94] = typeof(INumberFormatter2);
		_typeTable[95] = typeof(FlyoutBase);
		_typeTable[96] = typeof(SolidColorBrush);
		_typeTable[97] = typeof(NumberBoxSpinButtonPlacementMode);
		_typeTable[98] = typeof(TextReadingOrder);
		_typeTable[99] = typeof(NumberBoxValidationMode);
		_typeTable[100] = typeof(InfoBar);
		_typeTable[101] = typeof(InfoBarSeverity);
		_typeTable[102] = typeof(Style);
		_typeTable[103] = typeof(IconSource);
		_typeTable[104] = typeof(InfoBarTemplateSettings);
		_typeTable[105] = typeof(ProfilePage);
		_typeTable[106] = typeof(ProfilePageViewModel);
		_typeTable[107] = typeof(BreadcrumbService);
		_typeTable[108] = typeof(CommandBarFlyout);
		_typeTable[109] = typeof(IObservableVector<ICommandBarElement>);
		_typeTable[110] = typeof(ICommandBarElement);
		_typeTable[111] = typeof(RemoteSessionPage);
		_typeTable[112] = typeof(Microsoft.UI.Xaml.Controls.TitleBar);
		_typeTable[113] = typeof(Microsoft.UI.Xaml.Controls.TitleBarTemplateSettings);
		_typeTable[114] = typeof(NavigationView);
		_typeTable[115] = typeof(NavigationViewBackButtonVisible);
		_typeTable[116] = typeof(AutoSuggestBox);
		_typeTable[117] = typeof(NavigationViewDisplayMode);
		_typeTable[118] = typeof(DataTemplateSelector);
		_typeTable[119] = typeof(NavigationViewOverflowLabelMode);
		_typeTable[120] = typeof(NavigationViewPaneDisplayMode);
		_typeTable[121] = typeof(NavigationViewSelectionFollowsFocus);
		_typeTable[122] = typeof(NavigationViewShoulderNavigationEnabled);
		_typeTable[123] = typeof(NavigationViewTemplateSettings);
		_typeTable[124] = typeof(NavigationViewItem);
		_typeTable[125] = typeof(NavigationViewItemBase);
		_typeTable[126] = typeof(InfoBadge);
		_typeTable[127] = typeof(ImageIconSource);
		_typeTable[128] = typeof(SandboxManagerPage);
		_typeTable[129] = typeof(MainWindow);
		_typeTable[130] = typeof(WindowEx);
		_typeTable[131] = typeof(Window);
		_typeTable[132] = typeof(AppWindow);
		_typeTable[133] = typeof(Icon);
		_typeTable[134] = typeof(WindowState);
		_typeTable[135] = typeof(AppWindowPresenter);
		_typeTable[136] = typeof(AppWindowPresenterKind);
		_typeTable[137] = typeof(WinUIEx.SystemBackdrop);
		_typeTable[138] = typeof(MicaBackdrop);
		_typeTable[139] = typeof(Microsoft.UI.Xaml.Media.SystemBackdrop);
		_typeTable[140] = typeof(MicaKind);
		_typeTable[141] = typeof(HWND);
		_typeTable[142] = typeof(TreeViewNode);
		_typeTable[143] = typeof(IList<TreeViewNode>);
	}

	private int LookupTypeIndexByName(string typeName)
	{
		if (_typeNameTable == null)
		{
			InitTypeTables();
		}
		for (int i = 0; i < _typeNameTable.Length; i++)
		{
			if (string.CompareOrdinal(_typeNameTable[i], typeName) == 0)
			{
				return i;
			}
		}
		return -1;
	}

	private int LookupTypeIndexByType(Type type)
	{
		if (_typeTable == null)
		{
			InitTypeTables();
		}
		for (int i = 0; i < _typeTable.Length; i++)
		{
			if (type == _typeTable[i])
			{
				return i;
			}
		}
		return -1;
	}

	private object Activate_0_XamlControlsResources()
	{
		return new XamlControlsResources();
	}

	private object Activate_4_BoolToVisibilityConverter()
	{
		return new BoolToVisibilityConverter();
	}

	private object Activate_5_BoolToObjectConverter()
	{
		return new BoolToObjectConverter();
	}

	private object Activate_7_SerializableUIntToDoubleConverter()
	{
		return new SerializableUIntToDoubleConverter();
	}

	private object Activate_8_SerializebleBoolToBoolConverter()
	{
		return new SerializebleBoolToBoolConverter();
	}

	private object Activate_15_AppBarHyperLinkButton()
	{
		return new AppBarHyperLinkButton();
	}

	private object Activate_19_AppBarInfoButton()
	{
		return new AppBarInfoButton();
	}

	private object Activate_23_AppBarToggleSwitch()
	{
		return new AppBarToggleSwitch();
	}

	private object Activate_26_SettingsExpander()
	{
		return new SettingsExpander();
	}

	private object Activate_32_SymbolIconExtension()
	{
		return new SymbolIconExtension();
	}

	private object Activate_38_ResourcesExtension()
	{
		return new ResourcesExtension();
	}

	private object Activate_41_SettingsCard()
	{
		return new SettingsCard();
	}

	private object Activate_44_MappedFolderCard()
	{
		return new MappedFolderCard();
	}

	private object Activate_45_MappedFolder()
	{
		return new MappedFolder();
	}

	private object Activate_48_BehaviorCollection()
	{
		return new BehaviorCollection();
	}

	private object Activate_50_EventTriggerBehavior()
	{
		return new EventTriggerBehavior();
	}

	private object Activate_53_ActionCollection()
	{
		return new ActionCollection();
	}

	private object Activate_54_InvokeCommandAction()
	{
		return new InvokeCommandAction();
	}

	private object Activate_56_KeyDownTriggerBehavior()
	{
		return new KeyDownTriggerBehavior();
	}

	private object Activate_60_ProfileCard()
	{
		return new ProfileCard();
	}

	private object Activate_66_ImageIcon()
	{
		return new ImageIcon();
	}

	private object Activate_68_AboutPage()
	{
		return new AboutPage();
	}

	private object Activate_71_ItemsRepeater()
	{
		return new ItemsRepeater();
	}

	private object Activate_73_ItemCollectionTransitionProvider()
	{
		return new ItemCollectionTransitionProvider();
	}

	private object Activate_75_ProgressRing()
	{
		return new ProgressRing();
	}

	private object Activate_77_StackLayout()
	{
		return new StackLayout();
	}

	private object Activate_78_VirtualizingLayout()
	{
		return new VirtualizingLayout();
	}

	private object Activate_81_AllProfilesPage()
	{
		return new AllProfilesPage();
	}

	private object Activate_83_DialogPage()
	{
		return new DialogPage();
	}

	private object Activate_84_FeedbackPage()
	{
		return new FeedbackPage();
	}

	private object Activate_85_BreadcrumbBar()
	{
		return new BreadcrumbBar();
	}

	private object Activate_86_BreadcrumbBarItem()
	{
		return new BreadcrumbBarItem();
	}

	private object Activate_87_HomePage()
	{
		return new HomePage();
	}

	private object Activate_89_LoadingPage()
	{
		return new LoadingPage();
	}

	private object Activate_90_FontIconExtension()
	{
		return new FontIconExtension();
	}

	private object Activate_92_NumberBox()
	{
		return new NumberBox();
	}

	private object Activate_100_InfoBar()
	{
		return new InfoBar();
	}

	private object Activate_104_InfoBarTemplateSettings()
	{
		return new InfoBarTemplateSettings();
	}

	private object Activate_105_ProfilePage()
	{
		return new ProfilePage();
	}

	private object Activate_107_BreadcrumbService()
	{
		return new BreadcrumbService();
	}

	private object Activate_108_CommandBarFlyout()
	{
		return new CommandBarFlyout();
	}

	private object Activate_111_RemoteSessionPage()
	{
		return new RemoteSessionPage();
	}

	private object Activate_112_TitleBar()
	{
		return new Microsoft.UI.Xaml.Controls.TitleBar();
	}

	private object Activate_113_TitleBarTemplateSettings()
	{
		return new Microsoft.UI.Xaml.Controls.TitleBarTemplateSettings();
	}

	private object Activate_114_NavigationView()
	{
		return new NavigationView();
	}

	private object Activate_123_NavigationViewTemplateSettings()
	{
		return new NavigationViewTemplateSettings();
	}

	private object Activate_124_NavigationViewItem()
	{
		return new NavigationViewItem();
	}

	private object Activate_126_InfoBadge()
	{
		return new InfoBadge();
	}

	private object Activate_127_ImageIconSource()
	{
		return new ImageIconSource();
	}

	private object Activate_128_SandboxManagerPage()
	{
		return new SandboxManagerPage();
	}

	private object Activate_129_MainWindow()
	{
		return new MainWindow();
	}

	private object Activate_130_WindowEx()
	{
		return new WindowEx();
	}

	private object Activate_138_MicaBackdrop()
	{
		return new MicaBackdrop();
	}

	private object Activate_142_TreeViewNode()
	{
		return new TreeViewNode();
	}

	private void StaticInitializer_0_XamlControlsResources()
	{
		RuntimeHelpers.RunClassConstructor(typeof(XamlControlsResources).TypeHandle);
	}

	private void StaticInitializer_4_BoolToVisibilityConverter()
	{
		RuntimeHelpers.RunClassConstructor(typeof(BoolToVisibilityConverter).TypeHandle);
	}

	private void StaticInitializer_5_BoolToObjectConverter()
	{
		RuntimeHelpers.RunClassConstructor(typeof(BoolToObjectConverter).TypeHandle);
	}

	private void StaticInitializer_7_SerializableUIntToDoubleConverter()
	{
		RuntimeHelpers.RunClassConstructor(typeof(SerializableUIntToDoubleConverter).TypeHandle);
	}

	private void StaticInitializer_8_SerializebleBoolToBoolConverter()
	{
		RuntimeHelpers.RunClassConstructor(typeof(SerializebleBoolToBoolConverter).TypeHandle);
	}

	private void StaticInitializer_9_GridLength()
	{
		RuntimeHelpers.RunClassConstructor(typeof(GridLength).TypeHandle);
	}

	private void StaticInitializer_10_ValueType()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ValueType).TypeHandle);
	}

	private void StaticInitializer_12_GridUnitType()
	{
		RuntimeHelpers.RunClassConstructor(typeof(GridUnitType).TypeHandle);
	}

	private void StaticInitializer_13_Enum()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Enum).TypeHandle);
	}

	private void StaticInitializer_14_Thickness()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Thickness).TypeHandle);
	}

	private void StaticInitializer_15_AppBarHyperLinkButton()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AppBarHyperLinkButton).TypeHandle);
	}

	private void StaticInitializer_19_AppBarInfoButton()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AppBarInfoButton).TypeHandle);
	}

	private void StaticInitializer_23_AppBarToggleSwitch()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AppBarToggleSwitch).TypeHandle);
	}

	private void StaticInitializer_26_SettingsExpander()
	{
		RuntimeHelpers.RunClassConstructor(typeof(SettingsExpander).TypeHandle);
	}

	private void StaticInitializer_29_IList()
	{
		RuntimeHelpers.RunClassConstructor(typeof(IList<object>).TypeHandle);
	}

	private void StaticInitializer_32_SymbolIconExtension()
	{
		RuntimeHelpers.RunClassConstructor(typeof(SymbolIconExtension).TypeHandle);
	}

	private void StaticInitializer_33_TextIconExtension()
	{
		RuntimeHelpers.RunClassConstructor(typeof(TextIconExtension).TypeHandle);
	}

	private void StaticInitializer_35_FontWeight()
	{
		RuntimeHelpers.RunClassConstructor(typeof(FontWeight).TypeHandle);
	}

	private void StaticInitializer_36_FontStyle()
	{
		RuntimeHelpers.RunClassConstructor(typeof(FontStyle).TypeHandle);
	}

	private void StaticInitializer_38_ResourcesExtension()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ResourcesExtension).TypeHandle);
	}

	private void StaticInitializer_39_KeyEnum()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ResourcesExtension.KeyEnum).TypeHandle);
	}

	private void StaticInitializer_41_SettingsCard()
	{
		RuntimeHelpers.RunClassConstructor(typeof(SettingsCard).TypeHandle);
	}

	private void StaticInitializer_43_ContentAlignment()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ContentAlignment).TypeHandle);
	}

	private void StaticInitializer_44_MappedFolderCard()
	{
		RuntimeHelpers.RunClassConstructor(typeof(MappedFolderCard).TypeHandle);
	}

	private void StaticInitializer_45_MappedFolder()
	{
		RuntimeHelpers.RunClassConstructor(typeof(MappedFolder).TypeHandle);
	}

	private void StaticInitializer_46_IRelayCommand()
	{
		RuntimeHelpers.RunClassConstructor(typeof(IRelayCommand).TypeHandle);
	}

	private void StaticInitializer_47_Interaction()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Interaction).TypeHandle);
	}

	private void StaticInitializer_48_BehaviorCollection()
	{
		RuntimeHelpers.RunClassConstructor(typeof(BehaviorCollection).TypeHandle);
	}

	private void StaticInitializer_50_EventTriggerBehavior()
	{
		RuntimeHelpers.RunClassConstructor(typeof(EventTriggerBehavior).TypeHandle);
	}

	private void StaticInitializer_51_Trigger()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Trigger).TypeHandle);
	}

	private void StaticInitializer_52_Behavior()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Behavior).TypeHandle);
	}

	private void StaticInitializer_53_ActionCollection()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ActionCollection).TypeHandle);
	}

	private void StaticInitializer_54_InvokeCommandAction()
	{
		RuntimeHelpers.RunClassConstructor(typeof(InvokeCommandAction).TypeHandle);
	}

	private void StaticInitializer_55_ICommand()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ICommand).TypeHandle);
	}

	private void StaticInitializer_56_KeyDownTriggerBehavior()
	{
		RuntimeHelpers.RunClassConstructor(typeof(KeyDownTriggerBehavior).TypeHandle);
	}

	private void StaticInitializer_57_Trigger()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Trigger<FrameworkElement>).TypeHandle);
	}

	private void StaticInitializer_58_VirtualKey()
	{
		RuntimeHelpers.RunClassConstructor(typeof(VirtualKey).TypeHandle);
	}

	private void StaticInitializer_60_ProfileCard()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ProfileCard).TypeHandle);
	}

	private void StaticInitializer_61_RecipeWrapper()
	{
		RuntimeHelpers.RunClassConstructor(typeof(RecipeWrapper).TypeHandle);
	}

	private void StaticInitializer_62_ProfileCardViewModel()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ProfileCardViewModel).TypeHandle);
	}

	private void StaticInitializer_63_ObservableObject()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ObservableObject).TypeHandle);
	}

	private void StaticInitializer_64_WarningContentDialog()
	{
		RuntimeHelpers.RunClassConstructor(typeof(WarningContentDialog).TypeHandle);
	}

	private void StaticInitializer_66_ImageIcon()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ImageIcon).TypeHandle);
	}

	private void StaticInitializer_68_AboutPage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AboutPage).TypeHandle);
	}

	private void StaticInitializer_71_ItemsRepeater()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ItemsRepeater).TypeHandle);
	}

	private void StaticInitializer_72_Layout()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Layout).TypeHandle);
	}

	private void StaticInitializer_73_ItemCollectionTransitionProvider()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ItemCollectionTransitionProvider).TypeHandle);
	}

	private void StaticInitializer_74_ItemsSourceView()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ItemsSourceView).TypeHandle);
	}

	private void StaticInitializer_75_ProgressRing()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ProgressRing).TypeHandle);
	}

	private void StaticInitializer_76_ProgressRingTemplateSettings()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ProgressRingTemplateSettings).TypeHandle);
	}

	private void StaticInitializer_77_StackLayout()
	{
		RuntimeHelpers.RunClassConstructor(typeof(StackLayout).TypeHandle);
	}

	private void StaticInitializer_78_VirtualizingLayout()
	{
		RuntimeHelpers.RunClassConstructor(typeof(VirtualizingLayout).TypeHandle);
	}

	private void StaticInitializer_80_IndexBasedLayoutOrientation()
	{
		RuntimeHelpers.RunClassConstructor(typeof(IndexBasedLayoutOrientation).TypeHandle);
	}

	private void StaticInitializer_81_AllProfilesPage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AllProfilesPage).TypeHandle);
	}

	private void StaticInitializer_82_AllProfilesPageViewModel()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AllProfilesPageViewModel).TypeHandle);
	}

	private void StaticInitializer_83_DialogPage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(DialogPage).TypeHandle);
	}

	private void StaticInitializer_84_FeedbackPage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(FeedbackPage).TypeHandle);
	}

	private void StaticInitializer_85_BreadcrumbBar()
	{
		RuntimeHelpers.RunClassConstructor(typeof(BreadcrumbBar).TypeHandle);
	}

	private void StaticInitializer_86_BreadcrumbBarItem()
	{
		RuntimeHelpers.RunClassConstructor(typeof(BreadcrumbBarItem).TypeHandle);
	}

	private void StaticInitializer_87_HomePage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(HomePage).TypeHandle);
	}

	private void StaticInitializer_88_HomePageViewModel()
	{
		RuntimeHelpers.RunClassConstructor(typeof(HomePageViewModel).TypeHandle);
	}

	private void StaticInitializer_89_LoadingPage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(LoadingPage).TypeHandle);
	}

	private void StaticInitializer_90_FontIconExtension()
	{
		RuntimeHelpers.RunClassConstructor(typeof(FontIconExtension).TypeHandle);
	}

	private void StaticInitializer_92_NumberBox()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NumberBox).TypeHandle);
	}

	private void StaticInitializer_94_INumberFormatter2()
	{
		RuntimeHelpers.RunClassConstructor(typeof(INumberFormatter2).TypeHandle);
	}

	private void StaticInitializer_97_NumberBoxSpinButtonPlacementMode()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NumberBoxSpinButtonPlacementMode).TypeHandle);
	}

	private void StaticInitializer_99_NumberBoxValidationMode()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NumberBoxValidationMode).TypeHandle);
	}

	private void StaticInitializer_100_InfoBar()
	{
		RuntimeHelpers.RunClassConstructor(typeof(InfoBar).TypeHandle);
	}

	private void StaticInitializer_101_InfoBarSeverity()
	{
		RuntimeHelpers.RunClassConstructor(typeof(InfoBarSeverity).TypeHandle);
	}

	private void StaticInitializer_104_InfoBarTemplateSettings()
	{
		RuntimeHelpers.RunClassConstructor(typeof(InfoBarTemplateSettings).TypeHandle);
	}

	private void StaticInitializer_105_ProfilePage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ProfilePage).TypeHandle);
	}

	private void StaticInitializer_106_ProfilePageViewModel()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ProfilePageViewModel).TypeHandle);
	}

	private void StaticInitializer_107_BreadcrumbService()
	{
		RuntimeHelpers.RunClassConstructor(typeof(BreadcrumbService).TypeHandle);
	}

	private void StaticInitializer_108_CommandBarFlyout()
	{
		RuntimeHelpers.RunClassConstructor(typeof(CommandBarFlyout).TypeHandle);
	}

	private void StaticInitializer_109_IObservableVector()
	{
		RuntimeHelpers.RunClassConstructor(typeof(IObservableVector<ICommandBarElement>).TypeHandle);
	}

	private void StaticInitializer_111_RemoteSessionPage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(RemoteSessionPage).TypeHandle);
	}

	private void StaticInitializer_112_TitleBar()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Microsoft.UI.Xaml.Controls.TitleBar).TypeHandle);
	}

	private void StaticInitializer_113_TitleBarTemplateSettings()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Microsoft.UI.Xaml.Controls.TitleBarTemplateSettings).TypeHandle);
	}

	private void StaticInitializer_114_NavigationView()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationView).TypeHandle);
	}

	private void StaticInitializer_115_NavigationViewBackButtonVisible()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewBackButtonVisible).TypeHandle);
	}

	private void StaticInitializer_117_NavigationViewDisplayMode()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewDisplayMode).TypeHandle);
	}

	private void StaticInitializer_119_NavigationViewOverflowLabelMode()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewOverflowLabelMode).TypeHandle);
	}

	private void StaticInitializer_120_NavigationViewPaneDisplayMode()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewPaneDisplayMode).TypeHandle);
	}

	private void StaticInitializer_121_NavigationViewSelectionFollowsFocus()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewSelectionFollowsFocus).TypeHandle);
	}

	private void StaticInitializer_122_NavigationViewShoulderNavigationEnabled()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewShoulderNavigationEnabled).TypeHandle);
	}

	private void StaticInitializer_123_NavigationViewTemplateSettings()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewTemplateSettings).TypeHandle);
	}

	private void StaticInitializer_124_NavigationViewItem()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewItem).TypeHandle);
	}

	private void StaticInitializer_125_NavigationViewItemBase()
	{
		RuntimeHelpers.RunClassConstructor(typeof(NavigationViewItemBase).TypeHandle);
	}

	private void StaticInitializer_126_InfoBadge()
	{
		RuntimeHelpers.RunClassConstructor(typeof(InfoBadge).TypeHandle);
	}

	private void StaticInitializer_127_ImageIconSource()
	{
		RuntimeHelpers.RunClassConstructor(typeof(ImageIconSource).TypeHandle);
	}

	private void StaticInitializer_128_SandboxManagerPage()
	{
		RuntimeHelpers.RunClassConstructor(typeof(SandboxManagerPage).TypeHandle);
	}

	private void StaticInitializer_129_MainWindow()
	{
		RuntimeHelpers.RunClassConstructor(typeof(MainWindow).TypeHandle);
	}

	private void StaticInitializer_130_WindowEx()
	{
		RuntimeHelpers.RunClassConstructor(typeof(WindowEx).TypeHandle);
	}

	private void StaticInitializer_132_AppWindow()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AppWindow).TypeHandle);
	}

	private void StaticInitializer_133_Icon()
	{
		RuntimeHelpers.RunClassConstructor(typeof(Icon).TypeHandle);
	}

	private void StaticInitializer_134_WindowState()
	{
		RuntimeHelpers.RunClassConstructor(typeof(WindowState).TypeHandle);
	}

	private void StaticInitializer_135_AppWindowPresenter()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AppWindowPresenter).TypeHandle);
	}

	private void StaticInitializer_136_AppWindowPresenterKind()
	{
		RuntimeHelpers.RunClassConstructor(typeof(AppWindowPresenterKind).TypeHandle);
	}

	private void StaticInitializer_137_SystemBackdrop()
	{
		RuntimeHelpers.RunClassConstructor(typeof(WinUIEx.SystemBackdrop).TypeHandle);
	}

	private void StaticInitializer_138_MicaBackdrop()
	{
		RuntimeHelpers.RunClassConstructor(typeof(MicaBackdrop).TypeHandle);
	}

	private void StaticInitializer_140_MicaKind()
	{
		RuntimeHelpers.RunClassConstructor(typeof(MicaKind).TypeHandle);
	}

	private void StaticInitializer_141_HWND()
	{
		RuntimeHelpers.RunClassConstructor(typeof(HWND).TypeHandle);
	}

	private void StaticInitializer_142_TreeViewNode()
	{
		RuntimeHelpers.RunClassConstructor(typeof(TreeViewNode).TypeHandle);
	}

	private void StaticInitializer_143_IList()
	{
		RuntimeHelpers.RunClassConstructor(typeof(IList<TreeViewNode>).TypeHandle);
	}

	private void MapAdd_0_XamlControlsResources(object instance, object key, object item)
	{
		((IDictionary<object, object>)instance).Add(key, item);
	}

	private void VectorAdd_29_IList(object instance, object item)
	{
		((ICollection<object>)instance).Add(item);
	}

	private void VectorAdd_48_BehaviorCollection(object instance, object item)
	{
		ICollection<DependencyObject> collection = (ICollection<DependencyObject>)instance;
		DependencyObject item2 = (DependencyObject)item;
		collection.Add(item2);
	}

	private void VectorAdd_53_ActionCollection(object instance, object item)
	{
		ICollection<DependencyObject> collection = (ICollection<DependencyObject>)instance;
		DependencyObject item2 = (DependencyObject)item;
		collection.Add(item2);
	}

	private void VectorAdd_109_IObservableVector(object instance, object item)
	{
		ICollection<ICommandBarElement> collection = (ICollection<ICommandBarElement>)instance;
		ICommandBarElement item2 = (ICommandBarElement)item;
		collection.Add(item2);
	}

	private void VectorAdd_143_IList(object instance, object item)
	{
		ICollection<TreeViewNode> collection = (ICollection<TreeViewNode>)instance;
		TreeViewNode item2 = (TreeViewNode)item;
		collection.Add(item2);
	}

	private IXamlType CreateXamlType(int typeIndex)
	{
		XamlSystemBaseType result = null;
		string fullName = _typeNameTable[typeIndex];
		Type type = _typeTable[typeIndex];
		switch (typeIndex)
		{
		case 0:
		{
			XamlUserType xamlUserType11 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.ResourceDictionary"));
			xamlUserType11.Activator = Activate_0_XamlControlsResources;
			xamlUserType11.StaticInitializer = StaticInitializer_0_XamlControlsResources;
			xamlUserType11.DictionaryAdd = MapAdd_0_XamlControlsResources;
			xamlUserType11.AddMemberName("UseCompactResources");
			result = xamlUserType11;
			break;
		}
		case 1:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 2:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 3:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 4:
			result = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.WinUI.Converters.BoolToObjectConverter"))
			{
				Activator = Activate_4_BoolToVisibilityConverter,
				StaticInitializer = StaticInitializer_4_BoolToVisibilityConverter
			};
			break;
		case 5:
		{
			XamlUserType xamlUserType98 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType98.Activator = Activate_5_BoolToObjectConverter;
			xamlUserType98.StaticInitializer = StaticInitializer_5_BoolToObjectConverter;
			xamlUserType98.AddMemberName("TrueValue");
			xamlUserType98.AddMemberName("FalseValue");
			result = xamlUserType98;
			break;
		}
		case 6:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 7:
		{
			XamlUserType xamlUserType97 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType97.Activator = Activate_7_SerializableUIntToDoubleConverter;
			xamlUserType97.StaticInitializer = StaticInitializer_7_SerializableUIntToDoubleConverter;
			xamlUserType97.SetIsLocalType();
			result = xamlUserType97;
			break;
		}
		case 8:
		{
			XamlUserType xamlUserType96 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType96.Activator = Activate_8_SerializebleBoolToBoolConverter;
			xamlUserType96.StaticInitializer = StaticInitializer_8_SerializebleBoolToBoolConverter;
			xamlUserType96.SetIsLocalType();
			result = xamlUserType96;
			break;
		}
		case 9:
		{
			XamlUserType xamlUserType95 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.ValueType"));
			xamlUserType95.StaticInitializer = StaticInitializer_9_GridLength;
			xamlUserType95.AddMemberName("Value");
			xamlUserType95.AddMemberName("GridUnitType");
			xamlUserType95.AddMemberName("IsAbsolute");
			xamlUserType95.AddMemberName("IsAuto");
			xamlUserType95.AddMemberName("IsStar");
			result = xamlUserType95;
			break;
		}
		case 10:
			result = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"))
			{
				StaticInitializer = StaticInitializer_10_ValueType
			};
			break;
		case 11:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 12:
		{
			XamlUserType xamlUserType94 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType94.StaticInitializer = StaticInitializer_12_GridUnitType;
			xamlUserType94.AddEnumValue("Auto", GridUnitType.Auto);
			xamlUserType94.AddEnumValue("Pixel", GridUnitType.Pixel);
			xamlUserType94.AddEnumValue("Star", GridUnitType.Star);
			result = xamlUserType94;
			break;
		}
		case 13:
			result = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.ValueType"))
			{
				StaticInitializer = StaticInitializer_13_Enum
			};
			break;
		case 14:
		{
			XamlUserType xamlUserType93 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.ValueType"));
			xamlUserType93.StaticInitializer = StaticInitializer_14_Thickness;
			xamlUserType93.AddMemberName("Left");
			xamlUserType93.AddMemberName("Top");
			xamlUserType93.AddMemberName("Right");
			xamlUserType93.AddMemberName("Bottom");
			result = xamlUserType93;
			break;
		}
		case 15:
		{
			XamlUserType xamlUserType92 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.HyperlinkButton"));
			xamlUserType92.Activator = Activate_15_AppBarHyperLinkButton;
			xamlUserType92.StaticInitializer = StaticInitializer_15_AppBarHyperLinkButton;
			xamlUserType92.AddMemberName("DynamicOverflowOrder");
			xamlUserType92.AddMemberName("IsCompact");
			xamlUserType92.AddMemberName("IsInOverflow");
			xamlUserType92.SetIsLocalType();
			result = xamlUserType92;
			break;
		}
		case 16:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 17:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 18:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 19:
		{
			XamlUserType xamlUserType91 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Button"));
			xamlUserType91.Activator = Activate_19_AppBarInfoButton;
			xamlUserType91.StaticInitializer = StaticInitializer_19_AppBarInfoButton;
			xamlUserType91.AddMemberName("Icon");
			xamlUserType91.AddMemberName("Label");
			xamlUserType91.AddMemberName("DisabledHelpText");
			xamlUserType91.AddMemberName("DynamicOverflowOrder");
			xamlUserType91.AddMemberName("IsCompact");
			xamlUserType91.AddMemberName("IsInOverflow");
			xamlUserType91.SetIsLocalType();
			result = xamlUserType91;
			break;
		}
		case 20:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 21:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 22:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 23:
		{
			XamlUserType xamlUserType90 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.AppBarElementContainer"));
			xamlUserType90.Activator = Activate_23_AppBarToggleSwitch;
			xamlUserType90.StaticInitializer = StaticInitializer_23_AppBarToggleSwitch;
			xamlUserType90.AddMemberName("Label");
			xamlUserType90.AddMemberName("Icon");
			xamlUserType90.AddMemberName("DisabledHelpText");
			xamlUserType90.AddMemberName("AllowToggle");
			xamlUserType90.AddMemberName("IsOn");
			xamlUserType90.SetIsLocalType();
			result = xamlUserType90;
			break;
		}
		case 24:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 25:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 26:
		{
			XamlUserType xamlUserType89 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Control"));
			xamlUserType89.Activator = Activate_26_SettingsExpander;
			xamlUserType89.StaticInitializer = StaticInitializer_26_SettingsExpander;
			xamlUserType89.SetContentPropertyName("CommunityToolkit.WinUI.Controls.SettingsExpander.Content");
			xamlUserType89.AddMemberName("Content");
			xamlUserType89.AddMemberName("Header");
			xamlUserType89.AddMemberName("HeaderIcon");
			xamlUserType89.AddMemberName("Items");
			xamlUserType89.AddMemberName("ItemsSource");
			xamlUserType89.AddMemberName("ItemTemplate");
			xamlUserType89.AddMemberName("ItemContainerStyleSelector");
			xamlUserType89.AddMemberName("Description");
			xamlUserType89.AddMemberName("ItemsHeader");
			xamlUserType89.AddMemberName("ItemsFooter");
			xamlUserType89.AddMemberName("IsExpanded");
			result = xamlUserType89;
			break;
		}
		case 27:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 28:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 29:
		{
			XamlUserType xamlUserType88 = new XamlUserType(this, fullName, type, null);
			xamlUserType88.StaticInitializer = StaticInitializer_29_IList;
			xamlUserType88.CollectionAdd = VectorAdd_29_IList;
			xamlUserType88.SetIsReturnTypeStub();
			result = xamlUserType88;
			break;
		}
		case 30:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 31:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 32:
		{
			XamlUserType xamlUserType87 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension"));
			xamlUserType87.Activator = Activate_32_SymbolIconExtension;
			xamlUserType87.StaticInitializer = StaticInitializer_32_SymbolIconExtension;
			xamlUserType87.AddMemberName("Symbol");
			xamlUserType87.SetIsMarkupExtension();
			result = xamlUserType87;
			break;
		}
		case 33:
		{
			XamlUserType xamlUserType86 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Markup.MarkupExtension"));
			xamlUserType86.StaticInitializer = StaticInitializer_33_TextIconExtension;
			xamlUserType86.AddMemberName("FontSize");
			xamlUserType86.AddMemberName("FontWeight");
			xamlUserType86.AddMemberName("FontStyle");
			xamlUserType86.AddMemberName("Foreground");
			xamlUserType86.AddMemberName("IsTextScaleFactorEnabled");
			xamlUserType86.AddMemberName("MirroredWhenRightToLeft");
			xamlUserType86.SetIsMarkupExtension();
			result = xamlUserType86;
			break;
		}
		case 34:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 35:
		{
			XamlUserType xamlUserType85 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.ValueType"));
			xamlUserType85.StaticInitializer = StaticInitializer_35_FontWeight;
			xamlUserType85.SetIsReturnTypeStub();
			result = xamlUserType85;
			break;
		}
		case 36:
		{
			XamlUserType xamlUserType84 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType84.StaticInitializer = StaticInitializer_36_FontStyle;
			xamlUserType84.AddEnumValue("Normal", FontStyle.Normal);
			xamlUserType84.AddEnumValue("Oblique", FontStyle.Oblique);
			xamlUserType84.AddEnumValue("Italic", FontStyle.Italic);
			result = xamlUserType84;
			break;
		}
		case 37:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 38:
		{
			XamlUserType xamlUserType83 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Markup.MarkupExtension"));
			xamlUserType83.Activator = Activate_38_ResourcesExtension;
			xamlUserType83.StaticInitializer = StaticInitializer_38_ResourcesExtension;
			xamlUserType83.AddMemberName("Key");
			xamlUserType83.AddMemberName("Converter");
			xamlUserType83.AddMemberName("ConverterParameter");
			xamlUserType83.SetIsMarkupExtension();
			result = xamlUserType83;
			break;
		}
		case 39:
		{
			XamlUserType xamlUserType82 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType82.StaticInitializer = StaticInitializer_39_KeyEnum;
			xamlUserType82.AddEnumValue("_Undefined", ResourcesExtension.KeyEnum._Undefined);
			xamlUserType82.AddEnumValue("AllowAudioInput", ResourcesExtension.KeyEnum.AllowAudioInput);
			xamlUserType82.AddEnumValue("AllowClipboardRedirection", ResourcesExtension.KeyEnum.AllowClipboardRedirection);
			xamlUserType82.AddEnumValue("AllowMappedFolders", ResourcesExtension.KeyEnum.AllowMappedFolders);
			xamlUserType82.AddEnumValue("AllowNetworking", ResourcesExtension.KeyEnum.AllowNetworking);
			xamlUserType82.AddEnumValue("AllowPrinterRedirection", ResourcesExtension.KeyEnum.AllowPrinterRedirection);
			xamlUserType82.AddEnumValue("AllowVGpu", ResourcesExtension.KeyEnum.AllowVGpu);
			xamlUserType82.AddEnumValue("AllowVideoInput", ResourcesExtension.KeyEnum.AllowVideoInput);
			xamlUserType82.AddEnumValue("AllowWriteToMappedFolders", ResourcesExtension.KeyEnum.AllowWriteToMappedFolders);
			xamlUserType82.AddEnumValue("CLITitle", ResourcesExtension.KeyEnum.CLITitle);
			xamlUserType82.AddEnumValue("ExecuteCommandArgumentDescription", ResourcesExtension.KeyEnum.ExecuteCommandArgumentDescription);
			xamlUserType82.AddEnumValue("ExecuteCommandDescription", ResourcesExtension.KeyEnum.ExecuteCommandDescription);
			xamlUserType82.AddEnumValue("ExecuteCommandFailed", ResourcesExtension.KeyEnum.ExecuteCommandFailed);
			xamlUserType82.AddEnumValue("GetIpCommandDescription", ResourcesExtension.KeyEnum.GetIpCommandDescription);
			xamlUserType82.AddEnumValue("GroupPolicyFix", ResourcesExtension.KeyEnum.GroupPolicyFix);
			xamlUserType82.AddEnumValue("HostPathArgumentDescription", ResourcesExtension.KeyEnum.HostPathArgumentDescription);
			xamlUserType82.AddEnumValue("InvalidRecipe", ResourcesExtension.KeyEnum.InvalidRecipe);
			xamlUserType82.AddEnumValue("InvalidSandboxIdErrorMessage", ResourcesExtension.KeyEnum.InvalidSandboxIdErrorMessage);
			xamlUserType82.AddEnumValue("ListCommandDescription", ResourcesExtension.KeyEnum.ListCommandDescription);
			xamlUserType82.AddEnumValue("RunAsOptionDescription", ResourcesExtension.KeyEnum.RunAsOptionDescription);
			xamlUserType82.AddEnumValue("MapCommandDescription", ResourcesExtension.KeyEnum.MapCommandDescription);
			xamlUserType82.AddEnumValue("PolicyViolation", ResourcesExtension.KeyEnum.PolicyViolation);
			xamlUserType82.AddEnumValue("ProcessExitCode", ResourcesExtension.KeyEnum.ProcessExitCode);
			xamlUserType82.AddEnumValue("ConfigurationOptionDescription", ResourcesExtension.KeyEnum.ConfigurationOptionDescription);
			xamlUserType82.AddEnumValue("AllowWriteOptionDescription", ResourcesExtension.KeyEnum.AllowWriteOptionDescription);
			xamlUserType82.AddEnumValue("RemoteSessionCommandDescription", ResourcesExtension.KeyEnum.RemoteSessionCommandDescription);
			xamlUserType82.AddEnumValue("SandboxIdDescription", ResourcesExtension.KeyEnum.SandboxIdDescription);
			xamlUserType82.AddEnumValue("SandboxPathArgumentDescription", ResourcesExtension.KeyEnum.SandboxPathArgumentDescription);
			xamlUserType82.AddEnumValue("StartCommandDescription", ResourcesExtension.KeyEnum.StartCommandDescription);
			xamlUserType82.AddEnumValue("StartedSuccessfully", ResourcesExtension.KeyEnum.StartedSuccessfully);
			xamlUserType82.AddEnumValue("StopCommandDescription", ResourcesExtension.KeyEnum.StopCommandDescription);
			xamlUserType82.AddEnumValue("WorkingDirectoryOptionDescription", ResourcesExtension.KeyEnum.WorkingDirectoryOptionDescription);
			xamlUserType82.AddEnumValue("RawOptionDescription", ResourcesExtension.KeyEnum.RawOptionDescription);
			xamlUserType82.AddEnumValue("ContainerManagerServiceNotRunning", ResourcesExtension.KeyEnum.ContainerManagerServiceNotRunning);
			xamlUserType82.AddEnumValue("About", ResourcesExtension.KeyEnum.About);
			xamlUserType82.AddEnumValue("AudioInput", ResourcesExtension.KeyEnum.AudioInput);
			xamlUserType82.AddEnumValue("Cancel", ResourcesExtension.KeyEnum.Cancel);
			xamlUserType82.AddEnumValue("ClipboardRedirection", ResourcesExtension.KeyEnum.ClipboardRedirection);
			xamlUserType82.AddEnumValue("Close", ResourcesExtension.KeyEnum.Close);
			xamlUserType82.AddEnumValue("CloseMessage", ResourcesExtension.KeyEnum.CloseMessage);
			xamlUserType82.AddEnumValue("ConnectionLost", ResourcesExtension.KeyEnum.ConnectionLost);
			xamlUserType82.AddEnumValue("Error", ResourcesExtension.KeyEnum.Error);
			xamlUserType82.AddEnumValue("FailedToMapFolder", ResourcesExtension.KeyEnum.FailedToMapFolder);
			xamlUserType82.AddEnumValue("Fullscreen", ResourcesExtension.KeyEnum.Fullscreen);
			xamlUserType82.AddEnumValue("GroupPolicyError", ResourcesExtension.KeyEnum.GroupPolicyError);
			xamlUserType82.AddEnumValue("GroupPolicyPrompt", ResourcesExtension.KeyEnum.GroupPolicyPrompt);
			xamlUserType82.AddEnumValue("GuestLogoff", ResourcesExtension.KeyEnum.GuestLogoff);
			xamlUserType82.AddEnumValue("GuestRebootUnsupported", ResourcesExtension.KeyEnum.GuestRebootUnsupported);
			xamlUserType82.AddEnumValue("GuestShutdown", ResourcesExtension.KeyEnum.GuestShutdown);
			xamlUserType82.AddEnumValue("InitializeError", ResourcesExtension.KeyEnum.InitializeError);
			xamlUserType82.AddEnumValue("InvalidArguments", ResourcesExtension.KeyEnum.InvalidArguments);
			xamlUserType82.AddEnumValue("InvalidConfig", ResourcesExtension.KeyEnum.InvalidConfig);
			xamlUserType82.AddEnumValue("ManagedByGroupPolicy", ResourcesExtension.KeyEnum.ManagedByGroupPolicy);
			xamlUserType82.AddEnumValue("No", ResourcesExtension.KeyEnum.No);
			xamlUserType82.AddEnumValue("Ok", ResourcesExtension.KeyEnum.Ok);
			xamlUserType82.AddEnumValue("OneInstanceAllowedError", ResourcesExtension.KeyEnum.OneInstanceAllowedError);
			xamlUserType82.AddEnumValue("RdpError", ResourcesExtension.KeyEnum.RdpError);
			xamlUserType82.AddEnumValue("RebootError", ResourcesExtension.KeyEnum.RebootError);
			xamlUserType82.AddEnumValue("Settings", ResourcesExtension.KeyEnum.Settings);
			xamlUserType82.AddEnumValue("ShareFolder", ResourcesExtension.KeyEnum.ShareFolder);
			xamlUserType82.AddEnumValue("UnexpectedExitError", ResourcesExtension.KeyEnum.UnexpectedExitError);
			xamlUserType82.AddEnumValue("VideoInput", ResourcesExtension.KeyEnum.VideoInput);
			xamlUserType82.AddEnumValue("VMError", ResourcesExtension.KeyEnum.VMError);
			xamlUserType82.AddEnumValue("Warning", ResourcesExtension.KeyEnum.Warning);
			xamlUserType82.AddEnumValue("WindowsSandboxOptions", ResourcesExtension.KeyEnum.WindowsSandboxOptions);
			xamlUserType82.AddEnumValue("WindowsSandboxOptionsHelpText", ResourcesExtension.KeyEnum.WindowsSandboxOptionsHelpText);
			xamlUserType82.AddEnumValue("Yes", ResourcesExtension.KeyEnum.Yes);
			xamlUserType82.AddEnumValue("Feedback", ResourcesExtension.KeyEnum.Feedback);
			xamlUserType82.AddEnumValue("Home", ResourcesExtension.KeyEnum.Home);
			xamlUserType82.AddEnumValue("Profiles", ResourcesExtension.KeyEnum.Profiles);
			xamlUserType82.AddEnumValue("Profile", ResourcesExtension.KeyEnum.Profile);
			xamlUserType82.AddEnumValue("SharedFolders", ResourcesExtension.KeyEnum.SharedFolders);
			xamlUserType82.AddEnumValue("VirtualEnvironment", ResourcesExtension.KeyEnum.VirtualEnvironment);
			xamlUserType82.AddEnumValue("Start", ResourcesExtension.KeyEnum.Start);
			xamlUserType82.AddEnumValue("Remove", ResourcesExtension.KeyEnum.Remove);
			xamlUserType82.AddEnumValue("Reconnect", ResourcesExtension.KeyEnum.Reconnect);
			xamlUserType82.AddEnumValue("ReconnectPrompt", ResourcesExtension.KeyEnum.ReconnectPrompt);
			xamlUserType82.AddEnumValue("SettingsAreManagedByGroupPolicy", ResourcesExtension.KeyEnum.SettingsAreManagedByGroupPolicy);
			xamlUserType82.AddEnumValue("NewProfile", ResourcesExtension.KeyEnum.NewProfile);
			xamlUserType82.AddEnumValue("ProfileOptions", ResourcesExtension.KeyEnum.ProfileOptions);
			xamlUserType82.AddEnumValue("Rename", ResourcesExtension.KeyEnum.Rename);
			xamlUserType82.AddEnumValue("Edit", ResourcesExtension.KeyEnum.Edit);
			xamlUserType82.AddEnumValue("Delete", ResourcesExtension.KeyEnum.Delete);
			xamlUserType82.AddEnumValue("ConfirmDeleteProfile", ResourcesExtension.KeyEnum.ConfirmDeleteProfile);
			result = xamlUserType82;
			break;
		}
		case 40:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 41:
		{
			XamlUserType xamlUserType81 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Primitives.ButtonBase"));
			xamlUserType81.Activator = Activate_41_SettingsCard;
			xamlUserType81.StaticInitializer = StaticInitializer_41_SettingsCard;
			xamlUserType81.AddMemberName("ContentAlignment");
			xamlUserType81.AddMemberName("Header");
			xamlUserType81.AddMemberName("Description");
			xamlUserType81.AddMemberName("HeaderIcon");
			xamlUserType81.AddMemberName("ActionIcon");
			xamlUserType81.AddMemberName("ActionIconToolTip");
			xamlUserType81.AddMemberName("IsClickEnabled");
			xamlUserType81.AddMemberName("IsActionIconVisible");
			result = xamlUserType81;
			break;
		}
		case 42:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 43:
		{
			XamlUserType xamlUserType80 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType80.StaticInitializer = StaticInitializer_43_ContentAlignment;
			xamlUserType80.AddEnumValue("Right", ContentAlignment.Right);
			xamlUserType80.AddEnumValue("Left", ContentAlignment.Left);
			xamlUserType80.AddEnumValue("Vertical", ContentAlignment.Vertical);
			result = xamlUserType80;
			break;
		}
		case 44:
		{
			XamlUserType xamlUserType79 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander"));
			xamlUserType79.Activator = Activate_44_MappedFolderCard;
			xamlUserType79.StaticInitializer = StaticInitializer_44_MappedFolderCard;
			xamlUserType79.SetContentPropertyName("CommunityToolkit.WinUI.Controls.SettingsExpander.Content");
			xamlUserType79.AddMemberName("MappedFolder");
			xamlUserType79.AddMemberName("DeleteCommand");
			xamlUserType79.AddMemberName("AllowWrite");
			xamlUserType79.SetIsLocalType();
			result = xamlUserType79;
			break;
		}
		case 45:
		{
			XamlUserType xamlUserType78 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType78.StaticInitializer = StaticInitializer_45_MappedFolder;
			xamlUserType78.SetIsReturnTypeStub();
			result = xamlUserType78;
			break;
		}
		case 46:
		{
			XamlUserType xamlUserType77 = new XamlUserType(this, fullName, type, null);
			xamlUserType77.StaticInitializer = StaticInitializer_46_IRelayCommand;
			xamlUserType77.SetIsReturnTypeStub();
			result = xamlUserType77;
			break;
		}
		case 47:
		{
			XamlUserType xamlUserType76 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType76.StaticInitializer = StaticInitializer_47_Interaction;
			xamlUserType76.AddMemberName("Behaviors");
			result = xamlUserType76;
			break;
		}
		case 48:
		{
			XamlUserType xamlUserType75 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObjectCollection"));
			xamlUserType75.StaticInitializer = StaticInitializer_48_BehaviorCollection;
			xamlUserType75.CollectionAdd = VectorAdd_48_BehaviorCollection;
			xamlUserType75.SetIsReturnTypeStub();
			result = xamlUserType75;
			break;
		}
		case 49:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 50:
		{
			XamlUserType xamlUserType74 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.Xaml.Interactivity.Trigger"));
			xamlUserType74.Activator = Activate_50_EventTriggerBehavior;
			xamlUserType74.StaticInitializer = StaticInitializer_50_EventTriggerBehavior;
			xamlUserType74.SetContentPropertyName("Microsoft.Xaml.Interactivity.Trigger.Actions");
			xamlUserType74.AddMemberName("EventName");
			xamlUserType74.AddMemberName("SourceObject");
			result = xamlUserType74;
			break;
		}
		case 51:
		{
			XamlUserType xamlUserType73 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.Xaml.Interactivity.Behavior"));
			xamlUserType73.StaticInitializer = StaticInitializer_51_Trigger;
			xamlUserType73.SetContentPropertyName("Microsoft.Xaml.Interactivity.Trigger.Actions");
			xamlUserType73.AddMemberName("Actions");
			result = xamlUserType73;
			break;
		}
		case 52:
		{
			XamlUserType xamlUserType72 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType72.StaticInitializer = StaticInitializer_52_Behavior;
			xamlUserType72.AddMemberName("AssociatedObject");
			result = xamlUserType72;
			break;
		}
		case 53:
		{
			XamlUserType xamlUserType71 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObjectCollection"));
			xamlUserType71.StaticInitializer = StaticInitializer_53_ActionCollection;
			xamlUserType71.CollectionAdd = VectorAdd_53_ActionCollection;
			xamlUserType71.SetIsReturnTypeStub();
			result = xamlUserType71;
			break;
		}
		case 54:
		{
			XamlUserType xamlUserType70 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType70.Activator = Activate_54_InvokeCommandAction;
			xamlUserType70.StaticInitializer = StaticInitializer_54_InvokeCommandAction;
			xamlUserType70.AddMemberName("Command");
			xamlUserType70.AddMemberName("CommandParameter");
			xamlUserType70.AddMemberName("InputConverter");
			xamlUserType70.AddMemberName("InputConverterParameter");
			xamlUserType70.AddMemberName("InputConverterLanguage");
			result = xamlUserType70;
			break;
		}
		case 55:
		{
			XamlUserType xamlUserType69 = new XamlUserType(this, fullName, type, null);
			xamlUserType69.StaticInitializer = StaticInitializer_55_ICommand;
			xamlUserType69.SetIsReturnTypeStub();
			result = xamlUserType69;
			break;
		}
		case 56:
		{
			XamlUserType xamlUserType68 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.Xaml.Interactivity.Trigger`1<Microsoft.UI.Xaml.FrameworkElement>"));
			xamlUserType68.Activator = Activate_56_KeyDownTriggerBehavior;
			xamlUserType68.StaticInitializer = StaticInitializer_56_KeyDownTriggerBehavior;
			xamlUserType68.SetContentPropertyName("Microsoft.Xaml.Interactivity.Trigger.Actions");
			xamlUserType68.AddMemberName("Key");
			result = xamlUserType68;
			break;
		}
		case 57:
		{
			XamlUserType xamlUserType67 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.Xaml.Interactivity.Trigger"));
			xamlUserType67.StaticInitializer = StaticInitializer_57_Trigger;
			xamlUserType67.SetContentPropertyName("Microsoft.Xaml.Interactivity.Trigger.Actions");
			xamlUserType67.AddMemberName("AssociatedObject");
			result = xamlUserType67;
			break;
		}
		case 58:
		{
			XamlUserType xamlUserType66 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType66.StaticInitializer = StaticInitializer_58_VirtualKey;
			xamlUserType66.AddEnumValue("None", VirtualKey.None);
			xamlUserType66.AddEnumValue("LeftButton", VirtualKey.LeftButton);
			xamlUserType66.AddEnumValue("RightButton", VirtualKey.RightButton);
			xamlUserType66.AddEnumValue("Cancel", VirtualKey.Cancel);
			xamlUserType66.AddEnumValue("MiddleButton", VirtualKey.MiddleButton);
			xamlUserType66.AddEnumValue("XButton1", VirtualKey.XButton1);
			xamlUserType66.AddEnumValue("XButton2", VirtualKey.XButton2);
			xamlUserType66.AddEnumValue("Back", VirtualKey.Back);
			xamlUserType66.AddEnumValue("Tab", VirtualKey.Tab);
			xamlUserType66.AddEnumValue("Clear", VirtualKey.Clear);
			xamlUserType66.AddEnumValue("Enter", VirtualKey.Enter);
			xamlUserType66.AddEnumValue("Shift", VirtualKey.Shift);
			xamlUserType66.AddEnumValue("Control", VirtualKey.Control);
			xamlUserType66.AddEnumValue("Menu", VirtualKey.Menu);
			xamlUserType66.AddEnumValue("Pause", VirtualKey.Pause);
			xamlUserType66.AddEnumValue("CapitalLock", VirtualKey.CapitalLock);
			xamlUserType66.AddEnumValue("Kana", VirtualKey.Kana);
			xamlUserType66.AddEnumValue("Hangul", VirtualKey.Kana);
			xamlUserType66.AddEnumValue("ImeOn", VirtualKey.ImeOn);
			xamlUserType66.AddEnumValue("Junja", VirtualKey.Junja);
			xamlUserType66.AddEnumValue("Final", VirtualKey.Final);
			xamlUserType66.AddEnumValue("Hanja", VirtualKey.Hanja);
			xamlUserType66.AddEnumValue("Kanji", VirtualKey.Hanja);
			xamlUserType66.AddEnumValue("ImeOff", VirtualKey.ImeOff);
			xamlUserType66.AddEnumValue("Escape", VirtualKey.Escape);
			xamlUserType66.AddEnumValue("Convert", VirtualKey.Convert);
			xamlUserType66.AddEnumValue("NonConvert", VirtualKey.NonConvert);
			xamlUserType66.AddEnumValue("Accept", VirtualKey.Accept);
			xamlUserType66.AddEnumValue("ModeChange", VirtualKey.ModeChange);
			xamlUserType66.AddEnumValue("Space", VirtualKey.Space);
			xamlUserType66.AddEnumValue("PageUp", VirtualKey.PageUp);
			xamlUserType66.AddEnumValue("PageDown", VirtualKey.PageDown);
			xamlUserType66.AddEnumValue("End", VirtualKey.End);
			xamlUserType66.AddEnumValue("Home", VirtualKey.Home);
			xamlUserType66.AddEnumValue("Left", VirtualKey.Left);
			xamlUserType66.AddEnumValue("Up", VirtualKey.Up);
			xamlUserType66.AddEnumValue("Right", VirtualKey.Right);
			xamlUserType66.AddEnumValue("Down", VirtualKey.Down);
			xamlUserType66.AddEnumValue("Select", VirtualKey.Select);
			xamlUserType66.AddEnumValue("Print", VirtualKey.Print);
			xamlUserType66.AddEnumValue("Execute", VirtualKey.Execute);
			xamlUserType66.AddEnumValue("Snapshot", VirtualKey.Snapshot);
			xamlUserType66.AddEnumValue("Insert", VirtualKey.Insert);
			xamlUserType66.AddEnumValue("Delete", VirtualKey.Delete);
			xamlUserType66.AddEnumValue("Help", VirtualKey.Help);
			xamlUserType66.AddEnumValue("Number0", VirtualKey.Number0);
			xamlUserType66.AddEnumValue("Number1", VirtualKey.Number1);
			xamlUserType66.AddEnumValue("Number2", VirtualKey.Number2);
			xamlUserType66.AddEnumValue("Number3", VirtualKey.Number3);
			xamlUserType66.AddEnumValue("Number4", VirtualKey.Number4);
			xamlUserType66.AddEnumValue("Number5", VirtualKey.Number5);
			xamlUserType66.AddEnumValue("Number6", VirtualKey.Number6);
			xamlUserType66.AddEnumValue("Number7", VirtualKey.Number7);
			xamlUserType66.AddEnumValue("Number8", VirtualKey.Number8);
			xamlUserType66.AddEnumValue("Number9", VirtualKey.Number9);
			xamlUserType66.AddEnumValue("A", VirtualKey.A);
			xamlUserType66.AddEnumValue("B", VirtualKey.B);
			xamlUserType66.AddEnumValue("C", VirtualKey.C);
			xamlUserType66.AddEnumValue("D", VirtualKey.D);
			xamlUserType66.AddEnumValue("E", VirtualKey.E);
			xamlUserType66.AddEnumValue("F", VirtualKey.F);
			xamlUserType66.AddEnumValue("G", VirtualKey.G);
			xamlUserType66.AddEnumValue("H", VirtualKey.H);
			xamlUserType66.AddEnumValue("I", VirtualKey.I);
			xamlUserType66.AddEnumValue("J", VirtualKey.J);
			xamlUserType66.AddEnumValue("K", VirtualKey.K);
			xamlUserType66.AddEnumValue("L", VirtualKey.L);
			xamlUserType66.AddEnumValue("M", VirtualKey.M);
			xamlUserType66.AddEnumValue("N", VirtualKey.N);
			xamlUserType66.AddEnumValue("O", VirtualKey.O);
			xamlUserType66.AddEnumValue("P", VirtualKey.P);
			xamlUserType66.AddEnumValue("Q", VirtualKey.Q);
			xamlUserType66.AddEnumValue("R", VirtualKey.R);
			xamlUserType66.AddEnumValue("S", VirtualKey.S);
			xamlUserType66.AddEnumValue("T", VirtualKey.T);
			xamlUserType66.AddEnumValue("U", VirtualKey.U);
			xamlUserType66.AddEnumValue("V", VirtualKey.V);
			xamlUserType66.AddEnumValue("W", VirtualKey.W);
			xamlUserType66.AddEnumValue("X", VirtualKey.X);
			xamlUserType66.AddEnumValue("Y", VirtualKey.Y);
			xamlUserType66.AddEnumValue("Z", VirtualKey.Z);
			xamlUserType66.AddEnumValue("LeftWindows", VirtualKey.LeftWindows);
			xamlUserType66.AddEnumValue("RightWindows", VirtualKey.RightWindows);
			xamlUserType66.AddEnumValue("Application", VirtualKey.Application);
			xamlUserType66.AddEnumValue("Sleep", VirtualKey.Sleep);
			xamlUserType66.AddEnumValue("NumberPad0", VirtualKey.NumberPad0);
			xamlUserType66.AddEnumValue("NumberPad1", VirtualKey.NumberPad1);
			xamlUserType66.AddEnumValue("NumberPad2", VirtualKey.NumberPad2);
			xamlUserType66.AddEnumValue("NumberPad3", VirtualKey.NumberPad3);
			xamlUserType66.AddEnumValue("NumberPad4", VirtualKey.NumberPad4);
			xamlUserType66.AddEnumValue("NumberPad5", VirtualKey.NumberPad5);
			xamlUserType66.AddEnumValue("NumberPad6", VirtualKey.NumberPad6);
			xamlUserType66.AddEnumValue("NumberPad7", VirtualKey.NumberPad7);
			xamlUserType66.AddEnumValue("NumberPad8", VirtualKey.NumberPad8);
			xamlUserType66.AddEnumValue("NumberPad9", VirtualKey.NumberPad9);
			xamlUserType66.AddEnumValue("Multiply", VirtualKey.Multiply);
			xamlUserType66.AddEnumValue("Add", VirtualKey.Add);
			xamlUserType66.AddEnumValue("Separator", VirtualKey.Separator);
			xamlUserType66.AddEnumValue("Subtract", VirtualKey.Subtract);
			xamlUserType66.AddEnumValue("Decimal", VirtualKey.Decimal);
			xamlUserType66.AddEnumValue("Divide", VirtualKey.Divide);
			xamlUserType66.AddEnumValue("F1", VirtualKey.F1);
			xamlUserType66.AddEnumValue("F2", VirtualKey.F2);
			xamlUserType66.AddEnumValue("F3", VirtualKey.F3);
			xamlUserType66.AddEnumValue("F4", VirtualKey.F4);
			xamlUserType66.AddEnumValue("F5", VirtualKey.F5);
			xamlUserType66.AddEnumValue("F6", VirtualKey.F6);
			xamlUserType66.AddEnumValue("F7", VirtualKey.F7);
			xamlUserType66.AddEnumValue("F8", VirtualKey.F8);
			xamlUserType66.AddEnumValue("F9", VirtualKey.F9);
			xamlUserType66.AddEnumValue("F10", VirtualKey.F10);
			xamlUserType66.AddEnumValue("F11", VirtualKey.F11);
			xamlUserType66.AddEnumValue("F12", VirtualKey.F12);
			xamlUserType66.AddEnumValue("F13", VirtualKey.F13);
			xamlUserType66.AddEnumValue("F14", VirtualKey.F14);
			xamlUserType66.AddEnumValue("F15", VirtualKey.F15);
			xamlUserType66.AddEnumValue("F16", VirtualKey.F16);
			xamlUserType66.AddEnumValue("F17", VirtualKey.F17);
			xamlUserType66.AddEnumValue("F18", VirtualKey.F18);
			xamlUserType66.AddEnumValue("F19", VirtualKey.F19);
			xamlUserType66.AddEnumValue("F20", VirtualKey.F20);
			xamlUserType66.AddEnumValue("F21", VirtualKey.F21);
			xamlUserType66.AddEnumValue("F22", VirtualKey.F22);
			xamlUserType66.AddEnumValue("F23", VirtualKey.F23);
			xamlUserType66.AddEnumValue("F24", VirtualKey.F24);
			xamlUserType66.AddEnumValue("NavigationView", VirtualKey.NavigationView);
			xamlUserType66.AddEnumValue("NavigationMenu", VirtualKey.NavigationMenu);
			xamlUserType66.AddEnumValue("NavigationUp", VirtualKey.NavigationUp);
			xamlUserType66.AddEnumValue("NavigationDown", VirtualKey.NavigationDown);
			xamlUserType66.AddEnumValue("NavigationLeft", VirtualKey.NavigationLeft);
			xamlUserType66.AddEnumValue("NavigationRight", VirtualKey.NavigationRight);
			xamlUserType66.AddEnumValue("NavigationAccept", VirtualKey.NavigationAccept);
			xamlUserType66.AddEnumValue("NavigationCancel", VirtualKey.NavigationCancel);
			xamlUserType66.AddEnumValue("NumberKeyLock", VirtualKey.NumberKeyLock);
			xamlUserType66.AddEnumValue("Scroll", VirtualKey.Scroll);
			xamlUserType66.AddEnumValue("LeftShift", VirtualKey.LeftShift);
			xamlUserType66.AddEnumValue("RightShift", VirtualKey.RightShift);
			xamlUserType66.AddEnumValue("LeftControl", VirtualKey.LeftControl);
			xamlUserType66.AddEnumValue("RightControl", VirtualKey.RightControl);
			xamlUserType66.AddEnumValue("LeftMenu", VirtualKey.LeftMenu);
			xamlUserType66.AddEnumValue("RightMenu", VirtualKey.RightMenu);
			xamlUserType66.AddEnumValue("GoBack", VirtualKey.GoBack);
			xamlUserType66.AddEnumValue("GoForward", VirtualKey.GoForward);
			xamlUserType66.AddEnumValue("Refresh", VirtualKey.Refresh);
			xamlUserType66.AddEnumValue("Stop", VirtualKey.Stop);
			xamlUserType66.AddEnumValue("Search", VirtualKey.Search);
			xamlUserType66.AddEnumValue("Favorites", VirtualKey.Favorites);
			xamlUserType66.AddEnumValue("GoHome", VirtualKey.GoHome);
			xamlUserType66.AddEnumValue("GamepadA", VirtualKey.GamepadA);
			xamlUserType66.AddEnumValue("GamepadB", VirtualKey.GamepadB);
			xamlUserType66.AddEnumValue("GamepadX", VirtualKey.GamepadX);
			xamlUserType66.AddEnumValue("GamepadY", VirtualKey.GamepadY);
			xamlUserType66.AddEnumValue("GamepadRightShoulder", VirtualKey.GamepadRightShoulder);
			xamlUserType66.AddEnumValue("GamepadLeftShoulder", VirtualKey.GamepadLeftShoulder);
			xamlUserType66.AddEnumValue("GamepadLeftTrigger", VirtualKey.GamepadLeftTrigger);
			xamlUserType66.AddEnumValue("GamepadRightTrigger", VirtualKey.GamepadRightTrigger);
			xamlUserType66.AddEnumValue("GamepadDPadUp", VirtualKey.GamepadDPadUp);
			xamlUserType66.AddEnumValue("GamepadDPadDown", VirtualKey.GamepadDPadDown);
			xamlUserType66.AddEnumValue("GamepadDPadLeft", VirtualKey.GamepadDPadLeft);
			xamlUserType66.AddEnumValue("GamepadDPadRight", VirtualKey.GamepadDPadRight);
			xamlUserType66.AddEnumValue("GamepadMenu", VirtualKey.GamepadMenu);
			xamlUserType66.AddEnumValue("GamepadView", VirtualKey.GamepadView);
			xamlUserType66.AddEnumValue("GamepadLeftThumbstickButton", VirtualKey.GamepadLeftThumbstickButton);
			xamlUserType66.AddEnumValue("GamepadRightThumbstickButton", VirtualKey.GamepadRightThumbstickButton);
			xamlUserType66.AddEnumValue("GamepadLeftThumbstickUp", VirtualKey.GamepadLeftThumbstickUp);
			xamlUserType66.AddEnumValue("GamepadLeftThumbstickDown", VirtualKey.GamepadLeftThumbstickDown);
			xamlUserType66.AddEnumValue("GamepadLeftThumbstickRight", VirtualKey.GamepadLeftThumbstickRight);
			xamlUserType66.AddEnumValue("GamepadLeftThumbstickLeft", VirtualKey.GamepadLeftThumbstickLeft);
			xamlUserType66.AddEnumValue("GamepadRightThumbstickUp", VirtualKey.GamepadRightThumbstickUp);
			xamlUserType66.AddEnumValue("GamepadRightThumbstickDown", VirtualKey.GamepadRightThumbstickDown);
			xamlUserType66.AddEnumValue("GamepadRightThumbstickRight", VirtualKey.GamepadRightThumbstickRight);
			xamlUserType66.AddEnumValue("GamepadRightThumbstickLeft", VirtualKey.GamepadRightThumbstickLeft);
			result = xamlUserType66;
			break;
		}
		case 59:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 60:
		{
			XamlUserType xamlUserType65 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard"));
			xamlUserType65.Activator = Activate_60_ProfileCard;
			xamlUserType65.StaticInitializer = StaticInitializer_60_ProfileCard;
			xamlUserType65.AddMemberName("Recipe");
			xamlUserType65.AddMemberName("ViewModel");
			xamlUserType65.SetIsLocalType();
			result = xamlUserType65;
			break;
		}
		case 61:
		{
			XamlUserType xamlUserType64 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType64.StaticInitializer = StaticInitializer_61_RecipeWrapper;
			xamlUserType64.SetIsReturnTypeStub();
			result = xamlUserType64;
			break;
		}
		case 62:
		{
			XamlUserType xamlUserType63 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.Mvvm.ComponentModel.ObservableObject"));
			xamlUserType63.StaticInitializer = StaticInitializer_62_ProfileCardViewModel;
			xamlUserType63.SetIsReturnTypeStub();
			xamlUserType63.SetIsLocalType();
			result = xamlUserType63;
			break;
		}
		case 63:
			result = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"))
			{
				StaticInitializer = StaticInitializer_63_ObservableObject
			};
			break;
		case 64:
		{
			XamlUserType xamlUserType62 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ContentDialog"));
			xamlUserType62.StaticInitializer = StaticInitializer_64_WarningContentDialog;
			xamlUserType62.AddMemberName("Message");
			xamlUserType62.SetIsLocalType();
			result = xamlUserType62;
			break;
		}
		case 65:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 66:
		{
			XamlUserType xamlUserType61 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.IconElement"));
			xamlUserType61.Activator = Activate_66_ImageIcon;
			xamlUserType61.StaticInitializer = StaticInitializer_66_ImageIcon;
			xamlUserType61.AddMemberName("Source");
			result = xamlUserType61;
			break;
		}
		case 67:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 68:
		{
			XamlUserType xamlUserType60 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType60.Activator = Activate_68_AboutPage;
			xamlUserType60.StaticInitializer = StaticInitializer_68_AboutPage;
			xamlUserType60.AddMemberName("Version");
			xamlUserType60.SetIsLocalType();
			result = xamlUserType60;
			break;
		}
		case 69:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 70:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 71:
		{
			XamlUserType xamlUserType59 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.FrameworkElement"));
			xamlUserType59.Activator = Activate_71_ItemsRepeater;
			xamlUserType59.StaticInitializer = StaticInitializer_71_ItemsRepeater;
			xamlUserType59.SetContentPropertyName("Microsoft.UI.Xaml.Controls.ItemsRepeater.ItemTemplate");
			xamlUserType59.AddMemberName("ItemTemplate");
			xamlUserType59.AddMemberName("ItemsSource");
			xamlUserType59.AddMemberName("Layout");
			xamlUserType59.AddMemberName("Background");
			xamlUserType59.AddMemberName("HorizontalCacheLength");
			xamlUserType59.AddMemberName("ItemTransitionProvider");
			xamlUserType59.AddMemberName("ItemsSourceView");
			xamlUserType59.AddMemberName("VerticalCacheLength");
			result = xamlUserType59;
			break;
		}
		case 72:
		{
			XamlUserType xamlUserType58 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType58.StaticInitializer = StaticInitializer_72_Layout;
			xamlUserType58.AddMemberName("IndexBasedLayoutOrientation");
			result = xamlUserType58;
			break;
		}
		case 73:
		{
			XamlUserType xamlUserType57 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType57.StaticInitializer = StaticInitializer_73_ItemCollectionTransitionProvider;
			xamlUserType57.SetIsReturnTypeStub();
			result = xamlUserType57;
			break;
		}
		case 74:
		{
			XamlUserType xamlUserType56 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType56.StaticInitializer = StaticInitializer_74_ItemsSourceView;
			xamlUserType56.SetIsReturnTypeStub();
			result = xamlUserType56;
			break;
		}
		case 75:
		{
			XamlUserType xamlUserType55 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Control"));
			xamlUserType55.Activator = Activate_75_ProgressRing;
			xamlUserType55.StaticInitializer = StaticInitializer_75_ProgressRing;
			xamlUserType55.AddMemberName("IsActive");
			xamlUserType55.AddMemberName("IsIndeterminate");
			xamlUserType55.AddMemberName("Maximum");
			xamlUserType55.AddMemberName("Minimum");
			xamlUserType55.AddMemberName("TemplateSettings");
			xamlUserType55.AddMemberName("Value");
			result = xamlUserType55;
			break;
		}
		case 76:
		{
			XamlUserType xamlUserType54 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType54.StaticInitializer = StaticInitializer_76_ProgressRingTemplateSettings;
			xamlUserType54.SetIsReturnTypeStub();
			result = xamlUserType54;
			break;
		}
		case 77:
		{
			XamlUserType xamlUserType53 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.VirtualizingLayout"));
			xamlUserType53.Activator = Activate_77_StackLayout;
			xamlUserType53.StaticInitializer = StaticInitializer_77_StackLayout;
			xamlUserType53.AddMemberName("Orientation");
			xamlUserType53.AddMemberName("Spacing");
			result = xamlUserType53;
			break;
		}
		case 78:
			result = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Layout"))
			{
				Activator = Activate_78_VirtualizingLayout,
				StaticInitializer = StaticInitializer_78_VirtualizingLayout
			};
			break;
		case 79:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 80:
		{
			XamlUserType xamlUserType52 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType52.StaticInitializer = StaticInitializer_80_IndexBasedLayoutOrientation;
			xamlUserType52.AddEnumValue("None", IndexBasedLayoutOrientation.None);
			xamlUserType52.AddEnumValue("TopToBottom", IndexBasedLayoutOrientation.TopToBottom);
			xamlUserType52.AddEnumValue("LeftToRight", IndexBasedLayoutOrientation.LeftToRight);
			result = xamlUserType52;
			break;
		}
		case 81:
		{
			XamlUserType xamlUserType51 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType51.Activator = Activate_81_AllProfilesPage;
			xamlUserType51.StaticInitializer = StaticInitializer_81_AllProfilesPage;
			xamlUserType51.AddMemberName("ViewModel");
			xamlUserType51.SetIsLocalType();
			result = xamlUserType51;
			break;
		}
		case 82:
		{
			XamlUserType xamlUserType50 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.Mvvm.ComponentModel.ObservableObject"));
			xamlUserType50.StaticInitializer = StaticInitializer_82_AllProfilesPageViewModel;
			xamlUserType50.SetIsReturnTypeStub();
			xamlUserType50.SetIsLocalType();
			result = xamlUserType50;
			break;
		}
		case 83:
		{
			XamlUserType xamlUserType49 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType49.Activator = Activate_83_DialogPage;
			xamlUserType49.StaticInitializer = StaticInitializer_83_DialogPage;
			xamlUserType49.SetIsLocalType();
			result = xamlUserType49;
			break;
		}
		case 84:
		{
			XamlUserType xamlUserType48 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType48.Activator = Activate_84_FeedbackPage;
			xamlUserType48.StaticInitializer = StaticInitializer_84_FeedbackPage;
			xamlUserType48.SetIsLocalType();
			result = xamlUserType48;
			break;
		}
		case 85:
		{
			XamlUserType xamlUserType47 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Control"));
			xamlUserType47.Activator = Activate_85_BreadcrumbBar;
			xamlUserType47.StaticInitializer = StaticInitializer_85_BreadcrumbBar;
			xamlUserType47.AddMemberName("ItemTemplate");
			xamlUserType47.AddMemberName("ItemsSource");
			result = xamlUserType47;
			break;
		}
		case 86:
			result = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ContentControl"))
			{
				Activator = Activate_86_BreadcrumbBarItem,
				StaticInitializer = StaticInitializer_86_BreadcrumbBarItem
			};
			break;
		case 87:
		{
			XamlUserType xamlUserType46 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType46.Activator = Activate_87_HomePage;
			xamlUserType46.StaticInitializer = StaticInitializer_87_HomePage;
			xamlUserType46.AddMemberName("ViewModel");
			xamlUserType46.SetIsLocalType();
			result = xamlUserType46;
			break;
		}
		case 88:
		{
			XamlUserType xamlUserType45 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.Mvvm.ComponentModel.ObservableObject"));
			xamlUserType45.StaticInitializer = StaticInitializer_88_HomePageViewModel;
			xamlUserType45.SetIsReturnTypeStub();
			xamlUserType45.SetIsLocalType();
			result = xamlUserType45;
			break;
		}
		case 89:
		{
			XamlUserType xamlUserType44 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType44.Activator = Activate_89_LoadingPage;
			xamlUserType44.StaticInitializer = StaticInitializer_89_LoadingPage;
			xamlUserType44.SetIsLocalType();
			result = xamlUserType44;
			break;
		}
		case 90:
		{
			XamlUserType xamlUserType43 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension"));
			xamlUserType43.Activator = Activate_90_FontIconExtension;
			xamlUserType43.StaticInitializer = StaticInitializer_90_FontIconExtension;
			xamlUserType43.AddMemberName("Glyph");
			xamlUserType43.AddMemberName("FontFamily");
			xamlUserType43.SetIsMarkupExtension();
			result = xamlUserType43;
			break;
		}
		case 91:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 92:
		{
			XamlUserType xamlUserType42 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Control"));
			xamlUserType42.Activator = Activate_92_NumberBox;
			xamlUserType42.StaticInitializer = StaticInitializer_92_NumberBox;
			xamlUserType42.AddMemberName("Minimum");
			xamlUserType42.AddMemberName("Maximum");
			xamlUserType42.AddMemberName("SmallChange");
			xamlUserType42.AddMemberName("LargeChange");
			xamlUserType42.AddMemberName("Value");
			xamlUserType42.AddMemberName("AcceptsExpression");
			xamlUserType42.AddMemberName("Description");
			xamlUserType42.AddMemberName("Header");
			xamlUserType42.AddMemberName("HeaderTemplate");
			xamlUserType42.AddMemberName("IsWrapEnabled");
			xamlUserType42.AddMemberName("NumberFormatter");
			xamlUserType42.AddMemberName("PlaceholderText");
			xamlUserType42.AddMemberName("PreventKeyboardDisplayOnProgrammaticFocus");
			xamlUserType42.AddMemberName("SelectionFlyout");
			xamlUserType42.AddMemberName("SelectionHighlightColor");
			xamlUserType42.AddMemberName("SpinButtonPlacementMode");
			xamlUserType42.AddMemberName("Text");
			xamlUserType42.AddMemberName("TextReadingOrder");
			xamlUserType42.AddMemberName("ValidationMode");
			result = xamlUserType42;
			break;
		}
		case 93:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 94:
		{
			XamlUserType xamlUserType41 = new XamlUserType(this, fullName, type, null);
			xamlUserType41.StaticInitializer = StaticInitializer_94_INumberFormatter2;
			xamlUserType41.SetIsReturnTypeStub();
			result = xamlUserType41;
			break;
		}
		case 95:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 96:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 97:
		{
			XamlUserType xamlUserType40 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType40.StaticInitializer = StaticInitializer_97_NumberBoxSpinButtonPlacementMode;
			xamlUserType40.AddEnumValue("Hidden", NumberBoxSpinButtonPlacementMode.Hidden);
			xamlUserType40.AddEnumValue("Compact", NumberBoxSpinButtonPlacementMode.Compact);
			xamlUserType40.AddEnumValue("Inline", NumberBoxSpinButtonPlacementMode.Inline);
			result = xamlUserType40;
			break;
		}
		case 98:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 99:
		{
			XamlUserType xamlUserType39 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType39.StaticInitializer = StaticInitializer_99_NumberBoxValidationMode;
			xamlUserType39.AddEnumValue("InvalidInputOverwritten", NumberBoxValidationMode.InvalidInputOverwritten);
			xamlUserType39.AddEnumValue("Disabled", NumberBoxValidationMode.Disabled);
			result = xamlUserType39;
			break;
		}
		case 100:
		{
			XamlUserType xamlUserType38 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Control"));
			xamlUserType38.Activator = Activate_100_InfoBar;
			xamlUserType38.StaticInitializer = StaticInitializer_100_InfoBar;
			xamlUserType38.SetContentPropertyName("Microsoft.UI.Xaml.Controls.InfoBar.Content");
			xamlUserType38.AddMemberName("Content");
			xamlUserType38.AddMemberName("IsOpen");
			xamlUserType38.AddMemberName("IsClosable");
			xamlUserType38.AddMemberName("Severity");
			xamlUserType38.AddMemberName("Message");
			xamlUserType38.AddMemberName("ActionButton");
			xamlUserType38.AddMemberName("CloseButtonCommand");
			xamlUserType38.AddMemberName("CloseButtonCommandParameter");
			xamlUserType38.AddMemberName("CloseButtonStyle");
			xamlUserType38.AddMemberName("ContentTemplate");
			xamlUserType38.AddMemberName("IconSource");
			xamlUserType38.AddMemberName("IsIconVisible");
			xamlUserType38.AddMemberName("TemplateSettings");
			xamlUserType38.AddMemberName("Title");
			result = xamlUserType38;
			break;
		}
		case 101:
		{
			XamlUserType xamlUserType37 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType37.StaticInitializer = StaticInitializer_101_InfoBarSeverity;
			xamlUserType37.AddEnumValue("Informational", InfoBarSeverity.Informational);
			xamlUserType37.AddEnumValue("Success", InfoBarSeverity.Success);
			xamlUserType37.AddEnumValue("Warning", InfoBarSeverity.Warning);
			xamlUserType37.AddEnumValue("Error", InfoBarSeverity.Error);
			result = xamlUserType37;
			break;
		}
		case 102:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 103:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 104:
		{
			XamlUserType xamlUserType36 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType36.StaticInitializer = StaticInitializer_104_InfoBarTemplateSettings;
			xamlUserType36.SetIsReturnTypeStub();
			result = xamlUserType36;
			break;
		}
		case 105:
		{
			XamlUserType xamlUserType35 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType35.Activator = Activate_105_ProfilePage;
			xamlUserType35.StaticInitializer = StaticInitializer_105_ProfilePage;
			xamlUserType35.AddMemberName("ViewModel");
			xamlUserType35.AddMemberName("BreadcrumbService");
			xamlUserType35.SetIsLocalType();
			result = xamlUserType35;
			break;
		}
		case 106:
		{
			XamlUserType xamlUserType34 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.Mvvm.ComponentModel.ObservableObject"));
			xamlUserType34.StaticInitializer = StaticInitializer_106_ProfilePageViewModel;
			xamlUserType34.SetIsReturnTypeStub();
			xamlUserType34.SetIsLocalType();
			result = xamlUserType34;
			break;
		}
		case 107:
		{
			XamlUserType xamlUserType33 = new XamlUserType(this, fullName, type, GetXamlTypeByName("CommunityToolkit.Mvvm.ComponentModel.ObservableObject"));
			xamlUserType33.StaticInitializer = StaticInitializer_107_BreadcrumbService;
			xamlUserType33.SetIsReturnTypeStub();
			xamlUserType33.SetIsLocalType();
			result = xamlUserType33;
			break;
		}
		case 108:
		{
			XamlUserType xamlUserType32 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Primitives.FlyoutBase"));
			xamlUserType32.Activator = Activate_108_CommandBarFlyout;
			xamlUserType32.StaticInitializer = StaticInitializer_108_CommandBarFlyout;
			xamlUserType32.SetContentPropertyName("Microsoft.UI.Xaml.Controls.CommandBarFlyout.PrimaryCommands");
			xamlUserType32.AddMemberName("PrimaryCommands");
			xamlUserType32.AddMemberName("SecondaryCommands");
			xamlUserType32.AddMemberName("AlwaysExpanded");
			result = xamlUserType32;
			break;
		}
		case 109:
		{
			XamlUserType xamlUserType31 = new XamlUserType(this, fullName, type, null);
			xamlUserType31.StaticInitializer = StaticInitializer_109_IObservableVector;
			xamlUserType31.CollectionAdd = VectorAdd_109_IObservableVector;
			xamlUserType31.SetIsReturnTypeStub();
			result = xamlUserType31;
			break;
		}
		case 110:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 111:
		{
			XamlUserType xamlUserType30 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType30.Activator = Activate_111_RemoteSessionPage;
			xamlUserType30.StaticInitializer = StaticInitializer_111_RemoteSessionPage;
			xamlUserType30.SetIsLocalType();
			result = xamlUserType30;
			break;
		}
		case 112:
		{
			XamlUserType xamlUserType29 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Control"));
			xamlUserType29.Activator = Activate_112_TitleBar;
			xamlUserType29.StaticInitializer = StaticInitializer_112_TitleBar;
			xamlUserType29.SetContentPropertyName("Microsoft.UI.Xaml.Controls.TitleBar.Content");
			xamlUserType29.AddMemberName("Content");
			xamlUserType29.AddMemberName("Title");
			xamlUserType29.AddMemberName("IconSource");
			xamlUserType29.AddMemberName("IsBackButtonEnabled");
			xamlUserType29.AddMemberName("IsBackButtonVisible");
			xamlUserType29.AddMemberName("IsPaneToggleButtonVisible");
			xamlUserType29.AddMemberName("LeftHeader");
			xamlUserType29.AddMemberName("RightHeader");
			xamlUserType29.AddMemberName("Subtitle");
			xamlUserType29.AddMemberName("TemplateSettings");
			result = xamlUserType29;
			break;
		}
		case 113:
		{
			XamlUserType xamlUserType28 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType28.StaticInitializer = StaticInitializer_113_TitleBarTemplateSettings;
			xamlUserType28.SetIsReturnTypeStub();
			result = xamlUserType28;
			break;
		}
		case 114:
		{
			XamlUserType xamlUserType27 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ContentControl"));
			xamlUserType27.Activator = Activate_114_NavigationView;
			xamlUserType27.StaticInitializer = StaticInitializer_114_NavigationView;
			xamlUserType27.AddMemberName("IsBackButtonVisible");
			xamlUserType27.AddMemberName("IsSettingsVisible");
			xamlUserType27.AddMemberName("CompactModeThresholdWidth");
			xamlUserType27.AddMemberName("CompactPaneLength");
			xamlUserType27.AddMemberName("SelectedItem");
			xamlUserType27.AddMemberName("MenuItems");
			xamlUserType27.AddMemberName("AlwaysShowHeader");
			xamlUserType27.AddMemberName("AutoSuggestBox");
			xamlUserType27.AddMemberName("ContentOverlay");
			xamlUserType27.AddMemberName("DisplayMode");
			xamlUserType27.AddMemberName("ExpandedModeThresholdWidth");
			xamlUserType27.AddMemberName("FooterMenuItems");
			xamlUserType27.AddMemberName("FooterMenuItemsSource");
			xamlUserType27.AddMemberName("Header");
			xamlUserType27.AddMemberName("HeaderTemplate");
			xamlUserType27.AddMemberName("IsBackEnabled");
			xamlUserType27.AddMemberName("IsPaneOpen");
			xamlUserType27.AddMemberName("IsPaneToggleButtonVisible");
			xamlUserType27.AddMemberName("IsPaneVisible");
			xamlUserType27.AddMemberName("IsTitleBarAutoPaddingEnabled");
			xamlUserType27.AddMemberName("MenuItemContainerStyle");
			xamlUserType27.AddMemberName("MenuItemContainerStyleSelector");
			xamlUserType27.AddMemberName("MenuItemTemplate");
			xamlUserType27.AddMemberName("MenuItemTemplateSelector");
			xamlUserType27.AddMemberName("MenuItemsSource");
			xamlUserType27.AddMemberName("OpenPaneLength");
			xamlUserType27.AddMemberName("OverflowLabelMode");
			xamlUserType27.AddMemberName("PaneCustomContent");
			xamlUserType27.AddMemberName("PaneDisplayMode");
			xamlUserType27.AddMemberName("PaneFooter");
			xamlUserType27.AddMemberName("PaneHeader");
			xamlUserType27.AddMemberName("PaneTitle");
			xamlUserType27.AddMemberName("PaneToggleButtonStyle");
			xamlUserType27.AddMemberName("SelectionFollowsFocus");
			xamlUserType27.AddMemberName("SettingsItem");
			xamlUserType27.AddMemberName("ShoulderNavigationEnabled");
			xamlUserType27.AddMemberName("TemplateSettings");
			result = xamlUserType27;
			break;
		}
		case 115:
		{
			XamlUserType xamlUserType26 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType26.StaticInitializer = StaticInitializer_115_NavigationViewBackButtonVisible;
			xamlUserType26.AddEnumValue("Collapsed", NavigationViewBackButtonVisible.Collapsed);
			xamlUserType26.AddEnumValue("Visible", NavigationViewBackButtonVisible.Visible);
			xamlUserType26.AddEnumValue("Auto", NavigationViewBackButtonVisible.Auto);
			result = xamlUserType26;
			break;
		}
		case 116:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 117:
		{
			XamlUserType xamlUserType25 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType25.StaticInitializer = StaticInitializer_117_NavigationViewDisplayMode;
			xamlUserType25.AddEnumValue("Minimal", NavigationViewDisplayMode.Minimal);
			xamlUserType25.AddEnumValue("Compact", NavigationViewDisplayMode.Compact);
			xamlUserType25.AddEnumValue("Expanded", NavigationViewDisplayMode.Expanded);
			result = xamlUserType25;
			break;
		}
		case 118:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 119:
		{
			XamlUserType xamlUserType24 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType24.StaticInitializer = StaticInitializer_119_NavigationViewOverflowLabelMode;
			xamlUserType24.AddEnumValue("MoreLabel", NavigationViewOverflowLabelMode.MoreLabel);
			xamlUserType24.AddEnumValue("NoLabel", NavigationViewOverflowLabelMode.NoLabel);
			result = xamlUserType24;
			break;
		}
		case 120:
		{
			XamlUserType xamlUserType23 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType23.StaticInitializer = StaticInitializer_120_NavigationViewPaneDisplayMode;
			xamlUserType23.AddEnumValue("Auto", NavigationViewPaneDisplayMode.Auto);
			xamlUserType23.AddEnumValue("Left", NavigationViewPaneDisplayMode.Left);
			xamlUserType23.AddEnumValue("Top", NavigationViewPaneDisplayMode.Top);
			xamlUserType23.AddEnumValue("LeftCompact", NavigationViewPaneDisplayMode.LeftCompact);
			xamlUserType23.AddEnumValue("LeftMinimal", NavigationViewPaneDisplayMode.LeftMinimal);
			result = xamlUserType23;
			break;
		}
		case 121:
		{
			XamlUserType xamlUserType22 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType22.StaticInitializer = StaticInitializer_121_NavigationViewSelectionFollowsFocus;
			xamlUserType22.AddEnumValue("Disabled", NavigationViewSelectionFollowsFocus.Disabled);
			xamlUserType22.AddEnumValue("Enabled", NavigationViewSelectionFollowsFocus.Enabled);
			result = xamlUserType22;
			break;
		}
		case 122:
		{
			XamlUserType xamlUserType21 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType21.StaticInitializer = StaticInitializer_122_NavigationViewShoulderNavigationEnabled;
			xamlUserType21.AddEnumValue("WhenSelectionFollowsFocus", NavigationViewShoulderNavigationEnabled.WhenSelectionFollowsFocus);
			xamlUserType21.AddEnumValue("Always", NavigationViewShoulderNavigationEnabled.Always);
			xamlUserType21.AddEnumValue("Never", NavigationViewShoulderNavigationEnabled.Never);
			result = xamlUserType21;
			break;
		}
		case 123:
		{
			XamlUserType xamlUserType20 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType20.StaticInitializer = StaticInitializer_123_NavigationViewTemplateSettings;
			xamlUserType20.SetIsReturnTypeStub();
			result = xamlUserType20;
			break;
		}
		case 124:
		{
			XamlUserType xamlUserType19 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItemBase"));
			xamlUserType19.Activator = Activate_124_NavigationViewItem;
			xamlUserType19.StaticInitializer = StaticInitializer_124_NavigationViewItem;
			xamlUserType19.AddMemberName("Icon");
			xamlUserType19.AddMemberName("CompactPaneLength");
			xamlUserType19.AddMemberName("HasUnrealizedChildren");
			xamlUserType19.AddMemberName("InfoBadge");
			xamlUserType19.AddMemberName("IsChildSelected");
			xamlUserType19.AddMemberName("IsExpanded");
			xamlUserType19.AddMemberName("MenuItems");
			xamlUserType19.AddMemberName("MenuItemsSource");
			xamlUserType19.AddMemberName("SelectsOnInvoked");
			result = xamlUserType19;
			break;
		}
		case 125:
		{
			XamlUserType xamlUserType18 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ContentControl"));
			xamlUserType18.StaticInitializer = StaticInitializer_125_NavigationViewItemBase;
			xamlUserType18.AddMemberName("IsSelected");
			result = xamlUserType18;
			break;
		}
		case 126:
		{
			XamlUserType xamlUserType17 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Control"));
			xamlUserType17.StaticInitializer = StaticInitializer_126_InfoBadge;
			xamlUserType17.SetIsReturnTypeStub();
			result = xamlUserType17;
			break;
		}
		case 127:
		{
			XamlUserType xamlUserType16 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.IconSource"));
			xamlUserType16.Activator = Activate_127_ImageIconSource;
			xamlUserType16.StaticInitializer = StaticInitializer_127_ImageIconSource;
			xamlUserType16.AddMemberName("ImageSource");
			result = xamlUserType16;
			break;
		}
		case 128:
		{
			XamlUserType xamlUserType15 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Page"));
			xamlUserType15.Activator = Activate_128_SandboxManagerPage;
			xamlUserType15.StaticInitializer = StaticInitializer_128_SandboxManagerPage;
			xamlUserType15.AddMemberName("Window");
			xamlUserType15.SetIsLocalType();
			result = xamlUserType15;
			break;
		}
		case 129:
		{
			XamlUserType xamlUserType14 = new XamlUserType(this, fullName, type, GetXamlTypeByName("WinUIEx.WindowEx"));
			xamlUserType14.Activator = Activate_129_MainWindow;
			xamlUserType14.StaticInitializer = StaticInitializer_129_MainWindow;
			xamlUserType14.SetContentPropertyName("WinUIEx.WindowEx.WindowContent");
			xamlUserType14.AddMemberName("Handle");
			xamlUserType14.SetIsLocalType();
			result = xamlUserType14;
			break;
		}
		case 130:
		{
			XamlUserType xamlUserType13 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Window"));
			xamlUserType13.Activator = Activate_130_WindowEx;
			xamlUserType13.StaticInitializer = StaticInitializer_130_WindowEx;
			xamlUserType13.SetContentPropertyName("WinUIEx.WindowEx.WindowContent");
			xamlUserType13.AddMemberName("WindowContent");
			xamlUserType13.AddMemberName("Title");
			xamlUserType13.AddMemberName("MinWidth");
			xamlUserType13.AddMemberName("MinHeight");
			xamlUserType13.AddMemberName("AppWindow");
			xamlUserType13.AddMemberName("TaskBarIcon");
			xamlUserType13.AddMemberName("PersistenceId");
			xamlUserType13.AddMemberName("IsTitleBarVisible");
			xamlUserType13.AddMemberName("IsMinimizable");
			xamlUserType13.AddMemberName("IsMaximizable");
			xamlUserType13.AddMemberName("IsResizable");
			xamlUserType13.AddMemberName("WindowState");
			xamlUserType13.AddMemberName("IsShownInSwitchers");
			xamlUserType13.AddMemberName("IsAlwaysOnTop");
			xamlUserType13.AddMemberName("Presenter");
			xamlUserType13.AddMemberName("PresenterKind");
			xamlUserType13.AddMemberName("Width");
			xamlUserType13.AddMemberName("Height");
			xamlUserType13.AddMemberName("MaxWidth");
			xamlUserType13.AddMemberName("MaxHeight");
			xamlUserType13.AddMemberName("Backdrop");
			result = xamlUserType13;
			break;
		}
		case 131:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 132:
		{
			XamlUserType xamlUserType12 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType12.StaticInitializer = StaticInitializer_132_AppWindow;
			xamlUserType12.SetIsReturnTypeStub();
			result = xamlUserType12;
			break;
		}
		case 133:
		{
			XamlUserType xamlUserType10 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType10.StaticInitializer = StaticInitializer_133_Icon;
			xamlUserType10.CreateFromStringMethod = Icon.FromFile;
			xamlUserType10.SetIsReturnTypeStub();
			result = xamlUserType10;
			break;
		}
		case 134:
		{
			XamlUserType xamlUserType9 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType9.StaticInitializer = StaticInitializer_134_WindowState;
			xamlUserType9.AddEnumValue("Normal", WindowState.Normal);
			xamlUserType9.AddEnumValue("Minimized", WindowState.Minimized);
			xamlUserType9.AddEnumValue("Maximized", WindowState.Maximized);
			result = xamlUserType9;
			break;
		}
		case 135:
		{
			XamlUserType xamlUserType8 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType8.StaticInitializer = StaticInitializer_135_AppWindowPresenter;
			xamlUserType8.SetIsReturnTypeStub();
			result = xamlUserType8;
			break;
		}
		case 136:
		{
			XamlUserType xamlUserType7 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType7.StaticInitializer = StaticInitializer_136_AppWindowPresenterKind;
			xamlUserType7.AddEnumValue("Default", AppWindowPresenterKind.Default);
			xamlUserType7.AddEnumValue("CompactOverlay", AppWindowPresenterKind.CompactOverlay);
			xamlUserType7.AddEnumValue("FullScreen", AppWindowPresenterKind.FullScreen);
			xamlUserType7.AddEnumValue("Overlapped", AppWindowPresenterKind.Overlapped);
			result = xamlUserType7;
			break;
		}
		case 137:
		{
			XamlUserType xamlUserType6 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Object"));
			xamlUserType6.StaticInitializer = StaticInitializer_137_SystemBackdrop;
			xamlUserType6.SetIsReturnTypeStub();
			result = xamlUserType6;
			break;
		}
		case 138:
		{
			XamlUserType xamlUserType5 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.Media.SystemBackdrop"));
			xamlUserType5.Activator = Activate_138_MicaBackdrop;
			xamlUserType5.StaticInitializer = StaticInitializer_138_MicaBackdrop;
			xamlUserType5.AddMemberName("Kind");
			result = xamlUserType5;
			break;
		}
		case 139:
			result = new XamlSystemBaseType(fullName, type);
			break;
		case 140:
		{
			XamlUserType xamlUserType4 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.Enum"));
			xamlUserType4.StaticInitializer = StaticInitializer_140_MicaKind;
			xamlUserType4.AddEnumValue("Base", MicaKind.Base);
			xamlUserType4.AddEnumValue("BaseAlt", MicaKind.BaseAlt);
			result = xamlUserType4;
			break;
		}
		case 141:
		{
			XamlUserType xamlUserType3 = new XamlUserType(this, fullName, type, GetXamlTypeByName("System.ValueType"));
			xamlUserType3.StaticInitializer = StaticInitializer_141_HWND;
			xamlUserType3.SetIsReturnTypeStub();
			xamlUserType3.SetIsLocalType();
			result = xamlUserType3;
			break;
		}
		case 142:
		{
			XamlUserType xamlUserType2 = new XamlUserType(this, fullName, type, GetXamlTypeByName("Microsoft.UI.Xaml.DependencyObject"));
			xamlUserType2.Activator = Activate_142_TreeViewNode;
			xamlUserType2.StaticInitializer = StaticInitializer_142_TreeViewNode;
			xamlUserType2.AddMemberName("Children");
			xamlUserType2.AddMemberName("Content");
			xamlUserType2.AddMemberName("Depth");
			xamlUserType2.AddMemberName("HasChildren");
			xamlUserType2.AddMemberName("HasUnrealizedChildren");
			xamlUserType2.AddMemberName("IsExpanded");
			xamlUserType2.AddMemberName("Parent");
			xamlUserType2.SetIsBindable();
			result = xamlUserType2;
			break;
		}
		case 143:
		{
			XamlUserType xamlUserType = new XamlUserType(this, fullName, type, null);
			xamlUserType.StaticInitializer = StaticInitializer_143_IList;
			xamlUserType.CollectionAdd = VectorAdd_143_IList;
			xamlUserType.SetIsReturnTypeStub();
			result = xamlUserType;
			break;
		}
		}
		return result;
	}

	private IXamlType CheckOtherMetadataProvidersForName(string typeName)
	{
		IXamlType xamlType = null;
		IXamlType result = null;
		foreach (IXamlMetadataProvider otherProvider in OtherProviders)
		{
			xamlType = otherProvider.GetXamlType(typeName);
			if (xamlType != null)
			{
				if (xamlType.IsConstructible)
				{
					return xamlType;
				}
				result = xamlType;
			}
		}
		return result;
	}

	private IXamlType CheckOtherMetadataProvidersForType(Type type)
	{
		IXamlType xamlType = null;
		IXamlType result = null;
		foreach (IXamlMetadataProvider otherProvider in OtherProviders)
		{
			xamlType = otherProvider.GetXamlType(type);
			if (xamlType != null)
			{
				if (xamlType.IsConstructible)
				{
					return xamlType;
				}
				result = xamlType;
			}
		}
		return result;
	}

	private object get_0_XamlControlsResources_UseCompactResources(object instance)
	{
		return ((XamlControlsResources)instance).UseCompactResources;
	}

	private void set_0_XamlControlsResources_UseCompactResources(object instance, object Value)
	{
		((XamlControlsResources)instance).UseCompactResources = (bool)Value;
	}

	private object get_1_BoolToObjectConverter_TrueValue(object instance)
	{
		return ((BoolToObjectConverter)instance).TrueValue;
	}

	private void set_1_BoolToObjectConverter_TrueValue(object instance, object Value)
	{
		((BoolToObjectConverter)instance).TrueValue = Value;
	}

	private object get_2_BoolToObjectConverter_FalseValue(object instance)
	{
		return ((BoolToObjectConverter)instance).FalseValue;
	}

	private void set_2_BoolToObjectConverter_FalseValue(object instance, object Value)
	{
		((BoolToObjectConverter)instance).FalseValue = Value;
	}

	private object get_3_GridLength_Value(object instance)
	{
		return ((GridLength)instance).Value;
	}

	private object get_4_GridLength_GridUnitType(object instance)
	{
		return ((GridLength)instance).GridUnitType;
	}

	private object get_5_GridLength_IsAbsolute(object instance)
	{
		return ((GridLength)instance).IsAbsolute;
	}

	private object get_6_GridLength_IsAuto(object instance)
	{
		return ((GridLength)instance).IsAuto;
	}

	private object get_7_GridLength_IsStar(object instance)
	{
		return ((GridLength)instance).IsStar;
	}

	private object get_8_Thickness_Left(object instance)
	{
		return ((Thickness)instance).Left;
	}

	private void set_8_Thickness_Left(object instance, object Value)
	{
		Thickness thickness = (Thickness)instance;
		thickness.Left = (double)Value;
	}

	private object get_9_Thickness_Top(object instance)
	{
		return ((Thickness)instance).Top;
	}

	private void set_9_Thickness_Top(object instance, object Value)
	{
		Thickness thickness = (Thickness)instance;
		thickness.Top = (double)Value;
	}

	private object get_10_Thickness_Right(object instance)
	{
		return ((Thickness)instance).Right;
	}

	private void set_10_Thickness_Right(object instance, object Value)
	{
		Thickness thickness = (Thickness)instance;
		thickness.Right = (double)Value;
	}

	private object get_11_Thickness_Bottom(object instance)
	{
		return ((Thickness)instance).Bottom;
	}

	private void set_11_Thickness_Bottom(object instance, object Value)
	{
		Thickness thickness = (Thickness)instance;
		thickness.Bottom = (double)Value;
	}

	private object get_12_AppBarHyperLinkButton_DynamicOverflowOrder(object instance)
	{
		return ((AppBarHyperLinkButton)instance).DynamicOverflowOrder;
	}

	private void set_12_AppBarHyperLinkButton_DynamicOverflowOrder(object instance, object Value)
	{
		((AppBarHyperLinkButton)instance).DynamicOverflowOrder = (int)Value;
	}

	private object get_13_AppBarHyperLinkButton_IsCompact(object instance)
	{
		return ((AppBarHyperLinkButton)instance).IsCompact;
	}

	private void set_13_AppBarHyperLinkButton_IsCompact(object instance, object Value)
	{
		((AppBarHyperLinkButton)instance).IsCompact = (bool)Value;
	}

	private object get_14_AppBarHyperLinkButton_IsInOverflow(object instance)
	{
		return ((AppBarHyperLinkButton)instance).IsInOverflow;
	}

	private void set_14_AppBarHyperLinkButton_IsInOverflow(object instance, object Value)
	{
		((AppBarHyperLinkButton)instance).IsInOverflow = (bool)Value;
	}

	private object get_15_AppBarInfoButton_Icon(object instance)
	{
		return ((AppBarInfoButton)instance).Icon;
	}

	private void set_15_AppBarInfoButton_Icon(object instance, object Value)
	{
		((AppBarInfoButton)instance).Icon = (FontIcon)Value;
	}

	private object get_16_AppBarInfoButton_Label(object instance)
	{
		return ((AppBarInfoButton)instance).Label;
	}

	private void set_16_AppBarInfoButton_Label(object instance, object Value)
	{
		((AppBarInfoButton)instance).Label = (string)Value;
	}

	private object get_17_AppBarInfoButton_DisabledHelpText(object instance)
	{
		return ((AppBarInfoButton)instance).DisabledHelpText;
	}

	private void set_17_AppBarInfoButton_DisabledHelpText(object instance, object Value)
	{
		((AppBarInfoButton)instance).DisabledHelpText = (string)Value;
	}

	private object get_18_AppBarInfoButton_DynamicOverflowOrder(object instance)
	{
		return ((AppBarInfoButton)instance).DynamicOverflowOrder;
	}

	private void set_18_AppBarInfoButton_DynamicOverflowOrder(object instance, object Value)
	{
		((AppBarInfoButton)instance).DynamicOverflowOrder = (int)Value;
	}

	private object get_19_AppBarInfoButton_IsCompact(object instance)
	{
		return ((AppBarInfoButton)instance).IsCompact;
	}

	private void set_19_AppBarInfoButton_IsCompact(object instance, object Value)
	{
		((AppBarInfoButton)instance).IsCompact = (bool)Value;
	}

	private object get_20_AppBarInfoButton_IsInOverflow(object instance)
	{
		return ((AppBarInfoButton)instance).IsInOverflow;
	}

	private object get_21_AppBarToggleSwitch_Label(object instance)
	{
		return ((AppBarToggleSwitch)instance).Label;
	}

	private void set_21_AppBarToggleSwitch_Label(object instance, object Value)
	{
		((AppBarToggleSwitch)instance).Label = (string)Value;
	}

	private object get_22_AppBarToggleSwitch_Icon(object instance)
	{
		return ((AppBarToggleSwitch)instance).Icon;
	}

	private void set_22_AppBarToggleSwitch_Icon(object instance, object Value)
	{
		((AppBarToggleSwitch)instance).Icon = (Symbol)Value;
	}

	private object get_23_AppBarToggleSwitch_DisabledHelpText(object instance)
	{
		return ((AppBarToggleSwitch)instance).DisabledHelpText;
	}

	private void set_23_AppBarToggleSwitch_DisabledHelpText(object instance, object Value)
	{
		((AppBarToggleSwitch)instance).DisabledHelpText = (string)Value;
	}

	private object get_24_AppBarToggleSwitch_AllowToggle(object instance)
	{
		return ((AppBarToggleSwitch)instance).AllowToggle;
	}

	private void set_24_AppBarToggleSwitch_AllowToggle(object instance, object Value)
	{
		((AppBarToggleSwitch)instance).AllowToggle = (bool)Value;
	}

	private object get_25_AppBarToggleSwitch_IsOn(object instance)
	{
		return ((AppBarToggleSwitch)instance).IsOn;
	}

	private void set_25_AppBarToggleSwitch_IsOn(object instance, object Value)
	{
		((AppBarToggleSwitch)instance).IsOn = (bool)Value;
	}

	private object get_26_SettingsExpander_Content(object instance)
	{
		return ((SettingsExpander)instance).Content;
	}

	private void set_26_SettingsExpander_Content(object instance, object Value)
	{
		((SettingsExpander)instance).Content = Value;
	}

	private object get_27_SettingsExpander_Header(object instance)
	{
		return ((SettingsExpander)instance).Header;
	}

	private void set_27_SettingsExpander_Header(object instance, object Value)
	{
		((SettingsExpander)instance).Header = Value;
	}

	private object get_28_SettingsExpander_HeaderIcon(object instance)
	{
		return ((SettingsExpander)instance).HeaderIcon;
	}

	private void set_28_SettingsExpander_HeaderIcon(object instance, object Value)
	{
		((SettingsExpander)instance).HeaderIcon = (IconElement)Value;
	}

	private object get_29_SettingsExpander_Items(object instance)
	{
		return ((SettingsExpander)instance).Items;
	}

	private void set_29_SettingsExpander_Items(object instance, object Value)
	{
		((SettingsExpander)instance).Items = (IList<object>)Value;
	}

	private object get_30_SettingsExpander_ItemsSource(object instance)
	{
		return ((SettingsExpander)instance).ItemsSource;
	}

	private void set_30_SettingsExpander_ItemsSource(object instance, object Value)
	{
		((SettingsExpander)instance).ItemsSource = Value;
	}

	private object get_31_SettingsExpander_ItemTemplate(object instance)
	{
		return ((SettingsExpander)instance).ItemTemplate;
	}

	private void set_31_SettingsExpander_ItemTemplate(object instance, object Value)
	{
		((SettingsExpander)instance).ItemTemplate = Value;
	}

	private object get_32_SettingsExpander_ItemContainerStyleSelector(object instance)
	{
		return ((SettingsExpander)instance).ItemContainerStyleSelector;
	}

	private void set_32_SettingsExpander_ItemContainerStyleSelector(object instance, object Value)
	{
		((SettingsExpander)instance).ItemContainerStyleSelector = (StyleSelector)Value;
	}

	private object get_33_SettingsExpander_Description(object instance)
	{
		return ((SettingsExpander)instance).Description;
	}

	private void set_33_SettingsExpander_Description(object instance, object Value)
	{
		((SettingsExpander)instance).Description = Value;
	}

	private object get_34_SettingsExpander_ItemsHeader(object instance)
	{
		return ((SettingsExpander)instance).ItemsHeader;
	}

	private void set_34_SettingsExpander_ItemsHeader(object instance, object Value)
	{
		((SettingsExpander)instance).ItemsHeader = (UIElement)Value;
	}

	private object get_35_SettingsExpander_ItemsFooter(object instance)
	{
		return ((SettingsExpander)instance).ItemsFooter;
	}

	private void set_35_SettingsExpander_ItemsFooter(object instance, object Value)
	{
		((SettingsExpander)instance).ItemsFooter = (UIElement)Value;
	}

	private object get_36_SettingsExpander_IsExpanded(object instance)
	{
		return ((SettingsExpander)instance).IsExpanded;
	}

	private void set_36_SettingsExpander_IsExpanded(object instance, object Value)
	{
		((SettingsExpander)instance).IsExpanded = (bool)Value;
	}

	private object get_37_SymbolIconExtension_Symbol(object instance)
	{
		return ((SymbolIconExtension)instance).Symbol;
	}

	private void set_37_SymbolIconExtension_Symbol(object instance, object Value)
	{
		((SymbolIconExtension)instance).Symbol = (Symbol)Value;
	}

	private object get_38_TextIconExtension_FontSize(object instance)
	{
		return ((TextIconExtension)instance).FontSize;
	}

	private void set_38_TextIconExtension_FontSize(object instance, object Value)
	{
		((TextIconExtension)instance).FontSize = (double)Value;
	}

	private object get_39_TextIconExtension_FontWeight(object instance)
	{
		return ((TextIconExtension)instance).FontWeight;
	}

	private void set_39_TextIconExtension_FontWeight(object instance, object Value)
	{
		((TextIconExtension)instance).FontWeight = (FontWeight)Value;
	}

	private object get_40_TextIconExtension_FontStyle(object instance)
	{
		return ((TextIconExtension)instance).FontStyle;
	}

	private void set_40_TextIconExtension_FontStyle(object instance, object Value)
	{
		((TextIconExtension)instance).FontStyle = (FontStyle)Value;
	}

	private object get_41_TextIconExtension_Foreground(object instance)
	{
		return ((TextIconExtension)instance).Foreground;
	}

	private void set_41_TextIconExtension_Foreground(object instance, object Value)
	{
		((TextIconExtension)instance).Foreground = (Brush)Value;
	}

	private object get_42_TextIconExtension_IsTextScaleFactorEnabled(object instance)
	{
		return ((TextIconExtension)instance).IsTextScaleFactorEnabled;
	}

	private void set_42_TextIconExtension_IsTextScaleFactorEnabled(object instance, object Value)
	{
		((TextIconExtension)instance).IsTextScaleFactorEnabled = (bool)Value;
	}

	private object get_43_TextIconExtension_MirroredWhenRightToLeft(object instance)
	{
		return ((TextIconExtension)instance).MirroredWhenRightToLeft;
	}

	private void set_43_TextIconExtension_MirroredWhenRightToLeft(object instance, object Value)
	{
		((TextIconExtension)instance).MirroredWhenRightToLeft = (bool)Value;
	}

	private object get_44_ResourcesExtension_Key(object instance)
	{
		return ((ResourcesExtension)instance).Key;
	}

	private void set_44_ResourcesExtension_Key(object instance, object Value)
	{
		((ResourcesExtension)instance).Key = (ResourcesExtension.KeyEnum)Value;
	}

	private object get_45_ResourcesExtension_Converter(object instance)
	{
		return ((ResourcesExtension)instance).Converter;
	}

	private void set_45_ResourcesExtension_Converter(object instance, object Value)
	{
		((ResourcesExtension)instance).Converter = (IValueConverter)Value;
	}

	private object get_46_ResourcesExtension_ConverterParameter(object instance)
	{
		return ((ResourcesExtension)instance).ConverterParameter;
	}

	private void set_46_ResourcesExtension_ConverterParameter(object instance, object Value)
	{
		((ResourcesExtension)instance).ConverterParameter = Value;
	}

	private object get_47_SettingsCard_ContentAlignment(object instance)
	{
		return ((SettingsCard)instance).ContentAlignment;
	}

	private void set_47_SettingsCard_ContentAlignment(object instance, object Value)
	{
		((SettingsCard)instance).ContentAlignment = (ContentAlignment)Value;
	}

	private object get_48_SettingsCard_Header(object instance)
	{
		return ((SettingsCard)instance).Header;
	}

	private void set_48_SettingsCard_Header(object instance, object Value)
	{
		((SettingsCard)instance).Header = Value;
	}

	private object get_49_SettingsCard_Description(object instance)
	{
		return ((SettingsCard)instance).Description;
	}

	private void set_49_SettingsCard_Description(object instance, object Value)
	{
		((SettingsCard)instance).Description = Value;
	}

	private object get_50_SettingsCard_HeaderIcon(object instance)
	{
		return ((SettingsCard)instance).HeaderIcon;
	}

	private void set_50_SettingsCard_HeaderIcon(object instance, object Value)
	{
		((SettingsCard)instance).HeaderIcon = (IconElement)Value;
	}

	private object get_51_SettingsCard_ActionIcon(object instance)
	{
		return ((SettingsCard)instance).ActionIcon;
	}

	private void set_51_SettingsCard_ActionIcon(object instance, object Value)
	{
		((SettingsCard)instance).ActionIcon = (IconElement)Value;
	}

	private object get_52_SettingsCard_ActionIconToolTip(object instance)
	{
		return ((SettingsCard)instance).ActionIconToolTip;
	}

	private void set_52_SettingsCard_ActionIconToolTip(object instance, object Value)
	{
		((SettingsCard)instance).ActionIconToolTip = (string)Value;
	}

	private object get_53_SettingsCard_IsClickEnabled(object instance)
	{
		return ((SettingsCard)instance).IsClickEnabled;
	}

	private void set_53_SettingsCard_IsClickEnabled(object instance, object Value)
	{
		((SettingsCard)instance).IsClickEnabled = (bool)Value;
	}

	private object get_54_SettingsCard_IsActionIconVisible(object instance)
	{
		return ((SettingsCard)instance).IsActionIconVisible;
	}

	private void set_54_SettingsCard_IsActionIconVisible(object instance, object Value)
	{
		((SettingsCard)instance).IsActionIconVisible = (bool)Value;
	}

	private object get_55_MappedFolderCard_MappedFolder(object instance)
	{
		return ((MappedFolderCard)instance).MappedFolder;
	}

	private void set_55_MappedFolderCard_MappedFolder(object instance, object Value)
	{
		((MappedFolderCard)instance).MappedFolder = (MappedFolder)Value;
	}

	private object get_56_MappedFolderCard_DeleteCommand(object instance)
	{
		return ((MappedFolderCard)instance).DeleteCommand;
	}

	private void set_56_MappedFolderCard_DeleteCommand(object instance, object Value)
	{
		((MappedFolderCard)instance).DeleteCommand = (IRelayCommand)Value;
	}

	private object get_57_MappedFolderCard_AllowWrite(object instance)
	{
		return ((MappedFolderCard)instance).AllowWrite;
	}

	private void set_57_MappedFolderCard_AllowWrite(object instance, object Value)
	{
		((MappedFolderCard)instance).AllowWrite = (bool)Value;
	}

	private object get_58_Interaction_Behaviors(object instance)
	{
		return Interaction.GetBehaviors((DependencyObject)instance);
	}

	private void set_58_Interaction_Behaviors(object instance, object Value)
	{
		Interaction.SetBehaviors((DependencyObject)instance, (BehaviorCollection)Value);
	}

	private object get_59_Trigger_Actions(object instance)
	{
		return ((Trigger)instance).Actions;
	}

	private object get_60_EventTriggerBehavior_EventName(object instance)
	{
		return ((EventTriggerBehavior)instance).EventName;
	}

	private void set_60_EventTriggerBehavior_EventName(object instance, object Value)
	{
		((EventTriggerBehavior)instance).EventName = (string)Value;
	}

	private object get_61_EventTriggerBehavior_SourceObject(object instance)
	{
		return ((EventTriggerBehavior)instance).SourceObject;
	}

	private void set_61_EventTriggerBehavior_SourceObject(object instance, object Value)
	{
		((EventTriggerBehavior)instance).SourceObject = Value;
	}

	private object get_62_Behavior_AssociatedObject(object instance)
	{
		return ((Behavior)instance).AssociatedObject;
	}

	private object get_63_InvokeCommandAction_Command(object instance)
	{
		return ((InvokeCommandAction)instance).Command;
	}

	private void set_63_InvokeCommandAction_Command(object instance, object Value)
	{
		((InvokeCommandAction)instance).Command = (ICommand)Value;
	}

	private object get_64_InvokeCommandAction_CommandParameter(object instance)
	{
		return ((InvokeCommandAction)instance).CommandParameter;
	}

	private void set_64_InvokeCommandAction_CommandParameter(object instance, object Value)
	{
		((InvokeCommandAction)instance).CommandParameter = Value;
	}

	private object get_65_InvokeCommandAction_InputConverter(object instance)
	{
		return ((InvokeCommandAction)instance).InputConverter;
	}

	private void set_65_InvokeCommandAction_InputConverter(object instance, object Value)
	{
		((InvokeCommandAction)instance).InputConverter = (IValueConverter)Value;
	}

	private object get_66_InvokeCommandAction_InputConverterParameter(object instance)
	{
		return ((InvokeCommandAction)instance).InputConverterParameter;
	}

	private void set_66_InvokeCommandAction_InputConverterParameter(object instance, object Value)
	{
		((InvokeCommandAction)instance).InputConverterParameter = Value;
	}

	private object get_67_InvokeCommandAction_InputConverterLanguage(object instance)
	{
		return ((InvokeCommandAction)instance).InputConverterLanguage;
	}

	private void set_67_InvokeCommandAction_InputConverterLanguage(object instance, object Value)
	{
		((InvokeCommandAction)instance).InputConverterLanguage = (string)Value;
	}

	private object get_68_KeyDownTriggerBehavior_Key(object instance)
	{
		return ((KeyDownTriggerBehavior)instance).Key;
	}

	private void set_68_KeyDownTriggerBehavior_Key(object instance, object Value)
	{
		((KeyDownTriggerBehavior)instance).Key = (VirtualKey)Value;
	}

	private object get_69_Trigger_AssociatedObject(object instance)
	{
		return ((Trigger<FrameworkElement>)instance).AssociatedObject;
	}

	private object get_70_ProfileCard_Recipe(object instance)
	{
		return ((ProfileCard)instance).Recipe;
	}

	private void set_70_ProfileCard_Recipe(object instance, object Value)
	{
		((ProfileCard)instance).Recipe = (RecipeWrapper)Value;
	}

	private object get_71_ProfileCard_ViewModel(object instance)
	{
		return ((ProfileCard)instance).ViewModel;
	}

	private object get_72_WarningContentDialog_Message(object instance)
	{
		return ((WarningContentDialog)instance).Message;
	}

	private void set_72_WarningContentDialog_Message(object instance, object Value)
	{
		((WarningContentDialog)instance).Message = (string)Value;
	}

	private object get_73_ImageIcon_Source(object instance)
	{
		return ((ImageIcon)instance).Source;
	}

	private void set_73_ImageIcon_Source(object instance, object Value)
	{
		((ImageIcon)instance).Source = (ImageSource)Value;
	}

	private object get_74_AboutPage_Version(object instance)
	{
		return ((AboutPage)instance).Version;
	}

	private object get_75_ItemsRepeater_ItemTemplate(object instance)
	{
		return ((ItemsRepeater)instance).ItemTemplate;
	}

	private void set_75_ItemsRepeater_ItemTemplate(object instance, object Value)
	{
		((ItemsRepeater)instance).ItemTemplate = Value;
	}

	private object get_76_ItemsRepeater_ItemsSource(object instance)
	{
		return ((ItemsRepeater)instance).ItemsSource;
	}

	private void set_76_ItemsRepeater_ItemsSource(object instance, object Value)
	{
		((ItemsRepeater)instance).ItemsSource = Value;
	}

	private object get_77_ItemsRepeater_Layout(object instance)
	{
		return ((ItemsRepeater)instance).Layout;
	}

	private void set_77_ItemsRepeater_Layout(object instance, object Value)
	{
		((ItemsRepeater)instance).Layout = (Layout)Value;
	}

	private object get_78_ItemsRepeater_Background(object instance)
	{
		return ((ItemsRepeater)instance).Background;
	}

	private void set_78_ItemsRepeater_Background(object instance, object Value)
	{
		((ItemsRepeater)instance).Background = (Brush)Value;
	}

	private object get_79_ItemsRepeater_HorizontalCacheLength(object instance)
	{
		return ((ItemsRepeater)instance).HorizontalCacheLength;
	}

	private void set_79_ItemsRepeater_HorizontalCacheLength(object instance, object Value)
	{
		((ItemsRepeater)instance).HorizontalCacheLength = (double)Value;
	}

	private object get_80_ItemsRepeater_ItemTransitionProvider(object instance)
	{
		return ((ItemsRepeater)instance).ItemTransitionProvider;
	}

	private void set_80_ItemsRepeater_ItemTransitionProvider(object instance, object Value)
	{
		((ItemsRepeater)instance).ItemTransitionProvider = (ItemCollectionTransitionProvider)Value;
	}

	private object get_81_ItemsRepeater_ItemsSourceView(object instance)
	{
		return ((ItemsRepeater)instance).ItemsSourceView;
	}

	private object get_82_ItemsRepeater_VerticalCacheLength(object instance)
	{
		return ((ItemsRepeater)instance).VerticalCacheLength;
	}

	private void set_82_ItemsRepeater_VerticalCacheLength(object instance, object Value)
	{
		((ItemsRepeater)instance).VerticalCacheLength = (double)Value;
	}

	private object get_83_ProgressRing_IsActive(object instance)
	{
		return ((ProgressRing)instance).IsActive;
	}

	private void set_83_ProgressRing_IsActive(object instance, object Value)
	{
		((ProgressRing)instance).IsActive = (bool)Value;
	}

	private object get_84_ProgressRing_IsIndeterminate(object instance)
	{
		return ((ProgressRing)instance).IsIndeterminate;
	}

	private void set_84_ProgressRing_IsIndeterminate(object instance, object Value)
	{
		((ProgressRing)instance).IsIndeterminate = (bool)Value;
	}

	private object get_85_ProgressRing_Maximum(object instance)
	{
		return ((ProgressRing)instance).Maximum;
	}

	private void set_85_ProgressRing_Maximum(object instance, object Value)
	{
		((ProgressRing)instance).Maximum = (double)Value;
	}

	private object get_86_ProgressRing_Minimum(object instance)
	{
		return ((ProgressRing)instance).Minimum;
	}

	private void set_86_ProgressRing_Minimum(object instance, object Value)
	{
		((ProgressRing)instance).Minimum = (double)Value;
	}

	private object get_87_ProgressRing_TemplateSettings(object instance)
	{
		return ((ProgressRing)instance).TemplateSettings;
	}

	private object get_88_ProgressRing_Value(object instance)
	{
		return ((ProgressRing)instance).Value;
	}

	private void set_88_ProgressRing_Value(object instance, object Value)
	{
		((ProgressRing)instance).Value = (double)Value;
	}

	private object get_89_StackLayout_Orientation(object instance)
	{
		return ((StackLayout)instance).Orientation;
	}

	private void set_89_StackLayout_Orientation(object instance, object Value)
	{
		((StackLayout)instance).Orientation = (Orientation)Value;
	}

	private object get_90_StackLayout_Spacing(object instance)
	{
		return ((StackLayout)instance).Spacing;
	}

	private void set_90_StackLayout_Spacing(object instance, object Value)
	{
		((StackLayout)instance).Spacing = (double)Value;
	}

	private object get_91_Layout_IndexBasedLayoutOrientation(object instance)
	{
		return ((Layout)instance).IndexBasedLayoutOrientation;
	}

	private object get_92_AllProfilesPage_ViewModel(object instance)
	{
		return ((AllProfilesPage)instance).ViewModel;
	}

	private object get_93_BreadcrumbBar_ItemTemplate(object instance)
	{
		return ((BreadcrumbBar)instance).ItemTemplate;
	}

	private void set_93_BreadcrumbBar_ItemTemplate(object instance, object Value)
	{
		((BreadcrumbBar)instance).ItemTemplate = Value;
	}

	private object get_94_BreadcrumbBar_ItemsSource(object instance)
	{
		return ((BreadcrumbBar)instance).ItemsSource;
	}

	private void set_94_BreadcrumbBar_ItemsSource(object instance, object Value)
	{
		((BreadcrumbBar)instance).ItemsSource = Value;
	}

	private object get_95_HomePage_ViewModel(object instance)
	{
		return ((HomePage)instance).ViewModel;
	}

	private object get_96_FontIconExtension_Glyph(object instance)
	{
		return ((FontIconExtension)instance).Glyph;
	}

	private void set_96_FontIconExtension_Glyph(object instance, object Value)
	{
		((FontIconExtension)instance).Glyph = (string)Value;
	}

	private object get_97_FontIconExtension_FontFamily(object instance)
	{
		return ((FontIconExtension)instance).FontFamily;
	}

	private void set_97_FontIconExtension_FontFamily(object instance, object Value)
	{
		((FontIconExtension)instance).FontFamily = (FontFamily)Value;
	}

	private object get_98_NumberBox_Minimum(object instance)
	{
		return ((NumberBox)instance).Minimum;
	}

	private void set_98_NumberBox_Minimum(object instance, object Value)
	{
		((NumberBox)instance).Minimum = (double)Value;
	}

	private object get_99_NumberBox_Maximum(object instance)
	{
		return ((NumberBox)instance).Maximum;
	}

	private void set_99_NumberBox_Maximum(object instance, object Value)
	{
		((NumberBox)instance).Maximum = (double)Value;
	}

	private object get_100_NumberBox_SmallChange(object instance)
	{
		return ((NumberBox)instance).SmallChange;
	}

	private void set_100_NumberBox_SmallChange(object instance, object Value)
	{
		((NumberBox)instance).SmallChange = (double)Value;
	}

	private object get_101_NumberBox_LargeChange(object instance)
	{
		return ((NumberBox)instance).LargeChange;
	}

	private void set_101_NumberBox_LargeChange(object instance, object Value)
	{
		((NumberBox)instance).LargeChange = (double)Value;
	}

	private object get_102_NumberBox_Value(object instance)
	{
		return ((NumberBox)instance).Value;
	}

	private void set_102_NumberBox_Value(object instance, object Value)
	{
		((NumberBox)instance).Value = (double)Value;
	}

	private object get_103_NumberBox_AcceptsExpression(object instance)
	{
		return ((NumberBox)instance).AcceptsExpression;
	}

	private void set_103_NumberBox_AcceptsExpression(object instance, object Value)
	{
		((NumberBox)instance).AcceptsExpression = (bool)Value;
	}

	private object get_104_NumberBox_Description(object instance)
	{
		return ((NumberBox)instance).Description;
	}

	private void set_104_NumberBox_Description(object instance, object Value)
	{
		((NumberBox)instance).Description = Value;
	}

	private object get_105_NumberBox_Header(object instance)
	{
		return ((NumberBox)instance).Header;
	}

	private void set_105_NumberBox_Header(object instance, object Value)
	{
		((NumberBox)instance).Header = Value;
	}

	private object get_106_NumberBox_HeaderTemplate(object instance)
	{
		return ((NumberBox)instance).HeaderTemplate;
	}

	private void set_106_NumberBox_HeaderTemplate(object instance, object Value)
	{
		((NumberBox)instance).HeaderTemplate = (DataTemplate)Value;
	}

	private object get_107_NumberBox_IsWrapEnabled(object instance)
	{
		return ((NumberBox)instance).IsWrapEnabled;
	}

	private void set_107_NumberBox_IsWrapEnabled(object instance, object Value)
	{
		((NumberBox)instance).IsWrapEnabled = (bool)Value;
	}

	private object get_108_NumberBox_NumberFormatter(object instance)
	{
		return ((NumberBox)instance).NumberFormatter;
	}

	private void set_108_NumberBox_NumberFormatter(object instance, object Value)
	{
		((NumberBox)instance).NumberFormatter = (INumberFormatter2)Value;
	}

	private object get_109_NumberBox_PlaceholderText(object instance)
	{
		return ((NumberBox)instance).PlaceholderText;
	}

	private void set_109_NumberBox_PlaceholderText(object instance, object Value)
	{
		((NumberBox)instance).PlaceholderText = (string)Value;
	}

	private object get_110_NumberBox_PreventKeyboardDisplayOnProgrammaticFocus(object instance)
	{
		return ((NumberBox)instance).PreventKeyboardDisplayOnProgrammaticFocus;
	}

	private void set_110_NumberBox_PreventKeyboardDisplayOnProgrammaticFocus(object instance, object Value)
	{
		((NumberBox)instance).PreventKeyboardDisplayOnProgrammaticFocus = (bool)Value;
	}

	private object get_111_NumberBox_SelectionFlyout(object instance)
	{
		return ((NumberBox)instance).SelectionFlyout;
	}

	private void set_111_NumberBox_SelectionFlyout(object instance, object Value)
	{
		((NumberBox)instance).SelectionFlyout = (FlyoutBase)Value;
	}

	private object get_112_NumberBox_SelectionHighlightColor(object instance)
	{
		return ((NumberBox)instance).SelectionHighlightColor;
	}

	private void set_112_NumberBox_SelectionHighlightColor(object instance, object Value)
	{
		((NumberBox)instance).SelectionHighlightColor = (SolidColorBrush)Value;
	}

	private object get_113_NumberBox_SpinButtonPlacementMode(object instance)
	{
		return ((NumberBox)instance).SpinButtonPlacementMode;
	}

	private void set_113_NumberBox_SpinButtonPlacementMode(object instance, object Value)
	{
		((NumberBox)instance).SpinButtonPlacementMode = (NumberBoxSpinButtonPlacementMode)Value;
	}

	private object get_114_NumberBox_Text(object instance)
	{
		return ((NumberBox)instance).Text;
	}

	private void set_114_NumberBox_Text(object instance, object Value)
	{
		((NumberBox)instance).Text = (string)Value;
	}

	private object get_115_NumberBox_TextReadingOrder(object instance)
	{
		return ((NumberBox)instance).TextReadingOrder;
	}

	private void set_115_NumberBox_TextReadingOrder(object instance, object Value)
	{
		((NumberBox)instance).TextReadingOrder = (TextReadingOrder)Value;
	}

	private object get_116_NumberBox_ValidationMode(object instance)
	{
		return ((NumberBox)instance).ValidationMode;
	}

	private void set_116_NumberBox_ValidationMode(object instance, object Value)
	{
		((NumberBox)instance).ValidationMode = (NumberBoxValidationMode)Value;
	}

	private object get_117_InfoBar_Content(object instance)
	{
		return ((InfoBar)instance).Content;
	}

	private void set_117_InfoBar_Content(object instance, object Value)
	{
		((InfoBar)instance).Content = Value;
	}

	private object get_118_InfoBar_IsOpen(object instance)
	{
		return ((InfoBar)instance).IsOpen;
	}

	private void set_118_InfoBar_IsOpen(object instance, object Value)
	{
		((InfoBar)instance).IsOpen = (bool)Value;
	}

	private object get_119_InfoBar_IsClosable(object instance)
	{
		return ((InfoBar)instance).IsClosable;
	}

	private void set_119_InfoBar_IsClosable(object instance, object Value)
	{
		((InfoBar)instance).IsClosable = (bool)Value;
	}

	private object get_120_InfoBar_Severity(object instance)
	{
		return ((InfoBar)instance).Severity;
	}

	private void set_120_InfoBar_Severity(object instance, object Value)
	{
		((InfoBar)instance).Severity = (InfoBarSeverity)Value;
	}

	private object get_121_InfoBar_Message(object instance)
	{
		return ((InfoBar)instance).Message;
	}

	private void set_121_InfoBar_Message(object instance, object Value)
	{
		((InfoBar)instance).Message = (string)Value;
	}

	private object get_122_InfoBar_ActionButton(object instance)
	{
		return ((InfoBar)instance).ActionButton;
	}

	private void set_122_InfoBar_ActionButton(object instance, object Value)
	{
		((InfoBar)instance).ActionButton = (ButtonBase)Value;
	}

	private object get_123_InfoBar_CloseButtonCommand(object instance)
	{
		return ((InfoBar)instance).CloseButtonCommand;
	}

	private void set_123_InfoBar_CloseButtonCommand(object instance, object Value)
	{
		((InfoBar)instance).CloseButtonCommand = (ICommand)Value;
	}

	private object get_124_InfoBar_CloseButtonCommandParameter(object instance)
	{
		return ((InfoBar)instance).CloseButtonCommandParameter;
	}

	private void set_124_InfoBar_CloseButtonCommandParameter(object instance, object Value)
	{
		((InfoBar)instance).CloseButtonCommandParameter = Value;
	}

	private object get_125_InfoBar_CloseButtonStyle(object instance)
	{
		return ((InfoBar)instance).CloseButtonStyle;
	}

	private void set_125_InfoBar_CloseButtonStyle(object instance, object Value)
	{
		((InfoBar)instance).CloseButtonStyle = (Style)Value;
	}

	private object get_126_InfoBar_ContentTemplate(object instance)
	{
		return ((InfoBar)instance).ContentTemplate;
	}

	private void set_126_InfoBar_ContentTemplate(object instance, object Value)
	{
		((InfoBar)instance).ContentTemplate = (DataTemplate)Value;
	}

	private object get_127_InfoBar_IconSource(object instance)
	{
		return ((InfoBar)instance).IconSource;
	}

	private void set_127_InfoBar_IconSource(object instance, object Value)
	{
		((InfoBar)instance).IconSource = (IconSource)Value;
	}

	private object get_128_InfoBar_IsIconVisible(object instance)
	{
		return ((InfoBar)instance).IsIconVisible;
	}

	private void set_128_InfoBar_IsIconVisible(object instance, object Value)
	{
		((InfoBar)instance).IsIconVisible = (bool)Value;
	}

	private object get_129_InfoBar_TemplateSettings(object instance)
	{
		return ((InfoBar)instance).TemplateSettings;
	}

	private object get_130_InfoBar_Title(object instance)
	{
		return ((InfoBar)instance).Title;
	}

	private void set_130_InfoBar_Title(object instance, object Value)
	{
		((InfoBar)instance).Title = (string)Value;
	}

	private object get_131_ProfilePage_ViewModel(object instance)
	{
		return ((ProfilePage)instance).ViewModel;
	}

	private object get_132_ProfilePage_BreadcrumbService(object instance)
	{
		return ((ProfilePage)instance).BreadcrumbService;
	}

	private object get_133_CommandBarFlyout_PrimaryCommands(object instance)
	{
		return ((CommandBarFlyout)instance).PrimaryCommands;
	}

	private object get_134_CommandBarFlyout_SecondaryCommands(object instance)
	{
		return ((CommandBarFlyout)instance).SecondaryCommands;
	}

	private object get_135_CommandBarFlyout_AlwaysExpanded(object instance)
	{
		return ((CommandBarFlyout)instance).AlwaysExpanded;
	}

	private void set_135_CommandBarFlyout_AlwaysExpanded(object instance, object Value)
	{
		((CommandBarFlyout)instance).AlwaysExpanded = (bool)Value;
	}

	private object get_136_TitleBar_Content(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).Content;
	}

	private void set_136_TitleBar_Content(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).Content = (UIElement)Value;
	}

	private object get_137_TitleBar_Title(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).Title;
	}

	private void set_137_TitleBar_Title(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).Title = (string)Value;
	}

	private object get_138_TitleBar_IconSource(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).IconSource;
	}

	private void set_138_TitleBar_IconSource(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).IconSource = (IconSource)Value;
	}

	private object get_139_TitleBar_IsBackButtonEnabled(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).IsBackButtonEnabled;
	}

	private void set_139_TitleBar_IsBackButtonEnabled(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).IsBackButtonEnabled = (bool)Value;
	}

	private object get_140_TitleBar_IsBackButtonVisible(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).IsBackButtonVisible;
	}

	private void set_140_TitleBar_IsBackButtonVisible(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).IsBackButtonVisible = (bool)Value;
	}

	private object get_141_TitleBar_IsPaneToggleButtonVisible(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).IsPaneToggleButtonVisible;
	}

	private void set_141_TitleBar_IsPaneToggleButtonVisible(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).IsPaneToggleButtonVisible = (bool)Value;
	}

	private object get_142_TitleBar_LeftHeader(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).LeftHeader;
	}

	private void set_142_TitleBar_LeftHeader(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).LeftHeader = (UIElement)Value;
	}

	private object get_143_TitleBar_RightHeader(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).RightHeader;
	}

	private void set_143_TitleBar_RightHeader(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).RightHeader = (UIElement)Value;
	}

	private object get_144_TitleBar_Subtitle(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).Subtitle;
	}

	private void set_144_TitleBar_Subtitle(object instance, object Value)
	{
		((Microsoft.UI.Xaml.Controls.TitleBar)instance).Subtitle = (string)Value;
	}

	private object get_145_TitleBar_TemplateSettings(object instance)
	{
		return ((Microsoft.UI.Xaml.Controls.TitleBar)instance).TemplateSettings;
	}

	private object get_146_NavigationView_IsBackButtonVisible(object instance)
	{
		return ((NavigationView)instance).IsBackButtonVisible;
	}

	private void set_146_NavigationView_IsBackButtonVisible(object instance, object Value)
	{
		((NavigationView)instance).IsBackButtonVisible = (NavigationViewBackButtonVisible)Value;
	}

	private object get_147_NavigationView_IsSettingsVisible(object instance)
	{
		return ((NavigationView)instance).IsSettingsVisible;
	}

	private void set_147_NavigationView_IsSettingsVisible(object instance, object Value)
	{
		((NavigationView)instance).IsSettingsVisible = (bool)Value;
	}

	private object get_148_NavigationView_CompactModeThresholdWidth(object instance)
	{
		return ((NavigationView)instance).CompactModeThresholdWidth;
	}

	private void set_148_NavigationView_CompactModeThresholdWidth(object instance, object Value)
	{
		((NavigationView)instance).CompactModeThresholdWidth = (double)Value;
	}

	private object get_149_NavigationView_CompactPaneLength(object instance)
	{
		return ((NavigationView)instance).CompactPaneLength;
	}

	private void set_149_NavigationView_CompactPaneLength(object instance, object Value)
	{
		((NavigationView)instance).CompactPaneLength = (double)Value;
	}

	private object get_150_NavigationView_SelectedItem(object instance)
	{
		return ((NavigationView)instance).SelectedItem;
	}

	private void set_150_NavigationView_SelectedItem(object instance, object Value)
	{
		((NavigationView)instance).SelectedItem = Value;
	}

	private object get_151_NavigationView_MenuItems(object instance)
	{
		return ((NavigationView)instance).MenuItems;
	}

	private object get_152_NavigationView_AlwaysShowHeader(object instance)
	{
		return ((NavigationView)instance).AlwaysShowHeader;
	}

	private void set_152_NavigationView_AlwaysShowHeader(object instance, object Value)
	{
		((NavigationView)instance).AlwaysShowHeader = (bool)Value;
	}

	private object get_153_NavigationView_AutoSuggestBox(object instance)
	{
		return ((NavigationView)instance).AutoSuggestBox;
	}

	private void set_153_NavigationView_AutoSuggestBox(object instance, object Value)
	{
		((NavigationView)instance).AutoSuggestBox = (AutoSuggestBox)Value;
	}

	private object get_154_NavigationView_ContentOverlay(object instance)
	{
		return ((NavigationView)instance).ContentOverlay;
	}

	private void set_154_NavigationView_ContentOverlay(object instance, object Value)
	{
		((NavigationView)instance).ContentOverlay = (UIElement)Value;
	}

	private object get_155_NavigationView_DisplayMode(object instance)
	{
		return ((NavigationView)instance).DisplayMode;
	}

	private object get_156_NavigationView_ExpandedModeThresholdWidth(object instance)
	{
		return ((NavigationView)instance).ExpandedModeThresholdWidth;
	}

	private void set_156_NavigationView_ExpandedModeThresholdWidth(object instance, object Value)
	{
		((NavigationView)instance).ExpandedModeThresholdWidth = (double)Value;
	}

	private object get_157_NavigationView_FooterMenuItems(object instance)
	{
		return ((NavigationView)instance).FooterMenuItems;
	}

	private object get_158_NavigationView_FooterMenuItemsSource(object instance)
	{
		return ((NavigationView)instance).FooterMenuItemsSource;
	}

	private void set_158_NavigationView_FooterMenuItemsSource(object instance, object Value)
	{
		((NavigationView)instance).FooterMenuItemsSource = Value;
	}

	private object get_159_NavigationView_Header(object instance)
	{
		return ((NavigationView)instance).Header;
	}

	private void set_159_NavigationView_Header(object instance, object Value)
	{
		((NavigationView)instance).Header = Value;
	}

	private object get_160_NavigationView_HeaderTemplate(object instance)
	{
		return ((NavigationView)instance).HeaderTemplate;
	}

	private void set_160_NavigationView_HeaderTemplate(object instance, object Value)
	{
		((NavigationView)instance).HeaderTemplate = (DataTemplate)Value;
	}

	private object get_161_NavigationView_IsBackEnabled(object instance)
	{
		return ((NavigationView)instance).IsBackEnabled;
	}

	private void set_161_NavigationView_IsBackEnabled(object instance, object Value)
	{
		((NavigationView)instance).IsBackEnabled = (bool)Value;
	}

	private object get_162_NavigationView_IsPaneOpen(object instance)
	{
		return ((NavigationView)instance).IsPaneOpen;
	}

	private void set_162_NavigationView_IsPaneOpen(object instance, object Value)
	{
		((NavigationView)instance).IsPaneOpen = (bool)Value;
	}

	private object get_163_NavigationView_IsPaneToggleButtonVisible(object instance)
	{
		return ((NavigationView)instance).IsPaneToggleButtonVisible;
	}

	private void set_163_NavigationView_IsPaneToggleButtonVisible(object instance, object Value)
	{
		((NavigationView)instance).IsPaneToggleButtonVisible = (bool)Value;
	}

	private object get_164_NavigationView_IsPaneVisible(object instance)
	{
		return ((NavigationView)instance).IsPaneVisible;
	}

	private void set_164_NavigationView_IsPaneVisible(object instance, object Value)
	{
		((NavigationView)instance).IsPaneVisible = (bool)Value;
	}

	private object get_165_NavigationView_IsTitleBarAutoPaddingEnabled(object instance)
	{
		return ((NavigationView)instance).IsTitleBarAutoPaddingEnabled;
	}

	private void set_165_NavigationView_IsTitleBarAutoPaddingEnabled(object instance, object Value)
	{
		((NavigationView)instance).IsTitleBarAutoPaddingEnabled = (bool)Value;
	}

	private object get_166_NavigationView_MenuItemContainerStyle(object instance)
	{
		return ((NavigationView)instance).MenuItemContainerStyle;
	}

	private void set_166_NavigationView_MenuItemContainerStyle(object instance, object Value)
	{
		((NavigationView)instance).MenuItemContainerStyle = (Style)Value;
	}

	private object get_167_NavigationView_MenuItemContainerStyleSelector(object instance)
	{
		return ((NavigationView)instance).MenuItemContainerStyleSelector;
	}

	private void set_167_NavigationView_MenuItemContainerStyleSelector(object instance, object Value)
	{
		((NavigationView)instance).MenuItemContainerStyleSelector = (StyleSelector)Value;
	}

	private object get_168_NavigationView_MenuItemTemplate(object instance)
	{
		return ((NavigationView)instance).MenuItemTemplate;
	}

	private void set_168_NavigationView_MenuItemTemplate(object instance, object Value)
	{
		((NavigationView)instance).MenuItemTemplate = (DataTemplate)Value;
	}

	private object get_169_NavigationView_MenuItemTemplateSelector(object instance)
	{
		return ((NavigationView)instance).MenuItemTemplateSelector;
	}

	private void set_169_NavigationView_MenuItemTemplateSelector(object instance, object Value)
	{
		((NavigationView)instance).MenuItemTemplateSelector = (DataTemplateSelector)Value;
	}

	private object get_170_NavigationView_MenuItemsSource(object instance)
	{
		return ((NavigationView)instance).MenuItemsSource;
	}

	private void set_170_NavigationView_MenuItemsSource(object instance, object Value)
	{
		((NavigationView)instance).MenuItemsSource = Value;
	}

	private object get_171_NavigationView_OpenPaneLength(object instance)
	{
		return ((NavigationView)instance).OpenPaneLength;
	}

	private void set_171_NavigationView_OpenPaneLength(object instance, object Value)
	{
		((NavigationView)instance).OpenPaneLength = (double)Value;
	}

	private object get_172_NavigationView_OverflowLabelMode(object instance)
	{
		return ((NavigationView)instance).OverflowLabelMode;
	}

	private void set_172_NavigationView_OverflowLabelMode(object instance, object Value)
	{
		((NavigationView)instance).OverflowLabelMode = (NavigationViewOverflowLabelMode)Value;
	}

	private object get_173_NavigationView_PaneCustomContent(object instance)
	{
		return ((NavigationView)instance).PaneCustomContent;
	}

	private void set_173_NavigationView_PaneCustomContent(object instance, object Value)
	{
		((NavigationView)instance).PaneCustomContent = (UIElement)Value;
	}

	private object get_174_NavigationView_PaneDisplayMode(object instance)
	{
		return ((NavigationView)instance).PaneDisplayMode;
	}

	private void set_174_NavigationView_PaneDisplayMode(object instance, object Value)
	{
		((NavigationView)instance).PaneDisplayMode = (NavigationViewPaneDisplayMode)Value;
	}

	private object get_175_NavigationView_PaneFooter(object instance)
	{
		return ((NavigationView)instance).PaneFooter;
	}

	private void set_175_NavigationView_PaneFooter(object instance, object Value)
	{
		((NavigationView)instance).PaneFooter = (UIElement)Value;
	}

	private object get_176_NavigationView_PaneHeader(object instance)
	{
		return ((NavigationView)instance).PaneHeader;
	}

	private void set_176_NavigationView_PaneHeader(object instance, object Value)
	{
		((NavigationView)instance).PaneHeader = (UIElement)Value;
	}

	private object get_177_NavigationView_PaneTitle(object instance)
	{
		return ((NavigationView)instance).PaneTitle;
	}

	private void set_177_NavigationView_PaneTitle(object instance, object Value)
	{
		((NavigationView)instance).PaneTitle = (string)Value;
	}

	private object get_178_NavigationView_PaneToggleButtonStyle(object instance)
	{
		return ((NavigationView)instance).PaneToggleButtonStyle;
	}

	private void set_178_NavigationView_PaneToggleButtonStyle(object instance, object Value)
	{
		((NavigationView)instance).PaneToggleButtonStyle = (Style)Value;
	}

	private object get_179_NavigationView_SelectionFollowsFocus(object instance)
	{
		return ((NavigationView)instance).SelectionFollowsFocus;
	}

	private void set_179_NavigationView_SelectionFollowsFocus(object instance, object Value)
	{
		((NavigationView)instance).SelectionFollowsFocus = (NavigationViewSelectionFollowsFocus)Value;
	}

	private object get_180_NavigationView_SettingsItem(object instance)
	{
		return ((NavigationView)instance).SettingsItem;
	}

	private object get_181_NavigationView_ShoulderNavigationEnabled(object instance)
	{
		return ((NavigationView)instance).ShoulderNavigationEnabled;
	}

	private void set_181_NavigationView_ShoulderNavigationEnabled(object instance, object Value)
	{
		((NavigationView)instance).ShoulderNavigationEnabled = (NavigationViewShoulderNavigationEnabled)Value;
	}

	private object get_182_NavigationView_TemplateSettings(object instance)
	{
		return ((NavigationView)instance).TemplateSettings;
	}

	private object get_183_NavigationViewItem_Icon(object instance)
	{
		return ((NavigationViewItem)instance).Icon;
	}

	private void set_183_NavigationViewItem_Icon(object instance, object Value)
	{
		((NavigationViewItem)instance).Icon = (IconElement)Value;
	}

	private object get_184_NavigationViewItem_CompactPaneLength(object instance)
	{
		return ((NavigationViewItem)instance).CompactPaneLength;
	}

	private object get_185_NavigationViewItem_HasUnrealizedChildren(object instance)
	{
		return ((NavigationViewItem)instance).HasUnrealizedChildren;
	}

	private void set_185_NavigationViewItem_HasUnrealizedChildren(object instance, object Value)
	{
		((NavigationViewItem)instance).HasUnrealizedChildren = (bool)Value;
	}

	private object get_186_NavigationViewItem_InfoBadge(object instance)
	{
		return ((NavigationViewItem)instance).InfoBadge;
	}

	private void set_186_NavigationViewItem_InfoBadge(object instance, object Value)
	{
		((NavigationViewItem)instance).InfoBadge = (InfoBadge)Value;
	}

	private object get_187_NavigationViewItem_IsChildSelected(object instance)
	{
		return ((NavigationViewItem)instance).IsChildSelected;
	}

	private void set_187_NavigationViewItem_IsChildSelected(object instance, object Value)
	{
		((NavigationViewItem)instance).IsChildSelected = (bool)Value;
	}

	private object get_188_NavigationViewItem_IsExpanded(object instance)
	{
		return ((NavigationViewItem)instance).IsExpanded;
	}

	private void set_188_NavigationViewItem_IsExpanded(object instance, object Value)
	{
		((NavigationViewItem)instance).IsExpanded = (bool)Value;
	}

	private object get_189_NavigationViewItem_MenuItems(object instance)
	{
		return ((NavigationViewItem)instance).MenuItems;
	}

	private object get_190_NavigationViewItem_MenuItemsSource(object instance)
	{
		return ((NavigationViewItem)instance).MenuItemsSource;
	}

	private void set_190_NavigationViewItem_MenuItemsSource(object instance, object Value)
	{
		((NavigationViewItem)instance).MenuItemsSource = Value;
	}

	private object get_191_NavigationViewItem_SelectsOnInvoked(object instance)
	{
		return ((NavigationViewItem)instance).SelectsOnInvoked;
	}

	private void set_191_NavigationViewItem_SelectsOnInvoked(object instance, object Value)
	{
		((NavigationViewItem)instance).SelectsOnInvoked = (bool)Value;
	}

	private object get_192_NavigationViewItemBase_IsSelected(object instance)
	{
		return ((NavigationViewItemBase)instance).IsSelected;
	}

	private void set_192_NavigationViewItemBase_IsSelected(object instance, object Value)
	{
		((NavigationViewItemBase)instance).IsSelected = (bool)Value;
	}

	private object get_193_ImageIconSource_ImageSource(object instance)
	{
		return ((ImageIconSource)instance).ImageSource;
	}

	private void set_193_ImageIconSource_ImageSource(object instance, object Value)
	{
		((ImageIconSource)instance).ImageSource = (ImageSource)Value;
	}

	private object get_194_SandboxManagerPage_Window(object instance)
	{
		return ((SandboxManagerPage)instance).Window;
	}

	private object get_195_WindowEx_WindowContent(object instance)
	{
		return ((WindowEx)instance).WindowContent;
	}

	private void set_195_WindowEx_WindowContent(object instance, object Value)
	{
		((WindowEx)instance).WindowContent = Value;
	}

	private object get_196_WindowEx_Title(object instance)
	{
		return ((WindowEx)instance).Title;
	}

	private void set_196_WindowEx_Title(object instance, object Value)
	{
		((WindowEx)instance).Title = (string)Value;
	}

	private object get_197_WindowEx_MinWidth(object instance)
	{
		return ((WindowEx)instance).MinWidth;
	}

	private void set_197_WindowEx_MinWidth(object instance, object Value)
	{
		((WindowEx)instance).MinWidth = (double)Value;
	}

	private object get_198_WindowEx_MinHeight(object instance)
	{
		return ((WindowEx)instance).MinHeight;
	}

	private void set_198_WindowEx_MinHeight(object instance, object Value)
	{
		((WindowEx)instance).MinHeight = (double)Value;
	}

	private object get_199_WindowEx_AppWindow(object instance)
	{
		return ((WindowEx)instance).AppWindow;
	}

	private object get_200_WindowEx_TaskBarIcon(object instance)
	{
		return ((WindowEx)instance).TaskBarIcon;
	}

	private void set_200_WindowEx_TaskBarIcon(object instance, object Value)
	{
		((WindowEx)instance).TaskBarIcon = (Icon)Value;
	}

	private object get_201_WindowEx_PersistenceId(object instance)
	{
		return ((WindowEx)instance).PersistenceId;
	}

	private void set_201_WindowEx_PersistenceId(object instance, object Value)
	{
		((WindowEx)instance).PersistenceId = (string)Value;
	}

	private object get_202_WindowEx_IsTitleBarVisible(object instance)
	{
		return ((WindowEx)instance).IsTitleBarVisible;
	}

	private void set_202_WindowEx_IsTitleBarVisible(object instance, object Value)
	{
		((WindowEx)instance).IsTitleBarVisible = (bool)Value;
	}

	private object get_203_WindowEx_IsMinimizable(object instance)
	{
		return ((WindowEx)instance).IsMinimizable;
	}

	private void set_203_WindowEx_IsMinimizable(object instance, object Value)
	{
		((WindowEx)instance).IsMinimizable = (bool)Value;
	}

	private object get_204_WindowEx_IsMaximizable(object instance)
	{
		return ((WindowEx)instance).IsMaximizable;
	}

	private void set_204_WindowEx_IsMaximizable(object instance, object Value)
	{
		((WindowEx)instance).IsMaximizable = (bool)Value;
	}

	private object get_205_WindowEx_IsResizable(object instance)
	{
		return ((WindowEx)instance).IsResizable;
	}

	private void set_205_WindowEx_IsResizable(object instance, object Value)
	{
		((WindowEx)instance).IsResizable = (bool)Value;
	}

	private object get_206_WindowEx_WindowState(object instance)
	{
		return ((WindowEx)instance).WindowState;
	}

	private void set_206_WindowEx_WindowState(object instance, object Value)
	{
		((WindowEx)instance).WindowState = (WindowState)Value;
	}

	private object get_207_WindowEx_IsShownInSwitchers(object instance)
	{
		return ((WindowEx)instance).IsShownInSwitchers;
	}

	private void set_207_WindowEx_IsShownInSwitchers(object instance, object Value)
	{
		((WindowEx)instance).IsShownInSwitchers = (bool)Value;
	}

	private object get_208_WindowEx_IsAlwaysOnTop(object instance)
	{
		return ((WindowEx)instance).IsAlwaysOnTop;
	}

	private void set_208_WindowEx_IsAlwaysOnTop(object instance, object Value)
	{
		((WindowEx)instance).IsAlwaysOnTop = (bool)Value;
	}

	private object get_209_WindowEx_Presenter(object instance)
	{
		return ((WindowEx)instance).Presenter;
	}

	private object get_210_WindowEx_PresenterKind(object instance)
	{
		return ((WindowEx)instance).PresenterKind;
	}

	private void set_210_WindowEx_PresenterKind(object instance, object Value)
	{
		((WindowEx)instance).PresenterKind = (AppWindowPresenterKind)Value;
	}

	private object get_211_WindowEx_Width(object instance)
	{
		return ((WindowEx)instance).Width;
	}

	private void set_211_WindowEx_Width(object instance, object Value)
	{
		((WindowEx)instance).Width = (double)Value;
	}

	private object get_212_WindowEx_Height(object instance)
	{
		return ((WindowEx)instance).Height;
	}

	private void set_212_WindowEx_Height(object instance, object Value)
	{
		((WindowEx)instance).Height = (double)Value;
	}

	private object get_213_WindowEx_MaxWidth(object instance)
	{
		return ((WindowEx)instance).MaxWidth;
	}

	private void set_213_WindowEx_MaxWidth(object instance, object Value)
	{
		((WindowEx)instance).MaxWidth = (double)Value;
	}

	private object get_214_WindowEx_MaxHeight(object instance)
	{
		return ((WindowEx)instance).MaxHeight;
	}

	private void set_214_WindowEx_MaxHeight(object instance, object Value)
	{
		((WindowEx)instance).MaxHeight = (double)Value;
	}

	private object get_215_WindowEx_Backdrop(object instance)
	{
		return ((WindowEx)instance).Backdrop;
	}

	private void set_215_WindowEx_Backdrop(object instance, object Value)
	{
		((WindowEx)instance).Backdrop = (WinUIEx.SystemBackdrop)Value;
	}

	private object get_216_MicaBackdrop_Kind(object instance)
	{
		return ((MicaBackdrop)instance).Kind;
	}

	private void set_216_MicaBackdrop_Kind(object instance, object Value)
	{
		((MicaBackdrop)instance).Kind = (MicaKind)Value;
	}

	private object get_217_MainWindow_Handle(object instance)
	{
		return ((MainWindow)instance).Handle;
	}

	private object get_218_TreeViewNode_Children(object instance)
	{
		return ((TreeViewNode)instance).Children;
	}

	private object get_219_TreeViewNode_Content(object instance)
	{
		return ((TreeViewNode)instance).Content;
	}

	private void set_219_TreeViewNode_Content(object instance, object Value)
	{
		((TreeViewNode)instance).Content = Value;
	}

	private object get_220_TreeViewNode_Depth(object instance)
	{
		return ((TreeViewNode)instance).Depth;
	}

	private object get_221_TreeViewNode_HasChildren(object instance)
	{
		return ((TreeViewNode)instance).HasChildren;
	}

	private object get_222_TreeViewNode_HasUnrealizedChildren(object instance)
	{
		return ((TreeViewNode)instance).HasUnrealizedChildren;
	}

	private void set_222_TreeViewNode_HasUnrealizedChildren(object instance, object Value)
	{
		((TreeViewNode)instance).HasUnrealizedChildren = (bool)Value;
	}

	private object get_223_TreeViewNode_IsExpanded(object instance)
	{
		return ((TreeViewNode)instance).IsExpanded;
	}

	private void set_223_TreeViewNode_IsExpanded(object instance, object Value)
	{
		((TreeViewNode)instance).IsExpanded = (bool)Value;
	}

	private object get_224_TreeViewNode_Parent(object instance)
	{
		return ((TreeViewNode)instance).Parent;
	}

	private IXamlMember CreateXamlMember(string longMemberName)
	{
		XamlMember xamlMember = null;
		switch (longMemberName)
		{
		case "Microsoft.UI.Xaml.Controls.XamlControlsResources.UseCompactResources":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.XamlControlsResources");
			xamlMember = new XamlMember(this, "UseCompactResources", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_0_XamlControlsResources_UseCompactResources;
			xamlMember.Setter = set_0_XamlControlsResources_UseCompactResources;
			break;
		case "CommunityToolkit.WinUI.Converters.BoolToObjectConverter.TrueValue":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Converters.BoolToObjectConverter");
			xamlMember = new XamlMember(this, "TrueValue", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_1_BoolToObjectConverter_TrueValue;
			xamlMember.Setter = set_1_BoolToObjectConverter_TrueValue;
			break;
		case "CommunityToolkit.WinUI.Converters.BoolToObjectConverter.FalseValue":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Converters.BoolToObjectConverter");
			xamlMember = new XamlMember(this, "FalseValue", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_2_BoolToObjectConverter_FalseValue;
			xamlMember.Setter = set_2_BoolToObjectConverter_FalseValue;
			break;
		case "Microsoft.UI.Xaml.GridLength.Value":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.GridLength");
			xamlMember = new XamlMember(this, "Value", "Double");
			xamlMember.Getter = get_3_GridLength_Value;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.GridLength.GridUnitType":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.GridLength");
			xamlMember = new XamlMember(this, "GridUnitType", "Microsoft.UI.Xaml.GridUnitType");
			xamlMember.Getter = get_4_GridLength_GridUnitType;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.GridLength.IsAbsolute":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.GridLength");
			xamlMember = new XamlMember(this, "IsAbsolute", "Boolean");
			xamlMember.Getter = get_5_GridLength_IsAbsolute;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.GridLength.IsAuto":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.GridLength");
			xamlMember = new XamlMember(this, "IsAuto", "Boolean");
			xamlMember.Getter = get_6_GridLength_IsAuto;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.GridLength.IsStar":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.GridLength");
			xamlMember = new XamlMember(this, "IsStar", "Boolean");
			xamlMember.Getter = get_7_GridLength_IsStar;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Thickness.Left":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Thickness");
			xamlMember = new XamlMember(this, "Left", "Double");
			xamlMember.Getter = get_8_Thickness_Left;
			xamlMember.Setter = set_8_Thickness_Left;
			break;
		case "Microsoft.UI.Xaml.Thickness.Top":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Thickness");
			xamlMember = new XamlMember(this, "Top", "Double");
			xamlMember.Getter = get_9_Thickness_Top;
			xamlMember.Setter = set_9_Thickness_Top;
			break;
		case "Microsoft.UI.Xaml.Thickness.Right":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Thickness");
			xamlMember = new XamlMember(this, "Right", "Double");
			xamlMember.Getter = get_10_Thickness_Right;
			xamlMember.Setter = set_10_Thickness_Right;
			break;
		case "Microsoft.UI.Xaml.Thickness.Bottom":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Thickness");
			xamlMember = new XamlMember(this, "Bottom", "Double");
			xamlMember.Getter = get_11_Thickness_Bottom;
			xamlMember.Setter = set_11_Thickness_Bottom;
			break;
		case "SandboxRdp.Views.Controls.AppBarHyperLinkButton.DynamicOverflowOrder":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarHyperLinkButton");
			xamlMember = new XamlMember(this, "DynamicOverflowOrder", "Int32");
			xamlMember.Getter = get_12_AppBarHyperLinkButton_DynamicOverflowOrder;
			xamlMember.Setter = set_12_AppBarHyperLinkButton_DynamicOverflowOrder;
			break;
		case "SandboxRdp.Views.Controls.AppBarHyperLinkButton.IsCompact":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarHyperLinkButton");
			xamlMember = new XamlMember(this, "IsCompact", "Boolean");
			xamlMember.Getter = get_13_AppBarHyperLinkButton_IsCompact;
			xamlMember.Setter = set_13_AppBarHyperLinkButton_IsCompact;
			break;
		case "SandboxRdp.Views.Controls.AppBarHyperLinkButton.IsInOverflow":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarHyperLinkButton");
			xamlMember = new XamlMember(this, "IsInOverflow", "Boolean");
			xamlMember.Getter = get_14_AppBarHyperLinkButton_IsInOverflow;
			xamlMember.Setter = set_14_AppBarHyperLinkButton_IsInOverflow;
			break;
		case "SandboxRdp.Views.Controls.AppBarInfoButton.Icon":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarInfoButton");
			xamlMember = new XamlMember(this, "Icon", "Microsoft.UI.Xaml.Controls.FontIcon");
			xamlMember.Getter = get_15_AppBarInfoButton_Icon;
			xamlMember.Setter = set_15_AppBarInfoButton_Icon;
			break;
		case "SandboxRdp.Views.Controls.AppBarInfoButton.Label":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarInfoButton");
			xamlMember = new XamlMember(this, "Label", "String");
			xamlMember.Getter = get_16_AppBarInfoButton_Label;
			xamlMember.Setter = set_16_AppBarInfoButton_Label;
			break;
		case "SandboxRdp.Views.Controls.AppBarInfoButton.DisabledHelpText":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarInfoButton");
			xamlMember = new XamlMember(this, "DisabledHelpText", "String");
			xamlMember.Getter = get_17_AppBarInfoButton_DisabledHelpText;
			xamlMember.Setter = set_17_AppBarInfoButton_DisabledHelpText;
			break;
		case "SandboxRdp.Views.Controls.AppBarInfoButton.DynamicOverflowOrder":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarInfoButton");
			xamlMember = new XamlMember(this, "DynamicOverflowOrder", "Int32");
			xamlMember.Getter = get_18_AppBarInfoButton_DynamicOverflowOrder;
			xamlMember.Setter = set_18_AppBarInfoButton_DynamicOverflowOrder;
			break;
		case "SandboxRdp.Views.Controls.AppBarInfoButton.IsCompact":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarInfoButton");
			xamlMember = new XamlMember(this, "IsCompact", "Boolean");
			xamlMember.Getter = get_19_AppBarInfoButton_IsCompact;
			xamlMember.Setter = set_19_AppBarInfoButton_IsCompact;
			break;
		case "SandboxRdp.Views.Controls.AppBarInfoButton.IsInOverflow":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarInfoButton");
			xamlMember = new XamlMember(this, "IsInOverflow", "Boolean");
			xamlMember.Getter = get_20_AppBarInfoButton_IsInOverflow;
			xamlMember.SetIsReadOnly();
			break;
		case "SandboxRdp.Views.Controls.AppBarToggleSwitch.Label":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarToggleSwitch");
			xamlMember = new XamlMember(this, "Label", "String");
			xamlMember.Getter = get_21_AppBarToggleSwitch_Label;
			xamlMember.Setter = set_21_AppBarToggleSwitch_Label;
			break;
		case "SandboxRdp.Views.Controls.AppBarToggleSwitch.Icon":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarToggleSwitch");
			xamlMember = new XamlMember(this, "Icon", "Microsoft.UI.Xaml.Controls.Symbol");
			xamlMember.Getter = get_22_AppBarToggleSwitch_Icon;
			xamlMember.Setter = set_22_AppBarToggleSwitch_Icon;
			break;
		case "SandboxRdp.Views.Controls.AppBarToggleSwitch.DisabledHelpText":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarToggleSwitch");
			xamlMember = new XamlMember(this, "DisabledHelpText", "String");
			xamlMember.Getter = get_23_AppBarToggleSwitch_DisabledHelpText;
			xamlMember.Setter = set_23_AppBarToggleSwitch_DisabledHelpText;
			break;
		case "SandboxRdp.Views.Controls.AppBarToggleSwitch.AllowToggle":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarToggleSwitch");
			xamlMember = new XamlMember(this, "AllowToggle", "Boolean");
			xamlMember.Getter = get_24_AppBarToggleSwitch_AllowToggle;
			xamlMember.Setter = set_24_AppBarToggleSwitch_AllowToggle;
			break;
		case "SandboxRdp.Views.Controls.AppBarToggleSwitch.IsOn":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.AppBarToggleSwitch");
			xamlMember = new XamlMember(this, "IsOn", "Boolean");
			xamlMember.Getter = get_25_AppBarToggleSwitch_IsOn;
			xamlMember.Setter = set_25_AppBarToggleSwitch_IsOn;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.Content":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "Content", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_26_SettingsExpander_Content;
			xamlMember.Setter = set_26_SettingsExpander_Content;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.Header":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "Header", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_27_SettingsExpander_Header;
			xamlMember.Setter = set_27_SettingsExpander_Header;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.HeaderIcon":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "HeaderIcon", "Microsoft.UI.Xaml.Controls.IconElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_28_SettingsExpander_HeaderIcon;
			xamlMember.Setter = set_28_SettingsExpander_HeaderIcon;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.Items":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "Items", "System.Collections.Generic.IList`1<Object>");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_29_SettingsExpander_Items;
			xamlMember.Setter = set_29_SettingsExpander_Items;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.ItemsSource":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "ItemsSource", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_30_SettingsExpander_ItemsSource;
			xamlMember.Setter = set_30_SettingsExpander_ItemsSource;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.ItemTemplate":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "ItemTemplate", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_31_SettingsExpander_ItemTemplate;
			xamlMember.Setter = set_31_SettingsExpander_ItemTemplate;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.ItemContainerStyleSelector":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "ItemContainerStyleSelector", "Microsoft.UI.Xaml.Controls.StyleSelector");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_32_SettingsExpander_ItemContainerStyleSelector;
			xamlMember.Setter = set_32_SettingsExpander_ItemContainerStyleSelector;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.Description":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "Description", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_33_SettingsExpander_Description;
			xamlMember.Setter = set_33_SettingsExpander_Description;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.ItemsHeader":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "ItemsHeader", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_34_SettingsExpander_ItemsHeader;
			xamlMember.Setter = set_34_SettingsExpander_ItemsHeader;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.ItemsFooter":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "ItemsFooter", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_35_SettingsExpander_ItemsFooter;
			xamlMember.Setter = set_35_SettingsExpander_ItemsFooter;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsExpander.IsExpanded":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsExpander");
			xamlMember = new XamlMember(this, "IsExpanded", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_36_SettingsExpander_IsExpanded;
			xamlMember.Setter = set_36_SettingsExpander_IsExpanded;
			break;
		case "CommunityToolkit.WinUI.SymbolIconExtension.Symbol":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.SymbolIconExtension");
			xamlMember = new XamlMember(this, "Symbol", "Microsoft.UI.Xaml.Controls.Symbol");
			xamlMember.Getter = get_37_SymbolIconExtension_Symbol;
			xamlMember.Setter = set_37_SymbolIconExtension_Symbol;
			break;
		case "CommunityToolkit.WinUI.TextIconExtension.FontSize":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension");
			xamlMember = new XamlMember(this, "FontSize", "Double");
			xamlMember.Getter = get_38_TextIconExtension_FontSize;
			xamlMember.Setter = set_38_TextIconExtension_FontSize;
			break;
		case "CommunityToolkit.WinUI.TextIconExtension.FontWeight":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension");
			xamlMember = new XamlMember(this, "FontWeight", "Windows.UI.Text.FontWeight");
			xamlMember.Getter = get_39_TextIconExtension_FontWeight;
			xamlMember.Setter = set_39_TextIconExtension_FontWeight;
			break;
		case "CommunityToolkit.WinUI.TextIconExtension.FontStyle":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension");
			xamlMember = new XamlMember(this, "FontStyle", "Windows.UI.Text.FontStyle");
			xamlMember.Getter = get_40_TextIconExtension_FontStyle;
			xamlMember.Setter = set_40_TextIconExtension_FontStyle;
			break;
		case "CommunityToolkit.WinUI.TextIconExtension.Foreground":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension");
			xamlMember = new XamlMember(this, "Foreground", "Microsoft.UI.Xaml.Media.Brush");
			xamlMember.Getter = get_41_TextIconExtension_Foreground;
			xamlMember.Setter = set_41_TextIconExtension_Foreground;
			break;
		case "CommunityToolkit.WinUI.TextIconExtension.IsTextScaleFactorEnabled":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension");
			xamlMember = new XamlMember(this, "IsTextScaleFactorEnabled", "Boolean");
			xamlMember.Getter = get_42_TextIconExtension_IsTextScaleFactorEnabled;
			xamlMember.Setter = set_42_TextIconExtension_IsTextScaleFactorEnabled;
			break;
		case "CommunityToolkit.WinUI.TextIconExtension.MirroredWhenRightToLeft":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.TextIconExtension");
			xamlMember = new XamlMember(this, "MirroredWhenRightToLeft", "Boolean");
			xamlMember.Getter = get_43_TextIconExtension_MirroredWhenRightToLeft;
			xamlMember.Setter = set_43_TextIconExtension_MirroredWhenRightToLeft;
			break;
		case "SandboxCommon.Strings.ResourcesExtension.Key":
			_ = (XamlUserType)GetXamlTypeByName("SandboxCommon.Strings.ResourcesExtension");
			xamlMember = new XamlMember(this, "Key", "SandboxCommon.Strings.ResourcesExtension.KeyEnum");
			xamlMember.Getter = get_44_ResourcesExtension_Key;
			xamlMember.Setter = set_44_ResourcesExtension_Key;
			break;
		case "SandboxCommon.Strings.ResourcesExtension.Converter":
			_ = (XamlUserType)GetXamlTypeByName("SandboxCommon.Strings.ResourcesExtension");
			xamlMember = new XamlMember(this, "Converter", "Microsoft.UI.Xaml.Data.IValueConverter");
			xamlMember.Getter = get_45_ResourcesExtension_Converter;
			xamlMember.Setter = set_45_ResourcesExtension_Converter;
			break;
		case "SandboxCommon.Strings.ResourcesExtension.ConverterParameter":
			_ = (XamlUserType)GetXamlTypeByName("SandboxCommon.Strings.ResourcesExtension");
			xamlMember = new XamlMember(this, "ConverterParameter", "Object");
			xamlMember.Getter = get_46_ResourcesExtension_ConverterParameter;
			xamlMember.Setter = set_46_ResourcesExtension_ConverterParameter;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.ContentAlignment":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "ContentAlignment", "CommunityToolkit.WinUI.Controls.ContentAlignment");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_47_SettingsCard_ContentAlignment;
			xamlMember.Setter = set_47_SettingsCard_ContentAlignment;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.Header":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "Header", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_48_SettingsCard_Header;
			xamlMember.Setter = set_48_SettingsCard_Header;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.Description":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "Description", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_49_SettingsCard_Description;
			xamlMember.Setter = set_49_SettingsCard_Description;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.HeaderIcon":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "HeaderIcon", "Microsoft.UI.Xaml.Controls.IconElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_50_SettingsCard_HeaderIcon;
			xamlMember.Setter = set_50_SettingsCard_HeaderIcon;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.ActionIcon":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "ActionIcon", "Microsoft.UI.Xaml.Controls.IconElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_51_SettingsCard_ActionIcon;
			xamlMember.Setter = set_51_SettingsCard_ActionIcon;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.ActionIconToolTip":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "ActionIconToolTip", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_52_SettingsCard_ActionIconToolTip;
			xamlMember.Setter = set_52_SettingsCard_ActionIconToolTip;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.IsClickEnabled":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "IsClickEnabled", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_53_SettingsCard_IsClickEnabled;
			xamlMember.Setter = set_53_SettingsCard_IsClickEnabled;
			break;
		case "CommunityToolkit.WinUI.Controls.SettingsCard.IsActionIconVisible":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Controls.SettingsCard");
			xamlMember = new XamlMember(this, "IsActionIconVisible", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_54_SettingsCard_IsActionIconVisible;
			xamlMember.Setter = set_54_SettingsCard_IsActionIconVisible;
			break;
		case "SandboxRdp.Views.Controls.MappedFolderCard.MappedFolder":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.MappedFolderCard");
			xamlMember = new XamlMember(this, "MappedFolder", "SandboxCommon.Config.MappedFolder");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_55_MappedFolderCard_MappedFolder;
			xamlMember.Setter = set_55_MappedFolderCard_MappedFolder;
			break;
		case "SandboxRdp.Views.Controls.MappedFolderCard.DeleteCommand":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.MappedFolderCard");
			xamlMember = new XamlMember(this, "DeleteCommand", "CommunityToolkit.Mvvm.Input.IRelayCommand");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_56_MappedFolderCard_DeleteCommand;
			xamlMember.Setter = set_56_MappedFolderCard_DeleteCommand;
			break;
		case "SandboxRdp.Views.Controls.MappedFolderCard.AllowWrite":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.MappedFolderCard");
			xamlMember = new XamlMember(this, "AllowWrite", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_57_MappedFolderCard_AllowWrite;
			xamlMember.Setter = set_57_MappedFolderCard_AllowWrite;
			break;
		case "Microsoft.Xaml.Interactivity.Interaction.Behaviors":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.Interaction");
			xamlMember = new XamlMember(this, "Behaviors", "Microsoft.Xaml.Interactivity.BehaviorCollection");
			xamlMember.SetTargetTypeName("Microsoft.UI.Xaml.DependencyObject");
			xamlMember.SetIsAttachable();
			xamlMember.Getter = get_58_Interaction_Behaviors;
			xamlMember.Setter = set_58_Interaction_Behaviors;
			break;
		case "Microsoft.Xaml.Interactivity.Trigger.Actions":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.Trigger");
			xamlMember = new XamlMember(this, "Actions", "Microsoft.Xaml.Interactivity.ActionCollection");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_59_Trigger_Actions;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.Xaml.Interactivity.EventTriggerBehavior.EventName":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.EventTriggerBehavior");
			xamlMember = new XamlMember(this, "EventName", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_60_EventTriggerBehavior_EventName;
			xamlMember.Setter = set_60_EventTriggerBehavior_EventName;
			break;
		case "Microsoft.Xaml.Interactivity.EventTriggerBehavior.SourceObject":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.EventTriggerBehavior");
			xamlMember = new XamlMember(this, "SourceObject", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_61_EventTriggerBehavior_SourceObject;
			xamlMember.Setter = set_61_EventTriggerBehavior_SourceObject;
			break;
		case "Microsoft.Xaml.Interactivity.Behavior.AssociatedObject":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.Behavior");
			xamlMember = new XamlMember(this, "AssociatedObject", "Microsoft.UI.Xaml.DependencyObject");
			xamlMember.Getter = get_62_Behavior_AssociatedObject;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.Xaml.Interactivity.InvokeCommandAction.Command":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.InvokeCommandAction");
			xamlMember = new XamlMember(this, "Command", "System.Windows.Input.ICommand");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_63_InvokeCommandAction_Command;
			xamlMember.Setter = set_63_InvokeCommandAction_Command;
			break;
		case "Microsoft.Xaml.Interactivity.InvokeCommandAction.CommandParameter":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.InvokeCommandAction");
			xamlMember = new XamlMember(this, "CommandParameter", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_64_InvokeCommandAction_CommandParameter;
			xamlMember.Setter = set_64_InvokeCommandAction_CommandParameter;
			break;
		case "Microsoft.Xaml.Interactivity.InvokeCommandAction.InputConverter":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.InvokeCommandAction");
			xamlMember = new XamlMember(this, "InputConverter", "Microsoft.UI.Xaml.Data.IValueConverter");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_65_InvokeCommandAction_InputConverter;
			xamlMember.Setter = set_65_InvokeCommandAction_InputConverter;
			break;
		case "Microsoft.Xaml.Interactivity.InvokeCommandAction.InputConverterParameter":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.InvokeCommandAction");
			xamlMember = new XamlMember(this, "InputConverterParameter", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_66_InvokeCommandAction_InputConverterParameter;
			xamlMember.Setter = set_66_InvokeCommandAction_InputConverterParameter;
			break;
		case "Microsoft.Xaml.Interactivity.InvokeCommandAction.InputConverterLanguage":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.InvokeCommandAction");
			xamlMember = new XamlMember(this, "InputConverterLanguage", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_67_InvokeCommandAction_InputConverterLanguage;
			xamlMember.Setter = set_67_InvokeCommandAction_InputConverterLanguage;
			break;
		case "CommunityToolkit.WinUI.Behaviors.KeyDownTriggerBehavior.Key":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.Behaviors.KeyDownTriggerBehavior");
			xamlMember = new XamlMember(this, "Key", "Windows.System.VirtualKey");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_68_KeyDownTriggerBehavior_Key;
			xamlMember.Setter = set_68_KeyDownTriggerBehavior_Key;
			break;
		case "Microsoft.Xaml.Interactivity.Trigger`1<Microsoft.UI.Xaml.FrameworkElement>.AssociatedObject":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.Xaml.Interactivity.Trigger`1<Microsoft.UI.Xaml.FrameworkElement>");
			xamlMember = new XamlMember(this, "AssociatedObject", "Microsoft.UI.Xaml.FrameworkElement");
			xamlMember.Getter = get_69_Trigger_AssociatedObject;
			xamlMember.SetIsReadOnly();
			break;
		case "SandboxRdp.Views.Controls.ProfileCard.Recipe":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.ProfileCard");
			xamlMember = new XamlMember(this, "Recipe", "SandboxCommon.Config.RecipeWrapper");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_70_ProfileCard_Recipe;
			xamlMember.Setter = set_70_ProfileCard_Recipe;
			break;
		case "SandboxRdp.Views.Controls.ProfileCard.ViewModel":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.ProfileCard");
			xamlMember = new XamlMember(this, "ViewModel", "SandboxRdp.ViewModels.ProfileCardViewModel");
			xamlMember.Getter = get_71_ProfileCard_ViewModel;
			xamlMember.SetIsReadOnly();
			break;
		case "SandboxRdp.Views.Controls.WarningContentDialog.Message":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Controls.WarningContentDialog");
			xamlMember = new XamlMember(this, "Message", "String");
			xamlMember.Getter = get_72_WarningContentDialog_Message;
			xamlMember.Setter = set_72_WarningContentDialog_Message;
			break;
		case "Microsoft.UI.Xaml.Controls.ImageIcon.Source":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ImageIcon");
			xamlMember = new XamlMember(this, "Source", "Microsoft.UI.Xaml.Media.ImageSource");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_73_ImageIcon_Source;
			xamlMember.Setter = set_73_ImageIcon_Source;
			break;
		case "SandboxRdp.Views.Pages.AboutPage.Version":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Pages.AboutPage");
			xamlMember = new XamlMember(this, "Version", "String");
			xamlMember.Getter = get_74_AboutPage_Version;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.ItemTemplate":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "ItemTemplate", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_75_ItemsRepeater_ItemTemplate;
			xamlMember.Setter = set_75_ItemsRepeater_ItemTemplate;
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.ItemsSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "ItemsSource", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_76_ItemsRepeater_ItemsSource;
			xamlMember.Setter = set_76_ItemsRepeater_ItemsSource;
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.Layout":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "Layout", "Microsoft.UI.Xaml.Controls.Layout");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_77_ItemsRepeater_Layout;
			xamlMember.Setter = set_77_ItemsRepeater_Layout;
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.Background":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "Background", "Microsoft.UI.Xaml.Media.Brush");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_78_ItemsRepeater_Background;
			xamlMember.Setter = set_78_ItemsRepeater_Background;
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.HorizontalCacheLength":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "HorizontalCacheLength", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_79_ItemsRepeater_HorizontalCacheLength;
			xamlMember.Setter = set_79_ItemsRepeater_HorizontalCacheLength;
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.ItemTransitionProvider":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "ItemTransitionProvider", "Microsoft.UI.Xaml.Controls.ItemCollectionTransitionProvider");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_80_ItemsRepeater_ItemTransitionProvider;
			xamlMember.Setter = set_80_ItemsRepeater_ItemTransitionProvider;
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.ItemsSourceView":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "ItemsSourceView", "Microsoft.UI.Xaml.Controls.ItemsSourceView");
			xamlMember.Getter = get_81_ItemsRepeater_ItemsSourceView;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.ItemsRepeater.VerticalCacheLength":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ItemsRepeater");
			xamlMember = new XamlMember(this, "VerticalCacheLength", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_82_ItemsRepeater_VerticalCacheLength;
			xamlMember.Setter = set_82_ItemsRepeater_VerticalCacheLength;
			break;
		case "Microsoft.UI.Xaml.Controls.ProgressRing.IsActive":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ProgressRing");
			xamlMember = new XamlMember(this, "IsActive", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_83_ProgressRing_IsActive;
			xamlMember.Setter = set_83_ProgressRing_IsActive;
			break;
		case "Microsoft.UI.Xaml.Controls.ProgressRing.IsIndeterminate":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ProgressRing");
			xamlMember = new XamlMember(this, "IsIndeterminate", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_84_ProgressRing_IsIndeterminate;
			xamlMember.Setter = set_84_ProgressRing_IsIndeterminate;
			break;
		case "Microsoft.UI.Xaml.Controls.ProgressRing.Maximum":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ProgressRing");
			xamlMember = new XamlMember(this, "Maximum", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_85_ProgressRing_Maximum;
			xamlMember.Setter = set_85_ProgressRing_Maximum;
			break;
		case "Microsoft.UI.Xaml.Controls.ProgressRing.Minimum":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ProgressRing");
			xamlMember = new XamlMember(this, "Minimum", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_86_ProgressRing_Minimum;
			xamlMember.Setter = set_86_ProgressRing_Minimum;
			break;
		case "Microsoft.UI.Xaml.Controls.ProgressRing.TemplateSettings":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ProgressRing");
			xamlMember = new XamlMember(this, "TemplateSettings", "Microsoft.UI.Xaml.Controls.ProgressRingTemplateSettings");
			xamlMember.Getter = get_87_ProgressRing_TemplateSettings;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.ProgressRing.Value":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ProgressRing");
			xamlMember = new XamlMember(this, "Value", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_88_ProgressRing_Value;
			xamlMember.Setter = set_88_ProgressRing_Value;
			break;
		case "Microsoft.UI.Xaml.Controls.StackLayout.Orientation":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.StackLayout");
			xamlMember = new XamlMember(this, "Orientation", "Microsoft.UI.Xaml.Controls.Orientation");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_89_StackLayout_Orientation;
			xamlMember.Setter = set_89_StackLayout_Orientation;
			break;
		case "Microsoft.UI.Xaml.Controls.StackLayout.Spacing":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.StackLayout");
			xamlMember = new XamlMember(this, "Spacing", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_90_StackLayout_Spacing;
			xamlMember.Setter = set_90_StackLayout_Spacing;
			break;
		case "Microsoft.UI.Xaml.Controls.Layout.IndexBasedLayoutOrientation":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.Layout");
			xamlMember = new XamlMember(this, "IndexBasedLayoutOrientation", "Microsoft.UI.Xaml.Controls.IndexBasedLayoutOrientation");
			xamlMember.Getter = get_91_Layout_IndexBasedLayoutOrientation;
			xamlMember.SetIsReadOnly();
			break;
		case "SandboxRdp.Views.Pages.AllProfilesPage.ViewModel":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Pages.AllProfilesPage");
			xamlMember = new XamlMember(this, "ViewModel", "SandboxRdp.ViewModels.AllProfilesPageViewModel");
			xamlMember.Getter = get_92_AllProfilesPage_ViewModel;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.BreadcrumbBar.ItemTemplate":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.BreadcrumbBar");
			xamlMember = new XamlMember(this, "ItemTemplate", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_93_BreadcrumbBar_ItemTemplate;
			xamlMember.Setter = set_93_BreadcrumbBar_ItemTemplate;
			break;
		case "Microsoft.UI.Xaml.Controls.BreadcrumbBar.ItemsSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.BreadcrumbBar");
			xamlMember = new XamlMember(this, "ItemsSource", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_94_BreadcrumbBar_ItemsSource;
			xamlMember.Setter = set_94_BreadcrumbBar_ItemsSource;
			break;
		case "SandboxRdp.Views.Pages.HomePage.ViewModel":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Pages.HomePage");
			xamlMember = new XamlMember(this, "ViewModel", "SandboxRdp.ViewModels.HomePageViewModel");
			xamlMember.Getter = get_95_HomePage_ViewModel;
			xamlMember.SetIsReadOnly();
			break;
		case "CommunityToolkit.WinUI.FontIconExtension.Glyph":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.FontIconExtension");
			xamlMember = new XamlMember(this, "Glyph", "String");
			xamlMember.Getter = get_96_FontIconExtension_Glyph;
			xamlMember.Setter = set_96_FontIconExtension_Glyph;
			break;
		case "CommunityToolkit.WinUI.FontIconExtension.FontFamily":
			_ = (XamlUserType)GetXamlTypeByName("CommunityToolkit.WinUI.FontIconExtension");
			xamlMember = new XamlMember(this, "FontFamily", "Microsoft.UI.Xaml.Media.FontFamily");
			xamlMember.Getter = get_97_FontIconExtension_FontFamily;
			xamlMember.Setter = set_97_FontIconExtension_FontFamily;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.Minimum":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "Minimum", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_98_NumberBox_Minimum;
			xamlMember.Setter = set_98_NumberBox_Minimum;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.Maximum":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "Maximum", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_99_NumberBox_Maximum;
			xamlMember.Setter = set_99_NumberBox_Maximum;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.SmallChange":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "SmallChange", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_100_NumberBox_SmallChange;
			xamlMember.Setter = set_100_NumberBox_SmallChange;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.LargeChange":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "LargeChange", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_101_NumberBox_LargeChange;
			xamlMember.Setter = set_101_NumberBox_LargeChange;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.Value":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "Value", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_102_NumberBox_Value;
			xamlMember.Setter = set_102_NumberBox_Value;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.AcceptsExpression":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "AcceptsExpression", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_103_NumberBox_AcceptsExpression;
			xamlMember.Setter = set_103_NumberBox_AcceptsExpression;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.Description":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "Description", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_104_NumberBox_Description;
			xamlMember.Setter = set_104_NumberBox_Description;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.Header":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "Header", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_105_NumberBox_Header;
			xamlMember.Setter = set_105_NumberBox_Header;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.HeaderTemplate":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "HeaderTemplate", "Microsoft.UI.Xaml.DataTemplate");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_106_NumberBox_HeaderTemplate;
			xamlMember.Setter = set_106_NumberBox_HeaderTemplate;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.IsWrapEnabled":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "IsWrapEnabled", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_107_NumberBox_IsWrapEnabled;
			xamlMember.Setter = set_107_NumberBox_IsWrapEnabled;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.NumberFormatter":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "NumberFormatter", "Windows.Globalization.NumberFormatting.INumberFormatter2");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_108_NumberBox_NumberFormatter;
			xamlMember.Setter = set_108_NumberBox_NumberFormatter;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.PlaceholderText":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "PlaceholderText", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_109_NumberBox_PlaceholderText;
			xamlMember.Setter = set_109_NumberBox_PlaceholderText;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.PreventKeyboardDisplayOnProgrammaticFocus":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "PreventKeyboardDisplayOnProgrammaticFocus", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_110_NumberBox_PreventKeyboardDisplayOnProgrammaticFocus;
			xamlMember.Setter = set_110_NumberBox_PreventKeyboardDisplayOnProgrammaticFocus;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.SelectionFlyout":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "SelectionFlyout", "Microsoft.UI.Xaml.Controls.Primitives.FlyoutBase");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_111_NumberBox_SelectionFlyout;
			xamlMember.Setter = set_111_NumberBox_SelectionFlyout;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.SelectionHighlightColor":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "SelectionHighlightColor", "Microsoft.UI.Xaml.Media.SolidColorBrush");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_112_NumberBox_SelectionHighlightColor;
			xamlMember.Setter = set_112_NumberBox_SelectionHighlightColor;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.SpinButtonPlacementMode":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "SpinButtonPlacementMode", "Microsoft.UI.Xaml.Controls.NumberBoxSpinButtonPlacementMode");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_113_NumberBox_SpinButtonPlacementMode;
			xamlMember.Setter = set_113_NumberBox_SpinButtonPlacementMode;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.Text":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "Text", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_114_NumberBox_Text;
			xamlMember.Setter = set_114_NumberBox_Text;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.TextReadingOrder":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "TextReadingOrder", "Microsoft.UI.Xaml.TextReadingOrder");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_115_NumberBox_TextReadingOrder;
			xamlMember.Setter = set_115_NumberBox_TextReadingOrder;
			break;
		case "Microsoft.UI.Xaml.Controls.NumberBox.ValidationMode":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NumberBox");
			xamlMember = new XamlMember(this, "ValidationMode", "Microsoft.UI.Xaml.Controls.NumberBoxValidationMode");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_116_NumberBox_ValidationMode;
			xamlMember.Setter = set_116_NumberBox_ValidationMode;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.Content":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "Content", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_117_InfoBar_Content;
			xamlMember.Setter = set_117_InfoBar_Content;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.IsOpen":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "IsOpen", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_118_InfoBar_IsOpen;
			xamlMember.Setter = set_118_InfoBar_IsOpen;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.IsClosable":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "IsClosable", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_119_InfoBar_IsClosable;
			xamlMember.Setter = set_119_InfoBar_IsClosable;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.Severity":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "Severity", "Microsoft.UI.Xaml.Controls.InfoBarSeverity");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_120_InfoBar_Severity;
			xamlMember.Setter = set_120_InfoBar_Severity;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.Message":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "Message", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_121_InfoBar_Message;
			xamlMember.Setter = set_121_InfoBar_Message;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.ActionButton":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "ActionButton", "Microsoft.UI.Xaml.Controls.Primitives.ButtonBase");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_122_InfoBar_ActionButton;
			xamlMember.Setter = set_122_InfoBar_ActionButton;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.CloseButtonCommand":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "CloseButtonCommand", "System.Windows.Input.ICommand");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_123_InfoBar_CloseButtonCommand;
			xamlMember.Setter = set_123_InfoBar_CloseButtonCommand;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.CloseButtonCommandParameter":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "CloseButtonCommandParameter", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_124_InfoBar_CloseButtonCommandParameter;
			xamlMember.Setter = set_124_InfoBar_CloseButtonCommandParameter;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.CloseButtonStyle":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "CloseButtonStyle", "Microsoft.UI.Xaml.Style");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_125_InfoBar_CloseButtonStyle;
			xamlMember.Setter = set_125_InfoBar_CloseButtonStyle;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.ContentTemplate":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "ContentTemplate", "Microsoft.UI.Xaml.DataTemplate");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_126_InfoBar_ContentTemplate;
			xamlMember.Setter = set_126_InfoBar_ContentTemplate;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.IconSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "IconSource", "Microsoft.UI.Xaml.Controls.IconSource");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_127_InfoBar_IconSource;
			xamlMember.Setter = set_127_InfoBar_IconSource;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.IsIconVisible":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "IsIconVisible", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_128_InfoBar_IsIconVisible;
			xamlMember.Setter = set_128_InfoBar_IsIconVisible;
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.TemplateSettings":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "TemplateSettings", "Microsoft.UI.Xaml.Controls.InfoBarTemplateSettings");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_129_InfoBar_TemplateSettings;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.InfoBar.Title":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.InfoBar");
			xamlMember = new XamlMember(this, "Title", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_130_InfoBar_Title;
			xamlMember.Setter = set_130_InfoBar_Title;
			break;
		case "SandboxRdp.Views.Pages.ProfilePage.ViewModel":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Pages.ProfilePage");
			xamlMember = new XamlMember(this, "ViewModel", "SandboxRdp.ViewModels.ProfilePageViewModel");
			xamlMember.Getter = get_131_ProfilePage_ViewModel;
			xamlMember.SetIsReadOnly();
			break;
		case "SandboxRdp.Views.Pages.ProfilePage.BreadcrumbService":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Pages.ProfilePage");
			xamlMember = new XamlMember(this, "BreadcrumbService", "SandboxRdp.Services.BreadcrumbService");
			xamlMember.Getter = get_132_ProfilePage_BreadcrumbService;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.CommandBarFlyout.PrimaryCommands":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.CommandBarFlyout");
			xamlMember = new XamlMember(this, "PrimaryCommands", "Windows.Foundation.Collections.IObservableVector`1<Microsoft.UI.Xaml.Controls.ICommandBarElement>");
			xamlMember.Getter = get_133_CommandBarFlyout_PrimaryCommands;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.CommandBarFlyout.SecondaryCommands":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.CommandBarFlyout");
			xamlMember = new XamlMember(this, "SecondaryCommands", "Windows.Foundation.Collections.IObservableVector`1<Microsoft.UI.Xaml.Controls.ICommandBarElement>");
			xamlMember.Getter = get_134_CommandBarFlyout_SecondaryCommands;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.CommandBarFlyout.AlwaysExpanded":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.CommandBarFlyout");
			xamlMember = new XamlMember(this, "AlwaysExpanded", "Boolean");
			xamlMember.Getter = get_135_CommandBarFlyout_AlwaysExpanded;
			xamlMember.Setter = set_135_CommandBarFlyout_AlwaysExpanded;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.Content":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "Content", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_136_TitleBar_Content;
			xamlMember.Setter = set_136_TitleBar_Content;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.Title":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "Title", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_137_TitleBar_Title;
			xamlMember.Setter = set_137_TitleBar_Title;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.IconSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "IconSource", "Microsoft.UI.Xaml.Controls.IconSource");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_138_TitleBar_IconSource;
			xamlMember.Setter = set_138_TitleBar_IconSource;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.IsBackButtonEnabled":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "IsBackButtonEnabled", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_139_TitleBar_IsBackButtonEnabled;
			xamlMember.Setter = set_139_TitleBar_IsBackButtonEnabled;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.IsBackButtonVisible":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "IsBackButtonVisible", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_140_TitleBar_IsBackButtonVisible;
			xamlMember.Setter = set_140_TitleBar_IsBackButtonVisible;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.IsPaneToggleButtonVisible":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "IsPaneToggleButtonVisible", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_141_TitleBar_IsPaneToggleButtonVisible;
			xamlMember.Setter = set_141_TitleBar_IsPaneToggleButtonVisible;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.LeftHeader":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "LeftHeader", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_142_TitleBar_LeftHeader;
			xamlMember.Setter = set_142_TitleBar_LeftHeader;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.RightHeader":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "RightHeader", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_143_TitleBar_RightHeader;
			xamlMember.Setter = set_143_TitleBar_RightHeader;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.Subtitle":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "Subtitle", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_144_TitleBar_Subtitle;
			xamlMember.Setter = set_144_TitleBar_Subtitle;
			break;
		case "Microsoft.UI.Xaml.Controls.TitleBar.TemplateSettings":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TitleBar");
			xamlMember = new XamlMember(this, "TemplateSettings", "Microsoft.UI.Xaml.Controls.TitleBarTemplateSettings");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_145_TitleBar_TemplateSettings;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.IsBackButtonVisible":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "IsBackButtonVisible", "Microsoft.UI.Xaml.Controls.NavigationViewBackButtonVisible");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_146_NavigationView_IsBackButtonVisible;
			xamlMember.Setter = set_146_NavigationView_IsBackButtonVisible;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.IsSettingsVisible":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "IsSettingsVisible", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_147_NavigationView_IsSettingsVisible;
			xamlMember.Setter = set_147_NavigationView_IsSettingsVisible;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.CompactModeThresholdWidth":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "CompactModeThresholdWidth", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_148_NavigationView_CompactModeThresholdWidth;
			xamlMember.Setter = set_148_NavigationView_CompactModeThresholdWidth;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.CompactPaneLength":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "CompactPaneLength", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_149_NavigationView_CompactPaneLength;
			xamlMember.Setter = set_149_NavigationView_CompactPaneLength;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.SelectedItem":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "SelectedItem", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_150_NavigationView_SelectedItem;
			xamlMember.Setter = set_150_NavigationView_SelectedItem;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.MenuItems":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "MenuItems", "System.Collections.Generic.IList`1<Object>");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_151_NavigationView_MenuItems;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.AlwaysShowHeader":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "AlwaysShowHeader", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_152_NavigationView_AlwaysShowHeader;
			xamlMember.Setter = set_152_NavigationView_AlwaysShowHeader;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.AutoSuggestBox":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "AutoSuggestBox", "Microsoft.UI.Xaml.Controls.AutoSuggestBox");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_153_NavigationView_AutoSuggestBox;
			xamlMember.Setter = set_153_NavigationView_AutoSuggestBox;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.ContentOverlay":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "ContentOverlay", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_154_NavigationView_ContentOverlay;
			xamlMember.Setter = set_154_NavigationView_ContentOverlay;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.DisplayMode":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "DisplayMode", "Microsoft.UI.Xaml.Controls.NavigationViewDisplayMode");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_155_NavigationView_DisplayMode;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.ExpandedModeThresholdWidth":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "ExpandedModeThresholdWidth", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_156_NavigationView_ExpandedModeThresholdWidth;
			xamlMember.Setter = set_156_NavigationView_ExpandedModeThresholdWidth;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.FooterMenuItems":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "FooterMenuItems", "System.Collections.Generic.IList`1<Object>");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_157_NavigationView_FooterMenuItems;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.FooterMenuItemsSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "FooterMenuItemsSource", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_158_NavigationView_FooterMenuItemsSource;
			xamlMember.Setter = set_158_NavigationView_FooterMenuItemsSource;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.Header":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "Header", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_159_NavigationView_Header;
			xamlMember.Setter = set_159_NavigationView_Header;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.HeaderTemplate":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "HeaderTemplate", "Microsoft.UI.Xaml.DataTemplate");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_160_NavigationView_HeaderTemplate;
			xamlMember.Setter = set_160_NavigationView_HeaderTemplate;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.IsBackEnabled":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "IsBackEnabled", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_161_NavigationView_IsBackEnabled;
			xamlMember.Setter = set_161_NavigationView_IsBackEnabled;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.IsPaneOpen":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "IsPaneOpen", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_162_NavigationView_IsPaneOpen;
			xamlMember.Setter = set_162_NavigationView_IsPaneOpen;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.IsPaneToggleButtonVisible":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "IsPaneToggleButtonVisible", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_163_NavigationView_IsPaneToggleButtonVisible;
			xamlMember.Setter = set_163_NavigationView_IsPaneToggleButtonVisible;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.IsPaneVisible":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "IsPaneVisible", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_164_NavigationView_IsPaneVisible;
			xamlMember.Setter = set_164_NavigationView_IsPaneVisible;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.IsTitleBarAutoPaddingEnabled":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "IsTitleBarAutoPaddingEnabled", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_165_NavigationView_IsTitleBarAutoPaddingEnabled;
			xamlMember.Setter = set_165_NavigationView_IsTitleBarAutoPaddingEnabled;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.MenuItemContainerStyle":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "MenuItemContainerStyle", "Microsoft.UI.Xaml.Style");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_166_NavigationView_MenuItemContainerStyle;
			xamlMember.Setter = set_166_NavigationView_MenuItemContainerStyle;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.MenuItemContainerStyleSelector":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "MenuItemContainerStyleSelector", "Microsoft.UI.Xaml.Controls.StyleSelector");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_167_NavigationView_MenuItemContainerStyleSelector;
			xamlMember.Setter = set_167_NavigationView_MenuItemContainerStyleSelector;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.MenuItemTemplate":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "MenuItemTemplate", "Microsoft.UI.Xaml.DataTemplate");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_168_NavigationView_MenuItemTemplate;
			xamlMember.Setter = set_168_NavigationView_MenuItemTemplate;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.MenuItemTemplateSelector":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "MenuItemTemplateSelector", "Microsoft.UI.Xaml.Controls.DataTemplateSelector");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_169_NavigationView_MenuItemTemplateSelector;
			xamlMember.Setter = set_169_NavigationView_MenuItemTemplateSelector;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.MenuItemsSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "MenuItemsSource", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_170_NavigationView_MenuItemsSource;
			xamlMember.Setter = set_170_NavigationView_MenuItemsSource;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.OpenPaneLength":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "OpenPaneLength", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_171_NavigationView_OpenPaneLength;
			xamlMember.Setter = set_171_NavigationView_OpenPaneLength;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.OverflowLabelMode":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "OverflowLabelMode", "Microsoft.UI.Xaml.Controls.NavigationViewOverflowLabelMode");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_172_NavigationView_OverflowLabelMode;
			xamlMember.Setter = set_172_NavigationView_OverflowLabelMode;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.PaneCustomContent":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "PaneCustomContent", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_173_NavigationView_PaneCustomContent;
			xamlMember.Setter = set_173_NavigationView_PaneCustomContent;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.PaneDisplayMode":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "PaneDisplayMode", "Microsoft.UI.Xaml.Controls.NavigationViewPaneDisplayMode");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_174_NavigationView_PaneDisplayMode;
			xamlMember.Setter = set_174_NavigationView_PaneDisplayMode;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.PaneFooter":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "PaneFooter", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_175_NavigationView_PaneFooter;
			xamlMember.Setter = set_175_NavigationView_PaneFooter;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.PaneHeader":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "PaneHeader", "Microsoft.UI.Xaml.UIElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_176_NavigationView_PaneHeader;
			xamlMember.Setter = set_176_NavigationView_PaneHeader;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.PaneTitle":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "PaneTitle", "String");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_177_NavigationView_PaneTitle;
			xamlMember.Setter = set_177_NavigationView_PaneTitle;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.PaneToggleButtonStyle":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "PaneToggleButtonStyle", "Microsoft.UI.Xaml.Style");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_178_NavigationView_PaneToggleButtonStyle;
			xamlMember.Setter = set_178_NavigationView_PaneToggleButtonStyle;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.SelectionFollowsFocus":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "SelectionFollowsFocus", "Microsoft.UI.Xaml.Controls.NavigationViewSelectionFollowsFocus");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_179_NavigationView_SelectionFollowsFocus;
			xamlMember.Setter = set_179_NavigationView_SelectionFollowsFocus;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.SettingsItem":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "SettingsItem", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_180_NavigationView_SettingsItem;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.ShoulderNavigationEnabled":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "ShoulderNavigationEnabled", "Microsoft.UI.Xaml.Controls.NavigationViewShoulderNavigationEnabled");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_181_NavigationView_ShoulderNavigationEnabled;
			xamlMember.Setter = set_181_NavigationView_ShoulderNavigationEnabled;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationView.TemplateSettings":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationView");
			xamlMember = new XamlMember(this, "TemplateSettings", "Microsoft.UI.Xaml.Controls.NavigationViewTemplateSettings");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_182_NavigationView_TemplateSettings;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.Icon":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "Icon", "Microsoft.UI.Xaml.Controls.IconElement");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_183_NavigationViewItem_Icon;
			xamlMember.Setter = set_183_NavigationViewItem_Icon;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.CompactPaneLength":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "CompactPaneLength", "Double");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_184_NavigationViewItem_CompactPaneLength;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.HasUnrealizedChildren":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "HasUnrealizedChildren", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_185_NavigationViewItem_HasUnrealizedChildren;
			xamlMember.Setter = set_185_NavigationViewItem_HasUnrealizedChildren;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.InfoBadge":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "InfoBadge", "Microsoft.UI.Xaml.Controls.InfoBadge");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_186_NavigationViewItem_InfoBadge;
			xamlMember.Setter = set_186_NavigationViewItem_InfoBadge;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.IsChildSelected":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "IsChildSelected", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_187_NavigationViewItem_IsChildSelected;
			xamlMember.Setter = set_187_NavigationViewItem_IsChildSelected;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.IsExpanded":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "IsExpanded", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_188_NavigationViewItem_IsExpanded;
			xamlMember.Setter = set_188_NavigationViewItem_IsExpanded;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.MenuItems":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "MenuItems", "System.Collections.Generic.IList`1<Object>");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_189_NavigationViewItem_MenuItems;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.MenuItemsSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "MenuItemsSource", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_190_NavigationViewItem_MenuItemsSource;
			xamlMember.Setter = set_190_NavigationViewItem_MenuItemsSource;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItem.SelectsOnInvoked":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItem");
			xamlMember = new XamlMember(this, "SelectsOnInvoked", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_191_NavigationViewItem_SelectsOnInvoked;
			xamlMember.Setter = set_191_NavigationViewItem_SelectsOnInvoked;
			break;
		case "Microsoft.UI.Xaml.Controls.NavigationViewItemBase.IsSelected":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.NavigationViewItemBase");
			xamlMember = new XamlMember(this, "IsSelected", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_192_NavigationViewItemBase_IsSelected;
			xamlMember.Setter = set_192_NavigationViewItemBase_IsSelected;
			break;
		case "Microsoft.UI.Xaml.Controls.ImageIconSource.ImageSource":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.ImageIconSource");
			xamlMember = new XamlMember(this, "ImageSource", "Microsoft.UI.Xaml.Media.ImageSource");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_193_ImageIconSource_ImageSource;
			xamlMember.Setter = set_193_ImageIconSource_ImageSource;
			break;
		case "SandboxRdp.Views.Pages.SandboxManagerPage.Window":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Pages.SandboxManagerPage");
			xamlMember = new XamlMember(this, "Window", "SandboxRdp.Views.Windows.MainWindow");
			xamlMember.Getter = get_194_SandboxManagerPage_Window;
			xamlMember.SetIsReadOnly();
			break;
		case "WinUIEx.WindowEx.WindowContent":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "WindowContent", "Object");
			xamlMember.Getter = get_195_WindowEx_WindowContent;
			xamlMember.Setter = set_195_WindowEx_WindowContent;
			break;
		case "WinUIEx.WindowEx.Title":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "Title", "String");
			xamlMember.Getter = get_196_WindowEx_Title;
			xamlMember.Setter = set_196_WindowEx_Title;
			break;
		case "WinUIEx.WindowEx.MinWidth":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "MinWidth", "Double");
			xamlMember.Getter = get_197_WindowEx_MinWidth;
			xamlMember.Setter = set_197_WindowEx_MinWidth;
			break;
		case "WinUIEx.WindowEx.MinHeight":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "MinHeight", "Double");
			xamlMember.Getter = get_198_WindowEx_MinHeight;
			xamlMember.Setter = set_198_WindowEx_MinHeight;
			break;
		case "WinUIEx.WindowEx.AppWindow":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "AppWindow", "Microsoft.UI.Windowing.AppWindow");
			xamlMember.Getter = get_199_WindowEx_AppWindow;
			xamlMember.SetIsReadOnly();
			break;
		case "WinUIEx.WindowEx.TaskBarIcon":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "TaskBarIcon", "WinUIEx.Icon");
			xamlMember.Getter = get_200_WindowEx_TaskBarIcon;
			xamlMember.Setter = set_200_WindowEx_TaskBarIcon;
			break;
		case "WinUIEx.WindowEx.PersistenceId":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "PersistenceId", "String");
			xamlMember.Getter = get_201_WindowEx_PersistenceId;
			xamlMember.Setter = set_201_WindowEx_PersistenceId;
			break;
		case "WinUIEx.WindowEx.IsTitleBarVisible":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "IsTitleBarVisible", "Boolean");
			xamlMember.Getter = get_202_WindowEx_IsTitleBarVisible;
			xamlMember.Setter = set_202_WindowEx_IsTitleBarVisible;
			break;
		case "WinUIEx.WindowEx.IsMinimizable":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "IsMinimizable", "Boolean");
			xamlMember.Getter = get_203_WindowEx_IsMinimizable;
			xamlMember.Setter = set_203_WindowEx_IsMinimizable;
			break;
		case "WinUIEx.WindowEx.IsMaximizable":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "IsMaximizable", "Boolean");
			xamlMember.Getter = get_204_WindowEx_IsMaximizable;
			xamlMember.Setter = set_204_WindowEx_IsMaximizable;
			break;
		case "WinUIEx.WindowEx.IsResizable":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "IsResizable", "Boolean");
			xamlMember.Getter = get_205_WindowEx_IsResizable;
			xamlMember.Setter = set_205_WindowEx_IsResizable;
			break;
		case "WinUIEx.WindowEx.WindowState":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "WindowState", "WinUIEx.WindowState");
			xamlMember.Getter = get_206_WindowEx_WindowState;
			xamlMember.Setter = set_206_WindowEx_WindowState;
			break;
		case "WinUIEx.WindowEx.IsShownInSwitchers":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "IsShownInSwitchers", "Boolean");
			xamlMember.Getter = get_207_WindowEx_IsShownInSwitchers;
			xamlMember.Setter = set_207_WindowEx_IsShownInSwitchers;
			break;
		case "WinUIEx.WindowEx.IsAlwaysOnTop":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "IsAlwaysOnTop", "Boolean");
			xamlMember.Getter = get_208_WindowEx_IsAlwaysOnTop;
			xamlMember.Setter = set_208_WindowEx_IsAlwaysOnTop;
			break;
		case "WinUIEx.WindowEx.Presenter":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "Presenter", "Microsoft.UI.Windowing.AppWindowPresenter");
			xamlMember.Getter = get_209_WindowEx_Presenter;
			xamlMember.SetIsReadOnly();
			break;
		case "WinUIEx.WindowEx.PresenterKind":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "PresenterKind", "Microsoft.UI.Windowing.AppWindowPresenterKind");
			xamlMember.Getter = get_210_WindowEx_PresenterKind;
			xamlMember.Setter = set_210_WindowEx_PresenterKind;
			break;
		case "WinUIEx.WindowEx.Width":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "Width", "Double");
			xamlMember.Getter = get_211_WindowEx_Width;
			xamlMember.Setter = set_211_WindowEx_Width;
			break;
		case "WinUIEx.WindowEx.Height":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "Height", "Double");
			xamlMember.Getter = get_212_WindowEx_Height;
			xamlMember.Setter = set_212_WindowEx_Height;
			break;
		case "WinUIEx.WindowEx.MaxWidth":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "MaxWidth", "Double");
			xamlMember.Getter = get_213_WindowEx_MaxWidth;
			xamlMember.Setter = set_213_WindowEx_MaxWidth;
			break;
		case "WinUIEx.WindowEx.MaxHeight":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "MaxHeight", "Double");
			xamlMember.Getter = get_214_WindowEx_MaxHeight;
			xamlMember.Setter = set_214_WindowEx_MaxHeight;
			break;
		case "WinUIEx.WindowEx.Backdrop":
			_ = (XamlUserType)GetXamlTypeByName("WinUIEx.WindowEx");
			xamlMember = new XamlMember(this, "Backdrop", "WinUIEx.SystemBackdrop");
			xamlMember.Getter = get_215_WindowEx_Backdrop;
			xamlMember.Setter = set_215_WindowEx_Backdrop;
			break;
		case "Microsoft.UI.Xaml.Media.MicaBackdrop.Kind":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Media.MicaBackdrop");
			xamlMember = new XamlMember(this, "Kind", "Microsoft.UI.Composition.SystemBackdrops.MicaKind");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_216_MicaBackdrop_Kind;
			xamlMember.Setter = set_216_MicaBackdrop_Kind;
			break;
		case "SandboxRdp.Views.Windows.MainWindow.Handle":
			_ = (XamlUserType)GetXamlTypeByName("SandboxRdp.Views.Windows.MainWindow");
			xamlMember = new XamlMember(this, "Handle", "Windows.Win32.Foundation.HWND");
			xamlMember.Getter = get_217_MainWindow_Handle;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.TreeViewNode.Children":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember = new XamlMember(this, "Children", "System.Collections.Generic.IList`1<Microsoft.UI.Xaml.Controls.TreeViewNode>");
			xamlMember.Getter = get_218_TreeViewNode_Children;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.TreeViewNode.Content":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember = new XamlMember(this, "Content", "Object");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_219_TreeViewNode_Content;
			xamlMember.Setter = set_219_TreeViewNode_Content;
			break;
		case "Microsoft.UI.Xaml.Controls.TreeViewNode.Depth":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember = new XamlMember(this, "Depth", "Int32");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_220_TreeViewNode_Depth;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.TreeViewNode.HasChildren":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember = new XamlMember(this, "HasChildren", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_221_TreeViewNode_HasChildren;
			xamlMember.SetIsReadOnly();
			break;
		case "Microsoft.UI.Xaml.Controls.TreeViewNode.HasUnrealizedChildren":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember = new XamlMember(this, "HasUnrealizedChildren", "Boolean");
			xamlMember.Getter = get_222_TreeViewNode_HasUnrealizedChildren;
			xamlMember.Setter = set_222_TreeViewNode_HasUnrealizedChildren;
			break;
		case "Microsoft.UI.Xaml.Controls.TreeViewNode.IsExpanded":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember = new XamlMember(this, "IsExpanded", "Boolean");
			xamlMember.SetIsDependencyProperty();
			xamlMember.Getter = get_223_TreeViewNode_IsExpanded;
			xamlMember.Setter = set_223_TreeViewNode_IsExpanded;
			break;
		case "Microsoft.UI.Xaml.Controls.TreeViewNode.Parent":
			_ = (XamlUserType)GetXamlTypeByName("Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember = new XamlMember(this, "Parent", "Microsoft.UI.Xaml.Controls.TreeViewNode");
			xamlMember.Getter = get_224_TreeViewNode_Parent;
			xamlMember.SetIsReadOnly();
			break;
		}
		return xamlMember;
	}
}

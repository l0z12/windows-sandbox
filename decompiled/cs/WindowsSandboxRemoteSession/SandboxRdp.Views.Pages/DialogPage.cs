using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Windows.Input;
using CommunityToolkit.Mvvm.Input;
using Microsoft.UI.Windowing;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Markup;
using Microsoft.UI.Xaml.Media;
using Microsoft.UI.Xaml.Navigation;
using SandboxCommon.Extensions;
using SandboxRdp.ViewModels;
using SandboxRdp.Views.Windows;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using WinUIEx;

namespace SandboxRdp.Views.Pages;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Pages_RemoteSessionPageWinRTTypeDetails))]
public sealed class DialogPage : Page, IComponentConnector
{
	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private interface IDialogPage_Bindings
	{
		void Initialize();

		void Update();

		void StopTracking();

		void DisconnectUnloadedObject(int connectionId);
	}

	private interface IDialogPage_BindingsScopeConnector
	{
		WeakReference Parent { get; set; }

		bool ContainsElement(int connectionId);

		void RegisterForElementConnection(int connectionId, IComponentConnector connector);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	private static class XamlBindingSetters
	{
		public static void Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(TextBlock obj, string value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = targetNullValue;
			}
			obj.Text = value ?? string.Empty;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_ContentControl_Content(ContentControl obj, object value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = XamlBindingHelper.ConvertValue(typeof(object), targetNullValue);
			}
			obj.Content = value;
		}

		public static void Set_Microsoft_UI_Xaml_UIElement_Visibility(UIElement obj, Visibility value)
		{
			obj.Visibility = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(ButtonBase obj, ICommand value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (ICommand)XamlBindingHelper.ConvertValue(typeof(ICommand), targetNullValue);
			}
			obj.Command = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_IconElement_Foreground(IconElement obj, Brush value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = (Brush)XamlBindingHelper.ConvertValue(typeof(Brush), targetNullValue);
			}
			obj.Foreground = value;
		}

		public static void Set_Microsoft_UI_Xaml_Controls_FontIcon_Glyph(FontIcon obj, string value, string targetNullValue)
		{
			if (value == null && targetNullValue != null)
			{
				value = targetNullValue;
			}
			obj.Glyph = value ?? string.Empty;
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	[WinRTRuntimeClassName("Microsoft.UI.Xaml.Markup.IComponentConnector")]
	[WinRTExposedType(typeof(SandboxRdp_Views_Controls_WarningContentDialog_WarningContentDialog_obj1_BindingsWinRTTypeDetails))]
	private class DialogPage_obj1_Bindings : IComponentConnector, IDialogPage_Bindings
	{
		[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
		[DebuggerNonUserCode]
		private class DialogPage_obj1_BindingsTracking
		{
			private WeakReference<DialogPage_obj1_Bindings> weakRefToBindingObj;

			private DialogPageViewModel cache_viewModel;

			public DialogPage_obj1_BindingsTracking(DialogPage_obj1_Bindings obj)
			{
				weakRefToBindingObj = new WeakReference<DialogPage_obj1_Bindings>(obj);
			}

			public DialogPage_obj1_Bindings TryGetBindingObject()
			{
				DialogPage_obj1_Bindings target = null;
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
				UpdateChildListeners_viewModel(null);
			}

			public void PropertyChanged_viewModel(object sender, PropertyChangedEventArgs e)
			{
				DialogPage_obj1_Bindings dialogPage_obj1_Bindings = TryGetBindingObject();
				if (dialogPage_obj1_Bindings == null)
				{
					return;
				}
				string propertyName = e.PropertyName;
				DialogPageViewModel dialogPageViewModel = sender as DialogPageViewModel;
				if (string.IsNullOrEmpty(propertyName))
				{
					if (dialogPageViewModel != null)
					{
						dialogPage_obj1_Bindings.Update_viewModel_PrimaryButtonContent(dialogPageViewModel.PrimaryButtonContent, 1073741824);
						dialogPage_obj1_Bindings.Update_viewModel_PrimaryButtonVisibility(dialogPageViewModel.PrimaryButtonVisibility, 1073741824);
						dialogPage_obj1_Bindings.Update_viewModel_PrimaryButtonCommand(dialogPageViewModel.PrimaryButtonCommand, 1073741824);
						dialogPage_obj1_Bindings.Update_viewModel_SecondaryButtonContent(dialogPageViewModel.SecondaryButtonContent, 1073741824);
						dialogPage_obj1_Bindings.Update_viewModel_SecondaryButtonVisibility(dialogPageViewModel.SecondaryButtonVisibility, 1073741824);
						dialogPage_obj1_Bindings.Update_viewModel_SecondaryButtonCommand(dialogPageViewModel.SecondaryButtonCommand, 1073741824);
						dialogPage_obj1_Bindings.Update_viewModel_IconForeground(dialogPageViewModel.IconForeground, 1073741824);
						dialogPage_obj1_Bindings.Update_viewModel_IconGlyph(dialogPageViewModel.IconGlyph, 1073741824);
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
					case 20:
						switch (propertyName[15])
						{
						case 'n':
							if (propertyName == "PrimaryButtonContent" && dialogPageViewModel != null)
							{
								dialogPage_obj1_Bindings.Update_viewModel_PrimaryButtonContent(dialogPageViewModel.PrimaryButtonContent, 1073741824);
							}
							break;
						case 'm':
							if (propertyName == "PrimaryButtonCommand" && dialogPageViewModel != null)
							{
								dialogPage_obj1_Bindings.Update_viewModel_PrimaryButtonCommand(dialogPageViewModel.PrimaryButtonCommand, 1073741824);
							}
							break;
						}
						break;
					case 22:
						switch (propertyName[17])
						{
						case 'n':
							if (propertyName == "SecondaryButtonContent" && dialogPageViewModel != null)
							{
								dialogPage_obj1_Bindings.Update_viewModel_SecondaryButtonContent(dialogPageViewModel.SecondaryButtonContent, 1073741824);
							}
							break;
						case 'm':
							if (propertyName == "SecondaryButtonCommand" && dialogPageViewModel != null)
							{
								dialogPage_obj1_Bindings.Update_viewModel_SecondaryButtonCommand(dialogPageViewModel.SecondaryButtonCommand, 1073741824);
							}
							break;
						}
						break;
					case 23:
						if (propertyName == "PrimaryButtonVisibility" && dialogPageViewModel != null)
						{
							dialogPage_obj1_Bindings.Update_viewModel_PrimaryButtonVisibility(dialogPageViewModel.PrimaryButtonVisibility, 1073741824);
						}
						break;
					case 25:
						if (propertyName == "SecondaryButtonVisibility" && dialogPageViewModel != null)
						{
							dialogPage_obj1_Bindings.Update_viewModel_SecondaryButtonVisibility(dialogPageViewModel.SecondaryButtonVisibility, 1073741824);
						}
						break;
					case 14:
						if (propertyName == "IconForeground" && dialogPageViewModel != null)
						{
							dialogPage_obj1_Bindings.Update_viewModel_IconForeground(dialogPageViewModel.IconForeground, 1073741824);
						}
						break;
					case 9:
						if (propertyName == "IconGlyph" && dialogPageViewModel != null)
						{
							dialogPage_obj1_Bindings.Update_viewModel_IconGlyph(dialogPageViewModel.IconGlyph, 1073741824);
						}
						break;
					}
				}
			}

			public void UpdateChildListeners_viewModel(DialogPageViewModel obj)
			{
				if (obj != cache_viewModel)
				{
					if (cache_viewModel != null)
					{
						((INotifyPropertyChanged)cache_viewModel).PropertyChanged -= PropertyChanged_viewModel;
						cache_viewModel = null;
					}
					if (obj != null)
					{
						cache_viewModel = obj;
						((INotifyPropertyChanged)obj).PropertyChanged += PropertyChanged_viewModel;
					}
				}
			}
		}

		private DialogPage dataRoot;

		private bool initialized;

		private const int NOT_PHASED = int.MinValue;

		private const int DATA_CHANGED = 1073741824;

		private TextBlock obj7;

		private Button obj8;

		private Button obj9;

		private FontIcon obj10;

		private TextBlock obj11;

		private DialogPage_obj1_BindingsTracking bindingsTracking;

		public DialogPage_obj1_Bindings()
		{
			bindingsTracking = new DialogPage_obj1_BindingsTracking(this);
		}

		public void Connect(int connectionId, object target)
		{
			switch (connectionId)
			{
			case 7:
				obj7 = target.As<TextBlock>();
				break;
			case 8:
				obj8 = target.As<Button>();
				break;
			case 9:
				obj9 = target.As<Button>();
				break;
			case 10:
				obj10 = target.As<FontIcon>();
				break;
			case 11:
				obj11 = target.As<TextBlock>();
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
				dataRoot = newDataRoot.As<DialogPage>();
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

		private void Update_(DialogPage obj, int phase)
		{
			if (obj != null && (phase & -1073741823) != 0)
			{
				Update_viewModel(obj.viewModel, phase);
			}
		}

		private void Update_viewModel(DialogPageViewModel obj, int phase)
		{
			bindingsTracking.UpdateChildListeners_viewModel(obj);
			if (obj != null)
			{
				if ((phase & -2147483647) != 0)
				{
					Update_viewModel_Body(obj.Body, phase);
				}
				if ((phase & -1073741823) != 0)
				{
					Update_viewModel_PrimaryButtonContent(obj.PrimaryButtonContent, phase);
					Update_viewModel_PrimaryButtonVisibility(obj.PrimaryButtonVisibility, phase);
					Update_viewModel_PrimaryButtonCommand(obj.PrimaryButtonCommand, phase);
					Update_viewModel_SecondaryButtonContent(obj.SecondaryButtonContent, phase);
					Update_viewModel_SecondaryButtonVisibility(obj.SecondaryButtonVisibility, phase);
					Update_viewModel_SecondaryButtonCommand(obj.SecondaryButtonCommand, phase);
					Update_viewModel_IconForeground(obj.IconForeground, phase);
					Update_viewModel_IconGlyph(obj.IconGlyph, phase);
				}
				if ((phase & -2147483647) != 0)
				{
					Update_viewModel_Title(obj.Title, phase);
				}
			}
		}

		private void Update_viewModel_Body(string obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(obj7, obj, null);
			}
		}

		private void Update_viewModel_PrimaryButtonContent(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ContentControl_Content(obj8, obj, null);
			}
		}

		private void Update_viewModel_PrimaryButtonVisibility(Visibility obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_UIElement_Visibility(obj8, obj);
			}
		}

		private void Update_viewModel_PrimaryButtonCommand(RelayCommand obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(obj8, obj, null);
			}
		}

		private void Update_viewModel_SecondaryButtonContent(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_ContentControl_Content(obj9, obj, null);
			}
		}

		private void Update_viewModel_SecondaryButtonVisibility(Visibility obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_UIElement_Visibility(obj9, obj);
			}
		}

		private void Update_viewModel_SecondaryButtonCommand(RelayCommand obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_Primitives_ButtonBase_Command(obj9, obj, null);
			}
		}

		private void Update_viewModel_IconForeground(SolidColorBrush obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_IconElement_Foreground(obj10, obj, null);
			}
		}

		private void Update_viewModel_IconGlyph(string obj, int phase)
		{
			if ((phase & -1073741823) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_FontIcon_Glyph(obj10, obj, null);
			}
		}

		private void Update_viewModel_Title(string obj, int phase)
		{
			if ((phase & -2147483647) != 0)
			{
				XamlBindingSetters.Set_Microsoft_UI_Xaml_Controls_TextBlock_Text(obj11, obj, null);
			}
		}
	}

	private DialogPageViewModel viewModel;

	private MainWindow window;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private Grid LayoutRoot;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private RowDefinition TitleRow;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private RowDefinition TextRow;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private RowDefinition SpacerRow;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private RowDefinition CommandRow;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private IDialogPage_Bindings Bindings;

	public DialogPage()
	{
		window = App.Host.GetService<MainWindow>();
		viewModel = App.Host.GetService<DialogPageViewModel>();
		InitializeComponent();
	}

	protected override void OnNavigatedTo(NavigationEventArgs e)
	{
		OverlappedPresenter presenter = OverlappedPresenter.CreateForDialog();
		window.AppWindow.SetPresenter(presenter);
		LayoutRoot.SizeChanged += OnSizeChanged;
		base.OnNavigatedTo(e);
	}

	protected override void OnNavigatedFrom(NavigationEventArgs e)
	{
		base.OnNavigatedFrom(e);
		LayoutRoot.SizeChanged -= OnSizeChanged;
	}

	private void OnSizeChanged(object sender, SizeChangedEventArgs e)
	{
		window.SetWindowSize(e.NewSize.Width, e.NewSize.Height);
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Pages/DialogPage.xaml");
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
			LayoutRoot = target.As<Grid>();
			break;
		case 3:
			TitleRow = target.As<RowDefinition>();
			break;
		case 4:
			TextRow = target.As<RowDefinition>();
			break;
		case 5:
			SpacerRow = target.As<RowDefinition>();
			break;
		case 6:
			CommandRow = target.As<RowDefinition>();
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
			DialogPage_obj1_Bindings dialogPage_obj1_Bindings = new DialogPage_obj1_Bindings();
			result = dialogPage_obj1_Bindings;
			dialogPage_obj1_Bindings.SetDataRoot(this);
			Bindings = dialogPage_obj1_Bindings;
			page.Loading += dialogPage_obj1_Bindings.Loading;
		}
		return result;
	}
}

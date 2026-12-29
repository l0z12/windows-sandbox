using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Markup;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using Windows.System;

namespace SandboxRdp.Views.Pages;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.IUIElementOverrides")]
[WinRTExposedType(typeof(SandboxRdp_Views_Pages_RemoteSessionPageWinRTTypeDetails))]
public sealed class FeedbackPage : Page, IComponentConnector
{
	public const string FeedbackHubURI = "feedback-hub://?tabid=2&contextid=986&newFeedback=true";

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private ContentDialog LocalizationIssueDialog;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private TextBox LocalizationIssueTitle;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private TextBox LocalizationIssueLanguageAffected;

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	private bool _contentLoaded;

	public FeedbackPage()
	{
		InitializeComponent();
	}

	private async void ReportBug(object sender, RoutedEventArgs e)
	{
		await Launcher.LaunchUriAsync(new Uri("feedback-hub://?tabid=2&contextid=986&newFeedback=true&feedbackType=2"));
	}

	private async void SuggestFeature(object sender, RoutedEventArgs e)
	{
		await Launcher.LaunchUriAsync(new Uri("feedback-hub://?tabid=2&contextid=986&newFeedback=true&feedbackType=1"));
	}

	private async void ReportLocalizationBug(object sender, RoutedEventArgs e)
	{
		LocalizationIssueDialog.XamlRoot = XamlRoot;
		if (await LocalizationIssueDialog.ShowAsync() == ContentDialogResult.Primary)
		{
			await Launcher.LaunchUriAsync(new Uri($"{"feedback-hub://?tabid=2&contextid=986&newFeedback=true"}&feedbackType=2&searchString={LocalizationIssueTitle.Text} ({LocalizationIssueLanguageAffected.Text})"));
		}
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("ms-appx:///Views/Pages/FeedbackPage.xaml");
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
			LocalizationIssueDialog = target.As<ContentDialog>();
			break;
		case 3:
			LocalizationIssueTitle = target.As<TextBox>();
			break;
		case 4:
			LocalizationIssueLanguageAffected = target.As<TextBox>();
			break;
		case 5:
			target.As<Button>().Click += ReportLocalizationBug;
			break;
		case 6:
			target.As<Button>().Click += SuggestFeature;
			break;
		case 7:
			target.As<Button>().Click += ReportBug;
			break;
		}
		_contentLoaded = true;
	}

	[GeneratedCode("Microsoft.UI.Xaml.Markup.Compiler", " 3.0.0.2604")]
	[DebuggerNonUserCode]
	public IComponentConnector GetBindingConnector(int connectionId, object target)
	{
		return null;
	}
}

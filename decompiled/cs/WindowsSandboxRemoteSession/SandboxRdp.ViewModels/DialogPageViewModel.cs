using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Media;
using SandboxCommon.Strings;
using SandboxRdp.Views.Pages;
using SandboxRdp.Views.Windows;
using Windows.Win32.Foundation;
using WindowsSandboxRemoteSession;

namespace SandboxRdp.ViewModels;

internal sealed class DialogPageViewModel : ObservableObject
{
	private static SolidColorBrush colorCautionBrush = (SolidColorBrush)Application.Current.Resources["SystemFillColorCautionBrush"];

	private static SolidColorBrush colorCriticalBrush = (SolidColorBrush)Application.Current.Resources["SystemFillColorCriticalBrush"];

	private MainWindow window;

	public RelayCommand PrimaryButtonCommand
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.PrimaryButtonCommand);
			}
		}
	}

	public RelayCommand SecondaryButtonCommand
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.SecondaryButtonCommand);
			}
		}
	}

	public Visibility PrimaryButtonVisibility
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.PrimaryButtonVisibility);
			}
		}
	}

	public Visibility SecondaryButtonVisibility
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.SecondaryButtonVisibility);
			}
		}
	}

	public SolidColorBrush IconForeground
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!(field == value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.IconForeground);
			}
		}
	}

	public string IconGlyph
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.IconGlyph);
			}
		}
	}

	public string Title
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Title);
			}
		}
	}

	public string Body
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Body);
			}
		}
	}

	public string PrimaryButtonContent
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.PrimaryButtonContent);
			}
		}
	}

	public string SecondaryButtonContent
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.SecondaryButtonContent);
			}
		}
	}

	public DialogPageViewModel(MainWindow window)
	{
		PrimaryButtonVisibility = Visibility.Collapsed;
		SecondaryButtonVisibility = Visibility.Collapsed;
		Title = string.Empty;
		Body = string.Empty;
		PrimaryButtonContent = string.Empty;
		SecondaryButtonContent = string.Empty;
		base._002Ector();
		this.window = window;
	}

	public Task<ContentDialogResult> ShowWarningAsync(string message, string primaryButtonContent, string secondaryButtonContent)
	{
		if (!string.IsNullOrEmpty(primaryButtonContent))
		{
			PrimaryButtonVisibility = Visibility.Visible;
			PrimaryButtonContent = primaryButtonContent;
		}
		if (!string.IsNullOrEmpty(secondaryButtonContent))
		{
			SecondaryButtonVisibility = Visibility.Visible;
			SecondaryButtonContent = secondaryButtonContent;
		}
		IconGlyph = "\ue7ba";
		IconForeground = colorCautionBrush;
		Title = Resources.Warning;
		Body = message;
		TaskCompletionSource<ContentDialogResult> tcs = new TaskCompletionSource<ContentDialogResult>();
		PrimaryButtonCommand = new RelayCommand(() =>
		{
			tcs.TrySetResult(ContentDialogResult.Primary);
		});
		SecondaryButtonCommand = new RelayCommand(() =>
		{
			tcs.TrySetResult(ContentDialogResult.Secondary);
		});
		tcs.Task.ContinueWith((Task<ContentDialogResult> _) => window.DispatcherQueue.TryEnqueue(() =>
		{
			window.MainFrame.GoBack();
		}));
		window.MainFrame.Navigate(typeof(DialogPage), window.AppWindow);
		return tcs.Task;
	}

	public Task<ContentDialogResult> ShowWarningAsync(string message)
	{
		return ShowWarningAsync(message, Resources.Ok, Resources.Cancel);
	}

	public Task<ContentDialogResult> ShowWarningAndPromptYesOrNoAsync(string message)
	{
		return ShowWarningAsync(message, Resources.Yes, Resources.No);
	}

	public Task ShowErrorAsync(string errorMessage)
	{
		PrimaryButtonVisibility = Visibility.Collapsed;
		SecondaryButtonVisibility = Visibility.Visible;
		SecondaryButtonContent = Resources.Close;
		IconGlyph = "\ue783";
		IconForeground = colorCriticalBrush;
		Title = Resources.Error;
		Body = errorMessage;
		TaskCompletionSource tcs = new TaskCompletionSource();
		SecondaryButtonCommand = new RelayCommand(() =>
		{
			tcs.TrySetResult();
		});
		tcs.Task.ContinueWith((Task _) => window.DispatcherQueue.TryEnqueue(window.Close));
		window.MainFrame.Navigate(typeof(DialogPage), window.AppWindow);
		return tcs.Task;
	}

	public Task ShowErrorHRAsync(string errorMessage, HRESULT result)
	{
		string errorDescriptionForHR = GetErrorDescriptionForHR(result);
		return ShowErrorAsync(errorMessage + Environment.NewLine + Environment.NewLine + errorDescriptionForHR);
	}

	public static string GetErrorDescriptionForHR(HRESULT result)
	{
		string message = Marshal.GetExceptionForHR(result).Message;
		if (message == result.ToString())
		{
			return Resources.Error + " " + message + ".";
		}
		return message;
	}
}

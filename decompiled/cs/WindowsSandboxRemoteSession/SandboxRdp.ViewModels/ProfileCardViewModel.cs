using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using System.Diagnostics.CodeAnalysis;
using System.Globalization;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using Microsoft.UI.Dispatching;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using SandboxCommon.Config;
using SandboxCommon.Strings;
using SandboxRdp.Services;
using SandboxRdp.Views.Controls;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using WindowsSandboxRemoteSession;

namespace SandboxRdp.ViewModels;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.Data.INotifyPropertyChanged")]
[WinRTExposedType(typeof(SandboxRdp_ViewModels_HomePageViewModelWinRTTypeDetails))]
public class ProfileCardViewModel : ObservableObject
{
	private readonly IRecipesService _recipesService;

	private readonly BreadcrumbService _breadcrumbService;

	private readonly XamlRoot _xamlRoot;

	private readonly DispatcherQueue _dispatcherQueue;

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private RelayCommand? startWindowsSandboxCommand;

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private RelayCommand? editProfileCommand;

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private RelayCommand? startRenameCommand;

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private RelayCommand? confirmRenameCommand;

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private AsyncRelayCommand? deleteProfileCommand;

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private RelayCommand? cancelRenameCommand;

	public RecipeWrapper RecipeWrapper
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.StartWindowsSandboxCommand);
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.EditProfileCommand);
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.StartRenameCommand);
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.ConfirmRenameCommand);
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.RecipeWrapper);
			}
		}
	}

	public bool IsRenaming
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.IsRenaming);
			}
		}
	}

	public string NewName
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.ConfirmRenameCommand);
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.NewName);
			}
		}
	}

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IRelayCommand StartWindowsSandboxCommand => startWindowsSandboxCommand ?? (startWindowsSandboxCommand = new RelayCommand(StartWindowsSandbox));

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IRelayCommand EditProfileCommand => editProfileCommand ?? (editProfileCommand = new RelayCommand(EditProfile));

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IRelayCommand StartRenameCommand => startRenameCommand ?? (startRenameCommand = new RelayCommand(StartRename));

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IRelayCommand ConfirmRenameCommand => confirmRenameCommand ?? (confirmRenameCommand = new RelayCommand(ConfirmRename));

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IAsyncRelayCommand DeleteProfileCommand => deleteProfileCommand ?? (deleteProfileCommand = new AsyncRelayCommand(DeleteProfile));

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IRelayCommand CancelRenameCommand => cancelRenameCommand ?? (cancelRenameCommand = new RelayCommand(CancelRename));

	public ProfileCardViewModel(IRecipesService recipesService, BreadcrumbService breadcrumbService, XamlRoot xamlRoot, DispatcherQueue dispatcherQueue, RecipeWrapper recipeWrapper)
	{
		_recipesService = recipesService;
		_breadcrumbService = breadcrumbService;
		_xamlRoot = xamlRoot;
		_dispatcherQueue = dispatcherQueue;
		RecipeWrapper = recipeWrapper;
		IsRenaming = false;
	}

	[RelayCommand]
	public void StartWindowsSandbox()
	{
		Process.Start("WindowsSandboxRemoteSession.exe", $"--wsb \"{RecipeWrapper}\"");
	}

	[RelayCommand]
	public void EditProfile()
	{
		_dispatcherQueue.TryEnqueue(() =>
		{
			_breadcrumbService.Breadcrumbs.Add(new ProfileBreadcrumb(RecipeWrapper));
		});
	}

	[RelayCommand]
	public void StartRename()
	{
		_dispatcherQueue.TryEnqueue(() =>
		{
			NewName = RecipeWrapper.Recipe.DisplayName;
			IsRenaming = true;
		});
	}

	[RelayCommand]
	public void ConfirmRename()
	{
		_recipesService.RenameRecipe(RecipeWrapper, NewName);
		_dispatcherQueue.TryEnqueue(() =>
		{
			IsRenaming = false;
		});
	}

	[RelayCommand]
	public async Task DeleteProfile()
	{
		string confirmDeleteProfile = Resources.ConfirmDeleteProfile;
		if (await new WarningContentDialog(string.Format(CultureInfo.CurrentCulture, confirmDeleteProfile, RecipeWrapper.Recipe.DisplayName), Resources.Delete, Resources.Cancel).ShowAsync(_xamlRoot).AsTask() == ContentDialogResult.Primary)
		{
			await _recipesService.RemoveRecipeAsync(RecipeWrapper);
		}
	}

	[RelayCommand]
	public void CancelRename()
	{
		_dispatcherQueue.TryEnqueue(() =>
		{
			IsRenaming = false;
		});
	}
}

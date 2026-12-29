using System.CodeDom.Compiler;
using System.Collections.ObjectModel;
using System.Diagnostics.CodeAnalysis;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using Microsoft.UI.Dispatching;
using SandboxCommon.Config;
using SandboxCommon.Strings;
using SandboxCommon.Telemetry;
using SandboxRdp.Services;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using WindowsSandboxRemoteSession;

namespace SandboxRdp.ViewModels;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.Data.INotifyPropertyChanged")]
[WinRTExposedType(typeof(SandboxRdp_ViewModels_HomePageViewModelWinRTTypeDetails))]
internal sealed class AllProfilesPageViewModel : ObservableObject
{
	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private RelayCommand? createNewProfileCommand;

	public ObservableCollection<RecipeWrapper> Recipes => RecipesService.Recipes;

	public bool LoadTaskIsCompleted
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.LoadTaskIsCompleted);
			}
		}
	}

	public DispatcherQueue DispatcherQueue { get; }

	private Activity Activity { get; }

	private IRecipesService RecipesService { get; }

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IRelayCommand CreateNewProfileCommand => createNewProfileCommand ?? (createNewProfileCommand = new RelayCommand(CreateNewProfile));

	public AllProfilesPageViewModel(IRecipesService recipesService, Activity relatedActivity)
	{
		RecipesService = recipesService;
		Activity = relatedActivity;
		DispatcherQueue = DispatcherQueue.GetForCurrentThread();
		RecipesService.LoadAllRecipesAsync().ContinueWith(OnLoadTaskCompleted, TaskScheduler.FromCurrentSynchronizationContext());
	}

	[RelayCommand]
	public void CreateNewProfile()
	{
		RecipesService.AddRecipe(Resources.Profile);
	}

	private void OnLoadTaskCompleted(Task task)
	{
		if (task.IsFaulted)
		{
			Activity.ActivityError(task.Exception);
		}
		LoadTaskIsCompleted = true;
	}
}

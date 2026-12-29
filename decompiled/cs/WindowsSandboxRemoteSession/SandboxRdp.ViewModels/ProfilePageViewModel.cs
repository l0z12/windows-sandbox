using System.CodeDom.Compiler;
using System.Diagnostics.CodeAnalysis;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using Microsoft.UI.Dispatching;
using SandboxCommon.Config;
using SandboxCommon.Policy;
using SandboxRdp.Views.Controls;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using Windows.Storage;
using Windows.Win32;
using WindowsSandboxRemoteSession;

namespace SandboxRdp.ViewModels;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.Data.INotifyPropertyChanged")]
[WinRTExposedType(typeof(SandboxRdp_ViewModels_HomePageViewModelWinRTTypeDetails))]
internal sealed class ProfilePageViewModel : ObservableObject
{
	private readonly object _lock = new object();

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private AsyncRelayCommand? addMappedFolderCommand;

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	private RelayCommand<MappedFolder>? deleteMappedFolderCommand;

	public WsbRecipe Recipe
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Recipe);
			}
		}
	}

	public double MaximumMemoryInMB { get; }

	public GroupPolicy Policy
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!(field == value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.Policy);
			}
		}
	}

	public bool IsRecipeRestrictedByPolicy
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (field != value)
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.IsRecipeRestrictedByPolicy);
			}
		}
	}

	private DispatcherQueue DispatcherQueue { get; }

	private CloseableFolderPicker FolderPicker { get; }

	private IGroupPolicyManager GroupPolicyManager { get; }

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IAsyncRelayCommand AddMappedFolderCommand => addMappedFolderCommand ?? (addMappedFolderCommand = new AsyncRelayCommand(AddMappedFolder));

	[GeneratedCode("CommunityToolkit.Mvvm.SourceGenerators.RelayCommandGenerator", "8.4.0.0")]
	[ExcludeFromCodeCoverage]
	public IRelayCommand<MappedFolder> DeleteMappedFolderCommand => deleteMappedFolderCommand ?? (deleteMappedFolderCommand = new RelayCommand<MappedFolder>(DeleteMappedFolder));

	public ProfilePageViewModel(IGroupPolicyManager groupPolicyManager, CloseableFolderPicker folderPicker)
	{
		GroupPolicyManager = groupPolicyManager;
		FolderPicker = folderPicker;
		DispatcherQueue = DispatcherQueue.GetForCurrentThread();
		MaximumMemoryInMB = GetMaximumMemoryInMB();
		Policy = GroupPolicyManager.Policy;
		IsRecipeRestrictedByPolicy = Policy != GroupPolicy.EverythingEnabled;
		GroupPolicyManager.PolicyChanged += GroupPolicyChanged;
	}

	[RelayCommand]
	public async Task AddMappedFolder()
	{
		StorageFolder folder = await FolderPicker.PickSingleFolderAsync();
		if (folder != null)
		{
			DispatcherQueue.TryEnqueue(() =>
			{
				Recipe.MappedFolders.Add(new MappedFolder(folder.Path, string.Empty, !Policy.AllowWriteToMappedFolders));
			});
		}
	}

	[RelayCommand]
	public void DeleteMappedFolder(MappedFolder mappedFolder)
	{
		DispatcherQueue.TryEnqueue(() =>
		{
			Recipe.MappedFolders.Remove(mappedFolder);
		});
	}

	public void SetCurrentRecipe(WsbRecipe recipe)
	{
		lock (_lock)
		{
			Recipe = recipe;
			Recipe.ApplyPolicy(Policy);
		}
	}

	private void GroupPolicyChanged(object sender, GroupPolicy newPolicy)
	{
		DispatcherQueue.TryEnqueue(() =>
		{
			lock (_lock)
			{
				Policy = newPolicy;
				IsRecipeRestrictedByPolicy = Policy != GroupPolicy.EverythingEnabled;
				Recipe.ApplyPolicy(Policy);
			}
		});
	}

	private static double GetMaximumMemoryInMB()
	{
		if ((bool)PInvoke.GetPhysicallyInstalledSystemMemory(out var TotalMemoryInKilobytes))
		{
			return (double)TotalMemoryInKilobytes / 1024.0;
		}
		return double.MaxValue;
	}
}

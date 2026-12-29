using System;
using System.Collections.ObjectModel;
using System.Collections.Specialized;
using System.Linq;
using System.Runtime.CompilerServices;
using CommunityToolkit.Mvvm.ComponentModel;
using Microsoft.UI.Dispatching;
using Microsoft.UI.Xaml.Controls;
using SandboxRdp.Services;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;
using WindowsSandboxRemoteSession;

namespace SandboxRdp.ViewModels;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.Data.INotifyPropertyChanged")]
[WinRTExposedType(typeof(SandboxRdp_ViewModels_HomePageViewModelWinRTTypeDetails))]
internal sealed class HomePageViewModel : ObservableObject
{
	public ObservableCollection<Breadcrumb> Breadcrumbs { get; }

	public Type SourcePageType
	{
		get;
		[CompilerGenerated]
		private set
		{
			if (!(field == value))
			{
				field = value;
				OnPropertyChanged(_003C_003EPropertyChangedEventArgs.SourcePageType);
			}
		}
	}

	public DispatcherQueue DispatcherQueue { get; }

	public HomePageViewModel(BreadcrumbService breadcrumbService)
	{
		Breadcrumbs = breadcrumbService.Breadcrumbs;
		Breadcrumbs.CollectionChanged += BreadcrumbBarItemsCollectionChanged;
		SourcePageType = Breadcrumbs.Last().PageType;
		DispatcherQueue = DispatcherQueue.GetForCurrentThread();
	}

	private void BreadcrumbBarItemsCollectionChanged(object sender, NotifyCollectionChangedEventArgs e)
	{
		DispatcherQueue.TryEnqueue(() =>
		{
			SourcePageType = Breadcrumbs.Last().PageType;
		});
	}

	public void BreadcrumbBarItemClicked(BreadcrumbBar sender, BreadcrumbBarItemClickedEventArgs args)
	{
		DispatcherQueue.TryEnqueue(() =>
		{
			for (int num = Breadcrumbs.Count - 1; num > args.Index; num--)
			{
				Breadcrumbs.RemoveAt(num);
			}
		});
	}
}

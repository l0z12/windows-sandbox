using System.Collections.ObjectModel;
using CommunityToolkit.Mvvm.ComponentModel;
using SandboxCommon.Strings;
using SandboxRdp.Views.Pages;

namespace SandboxRdp.Services;

public sealed class BreadcrumbService : ObservableObject
{
	public ObservableCollection<Breadcrumb> Breadcrumbs { get; }

	public BreadcrumbService()
	{
		Breadcrumbs = new ObservableCollection<Breadcrumb>();
		Breadcrumbs.Add(new Breadcrumb(Resources.Profiles, typeof(AllProfilesPage)));
	}
}

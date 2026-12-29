using SandboxCommon.Config;
using SandboxRdp.Views.Pages;

namespace SandboxRdp.Services;

public sealed class ProfileBreadcrumb : Breadcrumb
{
	public RecipeWrapper RecipeWrapper { get; set; }

	public ProfileBreadcrumb(RecipeWrapper recipeWrapper)
		: base(recipeWrapper.Recipe.DisplayName, typeof(ProfilePage))
	{
		RecipeWrapper = recipeWrapper;
	}
}

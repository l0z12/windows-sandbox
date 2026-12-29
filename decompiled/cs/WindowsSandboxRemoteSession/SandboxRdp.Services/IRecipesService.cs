using System.Collections.ObjectModel;
using System.Threading.Tasks;
using SandboxCommon.Config;

namespace SandboxRdp.Services;

public interface IRecipesService
{
	ObservableCollection<RecipeWrapper> Recipes { get; }

	Task LoadAllRecipesAsync();

	Task TrySaveAllDirtyRecipesAsync();

	void AddRecipe(string name);

	void RenameRecipe(RecipeWrapper recipeWrapper, string newName);

	Task RemoveRecipeAsync(RecipeWrapper recipeWrapper);
}

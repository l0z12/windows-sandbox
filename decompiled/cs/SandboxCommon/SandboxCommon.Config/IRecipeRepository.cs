using System.Collections.Generic;
using System.Threading.Tasks;

namespace SandboxCommon.Config;

public interface IRecipeRepository
{
	Task<IEnumerable<RecipeWrapper>> LoadAllAsync();

	Task SaveAsync(RecipeWrapper wrapper);

	Task DeleteAsync(RecipeWrapper wrapper);
}

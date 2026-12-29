using System;
using System.Collections.Generic;
using System.Collections.ObjectModel;
using System.Linq;
using System.Text.RegularExpressions;
using System.Threading.Tasks;
using Microsoft.UI.Dispatching;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxCommon.Strings;
using SandboxCommon.Telemetry;

namespace SandboxRdp.Services;

public sealed class RecipesService : IRecipesService
{
	private readonly IRecipeRepository _recipeRepository;

	private readonly RecipeManager _recipeManager;

	private readonly Activity _activity;

	private readonly DispatcherQueue _dispatcherQueue;

	public ObservableCollection<RecipeWrapper> Recipes { get; set; }

	public RecipesService(IRecipeRepository recipeRepository, RecipeManager recipeManager, Activity activity)
	{
		_recipeRepository = recipeRepository;
		_recipeManager = recipeManager;
		_activity = activity;
		_dispatcherQueue = DispatcherQueue.GetForCurrentThread();
		Recipes = new ObservableCollection<RecipeWrapper>();
	}

	public async Task LoadAllRecipesAsync()
	{
		try
		{
			IEnumerable<RecipeWrapper> items = await _recipeRepository.LoadAllAsync();
			Recipes.Clear();
			Recipes.AddRange(items);
			EnsureAtLeastOneRecipeExists();
		}
		catch (Exception ex)
		{
			_activity.ActivityError(ex);
		}
	}

	public async Task TrySaveAllDirtyRecipesAsync()
	{
		try
		{
			await Task.WhenAll(Recipes.Where((RecipeWrapper recipe) => recipe.IsDirty).Select(_recipeRepository.SaveAsync));
		}
		catch (Exception ex)
		{
			_activity.ActivityError(ex);
		}
	}

	public void AddRecipe(string name)
	{
		WsbRecipe defaultRecipe = _recipeManager.GetDefaultRecipe();
		defaultRecipe.DisplayName = name;
		RecipeWrapper recipeWrapper = new RecipeWrapper(defaultRecipe, isDirty: true);
		AddRecipeInternal(recipeWrapper);
	}

	public void RenameRecipe(RecipeWrapper recipeWrapper, string newName)
	{
		_dispatcherQueue.TryEnqueue(() =>
		{
			if (!string.IsNullOrWhiteSpace(newName))
			{
				recipeWrapper.Recipe.DisplayName = newName.Trim();
				EnsureDisplayNameIsUnique(recipeWrapper);
			}
		});
	}

	public async Task RemoveRecipeAsync(RecipeWrapper recipeWrapper)
	{
		try
		{
			await _recipeRepository.DeleteAsync(recipeWrapper);
			_dispatcherQueue.TryEnqueue(() =>
			{
				Recipes.Remove(recipeWrapper);
			});
		}
		catch (Exception ex)
		{
			_activity.ActivityError(ex);
		}
	}

	private void EnsureAtLeastOneRecipeExists()
	{
		if (Recipes.Count == 0)
		{
			AddRecipe(Resources.Profile);
		}
	}

	private void AddRecipeInternal(RecipeWrapper recipeWrapper)
	{
		_dispatcherQueue.TryEnqueue(() =>
		{
			EnsureDisplayNameIsUnique(recipeWrapper);
			Recipes.Add(recipeWrapper);
		});
	}

	private void EnsureDisplayNameIsUnique(RecipeWrapper recipeWrapper)
	{
		if (HasNameConflict(recipeWrapper))
		{
			AppendNumberVariantToDisplayName(recipeWrapper);
		}
	}

	private bool HasNameConflict(RecipeWrapper recipe)
	{
		string name = recipe.Recipe.DisplayName;
		return Recipes.Any((RecipeWrapper r) => r != recipe && r.Recipe.DisplayName == name);
	}

	private void AppendNumberVariantToDisplayName(RecipeWrapper recipe)
	{
		string text = ExtractBaseName(recipe.Recipe.DisplayName);
		int value = FindNextAvailableNumber(text, recipe);
		recipe.Recipe.DisplayName = $"{text} ({value})";
	}

	private string ExtractBaseName(string displayName)
	{
		Match match = Regex.Match(displayName, "^(.+) \\(\\d+\\)$");
		if (!match.Success)
		{
			return displayName;
		}
		return match.Groups[1].Value;
	}

	private int FindNextAvailableNumber(string baseName, RecipeWrapper excludeRecipe)
	{
		HashSet<int> existingNumbers = GetExistingNumbers(baseName, excludeRecipe);
		for (int i = 1; i <= existingNumbers.Count + 1; i++)
		{
			if (!existingNumbers.Contains(i))
			{
				return i;
			}
		}
		return -1;
	}

	private HashSet<int> GetExistingNumbers(string baseName, RecipeWrapper excludeRecipe)
	{
		HashSet<int> hashSet = new HashSet<int>();
		Regex regex = new Regex("^" + Regex.Escape(baseName) + " \\((\\d+)\\)$");
		foreach (RecipeWrapper recipe in Recipes)
		{
			if (recipe != excludeRecipe)
			{
				Match match = regex.Match(recipe.Recipe.DisplayName);
				if (match.Success && int.TryParse(match.Groups[1].Value, out var result))
				{
					hashSet.Add(result);
				}
			}
		}
		return hashSet;
	}
}

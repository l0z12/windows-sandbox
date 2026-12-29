using System;
using System.IO;
using System.Reflection;
using SandboxCommon.Config.Serialization;
using SandboxCommon.Policy;
using SandboxCommon.Telemetry;

namespace SandboxCommon.Config;

public class RecipeManager
{
	private IGroupPolicyManager _groupPolicyManager;

	private Activity _relatedActivity;

	public RecipeManager(IGroupPolicyManager groupPolicyManager, Activity relatedActivity = null)
	{
		_groupPolicyManager = groupPolicyManager;
		_relatedActivity = relatedActivity;
	}

	public WsbRecipe LoadUserRecipeFromFile(FileInfo file)
	{
		return ExecuteWithTelemetry((WsbRecipeActivity recipeActivity) =>
		{
			using StreamReader streamReader = file.OpenText();
			string recipeString = streamReader.ReadToEnd();
			string workingDirectory = file.Directory?.FullName;
			return LoadUserRecipeInternal(recipeString, recipeActivity, workingDirectory);
		});
	}

	public WsbRecipe GetDefaultRecipe(string workingDirectory = null)
	{
		return new WsbRecipe(workingDirectory).ApplyPolicy(_groupPolicyManager.Policy);
	}

	public WsbRecipe LoadUserRecipe(string recipeString)
	{
		return ExecuteWithTelemetry((WsbRecipeActivity recipeActivity) => LoadUserRecipeInternal(recipeString, recipeActivity));
	}

	private WsbRecipe ExecuteWithTelemetry(Func<WsbRecipeActivity, WsbRecipe> parseAction)
	{
		using WsbRecipeActivity wsbRecipeActivity = ((_relatedActivity == null) ? new WsbRecipeActivity() : new WsbRecipeActivity(_relatedActivity));
		wsbRecipeActivity.Start();
		try
		{
			return parseAction(wsbRecipeActivity);
		}
		catch (Exception e)
		{
			wsbRecipeActivity.Stop(e);
			throw;
		}
	}

	private WsbRecipe LoadUserRecipeInternal(string recipeString, WsbRecipeActivity activity, string workingDirectory = null)
	{
		if (string.IsNullOrEmpty(recipeString))
		{
			return GetDefaultRecipe(workingDirectory);
		}
		WsbRecipe wsbRecipe = Serializer.Deserialize<WsbRecipe>(recipeString);
		ApplyDefaults(wsbRecipe, GetDefaultRecipe(workingDirectory));
		activity?.EnumerateConfiguration(wsbRecipe);
		return wsbRecipe.ThrowOnPolicyViolation(_groupPolicyManager.Policy);
	}

	private void ApplyDefaults(WsbRecipe userRecipe, WsbRecipe defaultRecipe)
	{
		PropertyInfo[] properties = userRecipe.GetType().GetProperties();
		foreach (PropertyInfo propertyInfo in properties)
		{
			if (propertyInfo.PropertyType.IsAssignableTo(typeof(Serializable)) && !(propertyInfo.GetValue(userRecipe) as Serializable).WasReadFromXML)
			{
				propertyInfo.SetValue(userRecipe, propertyInfo.GetValue(defaultRecipe));
			}
		}
	}
}

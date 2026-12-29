using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using SandboxCommon.Config.Serialization;
using SandboxCommon.Extensions;
using Windows.Storage;

namespace SandboxCommon.Config;

public sealed class RecipeRepository : IRecipeRepository, IDisposable
{
	private const string RecipeFolderName = "Recipes";

	private ConcurrentDictionary<string, ReaderWriterLockSlim> locks = new ConcurrentDictionary<string, ReaderWriterLockSlim>();

	private StorageFolder? recipeFolder;

	private SemaphoreSlim recipeFolderLock = new SemaphoreSlim(1, 1);

	public async Task<IEnumerable<RecipeWrapper>> LoadAllAsync()
	{
		return await Task.WhenAll((await (await GetRecipeFolder()).GetFilesAsync()).Select(async (StorageFile file) => await LoadAsync(file)));
	}

	public async Task SaveAsync(RecipeWrapper wrapper)
	{
		if (!wrapper.IsDirty)
		{
			return;
		}
		using (locks.GetOrAdd(wrapper.Id, (string _) => new ReaderWriterLockSlim()).LockExclusive())
		{
			_ = 1;
			try
			{
				wrapper.IsDirty = false;
				await File.WriteAllTextAsync(contents: Serializer.Serialize(wrapper.Recipe), path: Path.Combine((await GetRecipeFolder()).Path, GetFileName(wrapper.Id)));
			}
			catch
			{
				wrapper.IsDirty = true;
				throw;
			}
		}
	}

	public async Task DeleteAsync(RecipeWrapper wrapper)
	{
		_ = 2;
		try
		{
			using (locks.GetOrAdd(wrapper.Id, (string _) => new ReaderWriterLockSlim()).LockExclusive())
			{
				await (await (await GetRecipeFolder()).GetFileAsync(GetFileName(wrapper.Id))).DeleteAsync();
			}
		}
		catch (FileNotFoundException)
		{
		}
	}

	public async Task<RecipeWrapper> LoadAsync(StorageFile file)
	{
		string id = Path.GetFileNameWithoutExtension(file.Name);
		using (locks.GetOrAdd(id, (string _) => new ReaderWriterLockSlim()).LockShared())
		{
			return new RecipeWrapper(Serializer.Deserialize<WsbRecipe>(await FileIO.ReadTextAsync(file)), id);
		}
	}

	private string GetFileName(string id)
	{
		return id + ".wsb";
	}

	private async Task<StorageFolder> GetRecipeFolder()
	{
		await recipeFolderLock.WaitAsync();
		if (recipeFolder == null)
		{
			recipeFolder = await ApplicationData.Current.LocalFolder.CreateFolderAsync("Recipes", CreationCollisionOption.OpenIfExists);
		}
		recipeFolderLock.Release();
		return recipeFolder;
	}

	public void Dispose()
	{
		recipeFolderLock.Dispose();
	}
}

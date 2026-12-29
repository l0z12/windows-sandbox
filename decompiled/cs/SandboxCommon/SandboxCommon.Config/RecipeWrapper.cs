using System;
using System.Collections.Specialized;
using System.ComponentModel;

namespace SandboxCommon.Config;

public sealed class RecipeWrapper
{
	public WsbRecipe Recipe { get; private set; }

	public string Id { get; set; }

	public bool IsDirty { get; set; }

	public RecipeWrapper(WsbRecipe recipe, string id, bool isDirty = false)
	{
		Id = id;
		IsDirty = isDirty;
		Recipe = recipe;
		if (string.IsNullOrEmpty(Recipe.DisplayName))
		{
			Recipe.DisplayName = id;
		}
		InitializeEventHandlers();
	}

	public RecipeWrapper(WsbRecipe recipe, bool isDirty = false)
		: this(recipe, Guid.NewGuid().ToString(), isDirty)
	{
	}

	public override string ToString()
	{
		return Recipe.ToString();
	}

	private void InitializeEventHandlers()
	{
		Recipe.PropertyChanged += OnPropertyChanged;
		Recipe.MappedFolders.CollectionChanged += OnCollectionChanged;
		foreach (MappedFolder mappedFolder in Recipe.MappedFolders)
		{
			mappedFolder.PropertyChanged += OnPropertyChanged;
		}
	}

	private void OnPropertyChanged(object sender, PropertyChangedEventArgs e)
	{
		IsDirty = true;
	}

	private void OnCollectionChanged(object sender, NotifyCollectionChangedEventArgs e)
	{
		IsDirty = true;
		if (e.NewItems != null)
		{
			foreach (INotifyPropertyChanged newItem in e.NewItems)
			{
				newItem.PropertyChanged += OnPropertyChanged;
			}
		}
		if (e.OldItems == null)
		{
			return;
		}
		foreach (INotifyPropertyChanged oldItem in e.OldItems)
		{
			oldItem.PropertyChanged -= OnPropertyChanged;
		}
	}
}

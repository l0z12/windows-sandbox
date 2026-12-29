using System.Collections.Generic;
using System.Collections.ObjectModel;

namespace SandboxCommon.Extensions;

public static class ObservableCollectionExtensions
{
	public static ObservableCollection<T> AddRange<T>(this ObservableCollection<T> collection, IEnumerable<T> items)
	{
		foreach (T item in items)
		{
			collection.Add(item);
		}
		return collection;
	}
}

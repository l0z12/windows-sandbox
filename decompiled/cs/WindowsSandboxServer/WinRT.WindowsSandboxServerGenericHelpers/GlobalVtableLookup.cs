using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ABI.System;
using ABI.System.ComponentModel;

namespace WinRT.WindowsSandboxServerGenericHelpers;

internal static class GlobalVtableLookup
{
	[ModuleInitializer]
	internal static void InitializeGlobalVtableLookup()
	{
		ComWrappersSupport.RegisterTypeComInterfaceEntriesLookup(LookupVtableEntries);
		ComWrappersSupport.RegisterTypeRuntimeClassNameLookup(LookupRuntimeClassName);
	}

	private static ComWrappers.ComInterfaceEntry[] LookupVtableEntries(System.Type type)
	{
		string text = type.ToString();
		if (text == "SandboxCommon.Config.RdpClientConfig")
		{
			return new ComWrappers.ComInterfaceEntry[1]
			{
				new ComWrappers.ComInterfaceEntry
				{
					IID = INotifyPropertyChangedMethods.IID,
					Vtable = INotifyPropertyChangedMethods.AbiToProjectionVftablePtr
				}
			};
		}
		if (text == "System.Threading.Tasks.Task")
		{
			return new ComWrappers.ComInterfaceEntry[1]
			{
				new ComWrappers.ComInterfaceEntry
				{
					IID = IDisposableMethods.IID,
					Vtable = IDisposableMethods.AbiToProjectionVftablePtr
				}
			};
		}
		return null;
	}

	private static string LookupRuntimeClassName(System.Type type)
	{
		string text = type.ToString();
		if (text == "SandboxCommon.Config.RdpClientConfig")
		{
			return "Microsoft.UI.Xaml.Data.INotifyPropertyChanged";
		}
		if (text == "System.Threading.Tasks.Task")
		{
			return "Windows.Foundation.IClosable";
		}
		return null;
	}
}

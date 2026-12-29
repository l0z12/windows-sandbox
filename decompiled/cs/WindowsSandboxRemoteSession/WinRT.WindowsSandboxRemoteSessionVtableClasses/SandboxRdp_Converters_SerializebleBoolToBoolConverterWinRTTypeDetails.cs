using System.Runtime.InteropServices;
using ABI.Microsoft.UI.Xaml.Data;

namespace WinRT.WindowsSandboxRemoteSessionVtableClasses;

internal sealed class SandboxRdp_Converters_SerializebleBoolToBoolConverterWinRTTypeDetails : IWinRTExposedTypeDetails
{
	public ComWrappers.ComInterfaceEntry[] GetExposedInterfaces()
	{
		return new ComWrappers.ComInterfaceEntry[1]
		{
			new ComWrappers.ComInterfaceEntry
			{
				IID = IValueConverterMethods.IID,
				Vtable = IValueConverterMethods.AbiToProjectionVftablePtr
			}
		};
	}
}

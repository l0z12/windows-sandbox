using System.Runtime.InteropServices;
using ABI.System.ComponentModel;

namespace WinRT.WindowsSandboxRemoteSessionVtableClasses;

internal sealed class SandboxRdp_ViewModels_HomePageViewModelWinRTTypeDetails : IWinRTExposedTypeDetails
{
	public ComWrappers.ComInterfaceEntry[] GetExposedInterfaces()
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
}

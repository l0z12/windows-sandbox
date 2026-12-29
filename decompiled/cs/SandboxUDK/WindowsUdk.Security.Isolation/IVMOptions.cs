using System.Collections.Generic;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("F3818E28-30BB-5256-890A-92E73B309BD6")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMOptions
{
	string DisplayName { get; set; }

	IList<HyperVSocketServiceConfiguration> HyperVSocketServiceConfigurations { get; }

	uint MaxMemoryMB { get; set; }

	uint MaxStorageSizeMB { get; set; }

	VMNetworkingMode NetworkingMode { get; set; }

	VMVirtualGpuOptions VirtualGpuOptions { get; }

	uint VirtualProcessorCount { get; set; }
}

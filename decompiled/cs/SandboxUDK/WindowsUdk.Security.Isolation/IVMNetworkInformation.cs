using System.Collections.Generic;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("05F49BAE-1A51-5F79-A3C7-E4A7EAECF118")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMNetworkInformation))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMNetworkInformation
{
	IReadOnlyList<VMNetworkInterface> Interfaces { get; }

	VMNetworkingMode Mode { get; }
}

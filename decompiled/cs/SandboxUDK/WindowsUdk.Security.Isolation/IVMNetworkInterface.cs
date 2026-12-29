using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("DC1D2020-BE39-5C78-9C08-10439033FAA9")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMNetworkInterface))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMNetworkInterface
{
	IReadOnlyList<string> IPAddresses { get; }

	Guid Id { get; }
}

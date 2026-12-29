using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("1DAE548C-A0AB-5288-833B-535893B1901A")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMUnshareFolderResult))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMUnshareFolderResult
{
	Exception ExtendedError { get; }

	VMUnshareFolderStatus Status { get; }
}

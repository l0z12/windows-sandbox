using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("606612B7-93CB-51B1-9FEB-37E54B1A0242")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMShareFolderResult))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMShareFolderResult
{
	Exception ExtendedError { get; }

	VMShareFolderStatus Status { get; }
}

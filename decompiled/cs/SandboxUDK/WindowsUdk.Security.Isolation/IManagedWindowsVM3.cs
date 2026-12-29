using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("A589440A-F2CA-58F8-9B14-FD50652742FB")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IManagedWindowsVM3))]
[ContractVersion(typeof(IsolationContract), 327680u)]
internal interface IManagedWindowsVM3
{
	VMStorage Storage { get; }
}

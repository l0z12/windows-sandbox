using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("FDFBF323-452D-5AB3-BDDC-45E90AAE39C0")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IManagedWindowsVMFactory))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IManagedWindowsVMFactory
{
	ManagedWindowsVM CreateInstance(VMOptions options);
}

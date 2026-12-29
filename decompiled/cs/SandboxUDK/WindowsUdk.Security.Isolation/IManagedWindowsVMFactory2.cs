using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("480F0BA2-281F-5449-83BF-463DBDF88B6B")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IManagedWindowsVMFactory2))]
[ContractVersion(typeof(IsolationContract), 327680u)]
internal interface IManagedWindowsVMFactory2
{
	ManagedWindowsVM CreateInstance(VMOptions options, VMStorage storage);
}

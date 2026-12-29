using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("394CA49A-CD3B-5C8D-B9A8-6CA69C8B8F36")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IManagedWindowsVM2))]
[ContractVersion(typeof(IsolationContract), 196608u)]
internal interface IManagedWindowsVM2
{
	string DefaultUserName { get; }
}

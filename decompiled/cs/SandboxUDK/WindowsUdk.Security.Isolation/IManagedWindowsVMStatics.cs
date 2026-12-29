using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("C7DBD727-42D8-5DFC-ABB1-A6BA7ED32416")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IManagedWindowsVMStatics))]
[ContractVersion(typeof(IsolationContract), 327680u)]
internal interface IManagedWindowsVMStatics
{
	ManagedWindowsVM Open(Guid id);
}

using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("C66D5D54-7108-500E-816F-59DBA146E2B3")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMRunningReference))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMRunningReference
{
	ManagedWindowsVM VM { get; }
}

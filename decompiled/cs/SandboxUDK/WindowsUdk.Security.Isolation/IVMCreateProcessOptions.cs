using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("8638E45A-7CEF-59D7-8268-0EDB6E3F18A6")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMCreateProcessOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMCreateProcessOptions
{
	VMCreateProcessRunAs RunAs { get; set; }

	string WorkingDirectory { get; set; }
}

using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("343024BA-9EB4-5FF4-B692-7DB0A24BE48F")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMCreateProcessResult))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMCreateProcessResult
{
	Exception ExtendedError { get; }

	VMProcess Process { get; }

	VMCreateProcessStatus Status { get; }
}

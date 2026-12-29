using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("E4BC04C0-ADC3-52D1-98A8-5B021F5750D7")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMCreateProcessOptions2))]
[ContractVersion(typeof(IsolationContract), 262144u)]
internal interface IVMCreateProcessOptions2
{
	bool UseExistingLoginSession { get; set; }

	string UserName { get; set; }
}

using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("A2B1FBAD-7998-56EB-8A52-FC6C6BB342D3")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMProcess))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMProcess
{
	bool TryGetExitCode(out uint exitCode);

	void WaitForExit();

	IAsyncAction WaitForExitAsync();

	void StartTermination(VMRunningReference runningReference);
}

using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMCreateProcessStatus>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMCreateProcessStatus
{
	Success,
	UnknownFailure,
	FileNotFound,
	AccessDenied
}

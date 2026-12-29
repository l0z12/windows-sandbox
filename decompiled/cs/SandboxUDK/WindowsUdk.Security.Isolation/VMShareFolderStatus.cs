using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMShareFolderStatus>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMShareFolderStatus
{
	Success,
	UnknownFailure,
	HostFolderNotFound,
	GuestFolderAlreadyMapped,
	AccessDenied
}

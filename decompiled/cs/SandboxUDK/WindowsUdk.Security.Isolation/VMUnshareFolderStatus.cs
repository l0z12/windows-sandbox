using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMUnshareFolderStatus>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMUnshareFolderStatus
{
	Success,
	UnknownFailure,
	FolderNotMappedInGuest,
	FolderInUseByGuest
}

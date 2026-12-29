using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMTerminatedReason>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMTerminatedReason
{
	None,
	UserInitiated,
	Crashed,
	UnknownFailure,
	UserInitiatedShutdown,
	UserInitiatedShutdownForReboot
}

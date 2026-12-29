using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMRunningReferencePriority>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMRunningReferencePriority
{
	Default,
	Background
}

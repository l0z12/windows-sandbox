using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMVirtualGpuMirroringKind>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMVirtualGpuMirroringKind
{
	None,
	DefaultGpuOnly,
	AllGpus
}

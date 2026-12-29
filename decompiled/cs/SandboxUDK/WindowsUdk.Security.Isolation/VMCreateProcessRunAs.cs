using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMCreateProcessRunAs>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMCreateProcessRunAs
{
	StandardUser,
	Administrator,
	System,
	SpecifiedUser
}

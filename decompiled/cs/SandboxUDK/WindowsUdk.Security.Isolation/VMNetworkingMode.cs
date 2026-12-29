using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[WinRTExposedType(typeof(EnumTypeDetails<VMNetworkingMode>))]
[ContractVersion(typeof(IsolationContract), 131072u)]
public enum VMNetworkingMode
{
	None,
	Nat
}

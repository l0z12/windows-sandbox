using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("1BC3D0EF-04DE-5180-ADC9-AADDF38B6991")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMVirtualGpuOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMVirtualGpuOptions
{
	VMVirtualGpuMirroringKind MirroringKind { get; set; }

	bool VendorExtensionsEnabled { get; set; }
}

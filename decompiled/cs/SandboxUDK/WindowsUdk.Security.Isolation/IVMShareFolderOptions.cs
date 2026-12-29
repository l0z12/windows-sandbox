using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("5DA68733-F4C3-541C-9298-383172A79A0E")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMShareFolderOptions))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IVMShareFolderOptions
{
	bool AllowWrite { get; set; }
}

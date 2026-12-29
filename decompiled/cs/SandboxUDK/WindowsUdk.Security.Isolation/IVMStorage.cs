using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("B2B3819C-8636-53C4-B24F-ABDDA6FEFB24")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IVMStorage))]
[ContractVersion(typeof(IsolationContract), 327680u)]
internal interface IVMStorage
{
	Guid Id { get; }
}

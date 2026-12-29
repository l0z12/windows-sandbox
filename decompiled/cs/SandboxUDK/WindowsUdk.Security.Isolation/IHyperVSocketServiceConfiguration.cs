using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("053CC3E0-CDC1-5F99-830E-0253015A6443")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IHyperVSocketServiceConfiguration))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IHyperVSocketServiceConfiguration
{
	Guid ServiceId { get; }
}

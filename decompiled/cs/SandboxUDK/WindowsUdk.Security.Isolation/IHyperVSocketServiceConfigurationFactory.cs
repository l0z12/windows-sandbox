using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("41AEBA37-02F0-5DE3-BC4A-F0013AF27B05")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IHyperVSocketServiceConfigurationFactory))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IHyperVSocketServiceConfigurationFactory
{
	HyperVSocketServiceConfiguration CreateInstance(Guid serviceId);
}

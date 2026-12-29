using System.Runtime.InteropServices;
using ABI.WindowsUdk.Foundation.Metadata;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Foundation.Metadata;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("D2E08F22-7CD3-5B2E-B34F-2774E504B772")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Foundation.Metadata.IApiInformationStatics))]
[ContractVersion(typeof(MetadataContract), 65536u)]
internal interface IApiInformationStatics
{
	[Overload("IsApiContractPresentByMajor")]
	bool IsApiContractPresent(string contractName, ushort majorVersion);

	[Overload("IsApiContractPresentByMajorAndMinor")]
	bool IsApiContractPresent(string contractName, ushort majorVersion, ushort breakingChangeVersion);
}

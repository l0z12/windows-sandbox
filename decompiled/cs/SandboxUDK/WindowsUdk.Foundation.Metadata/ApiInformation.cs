using ABI.WindowsUdk.Foundation.Metadata;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Foundation.Metadata;

[WindowsRuntimeType("windowsudk")]
[ContractVersion(typeof(MetadataContract), 65536u)]
public static class ApiInformation
{
	private static volatile IObjectReference ___objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics;

	private static IObjectReference _objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics
	{
		get
		{
			IObjectReference __objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics = ___objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics;
			if (__objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics != null && __objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics.IsInCurrentContext)
			{
				return __objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics;
			}
			return ___objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics = ActivationFactory.Get("WindowsUdk.Foundation.Metadata.ApiInformation", IApiInformationStaticsMethods.IID);
		}
	}

	public static I As<I>()
	{
		return ActivationFactory.Get("WindowsUdk.Foundation.Metadata.ApiInformation").AsInterface<I>();
	}

	public static bool IsApiContractPresent(string contractName, ushort majorVersion)
	{
		return IApiInformationStaticsMethods.IsApiContractPresent(_objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics, contractName, majorVersion);
	}

	public static bool IsApiContractPresent(string contractName, ushort majorVersion, ushort breakingChangeVersion)
	{
		return IApiInformationStaticsMethods.IsApiContractPresent(_objRef_global__WindowsUdk_Foundation_Metadata_IApiInformationStatics, contractName, majorVersion, breakingChangeVersion);
	}
}

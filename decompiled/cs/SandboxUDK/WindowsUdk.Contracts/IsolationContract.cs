using WindowsUdk.Foundation.Metadata;
using WindowsUdk.Security.Isolation;

namespace WindowsUdk.Contracts;

public class IsolationContract
{
	public const ushort MinVersion = 3;

	public static string ContractName => typeof(WindowsUdk.Security.Isolation.IsolationContract).FullName;

	public static bool IsContractPresent(ushort majorVersion = 3, ushort minorVersion = 0)
	{
		return ApiInformation.IsApiContractPresent(ContractName, majorVersion, minorVersion);
	}
}

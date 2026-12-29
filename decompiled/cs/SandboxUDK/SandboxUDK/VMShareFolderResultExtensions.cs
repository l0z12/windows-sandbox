using WindowsUdk.Security.Isolation;

namespace SandboxUDK;

public static class VMShareFolderResultExtensions
{
	public static bool Succeeded(this VMShareFolderResult result)
	{
		if (result.Status != VMShareFolderStatus.Success)
		{
			return result.Status == VMShareFolderStatus.GuestFolderAlreadyMapped;
		}
		return true;
	}
}

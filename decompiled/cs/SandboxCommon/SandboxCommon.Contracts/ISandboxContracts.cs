namespace SandboxCommon.Contracts;

public interface ISandboxContracts
{
	bool IsSandboxSupported { get; }

	bool IsRebootSupported { get; }

	bool AreMultipleInstancesAllowed { get; }
}

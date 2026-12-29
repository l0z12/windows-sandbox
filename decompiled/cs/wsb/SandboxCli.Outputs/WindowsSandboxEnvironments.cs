namespace SandboxCli.Outputs;

public sealed class WindowsSandboxEnvironments(string id)
{
	public string Id { get; set; } = id;

	public override string ToString()
	{
		return Id;
	}
}

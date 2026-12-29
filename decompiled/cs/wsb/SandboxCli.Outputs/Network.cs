namespace SandboxCli.Outputs;

public sealed class Network(string ipV4Address)
{
	public string IpV4Address { get; set; } = ipV4Address;

	public override string ToString()
	{
		return IpV4Address;
	}
}

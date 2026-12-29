using System;
using System.Collections.Generic;
using System.Linq;
using SandboxCommon.Extensions;

namespace SandboxCli.Outputs;

public sealed class IpOutputs : Outputs<IpOutputs>
{
	public IEnumerable<Network> Networks { get; set; }

	public IpOutputs(IEnumerable<string> ipV4Addresses)
	{
		Networks = ipV4Addresses.Select((string ipV4Address) => new Network(ipV4Address));
	}

	public override string ToString()
	{
		return Networks.ToStrings().Join(Environment.NewLine);
	}
}

using System;

namespace SandboxCommon.Policy;

public interface IGroupPolicyManager
{
	GroupPolicy Policy { get; }

	event EventHandler<GroupPolicy> PolicyChanged;
}

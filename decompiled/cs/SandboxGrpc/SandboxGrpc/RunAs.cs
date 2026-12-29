using Google.Protobuf.Reflection;

namespace SandboxGrpc;

public enum RunAs
{
	[OriginalName("System")]
	System,
	[OriginalName("ExistingLogin")]
	ExistingLogin
}

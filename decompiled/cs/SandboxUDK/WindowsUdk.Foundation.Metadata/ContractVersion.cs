using System;
using WinRT;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Foundation.Metadata;

[WindowsRuntimeType("windowsudk", "struct(WindowsUdk.Foundation.Metadata.ContractVersion;u2;u2)")]
[WindowsRuntimeHelperType]
[WinRTExposedType(typeof(StructTypeDetails<ContractVersion, ContractVersion>))]
[ContractVersion(typeof(MetadataContract), 131072u)]
public struct ContractVersion(ushort _Major, ushort _Minor) : IEquatable<ContractVersion>
{
	public ushort Major = _Major;

	public ushort Minor = _Minor;

	public static bool operator ==(ContractVersion x, ContractVersion y)
	{
		if (x.Major == y.Major)
		{
			return x.Minor == y.Minor;
		}
		return false;
	}

	public static bool operator !=(ContractVersion x, ContractVersion y)
	{
		return !(x == y);
	}

	public bool Equals(ContractVersion other)
	{
		return this == other;
	}

	public override bool Equals(object obj)
	{
		if (obj is ContractVersion contractVersion)
		{
			return this == contractVersion;
		}
		return false;
	}

	public override int GetHashCode()
	{
		return Major.GetHashCode() ^ Minor.GetHashCode();
	}
}

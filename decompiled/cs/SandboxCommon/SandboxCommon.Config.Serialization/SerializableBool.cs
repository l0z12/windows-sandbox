using System;
using System.Xml;

namespace SandboxCommon.Config.Serialization;

public class SerializableBool : Serializable<bool>, IEquatable<SerializableBool>, IEquatable<bool>
{
	public static implicit operator bool(SerializableBool serializableBool)
	{
		return serializableBool.Value;
	}

	public static implicit operator SerializableBool(bool value)
	{
		return new SerializableBool(value);
	}

	public static bool operator ==(SerializableBool left, SerializableBool right)
	{
		return left.Equals(right);
	}

	public static bool operator !=(SerializableBool left, SerializableBool right)
	{
		return !left.Equals(right);
	}

	public SerializableBool()
	{
	}

	public SerializableBool(bool value)
	{
		Value = value;
	}

	public override void ReadXml(XmlReader reader)
	{
		WasReadFromXML = true;
		switch (reader.ReadElementContentAsString().ToLowerInvariant().Trim())
		{
		case "enabled":
		case "enable":
		case "true":
			Value = true;
			break;
		case "disable":
		case "disabled":
		case "false":
			Value = false;
			break;
		case "default":
		case "":
			WasReadFromXML = false;
			break;
		default:
			throw new ArgumentException("Invalid recipe.");
		}
	}

	public override void WriteXml(XmlWriter writer)
	{
		string text = (Value ? "Enable" : "Disable");
		writer.WriteString(text);
	}

	public override bool Equals(object obj)
	{
		if (!(obj is SerializableBool other))
		{
			if (obj is bool flag)
			{
				return Equals(flag);
			}
			return false;
		}
		return Equals(other);
	}

	public bool Equals(SerializableBool other)
	{
		if (Value == other.Value)
		{
			return WasReadFromXML == other.WasReadFromXML;
		}
		return false;
	}

	public override int GetHashCode()
	{
		return Value.GetHashCode();
	}

	public override string ToString()
	{
		return Value.ToString();
	}
}

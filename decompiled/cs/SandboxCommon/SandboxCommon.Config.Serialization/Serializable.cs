using System;
using System.Xml;
using System.Xml.Schema;
using System.Xml.Serialization;

namespace SandboxCommon.Config.Serialization;

public abstract class Serializable : IXmlSerializable
{
	public bool WasReadFromXML { get; protected set; }

	public XmlSchema GetSchema()
	{
		return null;
	}

	public abstract void ReadXml(XmlReader reader);

	public abstract void WriteXml(XmlWriter writer);
}
public class Serializable<T> : Serializable, IEquatable<T>, IEquatable<Serializable<T>>
{
	[XmlText]
	public T Value { get; protected set; }

	public static implicit operator T(Serializable<T> serializable)
	{
		return serializable.Value;
	}

	public static implicit operator Serializable<T>(T value)
	{
		return new Serializable<T>(value);
	}

	public static bool operator ==(Serializable<T> left, Serializable<T> right)
	{
		return left.Equals(right.Value);
	}

	public static bool operator !=(Serializable<T> left, Serializable<T> right)
	{
		return !left.Equals(right);
	}

	public static bool operator ==(Serializable<T> left, T right)
	{
		return left.Equals(right);
	}

	public static bool operator !=(Serializable<T> left, T right)
	{
		return !left.Equals(right);
	}

	protected Serializable()
	{
	}

	public Serializable(T value)
	{
		Value = value;
		WasReadFromXML = false;
	}

	public override void ReadXml(XmlReader reader)
	{
		Value = (T)reader.ReadElementContentAs(typeof(T), null);
		WasReadFromXML = true;
	}

	public override void WriteXml(XmlWriter writer)
	{
		writer.WriteString(Value.ToString());
	}

	public bool Equals(Serializable<T> other)
	{
		if (Value.Equals(other.Value))
		{
			return WasReadFromXML.Equals(other.WasReadFromXML);
		}
		return false;
	}

	public bool Equals(T other)
	{
		return Value.Equals(other);
	}

	public override bool Equals(object obj)
	{
		Type type = obj.GetType();
		if (!(type is Serializable<T> other))
		{
			if (type is T other2)
			{
				return Equals(other2);
			}
			throw new InvalidOperationException($"Cannot compare object of type {obj.GetType()} with {typeof(Serializable<T>)} or {typeof(T)}.");
		}
		return Equals(other);
	}

	public override int GetHashCode()
	{
		return Value.GetHashCode();
	}
}

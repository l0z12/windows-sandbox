using System.IO;
using System.Xml;
using System.Xml.Serialization;

namespace SandboxCommon.Config.Serialization;

public static class Serializer
{
	public static T Deserialize<T>(string xmlString)
	{
		if (string.IsNullOrEmpty(xmlString))
		{
			return default;
		}
		using StringReader input = new StringReader(xmlString);
		using XmlReader reader = XmlReader.Create(input);
		return Deserialize<T>(reader);
	}

	private static T Deserialize<T>(XmlReader reader)
	{
		return (T)new XmlSerializer(typeof(T)).Deserialize(reader);
	}

	public static string Serialize<T>(T obj)
	{
		using StringWriter stringWriter = new StringWriter();
		XmlWriterSettings xmlWriterSettings = new XmlWriterSettings();
		xmlWriterSettings.OmitXmlDeclaration = true;
		xmlWriterSettings.Indent = true;
		xmlWriterSettings.NewLineChars = "\n";
		using XmlWriter writer = XmlWriter.Create(stringWriter, xmlWriterSettings);
		Serialize(obj, writer);
		return stringWriter.ToString();
	}

	public static void Serialize<T>(T obj, XmlWriter writer)
	{
		XmlSerializerNamespaces xmlSerializerNamespaces = new XmlSerializerNamespaces();
		xmlSerializerNamespaces.Add(string.Empty, string.Empty);
		new XmlSerializer(typeof(T)).Serialize(writer, obj, xmlSerializerNamespaces);
	}
}

using System.Text.Json;
using System.Text.Json.Serialization;

namespace SandboxCli.Outputs;

public abstract class Outputs<T> where T : Outputs<T>
{
	public static readonly JsonSerializerOptions SerializerOptions = new JsonSerializerOptions
	{
		WriteIndented = true,
		DefaultIgnoreCondition = JsonIgnoreCondition.WhenWritingNull
	};

	public string Raw()
	{
		return JsonSerializer.Serialize(this as T, SerializerOptions);
	}

	public abstract override string ToString();

	public string ToString(bool rawOutputs)
	{
		if (!rawOutputs)
		{
			return ToString();
		}
		return Raw();
	}
}

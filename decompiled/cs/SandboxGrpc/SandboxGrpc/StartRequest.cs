using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class StartRequest : IMessage<StartRequest>, IMessage, IEquatable<StartRequest>, IDeepCloneable<StartRequest>, IBufferMessage
{
	private static readonly MessageParser<StartRequest> _parser = new MessageParser<StartRequest>(() => new StartRequest());

	private UnknownFieldSet _unknownFields;

	private int _hasBits0;

	public const int ConfigFieldNumber = 1;

	private static readonly string ConfigDefaultValue = "";

	private string config_;

	public const int IdFieldNumber = 2;

	private static readonly string IdDefaultValue = "";

	private string id_;

	public const int OwnerProcessIdFieldNumber = 100;

	private static readonly int OwnerProcessIdDefaultValue = 0;

	private int ownerProcessId_;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<StartRequest> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[0];

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	MessageDescriptor IMessage.Descriptor => Descriptor;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public string Config
	{
		get
		{
			return config_ ?? ConfigDefaultValue;
		}
		set
		{
			config_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool HasConfig => config_ != null;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public string Id
	{
		get
		{
			return id_ ?? IdDefaultValue;
		}
		set
		{
			id_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool HasId => id_ != null;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public int OwnerProcessId
	{
		get
		{
			if ((_hasBits0 & 1) != 0)
			{
				return ownerProcessId_;
			}
			return OwnerProcessIdDefaultValue;
		}
		set
		{
			_hasBits0 |= 1;
			ownerProcessId_ = value;
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool HasOwnerProcessId => (_hasBits0 & 1) != 0;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public StartRequest()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public StartRequest(StartRequest other)
		: this()
	{
		_hasBits0 = other._hasBits0;
		config_ = other.config_;
		id_ = other.id_;
		ownerProcessId_ = other.ownerProcessId_;
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public StartRequest Clone()
	{
		return new StartRequest(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void ClearConfig()
	{
		config_ = null;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void ClearId()
	{
		id_ = null;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void ClearOwnerProcessId()
	{
		_hasBits0 &= -2;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as StartRequest);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(StartRequest other)
	{
		if (other == null)
		{
			return false;
		}
		if (other == this)
		{
			return true;
		}
		if (Config != other.Config)
		{
			return false;
		}
		if (Id != other.Id)
		{
			return false;
		}
		if (OwnerProcessId != other.OwnerProcessId)
		{
			return false;
		}
		return object.Equals(_unknownFields, other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override int GetHashCode()
	{
		int num = 1;
		if (HasConfig)
		{
			num ^= Config.GetHashCode();
		}
		if (HasId)
		{
			num ^= Id.GetHashCode();
		}
		if (HasOwnerProcessId)
		{
			num ^= OwnerProcessId.GetHashCode();
		}
		if (_unknownFields != null)
		{
			num ^= _unknownFields.GetHashCode();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override string ToString()
	{
		return JsonFormatter.ToDiagnosticString(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void WriteTo(CodedOutputStream output)
	{
		output.WriteRawMessage(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	void IBufferMessage.InternalWriteTo(ref WriteContext output)
	{
		if (HasConfig)
		{
			output.WriteRawTag(10);
			output.WriteString(Config);
		}
		if (HasId)
		{
			output.WriteRawTag(18);
			output.WriteString(Id);
		}
		if (HasOwnerProcessId)
		{
			output.WriteRawTag(165, 6);
			output.WriteSFixed32(OwnerProcessId);
		}
		if (_unknownFields != null)
		{
			_unknownFields.WriteTo(ref output);
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public int CalculateSize()
	{
		int num = 0;
		if (HasConfig)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(Config);
		}
		if (HasId)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(Id);
		}
		if (HasOwnerProcessId)
		{
			num += 6;
		}
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(StartRequest other)
	{
		if (other != null)
		{
			if (other.HasConfig)
			{
				Config = other.Config;
			}
			if (other.HasId)
			{
				Id = other.Id;
			}
			if (other.HasOwnerProcessId)
			{
				OwnerProcessId = other.OwnerProcessId;
			}
			_unknownFields = UnknownFieldSet.MergeFrom(_unknownFields, other._unknownFields);
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(CodedInputStream input)
	{
		input.ReadRawMessage(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	void IBufferMessage.InternalMergeFrom(ref ParseContext input)
	{
		uint num;
		while ((num = input.ReadTag()) != 0 && (num & 7) != 4)
		{
			switch (num)
			{
			default:
				_unknownFields = UnknownFieldSet.MergeFieldFrom(_unknownFields, ref input);
				break;
			case 10u:
				Config = input.ReadString();
				break;
			case 18u:
				Id = input.ReadString();
				break;
			case 805u:
				OwnerProcessId = input.ReadSFixed32();
				break;
			}
		}
	}
}

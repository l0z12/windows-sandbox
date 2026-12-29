using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class MapFolderRequest : IMessage<MapFolderRequest>, IMessage, IEquatable<MapFolderRequest>, IDeepCloneable<MapFolderRequest>, IBufferMessage
{
	private static readonly MessageParser<MapFolderRequest> _parser = new MessageParser<MapFolderRequest>(() => new MapFolderRequest());

	private UnknownFieldSet _unknownFields;

	public const int SandboxIdFieldNumber = 1;

	private string sandboxId_ = "";

	public const int HostPathFieldNumber = 2;

	private string hostPath_ = "";

	public const int SandboxPathFieldNumber = 3;

	private string sandboxPath_ = "";

	public const int AllowWriteFieldNumber = 4;

	private bool allowWrite_;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<MapFolderRequest> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[10];

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	MessageDescriptor IMessage.Descriptor => Descriptor;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public string SandboxId
	{
		get
		{
			return sandboxId_;
		}
		set
		{
			sandboxId_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public string HostPath
	{
		get
		{
			return hostPath_;
		}
		set
		{
			hostPath_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public string SandboxPath
	{
		get
		{
			return sandboxPath_;
		}
		set
		{
			sandboxPath_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool AllowWrite
	{
		get
		{
			return allowWrite_;
		}
		set
		{
			allowWrite_ = value;
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public MapFolderRequest()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public MapFolderRequest(MapFolderRequest other)
		: this()
	{
		sandboxId_ = other.sandboxId_;
		hostPath_ = other.hostPath_;
		sandboxPath_ = other.sandboxPath_;
		allowWrite_ = other.allowWrite_;
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public MapFolderRequest Clone()
	{
		return new MapFolderRequest(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as MapFolderRequest);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(MapFolderRequest other)
	{
		if (other == null)
		{
			return false;
		}
		if (other == this)
		{
			return true;
		}
		if (SandboxId != other.SandboxId)
		{
			return false;
		}
		if (HostPath != other.HostPath)
		{
			return false;
		}
		if (SandboxPath != other.SandboxPath)
		{
			return false;
		}
		if (AllowWrite != other.AllowWrite)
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
		if (SandboxId.Length != 0)
		{
			num ^= SandboxId.GetHashCode();
		}
		if (HostPath.Length != 0)
		{
			num ^= HostPath.GetHashCode();
		}
		if (SandboxPath.Length != 0)
		{
			num ^= SandboxPath.GetHashCode();
		}
		if (AllowWrite)
		{
			num ^= AllowWrite.GetHashCode();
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
		if (SandboxId.Length != 0)
		{
			output.WriteRawTag(10);
			output.WriteString(SandboxId);
		}
		if (HostPath.Length != 0)
		{
			output.WriteRawTag(18);
			output.WriteString(HostPath);
		}
		if (SandboxPath.Length != 0)
		{
			output.WriteRawTag(26);
			output.WriteString(SandboxPath);
		}
		if (AllowWrite)
		{
			output.WriteRawTag(32);
			output.WriteBool(AllowWrite);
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
		if (SandboxId.Length != 0)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(SandboxId);
		}
		if (HostPath.Length != 0)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(HostPath);
		}
		if (SandboxPath.Length != 0)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(SandboxPath);
		}
		if (AllowWrite)
		{
			num += 2;
		}
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(MapFolderRequest other)
	{
		if (other != null)
		{
			if (other.SandboxId.Length != 0)
			{
				SandboxId = other.SandboxId;
			}
			if (other.HostPath.Length != 0)
			{
				HostPath = other.HostPath;
			}
			if (other.SandboxPath.Length != 0)
			{
				SandboxPath = other.SandboxPath;
			}
			if (other.AllowWrite)
			{
				AllowWrite = other.AllowWrite;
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
				SandboxId = input.ReadString();
				break;
			case 18u:
				HostPath = input.ReadString();
				break;
			case 26u:
				SandboxPath = input.ReadString();
				break;
			case 32u:
				AllowWrite = input.ReadBool();
				break;
			}
		}
	}
}

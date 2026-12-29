using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class WaitForRebootRequest : IMessage<WaitForRebootRequest>, IMessage, IEquatable<WaitForRebootRequest>, IDeepCloneable<WaitForRebootRequest>, IBufferMessage
{
	private static readonly MessageParser<WaitForRebootRequest> _parser = new MessageParser<WaitForRebootRequest>(() => new WaitForRebootRequest());

	private UnknownFieldSet _unknownFields;

	public const int SandboxIdFieldNumber = 1;

	private string sandboxId_ = "";

	public const int VMIdFieldNumber = 2;

	private string vMId_ = "";

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<WaitForRebootRequest> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[15];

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
	public string VMId
	{
		get
		{
			return vMId_;
		}
		set
		{
			vMId_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public WaitForRebootRequest()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public WaitForRebootRequest(WaitForRebootRequest other)
		: this()
	{
		sandboxId_ = other.sandboxId_;
		vMId_ = other.vMId_;
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public WaitForRebootRequest Clone()
	{
		return new WaitForRebootRequest(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as WaitForRebootRequest);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(WaitForRebootRequest other)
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
		if (VMId != other.VMId)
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
		if (VMId.Length != 0)
		{
			num ^= VMId.GetHashCode();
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
		if (VMId.Length != 0)
		{
			output.WriteRawTag(18);
			output.WriteString(VMId);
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
		if (VMId.Length != 0)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(VMId);
		}
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(WaitForRebootRequest other)
	{
		if (other != null)
		{
			if (other.SandboxId.Length != 0)
			{
				SandboxId = other.SandboxId;
			}
			if (other.VMId.Length != 0)
			{
				VMId = other.VMId;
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
				VMId = input.ReadString();
				break;
			}
		}
	}
}

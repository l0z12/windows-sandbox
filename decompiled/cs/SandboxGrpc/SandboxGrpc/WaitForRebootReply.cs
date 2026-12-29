using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class WaitForRebootReply : IMessage<WaitForRebootReply>, IMessage, IEquatable<WaitForRebootReply>, IDeepCloneable<WaitForRebootReply>, IBufferMessage
{
	private static readonly MessageParser<WaitForRebootReply> _parser = new MessageParser<WaitForRebootReply>(() => new WaitForRebootReply());

	private UnknownFieldSet _unknownFields;

	public const int HresultFieldNumber = 1;

	private int hresult_;

	public const int NewVMIdFieldNumber = 2;

	private string newVMId_ = "";

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<WaitForRebootReply> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[16];

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	MessageDescriptor IMessage.Descriptor => Descriptor;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public int Hresult
	{
		get
		{
			return hresult_;
		}
		set
		{
			hresult_ = value;
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public string NewVMId
	{
		get
		{
			return newVMId_;
		}
		set
		{
			newVMId_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public WaitForRebootReply()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public WaitForRebootReply(WaitForRebootReply other)
		: this()
	{
		hresult_ = other.hresult_;
		newVMId_ = other.newVMId_;
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public WaitForRebootReply Clone()
	{
		return new WaitForRebootReply(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as WaitForRebootReply);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(WaitForRebootReply other)
	{
		if (other == null)
		{
			return false;
		}
		if (other == this)
		{
			return true;
		}
		if (Hresult != other.Hresult)
		{
			return false;
		}
		if (NewVMId != other.NewVMId)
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
		if (Hresult != 0)
		{
			num ^= Hresult.GetHashCode();
		}
		if (NewVMId.Length != 0)
		{
			num ^= NewVMId.GetHashCode();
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
		if (Hresult != 0)
		{
			output.WriteRawTag(13);
			output.WriteSFixed32(Hresult);
		}
		if (NewVMId.Length != 0)
		{
			output.WriteRawTag(18);
			output.WriteString(NewVMId);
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
		if (Hresult != 0)
		{
			num += 5;
		}
		if (NewVMId.Length != 0)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(NewVMId);
		}
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(WaitForRebootReply other)
	{
		if (other != null)
		{
			if (other.Hresult != 0)
			{
				Hresult = other.Hresult;
			}
			if (other.NewVMId.Length != 0)
			{
				NewVMId = other.NewVMId;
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
			case 13u:
				Hresult = input.ReadSFixed32();
				break;
			case 18u:
				NewVMId = input.ReadString();
				break;
			}
		}
	}
}

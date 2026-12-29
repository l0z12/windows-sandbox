using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class VMTerminateReasonReply : IMessage<VMTerminateReasonReply>, IMessage, IEquatable<VMTerminateReasonReply>, IDeepCloneable<VMTerminateReasonReply>, IBufferMessage
{
	private static readonly MessageParser<VMTerminateReasonReply> _parser = new MessageParser<VMTerminateReasonReply>(() => new VMTerminateReasonReply());

	private UnknownFieldSet _unknownFields;

	public const int HresultFieldNumber = 1;

	private int hresult_;

	public const int TerminatedReasonFieldNumber = 2;

	private int terminatedReason_;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<VMTerminateReasonReply> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[14];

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
	public int TerminatedReason
	{
		get
		{
			return terminatedReason_;
		}
		set
		{
			terminatedReason_ = value;
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public VMTerminateReasonReply()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public VMTerminateReasonReply(VMTerminateReasonReply other)
		: this()
	{
		hresult_ = other.hresult_;
		terminatedReason_ = other.terminatedReason_;
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public VMTerminateReasonReply Clone()
	{
		return new VMTerminateReasonReply(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as VMTerminateReasonReply);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(VMTerminateReasonReply other)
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
		if (TerminatedReason != other.TerminatedReason)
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
		if (TerminatedReason != 0)
		{
			num ^= TerminatedReason.GetHashCode();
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
		if (TerminatedReason != 0)
		{
			output.WriteRawTag(21);
			output.WriteSFixed32(TerminatedReason);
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
		if (TerminatedReason != 0)
		{
			num += 5;
		}
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(VMTerminateReasonReply other)
	{
		if (other != null)
		{
			if (other.Hresult != 0)
			{
				Hresult = other.Hresult;
			}
			if (other.TerminatedReason != 0)
			{
				TerminatedReason = other.TerminatedReason;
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
			case 21u:
				TerminatedReason = input.ReadSFixed32();
				break;
			}
		}
	}
}

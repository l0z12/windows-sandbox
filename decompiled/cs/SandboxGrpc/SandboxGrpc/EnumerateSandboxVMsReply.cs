using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Collections;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class EnumerateSandboxVMsReply : IMessage<EnumerateSandboxVMsReply>, IMessage, IEquatable<EnumerateSandboxVMsReply>, IDeepCloneable<EnumerateSandboxVMsReply>, IBufferMessage
{
	private static readonly MessageParser<EnumerateSandboxVMsReply> _parser = new MessageParser<EnumerateSandboxVMsReply>(() => new EnumerateSandboxVMsReply());

	private UnknownFieldSet _unknownFields;

	public const int HresultFieldNumber = 1;

	private int hresult_;

	public const int SandboxIdsFieldNumber = 2;

	private static readonly FieldCodec<string> _repeated_sandboxIds_codec = FieldCodec.ForString(18u);

	private readonly RepeatedField<string> sandboxIds_ = new RepeatedField<string>();

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<EnumerateSandboxVMsReply> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[12];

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
	public RepeatedField<string> SandboxIds => sandboxIds_;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public EnumerateSandboxVMsReply()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public EnumerateSandboxVMsReply(EnumerateSandboxVMsReply other)
		: this()
	{
		hresult_ = other.hresult_;
		sandboxIds_ = other.sandboxIds_.Clone();
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public EnumerateSandboxVMsReply Clone()
	{
		return new EnumerateSandboxVMsReply(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as EnumerateSandboxVMsReply);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(EnumerateSandboxVMsReply other)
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
		if (!sandboxIds_.Equals(other.sandboxIds_))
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
		num ^= sandboxIds_.GetHashCode();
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
		sandboxIds_.WriteTo(ref output, _repeated_sandboxIds_codec);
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
		num += sandboxIds_.CalculateSize(_repeated_sandboxIds_codec);
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(EnumerateSandboxVMsReply other)
	{
		if (other != null)
		{
			if (other.Hresult != 0)
			{
				Hresult = other.Hresult;
			}
			sandboxIds_.Add(other.sandboxIds_);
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
				sandboxIds_.AddEntriesFrom(ref input, _repeated_sandboxIds_codec);
				break;
			}
		}
	}
}

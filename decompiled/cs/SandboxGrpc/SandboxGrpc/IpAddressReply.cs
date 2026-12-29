using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Collections;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class IpAddressReply : IMessage<IpAddressReply>, IMessage, IEquatable<IpAddressReply>, IDeepCloneable<IpAddressReply>, IBufferMessage
{
	private static readonly MessageParser<IpAddressReply> _parser = new MessageParser<IpAddressReply>(() => new IpAddressReply());

	private UnknownFieldSet _unknownFields;

	public const int HresultFieldNumber = 1;

	private int hresult_;

	public const int IpAddressesFieldNumber = 2;

	private static readonly FieldCodec<string> _repeated_ipAddresses_codec = FieldCodec.ForString(18u);

	private readonly RepeatedField<string> ipAddresses_ = new RepeatedField<string>();

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<IpAddressReply> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[5];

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
	public RepeatedField<string> IpAddresses => ipAddresses_;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public IpAddressReply()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public IpAddressReply(IpAddressReply other)
		: this()
	{
		hresult_ = other.hresult_;
		ipAddresses_ = other.ipAddresses_.Clone();
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public IpAddressReply Clone()
	{
		return new IpAddressReply(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as IpAddressReply);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(IpAddressReply other)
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
		if (!ipAddresses_.Equals(other.ipAddresses_))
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
		num ^= ipAddresses_.GetHashCode();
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
		ipAddresses_.WriteTo(ref output, _repeated_ipAddresses_codec);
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
		num += ipAddresses_.CalculateSize(_repeated_ipAddresses_codec);
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(IpAddressReply other)
	{
		if (other != null)
		{
			if (other.Hresult != 0)
			{
				Hresult = other.Hresult;
			}
			ipAddresses_.Add(other.ipAddresses_);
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
				ipAddresses_.AddEntriesFrom(ref input, _repeated_ipAddresses_codec);
				break;
			}
		}
	}
}

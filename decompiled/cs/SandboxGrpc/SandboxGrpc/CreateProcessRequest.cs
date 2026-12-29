using System;
using System.CodeDom.Compiler;
using System.Diagnostics;
using Google.Protobuf;
using Google.Protobuf.Reflection;

namespace SandboxGrpc;

[DebuggerDisplay("{ToString(),nq}")]
public sealed class CreateProcessRequest : IMessage<CreateProcessRequest>, IMessage, IEquatable<CreateProcessRequest>, IDeepCloneable<CreateProcessRequest>, IBufferMessage
{
	private static readonly MessageParser<CreateProcessRequest> _parser = new MessageParser<CreateProcessRequest>(() => new CreateProcessRequest());

	private UnknownFieldSet _unknownFields;

	public const int SandboxIdFieldNumber = 1;

	private string sandboxId_ = "";

	public const int CommandLineFieldNumber = 2;

	private string commandLine_ = "";

	public const int WorkingDirectoryFieldNumber = 3;

	private string workingDirectory_ = "";

	public const int RunAsFieldNumber = 4;

	private RunAs runAs_;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageParser<CreateProcessRequest> Parser => _parser;

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public static MessageDescriptor Descriptor => SandboxReflection.Descriptor.MessageTypes[8];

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
	public string CommandLine
	{
		get
		{
			return commandLine_;
		}
		set
		{
			commandLine_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public string WorkingDirectory
	{
		get
		{
			return workingDirectory_;
		}
		set
		{
			workingDirectory_ = ProtoPreconditions.CheckNotNull(value, "value");
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public RunAs RunAs
	{
		get
		{
			return runAs_;
		}
		set
		{
			runAs_ = value;
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public CreateProcessRequest()
	{
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public CreateProcessRequest(CreateProcessRequest other)
		: this()
	{
		sandboxId_ = other.sandboxId_;
		commandLine_ = other.commandLine_;
		workingDirectory_ = other.workingDirectory_;
		runAs_ = other.runAs_;
		_unknownFields = UnknownFieldSet.Clone(other._unknownFields);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public CreateProcessRequest Clone()
	{
		return new CreateProcessRequest(this);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public override bool Equals(object other)
	{
		return Equals(other as CreateProcessRequest);
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public bool Equals(CreateProcessRequest other)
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
		if (CommandLine != other.CommandLine)
		{
			return false;
		}
		if (WorkingDirectory != other.WorkingDirectory)
		{
			return false;
		}
		if (RunAs != other.RunAs)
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
		if (CommandLine.Length != 0)
		{
			num ^= CommandLine.GetHashCode();
		}
		if (WorkingDirectory.Length != 0)
		{
			num ^= WorkingDirectory.GetHashCode();
		}
		if (RunAs != RunAs.System)
		{
			num ^= RunAs.GetHashCode();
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
		if (CommandLine.Length != 0)
		{
			output.WriteRawTag(18);
			output.WriteString(CommandLine);
		}
		if (WorkingDirectory.Length != 0)
		{
			output.WriteRawTag(26);
			output.WriteString(WorkingDirectory);
		}
		if (RunAs != RunAs.System)
		{
			output.WriteRawTag(32);
			output.WriteEnum((int)RunAs);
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
		if (CommandLine.Length != 0)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(CommandLine);
		}
		if (WorkingDirectory.Length != 0)
		{
			num += 1 + CodedOutputStream.ComputeStringSize(WorkingDirectory);
		}
		if (RunAs != RunAs.System)
		{
			num += 1 + CodedOutputStream.ComputeEnumSize((int)RunAs);
		}
		if (_unknownFields != null)
		{
			num += _unknownFields.CalculateSize();
		}
		return num;
	}

	[DebuggerNonUserCode]
	[GeneratedCode("protoc", null)]
	public void MergeFrom(CreateProcessRequest other)
	{
		if (other != null)
		{
			if (other.SandboxId.Length != 0)
			{
				SandboxId = other.SandboxId;
			}
			if (other.CommandLine.Length != 0)
			{
				CommandLine = other.CommandLine;
			}
			if (other.WorkingDirectory.Length != 0)
			{
				WorkingDirectory = other.WorkingDirectory;
			}
			if (other.RunAs != RunAs.System)
			{
				RunAs = other.RunAs;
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
				CommandLine = input.ReadString();
				break;
			case 26u:
				WorkingDirectory = input.ReadString();
				break;
			case 32u:
				RunAs = (RunAs)input.ReadEnum();
				break;
			}
		}
	}
}

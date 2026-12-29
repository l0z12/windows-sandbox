using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.IO;
using System.Runtime.CompilerServices;
using SandboxCommon.Config.Serialization;

namespace SandboxCommon.Config;

[Serializable]
public class MappedFolder : IEquatable<MappedFolder>, INotifyPropertyChanged
{
	public string HostFolder
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.HostFolder);
			}
		}
	}

	public string SandboxFolder
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.SandboxFolder);
			}
		}
	}

	public SerializableBool ReadOnly
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.AllowWrite);
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.ReadOnly);
			}
		}
	}

	public bool AllowWrite => !ReadOnly;

	public event PropertyChangedEventHandler PropertyChanged;

	public MappedFolder()
	{
		HostFolder = string.Empty;
		SandboxFolder = string.Empty;
		ReadOnly = false;
		base._002Ector();
	}

	public MappedFolder(string hostFolder, string sandboxFolder, bool readOnly)
	{
		HostFolder = string.Empty;
		SandboxFolder = string.Empty;
		ReadOnly = false;
		base._002Ector();
		HostFolder = hostFolder;
		SandboxFolder = sandboxFolder;
		ReadOnly = readOnly;
	}

	public string GetFullHostPath(string workingDirectory)
	{
		string text = Environment.ExpandEnvironmentVariables(HostFolder);
		if (!Path.IsPathRooted(text))
		{
			text = Path.GetFullPath(text, workingDirectory);
		}
		return text;
	}

	public override bool Equals(object obj)
	{
		return base.Equals(obj as MappedFolder);
	}

	public bool Equals(MappedFolder other)
	{
		if (ReadOnly == other.ReadOnly && HostFolder == other.HostFolder)
		{
			return SandboxFolder == other.SandboxFolder;
		}
		return false;
	}

	public override int GetHashCode()
	{
		return HashCode.Combine(HostFolder, SandboxFolder, ReadOnly);
	}

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	[DebuggerNonUserCode]
	protected void _003C_003EOnPropertyChanged(PropertyChangedEventArgs eventArgs)
	{
		/*tail.*/PropertyChanged?.Invoke(this, eventArgs);
	}
}

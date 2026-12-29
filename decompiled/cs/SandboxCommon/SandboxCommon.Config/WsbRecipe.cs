using System;
using System.CodeDom.Compiler;
using System.Collections.Generic;
using System.Collections.ObjectModel;
using System.ComponentModel;
using System.Diagnostics;
using System.Linq;
using System.Runtime.CompilerServices;
using System.Xml.Serialization;
using SandboxCommon.Config.Serialization;

namespace SandboxCommon.Config;

[Serializable]
[XmlRoot("Configuration")]
public class WsbRecipe : IEquatable<WsbRecipe>, INotifyPropertyChanged
{
	public string DisplayName
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.DisplayName);
			}
		}
	}

	[XmlArray("MappedFolders")]
	[XmlArrayItem("MappedFolder")]
	public ObservableCollection<MappedFolder> MappedFolders
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.MappedFolders);
			}
		}
	}

	[XmlArray("LogonCommand")]
	[XmlArrayItem("Command")]
	public ObservableCollection<string> LogonCommands
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!object.Equals(field, value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.LogonCommands);
			}
		}
	}

	[XmlElement("vGPU")]
	public SerializableBool VGpu
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.VGpu);
			}
		}
	}

	public SerializableBool Networking
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.Networking);
			}
		}
	}

	public SerializableBool AudioInput
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.AudioInput);
			}
		}
	}

	public SerializableBool VideoInput
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.VideoInput);
			}
		}
	}

	public SerializableBool PrinterRedirection
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.PrinterRedirection);
			}
		}
	}

	public SerializableBool ClipboardRedirection
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.ClipboardRedirection);
			}
		}
	}

	public Serializable<uint> MemoryInMB
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.MemoryInMB);
			}
		}
	}

	public SerializableBool ProtectedClient
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.ProtectedClient);
			}
		}
	}

	public SerializableBool SmartCardRedirection
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.SmartCardRedirection);
			}
		}
	}

	public SerializableBool FullScreenMode
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.FullScreenMode);
			}
		}
	}

	public RdpTransport RdpTransport
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.RdpTransport);
			}
		}
	}

	public SerializableBool RailMode
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.RailMode);
			}
		}
	}

	public uint TargetDisplay
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.TargetDisplay);
			}
		}
	}

	public SerializableBool RebootSupport
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.RebootSupport);
			}
		}
	}

	public SerializableBool PersistenceSupport
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.PersistenceSupport);
			}
		}
	}

	[XmlElement("AccountUser")]
	public string Username
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.Username);
			}
		}
	}

	[XmlElement("AccountPassword")]
	public string Password
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.Password);
			}
		}
	}

	public Serializable<string> WorkingDirectory
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.WorkingDirectory);
			}
		}
	}

	public event PropertyChangedEventHandler PropertyChanged;

	public WsbRecipe()
	{
		MappedFolders = new ObservableCollection<MappedFolder>();
		LogonCommands = new ObservableCollection<string>();
		VGpu = true;
		Networking = true;
		AudioInput = true;
		VideoInput = true;
		PrinterRedirection = true;
		ClipboardRedirection = true;
		MemoryInMB = 4096u;
		ProtectedClient = false;
		SmartCardRedirection = false;
		FullScreenMode = false;
		RailMode = false;
		RebootSupport = true;
		PersistenceSupport = false;
		Username = string.Empty;
		Password = string.Empty;
		WorkingDirectory = Environment.CurrentDirectory;
		base._002Ector();
	}

	public WsbRecipe(string workingDirectory = null)
	{
		MappedFolders = new ObservableCollection<MappedFolder>();
		LogonCommands = new ObservableCollection<string>();
		VGpu = true;
		Networking = true;
		AudioInput = true;
		VideoInput = true;
		PrinterRedirection = true;
		ClipboardRedirection = true;
		MemoryInMB = 4096u;
		ProtectedClient = false;
		SmartCardRedirection = false;
		FullScreenMode = false;
		RailMode = false;
		RebootSupport = true;
		PersistenceSupport = false;
		Username = string.Empty;
		Password = string.Empty;
		WorkingDirectory = Environment.CurrentDirectory;
		base._002Ector();
		if (!string.IsNullOrEmpty(workingDirectory))
		{
			WorkingDirectory = workingDirectory;
		}
	}

	public override string ToString()
	{
		return Serializer.Serialize(this);
	}

	public override bool Equals(object obj)
	{
		return Equals(obj as WsbRecipe);
	}

	public bool Equals(WsbRecipe other)
	{
		bool num = VGpu == other.VGpu && Networking == other.Networking && AudioInput == other.AudioInput && VideoInput == other.VideoInput && PrinterRedirection == other.PrinterRedirection && ClipboardRedirection == other.ClipboardRedirection && MemoryInMB == other.MemoryInMB && ProtectedClient == other.ProtectedClient && RebootSupport == other.RebootSupport && SmartCardRedirection == other.SmartCardRedirection && FullScreenMode == other.FullScreenMode && TargetDisplay == other.TargetDisplay && PersistenceSupport == other.PersistenceSupport && RailMode == other.RailMode && RdpTransport == other.RdpTransport;
		HashSet<MappedFolder> mappedFoldersHashSet = other.MappedFolders.ToHashSet();
		bool flag = MappedFolders.Where((MappedFolder x) => mappedFoldersHashSet.Contains(x)).Count() == MappedFolders.Count;
		HashSet<string> logonCommandsHashSet = other.LogonCommands.ToHashSet();
		bool flag2 = LogonCommands.Where((string x) => logonCommandsHashSet.Contains(x)).Count() == LogonCommands.Count;
		return num & flag & flag2;
	}

	public override int GetHashCode()
	{
		return base.GetHashCode();
	}

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	[DebuggerNonUserCode]
	protected void _003C_003EOnPropertyChanged(PropertyChangedEventArgs eventArgs)
	{
		/*tail.*/PropertyChanged?.Invoke(this, eventArgs);
	}
}

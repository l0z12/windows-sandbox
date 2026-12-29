using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using SandboxCommon.Config.Serialization;

namespace SandboxCommon.Config;

[Serializable]
public class RdpClientConfig : INotifyPropertyChanged
{
	public string WindowTitle
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.WindowTitle);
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

	public bool Fullscreen
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.Fullscreen);
			}
		}
	}

	public bool RailModeEnabled
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.RailModeEnabled);
			}
		}
	}

	public string IpAddress
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!string.Equals(field, value, StringComparison.Ordinal))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.IpAddress);
			}
		}
	}

	public Guid VMId
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.VMId);
			}
		}
	}

	public Guid SandboxId
	{
		get;
		[CompilerGenerated]
		set
		{
			if (!(field == value))
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.SandboxId);
			}
		}
	}

	public bool AudioInputEnabled
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.AudioInputEnabled);
			}
		}
	}

	public bool VideoInputEnabled
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.VideoInputEnabled);
			}
		}
	}

	public bool PrinterRedirection
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.PrinterRedirection);
			}
		}
	}

	public bool ClipboardRedirection
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.ClipboardRedirection);
			}
		}
	}

	public bool SmartCardRedirection
	{
		get;
		[CompilerGenerated]
		set
		{
			if (field != value)
			{
				field = value;
				_003C_003EOnPropertyChanged(_003C_003EPropertyChangedEventArgs.SmartCardRedirection);
			}
		}
	}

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

	public event PropertyChangedEventHandler PropertyChanged;

	public static RdpClientConfig FromString(string rdpClientConfig)
	{
		if (string.IsNullOrEmpty(rdpClientConfig))
		{
			return new RdpClientConfig();
		}
		return Serializer.Deserialize<RdpClientConfig>(rdpClientConfig);
	}

	public override string ToString()
	{
		return Serializer.Serialize(this);
	}

	public RdpClientConfig()
	{
		WindowTitle = "Windows Sandbox";
		IpAddress = string.Empty;
		VMId = Guid.Empty;
		SandboxId = Guid.Empty;
		AudioInputEnabled = true;
		VideoInputEnabled = true;
		PrinterRedirection = true;
		ClipboardRedirection = true;
		Username = string.Empty;
		Password = string.Empty;
		base._002Ector();
	}

	[GeneratedCode("PropertyChanged.Fody", "4.1.0.0")]
	[DebuggerNonUserCode]
	protected void _003C_003EOnPropertyChanged(PropertyChangedEventArgs eventArgs)
	{
		/*tail.*/PropertyChanged?.Invoke(this, eventArgs);
	}
}

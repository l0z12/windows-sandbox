using System;
using System.IO;
using System.Runtime.InteropServices;
using System.Threading;
using System.Threading.Tasks;
using Microsoft.Win32;
using SandboxCommon.Config;
using SandboxCommon.Contracts;
using SandboxCommon.Policy;
using SandboxGrpc;
using SandboxServer.Telemetry;
using SandboxUDK;
using WinRT;
using Windows.Win32.Foundation;
using WindowsUdk.Security.Isolation;

namespace SandboxServer.VM;

public sealed class SandboxVM : ISandboxVM, IDisposable
{
	private static readonly VMCreateProcessOptions RunAsSystemProcessOption = new VMCreateProcessOptions
	{
		RunAs = VMCreateProcessRunAs.System
	};

	private readonly ISandboxContracts _contracts;

	private readonly WsbRecipe _recipe;

	private readonly IGroupPolicyManager _policyManager;

	private ManagedWindowsVM _vm;

	private VMRunningReference? _runningReference;

	private Task _rebootTask;

	private VMState _state;

	private bool disposed;

	public Guid SandboxId { get; }

	public Guid VMId => _vm.Id;

	public SandboxVMActivity Activity { get; } = new SandboxVMActivity();

	public VMState State
	{
		get
		{
			return _state;
		}
		private set
		{
			_state = value;
			StateChanged?.Invoke(this, value);
			if (value == VMState.Terminated)
			{
				Terminated?.Invoke(this, EventArgs.Empty);
			}
		}
	}

	public event EventHandler<VMState>? StateChanged;

	public event EventHandler? Terminated;

	public SandboxVM(ManagedWindowsVM vm, WsbRecipe recipe, Guid id, ISandboxContracts contracts, IGroupPolicyManager policyManager)
	{
		_recipe = recipe;
		_contracts = contracts;
		_policyManager = policyManager;
		_rebootTask = Task.CompletedTask;
		_vm = vm;
		_vm.TerminatedReasonChanged += ManagedVMTerminatedReasonChanged;
		SandboxId = id;
		State = VMState.Created;
	}

	public async Task StartAsync()
	{
		try
		{
			State = VMState.Starting;
			_runningReference = _vm.CreateRunningReference();
			await PrepareVM();
			State = VMState.Running;
		}
		catch
		{
			Shutdown();
			throw;
		}
	}

	public async Task MapFolderAsync(string hostPath, string sandboxPath, bool allowWrite = false)
	{
		await Task.Run(() =>
		{
			MappedFolder mappedFolder = new MappedFolder(hostPath, sandboxPath, !allowWrite);
			MapFolderInternal(mappedFolder);
			_recipe.MappedFolders.Add(mappedFolder);
		});
	}

	private void MapFolderInternal(MappedFolder folder)
	{
		if (_vm == null || _runningReference == null)
		{
			throw new InvalidOperationException("The VM is not running.");
		}
		if (!_policyManager.Policy.AllowMappedFolders || (folder.AllowWrite && !_policyManager.Policy.AllowWriteToMappedFolders))
		{
			HRESULT.NS_E_FEATURE_DISABLED_BY_GROUP_POLICY.ThrowOnFailure();
		}
		VMShareFolderOptions vMShareFolderOptions = new VMShareFolderOptions();
		vMShareFolderOptions.AllowWrite = folder.AllowWrite;
		string fullHostPath = folder.GetFullHostPath(_recipe.WorkingDirectory);
		string text = folder.SandboxFolder;
		if (string.IsNullOrWhiteSpace(text))
		{
			text = GetDefaultMappedFolderPath(fullHostPath);
		}
		VMShareFolderResult vMShareFolderResult = _vm.ShareFolder(_runningReference, fullHostPath, text, vMShareFolderOptions);
		if (!vMShareFolderResult.Succeeded())
		{
			throw vMShareFolderResult.ExtendedError;
		}
	}

	public async Task<int> CreateProcessAsync(string commandLine, string workingDirectory = "", RunAs runAs = RunAs.System)
	{
		VMCreateProcessOptions vMCreateProcessOptions = new VMCreateProcessOptions();
		switch (runAs)
		{
		case RunAs.System:
			vMCreateProcessOptions.RunAs = VMCreateProcessRunAs.System;
			break;
		case RunAs.ExistingLogin:
			vMCreateProcessOptions.RunAs = VMCreateProcessRunAs.SpecifiedUser;
			vMCreateProcessOptions.UserName = _recipe?.Username;
			vMCreateProcessOptions.UseExistingLoginSession = true;
			break;
		default:
			throw new ArgumentOutOfRangeException("runAs");
		}
		if (workingDirectory != string.Empty)
		{
			vMCreateProcessOptions.WorkingDirectory = workingDirectory;
		}
		return await CreateProcessAsync(commandLine, vMCreateProcessOptions);
	}

	private Task<int> CreateProcessAsync(string commandLine, VMCreateProcessOptions options)
	{
		return Task.Run(() => CreateProcess(commandLine, options));
	}

	private int CreateProcess(string commandLine, VMCreateProcessOptions options)
	{
		if (_vm == null || _runningReference == null)
		{
			throw new InvalidOperationException("The VM is not running.");
		}
		VMCreateProcessResult vMCreateProcessResult = _vm.CreateProcessInVM(_runningReference, commandLine, options);
		if (vMCreateProcessResult.Status != VMCreateProcessStatus.Success)
		{
			throw vMCreateProcessResult.ExtendedError;
		}
		vMCreateProcessResult.Process.WaitForExit();
		if (!vMCreateProcessResult.Process.TryGetExitCode(out var exitCode))
		{
			throw new InvalidOperationException("Unable to query the process result.");
		}
		return (int)exitCode;
	}

	public Task ShutdownAsync()
	{
		return Task.Run((Action)Shutdown);
	}

	private void Shutdown()
	{
		try
		{
			_vm.TerminatedReasonChanged -= ManagedVMTerminatedReasonChanged;
			_vm?.Terminate();
		}
		finally
		{
			State = VMState.Terminated;
		}
	}

	private async Task PrepareVM()
	{
		await SetUpUserAccount();
		await RunSpecializationCommands();
		await NotifyRestoreComplete();
		MapFoldersInRecipe();
		WaitForUserLogonAndExecuteLogonCommandsAsync();
	}

	private async Task SetUpUserAccount()
	{
		_recipe.Username = (string.IsNullOrEmpty(_recipe.Username) ? _vm.DefaultUserName : _recipe.Username);
		_recipe.Password = (string.IsNullOrEmpty(_recipe.Password) ? Guid.NewGuid().ToString() : _recipe.Password);
		if (!(_recipe.Username == _vm.DefaultUserName))
		{
			await CreateUserAccount(_recipe.Username, _recipe.Password);
		}
		else
		{
			await ActivateDefaultAccount(_recipe.Username, _recipe.Password);
		}
		await AddUserToAdminGroup(_recipe.Username);
	}

	private async Task CreateUserAccount(string userName, string password)
	{
		await CreateProcessAsync($"net user {userName} {password} /add", RunAsSystemProcessOption);
	}

	private async Task ActivateDefaultAccount(string userName, string password)
	{
		await CreateProcessAsync("net user " + userName + " " + password, RunAsSystemProcessOption);
		await CreateProcessAsync("net user " + userName + " /active:yes", RunAsSystemProcessOption);
		await CreateProcessAsync("wcsetupagent.exe AddUserToUsersGroup " + userName, RunAsSystemProcessOption);
	}

	private async Task AddUserToAdminGroup(string userName)
	{
		await CreateProcessAsync("wcsetupagent.exe AddUserToAdminGroup " + userName, RunAsSystemProcessOption);
	}

	private async Task RunSpecializationCommands()
	{
		string[] vMSpecializationCommands = Constants.VMSpecializationCommands;
		foreach (string commandLine in vMSpecializationCommands)
		{
			await CreateProcessAsync(commandLine, RunAsSystemProcessOption);
		}
	}

	private async Task NotifyRestoreComplete()
	{
		await CreateProcessAsync("wcsetupagent.exe NotifyRestoreComplete", RunAsSystemProcessOption);
	}

	private void MapFoldersInRecipe()
	{
		foreach (MappedFolder mappedFolder in _recipe.MappedFolders)
		{
			MapFolderInternal(mappedFolder);
		}
	}

	private async void WaitForUserLogonAndExecuteLogonCommandsAsync()
	{
		Thread.CurrentThread.IsBackground = true;
		if (_recipe.LogonCommands.Count == 0)
		{
			return;
		}
		try
		{
			await CreateProcessAsync("wcsetupagent.exe WaitForUserLogon", RunAsSystemProcessOption);
			await MirrorUserPreferences();
			foreach (string logonCommand in _recipe.LogonCommands)
			{
				await CreateProcessAsync(logonCommand, "", RunAs.ExistingLogin);
			}
		}
		catch (Exception ex)
		{
			Activity.ActivityError(ex);
		}
	}

	public async Task<RdpClientConfig> GetRdpClientConfigAsync()
	{
		RdpClientConfig config = new RdpClientConfig
		{
			AudioInputEnabled = ((bool)_recipe.AudioInput && _policyManager.Policy.AllowAudioInput),
			VideoInputEnabled = ((bool)_recipe.VideoInput && _policyManager.Policy.AllowVideoInput),
			PrinterRedirection = ((bool)_recipe.PrinterRedirection && _policyManager.Policy.AllowPrinterRedirection),
			ClipboardRedirection = ((bool)_recipe.ClipboardRedirection && _policyManager.Policy.AllowClipboardRedirection),
			SmartCardRedirection = _recipe.SmartCardRedirection,
			Fullscreen = _recipe.FullScreenMode,
			RailModeEnabled = _recipe.RailMode,
			SandboxId = SandboxId,
			VMId = VMId,
			Username = _recipe.Username,
			Password = _recipe.Password,
			RdpTransport = _recipe.RdpTransport
		};
		if (config.RdpTransport == RdpTransport.TCP && (bool)_recipe.Networking)
		{
			RdpClientConfig rdpClientConfig = config;
			rdpClientConfig.IpAddress = await GetIpAddress();
		}
		return config;
	}

	public Task<string> GetIpAddress()
	{
		return Task.Run(() =>
		{
			if (State == VMState.Running)
			{
				VMNetworkInformation networkInformation = _vm.GetNetworkInformation(_runningReference);
				if (networkInformation != null && networkInformation.Interfaces.Count > 0)
				{
					return networkInformation.Interfaces[0].IPAddresses[0];
				}
			}
			HRESULT.HCN_E_NETWORK_NOT_FOUND.ThrowOnFailure();
			return string.Empty;
		});
	}

	public async Task<VMTerminatedReason> GetTerminatedReasonAsync()
	{
		ManagedWindowsVM currentVM = _vm;
		if (currentVM.TerminatedReason != VMTerminatedReason.None)
		{
			return currentVM.TerminatedReason;
		}
		TaskCompletionSource<VMTerminatedReason> taskCompletionSource = new TaskCompletionSource<VMTerminatedReason>();
		currentVM.TerminatedReasonChanged += (object? _, object _) =>
		{
			Task.Run(() =>
			{
				taskCompletionSource.TrySetResult(currentVM.TerminatedReason);
			});
		};
		return await taskCompletionSource.Task;
	}

	private void ManagedVMTerminatedReasonChanged(object? sender, object args)
	{
		Task.Run(async () =>
		{
			Activity.VMTerminatedReasonChanged(SandboxId.ToString(), VMId.ToString(), _vm.TerminatedReason);
			if (_vm.TerminatedReason == VMTerminatedReason.UserInitiatedShutdownForReboot && _contracts.IsRebootSupported)
			{
				_rebootTask = Reboot();
				State = VMState.Rebooting;
				await _rebootTask.WaitAsync(CancellationToken.None);
				if (_rebootTask.IsCompletedSuccessfully)
				{
					State = VMState.Running;
					return;
				}
			}
			State = VMState.Terminated;
			_runningReference?.Dispose();
			_runningReference = null;
		});
	}

	private async Task Reboot()
	{
		VMOptions vMOptionsFromRecipe = SandboxVMCreator.GetVMOptionsFromRecipe(_recipe);
		ManagedWindowsVM newVM = new ManagedWindowsVM(vMOptionsFromRecipe, _vm.Storage);
		VMRunningReference runningReference = await newVM.CreateRunningReferenceAsync().AsTask();
		_vm = newVM;
		_runningReference?.Dispose();
		_runningReference = runningReference;
		await PrepareVM();
		_vm.TerminatedReasonChanged += ManagedVMTerminatedReasonChanged;
	}

	public async Task<Guid> WaitForRebootAsync(Guid vmId)
	{
		if (!_contracts.IsRebootSupported)
		{
			Marshal.ThrowExceptionForHR(HRESULT.E_NOTSUPPORTED);
		}
		TaskCompletionSource vmRebootTaskCompletionSource = new TaskCompletionSource();
		EventHandler<VMState> stateChangedDelegate = async (object? sender, VMState state) =>
		{
			try
			{
				switch (state)
				{
				case VMState.Rebooting:
					await _rebootTask;
					vmRebootTaskCompletionSource.TrySetResult();
					break;
				case VMState.Terminated:
					HRESULT.HCS_E_TERMINATED.ThrowOnFailure();
					break;
				}
			}
			catch (Exception exception)
			{
				vmRebootTaskCompletionSource.TrySetException(exception);
			}
		};
		vmRebootTaskCompletionSource.Task.ContinueWith((Task _) =>
		{
			StateChanged -= stateChangedDelegate;
		});
		StateChanged += stateChangedDelegate;
		switch (State)
		{
		case VMState.Created:
		case VMState.Starting:
		case VMState.Running:
			if (_vm.Id == vmId)
			{
				await vmRebootTaskCompletionSource.Task;
			}
			break;
		case VMState.Rebooting:
			await _rebootTask;
			break;
		case VMState.Terminated:
			HRESULT.HCS_E_TERMINATED.ThrowOnFailure();
			break;
		default:
			throw new InvalidOperationException("The VM is in an unknown state.");
		}
		return _vm.Id;
	}

	private async Task MirrorUserPreferences()
	{
		if (((string)Registry.GetValue("HKEY_CURRENT_USER\\Control Panel\\Mouse", "SwapMouseButtons", "1")).Equals("1", StringComparison.Ordinal))
		{
			await CreateProcessAsync("rundll32.exe user32.dll,SwapMouseButton", RunAsSystemProcessOption);
		}
	}

	private string GetDefaultMappedFolderPath(string hostFolderPath)
	{
		hostFolderPath = Path.TrimEndingDirectorySeparator(hostFolderPath);
		string fileName = Path.GetFileName(hostFolderPath);
		_003C_003Ey__InlineArray5<string> buffer = default;
		buffer[0] = "C:";
		buffer[1] = "Users";
		buffer[2] = _recipe.Username;
		buffer[3] = "Desktop";
		buffer[4] = fileName;
		return Path.Combine(buffer);
	}

	public void Dispose()
	{
		if (disposed)
		{
			return;
		}
		try
		{
			Shutdown();
		}
		finally
		{
			_runningReference?.Dispose();
			_runningReference = null;
			((IWinRTObject)_vm).NativeObject.Dispose();
			disposed = true;
			GC.SuppressFinalize(this);
		}
	}
}

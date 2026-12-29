using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using Microsoft.Extensions.Hosting;
using SandboxCommon.Contracts;
using SandboxCommon.Extensions;
using Windows.Win32.Foundation;

namespace SandboxServer.VM;

public sealed class SandboxManager : ISandboxManager, IDisposable
{
	private readonly Dictionary<Guid, ISandboxVM?> _sandboxes = new Dictionary<Guid, ISandboxVM>();

	private readonly ReaderWriterLockSlim _sandboxesLock = new ReaderWriterLockSlim();

	private readonly SandboxVMCreator _vmCreator;

	private readonly ISandboxContracts _contracts;

	private readonly IHost? _host;

	public TimeSpan TimeToKeepVMAfterShutdown { get; set; } = TimeSpan.FromSeconds(10L);

	public SandboxManager(SandboxVMCreator vmCreator, ISandboxContracts contracts, IHost? host = null)
	{
		_vmCreator = vmCreator;
		_contracts = contracts;
		_host = host;
	}

	~SandboxManager()
	{
		foreach (ISandboxVM value in _sandboxes.Values)
		{
			value?.ShutdownAsync().Wait();
			value?.Dispose();
		}
	}

	public Task<ISandboxVM> CreateSandboxVMAsync(string recipe, Guid? id = null, int? ownerProcId = null)
	{
		using (_sandboxesLock.LockExclusive())
		{
			Guid valueOrDefault = id.GetValueOrDefault();
			if (!id.HasValue)
			{
				valueOrDefault = Guid.NewGuid();
				id = valueOrDefault;
			}
			ThrowIfVMCannotBeCreatedWithId(id.Value);
			_sandboxes.Add(id.Value, null);
		}
		try
		{
			ISandboxVM sandboxVM = _vmCreator.Create(recipe, id.Value, ownerProcId);
			sandboxVM.Terminated += OnVmTerminated;
			using (_sandboxesLock.LockExclusive())
			{
				_sandboxes[id.Value] = sandboxVM;
				return Task.FromResult(sandboxVM);
			}
		}
		catch
		{
			using (_sandboxesLock.LockExclusive())
			{
				_sandboxes.Remove(id.Value);
				throw;
			}
		}
	}

	public IEnumerable<Guid> GetRunningVMs()
	{
		using (_sandboxesLock.LockShared())
		{
			for (int i = 0; i < _sandboxes.Count; i++)
			{
				ISandboxVM value = _sandboxes.ElementAt(i).Value;
				if (value != null)
				{
					VMState state = value.State;
					if ((uint)(state - 2) <= 1u)
					{
						yield return value.SandboxId;
					}
				}
			}
		}
	}

	public Task<ISandboxVM> GetSandboxVMAsync(Guid id)
	{
		using (_sandboxesLock.LockShared())
		{
			if (_sandboxes.TryGetValue(id, out ISandboxVM value) && value != null)
			{
				return Task.FromResult(value);
			}
			HRESULT.E_NOTFOUND.ThrowOnFailure();
			return Task.FromResult<ISandboxVM>(null);
		}
	}

	private void ThrowIfVMCannotBeCreatedWithId(Guid id)
	{
		if (!_contracts.AreMultipleInstancesAllowed && AreAnyVMsRunning())
		{
			HRESULT.CO_E_APPSINGLEUSE.ThrowOnFailure();
		}
		if (_sandboxes.ContainsKey(id))
		{
			HRESULT.HCS_E_SYSTEM_ALREADY_EXISTS.ThrowOnFailure();
		}
	}

	private bool AreAnyVMsRunning()
	{
		return _sandboxes.Values.Where((ISandboxVM vm) => vm == null || vm.State != VMState.Terminated).Any();
	}

	private async void OnVmTerminated(object? sender, EventArgs args)
	{
		ISandboxVM vm = (ISandboxVM)sender;
		await Task.Delay(TimeToKeepVMAfterShutdown);
		using (_sandboxesLock.LockExclusive())
		{
			_sandboxes.Remove(vm.SandboxId);
			vm.Dispose();
			if (_sandboxes.Count == 0)
			{
				_host?.StopAsync();
			}
		}
	}

	public void Dispose()
	{
		GC.SuppressFinalize(this);
		foreach (ISandboxVM value in _sandboxes.Values)
		{
			value?.Dispose();
		}
	}
}

using System;
using System.Collections.Generic;
using System.Threading.Tasks;

namespace SandboxServer.VM;

public interface ISandboxManager : IDisposable
{
	IEnumerable<Guid> GetRunningVMs();

	Task<ISandboxVM> GetSandboxVMAsync(Guid id);

	Task<ISandboxVM> CreateSandboxVMAsync(string recipe, Guid? id, int? ownerProcId = null);
}

using System;
using System.Diagnostics;
using SandboxCommon.Config;
using SandboxCommon.Contracts;
using SandboxCommon.Policy;
using WindowsUdk.Security.Isolation;

namespace SandboxServer.VM;

public class SandboxVMCreator
{
	private IGroupPolicyManager groupPolicyManager;

	private ISandboxContracts sandboxContracts;

	private RecipeManager recipeManager;

	public SandboxVMCreator(IGroupPolicyManager groupPolicyManager, ISandboxContracts sandboxContracts, RecipeManager recipeManager)
	{
		this.groupPolicyManager = groupPolicyManager;
		this.sandboxContracts = sandboxContracts;
		this.recipeManager = recipeManager;
	}

	public virtual ISandboxVM Create(string recipeString, Guid? id = null, int? ownerProcId = null)
	{
		WsbRecipe recipe = recipeManager.LoadUserRecipe(recipeString);
		ManagedWindowsVM managedWindowsVM = new ManagedWindowsVM(GetVMOptionsFromRecipe(recipe));
		Guid id2 = id ?? managedWindowsVM.Id;
		SandboxVM sandboxVM = new SandboxVM(managedWindowsVM, recipe, id2, sandboxContracts, groupPolicyManager);
		if (ownerProcId.HasValue)
		{
			Process processById = Process.GetProcessById(ownerProcId.Value);
			processById.EnableRaisingEvents = true;
			processById.Exited += (object? sender, EventArgs args) =>
			{
				sandboxVM.ShutdownAsync().Wait();
			};
		}
		return sandboxVM;
	}

	public static VMOptions GetVMOptionsFromRecipe(WsbRecipe recipe)
	{
		VMOptions vMOptions = new VMOptions();
		vMOptions.DisplayName = "WindowsSandbox";
		vMOptions.MaxMemoryMB = recipe.MemoryInMB;
		if ((bool)recipe.VGpu)
		{
			vMOptions.VirtualGpuOptions.MirroringKind = VMVirtualGpuMirroringKind.AllGpus;
			vMOptions.VirtualGpuOptions.VendorExtensionsEnabled = true;
		}
		if ((bool)recipe.Networking)
		{
			vMOptions.NetworkingMode = VMNetworkingMode.Nat;
		}
		HyperVSocketServiceConfiguration item = new HyperVSocketServiceConfiguration(Constants.LSMServiceId);
		HyperVSocketServiceConfiguration item2 = new HyperVSocketServiceConfiguration(Constants.NLMServiceId);
		vMOptions.HyperVSocketServiceConfigurations.Add(item);
		vMOptions.HyperVSocketServiceConfigurations.Add(item2);
		return vMOptions;
	}
}

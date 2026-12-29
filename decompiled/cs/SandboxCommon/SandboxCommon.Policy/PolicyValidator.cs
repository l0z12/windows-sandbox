using System;
using System.Collections.Generic;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxCommon.Strings;

namespace SandboxCommon.Policy;

public static class PolicyValidator
{
	public static PolicyViolations Validate(this WsbRecipe recipe, GroupPolicy policy)
	{
		new List<string>();
		PolicyViolations policyViolations = PolicyViolations.None;
		if (!policy.AllowClipboardRedirection && (bool)recipe.ClipboardRedirection)
		{
			policyViolations |= PolicyViolations.AllowClipboardRedirection;
		}
		if (!policy.AllowPrinterRedirection && (bool)recipe.PrinterRedirection)
		{
			policyViolations |= PolicyViolations.AllowPrinterRedirection;
		}
		if (!policy.AllowNetworking && (bool)recipe.Networking)
		{
			policyViolations |= PolicyViolations.AllowNetworking;
		}
		if (!policy.AllowAudioInput && (bool)recipe.AudioInput)
		{
			policyViolations |= PolicyViolations.AllowAudioInput;
		}
		if (!policy.AllowVideoInput && (bool)recipe.VideoInput)
		{
			policyViolations |= PolicyViolations.AllowVideoInput;
		}
		if (!policy.AllowVGPU && (bool)recipe.VGpu)
		{
			policyViolations |= PolicyViolations.AllowVGpu;
		}
		if (recipe.MappedFolders.Count > 0)
		{
			if (!policy.AllowMappedFolders)
			{
				policyViolations |= PolicyViolations.AllowMappedFolders;
			}
			foreach (MappedFolder mappedFolder in recipe.MappedFolders)
			{
				if (!policy.AllowWriteToMappedFolders && !mappedFolder.ReadOnly)
				{
					policyViolations |= PolicyViolations.AllowWriteToMappedFolders;
					break;
				}
			}
		}
		return policyViolations;
	}

	public static WsbRecipe ApplyPolicy(this WsbRecipe recipe, GroupPolicy policy)
	{
		if (policy == null)
		{
			return recipe;
		}
		recipe.ClipboardRedirection = (bool)recipe.ClipboardRedirection && policy.AllowClipboardRedirection;
		recipe.PrinterRedirection = (bool)recipe.PrinterRedirection && policy.AllowPrinterRedirection;
		recipe.Networking = (bool)recipe.Networking && policy.AllowNetworking;
		recipe.AudioInput = (bool)recipe.AudioInput && policy.AllowAudioInput;
		recipe.VideoInput = (bool)recipe.VideoInput && policy.AllowVideoInput;
		recipe.VGpu = (bool)recipe.VGpu && policy.AllowVGPU;
		if (!policy.AllowMappedFolders)
		{
			recipe.MappedFolders.Clear();
		}
		if (!policy.AllowWriteToMappedFolders)
		{
			recipe.MappedFolders.ForEach((MappedFolder folder) =>
			{
				folder.ReadOnly = true;
			});
		}
		return recipe;
	}

	public static WsbRecipe ThrowOnPolicyViolation(this WsbRecipe recipe, GroupPolicy policy)
	{
		if (policy != null)
		{
			PolicyViolations policyViolations = recipe.Validate(policy);
			if (policyViolations != PolicyViolations.None)
			{
				throw new GroupPolicyViolationException(policyViolations, recipe);
			}
		}
		return recipe;
	}

	public static IEnumerable<string> GetErrorMessages(PolicyViolations policyViolations)
	{
		PolicyViolations[] values = Enum.GetValues<PolicyViolations>();
		foreach (PolicyViolations policyViolations2 in values)
		{
			if (policyViolations2 != PolicyViolations.None && policyViolations.HasFlag(policyViolations2))
			{
				yield return GetMessageForPolicyViolation(policyViolations2);
			}
		}
	}

	private static string GetMessageForPolicyViolation(PolicyViolations policyViolation)
	{
		return policyViolation switch
		{
			PolicyViolations.AllowClipboardRedirection => Resources.AllowClipboardRedirection, 
			PolicyViolations.AllowPrinterRedirection => Resources.AllowPrinterRedirection, 
			PolicyViolations.AllowNetworking => Resources.AllowNetworking, 
			PolicyViolations.AllowAudioInput => Resources.AllowAudioInput, 
			PolicyViolations.AllowVideoInput => Resources.AllowVideoInput, 
			PolicyViolations.AllowVGpu => Resources.AllowVGpu, 
			PolicyViolations.AllowMappedFolders => Resources.AllowMappedFolders, 
			PolicyViolations.AllowWriteToMappedFolders => Resources.AllowWriteToMappedFolders, 
			_ => string.Empty, 
		};
	}
}

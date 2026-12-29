using System;
using System.Linq;
using System.Text;
using SandboxCommon.Config;
using SandboxCommon.Extensions;
using SandboxCommon.Strings;
using Windows.Win32.Foundation;

namespace SandboxCommon.Policy;

public sealed class GroupPolicyViolationException : InvalidOperationException
{
	public WsbRecipe Recipe { get; }

	public PolicyViolations Violations { get; }

	private static string GetErrorMessage(PolicyViolations violations)
	{
		StringBuilder messageBuilder = new StringBuilder();
		messageBuilder.AppendLine(Resources.GroupPolicyError);
		messageBuilder.AppendLine();
		(from error in PolicyValidator.GetErrorMessages(violations)
			select "\t- " + error).ForEach((string error) =>
		{
			messageBuilder.AppendLine(error);
		});
		messageBuilder.AppendLine();
		messageBuilder.Append(Resources.GroupPolicyFix);
		return messageBuilder.ToString();
	}

	public GroupPolicyViolationException(PolicyViolations violations, WsbRecipe recipe)
		: base(GetErrorMessage(violations))
	{
		Violations = violations;
		Recipe = recipe;
		HResult = HRESULT.NS_E_FEATURE_DISABLED_BY_GROUP_POLICY;
	}
}

using Microsoft.UI.Xaml.Automation;
using Microsoft.UI.Xaml.Automation.Peers;
using Microsoft.UI.Xaml.Automation.Provider;
using SandboxRdp.Views.Controls;

namespace SandboxRdp.AutomationPeers;

internal sealed class AppBarToggleSwitchAutomationPeer : FrameworkElementAutomationPeer, IToggleProvider
{
	private readonly AppBarToggleSwitch _owner;

	private readonly ToggleSwitchAutomationPeer _toggleSwitchPeer;

	public ToggleState ToggleState => _toggleSwitchPeer.ToggleState;

	public AppBarToggleSwitchAutomationPeer(AppBarToggleSwitch owner)
		: base(owner)
	{
		_owner = owner;
		_toggleSwitchPeer = new ToggleSwitchAutomationPeer(owner.Switch);
	}

	public void Toggle()
	{
		_toggleSwitchPeer.Toggle();
	}

	protected override string GetNameCore()
	{
		return _owner.Label;
	}

	protected override AutomationControlType GetAutomationControlTypeCore()
	{
		return _toggleSwitchPeer.GetAutomationControlType();
	}

	protected override string GetLocalizedControlTypeCore()
	{
		return _toggleSwitchPeer.GetLocalizedControlType();
	}

	protected override string GetHelpTextCore()
	{
		if (_owner.IsEnabled)
		{
			return base.GetHelpTextCore();
		}
		return _owner.DisabledHelpText;
	}

	protected override object GetPatternCore(PatternInterface patternInterface)
	{
		if (patternInterface == PatternInterface.Toggle)
		{
			return this;
		}
		return base.GetPatternCore(patternInterface);
	}
}

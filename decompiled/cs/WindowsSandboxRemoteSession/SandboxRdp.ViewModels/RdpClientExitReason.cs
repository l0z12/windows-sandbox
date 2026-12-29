namespace SandboxRdp.ViewModels;

public enum RdpClientExitReason
{
	None,
	WindowClosed,
	UserInitiatedTermination,
	UnableToEstablishConnection,
	ConnectionLost,
	GuestShutdown,
	GuestLogoff,
	GuestReboot,
	GuestRebootUnsupported,
	GuestUnexpectedExit,
	GuestRebootError
}

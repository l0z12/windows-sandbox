using System;
using MSTSCLib;
using Microsoft.Diagnostics.Telemetry.Internal;
using SandboxCommon.Telemetry;
using SandboxRdp.ViewModels;
using Windows.Win32.Foundation;

namespace SandboxRdp.Telemetry;

internal sealed class RemoteSessionActivity : Activity
{
	public RemoteSessionActivity(RdpClientActivity relatedActivity)
		: base("RemoteSession", relatedActivity)
	{
	}

	public void Start(Guid sandboxSessionId, Guid containerId)
	{
		ActivitySource.Start(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			SandboxSessionId = sandboxSessionId.ToString(),
			ContainerId = containerId.ToString()
		});
	}

	public void Stop(RdpClientExitReason exitReason, HRESULT result = default(HRESULT))
	{
		ActivitySource.Stop(new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			ExitReason = exitReason.ToString(),
			Result = (int)result
		});
	}

	public void RdpSessionConnecting()
	{
		ActivitySource.WriteEvent("RdpSessionConnecting");
	}

	public void RdpSessionConnected()
	{
		ActivitySource.WriteEvent("RdpSessionConnected");
	}

	public void RdpSessionLoginComplete()
	{
		ActivitySource.WriteEvent("RdpSessionLoginComplete");
	}

	public void RdpSessionDisconnected(int reason, ExtendedDisconnectReasonCode extendedReason)
	{
		ActivitySource.WriteEvent("RdpSessionDisconnected", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			Reason = reason,
			ExtendedReason = extendedReason
		});
	}

	public void RdpSessionEnterFullScreenMode()
	{
		ActivitySource.WriteEvent("RdpSessionEnterFullScreenMode");
	}

	public void RdpSessionLeaveFullScreenMode()
	{
		ActivitySource.WriteEvent("RdpSessionLeaveFullScreenMode");
	}

	public void RdpSessionRequestGoFullScreen()
	{
		ActivitySource.WriteEvent("RdpSessionRequestGoFullScreen");
	}

	public void RdpSessionRequestLeaveFullScreen()
	{
		ActivitySource.WriteEvent("RdpSessionRequestLeaveFullScreen");
	}

	public void RdpSessionChannelReceivedData()
	{
		ActivitySource.WriteEvent("RdpSessionChannelReceivedData");
	}

	public void RdpSessionFatalError(int errorCode)
	{
		ActivitySource.WriteEvent("RdpSessionFatalError", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			ErrorCode = errorCode
		});
	}

	public void RdpSessionWarning(int warningCode)
	{
		ActivitySource.WriteEvent("RdpSessionWarning", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			WarningCode = warningCode
		});
	}

	public void RdpSessionRemoteDesktopSizeChange(int width, int height)
	{
		ActivitySource.WriteEvent("RdpSessionRemoteDesktopSizeChange", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			Width = width,
			Height = height
		});
	}

	public void RdpSessionIdleTimeoutNotification()
	{
		ActivitySource.WriteEvent("RdpSessionIdleTimeoutNotification");
	}

	public void OnRequestContainerMinimize()
	{
		ActivitySource.WriteEvent("OnRequestContainerMinimize");
	}

	public void RdpSessionAutoReconnecting(int disconnectReason, int attemptCount)
	{
		ActivitySource.WriteEvent("RdpSessionAutoReconnecting", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			DisconnectReason = disconnectReason,
			AttemptCount = attemptCount
		});
	}

	public void RdpSessionAutoReconnecting2(int disconnectReason, int attemptCount)
	{
		ActivitySource.WriteEvent("RdpSessionAutoReconnecting2", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			DisconnectReason = disconnectReason,
			AttemptCount = attemptCount
		});
	}

	public void RdpSessionRemoteProgramResult(RemoteProgramResult resultCode, bool isExecutable)
	{
		ActivitySource.WriteEvent("RdpSessionRemoteProgramResult", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			RemoteProgramResult = resultCode,
			IsExecutable = isExecutable
		});
	}

	public void RdpSessionRemoteProgramDisplayed(bool displayed, uint displayInformation)
	{
		ActivitySource.WriteEvent("RdpSessionRemoteProgramDisplayed", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			Displayed = displayed,
			DisplayInformation = displayInformation
		});
	}

	public void RdpSessionRemoteWindowDisplayed(bool displayed, RemoteWindowDisplayedAttribute windowAttribute)
	{
		ActivitySource.WriteEvent("RdpSessionRemoteWindowDisplayed", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			Displayed = displayed,
			WindowAttribute = windowAttribute
		});
	}

	public void RdpSessionLogonError(int errorCode)
	{
		ActivitySource.WriteEvent("RdpSessionLogonError", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			Error = errorCode
		});
	}

	public void RdpSessionFocusReleased(int direction)
	{
		ActivitySource.WriteEvent("RdpSessionFocusReleased", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			Direction = direction
		});
	}

	public void RdpSessionUsernameAcquired()
	{
		ActivitySource.WriteEvent("RdpSessionUsernameAcquired");
	}

	public void RdpSessionMouseInputModeChanged(bool mouseModeRelative)
	{
		ActivitySource.WriteEvent("RdpSessionMouseInputModeChanged", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			MouseModeRelative = mouseModeRelative
		});
	}

	public void RdpSessionServiceMessageReceived()
	{
		ActivitySource.WriteEvent("RdpSessionServiceMessageReceived");
	}

	public void RdpSessionConnectionBarPulldown()
	{
		ActivitySource.WriteEvent("RdpSessionConnectionBarPulldown");
	}

	public void RdpSessionNetworkStatusChanged(uint qualityLevel, int bandwidth, int latency)
	{
		ActivitySource.WriteEvent("RdpSessionNetworkStatusChanged", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			QualityLevel = qualityLevel,
			Bandwidth = bandwidth,
			Latency = latency
		});
	}

	public void RdpSessionConfirmClose()
	{
		ActivitySource.WriteEvent("RdpSessionConfirmClose");
	}

	public void RdpSessionReceivedTSPublicKey(bool continueLogon)
	{
		ActivitySource.WriteEvent("RdpSessionReceivedTSPublicKey", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			ContinueLogon = continueLogon
		});
	}

	public void RdpSessionAutoReconnected()
	{
		ActivitySource.WriteEvent("RdpSessionAutoReconnected");
	}

	public void RdpSessionConnectionCompleted()
	{
		ActivitySource.WriteEvent("RdpSessionConnectionCompleted");
	}

	public void RdpSessionNamedPipeConnectorError(int hresult)
	{
		ActivitySource.WriteEvent("RdpSessionNamedPipeConnectorError", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			HResult = hresult
		});
	}

	public void RdpSessionClipboardRedirectionToggled(bool clipboardRedirection)
	{
		ActivitySource.WriteEvent("RdpSessionClipboardRedirectionToggled", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			ClipboardRedirection = clipboardRedirection
		});
	}

	public void RdpSessionVideoInputToggled(bool videoInputEnabled)
	{
		ActivitySource.WriteEvent("RdpSessionVideoInputToggled", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			VideoInputEnabled = videoInputEnabled
		});
	}

	public void RdpSessionAudioInputToggled(bool audioInputEnabled)
	{
		ActivitySource.WriteEvent("RdpSessionAudioInputToggled", new
		{
			PartA_PrivTags = PartA_PrivTags.ProductAndServicePerformance,
			AudioInputEnabled = audioInputEnabled
		});
	}
}

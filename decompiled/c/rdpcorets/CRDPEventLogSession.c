// Binary: rdpcorets.dll
// Group:  CRDPEventLogSession.c
// Functions: 1

// ==================== 0x18006bf50: CRDPEventLogSession::LogDisplayDriverForListener(ushort const *) ====================
void __fastcall CRDPEventLogSession::LogDisplayDriverForListener(CRDPEventLogSession *this, const unsigned __int16 *a2)
{
  int v2; // [rsp+28h] [rbp-20h]

  v2 = 1;
  CRDPEventLogSessionBase::LogEvent(
    (CRDPEventLogSession *)((char *)this - 72),
    Microsoft_Windows_RemoteDesktopServices_RdpCoreTSEnableBits,
    3u,
    RdpCoreTS_Context,
    &RdpCoreTS_Event_LogDisplayDriverForListener,
    v2,
    a2,
    0);
}


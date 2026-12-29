// Binary: WindowsSandboxClient.exe
// Group:  Sandbox/Client/RemoteSession.c
// Functions: 54

// ==================== 0x14000b184: Sandbox::Client::RemoteSession::~RemoteSession(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::~RemoteSession(Sandbox::Client::RemoteSession *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  AtlThunkData_t *v5; // rcx

  v2 = *((_QWORD *)this + 66);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 65);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 64);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 21) = &DisposableVmProvider::RdpSession::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Sandbox::Client::RemoteSession *)((char *)this + 168));
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Sandbox::Client::RemoteSession *)((char *)this + 168));
  v5 = *((AtlThunkData_t **)this + 5);
  if ( v5 != nullptr )
    AtlThunk_FreeData(v5);
}

// ==================== 0x140013030: Sandbox::Client::RemoteSession::ProcessWindowMessage(HWND__ *,uint,unsigned __int64,__int64,__int64 &,ulong) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Sandbox::Client::RemoteSession::ProcessWindowMessage(
        HWND *this,
        HWND a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        Sandbox::Client::RemoteSession *a6,
        unsigned int a7)
{
  HWND *v7; // rsi
  __int64 v8; // rdi
  char v9; // dl
  int v11; // eax
  __int64 v12; // rbx
  DisposableVmProvider::RdpSession *v13; // rbx
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  __int64 EndSession; // rax
  const char *v17; // r9
  int *v18; // [rsp+20h] [rbp-68h]
  _BYTE v19[16]; // [rsp+30h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-48h]
  char v21; // [rsp+48h] [rbp-40h]
  _BYTE v22[24]; // [rsp+50h] [rbp-38h] BYREF
  int v23; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = this;
  v8 = 0;
  if ( a7 != 0 )
    return 0;
  switch ( (_DWORD)a3 )
  {
    case 0x110:
      ATL::CDialogImplBaseT<ATL::CWindow>::ExecuteDlgInit(this);
      v9 = 1;
      this = v7;
      goto LABEL_4;
    case 2:
      if ( *(this + 1) != nullptr )
      {
        v9 = 0;
LABEL_4:
        ATL::AtlAdviseSinkMap<Sandbox::Client::RemoteSession>(this, v9);
      }
      *(_QWORD *)a6 = 1;
      return 0;
    case 0x15:
    case 0x7E:
      v11 = (*(__int64 (__fastcall **)(_QWORD, HWND))(*(_QWORD *)*(this + 64) + 544LL))(*(this + 64), a2);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
          (const char *)(unsigned int)v11,
          (int)v18);
        v8 = v12;
      }
      break;
    case 0x10:
      v13 = (DisposableVmProvider::RdpSession *)(this + 21);
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        this + 21,
        v19);
      DisposableVmProvider::RdpSession::RdpSessionWindowCloseInitiated(v13);
      if ( Sandbox::Client::Orchestrator::PromptAndQuit(g_orchestrator) )
      {
        LOBYTE(a7) = 0;
        DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,bool>(
          (_GUID *)v7 + 8,
          (_GUID *)v7 + 9,
          (bool *)&a7);
      }
      if ( v23 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
      if ( v21 != 0 )
      {
        v14 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v14);
      }
      break;
    default:
      switch ( (_DWORD)a3 )
      {
        case 5:
          EndSession = Sandbox::Client::RemoteSession::OnSize(
                         (Sandbox::Client::RemoteSession *)this,
                         (unsigned int)a2,
                         a3,
                         a5,
                         v18);
          break;
        case 0x11:
          EndSession = Sandbox::Client::RemoteSession::OnQueryEndSession(
                         (Sandbox::Client::RemoteSession *)this,
                         0x112u,
                         a3,
                         a4,
                         v18);
          break;
        case 0x16:
          if ( *((_BYTE *)this + 161) != 0 )
          {
            if ( Sandbox::Client::Orchestrator::PromptAndQuit(g_orchestrator) )
            {
              LOBYTE(a7) = 0;
              DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,bool>(
                (_GUID *)v7 + 8,
                (_GUID *)v7 + 9,
                (bool *)&a7);
            }
            if ( !ShutdownBlockReasonDestroy(v7[1]) )
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0xCA,
                (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                v17);
          }
          goto LABEL_13;
        case 0x112:
          EndSession = Sandbox::Client::RemoteSession::OnSysCommand(
                         (Sandbox::Client::RemoteSession *)this,
                         0x112u,
                         a4,
                         a5,
                         v18);
          break;
        case 0x2E0:
          EndSession = Sandbox::Client::RemoteSession::OnDpiChange(
                         (Sandbox::Client::RemoteSession *)this,
                         0x112u,
                         a4,
                         a4,
                         v18);
          break;
        default:
          return 0;
      }
      *(_QWORD *)a6 = EndSession;
      return 1;
  }
LABEL_13:
  *(_QWORD *)a6 = v8;
  return 1;
}

// ==================== 0x1400165b4: Sandbox::Client::RemoteSession::_GetSinkMap(void) ====================
static const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *__fastcall Sandbox::Client::RemoteSession::_GetSinkMap()
{
  int v1; // [rsp+2Ch] [rbp-Ch]

  if ( ?$TSS0_?1??_GetSinkMap_RemoteSession_Client_Sandbox__SAPEBU?$_ATL_EVENT_ENTRY_VRemoteSession_Client_Sandbox___ATL__XZ_4HA > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??_GetSinkMap_RemoteSession_Client_Sandbox__SAPEBU?$_ATL_EVENT_ENTRY_VRemoteSession_Client_Sandbox___ATL__XZ_4HA);
    if ( ?$TSS0_?1??_GetSinkMap_RemoteSession_Client_Sandbox__SAPEBU?$_ATL_EVENT_ENTRY_VRemoteSession_Client_Sandbox___ATL__XZ_4HA == -1 )
    {
      dword_14003D3D4 = 2;
      dword_14003D3B0 = 0;
      qword_14003D3B8 = 0;
      dword_14003D3C0 = 1001;
      qword_14003D3A8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxConnecting;
      dword_14003D3B4 = v1;
      qword_14003D3D8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxConnected;
      dword_14003D3E4 = v1;
      qword_14003D408 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxDisconnected;
      dword_14003D414 = v1;
      qword_14003D438 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxLoginComplete;
      dword_14003D444 = v1;
      qword_14003D468 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRequestGoFullScreen;
      dword_14003D474 = v1;
      qword_14003D498 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRequestLeaveFullScreen;
      dword_14003D4A4 = v1;
      qword_14003D4C8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxEnterFullScreenMode;
      dword_14003D4D4 = v1;
      qword_14003D4F8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxLeaveFullScreenMode;
      dword_14003D504 = v1;
      qword_14003D3C8 = (__int64)&GUID_NULL;
      dword_14003D3D0 = 64;
      dword_14003D3E0 = 0;
      qword_14003D3E8 = 0;
      dword_14003D3F0 = 1001;
      qword_14003D3F8 = (__int64)&GUID_NULL;
      dword_14003D400 = 64;
      dword_14003D404 = 4;
      dword_14003D410 = 0;
      qword_14003D418 = 0;
      dword_14003D420 = 1001;
      qword_14003D428 = (__int64)&GUID_NULL;
      dword_14003D430 = 64;
      dword_14003D434 = 3;
      dword_14003D440 = 0;
      qword_14003D448 = 0;
      dword_14003D450 = 1001;
      qword_14003D458 = (__int64)&GUID_NULL;
      dword_14003D460 = 64;
      dword_14003D464 = 8;
      dword_14003D470 = 0;
      qword_14003D478 = 0;
      dword_14003D480 = 1001;
      qword_14003D488 = (__int64)&GUID_NULL;
      dword_14003D490 = 64;
      dword_14003D494 = 9;
      dword_14003D4A0 = 0;
      qword_14003D4A8 = 0;
      dword_14003D4B0 = 1001;
      qword_14003D4B8 = (__int64)&GUID_NULL;
      dword_14003D4C0 = 64;
      dword_14003D4C4 = 5;
      dword_14003D4D0 = 0;
      qword_14003D4D8 = 0;
      dword_14003D4E0 = 1001;
      qword_14003D4E8 = (__int64)&GUID_NULL;
      dword_14003D4F0 = 64;
      dword_14003D4F4 = 6;
      dword_14003D500 = 0;
      qword_14003D508 = 0;
      dword_14003D510 = 1001;
      qword_14003D518 = (__int64)&GUID_NULL;
      qword_14003D528 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxFatalError;
      dword_14003D534 = v1;
      qword_14003D558 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxWarning;
      dword_14003D564 = v1;
      qword_14003D588 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRecordingError;
      dword_14003D594 = v1;
      qword_14003D5B8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRemoteDesktopSizeChange;
      dword_14003D5C4 = v1;
      qword_14003D5E8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxIdleTimeoutNotification;
      dword_14003D5F4 = v1;
      qword_14003D618 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRequestContainerMinimize;
      dword_14003D624 = v1;
      qword_14003D648 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxConfirmClose;
      dword_14003D654 = v1;
      qword_14003D678 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxServiceMessageReceived;
      dword_14003D684 = v1;
      dword_14003D520 = 64;
      dword_14003D524 = 10;
      dword_14003D530 = 0;
      qword_14003D538 = 0;
      dword_14003D540 = 1001;
      qword_14003D548 = (__int64)&GUID_NULL;
      dword_14003D550 = 64;
      dword_14003D554 = 11;
      dword_14003D560 = 0;
      qword_14003D568 = 0;
      dword_14003D570 = 1001;
      qword_14003D578 = (__int64)&GUID_NULL;
      dword_14003D580 = 64;
      dword_14003D584 = 31;
      dword_14003D590 = 0;
      qword_14003D598 = 0;
      dword_14003D5A0 = 1001;
      qword_14003D5A8 = (__int64)&GUID_NULL;
      dword_14003D5B0 = 64;
      dword_14003D5B4 = 12;
      dword_14003D5C0 = 0;
      qword_14003D5C8 = 0;
      dword_14003D5D0 = 1001;
      qword_14003D5D8 = (__int64)&GUID_NULL;
      dword_14003D5E0 = 64;
      dword_14003D5E4 = 13;
      dword_14003D5F0 = 0;
      qword_14003D5F8 = 0;
      dword_14003D600 = 1001;
      qword_14003D608 = (__int64)&GUID_NULL;
      dword_14003D610 = 64;
      dword_14003D614 = 14;
      dword_14003D620 = 0;
      qword_14003D628 = 0;
      dword_14003D630 = 1001;
      qword_14003D638 = (__int64)&GUID_NULL;
      dword_14003D640 = 64;
      dword_14003D644 = 15;
      dword_14003D650 = 0;
      qword_14003D658 = 0;
      dword_14003D660 = 1001;
      qword_14003D668 = (__int64)&GUID_NULL;
      dword_14003D670 = 64;
      dword_14003D674 = 28;
      dword_14003D680 = 0;
      qword_14003D688 = 0;
      dword_14003D690 = 1001;
      qword_14003D698 = (__int64)&GUID_NULL;
      dword_14003D6A0 = 64;
      qword_14003D6A8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxChannelReceivedData;
      dword_14003D6B4 = v1;
      qword_14003D6D8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxReceivedTSPublicKey;
      dword_14003D6E4 = v1;
      qword_14003D708 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxChannelWriteCompleted;
      dword_14003D714 = v1;
      qword_14003D738 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxAutoReconnecting;
      dword_14003D744 = v1;
      qword_14003D768 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxAutoReconnected;
      dword_14003D774 = v1;
      qword_14003D798 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxAutoReconnecting2;
      dword_14003D7A4 = v1;
      qword_14003D7C8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxInternalDialogDisplayed;
      dword_14003D7D4 = v1;
      qword_14003D7F8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxInternalDialogDismissed;
      dword_14003D804 = v1;
      dword_14003D6A4 = 7;
      dword_14003D6B0 = 0;
      qword_14003D6B8 = 0;
      dword_14003D6C0 = 1001;
      qword_14003D6C8 = (__int64)&GUID_NULL;
      dword_14003D6D0 = 64;
      dword_14003D6D4 = 16;
      dword_14003D6E0 = 0;
      qword_14003D6E8 = 0;
      dword_14003D6F0 = 1001;
      qword_14003D6F8 = (__int64)&GUID_NULL;
      dword_14003D700 = 64;
      dword_14003D704 = 25;
      dword_14003D710 = 0;
      qword_14003D718 = 0;
      dword_14003D720 = 1001;
      qword_14003D728 = (__int64)&GUID_NULL;
      dword_14003D730 = 64;
      dword_14003D734 = 17;
      dword_14003D740 = 0;
      qword_14003D748 = 0;
      dword_14003D750 = 1001;
      qword_14003D758 = (__int64)&GUID_NULL;
      dword_14003D760 = 64;
      dword_14003D764 = 33;
      dword_14003D770 = 0;
      qword_14003D778 = 0;
      dword_14003D780 = 1001;
      qword_14003D788 = (__int64)&GUID_NULL;
      dword_14003D790 = 64;
      dword_14003D794 = 34;
      dword_14003D7A0 = 0;
      qword_14003D7A8 = 0;
      dword_14003D7B0 = 1001;
      qword_14003D7B8 = (__int64)&GUID_NULL;
      dword_14003D7C0 = 64;
      dword_14003D7C4 = 18;
      dword_14003D7D0 = 0;
      qword_14003D7D8 = 0;
      dword_14003D7E0 = 1001;
      qword_14003D7E8 = (__int64)&GUID_NULL;
      dword_14003D7F0 = 64;
      dword_14003D7F4 = 19;
      dword_14003D800 = 0;
      qword_14003D808 = 0;
      dword_14003D810 = 1001;
      qword_14003D818 = (__int64)&GUID_NULL;
      dword_14003D820 = 64;
      dword_14003D824 = 24;
      qword_14003D828 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxUsernameAcquired;
      dword_14003D834 = v1;
      qword_14003D858 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxStatusInfo;
      dword_14003D864 = v1;
      qword_14003D888 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxConnectionBarPulldown;
      dword_14003D894 = v1;
      qword_14003D8B8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxConnectionBarDevices;
      dword_14003D8C4 = v1;
      qword_14003D8E8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxMouseInputModeChanged;
      dword_14003D8F4 = v1;
      qword_14003D918 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxNetworkStatusChanged;
      dword_14003D924 = v1;
      qword_14003D948 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRemoteProgramResult;
      dword_14003D954 = v1;
      qword_14003D978 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRemoteProgramDisplayed;
      dword_14003D984 = v1;
      dword_14003D830 = 0;
      qword_14003D838 = 0;
      dword_14003D840 = 1001;
      qword_14003D848 = (__int64)&GUID_NULL;
      dword_14003D850 = 64;
      dword_14003D854 = 27;
      dword_14003D860 = 0;
      qword_14003D868 = 0;
      dword_14003D870 = 1001;
      qword_14003D878 = (__int64)&GUID_NULL;
      dword_14003D880 = 64;
      dword_14003D884 = 30;
      dword_14003D890 = 0;
      qword_14003D898 = 0;
      dword_14003D8A0 = 1001;
      qword_14003D8A8 = (__int64)&GUID_NULL;
      dword_14003D8B0 = 64;
      dword_14003D8B4 = 35;
      dword_14003D8C0 = 0;
      qword_14003D8C8 = 0;
      dword_14003D8D0 = 1001;
      qword_14003D8D8 = (__int64)&GUID_NULL;
      dword_14003D8E0 = 64;
      dword_14003D8E4 = 26;
      dword_14003D8F0 = 0;
      qword_14003D8F8 = 0;
      dword_14003D900 = 1001;
      qword_14003D908 = (__int64)&GUID_NULL;
      dword_14003D910 = 64;
      dword_14003D914 = 32;
      dword_14003D920 = 0;
      qword_14003D928 = 0;
      dword_14003D930 = 1001;
      qword_14003D938 = (__int64)&GUID_NULL;
      dword_14003D940 = 64;
      dword_14003D944 = 20;
      dword_14003D950 = 0;
      qword_14003D958 = 0;
      dword_14003D960 = 1001;
      qword_14003D968 = (__int64)&GUID_NULL;
      dword_14003D970 = 64;
      dword_14003D974 = 21;
      dword_14003D980 = 0;
      qword_14003D988 = 0;
      dword_14003D990 = 1001;
      qword_14003D998 = (__int64)&GUID_NULL;
      dword_14003D9A0 = 64;
      dword_14003D9A4 = 29;
      dword_14003D9D0 = 64;
      qword_14003D9A8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxRemoteWindowDisplayed;
      dword_14003D9B4 = v1;
      qword_14003D9D8 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxLogonError;
      dword_14003D9E4 = v1;
      qword_14003DA08 = (__int64)Sandbox::Client::RemoteSession::OnMstscaxFocusReleased;
      dword_14003DA14 = v1;
      dword_14003DA00 = 64;
      dword_14003DA44 = v1;
      dword_14003D9B0 = 0;
      qword_14003D9B8 = 0;
      dword_14003D9C0 = 1001;
      qword_14003D9C8 = (__int64)&GUID_NULL;
      dword_14003D9D4 = 22;
      dword_14003D9E0 = 0;
      qword_14003D9E8 = 0;
      dword_14003D9F0 = 1001;
      qword_14003D9F8 = (__int64)&GUID_NULL;
      dword_14003DA04 = 23;
      dword_14003DA10 = 0;
      qword_14003DA18 = 0;
      dword_14003DA20 = 0;
      qword_14003DA28 = 0;
      qword_14003DA30 = 0;
      qword_14003DA38 = 0;
      dword_14003DA40 = 0;
      qword_14003DA48 = 0;
      Init_thread_footer(&?$TSS0_?1??_GetSinkMap_RemoteSession_Client_Sandbox__SAPEBU?$_ATL_EVENT_ENTRY_VRemoteSession_Client_Sandbox___ATL__XZ_4HA);
    }
  }
  return (const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *)&`Sandbox::Client::RemoteSession::_GetSinkMap'::`2'::map;
}

// ==================== 0x14001a904: Sandbox::Client::RemoteSession::EndRemoteSession(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Client::RemoteSession::EndRemoteSession(Sandbox::Client::RemoteSession *this)
{
  wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *v2; // rdi
  int v3; // eax
  int v4; // edx
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  void *v12; // rbx
  HANDLE ProcessHeap; // rax
  int v15[4]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v17; // [rsp+38h] [rbp-40h]
  _BYTE v18[24]; // [rsp+40h] [rbp-38h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (Sandbox::Client::RemoteSession *)((char *)this + 168);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 168,
    v15);
  if ( *((_BYTE *)this + 160) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 272LL))(*((_QWORD *)this + 64));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2A1,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v3,
        v15[0]);
    *((_BYTE *)this + 160) = 0;
  }
  if ( !DestroyWindow(*((HWND *)this + 1)) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x2A5,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      v5);
  v6 = *((_QWORD *)this + 65);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 104LL))(v6);
    v7 = *((_QWORD *)this + 65);
    if ( v7 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      *((_QWORD *)this + 65) = 0;
    }
  }
  v8 = *((_QWORD *)this + 66);
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    v9 = *((_QWORD *)this + 66);
    if ( v9 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      *((_QWORD *)this + 66) = 0;
    }
  }
  v10 = *((_QWORD *)this + 64);
  if ( v10 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *((_QWORD *)this + 64) = 0;
  }
  v11 = *((_QWORD *)this + 67);
  if ( v11 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    *((_QWORD *)this + 67) = 0;
  }
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v2,
    v4);
  if ( v19 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  if ( v17 != 0 )
  {
    v12 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v12);
  }
  return 0;
}

// ==================== 0x14001aaa4: Sandbox::Client::RemoteSession::Initialize(WindowsSandbox::RdpConfig::Configuration const &,uint const &,DisposableVmProvider::RdpOrchestrator const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Sandbox::Client::RemoteSession::Initialize(
        Sandbox::Client::RemoteSession *this,
        const _GUID *a2,
        const unsigned int *a3,
        const DisposableVmProvider::RdpOrchestrator *a4)
{
  const unsigned int *v5; // r15
  __int64 v8; // rbx
  __int64 v9; // rax
  RPC_STATUS v10; // eax
  unsigned int v11; // ebx
  HMODULE v12; // rdi
  HWND DialogIndirectParamW; // r12
  const char *v14; // r9
  HRSRC Resource; // r14
  HRSRC v16; // rax
  HGLOBAL v17; // rax
  DWORD LastError; // ebx
  HGLOBAL v19; // rax
  DLGTEMPLATE *v20; // rax
  unsigned __int8 *v21; // rdx
  DLGTEMPLATE *v22; // r14
  const DLGTEMPLATE *v23; // r15
  HGLOBAL v24; // rax
  unsigned __int64 SystemMetrics; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rdx
  const char *v28; // r9
  __m128i *v29; // rcx
  LPARAM v30; // rdx
  __m128i *i; // rax
  void *v32; // rcx
  bool v33; // zf
  __m128i v34; // xmm0
  int v35; // edx
  double v36; // xmm2_8
  const char *v37; // r9
  int v38; // edi
  int v39; // ebx
  HMODULE ModuleHandleW; // rax
  const char *v41; // r9
  HANDLE ImageW; // r14
  __int64 v43; // rdx
  int v44; // edi
  int v45; // ebx
  HMODULE v46; // rax
  HANDLE v47; // rbx
  const wchar_t *v48; // rdx
  _QWORD *v49; // r14
  int v50; // edi
  HWND DlgItem; // rax
  __int64 (__fastcall ***v52)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v53)(_QWORD, _QWORD, _QWORD); // rbx
  const _GUID *v54; // rcx
  __int64 v55; // r8
  signed __int64 v56; // rcx
  int v57; // r9d
  int v58; // eax
  int v60; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+20h] [rbp-E0h]
  LPARAM dwData; // [rsp+40h] [rbp-C0h] BYREF
  LPARAM v63; // [rsp+48h] [rbp-B8h]
  __int64 v64; // [rsp+50h] [rbp-B0h]
  const unsigned int *v65; // [rsp+58h] [rbp-A8h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A0h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v68[34]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v69; // [rsp+200h] [rbp+100h]
  _QWORD v70[42]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v71[42]; // [rsp+390h] [rbp+290h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v5 = a3;
  v65 = a3;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68,
    "RdpSession",
    (bool)a3);
  v68[0] = &DisposableVmProvider::RdpSession::`vftable';
  v8 = *((_QWORD *)a4 + 34);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v68, &SRWLock);
  v9 = v69;
  *(__m128i *)(v69 + 24) = *(__m128i *)(v8 + 8);
  *(_BYTE *)(v9 + 4) = 1;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  Uuid = 0;
  v10 = UuidCreate(&Uuid);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  if ( (v11 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)v11,
      v60);
LABEL_82:
    v68[0] = &DisposableVmProvider::RdpSession::`vftable';
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
    return v11;
  }
  DisposableVmProvider::RdpSession::StartActivity((DisposableVmProvider::RdpSession *)v68, a2, &Uuid);
  if ( this == (Sandbox::Client::RemoteSession *)-16LL || this == nullptr )
  {
    ATL::_AtlRaiseException(0xC0000005);
    JUMPOUT(0x14001B3B0LL);
  }
  *((_QWORD *)this + 2) = this;
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  EnterCriticalSection(&stru_14003DEE8);
  *((_QWORD *)this + 4) = qword_14003DF10;
  qword_14003DF10 = (__int64)this + 16;
  LeaveCriticalSection(&stru_14003DEE8);
  v12 = hModule;
  AtlAxWinInit();
  DialogIndirectParamW = nullptr;
  Resource = FindResourceExW(v12, (LPCWSTR)5, (LPCWSTR)0x66, 0);
  if ( Resource != nullptr )
  {
    v16 = FindResourceExW(v12, (LPCWSTR)0xF0, (LPCWSTR)0x66, 0);
    if ( v16 != nullptr )
    {
      v17 = LoadResource(v12, v16);
      LockResource(v17);
    }
    LastError = 0;
    v19 = LoadResource(v12, Resource);
    if ( v19 != nullptr && (v20 = (DLGTEMPLATE *)LockResource(v19), v22 = v20, v20 != nullptr) )
    {
      v23 = ATL::_DialogSplitHelper::SplitDialogTemplate(v20, v21);
      DialogIndirectParamW = CreateDialogIndirectParamW(
                               v12,
                               v23,
                               nullptr,
                               ATL::CDialogImplBaseT<ATL::CWindow>::StartDialogProc,
                               0);
      if ( DialogIndirectParamW == nullptr )
        LastError = GetLastError();
      if ( v23 != v22 )
      {
        v24 = GlobalHandle(v23);
        GlobalFree(v24);
      }
      v5 = v65;
    }
    else
    {
      LastError = GetLastError();
    }
    if ( LastError != 0 )
      SetLastError(LastError);
    if ( DialogIndirectParamW != nullptr )
    {
      dwData = -1;
      v64 = -1;
      v63 = -1;
      SystemMetrics = GetSystemMetrics(80);
      if ( SystemMetrics != 0 )
      {
        v26 = SystemMetrics;
        if ( SystemMetrics <= 8 )
          v26 = 8;
        if ( v26 > 0x13B13B13B13B13BLL )
          v26 = 0x13B13B13B13B13BLL;
        if ( SystemMetrics > v26
          || !utl::vector<Sandbox::Common::DisplayInformation,utl::allocator<Sandbox::Common::DisplayInformation>>::_SetCapacity(
                (utl::vector<class Sandbox::Common::DisplayInformation, class utl::allocator<class Sandbox::Common::DisplayInformation>> *)&dwData,
                v26) )
        {
          v11 = 0x8007000E;
          v27 = 134;
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (unsigned int)"windows\\containers\\DisposableVM\\common\\SclDisplay.h",
            (const char *)v11,
            v60);
          goto LABEL_42;
        }
      }
      if ( EnumDisplayMonitors(nullptr, nullptr, Sandbox::Common::DisplayInformation::MonitorEnumProc, (LPARAM)&dwData) )
      {
        v30 = dwData;
        v29 = (__m128i *)v63;
        if ( dwData == v63 )
        {
          v11 = 0x800704E0;
          v27 = 141;
          goto LABEL_41;
        }
      }
      else
      {
        v11 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x8B,
                (unsigned int)"windows\\containers\\DisposableVM\\common\\SclDisplay.h",
                v28);
        if ( (v11 & 0x80000000) != 0 )
        {
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x66,
            (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
            (const char *)v11,
            v60);
LABEL_43:
          v32 = (void *)dwData;
          v33 = dwData == -1;
          goto LABEL_44;
        }
        v29 = (__m128i *)v63;
        v30 = dwData;
      }
      if ( *v5 != 0 )
      {
        i = (__m128i *)(v30 + 104LL * (*v5 - 1));
      }
      else
      {
        for ( i = (__m128i *)v30; i != v29; i = (__m128i *)((char *)i + 104) )
        {
          if ( (i[2].m128i_i8[4] & 1) != 0 )
            goto LABEL_48;
        }
        i = (__m128i *)v30;
      }
LABEL_48:
      v34 = _mm_srli_si128(i[1], 8);
      v35 = _mm_cvtsi128_si32(v34);
      v36 = (double)(int)(v34.m128i_i32[1] - HIDWORD(i[1].m128i_i64[0]));
      if ( !SetWindowPos(
              *((HWND *)this + 1),
              nullptr,
              (int)(v36 * 0.1 + (double)(int)HIDWORD(i[1].m128i_i64[0])),
              (int)((double)(i[2].m128i_i32[0] - v35) * 0.1 + (double)v35),
              (int)(v36 * 0.8),
              (int)((double)(i[2].m128i_i32[0] - v35) * 0.8),
              0x84u) )
      {
        v11 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x72,
                (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
                v37);
        goto LABEL_43;
      }
      v38 = GetSystemMetrics(50);
      v39 = GetSystemMetrics(49);
      ModuleHandleW = GetModuleHandleW(nullptr);
      ImageW = LoadImageW(ModuleHandleW, (LPCWSTR)0x64, 1u, v39, v38, 0);
      if ( ImageW == nullptr )
      {
        v43 = 124;
LABEL_52:
        v11 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v43,
                (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
                v41);
        v32 = (void *)dwData;
        v33 = dwData == -1;
LABEL_44:
        if ( !v33 )
        {
          v63 = (LPARAM)v32;
          operator delete(v32);
        }
        goto LABEL_82;
      }
      v44 = GetSystemMetrics(12);
      v45 = GetSystemMetrics(11);
      v46 = GetModuleHandleW(nullptr);
      v47 = LoadImageW(v46, (LPCWSTR)0x64, 1u, v45, v44, 0);
      if ( v47 == nullptr )
      {
        v43 = 133;
        goto LABEL_52;
      }
      SendMessageW(*((HWND *)this + 1), 0x80u, 0, (LPARAM)ImageW);
      SendMessageW(*((HWND *)this + 1), 0x80u, 1u, (LPARAM)v47);
      v49 = (_QWORD *)((char *)this + 512);
      if ( this == (Sandbox::Client::RemoteSession *)-512LL )
      {
        v50 = -2147467261;
      }
      else
      {
        *v49 = 0;
        v50 = -2147023475;
        DlgItem = GetDlgItem(*((HWND *)this + 1), 1001);
        if ( DlgItem != nullptr )
        {
          *v49 = 0;
          v52 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))SendMessageW(DlgItem, ATL::WM_ATLGETCONTROL, 0, 0);
          v53 = v52;
          v50 = v52 != nullptr ? (**v52)(v52, &IID_IMsRdpClient10, (char *)this + 512) : -2147467259;
          if ( v53 != nullptr )
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v53)[2])(v53);
        }
      }
      if ( v50 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)(unsigned int)v50,
          v61);
        if ( dwData != -1 )
        {
          v63 = dwData;
          operator delete((void *)dwData);
        }
        v11 = v50;
        goto LABEL_82;
      }
      v54 = a2 + 6;
      v55 = *(_QWORD *)&a2[7].Data1;
      if ( *(_QWORD *)a2[7].Data4 > 7u )
        v54 = *(const _GUID **)&v54->Data1;
      if ( v55 == 9 )
      {
        v48 = L"127.0.0.1";
        v56 = (char *)v54 - (char *)L"127.0.0.1";
        v57 = 2;
        while ( *(const wchar_t *)((char *)v48 + v56) == *v48 )
        {
          ++v48;
          if ( --v55 == 0 )
            goto LABEL_75;
        }
      }
      v57 = a2[7].Data1 != 0u || a2[7].Data2 != 0u || a2[7].Data3 != 0u;
LABEL_75:
      *((_DWORD *)this + 41) = v57;
      *((_DWORD *)this + 126) = 100 * (unsigned int)GetDpiForWindow(*((_QWORD *)this + 1), v48) / 0x60;
      *((__m128i *)this + 8) = *(__m128i *)a2;
      *((UUID *)this + 9) = Uuid;
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70,
        (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68,
        false);
      v70[0] = &DisposableVmProvider::RdpSession::`vftable';
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71,
        (Sandbox::Client::RemoteSession *)((char *)this + 168),
        *((_DWORD *)this + 120) != 0);
      v71[0] = &DisposableVmProvider::RdpSession::`vftable';
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
        (Sandbox::Client::RemoteSession *)((char *)this + 168),
        (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
      v71[0] = &DisposableVmProvider::RdpSession::`vftable';
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
      v70[0] = &DisposableVmProvider::RdpSession::`vftable';
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
      *((_BYTE *)this + 161) = a2[10].Data1;
      v58 = Sandbox::Client::RemoteSession::InitializeConnectionPolicies(this, (const Configuration *)a2);
      v11 = v58;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)(unsigned int)v58,
          v61);
        if ( dwData != -1 )
        {
          v63 = dwData;
          operator delete((void *)dwData);
        }
        goto LABEL_82;
      }
      if ( dwData != -1 )
      {
        v63 = dwData;
        operator delete((void *)dwData);
      }
      v68[0] = &DisposableVmProvider::RdpSession::`vftable';
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      return 0;
    }
  }
  v11 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x61,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          v14);
  goto LABEL_82;
}

// ==================== 0x14001b3b8: Sandbox::Client::RemoteSession::InitializeConnectionPolicies(WindowsSandbox::RdpConfig::Configuration const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Client::RemoteSession::InitializeConnectionPolicies(
        Sandbox::Client::RemoteSession *this,
        const Configuration *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  BSTR v12; // rax
  OLECHAR *v13; // rdi
  unsigned int v14; // r13d
  int v15; // eax
  BSTR v16; // rax
  OLECHAR *v17; // rsi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *v23; // r9
  const wchar_t *v24; // rbx
  Sandbox::Common *v25; // rcx
  OLECHAR *v26; // rbx
  LPCWSTR *v27; // rax
  _QWORD *v28; // rdx
  const OLECHAR **v29; // rax
  _QWORD *v30; // rdx
  OLECHAR *v31; // r14
  int v32; // eax
  unsigned int v33; // r12d
  int v34; // eax
  int v35; // eax
  tagRECT *v36; // r8
  int CurrentMonitorRect; // eax
  int v38; // eax
  int v39; // eax
  unsigned int v40; // r15d
  int v41; // eax
  int v42; // eax
  int v43; // eax
  unsigned int SystemMetrics; // r12d
  int v45; // eax
  unsigned int v46; // r13d
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  BSTR v53; // rax
  OLECHAR *v54; // r15
  int v55; // eax
  BSTR v56; // rax
  OLECHAR *v57; // r12
  int v58; // eax
  __int64 v59; // rcx
  BSTR v60; // rax
  OLECHAR *v61; // r13
  int v62; // eax
  int v63; // eax
  OLECHAR *v64; // rax
  int v65; // eax
  int v66; // eax
  int v67; // eax
  int v68; // eax
  __int64 (__fastcall *v69)(_QWORD, __int64); // rax
  int v70; // eax
  int v71; // eax
  int v72; // eax
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  int v83; // eax
  int v84; // eax
  int v85; // eax
  int v86; // eax
  int v87; // eax
  int v88; // eax
  int v89; // eax
  SHORT v90; // ax
  int v91; // eax
  unsigned int v92; // edx
  int v93; // eax
  const _GUID *v94; // r8
  bool v95; // r9
  int v96; // eax
  __int64 v97; // r9
  __int64 v98; // rdx
  int v99; // eax
  Sandbox::Client::RemoteSession *v100; // rsi
  int v101; // eax
  int v102; // eax
  __int64 v103; // rdx
  unsigned __int64 v104; // r9
  __int64 v105; // rbx
  __int64 (__fastcall *v106)(__int64, _QWORD); // rdi
  ATL::CComBSTR *v107; // rax
  __int64 v108; // rdi
  __int64 (__fastcall *v109)(__int64, _QWORD); // rbx
  ATL::CComBSTR *v110; // rax
  __int64 v111; // r9
  __int64 v112; // rdx
  int v113; // eax
  __int64 v114; // r9
  __int64 v115; // rdx
  int v116; // eax
  int v117; // eax
  int v118; // eax
  __int64 v119; // rdi
  __int64 (__fastcall *v120)(__int64, _QWORD); // rbx
  const Configuration *v121; // rsi
  const wchar_t *v122; // rax
  ATL::CComBSTR *v123; // rax
  __int64 v124; // rdi
  __int64 (__fastcall *v125)(__int64, _QWORD); // rbx
  const wchar_t *v126; // rax
  ATL::CComBSTR *v127; // rax
  __int64 v128; // rbx
  __int64 (__fastcall *v129)(__int64, _QWORD); // rdi
  const wchar_t *v130; // rax
  ATL::CComBSTR *v131; // rax
  __int64 (__fastcall *v132)(_QWORD, __int64); // rax
  __int64 (__fastcall *v133)(_QWORD, __int64); // rax
  __int64 (__fastcall *v134)(_QWORD, __int64); // rax
  int v135[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v136; // [rsp+28h] [rbp-D8h] BYREF
  BSTR v137; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v138; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v139; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v140; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v141; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v142; // [rsp+58h] [rbp-A8h] BYREF
  VARIANTARG pvarg; // [rsp+60h] [rbp-A0h] BYREF
  VARIANTARG v144; // [rsp+78h] [rbp-88h] BYREF
  VARIANTARG v145; // [rsp+90h] [rbp-70h] BYREF
  VARIANTARG v146; // [rsp+A8h] [rbp-58h] BYREF
  VARIANTARG v147; // [rsp+C0h] [rbp-40h] BYREF
  Sandbox::Client::RemoteSession *v148; // [rsp+D8h] [rbp-28h] BYREF
  BSTR v149; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v150; // [rsp+E8h] [rbp-18h] BYREF
  BSTR v151; // [rsp+F0h] [rbp-10h] BYREF
  LPCWSTR lpString; // [rsp+F8h] [rbp-8h] BYREF
  BSTR v153; // [rsp+100h] [rbp+0h] BYREF
  const Configuration *v154; // [rsp+108h] [rbp+8h]
  __int64 v155; // [rsp+110h] [rbp+10h] BYREF
  OLECHAR *v156; // [rsp+118h] [rbp+18h] BYREF
  OLECHAR *v157; // [rsp+120h] [rbp+20h] BYREF
  OLECHAR *v158; // [rsp+128h] [rbp+28h] BYREF
  BSTR v159[2]; // [rsp+130h] [rbp+30h] BYREF
  VARIANTARG v160; // [rsp+140h] [rbp+40h] BYREF
  BSTR v161; // [rsp+158h] [rbp+58h] BYREF
  BSTR v162; // [rsp+160h] [rbp+60h] BYREF
  BSTR v163; // [rsp+168h] [rbp+68h] BYREF
  VARIANTARG v164; // [rsp+170h] [rbp+70h] BYREF
  VARIANTARG v165; // [rsp+188h] [rbp+88h] BYREF
  wchar_t *v166[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _WORD v167[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  BSTR v168; // [rsp+1C0h] [rbp+C0h] BYREF
  BSTR bstrString; // [rsp+1C8h] [rbp+C8h] BYREF
  VARIANTARG v170; // [rsp+1D0h] [rbp+D0h] BYREF
  VARIANTARG v171; // [rsp+1E8h] [rbp+E8h] BYREF
  VARIANTARG v172; // [rsp+200h] [rbp+100h] BYREF
  BSTR v173; // [rsp+218h] [rbp+118h] BYREF
  __int64 v174; // [rsp+220h] [rbp+120h] BYREF
  __int64 v175; // [rsp+228h] [rbp+128h] BYREF
  BSTR v176; // [rsp+230h] [rbp+130h] BYREF
  BSTR v177; // [rsp+238h] [rbp+138h] BYREF
  BSTR v178; // [rsp+240h] [rbp+140h] BYREF
  BSTR v179; // [rsp+248h] [rbp+148h] BYREF
  struct tagRECT Rect; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v154 = a2;
  v148 = this;
  v142 = 0;
  *(_QWORD *)v135 = 0;
  v136 = 0;
  v141 = 0;
  v138 = 0;
  v140 = 0;
  v139 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 64) + 520LL))(*((_QWORD *)this + 64), v135);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v4,
      v135[0]);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 64) + 576LL))(*((_QWORD *)this + 64), &v142);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v7,
      v135[0]);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 64) + 496LL))(*((_QWORD *)this + 64), &v141);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v8,
      v135[0]);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 64))(
         *((_QWORD *)this + 64),
         &IID_IMsRdpClientNonScriptable5,
         &v136);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v9,
      v135[0]);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 64))(
          *((_QWORD *)this + 64),
          &IID_IMsRdpExtendedSettings,
          &v138);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD3,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v10,
      v135[0]);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 120LL))(v136, *((_QWORD *)this + 1));
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v11,
      v135[0]);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  VariantInit(&pvarg);
  pvarg.vt = 19;
  pvarg.lVal = *((_DWORD *)this + 126);
  v12 = SysAllocString(L"DesktopScaleFactor");
  v13 = v12;
  v158 = v12;
  if ( v12 == nullptr )
  {
    v14 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)0x8007000ELL,
      v135[0]);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    goto LABEL_624;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, BSTR, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v12, &pvarg);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v15,
      v135[0]);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  VariantInit(&v144);
  v144.vt = 19;
  v144.lVal = 100;
  v16 = SysAllocString(L"DeviceScaleFactor");
  v17 = v16;
  v157 = v16;
  if ( v16 == nullptr )
  {
    v14 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)0x8007000ELL,
      v135[0]);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    goto LABEL_624;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, BSTR, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v16, &v144);
  v5 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE7,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v18,
      v135[0]);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 424LL))(v136, 0);
  v5 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v19,
      v135[0]);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 312LL))(*(_QWORD *)v135, 1);
  v5 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v20,
      v135[0]);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 464LL))(v136, 0);
  v5 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF0,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v21,
      v135[0]);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 904LL))(*(_QWORD *)v135, 0xFFFFFFFFLL);
  v5 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v22,
      v135[0]);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v5;
  }
  lpString = nullptr;
  v153 = nullptr;
  v24 = (const wchar_t *)(*((_BYTE *)a2 + 87) != 0 ? 2150 : 97);
  v25 = (const Configuration *)((char *)a2 + 128);
  if ( *((_QWORD *)a2 + 19) > 7u )
    v25 = *(Sandbox::Common **)v25;
  if ( Sandbox::Common::GetSandboxWindowTitle(v25, (const wchar_t *const)(unsigned int)v24, (int)&lpString, v23) < 0 )
  {
    v27 = (LPCWSTR *)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                       (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v174,
                       v24);
    SetWindowTextW(*((HWND *)this + 1), *v27);
    v28 = (_QWORD *)(v174 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v174 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v28 + 8LL))(*v28);
    v29 = (const OLECHAR **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                              (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v175,
                              v24);
    v168 = SysAllocString(*v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v153,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v168);
    if ( v168 != nullptr )
      SysFreeString(v168);
    v30 = (_QWORD *)(v175 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v175 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v30 + 8LL))(*v30);
    v26 = (OLECHAR *)lpString;
    v17 = v157;
    v13 = v158;
  }
  else
  {
    v26 = (OLECHAR *)lpString;
    SetWindowTextW(*((HWND *)this + 1), lpString);
    bstrString = SysAllocString(v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v153,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&bstrString);
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
  }
  v31 = v153;
  if ( v153 == nullptr )
  {
    v14 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)0x8007000ELL,
      v135[0]);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    goto LABEL_624;
  }
  v32 = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)v136 + 280LL))(v136, v153);
  v33 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v32,
      v135[0]);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v33;
  }
  v33 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 136LL))(*(_QWORD *)v135, 0xFFFFFFFFLL);
  if ( (v33 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)v33,
      v135[0]);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v33;
  }
  if ( *((_BYTE *)a2 + 88) != 0 )
  {
    v43 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v142 + 56LL))(v142, 0xFFFFFFFFLL);
    v33 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v43,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v33;
    }
    SystemMetrics = GetSystemMetrics(16);
    v45 = GetSystemMetrics(17);
    v46 = v45;
    if ( SystemMetrics != 0 && v45 != 0 )
    {
      v47 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 144LL))(
              *((_QWORD *)this + 64),
              SystemMetrics);
      v33 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x130,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)(unsigned int)v47,
          v135[0]);
        SysFreeString(v31);
        if ( v26 != nullptr )
          LocalFree(v26);
        SysFreeString(v17);
        VariantClear(&v144);
        SysFreeString(v13);
        VariantClear(&pvarg);
        if ( v139 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
        if ( v140 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
        if ( v138 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
        if ( v141 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
        if ( v136 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
        if ( *(_QWORD *)v135 != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
        if ( v142 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
        return v33;
      }
      v48 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 160LL))(*((_QWORD *)this + 64), v46);
      v40 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x131,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)(unsigned int)v48,
          v135[0]);
        SysFreeString(v31);
        if ( v26 != nullptr )
          LocalFree(v26);
        SysFreeString(v17);
        VariantClear(&v144);
        SysFreeString(v13);
        VariantClear(&pvarg);
        if ( v139 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
        if ( v140 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
        if ( v138 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
        if ( v141 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
        if ( v136 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
        if ( *(_QWORD *)v135 != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
        if ( v142 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
        return v40;
      }
    }
  }
  else if ( *((_BYTE *)a2 + 162) != 0 )
  {
    v34 = Sandbox::Client::RemoteSession::EnterFullScreen(this);
    v33 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v34,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v33;
    }
    v35 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 64) + 336LL))(
            *((_QWORD *)this + 64),
            0xFFFFFFFFLL);
    v33 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v35,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v33;
    }
    *(_OWORD *)v159 = 0;
    CurrentMonitorRect = Sandbox::Common::GetCurrentMonitorRect(*((Sandbox::Common **)this + 1), (HWND)v159, v36);
    v33 = CurrentMonitorRect;
    if ( CurrentMonitorRect < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x117,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)CurrentMonitorRect,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v33;
    }
    v38 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 144LL))(
            *((_QWORD *)this + 64),
            (unsigned int)(LODWORD(v159[1]) - LODWORD(v159[0])));
    v33 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x118,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v38,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v33;
    }
    v39 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 160LL))(
            *((_QWORD *)this + 64),
            (unsigned int)(HIDWORD(v159[1]) - HIDWORD(v159[0])));
    v40 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v39,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v40;
    }
  }
  else
  {
    Rect = 0;
    GetClientRect(*((HWND *)this + 1), &Rect);
    v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 144LL))(
            *((_QWORD *)this + 64),
            (unsigned int)(Rect.right - Rect.left));
    v33 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v41,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v33;
    }
    v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 160LL))(
            *((_QWORD *)this + 64),
            (unsigned int)(Rect.bottom - Rect.top));
    v40 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v42,
        v135[0]);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return v40;
    }
  }
  v49 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 656LL))(*(_QWORD *)v135, 10000);
  v40 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v49,
      v135[0]);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v40;
  }
  v50 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 816LL))(*(_QWORD *)v135, 0);
  v40 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v50,
      v135[0]);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v40;
  }
  v51 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 688LL))(*(_QWORD *)v135, 120);
  v40 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v51,
      v135[0]);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v40;
  }
  v52 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1064LL))(*(_QWORD *)v135, 132);
  v40 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v52,
      v135[0]);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v40;
  }
  VariantInit(&v145);
  v145.vt = 11;
  v145.iVal = -1;
  v53 = SysAllocString(L"EnableHardwareMode");
  v54 = v53;
  v163 = v53;
  if ( v53 == nullptr )
  {
    v14 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)0x8007000ELL,
      v135[0]);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    goto LABEL_624;
  }
  v55 = (*(__int64 (__fastcall **)(__int64, BSTR, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v53, &v145);
  v33 = v55;
  if ( v55 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v55,
      v135[0]);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return v33;
  }
  VariantInit(&v146);
  v146.vt = 11;
  v146.iVal = 0;
  v56 = SysAllocString(L"EnableFrameBufferRedirection");
  v57 = v56;
  v162 = v56;
  if ( v56 == nullptr )
  {
    v14 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)0x8007000ELL,
      v135[0]);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    goto LABEL_624;
  }
  v58 = (*(__int64 (__fastcall **)(__int64, BSTR, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v56, &v146);
  v14 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v58,
      v135[0]);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    v59 = v142;
    if ( v142 == 0 )
      return v14;
LABEL_607:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v59);
    return v14;
  }
  VariantInit(&v147);
  v147.vt = 11;
  v147.iVal = 0;
  v60 = SysAllocString(L"AllowSasSequenceTransmission");
  v61 = v60;
  v161 = v60;
  if ( v60 == nullptr )
  {
    v14 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)0x8007000ELL,
      v135[0]);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
LABEL_624:
    v59 = v142;
    if ( v142 == 0 )
      return v14;
    goto LABEL_607;
  }
  v62 = (*(__int64 (__fastcall **)(__int64, BSTR, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v60, &v147);
  LODWORD(v137) = v62;
  if ( v62 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v62,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v63 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1536LL))(*(_QWORD *)v135, 6);
  LODWORD(v137) = v63;
  if ( v63 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v63,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  if ( *((_BYTE *)v154 + 84) != 0 )
  {
    VariantInit(&v171);
    v171.vt = 11;
    v171.iVal = -1;
    v64 = SysAllocString(L"SuspendHeartbeatCheck");
    v159[0] = v64;
    if ( v64 == nullptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)0x8007000ELL,
        v135[0]);
      VariantClear(&v171);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
LABEL_1237:
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return (unsigned int)-2147024882;
    }
    v65 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v64, &v171);
    LODWORD(v137) = v65;
    if ( v65 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v65,
        v135[0]);
      SysFreeString(v159[0]);
      VariantClear(&v171);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return (unsigned int)v137;
    }
    SysFreeString(v159[0]);
    VariantClear(&v171);
  }
  v66 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1112LL))(*(_QWORD *)v135, 0xFFFFFFFFLL);
  LODWORD(v137) = v66;
  if ( v66 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16B,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v66,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v67 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1128LL))(*(_QWORD *)v135, 5);
  LODWORD(v137) = v67;
  if ( v67 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v67,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v68 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1208LL))(*(_QWORD *)v135, 0);
  LODWORD(v137) = v68;
  if ( v68 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x170,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v68,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v69 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1424LL);
  if ( *((_BYTE *)v154 + 80) != 0 )
  {
    v70 = v69(*(_QWORD *)v135, 0xFFFFFFFFLL);
    LODWORD(v137) = v70;
    if ( v70 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v70,
        v135[0]);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return (unsigned int)v137;
    }
  }
  else
  {
    v71 = v69(*(_QWORD *)v135, 0);
    LODWORD(v137) = v71;
    if ( v71 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x179,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v71,
        v135[0]);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return (unsigned int)v137;
    }
  }
  v72 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v148 + 64))(
          *((_QWORD *)v148 + 64),
          &IID_IMsRdpClientNonScriptable7,
          &v140);
  LODWORD(v137) = v72;
  if ( v72 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17C,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v72,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v140 + 544LL))(v140);
  LODWORD(v137) = v73;
  if ( v73 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v73,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  if ( *((_BYTE *)v154 + 81) != 0 )
  {
    v74 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v140 + 536LL))(v140, &v139);
    LODWORD(v137) = v74;
    if ( v74 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v74,
        v135[0]);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return (unsigned int)v137;
    }
    if ( v139 != 0 )
    {
      v75 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v139 + 72LL))(v139, 0xFFFFFFFFLL);
      LODWORD(v137) = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x188,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)(unsigned int)v75,
          v135[0]);
        SysFreeString(v61);
        VariantClear(&v147);
        SysFreeString(v57);
        VariantClear(&v146);
        SysFreeString(v54);
        VariantClear(&v145);
        SysFreeString(v31);
        if ( v26 != nullptr )
          LocalFree(v26);
        SysFreeString(v17);
        VariantClear(&v144);
        SysFreeString(v13);
        VariantClear(&pvarg);
        if ( v139 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
        if ( v140 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
        if ( v138 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
        if ( v141 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
        if ( v136 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
        if ( *(_QWORD *)v135 != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
        if ( v142 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
        return (unsigned int)v137;
      }
      v76 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v139 + 88LL))(v139, 0);
      LODWORD(v137) = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18A,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)(unsigned int)v76,
          v135[0]);
        SysFreeString(v61);
        VariantClear(&v147);
        SysFreeString(v57);
        VariantClear(&v146);
        SysFreeString(v54);
        VariantClear(&v145);
        SysFreeString(v31);
        if ( v26 != nullptr )
          LocalFree(v26);
        SysFreeString(v17);
        VariantClear(&v144);
        SysFreeString(v13);
        VariantClear(&pvarg);
        if ( v139 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
        if ( v140 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
        if ( v138 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
        if ( v141 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
        if ( v136 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
        if ( *(_QWORD *)v135 != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
        if ( v142 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
        return (unsigned int)v137;
      }
    }
  }
  v77 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1504LL))(*(_QWORD *)v135, 2);
  LODWORD(v137) = v77;
  if ( v77 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18F,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v77,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v78 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1440LL))(*(_QWORD *)v135, 0);
  LODWORD(v137) = v78;
  if ( v78 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x194,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v78,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v79 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v141 + 104LL))(v141, 1);
  LODWORD(v137) = v79;
  if ( v79 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v79,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v80 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 136LL))(v136, 0);
  LODWORD(v137) = v80;
  if ( v80 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19A,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v80,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v81 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v136 + 296LL))(v136, 5);
  LODWORD(v137) = v81;
  if ( v81 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v81,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v82 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 264LL))(v136, 0);
  LODWORD(v137) = v82;
  if ( v82 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v82,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v83 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 488LL))(v136, 0);
  LODWORD(v137) = v83;
  if ( v83 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v83,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v84 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 344LL))(v136, 0);
  LODWORD(v137) = v84;
  if ( v84 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A2,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v84,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v85 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 248LL))(v136, 0);
  LODWORD(v137) = v85;
  if ( v85 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A4,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v85,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v86 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 360LL))(v136, 0);
  LODWORD(v137) = v86;
  if ( v86 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v86,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v87 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 504LL))(v136, 0);
  LODWORD(v137) = v87;
  if ( v87 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A8,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v87,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v88 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 152LL))(v136, 0);
  LODWORD(v137) = v88;
  if ( v88 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AA,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v88,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v89 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 376LL))(v136, 0);
  LODWORD(v137) = v89;
  if ( v89 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v89,
      v135[0]);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  VariantInit(&v160);
  v160.vt = 11;
  if ( *((_DWORD *)v148 + 41) == 2 )
    v90 = -1;
  else
    v90 = 0;
  v160.iVal = v90;
  wil::make_bstr_nothrow(&v149, L"DisableCredentialsDelegation");
  if ( v149 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B3,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)0x8007000ELL,
      v135[0]);
    VariantClear(&v160);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    goto LABEL_1237;
  }
  v91 = (*(__int64 (__fastcall **)(__int64, BSTR, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v149, &v160);
  LODWORD(v137) = v91;
  if ( v91 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v91,
      v135[0]);
    SysFreeString(v149);
    VariantClear(&v160);
    SysFreeString(v61);
    VariantClear(&v147);
    SysFreeString(v57);
    VariantClear(&v146);
    SysFreeString(v54);
    VariantClear(&v145);
    SysFreeString(v31);
    if ( v26 != nullptr )
      LocalFree(v26);
    SysFreeString(v17);
    VariantClear(&v144);
    SysFreeString(v13);
    VariantClear(&pvarg);
    if ( v139 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    if ( v140 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v138 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    if ( v141 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
    if ( v136 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
    if ( *(_QWORD *)v135 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
    if ( v142 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    return (unsigned int)v137;
  }
  v137 = nullptr;
  if ( ATL::CComBSTR::LoadStringW((ATL::CComBSTR *)&v137, v92) )
  {
    VariantInit(&v165);
    v165.vt = 8;
    v165.bstrVal = v137;
    wil::make_bstr_nothrow(&v151, L"Workspace Id");
    if ( v151 == nullptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)0x8007000ELL,
        v135[0]);
      VariantClear(&v165);
      SysFreeString(nullptr);
      SysFreeString(v149);
      VariantClear(&v160);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      goto LABEL_1237;
    }
    v93 = (*(__int64 (__fastcall **)(__int64, BSTR, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v151, &v165);
    LODWORD(v137) = v93;
    if ( v93 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BF,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v93,
        v135[0]);
      SysFreeString(v151);
      VariantClear(&v165);
      SysFreeString(nullptr);
      SysFreeString(v149);
      VariantClear(&v160);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return (unsigned int)v137;
    }
    v166[0] = v167;
    v166[1] = v167;
    v167[0] = 0;
    v96 = tlx::assign_guid<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
            (tlx *)v166,
            (wchar_t *)v148 + 64,
            v94,
            v95);
    LODWORD(v137) = v96;
    if ( v96 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C3,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)(unsigned int)v96,
        v135[0]);
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::~basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v166);
      SysFreeString(v151);
      VariantClear(&v165);
      SysFreeString(nullptr);
      SysFreeString(v149);
      VariantClear(&v160);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      if ( v142 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
      return (unsigned int)v137;
    }
    wil::make_bstr_nothrow(&v156, v166[0]);
    v159[0] = v156;
    if ( v156 == nullptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C8,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)0x8007000ELL,
        v135[0]);
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::~basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v166);
      SysFreeString(v151);
      VariantClear(&v165);
      SysFreeString(nullptr);
      SysFreeString(v149);
      VariantClear(&v160);
      SysFreeString(v61);
      VariantClear(&v147);
      SysFreeString(v57);
      VariantClear(&v146);
      SysFreeString(v54);
      VariantClear(&v145);
      SysFreeString(v31);
      if ( v26 != nullptr )
        LocalFree(v26);
      SysFreeString(v17);
      VariantClear(&v144);
      SysFreeString(v13);
      VariantClear(&pvarg);
      if ( v139 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
      if ( v140 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
      if ( v138 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v141 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
      if ( v136 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      if ( *(_QWORD *)v135 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
      goto LABEL_1237;
    }
    VariantInit(&v172);
    v172.vt = 8;
    v156 = nullptr;
    v172.bstrVal = v159[0];
    wil::make_bstr_nothrow(&v155, L"ClientDeviceName");
    if ( !wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::is_valid((wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>> *)&v155) )
    {
      v5 = 0x8007000E;
      v97 = 2147942414LL;
      v98 = 462;
LABEL_1330:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v98,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
        (const char *)v97,
        v135[0]);
      goto LABEL_1331;
    }
    v99 = (*(__int64 (__fastcall **)(__int64, __int64, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v155, &v172);
    v5 = v99;
    if ( v99 < 0 )
    {
      v98 = 463;
      goto LABEL_1329;
    }
    v100 = v148;
    v101 = *((_DWORD *)v148 + 41);
    if ( v101 == 2 )
    {
      v137 = nullptr;
      v102 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v137, v166[0]);
      v5 = v102;
      if ( v102 < 0 )
      {
        v103 = 469;
LABEL_1248:
        v104 = (unsigned int)v102;
LABEL_1249:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v103,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)v104,
          v135[0]);
LABEL_1250:
        SysFreeString(v137);
LABEL_1331:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v155);
        VariantClear(&v172);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v156);
        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::~basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v166);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v151);
        VariantClear(&v165);
        SysFreeString(nullptr);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v149);
        VariantClear(&v160);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v161);
        VariantClear(&v147);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v162);
        VariantClear(&v146);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v163);
        VariantClear(&v145);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v153);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&lpString);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v157);
        VariantClear(&v144);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v158);
        VariantClear(&pvarg);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v139);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v140);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v138);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v141);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v136);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)v135);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v142);
        return v5;
      }
      v102 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v137, L";EnhancedMode=1");
      v5 = v102;
      if ( v102 < 0 )
      {
        v103 = 470;
        goto LABEL_1248;
      }
      v105 = *(_QWORD *)v135;
      v106 = *(__int64 (__fastcall **)(__int64, _QWORD))(**(_QWORD **)v135 + 1344LL);
      v107 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v176, (const ATL::CComBSTR *)&v137);
      v5 = v106(v105, *(_QWORD *)v107);
      SysFreeString(v176);
      if ( (v5 & 0x80000000) != 0 )
      {
        v104 = v5;
        v103 = 471;
        goto LABEL_1249;
      }
      v108 = *((_QWORD *)v100 + 64);
      v109 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v108 + 56LL);
      v110 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v177, L"127.0.0.1");
      v5 = v109(v108, *(_QWORD *)v110);
      SysFreeString(v177);
      if ( (v5 & 0x80000000) != 0 )
      {
        v104 = v5;
        v103 = 473;
        goto LABEL_1249;
      }
      v102 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 280LL))(*(_QWORD *)v135, 2179);
      v5 = v102;
      if ( v102 < 0 )
      {
        v103 = 474;
        goto LABEL_1248;
      }
      v102 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v136 + 184LL))(v136, 0xFFFFFFFFLL);
      v5 = v102;
      if ( v102 < 0 )
      {
        v103 = 475;
        goto LABEL_1248;
      }
      v102 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v136 + 168LL))(v136, 0);
      v5 = v102;
      if ( v102 < 0 )
      {
        v103 = 476;
        goto LABEL_1248;
      }
      goto LABEL_1286;
    }
    if ( v101 != 0 )
    {
      if ( v101 != 1 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v155);
        VariantClear(&v172);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v156);
        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::~basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v166);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v151);
        VariantClear(&v165);
        SysFreeString(nullptr);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v149);
        VariantClear(&v160);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v161);
        VariantClear(&v147);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v162);
        VariantClear(&v146);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v163);
        VariantClear(&v145);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v153);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&lpString);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v157);
        VariantClear(&v144);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v158);
        VariantClear(&pvarg);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v139);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v140);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v138);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v141);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v136);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)v135);
        ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v142);
        return 87;
      }
      v124 = *((_QWORD *)v148 + 64);
      v125 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v124 + 56LL);
      v126 = std::wstring::c_str((const Configuration *)((char *)v154 + 96));
      v127 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v178, v126);
      v5 = v125(v124, *(_QWORD *)v127);
      SysFreeString(v178);
      if ( (v5 & 0x80000000) != 0 )
      {
        v97 = v5;
        v98 = 511;
        goto LABEL_1330;
      }
      v99 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1384LL))(*(_QWORD *)v135, 0xFFFFFFFFLL);
      v5 = v99;
      if ( v99 < 0 )
      {
        v98 = 512;
        goto LABEL_1329;
      }
      v99 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1488LL))(*(_QWORD *)v135, 0xFFFFFFFFLL);
      v5 = v99;
      if ( v99 < 0 )
      {
        v98 = 513;
        goto LABEL_1329;
      }
      goto LABEL_1287;
    }
    v137 = nullptr;
    v102 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v137, L"{");
    v5 = v102;
    if ( v102 < 0 )
    {
      v103 = 483;
      goto LABEL_1248;
    }
    v102 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v137, v166[0]);
    v5 = v102;
    if ( v102 < 0 )
    {
      v103 = 484;
      goto LABEL_1248;
    }
    v102 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v137, L"}");
    v5 = v102;
    if ( v102 < 0 )
    {
      v103 = 485;
      goto LABEL_1248;
    }
    wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((wil::unique_struct<tagVARIANT, long (*)(tagVARIANT *), &long VariantClear(tagVARIANT *), void (*)(tagVARIANT *), &void VariantInit(tagVARIANT *)> *)&v164);
    v164.vt = 8;
    v164.bstrVal = ATL::CComBSTR::Detach((ATL::CComBSTR *)&v137);
    wil::make_bstr_nothrow(&v150, L"HiDefRemoteAppContainerGUID");
    if ( (unsigned __int8)wil::operator==<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(&v150) != 0 )
    {
      v5 = 0x8007000E;
      v111 = 2147942414LL;
      v112 = 491;
    }
    else
    {
      v113 = (*(__int64 (__fastcall **)(__int64, __int64, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(v138, v150, &v164);
      v5 = v113;
      if ( v113 >= 0 )
      {
        wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((wil::unique_struct<tagVARIANT, long (*)(tagVARIANT *), &long VariantClear(tagVARIANT *), void (*)(tagVARIANT *), &void VariantInit(tagVARIANT *)> *)&v170);
        v170.vt = 11;
        v170.iVal = -1;
        wil::make_bstr_nothrow(&v148, L"DisableAutoReconnectComponent");
        if ( (unsigned __int8)wil::operator==<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(&v148) != 0 )
        {
          v5 = 0x8007000E;
          v114 = 2147942414LL;
          v115 = 502;
        }
        else
        {
          v116 = (*(__int64 (__fastcall **)(__int64, Sandbox::Client::RemoteSession *, VARIANTARG *))(*(_QWORD *)v138 + 24LL))(
                   v138,
                   v148,
                   &v170);
          v5 = v116;
          if ( v116 >= 0 )
          {
            v117 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1384LL))(*(_QWORD *)v135, 0);
            v5 = v117;
            if ( v117 >= 0 )
            {
              v118 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1488LL))(
                       *(_QWORD *)v135,
                       0xFFFFFFFFLL);
              v5 = v118;
              if ( v118 >= 0 )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v148);
                VariantClear(&v170);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v150);
                VariantClear(&v164);
LABEL_1286:
                SysFreeString(v137);
LABEL_1287:
                v119 = *((_QWORD *)v100 + 64);
                v120 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v119 + 88LL);
                v121 = v154;
                v122 = std::wstring::c_str((const Configuration *)((char *)v154 + 16));
                v123 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v179, v122);
                v5 = v120(v119, *(_QWORD *)v123);
                SysFreeString(v179);
                if ( (v5 & 0x80000000) != 0 )
                {
                  v97 = v5;
                  v98 = 521;
                  goto LABEL_1330;
                }
                v128 = *(_QWORD *)v135;
                v129 = *(__int64 (__fastcall **)(__int64, _QWORD))(**(_QWORD **)v135 + 896LL);
                v130 = std::wstring::c_str((const Configuration *)((char *)v121 + 48));
                v131 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v173, v130);
                v5 = v129(v128, *(_QWORD *)v131);
                SysFreeString(v173);
                if ( (v5 & 0x80000000) != 0 )
                {
                  v97 = v5;
                  v98 = 522;
                  goto LABEL_1330;
                }
                v99 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1176LL))(*(_QWORD *)v135, 0);
                v5 = v99;
                if ( v99 >= 0 )
                {
                  v99 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1256LL))(*(_QWORD *)v135, 0);
                  v5 = v99;
                  if ( v99 >= 0 )
                  {
                    v99 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1520LL))(*(_QWORD *)v135, 0);
                    v5 = v99;
                    if ( v99 >= 0 )
                    {
                      v99 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 968LL))(*(_QWORD *)v135, 0);
                      v5 = v99;
                      if ( v99 >= 0 )
                      {
                        v99 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1000LL))(
                                *(_QWORD *)v135,
                                0);
                        v5 = v99;
                        if ( v99 >= 0 )
                        {
                          v99 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 1272LL))(
                                  *(_QWORD *)v135,
                                  0);
                          v5 = v99;
                          if ( v99 >= 0 )
                          {
                            v132 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1016LL);
                            if ( *((_BYTE *)v121 + 161) != 0 )
                            {
                              v99 = v132(*(_QWORD *)v135, 0xFFFFFFFFLL);
                              v5 = v99;
                              if ( v99 < 0 )
                              {
                                v98 = 541;
                                goto LABEL_1329;
                              }
                            }
                            else
                            {
                              v99 = v132(*(_QWORD *)v135, 0);
                              v5 = v99;
                              if ( v99 < 0 )
                              {
                                v98 = 545;
                                goto LABEL_1329;
                              }
                            }
                            v133 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 1192LL);
                            if ( *((_BYTE *)v121 + 83) != 0 )
                            {
                              v99 = v133(*(_QWORD *)v135, 0xFFFFFFFFLL);
                              v5 = v99;
                              if ( v99 < 0 )
                              {
                                v98 = 551;
                                goto LABEL_1329;
                              }
                            }
                            else
                            {
                              v99 = v133(*(_QWORD *)v135, 0);
                              v5 = v99;
                              if ( v99 < 0 )
                              {
                                v98 = 555;
                                goto LABEL_1329;
                              }
                            }
                            v134 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v135 + 984LL);
                            if ( *((_BYTE *)v121 + 82) != 0 )
                            {
                              v99 = v134(*(_QWORD *)v135, 0xFFFFFFFFLL);
                              v5 = v99;
                              if ( v99 < 0 )
                              {
                                v98 = 561;
                                goto LABEL_1329;
                              }
                            }
                            else
                            {
                              v99 = v134(*(_QWORD *)v135, 0);
                              v5 = v99;
                              if ( v99 < 0 )
                              {
                                v98 = 565;
                                goto LABEL_1329;
                              }
                            }
                            v99 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v135 + 832LL))(
                                    *(_QWORD *)v135,
                                    0);
                            v5 = v99;
                            if ( v99 >= 0 )
                            {
                              v99 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v136 + 312LL))(
                                      v136,
                                      0xFFFFFFFFLL);
                              v5 = v99;
                              if ( v99 >= 0 )
                              {
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v155);
                                VariantClear(&v172);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v156);
                                utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::~basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v166);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v151);
                                VariantClear(&v165);
                                SysFreeString(nullptr);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v149);
                                VariantClear(&v160);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v161);
                                VariantClear(&v147);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v162);
                                VariantClear(&v146);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v163);
                                VariantClear(&v145);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v153);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&lpString);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v157);
                                VariantClear(&v144);
                                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v158);
                                VariantClear(&pvarg);
                                ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v139);
                                ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v140);
                                ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v138);
                                ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v141);
                                ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v136);
                                ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)v135);
                                ATL::CComPtr<IOleClientSite>::~CComPtr<IOleClientSite>((ATL::CComPtr<IOleClientSite> *)&v142);
                                return 0;
                              }
                              v98 = 572;
                            }
                            else
                            {
                              v98 = 569;
                            }
                            goto LABEL_1329;
                          }
                          v98 = 536;
                        }
                        else
                        {
                          v98 = 534;
                        }
                      }
                      else
                      {
                        v98 = 532;
                      }
                    }
                    else
                    {
                      v98 = 530;
                    }
                  }
                  else
                  {
                    v98 = 528;
                  }
                }
                else
                {
                  v98 = 525;
                }
LABEL_1329:
                v97 = (unsigned int)v99;
                goto LABEL_1330;
              }
              v114 = (unsigned int)v118;
              v115 = 506;
            }
            else
            {
              v114 = (unsigned int)v117;
              v115 = 505;
            }
          }
          else
          {
            v114 = (unsigned int)v116;
            v115 = 503;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v115,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
          (const char *)v114,
          v135[0]);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v148);
        VariantClear(&v170);
LABEL_1273:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(wchar_t *), &void SysFreeString(wchar_t *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *)&v150);
        VariantClear(&v164);
        goto LABEL_1250;
      }
      v111 = (unsigned int)v113;
      v112 = 492;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v112,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)v111,
      v135[0]);
    goto LABEL_1273;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B8,
    (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
    (const char *)0x8000FFFFLL,
    v135[0]);
  SysFreeString(v137);
  SysFreeString(v149);
  VariantClear(&v160);
  SysFreeString(v61);
  VariantClear(&v147);
  SysFreeString(v57);
  VariantClear(&v146);
  SysFreeString(v54);
  VariantClear(&v145);
  SysFreeString(v31);
  if ( v26 != nullptr )
    LocalFree(v26);
  SysFreeString(v17);
  VariantClear(&v144);
  SysFreeString(v13);
  VariantClear(&pvarg);
  if ( v139 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
  if ( v140 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
  if ( v138 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
  if ( v141 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
  if ( v136 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
  if ( *(_QWORD *)v135 != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 16LL))(*(_QWORD *)v135);
  if ( v142 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
  return 2147549183LL;
}

// ==================== 0x140022ec4: Sandbox::Client::RemoteSession::StartRemoteSession(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Client::RemoteSession::StartRemoteSession(Sandbox::Client::RemoteSession *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rcx
  OLECHAR *v13; // rbx
  const _GUID *v14; // r8
  bool v15; // r9
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  OLECHAR *v19; // rbx
  int v20; // eax
  unsigned int v21; // edi
  void *Block[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v23[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v25; // [rsp+70h] [rbp+30h] BYREF
  __int64 v26; // [rsp+78h] [rbp+38h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_QWORD *)this + 1) == 0 )
  {
    v2 = 0x80070578;
    v3 = 597;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)v2,
      (int)Block[0]);
    return v2;
  }
  if ( *((_DWORD *)this + 41) != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 264LL))(*((_QWORD *)this + 64));
    if ( (v2 & 0x80000000) != 0 )
    {
      v3 = 636;
      goto LABEL_3;
    }
    return 0;
  }
  v26 = 0;
  v25 = 0;
  v5 = RDPBASE_CreateInstance(0, &CLSID_RDPRuntimeSTAContext, &IID_IRDPENCPlatformContext, &v25);
  v2 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x261,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v5,
      (int)Block[0]);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    return v2;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 96LL))(v25);
  v2 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x263,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v6,
      (int)Block[0]);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    return v2;
  }
  v7 = *((_QWORD *)this + 65);
  if ( v7 != v25 )
  {
    v7 = v25;
    if ( v25 != 0 )
      (*(void (**)(void))(*(_QWORD *)v25 + 8LL))();
    v8 = *((_QWORD *)this + 65);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *((_QWORD *)this + 65) = v7;
  }
  v9 = RDPBASE_CreateInstance(v7, &CLSID_RDPENCNamedPipeDirectConnector, &IID_IRDPENCNamedPipeDirectConnector, &v26);
  v2 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26A,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v9,
      (int)Block[0]);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    return v2;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v26 + 24LL))(
          v26,
          ((unsigned __int64)this + 112) & -(__int64)(this != nullptr));
  v2 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26C,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v10,
      (int)Block[0]);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    return v2;
  }
  v11 = v26;
  if ( *((_QWORD *)this + 66) != v26 )
  {
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
    v12 = *((_QWORD *)this + 66);
    if ( v12 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    *((_QWORD *)this + 66) = v11;
  }
  v13 = SysAllocString(L"\\\\.\\pipe\\");
  bstrString = v13;
  if ( v13 == nullptr )
    ATL::AtlThrowImpl(-2147024882);
  Block[0] = v23;
  Block[1] = v23;
  v23[0] = 0;
  v16 = tlx::assign_guid<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
          (tlx *)Block,
          (wchar_t *)this + 64,
          v14,
          v15);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x274,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v16,
      (int)Block[0]);
    if ( Block[0] != v23 )
      operator delete(Block[0]);
    SysFreeString(v13);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    return v17;
  }
  v18 = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, (const wchar_t *)Block[0]);
  v2 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x275,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
      (const char *)(unsigned int)v18,
      (int)Block[0]);
    if ( Block[0] != v23 )
      operator delete(Block[0]);
    SysFreeString(bstrString);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    return v2;
  }
  v19 = bstrString;
  v20 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 66) + 40LL))(*((_QWORD *)this + 66), bstrString);
  v21 = v20;
  if ( v20 >= 0 )
  {
    if ( Block[0] != v23 )
      operator delete(Block[0]);
    SysFreeString(v19);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v26 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x278,
    (unsigned int)"windows\\containers\\disposablevm\\client\\remotesession.cpp",
    (const char *)(unsigned int)v20,
    (int)Block[0]);
  if ( Block[0] != v23 )
    operator delete(Block[0]);
  SysFreeString(v19);
  if ( v25 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  if ( v26 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return v21;
}

// ==================== 0x1400239c8: Sandbox::Client::RemoteSession::EnterFullScreen(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Client::RemoteSession::EnterFullScreen(Sandbox::Client::RemoteSession *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // esi
  int v6; // eax
  const char *v7; // r9
  unsigned int LastError; // ebx
  LONG WindowLongW; // eax
  const char *v10; // r9
  const char *v11; // r9
  int v12; // eax
  const char *v13; // r9
  int v14; // eax
  int v15; // eax
  Sandbox::Client::RemoteSession *v16; // rcx
  const char *v17; // r9
  const char *v18; // r9
  int v19; // eax
  int v20; // [rsp+28h] [rbp-39h]
  int v21; // [rsp+28h] [rbp-39h]
  __int64 v22; // [rsp+48h] [rbp-19h] BYREF
  _WORD v23[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-Dh] BYREF
  int v25; // [rsp+58h] [rbp-9h] BYREF
  int v26; // [rsp+5Ch] [rbp-5h] BYREF
  int X[4]; // [rsp+60h] [rbp-1h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+70h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v22 = 0;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 64))(
         *((_QWORD *)this + 64),
         &IID_IMsRdpClientNonScriptable5,
         &v22);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CA,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
      (const char *)(unsigned int)v2,
      v20);
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return v3;
  }
  v24 = 1;
  v5 = 0;
  v23[0] = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 440LL))(v22, &v24) >= 0 && v24 > 1 )
  {
    v5 = 1;
    v6 = (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)v22 + 456LL))(v22, v23);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D5,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
        (const char *)(unsigned int)v6,
        v20);
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      return v3;
    }
  }
  LockWindowUpdate(*((HWND *)this + 1));
  *((_DWORD *)this + 148) = 1;
  memset(&wndpl, 0, sizeof(wndpl));
  wndpl.length = 44;
  if ( !IsIconic(*((HWND *)this + 1)) )
  {
    if ( !GetWindowPlacement(*((HWND *)this + 1), &wndpl) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2E1,
                    (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                    v7);
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      return LastError;
    }
    *(WINDOWPLACEMENT *)((char *)this + 548) = wndpl;
  }
  WindowLongW = GetWindowLongW(*((HWND *)this + 1), -16);
  if ( WindowLongW == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2E8,
                  (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                  v10);
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return LastError;
  }
  if ( SetWindowLongW(*((HWND *)this + 1), -16, WindowLongW & 0xFF3AFFFF) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2EB,
                  (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                  v11);
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return LastError;
  }
  *(_OWORD *)X = 0;
  if ( v5 != 0 && v23[0] != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *))(*(_QWORD *)v22 + 448LL))(v22, X, &X[1], &X[2]);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30A,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
        (const char *)(unsigned int)v12,
        (int)&X[3]);
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      return v3;
    }
    ++X[2];
    ++X[3];
  }
  else
  {
    v26 = 0;
    v14 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 64) + 152LL))(*((_QWORD *)this + 64), &v26);
    v3 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F3,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
        (const char *)(unsigned int)v14,
        v20);
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      return v3;
    }
    v25 = 0;
    v15 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 64) + 168LL))(*((_QWORD *)this + 64), &v25);
    v3 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F6,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
        (const char *)(unsigned int)v15,
        v20);
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      return v3;
    }
    if ( (unsigned int)Sandbox::Client::RemoteSession::FullScreenSpansMonitors(v26, v25) != 0 )
    {
      X[0] = GetSystemMetrics(76);
      X[1] = GetSystemMetrics(77);
      X[2] = X[0] + GetSystemMetrics(78);
      X[3] = X[1] + GetSystemMetrics(79);
    }
    else if ( Sandbox::Client::RemoteSession::MonitorRectFromNearestRect(v16, &wndpl.rcNormalPosition, (tagRECT *)X) == 0 )
    {
      LastError = 0x80004005;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x301,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
        (const char *)0x80004005LL,
        v20);
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      return LastError;
    }
  }
  ShowWindow(*((HWND *)this + 1), 9);
  if ( !SetWindowPos(*((HWND *)this + 1), nullptr, X[0], X[1], X[2] - X[0], X[3] - X[1], 0x30u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x323,
                  (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                  v13);
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return LastError;
  }
  if ( !SetWindowPos(*((HWND *)this + 1), nullptr, X[0], X[1], 0, 0, 0x215u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x32E,
                  (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                  v17);
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return LastError;
  }
  if ( SetWindowRgn(*((HWND *)this + 1), nullptr, true) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x333,
                  (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                  v18);
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return LastError;
  }
  LockWindowUpdate(nullptr);
  v19 = Sandbox::Client::RemoteSession::NotifyShellOfFullScreen(
          *((HWND *)this + 1),
          1,
          (ITaskbarList2 **)this + 67,
          (int *)this + 136);
  LastError = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33C,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
      (const char *)(unsigned int)v19,
      v21);
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return LastError;
  }
  if ( v22 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return 0;
}

// ==================== 0x140024000: Sandbox::Client::RemoteSession::FullScreenSpansMonitors(long,long) ====================
static __int64 __fastcall Sandbox::Client::RemoteSession::FullScreenSpansMonitors(int a1, int a2)
{
  unsigned int v3; // ebx
  int SystemMetrics; // esi
  int v6; // edi
  LONG v7; // r15d
  LONG v8; // r8d
  int v9; // ecx
  int v10; // edx
  LPARAM dwData; // [rsp+20h] [rbp-38h] BYREF
  RECT rcClip; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  SystemMetrics = GetSystemMetrics(78);
  v6 = GetSystemMetrics(79);
  v7 = GetSystemMetrics(76);
  v8 = GetSystemMetrics(77);
  v9 = 1;
  if ( a1 != 4096 || (v10 = 1, SystemMetrics < 4096) )
    v10 = 0;
  if ( a2 != 2048 || v6 < 2048 )
    v9 = 0;
  if ( (a1 == SystemMetrics || v10 != 0) && (a2 == v6 || v9 != 0) )
  {
    rcClip.top = v8;
    rcClip.right = v7 + SystemMetrics;
    LODWORD(dwData) = 0;
    rcClip.bottom = v8 + v6;
    rcClip.left = v7;
    EnumDisplayMonitors(nullptr, &rcClip, Sandbox::Client::MonitorAreaEnumProc, (LPARAM)&dwData);
    LOBYTE(v3) = SystemMetrics * v6 == (_DWORD)dwData;
  }
  return v3;
}

// ==================== 0x140024120: Sandbox::Client::RemoteSession::LeaveFullScreen(void) ====================
__int64 __fastcall Sandbox::Client::RemoteSession::LeaveFullScreen(Sandbox::Client::RemoteSession *this)
{
  LONG v2; // eax
  __int128 v3; // xmm1
  HWND v4; // rcx
  const char *v5; // r9
  __int64 v6; // rdx
  HWND v8; // rcx
  LONG WindowLongW; // eax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-19h]
  struct tagRECT Rect; // [rsp+40h] [rbp+7h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+50h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  LockWindowUpdate(*((HWND *)this + 1));
  *((_DWORD *)this + 148) = 0;
  v2 = *((_DWORD *)this + 147);
  v3 = *(_OWORD *)((char *)this + 564);
  v4 = *((HWND *)this + 1);
  *(_OWORD *)&wndpl.length = *(_OWORD *)((char *)this + 548);
  wndpl.rcNormalPosition.bottom = v2;
  *(_QWORD *)&wndpl.rcNormalPosition.top = *(_QWORD *)((char *)this + 580);
  *(_OWORD *)&wndpl.ptMinPosition.y = v3;
  if ( !SetWindowPlacement(v4, &wndpl) )
  {
    v6 = 864;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
             v5);
  }
  v8 = *((HWND *)this + 1);
  Rect = 0;
  if ( !GetWindowRect(v8, &Rect) )
  {
    v6 = 868;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
             v5);
  }
  WindowLongW = GetWindowLongW(*((HWND *)this + 1), -16);
  if ( WindowLongW == 0 )
  {
    v6 = 872;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
             v5);
  }
  if ( SetWindowLongW(*((HWND *)this + 1), -16, WindowLongW | 0xC50000) == 0 )
  {
    v6 = 876;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
             v5);
  }
  if ( SetWindowRgn(*((HWND *)this + 1), nullptr, true) == 0 )
  {
    v6 = 879;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
             v5);
  }
  if ( !SetWindowPos(
          *((HWND *)this + 1),
          (HWND)0xFFFFFFFFFFFFFFFELL,
          0,
          0,
          Rect.right - Rect.left,
          Rect.bottom - Rect.top,
          0x32u) )
  {
    v6 = 889;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
             v5);
  }
  LockWindowUpdate(nullptr);
  v10 = Sandbox::Client::RemoteSession::NotifyShellOfFullScreen(
          *((HWND *)this + 1),
          0,
          (ITaskbarList2 **)this + 67,
          (int *)this + 136);
  v11 = v10;
  if ( v10 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x383,
    (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
    (const char *)(unsigned int)v10,
    v12);
  return v11;
}

// ==================== 0x140024398: Sandbox::Client::RemoteSession::MonitorRectFromNearestRect(tagRECT const &,tagRECT *) ====================
BOOL __fastcall Sandbox::Client::RemoteSession::MonitorRectFromNearestRect(
        Sandbox::Client::RemoteSession *this,
        const tagRECT *a2,
        tagRECT *a3)
{
  HMONITOR v5; // rax
  int yBottom; // ebx
  int SystemMetrics; // eax
  struct tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( GetSystemMetrics(80) > 1 )
  {
    v5 = MonitorFromRect(a2, 2u);
    if ( v5 != nullptr && GetMonitorInfoW(v5, &mi) )
      return CopyRect(a3, &mi.rcMonitor);
  }
  yBottom = GetSystemMetrics(1);
  SystemMetrics = GetSystemMetrics(0);
  return SetRect(a3, 0, 0, SystemMetrics, yBottom);
}

// ==================== 0x14002466c: Sandbox::Client::RemoteSession::NotifyShellOfFullScreen(HWND__ *,int,ITaskbarList2 * *,int *) ====================
static __int64 __fastcall Sandbox::Client::RemoteSession::NotifyShellOfFullScreen(
        HWND a1,
        unsigned int a2,
        ITaskbarList2 **a3,
        int *a4)
{
  __int64 v5; // rdx
  HRESULT v6; // ebx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = nullptr;
  if ( a3 == nullptr || a4 == nullptr )
  {
    v5 = 654;
    goto LABEL_15;
  }
  if ( *a3 != nullptr )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD, HWND, _QWORD))(*a3)->lpVtbl->MarkFullscreenWindow)(*a3, a1, a2);
    if ( v6 < 0 )
    {
      v5 = 682;
      goto LABEL_16;
    }
    return 1;
  }
  if ( *a4 != 0 )
  {
    v5 = 658;
LABEL_15:
    v6 = -2147023728;
    goto LABEL_16;
  }
  *a4 = 1;
  v6 = CoCreateInstance(&CLSID_TaskbarList, nullptr, 1u, &IID_ITaskbarList, &v10);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, ITaskbarList2 **))v10)(
           v10,
           &GUID_602d4995_b13a_429b_a66e_1935e44f4317,
           a3);
    if ( v6 < 0 )
    {
      v5 = 674;
      goto LABEL_16;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    return 1;
  }
  v5 = 669;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
    (const char *)(unsigned int)v6,
    ppv);
  return (unsigned int)v6;
}

// ==================== 0x140024780: Sandbox::Client::RemoteSession::OnDpiChange(uint,unsigned __int64,__int64,int &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Client::RemoteSession::OnDpiChange(
        Sandbox::Client::RemoteSession *this,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  int updated; // eax
  int v6; // edx
  __int64 v7; // rbx
  _GUID v9; // [rsp+20h] [rbp-E0h] BYREF
  _GUID v10; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v11[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = a3 >> 16;
  *((_DWORD *)this + 126) = 100 * (unsigned __int16)v4 / 96;
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "MonitorDpiChanged",
    v4);
  v11[0] = &DisposableVmProvider::MonitorDpiChanged::`vftable';
  v9 = *((_GUID *)this + 9);
  v10 = *((_GUID *)this + 8);
  DisposableVmProvider::MonitorDpiChanged::StartActivity(
    (DisposableVmProvider::MonitorDpiChanged *)v11,
    &v10,
    &v9,
    *((_DWORD *)this + 126));
  updated = Sandbox::Client::RemoteSession::UpdateSessionDisplay(this, false);
  v7 = updated;
  if ( updated >= 0 )
  {
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
      v6);
    v11[0] = &DisposableVmProvider::MonitorDpiChanged::`vftable';
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
      (const char *)(unsigned int)updated,
      v9.Data1);
    v11[0] = &DisposableVmProvider::MonitorDpiChanged::`vftable';
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    return v7;
  }
}

// ==================== 0x1400248c0: Sandbox::Client::RemoteSession::OnQueryEndSession(uint,unsigned __int64,__int64,int &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Client::RemoteSession::OnQueryEndSession(
        Sandbox::Client::RemoteSession *this,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4)
{
  LPCWSTR v5; // rbx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPCWSTR pwszReason; // [rsp+48h] [rbp+20h] BYREF

  pwszReason = a4;
  if ( *((_BYTE *)this + 161) == 0 )
    return 1;
  pwszReason = (LPCWSTR)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(
    (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&pwszReason,
    0x899u);
  v5 = pwszReason;
  if ( !ShutdownBlockReasonCreate(*((HWND *)this + 1), pwszReason) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x98,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
      v6);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 - 3) + 8LL))(*((_QWORD *)v5 - 3));
  return 0;
}

// ==================== 0x14002497c: Sandbox::Client::RemoteSession::OnSize(uint,unsigned __int64,__int64,int &) ====================
__int64 __fastcall Sandbox::Client::RemoteSession::OnSize(HWND *this, __int64 a2, __int64 a3, int a4)
{
  int v4; // edi
  int cy; // ebx
  HWND DlgItem; // rax
  const char *v8; // r9
  int updated; // eax
  __int64 v11; // rbx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned __int16)a4;
  cy = HIWORD(a4);
  DlgItem = GetDlgItem(*(this + 1), 1001);
  if ( !SetWindowPos(DlgItem, nullptr, 0, 0, v4, cy, 6u) )
    return (int)wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xFE,
                  (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                  v8);
  updated = Sandbox::Client::RemoteSession::UpdateSessionDisplay((Sandbox::Client::RemoteSession *)this, false);
  v11 = updated;
  if ( updated >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x100,
    (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
    (const char *)(unsigned int)updated,
    v12);
  return v11;
}

// ==================== 0x140024a40: Sandbox::Client::RemoteSession::OnSysCommand(uint,unsigned __int64,__int64,int &) ====================
LRESULT __fastcall Sandbox::Client::RemoteSession::OnSysCommand(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int16 v13; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0xFFF0) != 0xF030 )
    return DefWindowProcW(*(this + 1), a2, a3, a4);
  v5 = (__int64)*(this + 64);
  v13 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v5 + 136LL))(v5, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 349;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
      (const char *)(unsigned int)v7,
      v11);
    return v7;
  }
  if ( v13 == 0 )
  {
    v7 = -2147023667;
    v8 = 352;
    goto LABEL_4;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*(this + 64) + 336LL))(*(this + 64), 0xFFFFFFFFLL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = 357;
    goto LABEL_4;
  }
  return 0;
}

// ==================== 0x14002512c: Sandbox::Client::RemoteSession::UpdateSessionDisplay(bool) ====================
__int64 __fastcall Sandbox::Client::RemoteSession::UpdateSessionDisplay(Sandbox::Client::RemoteSession *this, char a2)
{
  __int64 v4; // rcx
  int CurrentMonitorRect; // ebx
  tagRECT *v6; // r8
  __int64 v7; // rdx
  Sandbox::Common *v9; // rcx
  const char *v10; // r9
  __int64 v11; // r11
  int v12; // [rsp+20h] [rbp-58h]
  __int16 v13; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT Rect; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = *((_QWORD *)this + 64);
  if ( v4 != 0 )
  {
    v13 = 0;
    CurrentMonitorRect = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v4 + 136LL))(v4, &v13);
    if ( CurrentMonitorRect < 0 )
    {
      v7 = 427;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
        (const char *)(unsigned int)CurrentMonitorRect,
        v12);
      return (unsigned int)CurrentMonitorRect;
    }
    if ( v13 != 0 )
    {
      Rect = 0;
      v9 = *((Sandbox::Common **)this + 1);
      if ( a2 != 0 )
      {
        CurrentMonitorRect = Sandbox::Common::GetCurrentMonitorRect(v9, (HWND)&Rect, v6);
        if ( CurrentMonitorRect < 0 )
        {
          v7 = 435;
          goto LABEL_4;
        }
      }
      else if ( !GetClientRect((HWND)v9, &Rect) )
      {
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x1B8,
                 (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessiondialog.cpp",
                 v10);
      }
      v11 = *((unsigned int *)this + 126);
      v12 = (__int64)((double)(Rect.bottom - Rect.top) / (double)v11 * 25.4);
      CurrentMonitorRect = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 64) + 552LL))(
                             *((_QWORD *)this + 64),
                             (unsigned int)(Rect.right - Rect.left),
                             (unsigned int)(Rect.bottom - Rect.top),
                             (__int64)((double)(Rect.right - Rect.left) / (double)v11 * 25.4));
      if ( CurrentMonitorRect < 0 )
      {
        v7 = 458;
        goto LABEL_4;
      }
    }
  }
  return 0;
}

// ==================== 0x140026a90: Sandbox::Client::RemoteSession::OnConnectionCompleted(IRDPENCNetStream *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::OnConnectionCompleted(
        Sandbox::Client::RemoteSession *this,
        struct IRDPENCNetStream *a2,
        bool a3)
{
  _QWORD *v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // [rsp+20h] [rbp-E0h]
  const char *v12; // [rsp+30h] [rbp-D0h] BYREF
  LONGLONG v13; // [rsp+38h] [rbp-C8h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-C0h] BYREF
  _GUID v15; // [rsp+60h] [rbp-A0h] BYREF
  _GUID v16; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v17[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  memset(&pvarg, 0, sizeof(pvarg));
  v13 = 0;
  v12 = nullptr;
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "RemoteSessionNamedPipeConnectionCompleted",
    a3);
  v17[0] = &DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::`vftable';
  v15 = *((_GUID *)this + 2);
  v16 = *((_GUID *)this + 1);
  DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::StartActivity(
    (DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted *)v17,
    &v16,
    &v15);
  v5 = (_QWORD *)((char *)this + 400);
  if ( *v5 != 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(struct IRDPENCNetStream *, GUID *, LONGLONG *))a2)(
           a2,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v13);
    if ( v6 >= 0 )
    {
      VariantInit(&pvarg);
      pvarg.vt = 13;
      pvarg.llVal = v13;
      v7 = (*(__int64 (__fastcall **)(_QWORD, const char **))(*(_QWORD *)*v5 + 520LL))(*v5, &v12);
      if ( v7 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(const char *, VARIANTARG *))(*(_QWORD *)v12 + 1080LL))(v12, &pvarg);
        if ( v8 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 264LL))(*v5);
          if ( v9 >= 0 )
          {
            wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
              v10);
            v17[0] = &DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::`vftable';
            wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
            wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
            if ( v12 != nullptr )
              (*(void (__fastcall **)(const char *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x508,
              (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
              (const char *)(unsigned int)v9,
              v11);
            v17[0] = &DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::`vftable';
            wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
            wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
            if ( v12 != nullptr )
              (*(void (__fastcall **)(const char *))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x503,
            (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
            (const char *)(unsigned int)v8,
            v11);
          v17[0] = &DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::`vftable';
          wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
          wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
          if ( v12 != nullptr )
            (*(void (__fastcall **)(const char *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4FE,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
          (const char *)(unsigned int)v7,
          v11);
        v17[0] = &DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::`vftable';
        wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
        wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
        if ( v12 != nullptr )
          (*(void (__fastcall **)(const char *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F5,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
        (const char *)(unsigned int)v6,
        v11);
      v17[0] = &DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::`vftable';
      wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
      wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
    }
  }
  else
  {
    wil::details::in1diag3::Log_HrIfNullMsg<ATL::CComPtr<IMsRdpClient10>,0>(
      retaddr,
      (void *)0x4F1,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
      (const char *)0x80070057LL,
      (__int64)v5,
      (const struct ATL::CComPtr<struct IMsRdpClient10> *)"m_rdpClient was NULL!",
      v12);
    v17[0] = &DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::`vftable';
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
    if ( v12 != nullptr )
      (*(void (__fastcall **)(const char *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v13 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v13 + 16LL))(v13);
}

// ==================== 0x140026dd0: Sandbox::Client::RemoteSession::OnConnectorError(long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::OnConnectorError(Sandbox::Client::RemoteSession *this, int a2)
{
  DisposableVmProvider::RdpSession *v2; // rbx
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v7; // [rsp+38h] [rbp-40h]
  _BYTE v8[24]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (Sandbox::Client::RemoteSession *)((char *)this + 56);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 56,
    v5);
  DisposableVmProvider::RdpSession::RdpSessionNamedPipeConnectorError<long &>(v2, &v10);
  if ( v9 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  if ( v7 != 0 )
  {
    v3 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
}

// ==================== 0x140026e50: Sandbox::Client::RemoteSession::OnMstscaxAutoReconnected(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxAutoReconnected(__m128i *this)
{
  DisposableVmProvider::RdpSessionAutoReconnected<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140026e70: Sandbox::Client::RemoteSession::OnMstscaxAutoReconnecting2(long,short,long,long) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxAutoReconnecting2(
        __m128i *this,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = a4;
  v4 = a2;
  DisposableVmProvider::RdpSessionAutoReconnecting2<_GUID &,_GUID &,long &,long &>(this + 8, this + 9, &v4, &v5);
}

// ==================== 0x140026eb0: Sandbox::Client::RemoteSession::OnMstscaxAutoReconnecting(long,long,__MIDL___MIDL_itf_mstsax_0000_0044_0001 *) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxAutoReconnecting(
        __m128i *this,
        unsigned int a2,
        unsigned int a3,
        enum __MIDL___MIDL_itf_mstsax_0000_0044_0001 *a4)
{
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  DisposableVmProvider::RdpSessionAutoReconnecting<_GUID &,_GUID &,long &,long &>(this + 8, this + 9, &v4, &v5);
}

// ==================== 0x140026ef0: Sandbox::Client::RemoteSession::OnMstscaxChannelReceivedData(wchar_t *,wchar_t *) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxChannelReceivedData(__m128i *this, wchar_t *a2, wchar_t *a3)
{
  DisposableVmProvider::RdpSessionChannelReceivedData<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140026f10: Sandbox::Client::RemoteSession::OnMstscaxChannelWriteCompleted(wchar_t *,wchar_t *,long) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxChannelWriteCompleted(__m128i *this, wchar_t *a2, wchar_t *a3)
{
  DisposableVmProvider::RdpSessionChannelWriteCompleted<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140026f30: Sandbox::Client::RemoteSession::OnMstscaxConfirmClose(short *) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxConfirmClose(__m128i *this, __int16 *a2)
{
  *a2 = 0;
  if ( Sandbox::Client::Orchestrator::PromptAndQuit(g_orchestrator) )
    DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,short &>(this + 8, this + 9, a2);
}

// ==================== 0x140026f90: Sandbox::Client::RemoteSession::OnMstscaxConnected(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxConnected(__m128i *this)
{
  Sandbox::Rpc *v2; // rcx
  void **v3; // r8
  Sandbox::Client::Orchestrator *v4; // rbx
  int v5; // eax
  int v6; // ebx
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  int v9[4]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v11; // [rsp+38h] [rbp-40h]
  _BYTE v12[24]; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v15; // [rsp+80h] [rbp+8h] BYREF

  DisposableVmProvider::RdpSessionConnected<_GUID &,_GUID &>(this + 8, this + 9);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 168,
    v9);
  v4 = g_orchestrator;
  if ( *((_BYTE *)g_orchestrator + 1168) == 0 )
    ShowWindow(*((HWND *)g_orchestrator + 14), 5);
  if ( *((_BYTE *)v4 + 1167) != 0
    || (v5 = Sandbox::Rpc::InvokeStubFunction<long (*)(void *),void * &>(v2, (int (*)(void *))((char *)v4 + 736), v3),
        v6 = v5,
        v5 >= 0) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
      (const char *)(unsigned int)v5,
      v9[0]);
  }
  v15 = v6;
  DisposableVmProvider::RdpSession::RdpSessionLoginCompleteNotifyServer<long>(
    (DisposableVmProvider::RdpSession *)((char *)this + 168),
    &v15);
  *((_BYTE *)this + 160) = 1;
  if ( v13 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  if ( v11 != 0 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
}

// ==================== 0x1400270a0: Sandbox::Client::RemoteSession::OnMstscaxConnecting(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxConnecting(__m128i *this)
{
  DisposableVmProvider::RdpSessionConnecting<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x1400270c0: Sandbox::Client::RemoteSession::OnMstscaxConnectionBarDevices(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxConnectionBarDevices(__m128i *this)
{
  DisposableVmProvider::RdpSessionConnectionBarDevices<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x1400270e0: Sandbox::Client::RemoteSession::OnMstscaxConnectionBarPulldown(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxConnectionBarPulldown(__m128i *this)
{
  DisposableVmProvider::RdpSessionConnectionBarPulldown<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140027100: Sandbox::Client::RemoteSession::OnMstscaxDisconnected(long) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxDisconnected(Sandbox::Client::RemoteSession *this, int a2)
{
  DisposableVmProvider::RdpSession *v3; // rdi
  UINT v4; // edx
  WPARAM v5; // r8
  const char *v6; // r9
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-40h]
  char v11; // [rsp+38h] [rbp-38h]
  _BYTE v12[24]; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  enum __MIDL___MIDL_itf_mstsax_0000_0000_0001 v15; // [rsp+80h] [rbp+10h] BYREF
  int v16; // [rsp+88h] [rbp+18h] BYREF

  v16 = a2;
  v3 = (Sandbox::Client::RemoteSession *)((char *)this + 168);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 168,
    v9);
  *((_BYTE *)this + 160) = 0;
  v15 = 0;
  if ( (*(int (__fastcall **)(_QWORD, enum __MIDL___MIDL_itf_mstsax_0000_0000_0001 *))(**((_QWORD **)this + 64) + 328LL))(
         *((_QWORD *)this + 64),
         &v15) < 0 )
    v15 = 0;
  DisposableVmProvider::RdpSession::RdpSessionDisconnected<long &,enum __MIDL___MIDL_itf_mstsax_0000_0000_0001 &>(
    v3,
    &v16,
    &v15);
  switch ( v15 )
  {
    case 11:
    case 12:
      v4 = 1086;
      break;
    case 25:
      v4 = 1088;
      break;
    case 26:
      v4 = 1087;
      break;
    default:
      v4 = 1089;
      v5 = -2147014842;
      goto LABEL_12;
  }
  v5 = 0;
LABEL_12:
  if ( !PostThreadMessageW(*((_DWORD *)g_orchestrator + 182), v4, v5, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x65,
      (unsigned int)"windows\\containers\\disposablevm\\client\\Orchestrator.h",
      v6);
  if ( v13 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  if ( v11 != 0 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
}

// ==================== 0x140027230: Sandbox::Client::RemoteSession::OnMstscaxEnterFullScreenMode(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxEnterFullScreenMode(Sandbox::Client::RemoteSession *this)
{
  DisposableVmProvider::RdpSession *v1; // rbx
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v6; // [rsp+38h] [rbp-40h]
  _BYTE v7[24]; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+58h] [rbp-20h]

  v1 = (Sandbox::Client::RemoteSession *)((char *)this + 168);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 168,
    v4);
  DisposableVmProvider::RdpSession::RdpSessionEnterFullScreenMode(v1);
  if ( v8 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  if ( v6 != 0 )
  {
    v2 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
}

// ==================== 0x1400272a0: Sandbox::Client::RemoteSession::OnMstscaxFatalError(long) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxFatalError(__m128i *this, int a2)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DisposableVmProvider::RdpSessionFatalError<_GUID &,_GUID &,long &>(this + 8, this + 9, (unsigned int *)&v2);
}

// ==================== 0x1400272d0: Sandbox::Client::RemoteSession::OnMstscaxFocusReleased(int) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxFocusReleased(__m128i *this, int a2)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DisposableVmProvider::RdpSessionFocusReleased<_GUID &,_GUID &,int &>(this + 8, this + 9, (unsigned int *)&v2);
}

// ==================== 0x140027300: Sandbox::Client::RemoteSession::OnMstscaxIdleTimeoutNotification(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxIdleTimeoutNotification(__m128i *this)
{
  DisposableVmProvider::RdpSessionIdleTimeoutNotification<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140027320: Sandbox::Client::RemoteSession::OnMstscaxInternalDialogDismissed(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxInternalDialogDismissed(__m128i *this)
{
  DisposableVmProvider::RdpSessionInternalDialogDismissed<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140027340: Sandbox::Client::RemoteSession::OnMstscaxInternalDialogDisplayed(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxInternalDialogDisplayed(__m128i *this)
{
  DisposableVmProvider::RdpSessionInternalDialogDisplayed<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140027360: Sandbox::Client::RemoteSession::OnMstscaxLeaveFullScreenMode(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxLeaveFullScreenMode(Sandbox::Client::RemoteSession *this)
{
  DisposableVmProvider::RdpSession *v1; // rbx
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v6; // [rsp+38h] [rbp-40h]
  _BYTE v7[24]; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+58h] [rbp-20h]

  v1 = (Sandbox::Client::RemoteSession *)((char *)this + 168);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 168,
    v4);
  DisposableVmProvider::RdpSession::RdpSessionLeaveFullScreenMode(v1);
  if ( v8 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  if ( v6 != 0 )
  {
    v2 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
}

// ==================== 0x1400273d0: Sandbox::Client::RemoteSession::OnMstscaxLoginComplete(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxLoginComplete(Sandbox::Client::RemoteSession *this)
{
  DisposableVmProvider::RdpSession *v1; // rbx
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v6; // [rsp+38h] [rbp-40h]
  _BYTE v7[24]; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+80h] [rbp+8h] BYREF

  v1 = (Sandbox::Client::RemoteSession *)((char *)this + 168);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 168,
    v4);
  v9 = 0;
  DisposableVmProvider::RdpSession::RdpSessionLoginCompleteNotifyServer<long>(v1, &v9);
  if ( v8 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  if ( v6 != 0 )
  {
    v2 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
}

// ==================== 0x140027450: Sandbox::Client::RemoteSession::OnMstscaxLogonError(long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxLogonError(Sandbox::Client::RemoteSession *this, int a2)
{
  DisposableVmProvider::RdpSession *v2; // rbx
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v7; // [rsp+38h] [rbp-40h]
  _BYTE v8[24]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (Sandbox::Client::RemoteSession *)((char *)this + 168);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 168,
    v5);
  DisposableVmProvider::RdpSession::RdpSessionLogonError<long &>(v2, &v10);
  if ( v9 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  if ( v7 != 0 )
  {
    v3 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
}

// ==================== 0x1400274d0: Sandbox::Client::RemoteSession::OnMstscaxMouseInputModeChanged(short) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxMouseInputModeChanged(__m128i *this, __int16 a2)
{
  __int16 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DisposableVmProvider::RdpSessionMouseInputModeChanged<_GUID &,_GUID &,short &>(this + 8, this + 9, &v2);
}

// ==================== 0x140027500: Sandbox::Client::RemoteSession::OnMstscaxNetworkStatusChanged(ulong,long,long) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxNetworkStatusChanged(
        __m128i *this,
        unsigned int a2,
        int a3,
        int a4)
{
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  v5 = a3;
  v4 = a2;
  DisposableVmProvider::RdpSessionNetworkStatusChanged<_GUID &,_GUID &,unsigned long &,long &,long &>(
    this + 8,
    this + 9,
    &v4,
    &v5,
    &v6);
}

// ==================== 0x140027540: Sandbox::Client::RemoteSession::OnMstscaxReceivedTSPublicKey(wchar_t *,short *) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxReceivedTSPublicKey(__m128i *this, wchar_t *a2, __int16 *a3)
{
  __int16 *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = a3;
  DisposableVmProvider::RdpSessionReceivedTSPublicKey<_GUID &,_GUID &,short * &>(this + 8, this + 9, &v3);
}

// ==================== 0x140027570: Sandbox::Client::RemoteSession::OnMstscaxRecordingError(long) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRecordingError(__m128i *this, int a2)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DisposableVmProvider::RdpSessionRecordingError<_GUID &,_GUID &,long &>(this + 8, this + 9, (unsigned int *)&v2);
}

// ==================== 0x1400275a0: Sandbox::Client::RemoteSession::OnMstscaxRemoteDesktopSizeChange(long,long) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRemoteDesktopSizeChange(
        __m128i *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  v3 = a2;
  DisposableVmProvider::RdpSessionRemoteDesktopSizeChange<_GUID &,_GUID &,long &,long &>(this + 8, this + 9, &v3, &v4);
}

// ==================== 0x1400275e0: Sandbox::Client::RemoteSession::OnMstscaxRemoteProgramDisplayed(short,ulong) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRemoteProgramDisplayed(__m128i *this, __int16 a2, __int16 a3)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  bool v5; // [rsp+38h] [rbp+10h] BYREF
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  v6 = a3;
  if ( a3 == 0 && (a2 & 3) == 2 && Sandbox::Client::Orchestrator::PromptAndQuit(g_orchestrator) )
  {
    v5 = false;
    DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,bool>(this + 8, this + 9, &v5);
  }
  DisposableVmProvider::RdpSessionRemoteProgramDisplayed<_GUID &,_GUID &,unsigned long &,short &>(
    this + 8,
    this + 9,
    &v4,
    &v6);
}

// ==================== 0x140027660: Sandbox::Client::RemoteSession::OnMstscaxRemoteProgramResult(wchar_t *,__MIDL___MIDL_itf_mstsax_0000_0058_0001,short) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRemoteProgramResult(
        __m128i *this,
        wchar_t *a2,
        enum __MIDL___MIDL_itf_mstsax_0000_0058_0001 a3,
        __int16 a4)
{
  enum __MIDL___MIDL_itf_mstsax_0000_0058_0001 v4; // [rsp+40h] [rbp+18h] BYREF
  __int16 v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = a4;
  v4 = a3;
  DisposableVmProvider::RdpSessionRemoteProgramResult<_GUID &,_GUID &,int,short &>(this + 8, this + 9, (int *)&v4, &v5);
}

// ==================== 0x1400276a0: Sandbox::Client::RemoteSession::OnMstscaxRemoteWindowDisplayed(short,HWND__ *,__MIDL___MIDL_itf_mstsax_0000_0058_0002) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRemoteWindowDisplayed(
        __m128i *this,
        __int16 a2,
        HWND a3,
        __MIDL___MIDL_itf_mstsax_0000_0058_0002 a4)
{
  __int16 v4; // [rsp+38h] [rbp+10h] BYREF
  enum __MIDL___MIDL_itf_mstsax_0000_0058_0002 v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = a4;
  v5 = a2;
  DisposableVmProvider::RdpSessionRemoteWindowDisplayed<_GUID &,_GUID &,short &,enum __MIDL___MIDL_itf_mstsax_0000_0058_0002 &>(
    this + 8,
    this + 9,
    &v4,
    &v5);
}

// ==================== 0x1400276e0: Sandbox::Client::RemoteSession::OnMstscaxRequestContainerMinimize(void) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRequestContainerMinimize(Sandbox::Client::RemoteSession *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ShowWindow(*((HWND *)this + 1), 6) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x3E0,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
      v2);
  DisposableVmProvider::RdpSessionRequestContainerMinimize<_GUID &,_GUID &>((__m128i *)this + 8, (__m128i *)this + 9);
}

// ==================== 0x140027740: Sandbox::Client::RemoteSession::OnMstscaxRequestGoFullScreen(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRequestGoFullScreen(HWND *this)
{
  DisposableVmProvider::RdpSession *v2; // rsi
  int v3; // eax
  int updated; // eax
  int v5; // edi
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  int v8[4]; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-40h]
  char v10; // [rsp+38h] [rbp-38h]
  _BYTE v11[24]; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int16 v14; // [rsp+90h] [rbp+20h] BYREF

  v2 = (DisposableVmProvider::RdpSession *)(this + 21);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    this + 21,
    v8);
  v14 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int16 *))(*(_QWORD *)*(this + 64) + 136LL))(*(this + 64), &v14) >= 0 && v14 == 1 )
  {
    SendMessageW(*(this + 1), 0xBu, 0, 0);
    v3 = Sandbox::Client::RemoteSession::EnterFullScreen((Sandbox::Client::RemoteSession *)this);
    if ( v3 >= 0 )
    {
      updated = Sandbox::Client::RemoteSession::UpdateSessionDisplay((Sandbox::Client::RemoteSession *)this, 1);
      v5 = updated;
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x413,
          (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
          (const char *)(unsigned int)updated,
          v8[0]);
      SendMessageW(*(this + 1), 0xBu, 1u, 0);
      if ( v5 >= 0 )
      {
        DisposableVmProvider::RdpSession::RdpSessionRequestGoFullScreen(v2);
        if ( v12 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
      }
      else if ( v12 != 0 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x40C,
        (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
        (const char *)(unsigned int)v3,
        v8[0]);
      SendMessageW(*(this + 1), 0xBu, 1u, 0);
      if ( v12 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
    }
  }
  else if ( v12 != 0 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  }
  if ( v10 != 0 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
}

// ==================== 0x1400278f0: Sandbox::Client::RemoteSession::OnMstscaxRequestLeaveFullScreen(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxRequestLeaveFullScreen(HWND *this)
{
  DisposableVmProvider::RdpSession *v2; // rdi
  int v3; // eax
  int updated; // eax
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  int v7[4]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h]
  char v9; // [rsp+38h] [rbp-40h]
  _BYTE v10[24]; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (DisposableVmProvider::RdpSession *)(this + 21);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    this + 21,
    v7);
  SendMessageW(*(this + 1), 0xBu, 0, 0);
  v3 = Sandbox::Client::RemoteSession::LeaveFullScreen((Sandbox::Client::RemoteSession *)this);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43B,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
      (const char *)(unsigned int)v3,
      v7[0]);
  updated = Sandbox::Client::RemoteSession::UpdateSessionDisplay((Sandbox::Client::RemoteSession *)this, 0);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43D,
      (unsigned int)"windows\\containers\\disposablevm\\client\\remotesessionevents.cpp",
      (const char *)(unsigned int)updated,
      v7[0]);
  SendMessageW(*(this + 1), 0xBu, 1u, 0);
  DisposableVmProvider::RdpSession::RdpSessionRequestLeaveFullScreen(v2);
  if ( v11 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  if ( v9 != 0 )
  {
    v5 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
}

// ==================== 0x1400279f0: Sandbox::Client::RemoteSession::OnMstscaxServiceMessageReceived(wchar_t *) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxServiceMessageReceived(__m128i *this, wchar_t *a2)
{
  DisposableVmProvider::RdpSessionServiceMessageReceived<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140027a10: Sandbox::Client::RemoteSession::OnMstscaxStatusInfo(ulong) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxStatusInfo(__m128i *this, unsigned int a2)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DisposableVmProvider::RdpSessionStatusInfo<_GUID &,_GUID &,unsigned long &>(this + 8, this + 9, &v2);
}

// ==================== 0x140027a40: Sandbox::Client::RemoteSession::OnMstscaxUsernameAcquired(wchar_t *) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxUsernameAcquired(__m128i *this, wchar_t *a2)
{
  DisposableVmProvider::RdpSessionUsernameAcquired<_GUID &,_GUID &>(this + 8, this + 9);
}

// ==================== 0x140027a60: Sandbox::Client::RemoteSession::OnMstscaxWarning(long) ====================
void __fastcall Sandbox::Client::RemoteSession::OnMstscaxWarning(__m128i *this, int a2)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DisposableVmProvider::RdpSessionWarning<_GUID &,_GUID &,long &>(this + 8, this + 9, (unsigned int *)&v2);
}


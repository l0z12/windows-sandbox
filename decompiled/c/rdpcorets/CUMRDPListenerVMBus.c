// Binary: rdpcorets.dll
// Group:  CUMRDPListenerVMBus.c
// Functions: 21

// ==================== 0x18003a608: CUMRDPListenerVMBus::~CUMRDPListenerVMBus(void) ====================
void __fastcall CUMRDPListenerVMBus::~CUMRDPListenerVMBus(CUMRDPListenerVMBus *this)
{
  __int64 v2; // rdx
  const _GUID *v3; // r8
  const _GUID *v4; // r9

  CUMRDPListenerVMBus::StopListen((CUMRDPListenerVMBus *)((char *)this + 8));
  CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::~CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>((CUMRDPListenerVMBus *)((char *)this + 480));
  CUMRDPListenerBase::~CUMRDPListenerBase(this, v2, v3, v4);
}

// ==================== 0x18003ae64: CUMRDPListenerVMBus::AcceptControlChannel(_VMBUS_PIPE_CHANNEL_INFO *) ====================
void __fastcall CUMRDPListenerVMBus::AcceptControlChannel(
        CUMRDPListenerVMBus *this,
        struct _VMBUS_PIPE_CHANNEL_INFO *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  HANDLE *v7; // rsi
  const struct _tlgProvider_t *v8; // rcx
  signed int v9; // ebx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  HANDLE v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  signed int LastError; // eax
  const char *v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  HANDLE v20; // rcx
  signed int v21; // eax
  NTSTATUS v22; // eax
  signed int v23; // eax
  int v24; // [rsp+50h] [rbp-39h] BYREF
  const char *v25; // [rsp+58h] [rbp-31h] BYREF
  const char *v26; // [rsp+60h] [rbp-29h] BYREF
  const char *v27; // [rsp+68h] [rbp-21h] BYREF
  const char *v28; // [rsp+70h] [rbp-19h] BYREF
  const char *v29; // [rsp+78h] [rbp-11h] BYREF
  char *v30; // [rsp+80h] [rbp-9h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+88h] [rbp-1h] BYREF
  DWORD NumberOfBytesRead; // [rsp+8Ch] [rbp+3h] BYREF
  _DWORD Buffer[2]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v34; // [rsp+98h] [rbp+Fh]
  __int128 v35; // [rsp+A0h] [rbp+17h] BYREF
  char v36; // [rsp+B0h] [rbp+27h]

  v30 = (char *)this + 96;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  if ( *((_DWORD *)this + 131) != 0 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v25 = "CUMRDPListenerVMBus::AcceptControlChannel ControlPipe is Shutting down";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        &unk_180196FEF,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v25);
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v30);
    return;
  }
  v7 = (HANDLE *)((char *)this + 512);
  v9 = CUMRDPListenerVMBus::VmbusListenerOpenChannel((_GUID *)this, a2, (unsigned int)v5, (void **)this + 64);
  if ( v9 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v26 = "AcceptControlChannel";
      v29 = "Failed to open for client side of vmbus control channel.";
      v24 = 2416;
      v28 = "Error HResult failed";
      v27 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      LODWORD(v25) = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v8,
        &unk_180196F01,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<char> *)&v29);
    }
    goto LABEL_19;
  }
  v12 = *v7;
  Buffer[1] = 0;
  NumberOfBytesWritten = 0;
  Buffer[0] = 1;
  v34 = 1;
  if ( !WriteFile(v12, Buffer, 0x10u, &NumberOfBytesWritten, nullptr) )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_19;
      LODWORD(v25) = 2432;
      v28 = "Failed in WriteFile to VmBus control channel.";
      v24 = v9;
      goto LABEL_18;
    }
  }
  if ( NumberOfBytesWritten != 16 )
  {
    v9 = -2147467259;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_19;
    v16 = "Failed: numberOfBytesWritten != sizeof(versionRequest). for control channel";
    LODWORD(v25) = 2438;
    goto LABEL_17;
  }
  v20 = *v7;
  NumberOfBytesRead = 0;
  v35 = 0;
  v36 = 0;
  if ( ReadFile(v20, &v35, 0x11u, &NumberOfBytesRead, nullptr) )
    goto LABEL_26;
  v21 = GetLastError();
  v9 = v21;
  if ( v21 > 0 )
    v9 = (unsigned __int16)v21 | 0x80070000;
  if ( v9 >= 0 )
  {
LABEL_26:
    if ( NumberOfBytesRead == 17 )
    {
      if ( v36 == 2 )
      {
        if ( !BindIoCompletionCallback(*v7, CUMRDPListenerVMBus::StaticControlIoCompletion, 0) )
        {
          v22 = GetLastError();
          v23 = RtlNtStatusToDosError(v22);
          v9 = v23;
          if ( v23 > 0 )
            v9 = (unsigned __int16)v23 | 0x80070000;
          if ( v9 < 0 )
          {
            if ( (unsigned int)CallbackContext <= 2 )
              goto LABEL_19;
            LODWORD(v25) = 2477;
            v28 = "Failed: BindIoCompletionCallback.";
            v24 = v9;
            goto LABEL_18;
          }
        }
        CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v30);
        CUMRDPListenerVMBus::StartControlReceive(this);
        return;
      }
      v9 = -2147467259;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_19;
      v16 = "Failed: versionResponse.IsAccepted != SYNTHRDP_TRUE_WITH_VERSION_EXCHANGE.";
      LODWORD(v25) = 2466;
    }
    else
    {
      v9 = -2147467259;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_19;
      v16 = "Failed: numberOfBytesRead != sizeof(versionResponse) for control channel.";
      LODWORD(v25) = 2460;
    }
LABEL_17:
    v28 = v16;
    v24 = -2147467259;
LABEL_18:
    v26 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v29 = "Error HResult failed";
    v27 = "AcceptControlChannel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v16,
      &unk_180196F01,
      v13,
      v14,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v26,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapSz<char> *)&v28);
    goto LABEL_19;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v25) = 2454;
    v28 = "Failed in ReadFile from VmBus control channel.";
    v24 = v9;
    goto LABEL_18;
  }
LABEL_19:
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v30);
  if ( (unsigned int)CallbackContext > 2 )
  {
    v28 = "AcceptControlChannel";
    v26 = "CUMRDPListenerVMBus::AcceptControlChannel Error";
    LODWORD(v25) = 2492;
    v27 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v24 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v17,
      &unk_180196EB5,
      v18,
      v19,
      (const struct _tlgWrapSz<char> *)&v26,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v28);
  }
  CUMRDPListenerVMBus::ResetControlChannel(this);
}

// ==================== 0x18003b290: CUMRDPListenerVMBus::AcceptDataChannel(_VMBUS_PIPE_CHANNEL_INFO *,_GUID *) ====================
void __fastcall CUMRDPListenerVMBus::AcceptDataChannel(_GUID *this, struct _VMBUS_PIPE_CHANNEL_INFO *a2, _GUID *a3)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v9; // eax
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v12; // eax
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  __int64 v15; // rbx
  const char *v16; // [rsp+50h] [rbp-9h] BYREF
  const char *v17; // [rsp+58h] [rbp-1h] BYREF
  const char *v18; // [rsp+60h] [rbp+7h] BYREF
  const char *v19; // [rsp+68h] [rbp+Fh] BYREF
  _GUID *v20; // [rsp+70h] [rbp+17h] BYREF
  __int128 v21; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v22; // [rsp+88h] [rbp+2Fh]
  void *v23; // [rsp+C0h] [rbp+67h] BYREF
  int v24; // [rsp+D8h] [rbp+7Fh] BYREF

  v23 = (void *)-1LL;
  v20 = this + 6;
  CTSCriticalSection::Lock((CTSCriticalSection *)(this + 6));
  v21 = 0;
  v22 = 0;
  if ( (unsigned int)CUMRDPListenerVMBus::FindDataChannelContext(
                       (CUMRDPListenerVMBus *)this,
                       a3,
                       (struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *)&v21) != 0 )
  {
    v9 = CUMRDPListenerVMBus::VmbusListenerOpenChannel(this, a2, (unsigned int)v7, &v23);
    if ( v9 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_GUID *, void *))(*(_QWORD *)&this->Data1 + 96LL))(this, v23);
      if ( v12 < 0 && (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v23) = 2597;
        v19 = "AcceptDataChannel";
        v24 = v12;
        v18 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v17 = "CUMRDPListenerVMBus::AcceptDataChannel: onConnectionCompleted FAIL";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)(unsigned int)v12,
          &unk_180196EB5,
          v13,
          v14,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v19);
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v23) = 2591;
      v18 = "CUMRDPListenerVMBus::AcceptDataChannel open Channel FAILED, already called ReadyForNotification";
      v24 = v9;
      v17 = "AcceptDataChannel";
      v16 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v19 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)(unsigned int)v9,
        &unk_180196F01,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapSz<char> *)&v18);
    }
    v15 = v22;
    CUMRDPListenerVMBus::RemoveDataChannelContext(
      (CUMRDPListenerVMBus *)this,
      (struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *)&v21);
    (*((void (__fastcall **)(__int64, _QWORD))this + 57))(v15, 0);
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v23) = 2582;
    v16 = "AcceptDataChannel";
    v24 = -2147418113;
    v17 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v18 = "CUMRDPListenerVMBus::AcceptDataChannel: DataChannel Context could not be found";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v6,
      &unk_180196EB5,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v23,
      (const struct _tlgWrapSz<char> *)&v16);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v20);
}

// ==================== 0x18003d654: CUMRDPListenerVMBus::CloseControlChannel(int) ====================
void __fastcall CUMRDPListenerVMBus::CloseControlChannel(CUMRDPListenerVMBus *this, BOOL a2)
{
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  signed int v8; // eax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  BOOL OverlappedResult; // ebx
  signed int LastError; // eax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  signed int v17; // eax
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  const char *NumberOfBytesTransferred; // [rsp+60h] [rbp+30h] BYREF
  const char *v22; // [rsp+70h] [rbp+40h] BYREF
  const char *v23; // [rsp+78h] [rbp+48h] BYREF

  v22 = (char *)this + 96;
  v4 = -1;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  if ( (unsigned int)CallbackContext > 4 )
  {
    NumberOfBytesTransferred = "CUMRDPListenerVMBus:: Closing control Channel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_180196F55,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&NumberOfBytesTransferred);
  }
  if ( *((_QWORD *)this + 64) != -1 )
  {
    v4 = *((_QWORD *)this + 64);
    *((_QWORD *)this + 64) = -1;
    *((_DWORD *)this + 131) = 1;
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v22);
  if ( v4 != -1 )
  {
    if ( CancelIoEx((HANDLE)v4, (LPOVERLAPPED)((char *)this + 528)) || GetLastError() != 1168 )
    {
      LODWORD(NumberOfBytesTransferred) = 0;
      OverlappedResult = GetOverlappedResult(
                           (HANDLE)v4,
                           (LPOVERLAPPED)((char *)this + 528),
                           (LPDWORD)&NumberOfBytesTransferred,
                           a2);
      LastError = GetLastError();
      if ( !OverlappedResult && (unsigned int)CallbackContext > 3 )
      {
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v22) = LastError;
        v23 = "CUMRDPListenerVMBus::CloseControlChannel: GetOverlappedResult on CancelIoEx for ControlPipe FAILED.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v14,
          &unk_180196F7D,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v22);
      }
    }
    else if ( (unsigned int)CallbackContext > 3 )
    {
      v8 = GetLastError();
      if ( v8 > 0 )
        v8 = (unsigned __int16)v8 | 0x80070000;
      LODWORD(NumberOfBytesTransferred) = v8;
      v22 = "CUMRDPListenerVMBus::CloseControlChannel: Could not unbind callbacks on ControlPipe.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v9,
        &unk_180196F7D,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&NumberOfBytesTransferred);
    }
    if ( !CloseHandle((HANDLE)v4) && (unsigned int)CallbackContext > 3 )
    {
      v17 = GetLastError();
      if ( v17 > 0 )
        v17 = (unsigned __int16)v17 | 0x80070000;
      LODWORD(NumberOfBytesTransferred) = v17;
      v22 = "CUMRDPListenerVMBus::ResetControlChannel: Could not CloseHandle: m_ControlPipe.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v18,
        &unk_180196F7D,
        v19,
        v20,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&NumberOfBytesTransferred);
    }
  }
}

// ==================== 0x18003d980: CUMRDPListenerVMBus::ControlChannelCallBack(void *,_VMBUS_PIPE_CHANNEL_INFO *,_VMBUS_PIPE_CHANNEL_NOTIFICATION_TYPE) ====================
static void __fastcall CUMRDPListenerVMBus::ControlChannelCallBack(
        CUMRDPListenerVMBus *a1,
        struct _VMBUS_PIPE_CHANNEL_INFO *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const char *v4; // [rsp+50h] [rbp-28h] BYREF
  const char *v5; // [rsp+58h] [rbp-20h] BYREF
  const char *v6; // [rsp+60h] [rbp-18h] BYREF
  int v7; // [rsp+80h] [rbp+8h] BYREF
  int v8; // [rsp+98h] [rbp+20h] BYREF

  if ( a1 != nullptr )
  {
    CUMRDPListenerVMBus::AcceptControlChannel(a1, a2);
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v7 = 2371;
    v4 = "ControlChannelCallBack";
    v8 = -2147418113;
    v5 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v6 = "CUMRDPListenerVMBus::ControlChannelCallBack: User context is NULL";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      nullptr,
      &unk_180196EB5,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v6,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapSz<char> *)&v5,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<char> *)&v4);
  }
}

// ==================== 0x18003da28: CUMRDPListenerVMBus::ControlIoCompletion(ulong,ulong,void *) ====================
void __fastcall CUMRDPListenerVMBus::ControlIoCompletion(
        CUMRDPListenerVMBus *this,
        unsigned int a2,
        const _GUID *a3,
        _GUID *a4)
{
  int v5; // r14d
  bool v8; // zf
  CTSCriticalSection *v9; // rbx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  const char *v13; // rax
  int v14; // esi
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  const char *v20; // rax
  __int128 *v21; // rsi
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  __int64 v25; // rbx
  char *v26; // rax
  char *v27; // rbx
  __int128 v28; // xmm0
  __int64 v29; // rax
  __int64 v30; // r14
  __int128 v31; // xmm0
  __int64 v32; // r8
  void (__fastcall *v33)(char *, _OWORD *); // rax
  const char *v34; // [rsp+50h] [rbp-B0h] BYREF
  const char *v35; // [rsp+58h] [rbp-A8h] BYREF
  const char *v36; // [rsp+60h] [rbp-A0h] BYREF
  const char *v37; // [rsp+68h] [rbp-98h] BYREF
  const char *v38; // [rsp+70h] [rbp-90h] BYREF
  CTSCriticalSection *v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  __int128 v43; // [rsp+98h] [rbp-68h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-58h]
  _QWORD v45[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+CCh] [rbp-34h]
  int v48; // [rsp+D0h] [rbp-30h]
  _OWORD v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v50; // [rsp+100h] [rbp+0h] BYREF

  v42 = 0;
  v41 = 0;
  v40 = 0;
  v5 = (int)a3;
  v45[1] = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v8 = *((_DWORD *)this + 31) == 0;
  v50 = (__m128i)SYNTHRDP_DATA_CLASS_ID;
  v45[0] = &CTSSimpleComPtrArray<IUMRDPConnection>::`vftable';
  if ( !v8 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v34 = "CUMRDPListenerVMBus::ControlIoCompletion: VmBus listener has already terminated.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        this,
        &unk_180196FEF,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v34);
    }
    goto LABEL_36;
  }
  v9 = (CUMRDPListenerVMBus *)((char *)this + 96);
  v34 = (char *)this + 96;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  if ( *((_DWORD *)this + 60) == 0 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v13 = "CUMRDPListenerVMBus::ControlIoCompletion: VmBus listener has already stopped.";
LABEL_10:
      v35 = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v10,
        &unk_180196FEF,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&v35);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  if ( *((_DWORD *)this + 131) != 0 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v13 = "CUMRDPListenerVMBus::ControlIoCompletion: Control pipe shutting down";
      goto LABEL_10;
    }
LABEL_11:
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v34);
    goto LABEL_36;
  }
  v14 = CUMRDPListenerVMBus::ProcessIoCompletionResponse(this, a2, (_OVERLAPPED *)a4);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v34);
  if ( v14 >= 0 )
  {
    v39 = v9;
    CTSCriticalSection::Lock(v9);
    if ( *((_DWORD *)this + 144) == 3 )
    {
      if ( v5 != 24 )
      {
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_35;
        LODWORD(v34) = 2961;
        v20 = "Vmbus Protocol error. Message size is not equal to size of SYNTHRDP_CREATE_SESSION structure.";
        goto LABEL_19;
      }
      if ( (unsigned int)CallbackContext > 4 )
      {
        v36 = "CUMRDPListenerVMBus: Creating callback function for the new data channel";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v17,
          &unk_180196F55,
          v18,
          v19,
          (const struct _tlgWrapSz<char> *)&v36);
      }
      v21 = (__int128 *)((char *)this + 584);
      v43 = 0;
      v44 = 0;
      if ( (unsigned int)CUMRDPListenerVMBus::FindDataChannelContext(
                           this,
                           (_GUID *)((char *)this + 584),
                           (struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *)&v43) != 0 )
      {
        if ( (unsigned int)CallbackContext > 3 )
        {
          v36 = "Data Channel for this session already registered, skipping re-registration";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v22,
            &unk_180196FEF,
            v23,
            v24,
            (const struct _tlgWrapSz<char> *)&v36);
        }
        v25 = v44;
        CUMRDPListenerVMBus::RemoveDataChannelContext(this, (struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *)&v43);
        (*((void (__fastcall **)(__int64, _QWORD))this + 57))(v25, 0);
      }
      v26 = (char *)operator new(0x18u);
      v27 = v26;
      if ( v26 != nullptr )
      {
        v28 = *v21;
        *(_QWORD *)v26 = this;
        *(__int128 *)(v26 + 8) = v28;
        v29 = (*((__int64 (__fastcall **)(__m128i *, char *, __int64, void (__fastcall *)(void *, struct _VMBUS_PIPE_CHANNEL_INFO *, enum _VMBUS_PIPE_CHANNEL_NOTIFICATION_TYPE), char *))this
               + 56))(
                &v50,
                (char *)this + 584,
                1,
                CUMRDPListenerVMBus::DataChannelCallBack,
                v26);
        v30 = v29;
        if ( v29 != 0 )
        {
          v31 = *v21;
          *(_QWORD *)&v44 = v29;
          v32 = *((_QWORD *)this + 60);
          v49[0] = v31;
          *((_QWORD *)&v44 + 1) = v27;
          v33 = *(void (__fastcall **)(char *, _OWORD *))(v32 + 8);
          v49[1] = v44;
          v33((char *)this + 480, v49);
          (*((void (__fastcall **)(__int64, __int64))this + 58))(v30, 1);
        }
        goto LABEL_35;
      }
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v34) = 2986;
        v20 = "Cannot allocate memory for user context";
        LODWORD(v35) = -2147024882;
        goto LABEL_20;
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v34) = 2954;
      v20 = "Vmbus Protocol error. Message type is not SynthRdpCreateSession.";
LABEL_19:
      LODWORD(v35) = -2147467259;
LABEL_20:
      v37 = v20;
      v36 = "ControlIoCompletion";
      v38 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
        &unk_180196EB5,
        v18,
        v19,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v36);
    }
LABEL_35:
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v39);
    CUMRDPListenerVMBus::StartControlReceive(this);
    goto LABEL_36;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v35) = 2941;
    v36 = "CUMRDPListenerVMBus::ControlIoCompletion: Process IOCompletionResponse Failed";
    v37 = "ControlIoCompletion";
    v38 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    LODWORD(v34) = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
      &unk_180196EB5,
      v15,
      v16,
      (const struct _tlgWrapSz<char> *)&v36,
      (const struct _tlgWrapperByVal<4> *)&v34,
      (const struct _tlgWrapSz<char> *)&v38,
      (const struct _tlgWrapperByVal<4> *)&v35,
      (const struct _tlgWrapSz<char> *)&v37);
  }
  CUMRDPListenerVMBus::ResetControlChannel(this);
LABEL_36:
  CTSSimpleComPtrArray<IUMRDPConnection>::~CTSSimpleComPtrArray<IUMRDPConnection>((CTSSimpleComPtrArray<struct IUMRDPConnection> *)v45);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v40);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v41);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v42);
}

// ==================== 0x18003f970: CUMRDPListenerVMBus::DataChannelCallBack(void *,_VMBUS_PIPE_CHANNEL_INFO *,_VMBUS_PIPE_CHANNEL_NOTIFICATION_TYPE) ====================
static void __fastcall CUMRDPListenerVMBus::DataChannelCallBack(
        char *a1,
        struct _VMBUS_PIPE_CHANNEL_INFO *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgWrapSz<char> *v4; // rax
  const struct _tlgWrapSz<char> *v5; // [rsp+40h] [rbp-30h]
  const char *v6; // [rsp+50h] [rbp-20h] BYREF
  const char *v7; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v8[2]; // [rsp+60h] [rbp-10h] BYREF
  int v9; // [rsp+80h] [rbp+10h] BYREF
  int v10; // [rsp+98h] [rbp+28h] BYREF

  if ( a1 == nullptr )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      return;
    v9 = 2527;
    v6 = "DataChannelCallBack";
    v7 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v8[0] = "CUMRDPListenerVMBus::DataChannelCallBack: User context is NULL";
    v5 = (const struct _tlgWrapSz<char> *)&v6;
    v4 = (const struct _tlgWrapSz<char> *)v8;
    goto LABEL_4;
  }
  if ( *(_QWORD *)a1 != 0 )
  {
    CUMRDPListenerVMBus::AcceptDataChannel(*(_GUID **)a1, a2, (_GUID *)(a1 + 8));
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v9 = 2537;
    v8[0] = "DataChannelCallBack";
    v7 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v6 = "CUMRDPListenerVMBus::DataChannelCallBack: Context Parent is NULL";
    v5 = (const struct _tlgWrapSz<char> *)v8;
    v4 = (const struct _tlgWrapSz<char> *)&v6;
LABEL_4:
    v10 = -2147418113;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_180196EB5,
      a3,
      a4,
      v4,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<char> *)&v7,
      (const struct _tlgWrapperByVal<4> *)&v9,
      v5);
  }
}

// ==================== 0x180040844: CUMRDPListenerVMBus::FindDataChannelContext(_GUID *,CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *) ====================
__int64 __fastcall CUMRDPListenerVMBus::FindDataChannelContext(
        CUMRDPListenerVMBus *this,
        _GUID *a2,
        struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *a3)
{
  char *v3; // r14
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int128 v8; // xmm1
  char *v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h]

  v3 = (char *)this + 480;
  v10 = (char *)this + 96;
  v11 = 0;
  v12 = 0;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 64LL))(v3);
  v6 = 0;
  while ( (*(unsigned int (__fastcall **)(char *, __int128 *))(*(_QWORD *)v3 + 72LL))(v3, &v11) != 0 )
  {
    v7 = v11 - *(_QWORD *)&a2->Data1;
    if ( (_QWORD)v11 == *(_QWORD *)&a2->Data1 )
      v7 = *((_QWORD *)&v11 + 1) - *(_QWORD *)a2->Data4;
    if ( v7 == 0 )
    {
      v6 = 1;
      v8 = v12;
      *(_OWORD *)a3 = v11;
      *((_OWORD *)a3 + 1) = v8;
      goto LABEL_8;
    }
  }
  *((_QWORD *)a3 + 2) = 0;
  *((_QWORD *)a3 + 3) = 0;
LABEL_8:
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v10);
  return v6;
}

// ==================== 0x180045af0: CUMRDPListenerVMBus::OnConnectionClosed(IUnknown *) ====================
// attributes: thunk
void __fastcall CUMRDPListenerVMBus::OnConnectionClosed(CUMRDPListenerVMBus *this, IUnknown *a2)
{
  CUMRDPListenerBase::RemoveConnection(this, a2);
}

// ==================== 0x180046550: CUMRDPListenerVMBus::OnConnectionCompleted(void *) ====================
__int64 __fastcall CUMRDPListenerVMBus::OnConnectionCompleted(CUMRDPListenerVMBus *this, HANDLE hObject)
{
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  HRESULT v8; // eax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v12; // r14d
  const _GUID *v13; // r9
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const char **v17; // rax
  const char *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  void *v24; // rcx
  struct _tlgWrapSz<char> *v26; // [rsp+30h] [rbp-D0h]
  struct _tlgWrapSz<char> *v27; // [rsp+30h] [rbp-D0h]
  struct _tlgWrapSz<char> *Data4; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapSz<char> *v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+80h] [rbp-80h] BYREF
  int v32; // [rsp+84h] [rbp-7Ch] BYREF
  const char *v33; // [rsp+88h] [rbp-78h] BYREF
  _GUID v34; // [rsp+90h] [rbp-70h] BYREF
  const char *v35; // [rsp+A0h] [rbp-60h] BYREF
  void *v36; // [rsp+A8h] [rbp-58h] BYREF
  const char *v37; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-48h] BYREF
  const char *v39; // [rsp+C0h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+C8h] [rbp-38h] BYREF
  GUID pguid; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD v42[3]; // [rsp+F0h] [rbp-10h] BYREF
  char v43; // [rsp+FFh] [rbp-1h]
  char v44; // [rsp+107h] [rbp+7h]
  char v45; // [rsp+10Fh] [rbp+Fh]
  int v46; // [rsp+F70h] [rbp+E70h]
  int v47; // [rsp+F78h] [rbp+E78h]
  __m128i v48; // [rsp+F88h] [rbp+E88h]

  v4 = 0;
  v36 = nullptr;
  v38 = 0;
  memset_0(v42, 0, 0xEB8u);
  v33 = (char *)this + 96;
  pguid = 0;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  if ( (*(unsigned int (__fastcall **)(CUMRDPListenerVMBus *))(*(_QWORD *)this + 80LL))(this) == 0
    && *((_QWORD *)this + 10) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v38);
    v4 = *((_QWORD *)this + 10);
    v38 = v4;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v38);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v33);
  if ( (unsigned int)CallbackContext > 4 )
  {
    v33 = "CUMRDPListenerVMBus: OnConnectionCompleted";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_180196F55,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v33);
  }
  v8 = CoCreateGuid(&pguid);
  v12 = v8;
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v31 = 3371;
      v33 = "Failed to generate a connection GUID";
      v32 = v8;
      *(_QWORD *)&v34.Data1 = "OnConnectionCompleted";
      *(_QWORD *)v34.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v35 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v9,
        &unk_180196F01,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapSz<char> *)v34.Data4,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapSz<char> *)&v33);
    }
    goto LABEL_21;
  }
  v34.Data1 = 0u;
  v34.Data2 = 0u;
  v34.Data3 = 0u;
  CAutoSetThreadActivityId::CAutoSetThreadActivityId(&ActivityId, &pguid);
  v12 = CUMRDPListenerBase::CreateChildPlatformContext((IUnknown **)this, &pguid, &v34, v13);
  if ( v12 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v32 = 3381;
      v35 = "Failed to initialize the child platform context";
      *(_QWORD *)v34.Data4 = "OnConnectionCompleted";
      v33 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v37 = "Error HResult failed";
      v29 = (struct _tlgWrapSz<char> *)&v35;
      Data4 = (struct _tlgWrapSz<char> *)v34.Data4;
      v26 = (struct _tlgWrapSz<char> *)&v33;
      v17 = &v37;
LABEL_19:
      v31 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v14,
        &unk_180196F01,
        v15,
        v16,
        (const struct _tlgWrapSz<char> *)v17,
        (const struct _tlgWrapperByVal<4> *)&v31,
        v26,
        (const struct _tlgWrapperByVal<4> *)&v32,
        Data4,
        v29);
    }
LABEL_20:
    EventActivityIdControl(2u, &ActivityId);
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v34);
LABEL_21:
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    goto LABEL_31;
  }
  v12 = __RDPAPIDLL__CreateInstance(*(IUnknown **)&v34.Data1, &CLSID_UMRDPConnection, &IID_IUMRDPConnection, &v36);
  if ( v12 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_20;
    v18 = "Failed to create the UMRDP connection object";
    v32 = 3387;
LABEL_18:
    v37 = v18;
    v35 = "OnConnectionCompleted";
    *(_QWORD *)v34.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v33 = "Error HResult failed";
    v29 = (struct _tlgWrapSz<char> *)&v37;
    Data4 = (struct _tlgWrapSz<char> *)&v35;
    v26 = (struct _tlgWrapSz<char> *)v34.Data4;
    v17 = &v33;
    goto LABEL_19;
  }
  v30 = *((_QWORD *)this + 31);
  v27 = *((struct _tlgWrapSz<char> **)this + 25);
  v42[0] = 1;
  v44 = 1;
  v43 = 1;
  v46 = 1;
  v47 = -1;
  v19 = *((_QWORD *)this + 11);
  v48 = (__m128i)pguid;
  v45 = 2;
  v12 = (*(__int64 (__fastcall **)(void *, CUMRDPListenerVMBus *, __int64, _QWORD, HANDLE, __int64, struct _tlgWrapSz<char> *, _QWORD, int, _DWORD *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v36 + 24LL))(
          v36,
          this,
          v19,
          0,
          hObject,
          v4,
          v27,
          0,
          -1,
          v42,
          v30,
          0,
          0,
          0);
  if ( v12 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_20;
    v18 = "Failed to initialize connection";
    v32 = 3412;
    goto LABEL_18;
  }
  v33 = (char *)this + 96;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  if ( *((_DWORD *)this + 60) == 0 || (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v36 + 48LL))(v36) != 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 32LL))(v36);
    v12 = -2147467260;
  }
  else
  {
    v20 = (*(__int64 (__fastcall **)(char *, void *))(*((_QWORD *)this + 26) + 8LL))((char *)this + 208, v36);
    v12 = v20;
    if ( v20 >= 0 )
    {
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v33);
      EventActivityIdControl(2u, &ActivityId);
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v34);
      goto LABEL_32;
    }
    if ( (unsigned int)CallbackContext > 2 )
    {
      v32 = 3426;
      v37 = "Failed to add the element to the list";
      v31 = v20;
      v35 = "OnConnectionCompleted";
      *(_QWORD *)v34.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v39 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v21,
        &unk_180196F01,
        v22,
        v23,
        (const struct _tlgWrapSz<char> *)&v39,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)v34.Data4,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapSz<char> *)&v37);
    }
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v33);
  EventActivityIdControl(2u, &ActivityId);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v34);
LABEL_31:
  (*(void (__fastcall **)(CUMRDPListenerVMBus *, _QWORD))(*(_QWORD *)this + 104LL))(this, (unsigned int)v12);
LABEL_32:
  v24 = v36;
  if ( v36 != nullptr )
  {
    v36 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v38);
  return (unsigned int)v12;
}

// ==================== 0x18004c57c: CUMRDPListenerVMBus::ProcessIoCompletionResponse(ulong,_OVERLAPPED *) ====================
__int64 __fastcall CUMRDPListenerVMBus::ProcessIoCompletionResponse(
        CUMRDPListenerVMBus *this,
        int a2,
        _OVERLAPPED *a3,
        const _GUID *a4)
{
  void *v5; // rcx
  signed int LastError; // ebx
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  const char *v10; // [rsp+50h] [rbp-20h] BYREF
  const char *v11; // [rsp+58h] [rbp-18h] BYREF
  const char *v12; // [rsp+60h] [rbp-10h] BYREF
  const char *v13; // [rsp+68h] [rbp-8h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+80h] [rbp+10h] BYREF
  int v15; // [rsp+98h] [rbp+28h] BYREF

  if ( *((_DWORD *)this + 131) == 0 )
  {
    if ( a2 == 0 )
      return 0;
    v5 = *((void **)this + 64);
    NumberOfBytesTransferred = 0;
    LOWORD(LastError) = 87;
    if ( GetOverlappedResult(v5, a3, &NumberOfBytesTransferred, false) )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v15 = 2806;
        v12 = "ProcessIoCompletionResponse";
        LODWORD(v10) = -2147467259;
        v11 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v13 = "GetOverlappedResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_180196EB5,
          v8,
          v9,
          (const struct _tlgWrapSz<char> *)&v13,
          (const struct _tlgWrapperByVal<4> *)&v10,
          (const struct _tlgWrapSz<char> *)&v11,
          (const struct _tlgWrapperByVal<4> *)&v15,
          (const struct _tlgWrapSz<char> *)&v12);
      }
    }
    else
    {
      LastError = GetLastError();
      if ( LastError <= 0 )
        return (unsigned int)LastError;
    }
    return (unsigned __int16)LastError | 0x80070000;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    NumberOfBytesTransferred = 2777;
    v10 = "ProcessIoCompletionResponse";
    v15 = -2147467259;
    v11 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v12 = "CUMRDPListenerVMBus::ProcessIoCompletionResponse: Control pipe is shutting down";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      this,
      &unk_180196EB5,
      (const _GUID *)a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&NumberOfBytesTransferred,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  return 2147500037LL;
}

// ==================== 0x18004d5cc: CUMRDPListenerVMBus::RemoveDataChannelContext(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *) ====================
void __fastcall CUMRDPListenerVMBus::RemoveDataChannelContext(
        CUMRDPListenerVMBus *this,
        struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *a2)
{
  void *v4; // rcx
  __int128 v5; // xmm1
  void (__fastcall *v6)(char *, _OWORD *); // rax
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = (char *)this + 96;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  v4 = *((void **)a2 + 3);
  if ( v4 != nullptr )
    operator delete(v4);
  *((_QWORD *)a2 + 3) = 0;
  v5 = *((_OWORD *)a2 + 1);
  v6 = *(void (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 60) + 16LL);
  v7[0] = *(_OWORD *)a2;
  v7[1] = v5;
  v6((char *)this + 480, v7);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v8);
}

// ==================== 0x18004db60: CUMRDPListenerVMBus::ResetControlChannel(void) ====================
void __fastcall CUMRDPListenerVMBus::ResetControlChannel(CUMRDPListenerVMBus *this)
{
  BOOL v2; // edi
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  unsigned int v6; // eax
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, BOOL); // rax
  const char *v9; // [rsp+40h] [rbp+8h] BYREF
  char *v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 64) != -1;
  CUMRDPListenerVMBus::CloseControlChannel(this, false);
  v10 = (char *)this + 96;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  v6 = (unsigned int)CallbackContext;
  if ( (unsigned int)CallbackContext > 4 )
  {
    v9 = "CUMRDPListenerVMBus::Resetting control Channel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v3,
      &unk_180196F55,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v9);
    v6 = (unsigned int)CallbackContext;
  }
  if ( *((_DWORD *)this + 60) != 0 )
  {
    CUMRDPListenerVMBus::UnRegisterAllDataChannels(this, (CUMRDPListenerVMBus *)((char *)this + 480), 0);
    v7 = *((_QWORD *)this + 59);
    v8 = *((void (__fastcall **)(__int64, BOOL))this + 58);
    *((_DWORD *)this + 131) = 0;
    v8(v7, v2);
  }
  else if ( v6 > 3 )
  {
    v9 = "CUMRDPListenerVMBus::ResetControlChannel: VmBus listener has already stopped.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v3,
      &unk_180196FEF,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v9);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v10);
}

// ==================== 0x18004e850: CUMRDPListenerVMBus::SafeUnRegisterChannel(HVMBUS_PIPE_NOTIFICATION__ * &,int) ====================
void __fastcall CUMRDPListenerVMBus::SafeUnRegisterChannel(
        CUMRDPListenerVMBus *this,
        struct HVMBUS_PIPE_NOTIFICATION__ **a2,
        unsigned int a3)
{
  void (__fastcall *v4)(_QWORD, _QWORD); // rax

  if ( *a2 != nullptr )
  {
    v4 = *((void (__fastcall **)(_QWORD, _QWORD))this + 57);
    if ( v4 != nullptr )
    {
      v4(*a2, a3);
      *a2 = nullptr;
    }
  }
}

// ==================== 0x18004ecec: CUMRDPListenerVMBus::StartControlChannel(void) ====================
__int64 __fastcall CUMRDPListenerVMBus::StartControlChannel(
        CUMRDPListenerVMBus *this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  signed int v4; // ebx
  __int64 v6; // rax
  signed int LastError; // eax
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, __int64); // rax
  int v14; // [rsp+58h] [rbp-9h] BYREF
  const char *v15; // [rsp+60h] [rbp-1h] BYREF
  const char *v16; // [rsp+68h] [rbp+7h] BYREF
  const char *v17; // [rsp+70h] [rbp+Fh] BYREF
  const char *v18; // [rsp+78h] [rbp+17h] BYREF
  const char *v19; // [rsp+80h] [rbp+1Fh] BYREF
  char *v20; // [rsp+88h] [rbp+27h] BYREF
  __m128i v21; // [rsp+90h] [rbp+2Fh] BYREF
  __m128i v22; // [rsp+A0h] [rbp+3Fh] BYREF

  v4 = 0;
  if ( (unsigned int)CallbackContext > 5 )
  {
    v15 = "CUMRDPListenerVMBus::StartControlChannel: Started";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_180197017,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v15);
  }
  v20 = (char *)this + 96;
  v22 = (__m128i)SYNTHRDP_CONTROL_CLASS_ID;
  v21 = (__m128i)SYNTHRDP_CONTROL_INSTANCE_ID;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  CUMRDPListenerVMBus::SafeUnRegisterChannel(this, (struct HVMBUS_PIPE_NOTIFICATION__ **)this + 59, 0);
  v6 = (*((__int64 (__fastcall **)(__m128i *, __m128i *, __int64, void (__fastcall *)(CUMRDPListenerVMBus *, struct _VMBUS_PIPE_CHANNEL_INFO *, const _GUID *, const _GUID *), CUMRDPListenerVMBus *))this
        + 56))(
         &v22,
         &v21,
         1,
         CUMRDPListenerVMBus::ControlChannelCallBack,
         this);
  *((_QWORD *)this + 59) = v6;
  if ( v6 != 0 )
    goto LABEL_9;
  *((_DWORD *)this + 60) = 0;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_9:
    *((_DWORD *)this + 131) = 0;
    v11 = *((_QWORD *)this + 59);
    v12 = *((void (__fastcall **)(__int64, __int64))this + 58);
    *((_DWORD *)this + 60) = 1;
    v12(v11, 1);
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v14 = 2662;
    v16 = "Failed in Register to VmBus for control channel notification.";
    LODWORD(v15) = v4;
    v17 = "StartControlChannel";
    v18 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v19 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v8,
      &unk_180196F01,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapSz<char> *)&v16);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v20);
  return (unsigned int)v4;
}

// ==================== 0x18004eebc: CUMRDPListenerVMBus::StartControlReceive(void) ====================
__int64 __fastcall CUMRDPListenerVMBus::StartControlReceive(CUMRDPListenerVMBus *this)
{
  signed int v2; // edi
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  const char **v6; // rax
  unsigned int v7; // eax
  BOOL File; // ebx
  signed int LastError; // eax
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  struct _tlgWrapSz<char> *v16; // [rsp+30h] [rbp-48h]
  const char *v17; // [rsp+50h] [rbp-28h] BYREF
  const char *v18; // [rsp+58h] [rbp-20h] BYREF
  const char *v19; // [rsp+60h] [rbp-18h] BYREF
  const char *v20; // [rsp+A0h] [rbp+28h] BYREF
  int v21; // [rsp+A8h] [rbp+30h] BYREF
  char *v22; // [rsp+B0h] [rbp+38h] BYREF
  const char *v23; // [rsp+B8h] [rbp+40h] BYREF

  v2 = 0;
  v22 = (char *)this + 96;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 96));
  if ( *((_DWORD *)this + 131) != 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v20) = 2705;
      v23 = "StartControlReceive";
      v17 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v18 = "CUMRDPListenerVMBus::StartControlReceive: Control pipe is shutting down";
      v16 = (struct _tlgWrapSz<char> *)&v17;
      v6 = &v18;
LABEL_9:
      v21 = -2147467259;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v3,
        &unk_180196EB5,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)v6,
        (const struct _tlgWrapperByVal<4> *)&v21,
        v16,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v23);
      goto LABEL_10;
    }
    goto LABEL_10;
  }
  v7 = (unsigned int)CallbackContext;
  if ( (unsigned int)CallbackContext > 5 )
  {
    v20 = "CUMRDPListenerVMBus::StartControlReceive: Started";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v3,
      &unk_180197017,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v20);
    v7 = (unsigned int)CallbackContext;
  }
  if ( *((_DWORD *)this + 60) == 0 )
  {
    if ( v7 > 2 )
    {
      LODWORD(v20) = 2713;
      v23 = "StartControlReceive";
      v18 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v17 = "CUMRDPListenerVMBus::StartControlReceive: VmBus listener has already stopped.";
      v16 = (struct _tlgWrapSz<char> *)&v18;
      v6 = &v17;
      goto LABEL_9;
    }
LABEL_10:
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v22);
    return 2147500037LL;
  }
  *((_OWORD *)this + 33) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_QWORD *)this + 70) = this;
  *((_OWORD *)this + 36) = 0;
  *((_QWORD *)this + 74) = 0;
  File = ReadFile(
           *((HANDLE *)this + 64),
           (char *)this + 576,
           0x18u,
           (LPDWORD)this + 142,
           (LPOVERLAPPED)((char *)this + 528));
  LastError = GetLastError();
  if ( !File && LastError != 997 )
  {
    v2 = LastError > 0 ? (unsigned __int16)LastError | 0x80070000 : LastError;
    if ( v2 < 0 && (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v20) = 2734;
      v23 = "Failed in ReadFile from VmBus control channel.";
      v21 = v2;
      v18 = "StartControlReceive";
      v17 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v19 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        &unk_180196F01,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v23);
    }
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v22);
  if ( v2 < 0 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v20 = "CUMRDPListenerVMBus::StartControlReceive: Resetting control channel because of failure";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&v20,
        &unk_180196FEF,
        v14,
        v15,
        (const struct _tlgWrapSz<char> *)&v20);
    }
    CUMRDPListenerVMBus::ResetControlChannel(this);
  }
  return (unsigned int)v2;
}

// ==================== 0x1800513c0: CUMRDPListenerVMBus::StartListen(IWRdsProtocolListenerCallback *) ====================
__int64 __fastcall CUMRDPListenerVMBus::StartListen(HMODULE *this, IWRdsProtocolListenerCallback *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  int started; // ebx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const char **v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  HMODULE LibraryW; // rax
  HMODULE *v11; // r14
  signed int v12; // eax
  FARPROC ProcAddress; // rax
  HMODULE *v14; // rsi
  signed int LastError; // eax
  FARPROC v16; // rax
  HMODULE *v17; // r14
  signed int v18; // eax
  FARPROC v19; // rax
  signed int v20; // eax
  FARPROC v21; // rax
  __int64 v22; // rdx
  signed int v23; // eax
  struct _tlgWrapSz<char> *v25; // [rsp+30h] [rbp-29h]
  struct _tlgWrapSz<char> *v26; // [rsp+40h] [rbp-19h]
  struct _tlgWrapSz<char> *v27; // [rsp+48h] [rbp-11h]
  const char *v28; // [rsp+50h] [rbp-9h] BYREF
  const char *v29; // [rsp+58h] [rbp-1h] BYREF
  const char *v30; // [rsp+60h] [rbp+7h] BYREF
  const char *v31; // [rsp+68h] [rbp+Fh] BYREF
  char *v32; // [rsp+70h] [rbp+17h] BYREF
  VARIANTARG pvarg; // [rsp+78h] [rbp+1Fh] BYREF
  int v34; // [rsp+C0h] [rbp+67h] BYREF
  int v35; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v36; // [rsp+D8h] [rbp+7Fh] BYREF

  v36 = 0;
  v32 = (char *)(this + 11);
  memset(&pvarg, 0, sizeof(pvarg));
  CTSCriticalSection::Lock((CTSCriticalSection *)(this + 11));
  started = CUMRDPListenerBase::StartListen((CUMRDPListenerBase *)this, a2);
  if ( started < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_42;
    v34 = 2268;
    v28 = "Failed to start listener.";
    v29 = "StartListen";
    v30 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v31 = "Error HResult failed";
    v27 = (struct _tlgWrapSz<char> *)&v28;
    v26 = (struct _tlgWrapSz<char> *)&v29;
    v25 = (struct _tlgWrapSz<char> *)&v30;
    v8 = &v31;
    goto LABEL_4;
  }
  VariantInit(&pvarg);
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*(this + 13);
  pvarg.vt = 11;
  pvarg.iVal = -1;
  started = (**v9)(v9, &IID_IRDPENCPlatformContext, &v36);
  if ( started < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v34 = 2275;
      v31 = "Failed to QI for IRDPENCPlatformContext";
      v30 = "StartListen";
      v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v28 = "Error HResult failed";
      v27 = (struct _tlgWrapSz<char> *)&v31;
      v26 = (struct _tlgWrapSz<char> *)&v30;
      v25 = (struct _tlgWrapSz<char> *)&v29;
      v8 = &v28;
LABEL_4:
      v35 = started;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v4,
        &unk_180196F01,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)v8,
        (const struct _tlgWrapperByVal<4> *)&v35,
        v25,
        (const struct _tlgWrapperByVal<4> *)&v34,
        v26,
        v27);
      goto LABEL_42;
    }
    goto LABEL_42;
  }
  (*(void (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v36 + 56LL))(
    v36,
    L"ExternalSSLEncryption",
    &pvarg);
  VariantClear(&pvarg);
  LibraryW = LoadLibraryW(L"vmbuspipe.dll");
  *(this + 53) = LibraryW;
  v11 = this + 53;
  if ( LibraryW != nullptr )
  {
LABEL_15:
    ProcAddress = GetProcAddress(*(this + 53), "VmbusPipeClientOpenChannel");
    *(this + 54) = (HMODULE)ProcAddress;
    v14 = v11;
    if ( ProcAddress == nullptr )
    {
      LastError = GetLastError();
      started = LastError;
      if ( LastError > 0 )
        started = (unsigned __int16)LastError | 0x80070000;
      if ( started < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          v34 = 2292;
          v31 = "Failed to get proc address for VmbusPipeClientOpenChannel";
          v30 = "StartListen";
          v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v28 = "Error HResult failed";
          v27 = (struct _tlgWrapSz<char> *)&v31;
          v26 = (struct _tlgWrapSz<char> *)&v30;
          v25 = (struct _tlgWrapSz<char> *)&v29;
          v8 = &v28;
          goto LABEL_4;
        }
        goto LABEL_42;
      }
      v14 = this + 53;
    }
    v16 = GetProcAddress(*v11, "VmbusPipeClientRegisterChannelNotification");
    *(this + 55) = (HMODULE)v16;
    v17 = v14;
    if ( v16 == nullptr )
    {
      v18 = GetLastError();
      started = v18;
      if ( v18 > 0 )
        started = (unsigned __int16)v18 | 0x80070000;
      if ( started < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          v34 = 2300;
          v31 = "Failed to get proc address for VmbusPipeClientRegisterChannelNotification";
          v30 = "StartListen";
          v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v28 = "Error HResult failed";
          v27 = (struct _tlgWrapSz<char> *)&v31;
          v26 = (struct _tlgWrapSz<char> *)&v30;
          v25 = (struct _tlgWrapSz<char> *)&v29;
          v8 = &v28;
          goto LABEL_4;
        }
        goto LABEL_42;
      }
      v17 = this + 53;
    }
    v19 = GetProcAddress(*v14, "VmbusPipeClientUnregisterChannelNotification");
    *(this + 56) = (HMODULE)v19;
    if ( v19 != nullptr )
      goto LABEL_35;
    v20 = GetLastError();
    started = v20;
    if ( v20 > 0 )
      started = (unsigned __int16)v20 | 0x80070000;
    if ( started >= 0 )
    {
LABEL_35:
      v21 = GetProcAddress(*v17, "VmbusPipeClientReadyForChannelNotification");
      *(this + 57) = (HMODULE)v21;
      if ( v21 != nullptr )
        goto LABEL_41;
      v23 = GetLastError();
      started = v23;
      if ( v23 > 0 )
        started = (unsigned __int16)v23 | 0x80070000;
      if ( started >= 0 )
      {
LABEL_41:
        started = CUMRDPListenerVMBus::StartControlChannel((CUMRDPListenerVMBus *)(this - 1), v22, v6, v7);
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        v34 = 2318;
        v31 = "Failed to get proc address for VmbusPipeClientReadyForChannelNotification";
        v30 = "StartListen";
        v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v28 = "Error HResult failed";
        v27 = (struct _tlgWrapSz<char> *)&v31;
        v26 = (struct _tlgWrapSz<char> *)&v30;
        v25 = (struct _tlgWrapSz<char> *)&v29;
        v8 = &v28;
        goto LABEL_4;
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      v34 = 2309;
      v31 = "Failed to get proc address for VmbusPipeClientUnregisterChannelNotification";
      v30 = "StartListen";
      v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v28 = "Error HResult failed";
      v27 = (struct _tlgWrapSz<char> *)&v31;
      v26 = (struct _tlgWrapSz<char> *)&v30;
      v25 = (struct _tlgWrapSz<char> *)&v29;
      v8 = &v28;
      goto LABEL_4;
    }
    goto LABEL_42;
  }
  v12 = GetLastError();
  started = v12;
  if ( v12 > 0 )
    started = (unsigned __int16)v12 | 0x80070000;
  if ( started >= 0 )
  {
    v11 = this + 53;
    goto LABEL_15;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v34 = 2284;
    v31 = "Failed to load vmbus pipe library.";
    v30 = "StartListen";
    v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v28 = "Error HResult failed";
    v27 = (struct _tlgWrapSz<char> *)&v31;
    v26 = (struct _tlgWrapSz<char> *)&v30;
    v25 = (struct _tlgWrapSz<char> *)&v29;
    v8 = &v28;
    goto LABEL_4;
  }
LABEL_42:
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v32);
  if ( started < 0 )
    (*((void (__fastcall **)(HMODULE *))*this + 5))(this);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v36);
  return (unsigned int)started;
}

// ==================== 0x180051c20: CUMRDPListenerVMBus::StaticControlIoCompletion(ulong,ulong,void *) ====================
void __fastcall CUMRDPListenerVMBus::StaticControlIoCompletion(
        const struct _tlgProvider_t *dwErrorCode,
        DWORD dwNumberOfBytesTransfered,
        _GUID *lpOverlapped,
        const _GUID *a4)
{
  const char *v4; // [rsp+50h] [rbp-20h] BYREF
  const char *v5; // [rsp+58h] [rbp-18h] BYREF
  const char *v6; // [rsp+60h] [rbp-10h] BYREF
  int v7; // [rsp+80h] [rbp+10h] BYREF
  const char *v8; // [rsp+98h] [rbp+28h] BYREF

  if ( (_DWORD)dwErrorCode == -1073741536 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v8 = "CUMRDPListenerVMBus::StaticControlIoCompletion: Cancelling I/O completion";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        dwErrorCode,
        &unk_180196FEF,
        lpOverlapped,
        a4,
        (const struct _tlgWrapSz<char> *)&v8);
    }
  }
  else if ( lpOverlapped != nullptr )
  {
    CUMRDPListenerVMBus::ControlIoCompletion(
      *(CUMRDPListenerVMBus **)&lpOverlapped[2].Data1,
      (unsigned int)dwErrorCode,
      (const _GUID *)dwNumberOfBytesTransfered,
      lpOverlapped);
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v7 = 2866;
    v4 = "StaticControlIoCompletion";
    LODWORD(v8) = -2147418113;
    v5 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v6 = "CUMRDPListenerVMBus::StaticControlIoCompletion: FAIL lpOverlapped is NULL";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      dwErrorCode,
      &unk_180196EB5,
      nullptr,
      a4,
      (const struct _tlgWrapSz<char> *)&v6,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapSz<char> *)&v5,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<char> *)&v4);
  }
}

// ==================== 0x180052590: CUMRDPListenerVMBus::StopListen(void) ====================
__int64 __fastcall CUMRDPListenerVMBus::StopListen(CUMRDPListenerVMBus *this)
{
  CTSCriticalSection *v1; // rbx
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  __int64 v6; // rdx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  int v12; // eax
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  HMODULE v16; // rcx
  signed int LastError; // eax
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  const char *v22; // [rsp+40h] [rbp-39h] BYREF
  const char *v23; // [rsp+48h] [rbp-31h] BYREF
  CTSCriticalSection *v24; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+68h] [rbp-11h]
  int v27; // [rsp+70h] [rbp-9h]
  _QWORD v28[2]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+88h] [rbp+Fh]
  int v30; // [rsp+90h] [rbp+17h]
  char *v31; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int8 *v32; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+F0h] [rbp+77h] BYREF
  const char *v34; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = (CUMRDPListenerVMBus *)((char *)this + 88);
  v33 = 0;
  v25[0] = &CTSSimpleComPtrArray<IUMRDPConnection>::`vftable';
  v32 = nullptr;
  v28[0] = &CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::`vftable';
  v25[1] = 0;
  v26 = 0;
  v27 = 0;
  v28[1] = 0;
  v29 = 0;
  v30 = 0;
  v31 = (char *)this + 88;
  CTSCriticalSection::Lock((CUMRDPListenerVMBus *)((char *)this + 88));
  if ( *((_DWORD *)this + 128) != 0 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v32 = "CUMRDPListenerVMBus::StopListen(): Listener already cleanedup.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v3,
        &unk_180196FEF,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)&v32);
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v31);
  }
  else
  {
    *((_DWORD *)this + 128) = 1;
    CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::CopyAll(
      (CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *)v28,
      (const void **)this + 59);
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 59) + 24LL))((char *)this + 472);
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v31);
    if ( HIDWORD(v29) != 0 )
      CUMRDPListenerVMBus::UnRegisterAllDataChannels(
        (CUMRDPListenerVMBus *)((char *)this - 8),
        (CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *)v28,
        1);
    CUMRDPListenerVMBus::SafeUnRegisterChannel(
      (CUMRDPListenerVMBus *)((char *)this - 8),
      (struct HVMBUS_PIPE_NOTIFICATION__ **)this + 58,
      1u);
    v24 = v1;
    CTSCriticalSection::Lock(v1);
    v9 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13);
    if ( v9 != nullptr && *((_DWORD *)this + 28) != 0 )
    {
      v10 = (**v9)(v9, &IID_IRDPENCPlatformContext, &v33);
      if ( v10 < 0 && (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v31) = v10;
        v34 = "StopListen";
        v22 = "Failed to QI for RDPENC platform context";
        v23 = "HResult failed but continue";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v11,
          &unk_180196FAD,
          v7,
          v8,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v31,
          (const struct _tlgWrapSz<char> *)&v34);
      }
    }
    if ( *((_DWORD *)this + 58) != 0 )
    {
      CTSSimpleComPtrArray<CPipeVC>::ComPtrCopyAll(
        (CTSSimpleComPtrArray<CPipeVC> *)v25,
        (CUMRDPListenerVMBus *)((char *)this + 200));
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200);
    }
    v12 = CUMRDPListenerBase::StopListen(this, v6, v7, v8);
    if ( v12 < 0 && (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v31) = v12;
      v34 = "StopListen";
      v23 = "Failed to stop listener.";
      v22 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v13,
        &unk_180196FAD,
        v14,
        v15,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v34);
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v24);
    if ( HIDWORD(v26) != 0 )
    {
      v27 = 0;
      while ( (unsigned int)CTSSimpleArray<unsigned char *,16>::GetNext(
                              (CTSSimpleArray<unsigned char *, 16> *)v25,
                              &v32) != 0 )
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v32 + 32LL))(v32);
      CTSSimpleComPtrArray<IUMRDPConnection>::RemoveAll((CTSSimpleComPtrArray<struct IUMRDPConnection> *)v25);
    }
    CUMRDPListenerVMBus::CloseControlChannel((CUMRDPListenerVMBus *)((char *)this - 8), true);
    v16 = *((HMODULE *)this + 53);
    *((_QWORD *)this + 54) = 0;
    *((_QWORD *)this + 55) = 0;
    *((_QWORD *)this + 56) = 0;
    *((_QWORD *)this + 57) = 0;
    if ( v16 != nullptr )
    {
      if ( !FreeLibrary(v16) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        if ( (unsigned int)CallbackContext > 3 )
        {
          LODWORD(v31) = LastError;
          v32 = "CUMRDPListenerVMBus::StopListen: Could not close handle m_mVmbPipeModule.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v18,
            &unk_180196F7D,
            v19,
            v20,
            (const struct _tlgWrapSz<char> *)&v32,
            (const struct _tlgWrapperByVal<4> *)&v31);
        }
      }
      *((_QWORD *)this + 53) = 0;
    }
  }
  if ( v33 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 104LL))(v33);
  CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::~CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>((CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *)v28);
  CTSSimpleComPtrArray<IUMRDPConnection>::~CTSSimpleComPtrArray<IUMRDPConnection>((CTSSimpleComPtrArray<struct IUMRDPConnection> *)v25);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v33);
  return 0;
}

// ==================== 0x180052ec0: CUMRDPListenerVMBus::UnRegisterAllDataChannels(CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16> &,int) ====================
void __fastcall CUMRDPListenerVMBus::UnRegisterAllDataChannels(
        CUMRDPListenerVMBus *this,
        CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *a2,
        unsigned int a3)
{
  __int64 v3; // rax
  void (__fastcall *v7)(CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *); // rax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  void *Block[2]; // [rsp+30h] [rbp-38h]

  v3 = *(_QWORD *)a2;
  v8 = 0;
  v7 = *(void (__fastcall **)(CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *))(v3 + 64);
  *(_OWORD *)Block = 0;
  v7(a2);
  while ( (*(unsigned int (__fastcall **)(CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *, __int128 *))(*(_QWORD *)a2 + 72LL))(
            a2,
            &v8) != 0 )
  {
    (*((void (__fastcall **)(void *, _QWORD))this + 57))(Block[0], a3);
    if ( Block[1] != nullptr )
    {
      operator delete(Block[1]);
      Block[1] = nullptr;
    }
  }
  (*(void (__fastcall **)(CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *))(*(_QWORD *)a2 + 24LL))(a2);
}

// ==================== 0x18005318c: CUMRDPListenerVMBus::VmbusListenerOpenChannel(_VMBUS_PIPE_CHANNEL_INFO *,uint,void * *) ====================
__int64 __fastcall CUMRDPListenerVMBus::VmbusListenerOpenChannel(
        _GUID *this,
        struct _VMBUS_PIPE_CHANNEL_INFO *a2,
        int a3,
        _GUID *a4)
{
  _GUID *v5; // r8
  unsigned int v6; // ebx
  const struct _tlgWrapSz<char> *v7; // rax
  void *v8; // rax
  signed int LastError; // eax
  const struct _tlgWrapSz<char> *v11; // [rsp+40h] [rbp-30h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  const char *v13; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+28h] BYREF

  v15 = a3;
  v5 = this;
  if ( a4 != nullptr )
  {
    v8 = (void *)(*((__int64 (__fastcall **)(struct _VMBUS_PIPE_CHANNEL_INFO *, __int64))this + 55))(a2, 0x40000000);
    *(_QWORD *)&a4->Data1 = v8;
    if ( v8 != (void *)-1LL )
      return 0;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v15 = 3545;
      v14[0] = "VmbusListenerOpenChannel";
      v13 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v12 = "CUMRDPListenerVMBus::ControlIoCompletion: m_mVmbusPipeClientOpenChannel failed.";
      v11 = (const struct _tlgWrapSz<char> *)v14;
      v7 = (const struct _tlgWrapSz<char> *)&v12;
      goto LABEL_4;
    }
  }
  else
  {
    v6 = 0x80070057;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v15 = 3528;
      v12 = "VmbusListenerOpenChannel";
      v13 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v14[0] = "CUMRDPListenerVMBus::VmbusListenerOpenChannel: Invalid parameter for Pipe";
      v11 = (const struct _tlgWrapSz<char> *)&v12;
      v7 = (const struct _tlgWrapSz<char> *)v14;
LABEL_4:
      v16 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)this,
        &unk_180196EB5,
        v5,
        a4,
        v7,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v15,
        v11);
    }
  }
  return v6;
}


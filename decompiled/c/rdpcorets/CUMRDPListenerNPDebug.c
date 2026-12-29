// Binary: rdpcorets.dll
// Group:  CUMRDPListenerNPDebug.c
// Functions: 17

// ==================== 0x180017360: CUMRDPListenerNPDebug::InitializeInstance(ushort *,CUMRDPProtocolManager *) ====================
__int64 __fastcall CUMRDPListenerNPDebug::InitializeInstance(
        CUMRDPListenerNPDebug *this,
        unsigned __int16 *a2,
        CUMRDPProtocolManager *a3)
{
  const struct _tlgProvider_t *v4; // rcx
  signed int v5; // edi
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const struct _tlgWrapSz<char> *v8; // rax
  signed int LastError; // eax
  struct _tlgWrapSz<char> *v11; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v12; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v13; // [rsp+48h] [rbp-38h]
  signed int v14; // [rsp+50h] [rbp-30h] BYREF
  const char *v15; // [rsp+58h] [rbp-28h] BYREF
  const char *v16; // [rsp+60h] [rbp-20h] BYREF
  const char *v17; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-10h] BYREF
  int v19; // [rsp+A8h] [rbp+28h] BYREF

  v5 = CUMRDPListenerBase::InitializeInstance(this, a2, a3, nullptr);
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 128) = 0;
    *((_WORD *)this + 228) = 256;
    *((_DWORD *)this + 112) = 1;
    *((_BYTE *)this + 459) = 1;
    *((_BYTE *)this + 461) = 1;
    *((_BYTE *)this + 471) = 1;
    *((_DWORD *)this + 1040) = 1;
    *((_DWORD *)this + 116) = 16843009;
    *((_BYTE *)this + 468) = 0;
    *((_BYTE *)this + 479) = 2;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"O:NSG:NSD:(A;;0xF03FF;;;SY)(A;;0x207;;;BA)(A;;0x81;;;NS)(A;;0x89;;;LS)",
           1u,
           (PSECURITY_DESCRIPTOR *)this + 522,
           (PULONG)this + 1043) )
    {
      goto LABEL_11;
    }
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( v5 >= 0 )
    {
LABEL_11:
      *((_DWORD *)this + 1042) = -1;
      return (unsigned int)v5;
    }
    if ( (unsigned int)CallbackContext > 2 )
    {
      v19 = 3636;
      v18[0] = "ConvertStringSecurityDescriptorToSecurityDescriptor failed";
      v17 = "InitializeInstance";
      v16 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v15 = "Error HResult failed";
      v13 = (struct _tlgWrapSz<char> *)v18;
      v12 = (struct _tlgWrapSz<char> *)&v17;
      v11 = (struct _tlgWrapSz<char> *)&v16;
      v8 = (const struct _tlgWrapSz<char> *)&v15;
      goto LABEL_4;
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v19 = 3610;
    v15 = "CUMRDPListenerBase::InitializeInstance failed";
    v16 = "InitializeInstance";
    v17 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v18[0] = "Error HResult failed";
    v13 = (struct _tlgWrapSz<char> *)&v15;
    v12 = (struct _tlgWrapSz<char> *)&v16;
    v11 = (struct _tlgWrapSz<char> *)&v17;
    v8 = (const struct _tlgWrapSz<char> *)v18;
LABEL_4:
    v14 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v4,
      &unk_180196D13,
      v6,
      v7,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v14,
      v11,
      (const struct _tlgWrapperByVal<4> *)&v19,
      v12,
      v13);
  }
  return (unsigned int)v5;
}

// ==================== 0x18003a4d8: CUMRDPListenerNPDebug::~CUMRDPListenerNPDebug(void) ====================
void __fastcall CUMRDPListenerNPDebug::~CUMRDPListenerNPDebug(CUMRDPListenerNPDebug *this)
{
  void *v2; // rdx
  signed int LastError; // eax
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  void *v7; // rcx
  __int64 v8; // rdx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  signed int v11; // [rsp+40h] [rbp+8h] BYREF
  const char *v12; // [rsp+48h] [rbp+10h] BYREF

  CUMRDPListenerNPDebug::StopListen((CUMRDPListenerNPDebug *)((char *)this + 8));
  v2 = *((void **)this + 527);
  if ( v2 != nullptr )
  {
    if ( !DeleteTimerQueueTimer(nullptr, v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      if ( (unsigned int)CallbackContext > 3 )
      {
        v11 = LastError;
        v12 = "DeleteTimerQueueTimer failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v4,
          &unk_180196E83,
          v5,
          v6,
          (const struct _tlgWrapSz<char> *)&v12,
          (const struct _tlgWrapperByVal<4> *)&v11);
      }
    }
    *((_QWORD *)this + 527) = 0;
  }
  v7 = *((void **)this + 522);
  if ( v7 != nullptr )
    LocalFree(v7);
  CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>::~CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>((CUMRDPListenerNPDebug *)((char *)this + 4224));
  CUMRDPListenerBase::~CUMRDPListenerBase(this, v8, v9, v10);
}

// ==================== 0x18003e0d0: CUMRDPListenerNPDebug::CreateConnectionSecurityDescriptor(void *,void * *,ulong *) ====================
__int64 __fastcall CUMRDPListenerNPDebug::CreateConnectionSecurityDescriptor(
        CUMRDPListenerNPDebug *this,
        void *a2,
        void **a3,
        unsigned int *a4)
{
  void *pOldSD; // r14
  unsigned int v8; // ebx
  bool IsEnabled; // al
  void *v10; // rdx
  signed int v11; // eax
  struct _EXPLICIT_ACCESS_W pListOfAccessEntries; // [rsp+50h] [rbp-30h] BYREF

  pOldSD = *((void **)this + 522);
  v8 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_AgentSessionsBaseSupport> *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl);
  v10 = &unk_18016A5D8;
  memset(&pListOfAccessEntries, 0, sizeof(pListOfAccessEntries));
  if ( !IsEnabled )
    v10 = a2;
  BuildTrusteeWithSidW(&pListOfAccessEntries.Trustee, v10);
  pListOfAccessEntries.grfAccessPermissions = 32;
  *(_QWORD *)&pListOfAccessEntries.grfAccessMode = 1;
  v11 = BuildSecurityDescriptorW(nullptr, nullptr, 1u, &pListOfAccessEntries, 0, nullptr, pOldSD, a4, a3);
  if ( v11 != 0 )
  {
    if ( v11 > 0 )
      return (unsigned __int16)v11 | 0x80070000;
    else
      return (unsigned int)v11;
  }
  return v8;
}

// ==================== 0x18003e1b0: CUMRDPListenerNPDebug::CreateDebugNamedPipe(uchar *,ulong,uchar *,ulong,ulong,int,ushort *,ulong) ====================
__int64 __fastcall CUMRDPListenerNPDebug::CreateDebugNamedPipe(
        IUnknown **this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int Size,
        unsigned int a6,
        int a7,
        unsigned __int16 *a8,
        unsigned int a9)
{
  void **v9; // rsi
  size_t v12; // r14
  unsigned int v13; // r13d
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  struct _PIPE_LISTENER_ENTRY *v16; // rdi
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  int UniquePipeName; // ebx
  const struct _tlgProvider_t *v22; // rcx
  const char *v23; // rax
  const struct _tlgProvider_t *v24; // rcx
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  const struct _tlgProvider_t *v27; // rcx
  const _GUID *v28; // r8
  const _GUID *v29; // r9
  const struct _tlgProvider_t *v30; // rcx
  const _GUID *v31; // r8
  const _GUID *v32; // r9
  const struct _tlgProvider_t *v33; // rcx
  const _GUID *v34; // r8
  const _GUID *v35; // r9
  const struct _tlgProvider_t *v36; // rcx
  const _GUID *v37; // r8
  const _GUID *v38; // r9
  int v39; // eax
  const _GUID *v40; // r9
  void *v41; // rdx
  void *v42; // rdx
  char *v43; // rcx
  const struct _tlgProvider_t *v44; // rcx
  const _GUID *v45; // r8
  const _GUID *v46; // r9
  const struct _tlgProvider_t *v47; // rcx
  const _GUID *v48; // r8
  const _GUID *v49; // r9
  char *v50; // rax
  struct _PIPE_LISTENER_ENTRY *v52; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  const char *v54; // [rsp+60h] [rbp-A0h] BYREF
  const char *v55; // [rsp+68h] [rbp-98h] BYREF
  const char *v56; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v57; // [rsp+78h] [rbp-88h] BYREF
  IUnknown **v58; // [rsp+80h] [rbp-80h] BYREF
  void *v59; // [rsp+88h] [rbp-78h] BYREF
  void *v60; // [rsp+90h] [rbp-70h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v62[64]; // [rsp+A0h] [rbp-60h] BYREF

  v9 = nullptr;
  v60 = nullptr;
  bstrString = nullptr;
  v59 = a4;
  v12 = a3;
  Src = a2;
  v57 = a8;
  if ( a2 == nullptr || a4 == nullptr || a3 == 0 || Size == 0 || a3 > 0x44 || Size > 0x44 )
  {
    UniquePipeName = -2147024809;
LABEL_61:
    if ( v60 != nullptr )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v60 + 32LL))(v60);
    if ( v9 != nullptr )
      operator delete(v9);
    goto LABEL_65;
  }
  v58 = this - 42;
  CTSCriticalSection::Lock((CTSCriticalSection *)(this - 42));
  v52 = nullptr;
  v13 = 0;
  if ( a7 == 0
    && CUMRDPListenerNPDebug::FindListenerEntryByPSID((CUMRDPListenerNPDebug *)(this - 54), a2, v12, &v52) != 0 )
  {
    v16 = v52;
    v17 = *((_QWORD *)v52 + 1);
    if ( v17 == 0 )
    {
      v22 = *(const struct _tlgProvider_t **)v52;
      if ( *(_QWORD *)v52 == 0 )
      {
        UniquePipeName = -2147418113;
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_47;
        LODWORD(v52) = 3877;
        v55 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v23 = "Listener entry found in list, but no valid pointers";
LABEL_30:
        v54 = v23;
        v56 = "CreateDebugNamedPipe";
        LODWORD(Src) = UniquePipeName;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v22,
          &unk_180196DF1,
          v14,
          v15,
          (const struct _tlgWrapSz<char> *)&v54,
          (const struct _tlgWrapperByVal<4> *)&Src,
          (const struct _tlgWrapSz<char> *)&v55,
          (const struct _tlgWrapperByVal<4> *)&v52,
          (const struct _tlgWrapSz<char> *)&v56);
        goto LABEL_47;
      }
      UniquePipeName = (*(__int64 (__fastcall **)(const struct _tlgProvider_t *, BSTR *))(*(_QWORD *)v22 + 40LL))(
                         v22,
                         &bstrString);
      if ( UniquePipeName >= 0 )
      {
        UniquePipeName = StringCchCopyW(v57, a9, bstrString);
        if ( UniquePipeName >= 0 )
        {
          *((_DWORD *)v16 + 5) = 0;
          CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v58);
          goto LABEL_65;
        }
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v52) = 3869;
          v56 = "Failed to copy pipe name to out buffer";
          v55 = "CreateDebugNamedPipe";
          v54 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          LODWORD(Src) = UniquePipeName;
          v57 = (unsigned __int16 *)"Error HResult failed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v27,
            &unk_180196D13,
            v28,
            v29,
            (const struct _tlgWrapSz<char> *)&v57,
            (const struct _tlgWrapperByVal<4> *)&Src,
            (const struct _tlgWrapSz<char> *)&v54,
            (const struct _tlgWrapperByVal<4> *)&v52,
            (const struct _tlgWrapSz<char> *)&v55,
            (const struct _tlgWrapSz<char> *)&v56);
        }
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(Src) = 3862;
        v57 = (unsigned __int16 *)"Failed to get pipe name from existing listener";
        v54 = "CreateDebugNamedPipe";
        v55 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        LODWORD(v52) = UniquePipeName;
        v56 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v24,
          &unk_180196D13,
          v25,
          v26,
          (const struct _tlgWrapSz<char> *)&v56,
          (const struct _tlgWrapperByVal<4> *)&v52,
          (const struct _tlgWrapSz<char> *)&v55,
          (const struct _tlgWrapperByVal<4> *)&Src,
          (const struct _tlgWrapSz<char> *)&v54,
          (const struct _tlgWrapSz<char> *)&v57);
      }
LABEL_47:
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v58);
      goto LABEL_61;
    }
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17) != 0 )
    {
      UniquePipeName = -2147024713;
      if ( (unsigned int)CallbackContext > 3 )
      {
        v57 = (unsigned __int16 *)"Pipe is already in use";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v18,
          &unk_180196D69,
          v19,
          v20,
          (const struct _tlgWrapSz<char> *)&v57);
      }
      goto LABEL_47;
    }
    if ( (unsigned int)CallbackContext > 3 )
    {
      v52 = (struct _PIPE_LISTENER_ENTRY *)"Existing pipe found but is disconnected, will create new pipe";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v18,
        &unk_180196D69,
        v19,
        v20,
        (const struct _tlgWrapSz<char> *)&v52);
    }
    CUMRDPListenerNPDebug::OnConnectionClosedNoLock((CUMRDPListenerNPDebug *)(this - 54), *((IUnknown **)v16 + 1));
  }
  v9 = (void **)operator new[]((unsigned int)v12 + Size + 56);
  if ( v9 == nullptr )
  {
    UniquePipeName = -2147024882;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_47;
    LODWORD(v52) = 3889;
    v55 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v23 = "Failed to create new pipe listener entry";
    goto LABEL_30;
  }
  UniquePipeName = __RDPAPIDLL__CreateInstance(
                     *(this - 40),
                     &CLSID_RDPENCONNamedPipeListener,
                     &IID_IRDPENCONNamedPipeListenerEx,
                     &v60);
  if ( UniquePipeName < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v52) = 3900;
      v56 = "Failed to create new pipe listener";
      v55 = "CreateDebugNamedPipe";
      v54 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      LODWORD(Src) = UniquePipeName;
      v57 = (unsigned __int16 *)"Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v30,
        &unk_180196D13,
        v31,
        v32,
        (const struct _tlgWrapSz<char> *)&v57,
        (const struct _tlgWrapperByVal<4> *)&Src,
        (const struct _tlgWrapSz<char> *)&v54,
        (const struct _tlgWrapperByVal<4> *)&v52,
        (const struct _tlgWrapSz<char> *)&v55,
        (const struct _tlgWrapSz<char> *)&v56);
    }
    goto LABEL_47;
  }
  UniquePipeName = (*(__int64 (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)v60 + 56LL))(
                     v60,
                     (unsigned __int64)(this + 1) & -(__int64)(this != (IUnknown **)432));
  if ( UniquePipeName < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v52) = 3903;
      v56 = "Failed to initialize new pipe listener";
      v55 = "CreateDebugNamedPipe";
      v54 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      LODWORD(Src) = UniquePipeName;
      v57 = (unsigned __int16 *)"Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v33,
        &unk_180196D13,
        v34,
        v35,
        (const struct _tlgWrapSz<char> *)&v57,
        (const struct _tlgWrapperByVal<4> *)&Src,
        (const struct _tlgWrapSz<char> *)&v54,
        (const struct _tlgWrapperByVal<4> *)&v52,
        (const struct _tlgWrapSz<char> *)&v55,
        (const struct _tlgWrapSz<char> *)&v56);
    }
    goto LABEL_47;
  }
  while ( 1 )
  {
    ++v13;
    UniquePipeName = CUMRDPListenerNPDebug::GenerateUniquePipeName(v33, v62, (unsigned int)v34);
    if ( UniquePipeName < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v56 = "CreateDebugNamedPipe";
        v59 = "Failed to generate pipe name";
        LODWORD(v52) = 3910;
        v55 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v54 = "Error HResult failed";
        LODWORD(Src) = UniquePipeName;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v36,
          &unk_180196D13,
          v37,
          v38,
          (const struct _tlgWrapSz<char> *)&v54,
          (const struct _tlgWrapperByVal<4> *)&Src,
          (const struct _tlgWrapSz<char> *)&v55,
          (const struct _tlgWrapperByVal<4> *)&v52,
          (const struct _tlgWrapSz<char> *)&v56,
          (const struct _tlgWrapSz<char> *)&v59);
      }
      goto LABEL_47;
    }
    v39 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, void *))(*(_QWORD *)v60 + 64LL))(v60, v62, Src);
    UniquePipeName = v39;
    if ( v39 < 0 && (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v52) = v39;
      v56 = "CreateDebugNamedPipe";
      v55 = "Failed to start listener, retrying";
      v54 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v33,
        &unk_180196E3F,
        v34,
        v40,
        (const struct _tlgWrapSz<char> *)&v54,
        (const struct _tlgWrapSz<char> *)&v55,
        (const struct _tlgWrapperByVal<4> *)&v52,
        (const struct _tlgWrapSz<char> *)&v56);
    }
    if ( UniquePipeName != -2147024665 )
      break;
    if ( v13 >= 0x14 )
      goto LABEL_45;
  }
  if ( UniquePipeName < 0 )
  {
LABEL_45:
    if ( (unsigned int)CallbackContext > 2 )
    {
      v55 = "CreateDebugNamedPipe";
      v56 = "Failed to start listener after too many tries, giving up";
      LODWORD(v52) = 3920;
      v54 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v57 = (unsigned __int16 *)"Error HResult failed";
      LODWORD(Src) = UniquePipeName;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v33,
        &unk_180196D13,
        v34,
        v40,
        (const struct _tlgWrapSz<char> *)&v57,
        (const struct _tlgWrapperByVal<4> *)&Src,
        (const struct _tlgWrapSz<char> *)&v54,
        (const struct _tlgWrapperByVal<4> *)&v52,
        (const struct _tlgWrapSz<char> *)&v55,
        (const struct _tlgWrapSz<char> *)&v56);
    }
    goto LABEL_47;
  }
  *v9 = v60;
  (*(void (__fastcall **)(void *))(*(_QWORD *)v60 + 8LL))(v60);
  v41 = Src;
  v9[1] = nullptr;
  *((_DWORD *)v9 + 5) = 0;
  v9[4] = v9 + 7;
  *((_DWORD *)v9 + 4) = a6;
  *((_DWORD *)v9 + 6) = v12;
  memcpy_0(v9 + 7, v41, v12);
  v42 = v59;
  v43 = (char *)v9 + v12 + 56;
  *((_DWORD *)v9 + 10) = Size;
  v9[6] = v43;
  memcpy_0(v43, v42, Size);
  UniquePipeName = ((__int64 (__fastcall *)(char *, void **))(*(this + 474))[1].lpVtbl)((char *)this + 3792, v9);
  if ( UniquePipeName < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v56 = "CreateDebugNamedPipe";
      v59 = "Failed to add entry to listener list";
      LODWORD(v52) = 3939;
      v55 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v54 = "Error HResult failed";
      LODWORD(Src) = UniquePipeName;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v44,
        &unk_180196D13,
        v45,
        v46,
        (const struct _tlgWrapSz<char> *)&v54,
        (const struct _tlgWrapperByVal<4> *)&Src,
        (const struct _tlgWrapSz<char> *)&v55,
        (const struct _tlgWrapperByVal<4> *)&v52,
        (const struct _tlgWrapSz<char> *)&v56,
        (const struct _tlgWrapSz<char> *)&v59);
    }
    goto LABEL_47;
  }
  v9 = nullptr;
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v58);
  UniquePipeName = StringCchCopyW(v57, a9, v62);
  if ( UniquePipeName < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_61;
    v50 = "Failed to copy pipe name to output parameter";
    LODWORD(v52) = 3949;
    goto LABEL_54;
  }
  UniquePipeName = CUMRDPListenerNPDebug::OnCreateNamedPipe(this - 54);
  if ( UniquePipeName < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v50 = "Failed OnCreateNamedPipe";
      LODWORD(v52) = 3952;
LABEL_54:
      v59 = v50;
      v55 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v54 = "Error HResult failed";
      LODWORD(Src) = UniquePipeName;
      v56 = "CreateDebugNamedPipe";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v47,
        &unk_180196D13,
        v48,
        v49,
        (const struct _tlgWrapSz<char> *)&v54,
        (const struct _tlgWrapperByVal<4> *)&Src,
        (const struct _tlgWrapSz<char> *)&v55,
        (const struct _tlgWrapperByVal<4> *)&v52,
        (const struct _tlgWrapSz<char> *)&v56,
        (const struct _tlgWrapSz<char> *)&v59);
      goto LABEL_61;
    }
    goto LABEL_61;
  }
LABEL_65:
  if ( bstrString != nullptr )
  {
    SysFreeString(bstrString);
    bstrString = nullptr;
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v60);
  return (unsigned int)UniquePipeName;
}

// ==================== 0x180040964: CUMRDPListenerNPDebug::FindListenerEntryByConnection(IUnknown *,_PIPE_LISTENER_ENTRY * *) ====================
__int64 __fastcall CUMRDPListenerNPDebug::FindListenerEntryByConnection(
        CUMRDPListenerNPDebug *this,
        IUnknown *a2,
        struct _PIPE_LISTENER_ENTRY **a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  int v7; // eax
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  const char *v16; // [rsp+58h] [rbp-28h] BYREF
  const char *v17; // [rsp+60h] [rbp-20h] BYREF
  const char *v18; // [rsp+68h] [rbp-18h] BYREF
  const char *v19; // [rsp+70h] [rbp-10h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+28h] BYREF
  const char *v21; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+38h] BYREF

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  *a3 = nullptr;
  v22 = 0;
  v15 = 0;
  v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(a2, &IID_IUnknown, &v15);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 528) + 64LL))((char *)this + 4224);
    while ( (*(unsigned int (__fastcall **)(char *, __int64 *))(*((_QWORD *)this + 528) + 72LL))(
              (char *)this + 4224,
              &v22) != 0 )
    {
      v20 = 0;
      v10 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v22 + 8);
      if ( v10 != nullptr )
      {
        if ( (**v10)(v10, &IID_IUnknown, &v20) >= 0 )
        {
          if ( v20 == v15 )
          {
            *a3 = (struct _PIPE_LISTENER_ENTRY *)v22;
            v4 = 1;
            TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v20);
            break;
          }
        }
        else if ( (unsigned int)CallbackContext > 3 )
        {
          v21 = "Failed to QI for IUnknown!";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v11,
            &unk_180196D69,
            v12,
            v13,
            (const struct _tlgWrapSz<char> *)&v21);
        }
      }
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v20);
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v21) = v7;
    v16 = "Failed pConnection->QueryInterface";
    v19 = "Error HResult failed";
    v17 = "FindListenerEntryByConnection";
    LODWORD(v20) = 4333;
    v18 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
      &unk_180196D13,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapSz<char> *)&v16);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v15);
  return v4;
}

// ==================== 0x180040b1c: CUMRDPListenerNPDebug::FindListenerEntryByListener(IUnknown *,_PIPE_LISTENER_ENTRY * *) ====================
__int64 __fastcall CUMRDPListenerNPDebug::FindListenerEntryByListener(
        CUMRDPListenerNPDebug *this,
        IUnknown *a2,
        struct _PIPE_LISTENER_ENTRY **a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  int v7; // eax
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  const char *v15; // [rsp+58h] [rbp-28h] BYREF
  const char *v16; // [rsp+60h] [rbp-20h] BYREF
  const char *v17; // [rsp+68h] [rbp-18h] BYREF
  const char *v18; // [rsp+70h] [rbp-10h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+28h] BYREF
  const char *v20; // [rsp+B0h] [rbp+30h] BYREF
  struct _PIPE_LISTENER_ENTRY *v21; // [rsp+B8h] [rbp+38h] BYREF

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  *a3 = nullptr;
  v21 = nullptr;
  v14 = 0;
  v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(a2, &IID_IUnknown, &v14);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 528) + 64LL))((char *)this + 4224);
    while ( (*(unsigned int (__fastcall **)(char *, struct _PIPE_LISTENER_ENTRY **))(*((_QWORD *)this + 528) + 72LL))(
              (char *)this + 4224,
              &v21) != 0 )
    {
      v19 = 0;
      if ( *(_QWORD *)v21 != 0 )
      {
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v21)(*(_QWORD *)v21, &IID_IUnknown, &v19) >= 0 )
        {
          if ( v19 == v14 )
          {
            *a3 = v21;
            v4 = 1;
            TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v19);
            break;
          }
        }
        else if ( (unsigned int)CallbackContext > 3 )
        {
          v20 = "Failed to QI for IUnknown!";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v10,
            &unk_180196D69,
            v11,
            v12,
            (const struct _tlgWrapSz<char> *)&v20);
        }
      }
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v19);
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v20) = v7;
    v15 = "Failed pListener->QueryInterface";
    v18 = "Error HResult failed";
    v16 = "FindListenerEntryByListener";
    LODWORD(v19) = 4279;
    v17 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
      &unk_180196D13,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v19,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapSz<char> *)&v15);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v14);
  return v4;
}

// ==================== 0x180040cd0: CUMRDPListenerNPDebug::FindListenerEntryByPSID(uchar *,ulong,_PIPE_LISTENER_ENTRY * *) ====================
__int64 __fastcall CUMRDPListenerNPDebug::FindListenerEntryByPSID(
        CUMRDPListenerNPDebug *this,
        unsigned __int8 *a2,
        unsigned int a3,
        struct _PIPE_LISTENER_ENTRY **a4)
{
  unsigned int v4; // ebx
  size_t v5; // rsi
  char *v6; // r15
  __int64 v7; // rax
  struct _PIPE_LISTENER_ENTRY *v10; // rdi
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = a3;
  v6 = (char *)this + 4224;
  v12 = 0;
  v7 = *((_QWORD *)this + 528);
  *a4 = nullptr;
  (*(void (__fastcall **)(char *))(v7 + 64))((char *)this + 4224);
  while ( (*(unsigned int (__fastcall **)(char *, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v12) != 0 )
  {
    v10 = (struct _PIPE_LISTENER_ENTRY *)v12;
    if ( *(_DWORD *)(v12 + 24) == (_DWORD)v5 && memcmp_0(*(const void **)(v12 + 32), a2, v5) == 0 )
    {
      *a4 = v10;
      return 1;
    }
  }
  return v4;
}

// ==================== 0x180040e60: CUMRDPListenerNPDebug::GenerateUniquePipeName(ushort *,ulong) ====================
__int64 __fastcall CUMRDPListenerNPDebug::GenerateUniquePipeName(CUMRDPListenerNPDebug *this, unsigned __int16 *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  HRESULT v4; // ebx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  int Data2; // [rsp+20h] [rbp-19h]
  int Data3; // [rsp+28h] [rbp-11h]
  int v13; // [rsp+30h] [rbp-9h]
  int v14; // [rsp+38h] [rbp-1h]
  int v15; // [rsp+40h] [rbp+7h]
  int v16; // [rsp+50h] [rbp+17h] BYREF
  int v17; // [rsp+54h] [rbp+1Bh] BYREF
  const char *v18; // [rsp+58h] [rbp+1Fh] BYREF
  const char *v19; // [rsp+60h] [rbp+27h] BYREF
  const char *v20; // [rsp+68h] [rbp+2Fh] BYREF
  const char *v21; // [rsp+70h] [rbp+37h] BYREF
  GUID pguid; // [rsp+78h] [rbp+3Fh] BYREF

  pguid = 0;
  v4 = CoCreateGuid(&pguid);
  if ( v4 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v16 = 4199;
      v20 = "Failed to create guid";
      v17 = v4;
      v21 = "GenerateUniquePipeName";
      v18 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v19 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v3,
        &unk_180196D13,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<char> *)&v20);
    }
LABEL_7:
    memset_0(a2, 0, 0x40u);
    return (unsigned int)v4;
  }
  v15 = *(_DWORD *)&pguid.Data4[4];
  v14 = *(unsigned __int16 *)&pguid.Data4[2];
  v13 = *(unsigned __int16 *)pguid.Data4;
  Data3 = pguid.Data3;
  Data2 = pguid.Data2;
  v4 = StringCchPrintfW(
         a2,
         0x40u,
         L"\\\\.\\pipe\\{%08X-%04X-%04X-%04X-%04X%08X}",
         pguid.Data1,
         Data2,
         Data3,
         v13,
         v14,
         v15);
  if ( v4 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v17 = 4212;
      v19 = "Failed to output unique name to string";
      v16 = v4;
      v18 = "GenerateUniquePipeName";
      v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v20 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v7,
        &unk_180196D13,
        v8,
        v9,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v19);
    }
    goto LABEL_7;
  }
  if ( (unsigned int)CallbackContext > 3 )
  {
    v19 = (const char *)a2;
    v18 = "Pipe name generated";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      v7,
      &unk_180196D93,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapSz<unsigned short> *)&v19);
  }
  return 0;
}

// ==================== 0x180042a70: CUMRDPListenerNPDebug::GetSettings(_WRDS_LISTENER_SETTING_LEVEL,_WRDS_LISTENER_SETTINGS *) ====================
__int64 __fastcall CUMRDPListenerNPDebug::GetSettings(
        CUMRDPListenerNPDebug *this,
        _WRDS_LISTENER_SETTING_LEVEL a2,
        _WRDS_LISTENER_SETTINGS *a3)
{
  BYTE *v5; // rax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  unsigned int v9; // ebx
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  const char *v12; // [rsp+58h] [rbp-18h] BYREF
  const char *v13; // [rsp+60h] [rbp-10h] BYREF
  int v14; // [rsp+90h] [rbp+20h] BYREF
  int v15; // [rsp+A0h] [rbp+30h] BYREF
  const char *v16; // [rsp+A8h] [rbp+38h] BYREF

  *(_OWORD *)&a3->WRdsListenerSettingLevel = 0;
  a3->WRdsListenerSetting.WRdsListenerSettings1.pSecurityDescriptor = nullptr;
  v5 = (BYTE *)CoTaskMemAlloc(*((unsigned int *)this + 1041));
  v9 = 0;
  a3->WRdsListenerSetting.WRdsListenerSettings1.pSecurityDescriptor = v5;
  if ( v5 != nullptr )
  {
    memcpy_0(v5, *((const void **)this + 521), *((unsigned int *)this + 1041));
    a3->WRdsListenerSettingLevel = *((_DWORD *)this + 1038);
    a3->WRdsListenerSetting.WRdsListenerSettings1.MaxProtocolListenerConnectionCount = *((_DWORD *)this + 1040);
    a3->WRdsListenerSetting.WRdsListenerSettings1.SecurityDescriptorSize = *((_DWORD *)this + 1041);
  }
  else
  {
    v9 = 0x8007000E;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v14 = 3666;
      v16 = "PSECURITY_DESCRIPTOR allocation";
      v15 = -2147024882;
      v11 = "GetSettings";
      v12 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v13 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v6,
        &unk_180196D13,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v11,
        (const struct _tlgWrapSz<char> *)&v16);
    }
  }
  return v9;
}

// ==================== 0x180045a00: CUMRDPListenerNPDebug::OnConnectionClosed(IUnknown *) ====================
void __fastcall CUMRDPListenerNPDebug::OnConnectionClosed(CUMRDPListenerNPDebug *this, IUnknown *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const char *v7; // [rsp+40h] [rbp+8h] BYREF
  char *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = (char *)this + 96;
  CTSCriticalSection::Lock((CUMRDPListenerNPDebug *)((char *)this + 96));
  if ( (unsigned int)CallbackContext > 4 )
  {
    v7 = "CUMRDPListenerNPDebug: OnConnectionClosed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      &unk_180196DC7,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v7);
  }
  CUMRDPListenerNPDebug::OnConnectionClosedNoLock(this, a2);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v8);
}

// ==================== 0x180045afc: CUMRDPListenerNPDebug::OnConnectionClosedNoLock(IUnknown *) ====================
void __fastcall CUMRDPListenerNPDebug::OnConnectionClosedNoLock(
        CUMRDPListenerNPDebug *this,
        IUnknown *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  void *Block; // [rsp+50h] [rbp+18h] BYREF
  const char *v12; // [rsp+58h] [rbp+20h] BYREF

  Block = nullptr;
  if ( (unsigned int)CallbackContext > 4 )
  {
    v12 = "CUMRDPListenerNPDebug: OnConnectionClosedNoLock";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_180196DC7,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v12);
  }
  if ( (unsigned int)CUMRDPListenerNPDebug::FindListenerEntryByConnection(
                       this,
                       a2,
                       (struct _PIPE_LISTENER_ENTRY **)&Block) != 0 )
  {
    v9 = Block;
    if ( *(_QWORD *)Block != 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        Block = "Listener should have already been removed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v6,
          &unk_180196D69,
          v7,
          v8,
          (const struct _tlgWrapSz<char> *)&Block);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 16LL))(*v9);
    }
    v10 = v9[1];
    if ( v10 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    (*(void (__fastcall **)(char *, _QWORD *))(*((_QWORD *)this + 528) + 16LL))((char *)this + 4224, v9);
    operator delete(v9);
  }
}

// ==================== 0x180045e80: CUMRDPListenerNPDebug::OnConnectionCompleted(void *,IUnknown *) ====================
void __fastcall CUMRDPListenerNPDebug::OnConnectionCompleted(CUMRDPListenerNPDebug *this, void *a2, IUnknown *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  HRESULT v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  int v14; // r14d
  const _GUID *v15; // r9
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  const char **v19; // rax
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  struct _PIPE_LISTENER_ENTRY *v23; // r14
  __int64 v24; // rsi
  int v25; // esi
  int v26; // eax
  const struct _tlgProvider_t *v27; // rcx
  const _GUID *v28; // r8
  const _GUID *v29; // r9
  __int64 v30; // r9
  __int64 v31; // r8
  int v32; // eax
  const struct _tlgProvider_t *v33; // rcx
  const _GUID *v34; // r8
  const _GUID *v35; // r9
  void *v36; // rcx
  struct _tlgWrapSz<char> *v37; // [rsp+30h] [rbp-D0h]
  struct _tlgWrapSz<char> *Data4; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapSz<char> *v39; // [rsp+48h] [rbp-B8h]
  __int64 v40; // [rsp+50h] [rbp-B0h]
  int v41; // [rsp+80h] [rbp-80h] BYREF
  struct _PIPE_LISTENER_ENTRY *v42; // [rsp+88h] [rbp-78h] BYREF
  const char *v43; // [rsp+90h] [rbp-70h] BYREF
  const char *v44; // [rsp+98h] [rbp-68h] BYREF
  _GUID v45; // [rsp+A0h] [rbp-60h] BYREF
  const char *v46; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h] BYREF
  void *v48; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v49; // [rsp+C8h] [rbp-38h] BYREF
  const char *v50; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *v53; // [rsp+E8h] [rbp-18h]
  _BYTE v54[3724]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v55; // [rsp+F7Ch] [rbp+E7Ch]
  HLOCAL v56; // [rsp+F80h] [rbp+E80h]
  __m128i v57; // [rsp+F88h] [rbp+E88h]
  GUID ActivityId; // [rsp+FB0h] [rbp+EB0h] BYREF
  GUID pguid; // [rsp+FC0h] [rbp+EC0h] BYREF

  v53 = a3;
  v51 = 0;
  v48 = nullptr;
  v5 = 0;
  v47 = 0;
  v6 = 0;
  memcpy_0(v54, (char *)this + 8, 0xEB8u);
  hMem = nullptr;
  v49 = 0;
  v43 = (char *)this - 344;
  pguid = 0;
  CTSCriticalSection::Lock((CUMRDPListenerNPDebug *)((char *)this - 344));
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 55) + 80LL))((char *)this - 440) == 0
    && *((_QWORD *)this - 45) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v51);
    v6 = *((_QWORD *)this - 45);
    v51 = v6;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v51);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v43);
  if ( (unsigned int)CallbackContext > 4 )
  {
    v43 = "CUMRDPListenerNPDebug: OnConnectionCompleted";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v7,
      &unk_180196DC7,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v43);
  }
  v10 = CoCreateGuid(&pguid);
  v14 = v10;
  if ( v10 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v41 = 4008;
      v43 = "Failed to generate a connection GUID";
      LODWORD(v42) = v10;
      *(_QWORD *)&v45.Data1 = "OnConnectionCompleted";
      *(_QWORD *)v45.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v44 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        &unk_180196D13,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v44,
        (const struct _tlgWrapperByVal<4> *)&v42,
        (const struct _tlgWrapSz<char> *)v45.Data4,
        (const struct _tlgWrapperByVal<4> *)&v41,
        (const struct _tlgWrapSz<char> *)&v45,
        (const struct _tlgWrapSz<char> *)&v43);
    }
    goto LABEL_31;
  }
  v45.Data1 = 0u;
  v45.Data2 = 0u;
  v45.Data3 = 0u;
  CAutoSetThreadActivityId::CAutoSetThreadActivityId(&ActivityId, &pguid);
  v14 = CUMRDPListenerBase::CreateChildPlatformContext((IUnknown **)this - 55, &pguid, &v45, v15);
  if ( v14 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
    {
LABEL_13:
      EventActivityIdControl(2u, &ActivityId);
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v45);
      goto LABEL_31;
    }
    LODWORD(v42) = 4018;
    v44 = "Failed to initialize the child platform context";
    *(_QWORD *)v45.Data4 = "OnConnectionCompleted";
    v43 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v46 = "Error HResult failed";
    v39 = (struct _tlgWrapSz<char> *)&v44;
    Data4 = (struct _tlgWrapSz<char> *)v45.Data4;
    v37 = (struct _tlgWrapSz<char> *)&v43;
    v19 = &v46;
LABEL_12:
    v41 = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v16,
      &unk_180196D13,
      v17,
      v18,
      (const struct _tlgWrapSz<char> *)v19,
      (const struct _tlgWrapperByVal<4> *)&v41,
      v37,
      (const struct _tlgWrapperByVal<4> *)&v42,
      Data4,
      v39);
    goto LABEL_13;
  }
  v14 = __RDPAPIDLL__CreateInstance(*(IUnknown **)&v45.Data1, &CLSID_UMRDPConnection, &IID_IUMRDPConnection, &v48);
  if ( v14 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_13;
    LODWORD(v42) = 4024;
    v46 = "Failed to create the UMRDP connection object";
    v44 = "OnConnectionCompleted";
    *(_QWORD *)v45.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v43 = "Error HResult failed";
    v39 = (struct _tlgWrapSz<char> *)&v46;
    Data4 = (struct _tlgWrapSz<char> *)&v44;
    v37 = (struct _tlgWrapSz<char> *)v45.Data4;
    v19 = &v43;
    goto LABEL_12;
  }
  v43 = (char *)this - 344;
  CTSCriticalSection::Lock((CUMRDPListenerNPDebug *)((char *)this - 344));
  v42 = nullptr;
  if ( (unsigned int)CUMRDPListenerNPDebug::FindListenerEntryByListener(
                       (CUMRDPListenerNPDebug *)((char *)this - 440),
                       v53,
                       &v42) != 0 )
  {
    v23 = v42;
    v24 = *(_QWORD *)v42;
    if ( *(_QWORD *)v42 != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
      v5 = v24;
      v47 = v24;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v47);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 16LL))(*(_QWORD *)v23);
    *(_QWORD *)v23 = 0;
    *((_QWORD *)v23 + 1) = v48;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v48 + 8LL))(v48);
    v25 = *((_DWORD *)v23 + 4);
    v26 = CUMRDPListenerNPDebug::CreateConnectionSecurityDescriptor(
            (CUMRDPListenerNPDebug *)((char *)this - 440),
            *((void **)v23 + 6),
            &hMem,
            &v49);
    v14 = v26;
    if ( v26 >= 0 )
    {
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v43);
      v30 = *((_QWORD *)this - 30);
      v40 = *((_QWORD *)this - 24);
      v31 = *((_QWORD *)this - 44);
      v56 = hMem;
      v55 = v49;
      v57 = (__m128i)pguid;
      v32 = (*(__int64 (__fastcall **)(void *, char *, __int64, _QWORD, void *, __int64, __int64, _QWORD, int, _BYTE *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v48 + 24LL))(
              v48,
              (char *)this - 440,
              v31,
              0,
              a2,
              v6,
              v30,
              0,
              v25,
              v54,
              v40,
              0,
              0,
              0);
      v14 = v32;
      if ( v32 < 0 && (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v42) = 4082;
        v50 = "Failed to initialize connection";
        v41 = v32;
        v46 = "OnConnectionCompleted";
        v44 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        *(_QWORD *)v45.Data4 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v33,
          &unk_180196D13,
          v34,
          v35,
          (const struct _tlgWrapSz<char> *)v45.Data4,
          (const struct _tlgWrapperByVal<4> *)&v41,
          (const struct _tlgWrapSz<char> *)&v44,
          (const struct _tlgWrapperByVal<4> *)&v42,
          (const struct _tlgWrapSz<char> *)&v46,
          (const struct _tlgWrapSz<char> *)&v50);
      }
      goto LABEL_29;
    }
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v42) = 4053;
      v46 = "CreateConnectionSecurityDescriptor failed";
      v41 = v26;
      v44 = "OnConnectionCompleted";
      *(_QWORD *)v45.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v50 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v27,
        &unk_180196D13,
        v28,
        v29,
        (const struct _tlgWrapSz<char> *)&v50,
        (const struct _tlgWrapperByVal<4> *)&v41,
        (const struct _tlgWrapSz<char> *)v45.Data4,
        (const struct _tlgWrapperByVal<4> *)&v42,
        (const struct _tlgWrapSz<char> *)&v44,
        (const struct _tlgWrapSz<char> *)&v46);
    }
  }
  else
  {
    v14 = -2147418113;
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v42) = 4058;
      v50 = "OnConnectionCompleted";
      v41 = -2147418113;
      v46 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v44 = "OnConnectionCompleted came from a listener not in our list!";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v20,
        &unk_180196DF1,
        v21,
        v22,
        (const struct _tlgWrapSz<char> *)&v44,
        (const struct _tlgWrapperByVal<4> *)&v41,
        (const struct _tlgWrapSz<char> *)&v46,
        (const struct _tlgWrapperByVal<4> *)&v42,
        (const struct _tlgWrapSz<char> *)&v50);
    }
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v43);
LABEL_29:
  EventActivityIdControl(2u, &ActivityId);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v45);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
    v47 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v47);
  }
LABEL_31:
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( v14 < 0 )
  {
    if ( a2 != nullptr )
      CloseHandle(a2);
    (*(void (__fastcall **)(CUMRDPListenerNPDebug *, _QWORD, IUnknown *))(*(_QWORD *)this + 32LL))(
      this,
      (unsigned int)v14,
      v53);
  }
  v36 = v48;
  if ( v48 != nullptr )
  {
    v48 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v51);
}

// ==================== 0x180046d70: CUMRDPListenerNPDebug::OnConnectorError(long,IUnknown *) ====================
void __fastcall CUMRDPListenerNPDebug::OnConnectorError(
        CUMRDPListenerNPDebug *this,
        __int64 a2,
        _GUID *a3,
        const _GUID *a4)
{
  __int64 v4; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  char *v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF
  void *Block; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0;
  v10 = 0;
  if ( (unsigned int)CallbackContext > 4 )
  {
    Block = "CUMRDPListenerNPDebug: OnConnectorError";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_180196DC7,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&Block);
  }
  v9 = (char *)this - 344;
  CTSCriticalSection::Lock((CUMRDPListenerNPDebug *)((char *)this - 344));
  Block = nullptr;
  if ( (unsigned int)CUMRDPListenerNPDebug::FindListenerEntryByListener(
                       (CUMRDPListenerNPDebug *)((char *)this - 440),
                       (IUnknown *)a3,
                       (struct _PIPE_LISTENER_ENTRY **)&Block) != 0 )
  {
    v7 = Block;
    if ( *(_QWORD *)Block != 0 )
    {
      v4 = *(_QWORD *)Block;
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v10);
      v10 = v4;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v10);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 16LL))(*v7);
    }
    v8 = v7[1];
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    (*(void (__fastcall **)(char *, _QWORD *))(*((_QWORD *)this + 473) + 16LL))((char *)this + 3784, v7);
    operator delete(v7);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v9);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v10);
}

// ==================== 0x180046fd0: CUMRDPListenerNPDebug::OnCreateNamedPipe(void) ====================
__int64 __fastcall CUMRDPListenerNPDebug::OnCreateNamedPipe(char *Parameter)
{
  signed int v1; // ebx
  void **v2; // rsi
  signed int LastError; // eax
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const char *v9; // [rsp+50h] [rbp-18h] BYREF
  const char *v10; // [rsp+58h] [rbp-10h] BYREF
  char *v11; // [rsp+90h] [rbp+28h] BYREF
  signed int v12; // [rsp+98h] [rbp+30h] BYREF
  const char *v13; // [rsp+A0h] [rbp+38h] BYREF
  const char *v14; // [rsp+A8h] [rbp+40h] BYREF

  v1 = 0;
  v2 = (void **)(Parameter + 4216);
  if ( *((_QWORD *)Parameter + 527) == 0 )
  {
    v11 = Parameter + 96;
    CTSCriticalSection::Lock((CTSCriticalSection *)(Parameter + 96));
    if ( *((_DWORD *)Parameter + 60) != 0 && *((_DWORD *)Parameter + 1061) != 0 )
    {
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v11);
      if ( !CreateTimerQueueTimer(
              v2,
              nullptr,
              CUMRDPListenerNPDebug::staticMonitorNamedPipes,
              Parameter,
              0x493E0u,
              0x493E0u,
              0x20u) )
      {
        LastError = GetLastError();
        v1 = LastError;
        if ( LastError > 0 )
          v1 = (unsigned __int16)LastError | 0x80070000;
        if ( v1 < 0 && (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v11) = 4401;
          v13 = "CreateTimerQueueTimer";
          v12 = v1;
          v14 = "OnCreateNamedPipe";
          v9 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v10 = "Error HResult failed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v5,
            &unk_180196D13,
            v6,
            v7,
            (const struct _tlgWrapSz<char> *)&v10,
            (const struct _tlgWrapperByVal<4> *)&v12,
            (const struct _tlgWrapSz<char> *)&v9,
            (const struct _tlgWrapperByVal<4> *)&v11,
            (const struct _tlgWrapSz<char> *)&v14,
            (const struct _tlgWrapSz<char> *)&v13);
        }
      }
    }
    else
    {
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v11);
    }
  }
  return (unsigned int)v1;
}

// ==================== 0x180050820: CUMRDPListenerNPDebug::StartListen(IWRdsProtocolListenerCallback *) ====================
__int64 __fastcall CUMRDPListenerNPDebug::StartListen(CUMRDPListenerNPDebug *this, IWRdsProtocolListenerCallback *a2)
{
  int started; // eax
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v8; // ebx
  const char *v10; // [rsp+50h] [rbp-20h] BYREF
  const char *v11; // [rsp+58h] [rbp-18h] BYREF
  const char *v12; // [rsp+60h] [rbp-10h] BYREF
  char *v13; // [rsp+68h] [rbp-8h] BYREF
  int v14; // [rsp+90h] [rbp+20h] BYREF
  int v15; // [rsp+A0h] [rbp+30h] BYREF
  const char *v16; // [rsp+A8h] [rbp+38h] BYREF

  v13 = (char *)this + 88;
  CTSCriticalSection::Lock((CUMRDPListenerNPDebug *)((char *)this + 88));
  started = CUMRDPListenerBase::StartListen(this, a2);
  v8 = started;
  if ( started < 0 && (unsigned int)CallbackContext > 2 )
  {
    v14 = 3699;
    v16 = "Failed to start listener.";
    v15 = started;
    v10 = "StartListen";
    v11 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v12 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v5,
      &unk_180196D13,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapSz<char> *)&v16);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v13);
  if ( v8 < 0 )
    (*(void (__fastcall **)(CUMRDPListenerNPDebug *))(*(_QWORD *)this + 40LL))(this);
  return (unsigned int)v8;
}

// ==================== 0x180051f50: CUMRDPListenerNPDebug::StopListen(void) ====================
__int64 __fastcall CUMRDPListenerNPDebug::StopListen(CUMRDPListenerNPDebug *this)
{
  __int64 v2; // rdx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // eax
  const struct _tlgProvider_t *v7; // rcx
  int v8; // eax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  char *v12; // rbx
  int v13; // eax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  struct IUMRDPConnection *v17; // rdx
  int v18; // eax
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  unsigned __int8 *v22; // rbx
  unsigned __int8 *v23; // rbx
  const char *v25; // [rsp+40h] [rbp-39h] BYREF
  const char *v26; // [rsp+48h] [rbp-31h] BYREF
  const char *v27; // [rsp+50h] [rbp-29h] BYREF
  __int64 v28; // [rsp+58h] [rbp-21h] BYREF
  char *v29; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v30[3]; // [rsp+68h] [rbp-11h] BYREF
  int v31; // [rsp+80h] [rbp+7h]
  _QWORD v32[3]; // [rsp+88h] [rbp+Fh] BYREF
  int v33; // [rsp+A0h] [rbp+27h]
  int v34; // [rsp+E0h] [rbp+67h] BYREF
  void *Block; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned __int8 *v36; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int8 *v37; // [rsp+F8h] [rbp+7Fh] BYREF

  v32[0] = &CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::`vftable';
  v28 = 0;
  v30[0] = &CTSSimpleArray<IUMRDPConnection *,16>::`vftable';
  v32[1] = 0;
  v32[2] = 0;
  v33 = 0;
  v30[1] = 0;
  v30[2] = 0;
  v31 = 0;
  Block = nullptr;
  v36 = nullptr;
  v37 = nullptr;
  v29 = (char *)this + 88;
  CTSCriticalSection::Lock((CUMRDPListenerNPDebug *)((char *)this + 88));
  v5 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13);
  if ( v5 != nullptr && *((_DWORD *)this + 28) != 0 )
  {
    v6 = (**v5)(v5, &IID_IRDPENCPlatformContext, &v28);
    if ( v6 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v34 = v6;
      v25 = "StopListen";
      v26 = "Failed to QI for RDPENC platform context";
      v27 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v7,
        &unk_180196E3F,
        v3,
        v4,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v25);
    }
  }
  if ( *((_DWORD *)this + 58) != 0 )
  {
    v8 = CUMRDPListenerBase::StopListen(this, v2, v3, v4);
    if ( v8 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v34 = v8;
      v27 = "StopListen";
      v26 = "Failed to stop listener.";
      v25 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_180196E3F,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v27);
    }
    v12 = (char *)this + 4216;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 64LL))(v12);
    while ( (*(unsigned int (__fastcall **)(char *, void **))(*(_QWORD *)v12 + 72LL))(v12, &Block) != 0 )
    {
      if ( *(_QWORD *)Block != 0 )
      {
        v13 = CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::AllocElement(
                (CTSSimpleArray<struct _PIPE_LISTENER_ENTRY *, 16> *)v32,
                *(struct _PIPE_LISTENER_ENTRY **)Block);
        if ( v13 < 0 && (unsigned int)CallbackContext > 3 )
        {
          v34 = v13;
          v27 = "StopListen";
          v26 = "Failed to add listener to temp list";
          v25 = "HResult failed but continue";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v14,
            &unk_180196E3F,
            v15,
            v16,
            (const struct _tlgWrapSz<char> *)&v25,
            (const struct _tlgWrapSz<char> *)&v26,
            (const struct _tlgWrapperByVal<4> *)&v34,
            (const struct _tlgWrapSz<char> *)&v27);
        }
      }
      v17 = *((struct IUMRDPConnection **)Block + 1);
      if ( v17 != nullptr )
      {
        v18 = CTSSimpleArray<IUMRDPConnection *,16>::AllocElement(
                (CTSSimpleArray<struct IUMRDPConnection *, 16> *)v30,
                v17);
        if ( v18 < 0 && (unsigned int)CallbackContext > 3 )
        {
          v34 = v18;
          v27 = "StopListen";
          v26 = "Failed to add connection to temp list";
          v25 = "HResult failed but continue";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v19,
            &unk_180196E3F,
            v20,
            v21,
            (const struct _tlgWrapSz<char> *)&v25,
            (const struct _tlgWrapSz<char> *)&v26,
            (const struct _tlgWrapperByVal<4> *)&v34,
            (const struct _tlgWrapSz<char> *)&v27);
        }
      }
      (*(void (__fastcall **)(char *, void *))(*(_QWORD *)v12 + 16LL))(v12, Block);
      operator delete(Block);
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12);
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v29);
    v33 = 0;
    while ( (unsigned int)CTSSimpleArray<unsigned char *,16>::GetNext((CTSSimpleArray<unsigned char *, 16> *)v32, &v36) != 0 )
    {
      v22 = v36;
      (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v36 + 32LL))(v36);
      (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v31 = 0;
    while ( (unsigned int)CTSSimpleArray<unsigned char *,16>::GetNext((CTSSimpleArray<unsigned char *, 16> *)v30, &v37) != 0 )
    {
      v23 = v37;
      (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v37 + 32LL))(v37);
      (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  else
  {
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v29);
  }
  if ( v28 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 104LL))(v28);
  CTSSimpleArray<IUMRDPConnection *,16>::~CTSSimpleArray<IUMRDPConnection *,16>((CTSSimpleArray<struct IUMRDPConnection *, 16> *)v30);
  CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>::~CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>((CTSSimpleArray<struct IRDPENCONNamedPipeListenerEx *, 16> *)v32);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v28);
  return 0;
}

// ==================== 0x180053bd0: CUMRDPListenerNPDebug::staticMonitorNamedPipes(void *,uchar) ====================
void __fastcall CUMRDPListenerNPDebug::staticMonitorNamedPipes(char *a1)
{
  char *v2; // rbx
  int v3; // eax
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  unsigned __int8 *v6; // rbx
  char *v7; // [rsp+50h] [rbp+7h] BYREF
  const char *v8; // [rsp+58h] [rbp+Fh] BYREF
  const char *v9; // [rsp+60h] [rbp+17h] BYREF
  const char *v10; // [rsp+68h] [rbp+1Fh] BYREF
  const char *v11; // [rsp+70h] [rbp+27h] BYREF
  _QWORD v12[2]; // [rsp+78h] [rbp+2Fh] BYREF
  int v13; // [rsp+88h] [rbp+3Fh]
  int v14; // [rsp+8Ch] [rbp+43h]
  int v15; // [rsp+90h] [rbp+47h]
  unsigned __int8 *v16; // [rsp+B0h] [rbp+67h] BYREF
  int v17; // [rsp+C0h] [rbp+77h] BYREF
  void *Block; // [rsp+C8h] [rbp+7Fh] BYREF

  v12[1] = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  Block = nullptr;
  v16 = nullptr;
  v7 = a1 + 96;
  v12[0] = &CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::`vftable';
  CTSCriticalSection::Lock((CTSCriticalSection *)(a1 + 96));
  v2 = a1 + 4224;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 64LL))(v2);
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(char *, void **))(*(_QWORD *)v2 + 72LL))(v2, &Block) == 0 )
        {
          CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v7);
          v15 = 0;
          while ( (unsigned int)CTSSimpleArray<unsigned char *,16>::GetNext(
                                  (CTSSimpleArray<unsigned char *, 16> *)v12,
                                  &v16) != 0 )
          {
            v6 = v16;
            (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v16 + 32LL))(v16);
            (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v6 + 16LL))(v6);
          }
          goto LABEL_14;
        }
      }
      while ( *(_QWORD *)Block == 0 );
      if ( *((_DWORD *)Block + 5) != 0 )
        break;
      *((_DWORD *)Block + 5) = 1;
    }
    v3 = CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::AllocElement(
           (CTSSimpleArray<struct _PIPE_LISTENER_ENTRY *, 16> *)v12,
           *(struct _PIPE_LISTENER_ENTRY **)Block);
    if ( v3 < 0 )
      break;
    (*(void (__fastcall **)(char *, void *))(*(_QWORD *)v2 + 16LL))(v2, Block);
    operator delete(Block);
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v17 = v3;
    v8 = "Failed to add listener to temp list";
    v11 = "Error HResult failed";
    v9 = "staticMonitorNamedPipes";
    LODWORD(v16) = 4439;
    v10 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
      &unk_180196D13,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapSz<char> *)&v8);
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v7);
LABEL_14:
  CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>::~CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>((CTSSimpleArray<struct IRDPENCONNamedPipeListenerEx *, 16> *)v12);
}


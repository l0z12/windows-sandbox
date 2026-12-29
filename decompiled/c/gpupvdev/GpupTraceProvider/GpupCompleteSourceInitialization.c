// Binary: gpupvdev.dll
// Group:  GpupTraceProvider/GpupCompleteSourceInitialization.c
// Functions: 4

// ==================== 0x180039744: GpupTraceProvider::GpupCompleteSourceInitialization::~GpupCompleteSourceInitialization(void) ====================
void __fastcall GpupTraceProvider::GpupCompleteSourceInitialization::~GpupCompleteSourceInitialization(
        GpupTraceProvider::GpupCompleteSourceInitialization *this)
{
  *(_QWORD *)this = &GpupTraceProvider::GpupCompleteSourceInitialization::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18003bb08: GpupTraceProvider::GpupCompleteSourceInitialization::StartActivity(_GUID const &,uint,uint) ====================
void __fastcall GpupTraceProvider::GpupCompleteSourceInitialization::StartActivity(
        GpupTraceProvider::GpupCompleteSourceInitialization *this,
        const _GUID *a2,
        int a3,
        int a4)
{
  const struct _tlgProvider_t *v7; // r14
  __int64 *v8; // rax
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  const _GUID *v11; // r9
  int v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+54h] [rbp-2Ch] BYREF
  DWORD v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+60h] [rbp-20h] BYREF
  GUID *v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF

  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(this, a2);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v7 > 4u )
  {
    v8 = &GpupTraceProvider::g_VirtualMachineName;
    v12 = a4;
    if ( (unsigned __int64)qword_18006CC60 > 7 )
      v8 = (__int64 *)GpupTraceProvider::g_VirtualMachineName;
    v15 = v8;
    v16 = &GpupTraceProvider::g_VirtualMachineId;
    v13 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v17 = 0;
    v14 = CurrentThreadId;
    if ( *(_BYTE *)(v10 + 4) == 0
      || (v11 = (const _GUID *)(v10 + 24), *(_DWORD *)(v10 + 24) == 0)
      && *(_DWORD *)(v10 + 28) == 0
      && *(_DWORD *)(v10 + 32) == 0
      && *(_DWORD *)(v10 + 36) == 0 )
    {
      v11 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v7,
      &unk_18005DE3B,
      (const _GUID *)(v10 + 8),
      v11,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v12);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((GpupTraceProvider::GpupCompleteSourceInitialization *)((char *)this + 288));
}

// ==================== 0x18003c3bc: GpupTraceProvider::GpupCompleteSourceInitialization::Stop(GPUP_MIGRATION_STRUCTURE_TYPE,GPUP_TRANSFER_PROTOCOL_VERSION,unsigned __int64) ====================
void __fastcall GpupTraceProvider::GpupCompleteSourceInitialization::Stop(
        GpupTraceProvider::GpupCompleteSourceInitialization *this,
        enum GPUP_MIGRATION_STRUCTURE_TYPE a2,
        enum GPUP_TRANSFER_PROTOCOL_VERSION a3,
        __int64 a4)
{
  _DWORD **v4; // rsi
  int *v6; // rax
  int v8; // ecx
  int *v9; // r14
  _DWORD **v10; // rbx
  RTL_SRWLOCK *v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r9
  _DWORD *v14; // r8
  RTL_SRWLOCK *v15; // rcx
  _DWORD *v16; // r14
  DWORD CurrentThreadId; // eax
  _DWORD *v18; // rcx
  int v19; // eax
  __int16 v20; // [rsp+E8h] [rbp-80h] BYREF
  __int16 v21; // [rsp+EAh] [rbp-7Eh] BYREF
  int v22; // [rsp+ECh] [rbp-7Ch] BYREF
  int v23; // [rsp+F0h] [rbp-78h] BYREF
  int v24; // [rsp+F4h] [rbp-74h] BYREF
  int v25; // [rsp+F8h] [rbp-70h] BYREF
  int v26; // [rsp+FCh] [rbp-6Ch] BYREF
  int v27; // [rsp+100h] [rbp-68h] BYREF
  int v28; // [rsp+104h] [rbp-64h] BYREF
  __int64 v29; // [rsp+108h] [rbp-60h] BYREF
  __int64 v30; // [rsp+110h] [rbp-58h] BYREF
  __int64 v31; // [rsp+118h] [rbp-50h] BYREF
  const wchar_t *v32; // [rsp+120h] [rbp-48h] BYREF
  __int64 v33; // [rsp+128h] [rbp-40h] BYREF
  __int64 v34; // [rsp+130h] [rbp-38h] BYREF
  __int64 v35; // [rsp+138h] [rbp-30h] BYREF
  __int64 v36; // [rsp+140h] [rbp-28h] BYREF
  __int64 v37; // [rsp+148h] [rbp-20h] BYREF
  __int64 v38; // [rsp+150h] [rbp-18h] BYREF
  __int64 v39; // [rsp+158h] [rbp-10h] BYREF
  __int64 v40; // [rsp+160h] [rbp-8h] BYREF
  __int64 v41; // [rsp+168h] [rbp+0h] BYREF
  PSRWLOCK SRWLock; // [rsp+170h] [rbp+8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+178h] [rbp+10h] BYREF
  __int64 *v44; // [rsp+198h] [rbp+30h]
  int v45; // [rsp+1A0h] [rbp+38h]
  int v46; // [rsp+1A4h] [rbp+3Ch]
  int *v47; // [rsp+1A8h] [rbp+40h]
  int v48; // [rsp+1B0h] [rbp+48h]
  int v49; // [rsp+1B4h] [rbp+4Ch]
  PSRWLOCK *p_SRWLock; // [rsp+1B8h] [rbp+50h]
  int v51; // [rsp+1C0h] [rbp+58h]
  int v52; // [rsp+1C4h] [rbp+5Ch]
  const wchar_t *v53; // [rsp+1C8h] [rbp+60h]
  int v54; // [rsp+1D0h] [rbp+68h]
  int v55; // [rsp+1D4h] [rbp+6Ch]
  __int16 *v56; // [rsp+1D8h] [rbp+70h]
  int v57; // [rsp+1E0h] [rbp+78h]
  int v58; // [rsp+1E4h] [rbp+7Ch]
  __int16 *v59; // [rsp+1E8h] [rbp+80h]
  int v60; // [rsp+1F0h] [rbp+88h]
  int v61; // [rsp+1F4h] [rbp+8Ch]
  __int64 *v62; // [rsp+1F8h] [rbp+90h]
  int v63; // [rsp+200h] [rbp+98h]
  int v64; // [rsp+204h] [rbp+9Ch]

  v4 = (_DWORD **)((char *)this + 272);
  v6 = *((int **)this + 34);
  v8 = v6[18];
  if ( v8 < 0 && v8 == v6[22] )
  {
    v9 = v6 + 20;
    v10 = v4;
    if ( v6 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v11 = SRWLock;
      **v4 = 2;
      if ( v11 != nullptr )
        ReleaseSRWLockExclusive(v11);
      v12 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v12 > 4u )
      {
        v30 = 0;
        v20 = 1;
        v32 = L"NegotiateBlobTargetV1";
        v33 = *((_QWORD *)v9 + 6);
        v23 = v9[17];
        v24 = v9[4];
        v34 = *((_QWORD *)v9 + 15);
        v35 = *((_QWORD *)v9 + 14);
        v14 = *v4;
        v25 = v9[26];
        v36 = *((_QWORD *)v9 + 12);
        v37 = *((_QWORD *)v9 + 11);
        v26 = v9[20];
        v38 = *((_QWORD *)v9 + 9);
        v27 = v9[8];
        v39 = *((_QWORD *)v9 + 3);
        v28 = *v9;
        v40 = *((_QWORD *)v9 + 16);
        v22 = v9[16];
        v41 = *((_QWORD *)v9 + 7);
        LODWORD(SRWLock) = v9[2];
        v31 = a4;
        v21 = 2;
        v29 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
          v12,
          &unk_18005DC91,
          (const _GUID *)(v14 + 2),
          v13,
          (const struct _tlgWrapperByVal<8> *)&v30,
          (const struct _tlgWrapperByVal<8> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v41,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v40,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<unsigned short> *)&v39,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v37,
          (const struct _tlgWrapSz<unsigned short> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapSz<unsigned short> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<2> *)&v21,
          (const struct _tlgWrapperByVal<2> *)&v20,
          (const struct _tlgWrapperByVal<8> *)&v31);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v10 = v4;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v15 = SRWLock;
  **v10 = 2;
  if ( v15 != nullptr )
    ReleaseSRWLockExclusive(v15);
  v16 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v16 > 4u )
  {
    v30 = a4;
    v21 = 1;
    v20 = 2;
    CurrentThreadId = GetCurrentThreadId();
    v18 = *v4;
    v64 = 0;
    v61 = 0;
    v58 = 0;
    v55 = 0;
    v52 = 0;
    v49 = 0;
    v46 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    v19 = v18[18];
    v29 = 0;
    v22 = v19;
    v62 = &v30;
    v59 = &v21;
    v56 = &v20;
    v53 = L"NegotiateBlobTargetV1";
    p_SRWLock = &SRWLock;
    v47 = &v22;
    v44 = &v29;
    v63 = 8;
    v60 = 2;
    v57 = 2;
    v54 = 44;
    v51 = 4;
    v48 = 4;
    v45 = 8;
    tlgWriteTransfer_EventWriteTransfer((int)v16, (int)&dword_18005DBE1, (_DWORD)v18 + 8, 0, 9u, &v43);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x18003ce00: GpupTraceProvider::GpupCompleteSourceInitialization::StopActivity(void) ====================
void __fastcall GpupTraceProvider::GpupCompleteSourceInitialization::StopActivity(
        GpupTraceProvider::GpupCompleteSourceInitialization *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r9
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // eax
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  __int64 v30; // [rsp+108h] [rbp-38h] BYREF
  __int64 v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  __int64 v33; // [rsp+120h] [rbp-20h] BYREF
  __int64 v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v8 > 4u )
      {
        v26 = *((_QWORD *)v5 + 6);
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((_QWORD *)v5 + 14);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((_QWORD *)v5 + 11);
        v22 = v5[20];
        v31 = *((_QWORD *)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((_QWORD *)v5 + 16);
        v18 = v5[16];
        v34 = *((_QWORD *)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_18005DF43,
          (const _GUID *)(v10 + 2),
          v9,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapSz<char> *)&v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v13 > 4u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_18005DEE2,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


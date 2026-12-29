// Binary: CmService.dll
// Group:  CmTraceProvider/ContainerShutdownOperation.c
// Functions: 3

// ==================== 0x1800741b0: CmTraceProvider::ContainerShutdownOperation::StopActivity(void) ====================
void __fastcall CmTraceProvider::ContainerShutdownOperation::StopActivity(
        CmTraceProvider::ContainerShutdownOperation *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rdx
  int v9; // [rsp+A0h] [rbp-80h] BYREF
  int v10; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v11; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v12; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v13; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v14; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v20[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v22; // [rsp+138h] [rbp+18h] BYREF
  __int64 v23; // [rsp+140h] [rbp+20h] BYREF
  int v24; // [rsp+148h] [rbp+28h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v22 = *(_DWORD *)(v8 + 72);
      v23 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v7,
        &unk_1801F9464,
        (const _GUID *)(v8 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u
      && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
    {
      v11 = *((_QWORD *)v5 + 15);
      v12 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v13 = *((_QWORD *)v5 + 12);
      v14 = *((_QWORD *)v5 + 11);
      v22 = v5[20];
      v15 = *((_QWORD *)v5 + 9);
      LODWORD(v23) = v5[8];
      v16 = *((_QWORD *)v5 + 3);
      v24 = *v5;
      v17 = *((_QWORD *)v5 + 16);
      v9 = v5[16];
      v18 = *((_QWORD *)v5 + 7);
      v10 = v5[2];
      v19 = 0x1000000;
      v20[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)v6,
        &unk_1801F94BF,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v20,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<unsigned short> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapSz<unsigned short> *)&v11);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::ContainerShutdownOperation *)((char *)this + 288));
}

// ==================== 0x1800c1250: CmTraceProvider::ContainerShutdownOperation::StartActivity(_GUID const &,_CMS_CLIENT_ID,_CMS_ACTIVITY_ID,_CMS_CONTAINER_STATE) ====================
void __fastcall CmTraceProvider::ContainerShutdownOperation::StartActivity(
        CmTraceProvider::ContainerShutdownOperation *this,
        const _GUID *a2,
        _CMS_CLIENT_ID a3,
        _CMS_ACTIVITY_ID a4,
        _CMS_CONTAINER_STATE a5)
{
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  const _GUID *v12; // r9
  _CMS_ACTIVITY_ID v13; // [rsp+50h] [rbp-20h] BYREF
  _CMS_CLIENT_ID v14; // [rsp+54h] [rbp-1Ch] BYREF
  DWORD v15; // [rsp+58h] [rbp-18h] BYREF
  const _GUID *v16; // [rsp+60h] [rbp-10h] BYREF
  __int64 v17; // [rsp+68h] [rbp-8h] BYREF
  _CMS_CONTAINER_STATE v18; // [rsp+90h] [rbp+20h] BYREF

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u
    && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
  {
    v18 = a5;
    v13 = a4;
    v14 = a3;
    v16 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = *((_QWORD *)this + 34);
    v15 = CurrentThreadId;
    v17 = 0x1000000;
    if ( *(_BYTE *)(v11 + 4) == 0
      || (v12 = (const _GUID *)(v11 + 24), *(_DWORD *)(v11 + 24) == 0)
      && *(_DWORD *)(v11 + 28) == 0
      && *(_DWORD *)(v11 + 32) == 0
      && *(_DWORD *)(v11 + 36) == 0 )
    {
      v12 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v9,
      &unk_1801FFD41,
      (const _GUID *)(v11 + 8),
      v12,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v18);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::ContainerShutdownOperation *)((char *)this + 288));
}

// ==================== 0x1800c150c: CmTraceProvider::ContainerShutdownOperation::Stop(ulong,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CmTraceProvider::ContainerShutdownOperation::Stop(
        CmTraceProvider::ContainerShutdownOperation *this,
        int a2,
        int a3)
{
  char *v6; // rdi
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // [rsp+B0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+B4h] [rbp-7Ch] BYREF
  int v15; // [rsp+B8h] [rbp-78h] BYREF
  PSRWLOCK SRWLock; // [rsp+C0h] [rbp-70h] BYREF
  PSRWLOCK v17; // [rsp+C8h] [rbp-68h] BYREF
  int v18; // [rsp+D0h] [rbp-60h] BYREF
  int v19; // [rsp+D4h] [rbp-5Ch] BYREF
  int v20; // [rsp+D8h] [rbp-58h] BYREF
  int v21; // [rsp+DCh] [rbp-54h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  __int64 v27; // [rsp+108h] [rbp-28h] BYREF
  __int64 v28; // [rsp+110h] [rbp-20h] BYREF
  __int64 v29; // [rsp+118h] [rbp-18h] BYREF
  _QWORD v30[7]; // [rsp+120h] [rbp-10h] BYREF
  int v31; // [rsp+158h] [rbp+28h]
  int v32; // [rsp+15Ch] [rbp+2Ch]
  int *v33; // [rsp+160h] [rbp+30h]
  int v34; // [rsp+168h] [rbp+38h]
  int v35; // [rsp+16Ch] [rbp+3Ch]
  DWORD *p_CurrentThreadId; // [rsp+170h] [rbp+40h]
  int v37; // [rsp+178h] [rbp+48h]
  int v38; // [rsp+17Ch] [rbp+4Ch]
  int *v39; // [rsp+180h] [rbp+50h]
  int v40; // [rsp+188h] [rbp+58h]
  int v41; // [rsp+18Ch] [rbp+5Ch]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+60h]
  int v43; // [rsp+198h] [rbp+68h]
  int v44; // [rsp+19Ch] [rbp+6Ch]

  v6 = (char *)this + 272;
  v7 = *((_QWORD *)this + 34);
  v8 = *(_DWORD *)(v7 + 72);
  if ( v8 >= 0 || v8 != *(_DWORD *)(v7 + 88) || (v9 = v7 + 80, v7 == -80) )
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v17);
    **(_DWORD **)v6 = 2;
    if ( v17 != nullptr )
      ReleaseSRWLockExclusive(v17);
    v11 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v11 > 5u
      && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
    {
      LODWORD(SRWLock) = a3;
      v15 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v13 = *(_DWORD *)(v12 + 72);
      v17 = (PSRWLOCK)0x1000000;
      p_SRWLock = &SRWLock;
      v43 = 4;
      v44 = 0;
      v39 = &v15;
      v40 = 4;
      v41 = 0;
      p_CurrentThreadId = &CurrentThreadId;
      v37 = 4;
      v38 = 0;
      v33 = &v13;
      v34 = 4;
      v35 = 0;
      v30[6] = &v17;
      v31 = 8;
      v32 = 0;
      tlgWriteTransfer_EventWriteTransfer(v11, &unk_1801FFCC4, v12 + 8);
    }
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v6 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v10 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v10 > 5u
      && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x400000000000LL) == *(_QWORD *)(v10 + 24) )
    {
      v18 = a3;
      v19 = a2;
      v22 = *(_QWORD *)(v9 + 120);
      v23 = *(_QWORD *)(v9 + 112);
      v20 = *(_DWORD *)(v9 + 104);
      v24 = *(_QWORD *)(v9 + 96);
      v25 = *(_QWORD *)(v9 + 88);
      v21 = *(_DWORD *)(v9 + 80);
      v26 = *(_QWORD *)(v9 + 72);
      v13 = *(_DWORD *)(v9 + 32);
      v27 = *(_QWORD *)(v9 + 24);
      CurrentThreadId = *(_DWORD *)v9;
      v28 = *(_QWORD *)(v9 + 128);
      v15 = *(_DWORD *)(v9 + 64);
      v29 = *(_QWORD *)(v9 + 56);
      LODWORD(SRWLock) = *(_DWORD *)(v9 + 8);
      v30[0] = 0x1000000;
      v17 = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v10,
        &unk_1801FFB70,
        (const _GUID *)(*(_QWORD *)v6 + 8LL),
        (const _GUID *)v10,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<8> *)v30,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v18);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::ContainerShutdownOperation *)((char *)this + 288));
}


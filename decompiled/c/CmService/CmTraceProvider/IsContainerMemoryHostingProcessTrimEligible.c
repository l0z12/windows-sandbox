// Binary: CmService.dll
// Group:  CmTraceProvider/IsContainerMemoryHostingProcessTrimEligible.c
// Functions: 3

// ==================== 0x18001009c: CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::StartActivity(_GUID const &,_CMS_CLIENT_ID) ====================
void __fastcall CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::StartActivity(
        CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *this,
        const _GUID *a2,
        _CMS_CLIENT_ID a3)
{
  const struct _tlgProvider_t *v6; // rbp
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  const _GUID *v9; // r9
  const _GUID *v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+48h] [rbp-20h] BYREF
  _CMS_CLIENT_ID v12; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+88h] [rbp+20h] BYREF

  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v12 = a3;
    v10 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v8 = *((_QWORD *)this + 34);
    v13 = CurrentThreadId;
    v11[0] = 0x1000000;
    if ( *(_BYTE *)(v8 + 4) == 0
      || (v9 = (const _GUID *)(v8 + 24), *(_DWORD *)(v8 + 24) == 0)
      && *(_DWORD *)(v8 + 28) == 0
      && *(_DWORD *)(v8 + 32) == 0
      && *(_DWORD *)(v8 + 36) == 0 )
    {
      v9 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v6,
      &unk_1801F15F6,
      (const _GUID *)(v8 + 8),
      v9,
      (const struct _tlgWrapperByVal<8> *)v11,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v12);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *)((char *)this + 288));
}

// ==================== 0x180011af8: CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::Stop(int) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::Stop(
        CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *this,
        int a2)
{
  char *v4; // rdi
  int *v5; // rax
  int v6; // ecx
  int *v7; // r14
  _DWORD **v8; // rsi
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r9
  _DWORD *v11; // rsi
  __int64 v12; // rcx
  int v13; // [rsp+C0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+C4h] [rbp-7Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp-78h] BYREF
  PSRWLOCK v16; // [rsp+D0h] [rbp-70h] BYREF
  int v17; // [rsp+D8h] [rbp-68h] BYREF
  int v18; // [rsp+DCh] [rbp-64h] BYREF
  int v19; // [rsp+E0h] [rbp-60h] BYREF
  int v20; // [rsp+E4h] [rbp-5Ch] BYREF
  int v21; // [rsp+E8h] [rbp-58h] BYREF
  int v22; // [rsp+ECh] [rbp-54h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+100h] [rbp-40h] BYREF
  __int64 v26; // [rsp+108h] [rbp-38h] BYREF
  __int64 v27; // [rsp+110h] [rbp-30h] BYREF
  __int64 v28; // [rsp+118h] [rbp-28h] BYREF
  __int64 v29; // [rsp+120h] [rbp-20h] BYREF
  __int64 v30; // [rsp+128h] [rbp-18h] BYREF
  __int64 v31; // [rsp+130h] [rbp-10h] BYREF
  _QWORD v32[6]; // [rsp+138h] [rbp-8h] BYREF
  int v33; // [rsp+168h] [rbp+28h]
  int v34; // [rsp+16Ch] [rbp+2Ch]
  int *v35; // [rsp+170h] [rbp+30h]
  int v36; // [rsp+178h] [rbp+38h]
  int v37; // [rsp+17Ch] [rbp+3Ch]
  DWORD *p_CurrentThreadId; // [rsp+180h] [rbp+40h]
  int v39; // [rsp+188h] [rbp+48h]
  int v40; // [rsp+18Ch] [rbp+4Ch]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+50h]
  int v42; // [rsp+198h] [rbp+58h]
  int v43; // [rsp+19Ch] [rbp+5Ch]

  v4 = (char *)this + 272;
  v5 = *((int **)this + 34);
  v6 = v5[18];
  if ( v6 < 0 && v6 == v5[22] )
  {
    v7 = v5 + 20;
    v8 = (_DWORD **)v4;
    if ( v5 != (int *)-80LL )
    {
      wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      **(_DWORD **)v4 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v9 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v9 > 5u )
      {
        v17 = a2;
        v23 = *((_QWORD *)v7 + 6);
        v18 = v7[17];
        v19 = v7[4];
        v24 = *((_QWORD *)v7 + 15);
        v25 = *((_QWORD *)v7 + 14);
        v20 = v7[26];
        v26 = *((_QWORD *)v7 + 12);
        v27 = *((_QWORD *)v7 + 11);
        v21 = v7[20];
        v28 = *((_QWORD *)v7 + 9);
        v22 = v7[8];
        v29 = *((_QWORD *)v7 + 3);
        v13 = *v7;
        v30 = *((_QWORD *)v7 + 16);
        CurrentThreadId = v7[16];
        v31 = *((_QWORD *)v7 + 7);
        LODWORD(SRWLock) = v7[2];
        v32[0] = 0x1000000;
        v16 = (PSRWLOCK)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v9,
          &unk_1801F2508,
          (const _GUID *)(*(_QWORD *)v4 + 8LL),
          v10,
          (const struct _tlgWrapperByVal<8> *)&v16,
          (const struct _tlgWrapperByVal<8> *)v32,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapSz<unsigned short> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapSz<unsigned short> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v17);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v8 = (_DWORD **)v4;
  }
  wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v16);
  **v8 = 2;
  if ( v16 != nullptr )
    ReleaseSRWLockExclusive(v16);
  v11 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v11 > 5u )
  {
    LODWORD(SRWLock) = a2;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *(_QWORD *)v4;
    v13 = *(_DWORD *)(*(_QWORD *)v4 + 72LL);
    v16 = (PSRWLOCK)0x1000000;
    p_SRWLock = &SRWLock;
    v42 = 4;
    v43 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v39 = 4;
    v40 = 0;
    v35 = &v13;
    v36 = 4;
    v37 = 0;
    v32[5] = &v16;
    v33 = 8;
    v34 = 0;
    tlgWriteTransfer_EventWriteTransfer(v11, &unk_1801F2C28, v12 + 8);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *)((char *)this + 288));
}

// ==================== 0x180013b10: CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::StopActivity(void) ====================
void __fastcall CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::StopActivity(
        CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rsi
  __int64 v10; // rdx
  int v11; // [rsp+C0h] [rbp-80h] BYREF
  int v12; // [rsp+C4h] [rbp-7Ch] BYREF
  int v13; // [rsp+C8h] [rbp-78h] BYREF
  int v14; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+100h] [rbp-40h] BYREF
  __int64 v22; // [rsp+108h] [rbp-38h] BYREF
  __int64 v23; // [rsp+110h] [rbp-30h] BYREF
  __int64 v24; // [rsp+118h] [rbp-28h] BYREF
  __int64 v25[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v27; // [rsp+168h] [rbp+28h] BYREF
  __int64 v28; // [rsp+170h] [rbp+30h] BYREF
  int v29; // [rsp+178h] [rbp+38h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = (_DWORD **)v2;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      **(_DWORD **)v2 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v7 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v7 > 5u )
      {
        v15 = *((_QWORD *)v5 + 6);
        LODWORD(SRWLock) = v5[17];
        v27 = v5[4];
        v16 = *((_QWORD *)v5 + 15);
        v17 = *((_QWORD *)v5 + 14);
        LODWORD(v28) = v5[26];
        v18 = *((_QWORD *)v5 + 12);
        v19 = *((_QWORD *)v5 + 11);
        v29 = v5[20];
        v20 = *((_QWORD *)v5 + 9);
        v11 = v5[8];
        v21 = *((_QWORD *)v5 + 3);
        v12 = *v5;
        v22 = *((_QWORD *)v5 + 16);
        v13 = v5[16];
        v23 = *((_QWORD *)v5 + 7);
        v14 = v5[2];
        v24 = 0x1000000;
        v25[0] = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_1801F354C,
          (const _GUID *)(*(_QWORD *)v2 + 8LL),
          v8,
          (const struct _tlgWrapperByVal<8> *)v25,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapSz<unsigned short> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<unsigned short> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<unsigned short> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v15);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = (_DWORD **)v2;
  }
  wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  **v6 = 2;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v9 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v10 = *(_QWORD *)v2;
    v27 = *(_DWORD *)(*(_QWORD *)v2 + 72LL);
    v28 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      &unk_1801F249C,
      (const _GUID *)(v10 + 8),
      nullptr,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *)((char *)this + 288));
}


// Binary: CmService.dll
// Group:  CmTraceProvider/FirstBootOperation_WaitForFirstBootExperience.c
// Functions: 3

// ==================== 0x1800e865c: CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::StartActivity(void) ====================
void __fastcall CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::StartActivity(
        CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *this)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v5[6]; // [rsp+38h] [rbp-60h] BYREF
  int v6; // [rsp+68h] [rbp-30h]
  int v7; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v9; // [rsp+78h] [rbp-20h]
  int v10; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v5[0] = 0x1000000;
    v3 = *((_QWORD *)this + 34);
    p_CurrentThreadId = &CurrentThreadId;
    v9 = 4;
    v10 = 0;
    v5[5] = v5;
    v6 = 8;
    v7 = 0;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1802016A8, v3 + 8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *)((char *)this + 288));
}

// ==================== 0x1800e88cc: CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::Stop(bool) ====================
void __fastcall CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::Stop(
        CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *this,
        char a2)
{
  char *v4; // rdi
  int *v5; // rax
  int v6; // ecx
  int *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rcx
  _BYTE v11[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v12; // [rsp+B4h] [rbp-7Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+B8h] [rbp-78h] BYREF
  PSRWLOCK v14; // [rsp+C0h] [rbp-70h] BYREF
  int v15; // [rsp+C8h] [rbp-68h] BYREF
  int v16; // [rsp+CCh] [rbp-64h] BYREF
  int v17; // [rsp+D0h] [rbp-60h] BYREF
  int v18; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v19; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+100h] [rbp-30h] BYREF
  __int64 v25; // [rsp+108h] [rbp-28h] BYREF
  __int64 v26; // [rsp+110h] [rbp-20h] BYREF
  _QWORD v27[6]; // [rsp+118h] [rbp-18h] BYREF
  int v28; // [rsp+148h] [rbp+18h]
  int v29; // [rsp+14Ch] [rbp+1Ch]
  int *v30; // [rsp+150h] [rbp+20h]
  int v31; // [rsp+158h] [rbp+28h]
  int v32; // [rsp+15Ch] [rbp+2Ch]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+30h]
  int v34; // [rsp+168h] [rbp+38h]
  int v35; // [rsp+16Ch] [rbp+3Ch]
  _BYTE *v36; // [rsp+170h] [rbp+40h]
  int v37; // [rsp+178h] [rbp+48h]
  int v38; // [rsp+17Ch] [rbp+4Ch]

  v4 = (char *)this + 272;
  v5 = *((int **)this + 34);
  v6 = v5[18];
  if ( v6 >= 0 || v6 != v5[22] || (v7 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v14);
    **(_DWORD **)v4 = 2;
    if ( v14 != nullptr )
      ReleaseSRWLockExclusive(v14);
    v9 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v9 > 5u
      && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v11[0] = a2;
      LODWORD(SRWLock) = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 34);
      v12 = *(_DWORD *)(v10 + 72);
      v14 = (PSRWLOCK)0x1000000;
      v36 = v11;
      v37 = 1;
      v38 = 0;
      p_SRWLock = &SRWLock;
      v34 = 4;
      v35 = 0;
      v30 = &v12;
      v31 = 4;
      v32 = 0;
      v27[5] = &v14;
      v28 = 8;
      v29 = 0;
      tlgWriteTransfer_EventWriteTransfer(v9, &unk_1802015B9, v10 + 8);
    }
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v4 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v8 > 5u
      && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
    {
      v11[0] = a2;
      v19 = *((_QWORD *)v7 + 15);
      v20 = *((_QWORD *)v7 + 14);
      v15 = v7[26];
      v21 = *((_QWORD *)v7 + 12);
      v22 = *((_QWORD *)v7 + 11);
      v16 = v7[20];
      v23 = *((_QWORD *)v7 + 9);
      v17 = v7[8];
      v24 = *((_QWORD *)v7 + 3);
      v18 = *v7;
      v25 = *((_QWORD *)v7 + 16);
      v12 = v7[16];
      v26 = *((_QWORD *)v7 + 7);
      LODWORD(SRWLock) = v7[2];
      v27[0] = 0x1000000;
      v14 = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        (const struct _tlgProvider_t *)v8,
        &unk_180201210,
        (const _GUID *)(*(_QWORD *)v4 + 8LL),
        (const _GUID *)v8,
        (const struct _tlgWrapperByVal<8> *)&v14,
        (const struct _tlgWrapperByVal<8> *)v27,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v19,
        (const struct _tlgWrapperByVal<1> *)v11);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *)((char *)this + 288));
}

// ==================== 0x1800e8f40: CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::StopActivity(void) ====================
void __fastcall CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::StopActivity(
        CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *this)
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
        &unk_180201517,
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
        &unk_1802013D2,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *)((char *)this + 288));
}


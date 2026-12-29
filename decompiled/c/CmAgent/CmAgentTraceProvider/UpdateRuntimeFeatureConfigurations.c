// Binary: CmAgent.dll
// Group:  CmAgentTraceProvider/UpdateRuntimeFeatureConfigurations.c
// Functions: 2

// ==================== 0x18001ee38: CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations::StartActivity(void) ====================
void __fastcall CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations::StartActivity(
        CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations *this)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v5[9]; // [rsp+38h] [rbp-60h] BYREF

  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = *((_QWORD *)CmAgentTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v5[0] = 0x1000000;
    v3 = *((_QWORD *)this + 34);
    v5[7] = &CurrentThreadId;
    v5[8] = 4;
    v5[5] = v5;
    v5[6] = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18004412C, v3 + 8);
  }
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180020740: CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations::StopActivity(void) ====================
void __fastcall CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations::StopActivity(
        CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // r8
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  const _GUID *v13; // r9
  int v14; // [rsp+A0h] [rbp-80h] BYREF
  int v15; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v16; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v25[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v27; // [rsp+138h] [rbp+18h] BYREF
  __int64 v28; // [rsp+140h] [rbp+20h] BYREF
  int v29; // [rsp+148h] [rbp+28h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v9 = SRWLock;
    **v1 = 2;
    if ( v9 != nullptr )
      ReleaseSRWLockExclusive(v9);
    v10 = *((_QWORD *)CmAgentTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v10 > 5u
      && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x400000000000LL) == *(_QWORD *)(v10 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v27 = *(_DWORD *)(v12 + 72);
      v28 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v10,
        &unk_1800452C0,
        (const _GUID *)(v12 + 8),
        v13,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = *((_QWORD *)CmAgentTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v8 = *v1;
      v16 = *((_QWORD *)v5 + 15);
      v17 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v18 = *((_QWORD *)v5 + 12);
      v19 = *((_QWORD *)v5 + 11);
      v27 = v5[20];
      v20 = *((_QWORD *)v5 + 9);
      LODWORD(v28) = v5[8];
      v21 = *((_QWORD *)v5 + 3);
      v29 = *v5;
      v22 = *((_QWORD *)v5 + 16);
      v14 = v5[16];
      v23 = *((_QWORD *)v5 + 7);
      v15 = v5[2];
      v24 = 0x1000000;
      v25[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)v7,
        &unk_180045060,
        (const _GUID *)(v8 + 2),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)v25,
        (const struct _tlgWrapperByVal<8> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapSz<unsigned short> *)&v16);
    }
  }
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


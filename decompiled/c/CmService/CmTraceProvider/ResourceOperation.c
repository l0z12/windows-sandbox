// Binary: CmService.dll
// Group:  CmTraceProvider/ResourceOperation.c
// Functions: 6

// ==================== 0x18004bf70: CmTraceProvider::ResourceOperation::ExecuteResourceOperation<ulong>(ulong &&) ====================
void __fastcall CmTraceProvider::ResourceOperation::ExecuteResourceOperation<unsigned long>(
        CmTraceProvider::ResourceOperation *this,
        unsigned int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r9
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v6 = *((_QWORD *)this + 34);
    v7 = *a2;
    v8 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_1801F87C5,
      (const _GUID *)(v6 + 8),
      v5,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v8);
  }
}

// ==================== 0x18004cf0c: CmTraceProvider::ResourceOperation::SetPriorityResourceOperation<ulong>(ulong &&) ====================
void __fastcall CmTraceProvider::ResourceOperation::SetPriorityResourceOperation<unsigned long>(
        CmTraceProvider::ResourceOperation *this,
        unsigned int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r9
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v6 = *((_QWORD *)this + 34);
    v7 = *a2;
    v8 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_1801F8A93,
      (const _GUID *)(v6 + 8),
      v5,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v8);
  }
}

// ==================== 0x18004ff80: CmTraceProvider::ResourceOperation::operator=(CmTraceProvider::ResourceOperation &&) ====================
CmTraceProvider::ResourceOperation *__fastcall CmTraceProvider::ResourceOperation::operator=(
        CmTraceProvider::ResourceOperation *this,
        CmTraceProvider::ResourceOperation *a2)
{
  _QWORD v5[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v5,
    this,
    *((_DWORD *)this + 78) != 0);
  v5[0] = &CmTraceProvider::ResourceOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    a2);
  v5[0] = &CmTraceProvider::ResourceOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v5);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v5);
  return this;
}

// ==================== 0x18005293c: CmTraceProvider::ResourceOperation::CancelResourceOperation(void) ====================
void __fastcall CmTraceProvider::ResourceOperation::CancelResourceOperation(CmTraceProvider::ResourceOperation *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 0x1000000;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1801F85C4, v3 + 8);
  }
}

// ==================== 0x1800620fc: CmTraceProvider::ResourceOperation::StartActivity(_GUID const &,ulong,_GUID const &,ulong,bool) ====================
void __fastcall CmTraceProvider::ResourceOperation::StartActivity(
        CmTraceProvider::ResourceOperation *this,
        const _GUID *a2,
        int a3,
        const _GUID *a4,
        unsigned int a5,
        bool a6)
{
  __int64 v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  bool v13; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-95h] BYREF
  int v15; // [rsp+38h] [rbp-91h] BYREF
  DWORD v16; // [rsp+3Ch] [rbp-8Dh] BYREF
  _QWORD v17[20]; // [rsp+40h] [rbp-89h] BYREF

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u
    && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v10 + 24) & 0x400000000000LL) == *(_QWORD *)(v10 + 24) )
  {
    v13 = a6;
    v14 = a5;
    v15 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v16 = CurrentThreadId;
    v17[0] = 0x1000000;
    v17[19] = 1;
    v17[18] = &v13;
    v17[17] = 4;
    v17[16] = &v14;
    v17[14] = a4;
    v17[12] = &v15;
    v17[15] = 16;
    v17[8] = &v16;
    v17[6] = v17;
    v17[13] = 4;
    v17[10] = a2;
    v17[11] = 16;
    v17[9] = 4;
    v17[7] = 8;
    tlgWriteTransfer_EventWriteTransfer(v10, &unk_1801F821B, v12 + 8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::ResourceOperation *)((char *)this + 288));
}

// ==================== 0x180063580: CmTraceProvider::ResourceOperation::StopActivity(void) ====================
void __fastcall CmTraceProvider::ResourceOperation::StopActivity(CmTraceProvider::ResourceOperation *this)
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
        &unk_1801F8529,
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
        &unk_1801F864D,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::ResourceOperation *)((char *)this + 288));
}


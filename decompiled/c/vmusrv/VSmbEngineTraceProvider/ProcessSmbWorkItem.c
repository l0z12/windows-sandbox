// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/ProcessSmbWorkItem.c
// Functions: 5

// ==================== 0x180008af0: VSmbEngineTraceProvider::ProcessSmbWorkItem::StartActivity(void) ====================
void __fastcall VSmbEngineTraceProvider::ProcessSmbWorkItem::StartActivity(
        VSmbEngineTraceProvider::ProcessSmbWorkItem *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rsi
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rbx
  const GUID *v8; // rax
  const GUID *v9; // r8
  wil::details::ThreadFailureCallbackHolder *v10; // rcx
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  void *v15; // [rsp+70h] [rbp+7h]
  int v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  __int64 *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 *v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]

  v2 = *((RTL_SRWLOCK **)this + 35);
  if ( v2 != nullptr )
  {
    v3 = v2 + 33;
    AcquireSRWLockExclusive(v3);
  }
  else
  {
    v3 = nullptr;
    v11 = 0;
  }
  v4 = *((_QWORD *)this + 34);
  v5 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  if ( *(_DWORD *)v5 > 5u
    && (*((_DWORD *)v5 + 4) & 0x1000000) != 0
    && (*((_QWORD *)v5 + 3) & 0x1000000LL) == *((_QWORD *)v5 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  else
  {
    *(_OWORD *)(v4 + 8) = 0;
  }
  *(_DWORD *)v4 = 1;
  if ( v3 != nullptr )
    ReleaseSRWLockExclusive(v3);
  v6 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v7 = v6;
  if ( *(_DWORD *)v6 > 5u
    && (*((_DWORD *)v6 + 4) & 0x1000000) != 0
    && (*((_QWORD *)v6 + 3) & 0x1000000LL) == *((_QWORD *)v6 + 3) )
  {
    LODWORD(v11) = GetCurrentThreadId();
    v12 = 0;
    v8 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v9 = (const GUID *)(*((_QWORD *)this + 34) + 8LL);
    v20 = &v11;
    v21 = 4;
    v18 = &v12;
    v19 = 8;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    EventDescriptor.Level = 5u;
    EventDescriptor.Opcode = 1u;
    EventDescriptor.Task = 0u;
    EventDescriptor.Keyword = 0x1000000;
    UserData.Ptr = *((_QWORD *)v7 + 1);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v15 = &unk_18009A06A;
    v16 = 62;
    v17 = 1;
    EventWriteTransfer(*((_QWORD *)v7 + 4), &EventDescriptor, v9, v8, 4u, &UserData);
  }
  if ( !wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::ProcessSmbWorkItem *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(v10);
}

// ==================== 0x180009550: VSmbEngineTraceProvider::ProcessSmbWorkItem::StopActivity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VSmbEngineTraceProvider::ProcessSmbWorkItem::StopActivity(
        VSmbEngineTraceProvider::ProcessSmbWorkItem *this)
{
  __int64 v2; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // rbx
  const struct _tlgProvider_t *v8; // rax
  const struct _tlgProvider_t *v9; // rbx
  __int64 v10; // rcx
  wil::details::ThreadFailureCallbackHolder *v11; // rcx
  RTL_SRWLOCK *v12; // rbx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // rdx
  const struct _tlgProvider_t *v15; // r9
  unsigned int v16; // [rsp+C0h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp-78h] BYREF
  PSRWLOCK v18; // [rsp+D0h] [rbp-70h] BYREF
  PSRWLOCK v19; // [rsp+D8h] [rbp-68h] BYREF
  int v20; // [rsp+E0h] [rbp-60h] BYREF
  int v21; // [rsp+E4h] [rbp-5Ch] BYREF
  int v22; // [rsp+E8h] [rbp-58h] BYREF
  int v23; // [rsp+ECh] [rbp-54h] BYREF
  int v24; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  __int64 v30; // [rsp+120h] [rbp-20h] BYREF
  __int64 v31; // [rsp+128h] [rbp-18h] BYREF
  __int64 v32; // [rsp+130h] [rbp-10h] BYREF
  __int64 v33; // [rsp+138h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+140h] [rbp+0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+10h] BYREF
  void *v36; // [rsp+160h] [rbp+20h]
  int v37; // [rsp+168h] [rbp+28h]
  int v38; // [rsp+16Ch] [rbp+2Ch]
  PSRWLOCK *v39; // [rsp+170h] [rbp+30h]
  __int64 v40; // [rsp+178h] [rbp+38h]
  PSRWLOCK *v41; // [rsp+180h] [rbp+40h]
  __int64 v42; // [rsp+188h] [rbp+48h]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+50h]
  __int64 v44; // [rsp+198h] [rbp+58h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || (v5 = v2 + 80, v2 == -80) )
  {
    v4 = *((RTL_SRWLOCK **)this + 35);
    if ( v4 != nullptr )
    {
      v7 = v4 + 33;
      AcquireSRWLockExclusive(v7);
      v19 = nullptr;
      **((_DWORD **)this + 34) = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
    }
    else
    {
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0u;
      EventDescriptor.Level = 0u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      **((_DWORD **)this + 34) = 2;
    }
    v8 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    v9 = v8;
    if ( *(_DWORD *)v8 > 5u
      && (*((_DWORD *)v8 + 4) & 0x1000000) != 0
      && (*((_QWORD *)v8 + 3) & 0x1000000LL) == *((_QWORD *)v8 + 3) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 34);
      LODWORD(v18) = *(_DWORD *)(v10 + 72);
      v19 = nullptr;
      p_SRWLock = &SRWLock;
      v44 = 4;
      v41 = &v18;
      v42 = 4;
      v39 = &v19;
      v40 = 8;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Level = 5u;
      EventDescriptor.Opcode = 2u;
      EventDescriptor.Task = 0u;
      EventDescriptor.Keyword = 0x1000000;
      UserData.Ptr = *((_QWORD *)v9 + 1);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v36 = &unk_18009A2A8;
      v37 = 71;
      v38 = 1;
      v16 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v9 + 4), &EventDescriptor, (LPCGUID)(v10 + 8), nullptr, 5u, &UserData);
    }
  }
  else
  {
    v6 = *((RTL_SRWLOCK **)this + 35);
    if ( v6 != nullptr )
    {
      v12 = v6 + 33;
      AcquireSRWLockExclusive(v12);
      SRWLock = nullptr;
      **((_DWORD **)this + 34) = 2;
      if ( v12 != nullptr )
        ReleaseSRWLockExclusive(v12);
    }
    else
    {
      v18 = nullptr;
      **((_DWORD **)this + 34) = 2;
    }
    v13 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    if ( *(_DWORD *)v13 > 5u && (unsigned __int8)tlgKeywordOn(v13, 0x1000000) != 0 )
    {
      v25 = *(_QWORD *)(v5 + 48);
      v20 = *(_DWORD *)(v5 + 68);
      v21 = *(_DWORD *)(v5 + 16);
      v26 = *(_QWORD *)(v5 + 120);
      v27 = *(_QWORD *)(v5 + 112);
      v22 = *(_DWORD *)(v5 + 104);
      v28 = *(_QWORD *)(v5 + 96);
      v29 = *(_QWORD *)(v5 + 88);
      v23 = *(_DWORD *)(v5 + 80);
      v30 = *(_QWORD *)(v5 + 72);
      v24 = *(_DWORD *)(v5 + 32);
      v31 = *(_QWORD *)(v5 + 24);
      v16 = *(_DWORD *)v5;
      v32 = *(_QWORD *)(v5 + 128);
      LODWORD(v18) = *(_DWORD *)(v5 + 64);
      v33 = *(_QWORD *)(v5 + 56);
      LODWORD(SRWLock) = *(_DWORD *)(v5 + 8);
      *(_QWORD *)&EventDescriptor.Id = v14;
      v19 = nullptr;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v15,
        &unk_18009A150,
        (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
        (const _GUID *)v15,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<8> *)&EventDescriptor,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<unsigned short> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapSz<unsigned short> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v25);
    }
  }
  if ( wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::ProcessSmbWorkItem *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v11);
}

// ==================== 0x18000c230: VSmbEngineTraceProvider::ProcessSmbWorkItem::~ProcessSmbWorkItem(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VSmbEngineTraceProvider::ProcessSmbWorkItem::~ProcessSmbWorkItem(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  __int64 v3; // rdi

  *this = (volatile signed __int32 *)&VSmbEngineTraceProvider::ProcessSmbWorkItem::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this);
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 36));
  v2 = *(this + 35);
  if ( v2 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = (__int64)*(this + 35);
      if ( v3 != 0 )
      {
        wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider, _TlgReflectorTag_Param0IsProviderType> *)(v3 + 8));
        operator delete((void *)v3, (const std::nothrow_t *)0x110);
      }
    }
    *(this + 35) = nullptr;
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider, _TlgReflectorTag_Param0IsProviderType> *)(this + 1));
}

// ==================== 0x18002ffd0: VSmbEngineTraceProvider::ProcessSmbWorkItem::ProcessSmbWorkItem(VSmbEngineTraceProvider::ProcessSmbWorkItem &&) ====================
// Hidden C++ exception states: #wind=2
VSmbEngineTraceProvider::ProcessSmbWorkItem *__fastcall VSmbEngineTraceProvider::ProcessSmbWorkItem::ProcessSmbWorkItem(
        VSmbEngineTraceProvider::ProcessSmbWorkItem *this,
        VSmbEngineTraceProvider::ProcessSmbWorkItem *a2)
{
  wil::details::ThreadFailureCallbackHolder *v4; // rbp
  bool IsWatching; // r12
  char *v6; // rdi
  __m128i *v7; // rdx
  __int64 *v8; // r14
  void **v9; // r15
  __int64 v10; // rax
  wil::details::ThreadFailureCallbackHolder *v11; // rcx
  void *v13; // rbx
  HANDLE ProcessHeap; // rax

  v4 = (VSmbEngineTraceProvider::ProcessSmbWorkItem *)((char *)a2 + 288);
  IsWatching = wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::ProcessSmbWorkItem *)((char *)a2 + 288));
  *(_QWORD *)this = &wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v6 = (char *)this + 8;
  v8 = &v7->m128i_i64[1];
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_DWORD *)this + 2) = v7->m128i_i32[2];
  *((_BYTE *)this + 12) = v7->m128i_i8[12];
  *((__m128i *)this + 1) = v7[1];
  *((__m128i *)this + 2) = v7[2];
  v7->m128i_i32[2] = 0;
  v7->m128i_i8[12] = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_DWORD *)this + 12) = v7[3].m128i_i32[0];
  *((_QWORD *)this + 7) = v7[3].m128i_i64[1];
  v9 = (void **)((char *)this + 64);
  if ( *((_BYTE *)this + 72) != 0 )
  {
    v13 = *v9;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
    *((_BYTE *)this + 72) = 0;
  }
  *v9 = nullptr;
  *v9 = (void *)v8[7];
  v8[7] = 0;
  *((_BYTE *)this + 72) = *((_BYTE *)v8 + 64);
  *((_BYTE *)v8 + 64) = 0;
  *((_DWORD *)this + 20) = *((_DWORD *)v8 + 18);
  *(_OWORD *)((char *)this + 88) = *((_OWORD *)v8 + 5);
  *(_OWORD *)((char *)this + 104) = *((_OWORD *)v8 + 6);
  *(_OWORD *)((char *)this + 120) = *((_OWORD *)v8 + 7);
  *(_OWORD *)((char *)this + 136) = *((_OWORD *)v8 + 8);
  *(_OWORD *)((char *)this + 152) = *((_OWORD *)v8 + 9);
  *(_OWORD *)((char *)this + 168) = *((_OWORD *)v8 + 10);
  *(_OWORD *)((char *)this + 184) = *((_OWORD *)v8 + 11);
  *(_OWORD *)((char *)this + 200) = *((_OWORD *)v8 + 12);
  *(_OWORD *)((char *)this + 216) = *((_OWORD *)v8 + 13);
  *((_QWORD *)this + 29) = v8[28];
  *((_QWORD *)this + 30) = v8[29];
  *((_QWORD *)this + 31) = v8[30];
  v8[29] = 0;
  v8[30] = 0;
  *((_DWORD *)this + 64) = *((_DWORD *)v8 + 62);
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 35) = *((_QWORD *)a2 + 35);
  *((_QWORD *)a2 + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = this;
  *((_QWORD *)this + 38) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_BYTE *)this + 328) = 0;
  if ( IsWatching )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VSmbEngineTraceProvider::ProcessSmbWorkItem *)((char *)this + 288));
  v10 = *((_QWORD *)this + 35);
  if ( v10 != 0 )
    v6 = (char *)(v10 + 8);
  *((_QWORD *)this + 34) = v6;
  *((_QWORD *)this + 40) = v6 + 40;
  *((_QWORD *)a2 + 34) = v8;
  if ( wil::details::ThreadFailureCallbackHolder::IsWatching(v4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v11);
  *(_QWORD *)this = &VSmbEngineTraceProvider::ProcessSmbWorkItem::`vftable';
  return this;
}

// ==================== 0x180045008: VSmbEngineTraceProvider::ProcessSmbWorkItem::operator=(VSmbEngineTraceProvider::ProcessSmbWorkItem &&) ====================
VSmbEngineTraceProvider::ProcessSmbWorkItem *__fastcall VSmbEngineTraceProvider::ProcessSmbWorkItem::operator=(
        VSmbEngineTraceProvider::ProcessSmbWorkItem *this,
        VSmbEngineTraceProvider::ProcessSmbWorkItem *a2)
{
  volatile signed __int32 *v5[42]; // [rsp+20h] [rbp-168h] BYREF

  memset_0(v5, 0, sizeof(v5));
  VSmbEngineTraceProvider::ProcessSmbWorkItem::ProcessSmbWorkItem(
    (VSmbEngineTraceProvider::ProcessSmbWorkItem *)v5,
    this);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(this, a2);
  VSmbEngineTraceProvider::ProcessSmbWorkItem::~ProcessSmbWorkItem(v5);
  return this;
}


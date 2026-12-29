// Binary: vmsmb.dll
// Group:  VmbfsTraceProvider/VmbfsInitialize.c
// Functions: 3

// ==================== 0x18002dbd8: VmbfsTraceProvider::VmbfsInitialize::~VmbfsInitialize(void) ====================
void __fastcall VmbfsTraceProvider::VmbfsInitialize::~VmbfsInitialize(VmbfsTraceProvider::VmbfsInitialize *this)
{
  *(_QWORD *)this = &VmbfsTraceProvider::VmbfsInitialize::`vftable';
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18002fee4: VmbfsTraceProvider::VmbfsInitialize::StartActivity(_GUID const &,_GUID const &,_GUID const &,uint) ====================
void __fastcall VmbfsTraceProvider::VmbfsInitialize::StartActivity(
        VmbfsTraceProvider::VmbfsInitialize *this,
        const _GUID *a2,
        const _GUID *a3,
        const _GUID *a4,
        unsigned int a5)
{
  const struct _tlgProvider_t *v9; // rax
  int v10; // edi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // [rsp+30h] [rbp-71h] BYREF
  DWORD v15; // [rsp+34h] [rbp-6Dh] BYREF
  __int64 v16; // [rsp+38h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-61h] BYREF
  __int64 *v18; // [rsp+60h] [rbp-41h]
  __int64 v19; // [rsp+68h] [rbp-39h]
  DWORD *v20; // [rsp+70h] [rbp-31h]
  __int64 v21; // [rsp+78h] [rbp-29h]
  const _GUID *v22; // [rsp+80h] [rbp-21h]
  __int64 v23; // [rsp+88h] [rbp-19h]
  const _GUID *v24; // [rsp+90h] [rbp-11h]
  __int64 v25; // [rsp+98h] [rbp-9h]
  const _GUID *v26; // [rsp+A0h] [rbp-1h]
  __int64 v27; // [rsp+A8h] [rbp+7h]
  unsigned int *v28; // [rsp+B0h] [rbp+Fh]
  __int64 v29; // [rsp+B8h] [rbp+17h]

  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = VmbfsTraceProvider::Provider();
  v10 = (int)v9;
  if ( *(_DWORD *)v9 > 4u
    && (*((_DWORD *)v9 + 4) & 0x2000000) != 0
    && (*((_QWORD *)v9 + 3) & 0x2000000LL) == *((_QWORD *)v9 + 3) )
  {
    v14 = a5;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v15 = CurrentThreadId;
    v16 = 0;
    if ( *(_BYTE *)(v12 + 4) == 0
      || (v13 = v12 + 24, *(_DWORD *)(v12 + 24) == 0)
      && *(_DWORD *)(v12 + 28) == 0
      && *(_DWORD *)(v12 + 32) == 0
      && *(_DWORD *)(v12 + 36) == 0 )
    {
      v13 = 0;
    }
    v29 = 4;
    v19 = 8;
    v28 = &v14;
    v26 = a4;
    v20 = &v15;
    v27 = 16;
    v18 = &v16;
    v24 = a3;
    v25 = 16;
    v22 = a2;
    v23 = 16;
    v21 = 4;
    tlgWriteTransfer_EventWriteTransfer(v10, (int)&dword_18004E737, v12 + 8, v13, 8u, &v17);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmbfsTraceProvider::VmbfsInitialize *)((char *)this + 288));
}

// ==================== 0x180030b30: VmbfsTraceProvider::VmbfsInitialize::StopActivity(void) ====================
void __fastcall VmbfsTraceProvider::VmbfsInitialize::StopActivity(VmbfsTraceProvider::VmbfsInitialize *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // eax
  const _GUID *v18; // r9
  int v19; // [rsp+C8h] [rbp-80h] BYREF
  int v20; // [rsp+CCh] [rbp-7Ch] BYREF
  int v21; // [rsp+D0h] [rbp-78h] BYREF
  int v22; // [rsp+D4h] [rbp-74h] BYREF
  int v23; // [rsp+D8h] [rbp-70h] BYREF
  int v24; // [rsp+DCh] [rbp-6Ch] BYREF
  int v25; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+100h] [rbp-48h] BYREF
  __int64 v30; // [rsp+108h] [rbp-40h] BYREF
  __int64 v31; // [rsp+110h] [rbp-38h] BYREF
  __int64 v32; // [rsp+118h] [rbp-30h] BYREF
  __int64 v33; // [rsp+120h] [rbp-28h] BYREF
  __int64 v34; // [rsp+128h] [rbp-20h] BYREF
  __int64 v35; // [rsp+130h] [rbp-18h] BYREF
  __int64 v36; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v12 = SRWLock;
    **v1 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = VmbfsTraceProvider::Provider();
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u
      && (*((_DWORD *)v13 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v13 + 3) & 0x2000000LL) == *((_QWORD *)v13 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v26 = 0;
      v19 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_18004E151,
        (const _GUID *)(v16 + 8),
        v18,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = VmbfsTraceProvider::Provider();
    v8 = (const _GUID *)v7;
    if ( *(_DWORD *)v7 > 4u
      && (*((_DWORD *)v7 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v7 + 3) & 0x2000000LL) == *((_QWORD *)v7 + 3) )
    {
      v27 = *((_QWORD *)v5 + 6);
      v9 = v7;
      v20 = v5[17];
      v21 = v5[4];
      v28 = *((_QWORD *)v5 + 15);
      v29 = *((_QWORD *)v5 + 14);
      v10 = *v1;
      v22 = v5[26];
      v11 = *((_QWORD *)v5 + 12);
      v26 = 0;
      v30 = v11;
      v31 = *((_QWORD *)v5 + 11);
      v23 = v5[20];
      v32 = *((_QWORD *)v5 + 9);
      v24 = v5[8];
      v33 = *((_QWORD *)v5 + 3);
      v25 = *v5;
      v34 = *((_QWORD *)v5 + 16);
      v19 = v5[16];
      v35 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v36 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18004DF12,
        (const _GUID *)(v10 + 2),
        v8,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapSz<unsigned short> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v27);
    }
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


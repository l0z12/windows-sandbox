// Binary: vmsmb.dll
// Group:  VSmbVDevTraceProvider/VSmbVdevQueryDirectoryFileLoop.c
// Functions: 4

// ==================== 0x180026770: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::~VSmbVdevQueryDirectoryFileLoop(void) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::~VSmbVdevQueryDirectoryFileLoop(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop *this)
{
  *(_QWORD *)this = &VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180027994: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::StartActivity(_GUID const &,ushort const *) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::StartActivity(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop *this,
        const _GUID *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  const _GUID *v9; // r9
  const _GUID *v10; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-20h] BYREF
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+88h] [rbp+20h] BYREF

  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = *((_QWORD *)VSmbVDevTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 4u
    && (*(_DWORD *)(v6 + 16) & 0x1000000) != 0
    && (*(_QWORD *)(v6 + 24) & 0x1000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v13 = a3;
    v10 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v8 = *((_QWORD *)this + 34);
    v11[0] = 0;
    v12 = CurrentThreadId;
    if ( *(_BYTE *)(v8 + 4) == 0
      || (v9 = (const _GUID *)(v8 + 24), *(_DWORD *)(v8 + 24) == 0)
      && *(_DWORD *)(v8 + 28) == 0
      && *(_DWORD *)(v8 + 32) == 0
      && *(_DWORD *)(v8 + 36) == 0 )
    {
      v9 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v6,
      &unk_18004D63A,
      (const _GUID *)(v8 + 8),
      v9,
      (const struct _tlgWrapperByVal<8> *)v11,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)&v13);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop *)((char *)this + 288));
}

// ==================== 0x180027e04: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::Stop(uint,uint) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::Stop(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop *this,
        int a2,
        int a3)
{
  _DWORD **v3; // rdi
  __int64 v5; // rax
  int v8; // ecx
  __int64 v9; // r14
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  _DWORD *v13; // r8
  RTL_SRWLOCK *v14; // rcx
  __int64 v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // eax
  int v19; // [rsp+D8h] [rbp-80h] BYREF
  DWORD v20; // [rsp+DCh] [rbp-7Ch] BYREF
  int v21; // [rsp+E0h] [rbp-78h] BYREF
  int v22; // [rsp+E4h] [rbp-74h] BYREF
  int v23; // [rsp+E8h] [rbp-70h] BYREF
  int v24; // [rsp+ECh] [rbp-6Ch] BYREF
  int v25; // [rsp+F0h] [rbp-68h] BYREF
  int v26; // [rsp+F4h] [rbp-64h] BYREF
  int v27; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+100h] [rbp-58h] BYREF
  __int64 v29; // [rsp+108h] [rbp-50h] BYREF
  __int64 v30; // [rsp+110h] [rbp-48h] BYREF
  __int64 v31; // [rsp+118h] [rbp-40h] BYREF
  __int64 v32; // [rsp+120h] [rbp-38h] BYREF
  __int64 v33; // [rsp+128h] [rbp-30h] BYREF
  __int64 v34; // [rsp+130h] [rbp-28h] BYREF
  __int64 v35; // [rsp+138h] [rbp-20h] BYREF
  __int64 v36; // [rsp+140h] [rbp-18h] BYREF
  __int64 v37; // [rsp+148h] [rbp-10h] BYREF
  __int64 v38; // [rsp+150h] [rbp-8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+158h] [rbp+0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v40; // [rsp+168h] [rbp+10h] BYREF
  __int64 *v41; // [rsp+188h] [rbp+30h]
  int v42; // [rsp+190h] [rbp+38h]
  int v43; // [rsp+194h] [rbp+3Ch]
  int *v44; // [rsp+198h] [rbp+40h]
  int v45; // [rsp+1A0h] [rbp+48h]
  int v46; // [rsp+1A4h] [rbp+4Ch]
  DWORD *v47; // [rsp+1A8h] [rbp+50h]
  int v48; // [rsp+1B0h] [rbp+58h]
  int v49; // [rsp+1B4h] [rbp+5Ch]
  int *v50; // [rsp+1B8h] [rbp+60h]
  int v51; // [rsp+1C0h] [rbp+68h]
  int v52; // [rsp+1C4h] [rbp+6Ch]
  PSRWLOCK *v53; // [rsp+1C8h] [rbp+70h]
  int v54; // [rsp+1D0h] [rbp+78h]
  int v55; // [rsp+1D4h] [rbp+7Ch]

  v3 = (_DWORD **)((char *)this + 272);
  v5 = *((_QWORD *)this + 34);
  v8 = *(_DWORD *)(v5 + 72);
  if ( v8 >= 0 || v8 != *(_DWORD *)(v5 + 88) || (v9 = v5 + 80, v5 == -80) )
  {
    SRWLock[0] = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      SRWLock);
    v14 = SRWLock[0];
    **v3 = 2;
    if ( v14 != nullptr )
      ReleaseSRWLockExclusive(v14);
    v15 = *((_QWORD *)VSmbVDevTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v15 > 4u
      && (*(_DWORD *)(v15 + 16) & 0x1000000) != 0
      && (*(_QWORD *)(v15 + 24) & 0x1000000LL) == *(_QWORD *)(v15 + 24) )
    {
      LODWORD(SRWLock[0]) = a2;
      v21 = a3;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v55 = 0;
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v20 = CurrentThreadId;
      v18 = *(_DWORD *)(v17 + 72);
      v28 = 0;
      v19 = v18;
      v53 = SRWLock;
      v50 = &v21;
      v47 = &v20;
      v44 = &v19;
      v41 = &v28;
      v54 = 4;
      v51 = 4;
      v48 = 4;
      v45 = 4;
      v42 = 8;
      tlgWriteTransfer_EventWriteTransfer(v15, (int)&dword_18004D45C, v17 + 8, 0, 7u, &v40);
    }
  }
  else
  {
    SRWLock[0] = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      SRWLock);
    v10 = SRWLock[0];
    **v3 = 2;
    if ( v10 != nullptr )
      ReleaseSRWLockExclusive(v10);
    v11 = *((_QWORD *)VSmbVDevTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v11 > 4u
      && (*(_DWORD *)(v11 + 16) & 0x1000000) != 0
      && (*(_QWORD *)(v11 + 24) & 0x1000000LL) == *(_QWORD *)(v11 + 24) )
    {
      v29 = *(_QWORD *)(v9 + 48);
      v24 = *(_DWORD *)(v9 + 68);
      v25 = *(_DWORD *)(v9 + 16);
      v30 = *(_QWORD *)(v9 + 120);
      v31 = *(_QWORD *)(v9 + 112);
      v26 = *(_DWORD *)(v9 + 104);
      v32 = *(_QWORD *)(v9 + 96);
      v12 = *(_QWORD *)(v9 + 88);
      v28 = 0;
      v13 = *v3;
      v33 = v12;
      v27 = *(_DWORD *)(v9 + 80);
      v34 = *(_QWORD *)(v9 + 72);
      v19 = *(_DWORD *)(v9 + 32);
      v35 = *(_QWORD *)(v9 + 24);
      v20 = *(_DWORD *)v9;
      v36 = *(_QWORD *)(v9 + 128);
      v21 = *(_DWORD *)(v9 + 64);
      v37 = *(_QWORD *)(v9 + 56);
      LODWORD(SRWLock[0]) = *(_DWORD *)(v9 + 8);
      v22 = a2;
      v23 = a3;
      v38 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v11,
        &unk_18004D4CE,
        (const _GUID *)(v13 + 2),
        (const _GUID *)v11,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapperByVal<8> *)&v38,
        (const struct _tlgWrapperByVal<4> *)SRWLock,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapSz<unsigned short> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v22);
    }
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x1800284b0: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::StopActivity(void) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop::StopActivity(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFileLoop *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // r8
  __int64 v9; // rax
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  const _GUID *v15; // r9
  int v16; // [rsp+C8h] [rbp-80h] BYREF
  int v17; // [rsp+CCh] [rbp-7Ch] BYREF
  int v18; // [rsp+D0h] [rbp-78h] BYREF
  int v19; // [rsp+D4h] [rbp-74h] BYREF
  int v20; // [rsp+D8h] [rbp-70h] BYREF
  int v21; // [rsp+DCh] [rbp-6Ch] BYREF
  int v22; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+100h] [rbp-48h] BYREF
  __int64 v27; // [rsp+108h] [rbp-40h] BYREF
  __int64 v28; // [rsp+110h] [rbp-38h] BYREF
  __int64 v29; // [rsp+118h] [rbp-30h] BYREF
  __int64 v30; // [rsp+120h] [rbp-28h] BYREF
  __int64 v31; // [rsp+128h] [rbp-20h] BYREF
  __int64 v32; // [rsp+130h] [rbp-18h] BYREF
  __int64 v33; // [rsp+138h] [rbp-10h] BYREF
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
    v10 = SRWLock;
    **v1 = 2;
    if ( v10 != nullptr )
      ReleaseSRWLockExclusive(v10);
    v11 = *((_QWORD *)VSmbVDevTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v11 > 4u
      && (*(_DWORD *)(v11 + 16) & 0x1000000) != 0
      && (*(_QWORD *)(v11 + 24) & 0x1000000LL) == *(_QWORD *)(v11 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 72);
      v23 = 0;
      v16 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v11,
        &unk_18004D69C,
        (const _GUID *)(v13 + 8),
        v15,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v16,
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
    v7 = *((_QWORD *)VSmbVDevTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 4u
      && (*(_DWORD *)(v7 + 16) & 0x1000000) != 0
      && (*(_QWORD *)(v7 + 24) & 0x1000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v24 = *((_QWORD *)v5 + 6);
      v17 = v5[17];
      v18 = v5[4];
      v25 = *((_QWORD *)v5 + 15);
      v26 = *((_QWORD *)v5 + 14);
      v8 = *v1;
      v19 = v5[26];
      v9 = *((_QWORD *)v5 + 12);
      v23 = 0;
      v27 = v9;
      v28 = *((_QWORD *)v5 + 11);
      v20 = v5[20];
      v29 = *((_QWORD *)v5 + 9);
      v21 = v5[8];
      v30 = *((_QWORD *)v5 + 3);
      v22 = *v5;
      v31 = *((_QWORD *)v5 + 16);
      v16 = v5[16];
      v32 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v33 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v7,
        &unk_18004D6FB,
        (const _GUID *)(v8 + 2),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<8> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v24);
    }
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


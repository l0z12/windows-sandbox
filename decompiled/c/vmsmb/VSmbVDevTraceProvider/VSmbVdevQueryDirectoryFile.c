// Binary: vmsmb.dll
// Group:  VSmbVDevTraceProvider/VSmbVdevQueryDirectoryFile.c
// Functions: 4

// ==================== 0x180026744: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::~VSmbVdevQueryDirectoryFile(void) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::~VSmbVdevQueryDirectoryFile(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile *this)
{
  *(_QWORD *)this = &VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18002788c: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::StartActivity(_GUID const &,ushort const *) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::StartActivity(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile *this,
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
      &unk_18004DA1A,
      (const _GUID *)(v8 + 8),
      v9,
      (const struct _tlgWrapperByVal<8> *)v11,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)&v13);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile *)((char *)this + 288));
}

// ==================== 0x180027a9c: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::Stop(uint) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::Stop(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile *this,
        int a2)
{
  _DWORD **v2; // rdi
  int *v4; // rax
  int v6; // ecx
  int *v7; // r14
  RTL_SRWLOCK *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  _DWORD *v11; // r8
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // eax
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D0h] [rbp-70h] BYREF
  int v22; // [rsp+D4h] [rbp-6Ch] BYREF
  int v23; // [rsp+D8h] [rbp-68h] BYREF
  int v24; // [rsp+DCh] [rbp-64h] BYREF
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
  struct _EVENT_DATA_DESCRIPTOR v37; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v38; // [rsp+160h] [rbp+20h]
  int v39; // [rsp+168h] [rbp+28h]
  int v40; // [rsp+16Ch] [rbp+2Ch]
  int *v41; // [rsp+170h] [rbp+30h]
  int v42; // [rsp+178h] [rbp+38h]
  int v43; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v44; // [rsp+180h] [rbp+40h]
  int v45; // [rsp+188h] [rbp+48h]
  int v46; // [rsp+18Ch] [rbp+4Ch]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+50h]
  int v48; // [rsp+198h] [rbp+58h]
  int v49; // [rsp+19Ch] [rbp+5Ch]

  v2 = (_DWORD **)((char *)this + 272);
  v4 = *((int **)this + 34);
  v6 = v4[18];
  if ( v6 >= 0 || v6 != v4[22] || (v7 = v4 + 20, v4 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v12 = SRWLock;
    **v2 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = *((_QWORD *)VSmbVDevTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v13 > 4u
      && (*(_DWORD *)(v13 + 16) & 0x1000000) != 0
      && (*(_QWORD *)(v13 + 24) & 0x1000000LL) == *(_QWORD *)(v13 + 24) )
    {
      LODWORD(SRWLock) = a2;
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v40 = 0;
      v18 = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v25 = 0;
      v17 = v16;
      p_SRWLock = &SRWLock;
      v44 = &v18;
      v41 = &v17;
      v38 = &v25;
      v48 = 4;
      v45 = 4;
      v42 = 4;
      v39 = 8;
      tlgWriteTransfer_EventWriteTransfer(v13, (int)&dword_18004D854, v15 + 8, 0, 6u, &v37);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v8 = SRWLock;
    **v2 = 2;
    if ( v8 != nullptr )
      ReleaseSRWLockExclusive(v8);
    v9 = *((_QWORD *)VSmbVDevTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v9 > 4u
      && (*(_DWORD *)(v9 + 16) & 0x1000000) != 0
      && (*(_QWORD *)(v9 + 24) & 0x1000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v26 = *((_QWORD *)v7 + 6);
      v20 = v7[17];
      v21 = v7[4];
      v27 = *((_QWORD *)v7 + 15);
      v28 = *((_QWORD *)v7 + 14);
      v22 = v7[26];
      v10 = *((_QWORD *)v7 + 12);
      v25 = 0;
      v11 = *v2;
      v29 = v10;
      v30 = *((_QWORD *)v7 + 11);
      v23 = v7[20];
      v31 = *((_QWORD *)v7 + 9);
      v24 = v7[8];
      v32 = *((_QWORD *)v7 + 3);
      v17 = *v7;
      v33 = *((_QWORD *)v7 + 16);
      v18 = v7[16];
      v34 = *((_QWORD *)v7 + 7);
      LODWORD(SRWLock) = v7[2];
      v35 = 0x1000000;
      v19 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v9,
        &unk_18004D8BA,
        (const _GUID *)(v11 + 2),
        (const _GUID *)v9,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<8> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<unsigned short> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapSz<unsigned short> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19);
    }
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x1800281b0: VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::StopActivity(void) ====================
void __fastcall VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile::StopActivity(
        VSmbVDevTraceProvider::VSmbVdevQueryDirectoryFile *this)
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
        &unk_18004DA78,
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
        &unk_18004DAD3,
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


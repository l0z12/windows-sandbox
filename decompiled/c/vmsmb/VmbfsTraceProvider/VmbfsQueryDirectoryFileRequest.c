// Binary: vmsmb.dll
// Group:  VmbfsTraceProvider/VmbfsQueryDirectoryFileRequest.c
// Functions: 4

// ==================== 0x18002dc04: VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::~VmbfsQueryDirectoryFileRequest(void) ====================
void __fastcall VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::~VmbfsQueryDirectoryFileRequest(
        VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *this)
{
  *(_QWORD *)this = &VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::`vftable';
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180030054: VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::StartActivity(_GUID const &,ushort const *) ====================
void __fastcall VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::StartActivity(
        VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *this,
        const _GUID *a2,
        const unsigned __int16 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  const _GUID *v10; // r9
  const _GUID *v11; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-20h] BYREF
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v14; // [rsp+88h] [rbp+20h] BYREF

  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = VmbfsTraceProvider::Provider();
  v7 = v6;
  if ( *(_DWORD *)v6 > 4u
    && (*((_DWORD *)v6 + 4) & 0x2000000) != 0
    && (*((_QWORD *)v6 + 3) & 0x2000000LL) == *((_QWORD *)v6 + 3) )
  {
    v14 = a3;
    v11 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v9 = *((_QWORD *)this + 34);
    v12[0] = 0;
    v13 = CurrentThreadId;
    if ( *(_BYTE *)(v9 + 4) == 0
      || (v10 = (const _GUID *)(v9 + 24), *(_DWORD *)(v9 + 24) == 0)
      && *(_DWORD *)(v9 + 28) == 0
      && *(_DWORD *)(v9 + 32) == 0
      && *(_DWORD *)(v9 + 36) == 0 )
    {
      v10 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v7,
      &unk_18004E6CF,
      (const _GUID *)(v9 + 8),
      v10,
      (const struct _tlgWrapperByVal<8> *)v12,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v14);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *)((char *)this + 288));
}

// ==================== 0x180030408: VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::Stop(uint,uint,uint) ====================
void __fastcall VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::Stop(
        VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *this,
        int a2,
        int a3,
        int a4)
{
  _DWORD **v4; // rdi
  int *v6; // rax
  RTL_SRWLOCK *v7; // r14
  int v11; // ecx
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // r9
  PVOID v15; // rax
  _DWORD *v16; // r8
  RTL_SRWLOCK *v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  int v19; // edi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v23; // [rsp+D4h] [rbp-7Ch] BYREF
  int v24; // [rsp+D8h] [rbp-78h] BYREF
  int v25; // [rsp+DCh] [rbp-74h] BYREF
  int v26; // [rsp+E0h] [rbp-70h] BYREF
  int v27; // [rsp+E4h] [rbp-6Ch] BYREF
  int v28; // [rsp+E8h] [rbp-68h] BYREF
  int Ptr_high; // [rsp+ECh] [rbp-64h] BYREF
  int v30; // [rsp+F0h] [rbp-60h] BYREF
  int v31; // [rsp+F4h] [rbp-5Ch] BYREF
  RTL_SRWLOCK *v32; // [rsp+F8h] [rbp-58h] BYREF
  PVOID Ptr; // [rsp+100h] [rbp-50h] BYREF
  PVOID v34; // [rsp+108h] [rbp-48h] BYREF
  PVOID v35; // [rsp+110h] [rbp-40h] BYREF
  PVOID v36; // [rsp+118h] [rbp-38h] BYREF
  PVOID v37; // [rsp+120h] [rbp-30h] BYREF
  PVOID v38; // [rsp+128h] [rbp-28h] BYREF
  PVOID v39; // [rsp+130h] [rbp-20h] BYREF
  PVOID v40; // [rsp+138h] [rbp-18h] BYREF
  PVOID v41; // [rsp+140h] [rbp-10h] BYREF
  __int64 v42; // [rsp+148h] [rbp-8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+150h] [rbp+0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v44; // [rsp+160h] [rbp+10h] BYREF
  int **v45; // [rsp+180h] [rbp+30h]
  __int64 v46; // [rsp+188h] [rbp+38h]
  int *v47; // [rsp+190h] [rbp+40h]
  __int64 v48; // [rsp+198h] [rbp+48h]
  DWORD *v49; // [rsp+1A0h] [rbp+50h]
  __int64 v50; // [rsp+1A8h] [rbp+58h]
  int *v51; // [rsp+1B0h] [rbp+60h]
  __int64 v52; // [rsp+1B8h] [rbp+68h]
  int *v53; // [rsp+1C0h] [rbp+70h]
  __int64 v54; // [rsp+1C8h] [rbp+78h]
  PSRWLOCK *v55; // [rsp+1D0h] [rbp+80h]
  __int64 v56; // [rsp+1D8h] [rbp+88h]

  v4 = (_DWORD **)((char *)this + 272);
  v6 = *((int **)this + 34);
  v7 = nullptr;
  v11 = v6[18];
  if ( v11 >= 0 || v11 != v6[22] || (v7 = (RTL_SRWLOCK *)(v6 + 20), v6 == (int *)-80LL) )
  {
    SRWLock[0] = v7;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      SRWLock);
    v17 = SRWLock[0];
    **v4 = 2;
    if ( v17 != nullptr )
      ReleaseSRWLockExclusive(v17);
    v18 = VmbfsTraceProvider::Provider();
    v19 = (int)v18;
    if ( *(_DWORD *)v18 > 4u
      && (*((_DWORD *)v18 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v18 + 3) & 0x2000000LL) == *((_QWORD *)v18 + 3) )
    {
      LODWORD(SRWLock[0]) = a4;
      v25 = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v23 = CurrentThreadId;
      v56 = 4;
      v54 = 4;
      v22 = *(_DWORD *)(v21 + 72);
      v55 = SRWLock;
      v53 = &v25;
      v51 = &v24;
      v49 = &v23;
      v47 = &v22;
      v45 = (int **)&v32;
      v32 = v7;
      v52 = 4;
      v50 = 4;
      v48 = 4;
      v46 = 8;
      tlgWriteTransfer_EventWriteTransfer(v19, (int)&dword_18004E0DC, v21 + 8, 0, 8u, &v44);
    }
  }
  else
  {
    SRWLock[0] = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      SRWLock);
    v12 = SRWLock[0];
    **v4 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = VmbfsTraceProvider::Provider();
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u
      && (*((_DWORD *)v13 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v13 + 3) & 0x2000000LL) == *((_QWORD *)v13 + 3) )
    {
      Ptr = v7[6].Ptr;
      Ptr_high = HIDWORD(v7[8].Ptr);
      v30 = (int)v7[2].Ptr;
      v34 = v7[15].Ptr;
      v35 = v7[14].Ptr;
      v31 = (int)v7[13].Ptr;
      v15 = v7[12].Ptr;
      v32 = nullptr;
      v16 = *v4;
      v36 = v15;
      v37 = v7[11].Ptr;
      v22 = (int)v7[10].Ptr;
      v38 = v7[9].Ptr;
      v23 = (DWORD)v7[4].Ptr;
      v39 = v7[3].Ptr;
      v24 = (int)v7->Ptr;
      v40 = v7[16].Ptr;
      v25 = (int)v7[8].Ptr;
      v41 = v7[7].Ptr;
      LODWORD(SRWLock[0]) = v7[1].Ptr;
      v26 = a4;
      v27 = a3;
      v28 = a2;
      v42 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_18004E501,
        (const _GUID *)(v16 + 2),
        (const _GUID *)v14,
        (const struct _tlgWrapperByVal<8> *)&v32,
        (const struct _tlgWrapperByVal<8> *)&v42,
        (const struct _tlgWrapperByVal<4> *)SRWLock,
        (const struct _tlgWrapSz<char> *)&v41,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v40,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v39,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapSz<unsigned short> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapSz<unsigned short> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&Ptr_high,
        (const struct _tlgWrapSz<char> *)&Ptr,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v26);
    }
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180030e30: VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::StopActivity(void) ====================
void __fastcall VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::StopActivity(
        VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *this)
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
        &unk_18004E670,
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
        &unk_18004DD60,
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


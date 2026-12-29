// Binary: CmService.dll
// Group:  CmTraceProvider/StartActivityAsync.c
// Functions: 4

// ==================== 0x1800656ac: CmTraceProvider::StartActivityAsync::DoneWaitingForHostIdle(void) ====================
void __fastcall CmTraceProvider::StartActivityAsync::DoneWaitingForHostIdle(CmTraceProvider::StartActivityAsync *this)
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
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1801F91EB, v3 + 8);
  }
}

// ==================== 0x180066164: CmTraceProvider::StartActivityAsync::StartActivity(_GUID const &,_CMS_CLIENT_ID,_CMS_ACTIVITY_ID,ulong,_CMS_CONTAINER_STATE,bool,bool,bool,bool) ====================
void __fastcall CmTraceProvider::StartActivityAsync::StartActivity(
        CmTraceProvider::StartActivityAsync *this,
        const _GUID *a2,
        _CMS_CLIENT_ID a3,
        _CMS_ACTIVITY_ID a4,
        unsigned int a5,
        _CMS_CONTAINER_STATE a6,
        bool a7,
        bool a8,
        bool a9,
        bool a10)
{
  __int64 v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  bool v18; // [rsp+31h] [rbp-CFh] BYREF
  bool v19; // [rsp+32h] [rbp-CEh] BYREF
  bool v20; // [rsp+33h] [rbp-CDh] BYREF
  _CMS_CONTAINER_STATE v21; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  _CMS_ACTIVITY_ID v23; // [rsp+3Ch] [rbp-C4h] BYREF
  _CMS_CLIENT_ID v24; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v25; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD v26[27]; // [rsp+48h] [rbp-B8h] BYREF

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v14 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v14 > 5u
    && (*(_QWORD *)(v14 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v14 + 24) & 0x400000000000LL) == *(_QWORD *)(v14 + 24) )
  {
    v17 = a10;
    v18 = a9;
    v19 = a8;
    v20 = a7;
    v21 = a6;
    v22 = a5;
    v23 = a4;
    v24 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v16 = *((_QWORD *)this + 34);
    v25 = CurrentThreadId;
    v26[0] = 0x1000000;
    v26[26] = 1;
    v26[25] = &v17;
    v26[24] = 1;
    v26[23] = &v18;
    v26[22] = 1;
    v26[21] = &v19;
    v26[20] = 1;
    v26[19] = &v20;
    v26[17] = &v21;
    v26[15] = &v22;
    v26[13] = &v23;
    v26[11] = &v24;
    v26[7] = &v25;
    v26[5] = v26;
    v26[18] = 4;
    v26[16] = 4;
    v26[14] = 4;
    v26[12] = 4;
    v26[9] = a2;
    v26[10] = 16;
    v26[8] = 4;
    v26[6] = 8;
    tlgWriteTransfer_EventWriteTransfer(v14, &unk_1801F8C9C, v16 + 8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::StartActivityAsync *)((char *)this + 288));
}

// ==================== 0x180066a04: CmTraceProvider::StartActivityAsync::Stop(bool,bool,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CmTraceProvider::StartActivityAsync::Stop(
        CmTraceProvider::StartActivityAsync *this,
        char a2,
        char a3,
        char a4)
{
  char *v8; // rdi
  int *v9; // rax
  int v10; // ecx
  int *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v14; // rcx
  char v15; // [rsp+C0h] [rbp-80h] BYREF
  char v16; // [rsp+C1h] [rbp-7Fh] BYREF
  _BYTE v17[2]; // [rsp+C2h] [rbp-7Eh] BYREF
  int v18; // [rsp+C4h] [rbp-7Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp-78h] BYREF
  PSRWLOCK v20; // [rsp+D0h] [rbp-70h] BYREF
  int v21; // [rsp+D8h] [rbp-68h] BYREF
  int v22; // [rsp+DCh] [rbp-64h] BYREF
  int v23; // [rsp+E0h] [rbp-60h] BYREF
  int v24; // [rsp+E4h] [rbp-5Ch] BYREF
  __int64 v25; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+100h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp-38h] BYREF
  __int64 v30; // [rsp+110h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp-28h] BYREF
  __int64 v32; // [rsp+120h] [rbp-20h] BYREF
  _QWORD v33[6]; // [rsp+128h] [rbp-18h] BYREF
  int v34; // [rsp+158h] [rbp+18h]
  int v35; // [rsp+15Ch] [rbp+1Ch]
  int *v36; // [rsp+160h] [rbp+20h]
  int v37; // [rsp+168h] [rbp+28h]
  int v38; // [rsp+16Ch] [rbp+2Ch]
  PSRWLOCK *p_SRWLock; // [rsp+170h] [rbp+30h]
  int v40; // [rsp+178h] [rbp+38h]
  int v41; // [rsp+17Ch] [rbp+3Ch]
  char *v42; // [rsp+180h] [rbp+40h]
  int v43; // [rsp+188h] [rbp+48h]
  int v44; // [rsp+18Ch] [rbp+4Ch]
  char *v45; // [rsp+190h] [rbp+50h]
  int v46; // [rsp+198h] [rbp+58h]
  int v47; // [rsp+19Ch] [rbp+5Ch]
  _BYTE *v48; // [rsp+1A0h] [rbp+60h]
  int v49; // [rsp+1A8h] [rbp+68h]
  int v50; // [rsp+1ACh] [rbp+6Ch]

  v8 = (char *)this + 272;
  v9 = *((int **)this + 34);
  v10 = v9[18];
  if ( v10 >= 0 || v10 != v9[22] || (v11 = v9 + 20, v9 == (int *)-80LL) )
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v20);
    **(_DWORD **)v8 = 2;
    if ( v20 != nullptr )
      ReleaseSRWLockExclusive(v20);
    v13 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v13 > 5u
      && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
    {
      v17[0] = a4;
      v16 = a3;
      v15 = a2;
      LODWORD(SRWLock) = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 34);
      v18 = *(_DWORD *)(v14 + 72);
      v20 = (PSRWLOCK)0x1000000;
      v48 = v17;
      v49 = 1;
      v50 = 0;
      v45 = &v16;
      v46 = 1;
      v47 = 0;
      v42 = &v15;
      v43 = 1;
      v44 = 0;
      p_SRWLock = &SRWLock;
      v40 = 4;
      v41 = 0;
      v36 = &v18;
      v37 = 4;
      v38 = 0;
      v33[5] = &v20;
      v34 = 8;
      v35 = 0;
      tlgWriteTransfer_EventWriteTransfer(v13, &unk_1801F8DB4, v14 + 8);
    }
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v8 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v12 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v12 > 5u
      && (*(_QWORD *)(v12 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v12 + 24) & 0x400000000000LL) == *(_QWORD *)(v12 + 24) )
    {
      v15 = a4;
      v16 = a3;
      v17[0] = a2;
      v25 = *((_QWORD *)v11 + 15);
      v26 = *((_QWORD *)v11 + 14);
      v21 = v11[26];
      v27 = *((_QWORD *)v11 + 12);
      v28 = *((_QWORD *)v11 + 11);
      v22 = v11[20];
      v29 = *((_QWORD *)v11 + 9);
      v23 = v11[8];
      v30 = *((_QWORD *)v11 + 3);
      v24 = *v11;
      v31 = *((_QWORD *)v11 + 16);
      v18 = v11[16];
      v32 = *((_QWORD *)v11 + 7);
      LODWORD(SRWLock) = v11[2];
      v33[0] = 0x1000000;
      v20 = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (const struct _tlgProvider_t *)v12,
        &unk_1801F8F6F,
        (const _GUID *)(*(_QWORD *)v8 + 8LL),
        (const _GUID *)v12,
        (const struct _tlgWrapperByVal<8> *)&v20,
        (const struct _tlgWrapperByVal<8> *)v33,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<1> *)v17,
        (const struct _tlgWrapperByVal<1> *)&v16,
        (const struct _tlgWrapperByVal<1> *)&v15);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::StartActivityAsync *)((char *)this + 288));
}

// ==================== 0x180066d90: CmTraceProvider::StartActivityAsync::StopActivity(void) ====================
void __fastcall CmTraceProvider::StartActivityAsync::StopActivity(CmTraceProvider::StartActivityAsync *this)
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
        &unk_1801F9198,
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
        &unk_1801F8E45,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::StartActivityAsync *)((char *)this + 288));
}


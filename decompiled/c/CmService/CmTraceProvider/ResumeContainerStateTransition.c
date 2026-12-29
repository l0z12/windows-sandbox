// Binary: CmService.dll
// Group:  CmTraceProvider/ResumeContainerStateTransition.c
// Functions: 3

// ==================== 0x1800b619c: CmTraceProvider::ResumeContainerStateTransition::StartActivity(_GUID const &,bool,bool) ====================
void __fastcall CmTraceProvider::ResumeContainerStateTransition::StartActivity(
        CmTraceProvider::ResumeContainerStateTransition *this,
        const _GUID *a2,
        char a3,
        char a4)
{
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  char v11; // [rsp+38h] [rbp-49h] BYREF
  char v12; // [rsp+39h] [rbp-48h] BYREF
  DWORD v13; // [rsp+3Ch] [rbp-45h] BYREF
  _QWORD v14[6]; // [rsp+40h] [rbp-41h] BYREF
  int v15; // [rsp+70h] [rbp-11h]
  int v16; // [rsp+74h] [rbp-Dh]
  DWORD *v17; // [rsp+78h] [rbp-9h]
  int v18; // [rsp+80h] [rbp-1h]
  int v19; // [rsp+84h] [rbp+3h]
  const _GUID *v20; // [rsp+88h] [rbp+7h]
  int v21; // [rsp+90h] [rbp+Fh]
  int v22; // [rsp+94h] [rbp+13h]
  char *v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+A0h] [rbp+1Fh]
  int v25; // [rsp+A4h] [rbp+23h]
  char *v26; // [rsp+A8h] [rbp+27h]
  int v27; // [rsp+B0h] [rbp+2Fh]
  int v28; // [rsp+B4h] [rbp+33h]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v11 = a4;
    v12 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v13 = CurrentThreadId;
    v14[0] = 0x1000000;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v19 = 0;
    v16 = 0;
    v26 = &v11;
    v23 = &v12;
    v17 = &v13;
    v14[5] = v14;
    v27 = 1;
    v24 = 1;
    v20 = a2;
    v21 = 16;
    v18 = 4;
    v15 = 8;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801FED2C, v10 + 8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::ResumeContainerStateTransition *)((char *)this + 288));
}

// ==================== 0x1800b6dfc: CmTraceProvider::ResumeContainerStateTransition::Stop(bool,bool) ====================
void __fastcall CmTraceProvider::ResumeContainerStateTransition::Stop(
        CmTraceProvider::ResumeContainerStateTransition *this,
        char a2,
        char a3)
{
  char *v6; // rdi
  int *v7; // rax
  int v8; // ecx
  int *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rcx
  char v13; // [rsp+B0h] [rbp-80h] BYREF
  _BYTE v14[3]; // [rsp+B1h] [rbp-7Fh] BYREF
  int v15; // [rsp+B4h] [rbp-7Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+B8h] [rbp-78h] BYREF
  PSRWLOCK v17; // [rsp+C0h] [rbp-70h] BYREF
  int v18; // [rsp+C8h] [rbp-68h] BYREF
  int v19; // [rsp+CCh] [rbp-64h] BYREF
  int v20; // [rsp+D0h] [rbp-60h] BYREF
  int v21; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v22; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v27; // [rsp+100h] [rbp-30h] BYREF
  __int64 v28; // [rsp+108h] [rbp-28h] BYREF
  __int64 v29; // [rsp+110h] [rbp-20h] BYREF
  _QWORD v30[6]; // [rsp+118h] [rbp-18h] BYREF
  int v31; // [rsp+148h] [rbp+18h]
  int v32; // [rsp+14Ch] [rbp+1Ch]
  int *v33; // [rsp+150h] [rbp+20h]
  int v34; // [rsp+158h] [rbp+28h]
  int v35; // [rsp+15Ch] [rbp+2Ch]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+30h]
  int v37; // [rsp+168h] [rbp+38h]
  int v38; // [rsp+16Ch] [rbp+3Ch]
  char *v39; // [rsp+170h] [rbp+40h]
  int v40; // [rsp+178h] [rbp+48h]
  int v41; // [rsp+17Ch] [rbp+4Ch]
  _BYTE *v42; // [rsp+180h] [rbp+50h]
  int v43; // [rsp+188h] [rbp+58h]
  int v44; // [rsp+18Ch] [rbp+5Ch]

  v6 = (char *)this + 272;
  v7 = *((int **)this + 34);
  v8 = v7[18];
  if ( v8 >= 0 || v8 != v7[22] || (v9 = v7 + 20, v7 == (int *)-80LL) )
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v17);
    **(_DWORD **)v6 = 2;
    if ( v17 != nullptr )
      ReleaseSRWLockExclusive(v17);
    v11 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v11 > 5u
      && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
    {
      v14[0] = a3;
      v13 = a2;
      LODWORD(SRWLock) = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v15 = *(_DWORD *)(v12 + 72);
      v17 = (PSRWLOCK)0x1000000;
      v42 = v14;
      v43 = 1;
      v44 = 0;
      v39 = &v13;
      v40 = 1;
      v41 = 0;
      p_SRWLock = &SRWLock;
      v37 = 4;
      v38 = 0;
      v33 = &v15;
      v34 = 4;
      v35 = 0;
      v30[5] = &v17;
      v31 = 8;
      v32 = 0;
      tlgWriteTransfer_EventWriteTransfer(v11, &unk_1801FB743, v12 + 8);
    }
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v6 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v10 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v10 > 5u
      && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x400000000000LL) == *(_QWORD *)(v10 + 24) )
    {
      v13 = a3;
      v14[0] = a2;
      v22 = *((_QWORD *)v9 + 15);
      v23 = *((_QWORD *)v9 + 14);
      v18 = v9[26];
      v24 = *((_QWORD *)v9 + 12);
      v25 = *((_QWORD *)v9 + 11);
      v19 = v9[20];
      v26 = *((_QWORD *)v9 + 9);
      v20 = v9[8];
      v27 = *((_QWORD *)v9 + 3);
      v21 = *v9;
      v28 = *((_QWORD *)v9 + 16);
      v15 = v9[16];
      v29 = *((_QWORD *)v9 + 7);
      LODWORD(SRWLock) = v9[2];
      v30[0] = 0x1000000;
      v17 = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (const struct _tlgProvider_t *)v10,
        &unk_1801FCFEA,
        (const _GUID *)(*(_QWORD *)v6 + 8LL),
        (const _GUID *)v10,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<8> *)v30,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<1> *)v14,
        (const struct _tlgWrapperByVal<1> *)&v13);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::ResumeContainerStateTransition *)((char *)this + 288));
}

// ==================== 0x1800bb5a0: CmTraceProvider::ResumeContainerStateTransition::StopActivity(void) ====================
void __fastcall CmTraceProvider::ResumeContainerStateTransition::StopActivity(
        CmTraceProvider::ResumeContainerStateTransition *this)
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
        &unk_1801FEE62,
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
        &unk_1801FE704,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::ResumeContainerStateTransition *)((char *)this + 288));
}


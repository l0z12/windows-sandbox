// Binary: gpupvdev.dll
// Group:  GpupTraceProvider/GpupCreateUMED.c
// Functions: 4

// ==================== 0x1800147f8: GpupTraceProvider::GpupCreateUMED::~GpupCreateUMED(void) ====================
void __fastcall GpupTraceProvider::GpupCreateUMED::~GpupCreateUMED(GpupTraceProvider::GpupCreateUMED *this)
{
  *(_QWORD *)this = &GpupTraceProvider::GpupCreateUMED::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1800212b4: GpupTraceProvider::GpupCreateUMED::StartActivity(_GUID const &,_GUID,ushort const *) ====================
void __fastcall GpupTraceProvider::GpupCreateUMED::StartActivity(
        GpupTraceProvider::GpupCreateUMED *this,
        const _GUID *a2,
        _GUID *a3,
        const unsigned __int16 *a4)
{
  _DWORD *v8; // r12
  __int64 *v9; // rdi
  __int64 v10; // rax
  int v11; // r9d
  int v12; // r8d
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-79h] BYREF
  __int64 v18; // [rsp+40h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+48h] [rbp-69h] BYREF
  __int64 *v20; // [rsp+68h] [rbp-49h]
  __int64 v21; // [rsp+70h] [rbp-41h]
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-39h]
  __int64 v23; // [rsp+80h] [rbp-31h]
  GUID *v24; // [rsp+88h] [rbp-29h]
  __int64 v25; // [rsp+90h] [rbp-21h]
  __int64 *v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+A0h] [rbp-11h]
  int v28; // [rsp+A4h] [rbp-Dh]
  const _GUID *v29; // [rsp+A8h] [rbp-9h]
  __int64 v30; // [rsp+B0h] [rbp-1h]
  _GUID *v31; // [rsp+B8h] [rbp+7h]
  __int64 v32; // [rsp+C0h] [rbp+Fh]
  const unsigned __int16 *v33; // [rsp+C8h] [rbp+17h]
  int v34; // [rsp+D0h] [rbp+1Fh]
  int v35; // [rsp+D4h] [rbp+23h]

  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v8 > 4u )
  {
    v9 = &GpupTraceProvider::g_VirtualMachineName;
    if ( (unsigned __int64)qword_18006CC60 > 7 )
      v9 = (__int64 *)GpupTraceProvider::g_VirtualMachineName;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v18 = 0;
    if ( *(_BYTE *)(v10 + 4) == 0
      || (v11 = v10 + 24, *(_DWORD *)(v10 + 24) == 0)
      && *(_DWORD *)(v10 + 28) == 0
      && *(_DWORD *)(v10 + 32) == 0
      && *(_DWORD *)(v10 + 36) == 0 )
    {
      v11 = 0;
    }
    v12 = v10 + 8;
    v13 = 2;
    v14 = -1;
    if ( a4 != nullptr )
    {
      v15 = -1;
      do
        ++v15;
      while ( a4[v15] != 0 );
      v16 = 2 * v15 + 2;
    }
    else
    {
      a4 = &pwszBaseUri;
      v16 = 2;
    }
    v33 = a4;
    v34 = v16;
    v35 = 0;
    v31 = a3;
    v32 = 16;
    v29 = a2;
    v30 = 16;
    if ( v9 != nullptr )
    {
      do
        ++v14;
      while ( *((_WORD *)v9 + v14) != 0 );
      v13 = 2 * v14 + 2;
    }
    else
    {
      v9 = (__int64 *)&pwszBaseUri;
    }
    v27 = v13;
    v24 = &GpupTraceProvider::g_VirtualMachineId;
    v26 = v9;
    p_CurrentThreadId = &CurrentThreadId;
    v28 = 0;
    v20 = &v18;
    v25 = 16;
    v23 = 4;
    v21 = 8;
    tlgWriteTransfer_EventWriteTransfer((int)v8, (int)&dword_180059C0C, v12, v11, 9u, &v19);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((GpupTraceProvider::GpupCreateUMED *)((char *)this + 288));
}

// ==================== 0x180022f6c: GpupTraceProvider::GpupCreateUMED::Stop(bool) ====================
void __fastcall GpupTraceProvider::GpupCreateUMED::Stop(GpupTraceProvider::GpupCreateUMED *this, char a2)
{
  _DWORD **v2; // rbx
  int *v4; // rax
  int v6; // ecx
  int *v7; // r14
  _DWORD **v8; // rsi
  RTL_SRWLOCK *v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r9
  _DWORD *v12; // r8
  __int64 v13; // rax
  RTL_SRWLOCK *v14; // rcx
  _DWORD *v15; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v17; // r8
  int v18; // eax
  _BYTE v19[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v20; // [rsp+C4h] [rbp-7Ch] BYREF
  int v21; // [rsp+C8h] [rbp-78h] BYREF
  int v22; // [rsp+CCh] [rbp-74h] BYREF
  int v23; // [rsp+D0h] [rbp-70h] BYREF
  int v24; // [rsp+D4h] [rbp-6Ch] BYREF
  int v25; // [rsp+D8h] [rbp-68h] BYREF
  int v26; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+100h] [rbp-40h] BYREF
  __int64 v32; // [rsp+108h] [rbp-38h] BYREF
  __int64 v33; // [rsp+110h] [rbp-30h] BYREF
  __int64 v34; // [rsp+118h] [rbp-28h] BYREF
  __int64 v35; // [rsp+120h] [rbp-20h] BYREF
  __int64 v36; // [rsp+128h] [rbp-18h] BYREF
  __int64 v37; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v40; // [rsp+160h] [rbp+20h]
  int v41; // [rsp+168h] [rbp+28h]
  int v42; // [rsp+16Ch] [rbp+2Ch]
  int *v43; // [rsp+170h] [rbp+30h]
  int v44; // [rsp+178h] [rbp+38h]
  int v45; // [rsp+17Ch] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+180h] [rbp+40h]
  int v47; // [rsp+188h] [rbp+48h]
  int v48; // [rsp+18Ch] [rbp+4Ch]
  _BYTE *v49; // [rsp+190h] [rbp+50h]
  int v50; // [rsp+198h] [rbp+58h]
  int v51; // [rsp+19Ch] [rbp+5Ch]

  v2 = (_DWORD **)((char *)this + 272);
  v4 = *((int **)this + 34);
  v6 = v4[18];
  if ( v6 < 0 && v6 == v4[22] )
  {
    v7 = v4 + 20;
    v8 = v2;
    if ( v4 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v9 = SRWLock;
      **v2 = 2;
      if ( v9 != nullptr )
        ReleaseSRWLockExclusive(v9);
      v10 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v10 > 4u )
      {
        v28 = *((_QWORD *)v7 + 6);
        v21 = v7[17];
        v22 = v7[4];
        v29 = *((_QWORD *)v7 + 15);
        v30 = *((_QWORD *)v7 + 14);
        v23 = v7[26];
        v12 = *v2;
        v31 = *((_QWORD *)v7 + 12);
        v13 = *((_QWORD *)v7 + 11);
        v27 = 0;
        v32 = v13;
        v24 = v7[20];
        v33 = *((_QWORD *)v7 + 9);
        v25 = v7[8];
        v34 = *((_QWORD *)v7 + 3);
        v26 = *v7;
        v35 = *((_QWORD *)v7 + 16);
        v20 = v7[16];
        v36 = *((_QWORD *)v7 + 7);
        LODWORD(SRWLock) = v7[2];
        v19[0] = a2;
        v37 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
          v10,
          &unk_180059AAE,
          (const _GUID *)(v12 + 2),
          v11,
          (const struct _tlgWrapperByVal<8> *)&v27,
          (const struct _tlgWrapperByVal<8> *)&v37,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<unsigned short> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v32,
          (const struct _tlgWrapSz<unsigned short> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<1> *)v19);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v8 = v2;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v14 = SRWLock;
  **v8 = 2;
  if ( v14 != nullptr )
    ReleaseSRWLockExclusive(v14);
  v15 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v15 > 4u )
  {
    v19[0] = a2;
    CurrentThreadId = GetCurrentThreadId();
    v17 = *v2;
    v51 = 0;
    v48 = 0;
    v45 = 0;
    v42 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    v18 = v17[18];
    v27 = 0;
    v20 = v18;
    v49 = v19;
    p_SRWLock = &SRWLock;
    v43 = &v20;
    v40 = &v27;
    v50 = 1;
    v47 = 4;
    v44 = 4;
    v41 = 8;
    tlgWriteTransfer_EventWriteTransfer((int)v15, (int)&dword_180059A4A, (_DWORD)v17 + 8, 0, 6u, &v39);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180023d90: GpupTraceProvider::GpupCreateUMED::StopActivity(void) ====================
void __fastcall GpupTraceProvider::GpupCreateUMED::StopActivity(GpupTraceProvider::GpupCreateUMED *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r9
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // eax
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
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

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v8 > 4u )
      {
        v26 = *((_QWORD *)v5 + 6);
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((_QWORD *)v5 + 14);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((_QWORD *)v5 + 11);
        v22 = v5[20];
        v31 = *((_QWORD *)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((_QWORD *)v5 + 16);
        v18 = v5[16];
        v34 = *((_QWORD *)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_180059CF0,
          (const _GUID *)(v10 + 2),
          v9,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapSz<char> *)&v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v13 > 4u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_180059CA1,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// Binary: gpupvdev.dll
// Group:  GpupTraceProvider/GpupResume.c
// Functions: 4

// ==================== 0x180014a34: GpupTraceProvider::GpupResume::~GpupResume(void) ====================
void __fastcall GpupTraceProvider::GpupResume::~GpupResume(GpupTraceProvider::GpupResume *this)
{
  *(_QWORD *)this = &GpupTraceProvider::GpupResume::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18002263c: GpupTraceProvider::GpupResume::StartActivity(_GUID const &,VDEVStateFlags) ====================
void __fastcall GpupTraceProvider::GpupResume::StartActivity(
        GpupTraceProvider::GpupResume *this,
        const _GUID *a2,
        VDEVStateFlags a3)
{
  __int64 v3; // rsi
  const struct _tlgProvider_t *v6; // rdi
  __int64 *v7; // rax
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  const _GUID *v10; // r9
  const _GUID *v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v12; // [rsp+58h] [rbp-18h] BYREF
  GUID *v13; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h] BYREF
  DWORD v15; // [rsp+90h] [rbp+20h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+38h] BYREF

  v3 = a3;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 4u )
  {
    v7 = &GpupTraceProvider::g_VirtualMachineName;
    v16 = v3;
    if ( (unsigned __int64)qword_18006CC60 > 7 )
      v7 = (__int64 *)GpupTraceProvider::g_VirtualMachineName;
    v12 = v7;
    v13 = &GpupTraceProvider::g_VirtualMachineId;
    v11 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v9 = *((_QWORD *)this + 34);
    v14 = 0;
    v15 = CurrentThreadId;
    if ( *(_BYTE *)(v9 + 4) == 0
      || (v10 = (const _GUID *)(v9 + 24), *(_DWORD *)(v9 + 24) == 0)
      && *(_DWORD *)(v9 + 28) == 0
      && *(_DWORD *)(v9 + 32) == 0
      && *(_DWORD *)(v9 + 36) == 0 )
    {
      v10 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      v6,
      &unk_18005A8B2,
      (const _GUID *)(v9 + 8),
      v10,
      (const struct _tlgWrapperByVal<8> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByRef<16> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v16);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((GpupTraceProvider::GpupResume *)((char *)this + 288));
}

// ==================== 0x180023a3c: GpupTraceProvider::GpupResume::Stop(bool,bool) ====================
void __fastcall GpupTraceProvider::GpupResume::Stop(GpupTraceProvider::GpupResume *this, char a2, char a3)
{
  _DWORD **v3; // rbx
  int *v5; // rax
  int v8; // ecx
  int *v9; // r14
  _DWORD **v10; // rsi
  RTL_SRWLOCK *v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r9
  __int64 v14; // rax
  _DWORD *v15; // r8
  RTL_SRWLOCK *v16; // rcx
  _DWORD *v17; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v19; // r8
  int v20; // eax
  char v21; // [rsp+D0h] [rbp-80h] BYREF
  _BYTE v22[3]; // [rsp+D1h] [rbp-7Fh] BYREF
  int v23; // [rsp+D4h] [rbp-7Ch] BYREF
  int v24; // [rsp+D8h] [rbp-78h] BYREF
  int v25; // [rsp+DCh] [rbp-74h] BYREF
  int v26; // [rsp+E0h] [rbp-70h] BYREF
  int v27; // [rsp+E4h] [rbp-6Ch] BYREF
  int v28; // [rsp+E8h] [rbp-68h] BYREF
  int v29; // [rsp+ECh] [rbp-64h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+100h] [rbp-50h] BYREF
  __int64 v33; // [rsp+108h] [rbp-48h] BYREF
  __int64 v34; // [rsp+110h] [rbp-40h] BYREF
  __int64 v35; // [rsp+118h] [rbp-38h] BYREF
  __int64 v36; // [rsp+120h] [rbp-30h] BYREF
  __int64 v37; // [rsp+128h] [rbp-28h] BYREF
  __int64 v38; // [rsp+130h] [rbp-20h] BYREF
  __int64 v39; // [rsp+138h] [rbp-18h] BYREF
  __int64 v40; // [rsp+140h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+148h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v42; // [rsp+150h] [rbp+0h] BYREF
  __int64 *v43; // [rsp+170h] [rbp+20h]
  int v44; // [rsp+178h] [rbp+28h]
  int v45; // [rsp+17Ch] [rbp+2Ch]
  int *v46; // [rsp+180h] [rbp+30h]
  int v47; // [rsp+188h] [rbp+38h]
  int v48; // [rsp+18Ch] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+40h]
  int v50; // [rsp+198h] [rbp+48h]
  int v51; // [rsp+19Ch] [rbp+4Ch]
  char *v52; // [rsp+1A0h] [rbp+50h]
  int v53; // [rsp+1A8h] [rbp+58h]
  int v54; // [rsp+1ACh] [rbp+5Ch]
  _BYTE *v55; // [rsp+1B0h] [rbp+60h]
  int v56; // [rsp+1B8h] [rbp+68h]
  int v57; // [rsp+1BCh] [rbp+6Ch]

  v3 = (_DWORD **)((char *)this + 272);
  v5 = *((int **)this + 34);
  v8 = v5[18];
  if ( v8 < 0 && v8 == v5[22] )
  {
    v9 = v5 + 20;
    v10 = v3;
    if ( v5 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v11 = SRWLock;
      **v3 = 2;
      if ( v11 != nullptr )
        ReleaseSRWLockExclusive(v11);
      v12 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v12 > 4u )
      {
        v31 = *((_QWORD *)v9 + 6);
        v24 = v9[17];
        v25 = v9[4];
        v32 = *((_QWORD *)v9 + 15);
        v33 = *((_QWORD *)v9 + 14);
        v26 = v9[26];
        v34 = *((_QWORD *)v9 + 12);
        v14 = *((_QWORD *)v9 + 11);
        v30 = 0;
        v15 = *v3;
        v35 = v14;
        v27 = v9[20];
        v36 = *((_QWORD *)v9 + 9);
        v28 = v9[8];
        v37 = *((_QWORD *)v9 + 3);
        v29 = *v9;
        v38 = *((_QWORD *)v9 + 16);
        v23 = v9[16];
        v39 = *((_QWORD *)v9 + 7);
        LODWORD(SRWLock) = v9[2];
        v21 = a3;
        v22[0] = a2;
        v40 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v12,
          &unk_18005A746,
          (const _GUID *)(v15 + 2),
          v13,
          (const struct _tlgWrapperByVal<8> *)&v30,
          (const struct _tlgWrapperByVal<8> *)&v40,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v39,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<unsigned short> *)&v37,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapSz<unsigned short> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<1> *)v22,
          (const struct _tlgWrapperByVal<1> *)&v21);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v10 = v3;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v16 = SRWLock;
  **v10 = 2;
  if ( v16 != nullptr )
    ReleaseSRWLockExclusive(v16);
  v17 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v17 > 4u )
  {
    v22[0] = a3;
    v21 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v19 = *v3;
    v57 = 0;
    v54 = 0;
    v51 = 0;
    v48 = 0;
    v45 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    v20 = v19[18];
    v30 = 0;
    v23 = v20;
    v55 = v22;
    v52 = &v21;
    p_SRWLock = &SRWLock;
    v46 = &v23;
    v43 = &v30;
    v56 = 1;
    v53 = 1;
    v50 = 4;
    v47 = 4;
    v44 = 8;
    tlgWriteTransfer_EventWriteTransfer((int)v17, (int)&dword_18005A6D4, (_DWORD)v19 + 8, 0, 7u, &v42);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180026150: GpupTraceProvider::GpupResume::StopActivity(void) ====================
void __fastcall GpupTraceProvider::GpupResume::StopActivity(GpupTraceProvider::GpupResume *this)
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
          &unk_18005A986,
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
      &unk_18005A93B,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


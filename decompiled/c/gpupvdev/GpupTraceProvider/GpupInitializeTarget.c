// Binary: gpupvdev.dll
// Group:  GpupTraceProvider/GpupInitializeTarget.c
// Functions: 4

// ==================== 0x18003e4d8: GpupTraceProvider::GpupInitializeTarget::~GpupInitializeTarget(void) ====================
void __fastcall GpupTraceProvider::GpupInitializeTarget::~GpupInitializeTarget(
        GpupTraceProvider::GpupInitializeTarget *this)
{
  *(_QWORD *)this = &GpupTraceProvider::GpupInitializeTarget::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18003fd6c: GpupTraceProvider::GpupInitializeTarget::StartActivity(_GUID const &,uint,uint) ====================
void __fastcall GpupTraceProvider::GpupInitializeTarget::StartActivity(
        GpupTraceProvider::GpupInitializeTarget *this,
        const _GUID *a2,
        int a3,
        int a4)
{
  const struct _tlgProvider_t *v7; // r14
  __int64 *v8; // rax
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  const _GUID *v11; // r9
  int v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+54h] [rbp-2Ch] BYREF
  DWORD v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+60h] [rbp-20h] BYREF
  GUID *v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF

  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(this, a2);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v7 > 4u )
  {
    v8 = &GpupTraceProvider::g_VirtualMachineName;
    v12 = a4;
    if ( (unsigned __int64)qword_18006CC60 > 7 )
      v8 = (__int64 *)GpupTraceProvider::g_VirtualMachineName;
    v15 = v8;
    v16 = &GpupTraceProvider::g_VirtualMachineId;
    v13 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v17 = 0;
    v14 = CurrentThreadId;
    if ( *(_BYTE *)(v10 + 4) == 0
      || (v11 = (const _GUID *)(v10 + 24), *(_DWORD *)(v10 + 24) == 0)
      && *(_DWORD *)(v10 + 28) == 0
      && *(_DWORD *)(v10 + 32) == 0
      && *(_DWORD *)(v10 + 36) == 0 )
    {
      v11 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v7,
      &unk_18005EEAE,
      (const _GUID *)(v10 + 8),
      v11,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v12);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((GpupTraceProvider::GpupInitializeTarget *)((char *)this + 288));
}

// ==================== 0x1800400e8: GpupTraceProvider::GpupInitializeTarget::Stop(GPUP_MIGRATION_STRUCTURE_TYPE,uint,uint,GPUP_TRANSFER_PROTOCOL_VERSION) ====================
void __fastcall GpupTraceProvider::GpupInitializeTarget::Stop(
        GpupTraceProvider::GpupInitializeTarget *this,
        GPUP_MIGRATION_STRUCTURE_TYPE a2,
        int a3,
        int a4)
{
  _DWORD **v4; // r14
  __int64 v6; // rax
  int v9; // ecx
  __int64 v10; // r15
  _DWORD **v11; // rbx
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r9
  _DWORD *v15; // r8
  RTL_SRWLOCK *v16; // rcx
  _DWORD *v17; // r15
  DWORD CurrentThreadId; // eax
  _DWORD *v19; // rcx
  __int16 v20; // [rsp+E8h] [rbp-80h] BYREF
  __int16 v21; // [rsp+EAh] [rbp-7Eh] BYREF
  int v22; // [rsp+ECh] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+F0h] [rbp-78h] BYREF
  int v24; // [rsp+F4h] [rbp-74h] BYREF
  int v25; // [rsp+F8h] [rbp-70h] BYREF
  int v26; // [rsp+FCh] [rbp-6Ch] BYREF
  int v27; // [rsp+100h] [rbp-68h] BYREF
  int v28; // [rsp+104h] [rbp-64h] BYREF
  int v29; // [rsp+108h] [rbp-60h] BYREF
  int v30; // [rsp+10Ch] [rbp-5Ch] BYREF
  __int64 v31; // [rsp+110h] [rbp-58h] BYREF
  const wchar_t *v32; // [rsp+118h] [rbp-50h] BYREF
  __int64 v33; // [rsp+120h] [rbp-48h] BYREF
  __int64 v34; // [rsp+128h] [rbp-40h] BYREF
  __int64 v35; // [rsp+130h] [rbp-38h] BYREF
  __int64 v36; // [rsp+138h] [rbp-30h] BYREF
  __int64 v37; // [rsp+140h] [rbp-28h] BYREF
  __int64 v38; // [rsp+148h] [rbp-20h] BYREF
  __int64 v39; // [rsp+150h] [rbp-18h] BYREF
  __int64 v40; // [rsp+158h] [rbp-10h] BYREF
  __int64 v41; // [rsp+160h] [rbp-8h] BYREF
  __int64 v42; // [rsp+168h] [rbp+0h] BYREF
  PSRWLOCK SRWLock; // [rsp+170h] [rbp+8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v44; // [rsp+178h] [rbp+10h] BYREF
  __int64 *v45; // [rsp+198h] [rbp+30h]
  __int64 v46; // [rsp+1A0h] [rbp+38h]
  int *v47; // [rsp+1A8h] [rbp+40h]
  __int64 v48; // [rsp+1B0h] [rbp+48h]
  DWORD *v49; // [rsp+1B8h] [rbp+50h]
  __int64 v50; // [rsp+1C0h] [rbp+58h]
  const wchar_t *v51; // [rsp+1C8h] [rbp+60h]
  __int64 v52; // [rsp+1D0h] [rbp+68h]
  __int16 *v53; // [rsp+1D8h] [rbp+70h]
  __int64 v54; // [rsp+1E0h] [rbp+78h]
  int *v55; // [rsp+1E8h] [rbp+80h]
  __int64 v56; // [rsp+1F0h] [rbp+88h]
  PSRWLOCK *p_SRWLock; // [rsp+1F8h] [rbp+90h]
  __int64 v58; // [rsp+200h] [rbp+98h]
  __int16 *v59; // [rsp+208h] [rbp+A0h]
  __int64 v60; // [rsp+210h] [rbp+A8h]

  v4 = (_DWORD **)((char *)this + 272);
  v6 = *((_QWORD *)this + 34);
  v9 = *(_DWORD *)(v6 + 72);
  if ( v9 < 0 && v9 == *(_DWORD *)(v6 + 88) )
  {
    v10 = v6 + 80;
    v11 = v4;
    if ( v6 != -80 )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v12 = SRWLock;
      **v4 = 2;
      if ( v12 != nullptr )
        ReleaseSRWLockExclusive(v12);
      v13 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v13 > 4u )
      {
        v31 = 0;
        v20 = 1;
        v32 = L"NegotiateBlobTargetV1";
        v33 = *(_QWORD *)(v10 + 48);
        v27 = *(_DWORD *)(v10 + 68);
        v28 = *(_DWORD *)(v10 + 16);
        v34 = *(_QWORD *)(v10 + 120);
        v15 = *v4;
        v35 = *(_QWORD *)(v10 + 112);
        v29 = *(_DWORD *)(v10 + 104);
        v36 = *(_QWORD *)(v10 + 96);
        v37 = *(_QWORD *)(v10 + 88);
        v30 = *(_DWORD *)(v10 + 80);
        v38 = *(_QWORD *)(v10 + 72);
        v22 = *(_DWORD *)(v10 + 32);
        v39 = *(_QWORD *)(v10 + 24);
        v23 = *(_DWORD *)v10;
        v40 = *(_QWORD *)(v10 + 128);
        v24 = *(_DWORD *)(v10 + 64);
        v41 = *(_QWORD *)(v10 + 56);
        LODWORD(SRWLock) = *(_DWORD *)(v10 + 8);
        v25 = a4;
        v26 = a3;
        v21 = 2;
        v42 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>>(
          v13,
          &unk_18005ECFC,
          (const _GUID *)(v15 + 2),
          v14,
          (const struct _tlgWrapperByVal<8> *)&v31,
          (const struct _tlgWrapperByVal<8> *)&v42,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v41,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v40,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<unsigned short> *)&v39,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapSz<char> *)&v37,
          (const struct _tlgWrapSz<unsigned short> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapSz<unsigned short> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<2> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapperByVal<2> *)&v20);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v11 = v4;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v16 = SRWLock;
  **v11 = 2;
  if ( v16 != nullptr )
    ReleaseSRWLockExclusive(v16);
  v17 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v17 > 4u )
  {
    LODWORD(SRWLock) = a4;
    v21 = 1;
    v24 = a3;
    v20 = 2;
    CurrentThreadId = GetCurrentThreadId();
    v19 = *v4;
    v23 = CurrentThreadId;
    v60 = 2;
    v58 = 4;
    v22 = v19[18];
    v31 = 0;
    v59 = &v21;
    v56 = 4;
    p_SRWLock = &SRWLock;
    v55 = &v24;
    v53 = &v20;
    v51 = L"NegotiateBlobTargetV1";
    v49 = &v23;
    v47 = &v22;
    v45 = &v31;
    v54 = 2;
    v52 = 44;
    v50 = 4;
    v48 = 4;
    v46 = 8;
    tlgWriteTransfer_EventWriteTransfer((int)v17, (int)&dword_18005EC44, (_DWORD)v19 + 8, 0, 0xAu, &v44);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180040780: GpupTraceProvider::GpupInitializeTarget::StopActivity(void) ====================
void __fastcall GpupTraceProvider::GpupInitializeTarget::StopActivity(GpupTraceProvider::GpupInitializeTarget *this)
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
          &unk_18005EF9E,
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
      &unk_18005EF49,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


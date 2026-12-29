// Binary: gpupvdev.dll
// Group:  GpupTraceProvider/GpupReserveResources.c
// Functions: 4

// ==================== 0x1800149dc: GpupTraceProvider::GpupReserveResources::~GpupReserveResources(void) ====================
void __fastcall GpupTraceProvider::GpupReserveResources::~GpupReserveResources(
        GpupTraceProvider::GpupReserveResources *this)
{
  *(_QWORD *)this = &GpupTraceProvider::GpupReserveResources::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180022330: GpupTraceProvider::GpupReserveResources::StartActivity(_GUID const &,VDEVStateFlags,bool,bool,bool) ====================
void __fastcall GpupTraceProvider::GpupReserveResources::StartActivity(
        GpupTraceProvider::GpupReserveResources *this,
        const _GUID *a2,
        VDEVStateFlags a3,
        char a4,
        bool a5,
        bool a6)
{
  __int64 v7; // rsi
  _DWORD *v10; // r15
  __int64 *v11; // rdi
  __int64 v12; // rax
  int v13; // r9d
  int v14; // r8d
  __int64 v15; // rax
  int v16; // eax
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  bool v18; // [rsp+31h] [rbp-CFh] BYREF
  char v19; // [rsp+32h] [rbp-CEh] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  DWORD *p_CurrentThreadId; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  GUID *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 *v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+ACh] [rbp-54h]
  const _GUID *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int64 *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  char *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  bool *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  bool *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]

  v7 = a3;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v10 > 4u )
  {
    v19 = a4;
    v11 = &GpupTraceProvider::g_VirtualMachineName;
    if ( (unsigned __int64)qword_18006CC60 > 7 )
      v11 = (__int64 *)GpupTraceProvider::g_VirtualMachineName;
    v17 = a6;
    v18 = a5;
    v21 = v7;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v22 = 0;
    if ( *(_BYTE *)(v12 + 4) == 0
      || (v13 = v12 + 24, *(_DWORD *)(v12 + 24) == 0)
      && *(_DWORD *)(v12 + 28) == 0
      && *(_DWORD *)(v12 + 32) == 0
      && *(_DWORD *)(v12 + 36) == 0 )
    {
      v13 = 0;
    }
    v42 = 1;
    v14 = v12 + 8;
    v40 = 1;
    v41 = &v17;
    v39 = &v18;
    v37 = &v19;
    v35 = &v21;
    v38 = 1;
    v36 = 8;
    v33 = a2;
    v34 = 16;
    if ( v11 != nullptr )
    {
      v15 = -1;
      do
        ++v15;
      while ( *((_WORD *)v11 + v15) != 0 );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v11 = (__int64 *)&pwszBaseUri;
      v16 = 2;
    }
    v31 = v16;
    v30 = v11;
    v28 = &GpupTraceProvider::g_VirtualMachineId;
    v32 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v24 = &v22;
    v29 = 16;
    v27 = 4;
    v25 = 8;
    tlgWriteTransfer_EventWriteTransfer((int)v10, (int)&dword_18005B162, v14, v13, 0xBu, &v23);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((GpupTraceProvider::GpupReserveResources *)((char *)this + 288));
}

// ==================== 0x1800235e8: GpupTraceProvider::GpupReserveResources::Stop(ushort const *,ushort const *,ushort const *,ushort,bool) ====================
void __fastcall GpupTraceProvider::GpupReserveResources::Stop(
        GpupTraceProvider::GpupReserveResources *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 a5,
        bool a6)
{
  _DWORD **v6; // rdi
  int *v8; // rax
  int v12; // ecx
  int *v13; // r12
  _DWORD **v14; // rbx
  RTL_SRWLOCK *v15; // rcx
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r9
  __int64 v18; // rax
  _DWORD *v19; // r8
  _DWORD *v20; // rax
  int v21; // ebx
  RTL_SRWLOCK *v22; // rcx
  _DWORD *v23; // r12
  DWORD CurrentThreadId; // eax
  _DWORD *v25; // rcx
  int v26; // r8d
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // rcx
  int v31; // ecx
  _BYTE v32[2]; // [rsp+E8h] [rbp-80h] BYREF
  unsigned __int16 v33; // [rsp+EAh] [rbp-7Eh] BYREF
  int v34; // [rsp+ECh] [rbp-7Ch] BYREF
  int v35; // [rsp+F0h] [rbp-78h] BYREF
  int v36; // [rsp+F4h] [rbp-74h] BYREF
  int v37; // [rsp+F8h] [rbp-70h] BYREF
  int v38; // [rsp+FCh] [rbp-6Ch] BYREF
  int v39; // [rsp+100h] [rbp-68h] BYREF
  int v40; // [rsp+104h] [rbp-64h] BYREF
  __int64 v41; // [rsp+108h] [rbp-60h] BYREF
  const unsigned __int16 *v42; // [rsp+110h] [rbp-58h] BYREF
  const unsigned __int16 *v43; // [rsp+118h] [rbp-50h] BYREF
  const unsigned __int16 *v44; // [rsp+120h] [rbp-48h] BYREF
  __int64 v45; // [rsp+128h] [rbp-40h] BYREF
  __int64 v46; // [rsp+130h] [rbp-38h] BYREF
  __int64 v47; // [rsp+138h] [rbp-30h] BYREF
  __int64 v48; // [rsp+140h] [rbp-28h] BYREF
  __int64 v49; // [rsp+148h] [rbp-20h] BYREF
  __int64 v50; // [rsp+150h] [rbp-18h] BYREF
  __int64 v51; // [rsp+158h] [rbp-10h] BYREF
  __int64 v52; // [rsp+160h] [rbp-8h] BYREF
  __int64 v53; // [rsp+168h] [rbp+0h] BYREF
  __int64 v54; // [rsp+170h] [rbp+8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+178h] [rbp+10h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v56; // [rsp+188h] [rbp+20h] BYREF
  __int64 *v57; // [rsp+1A8h] [rbp+40h]
  __int64 v58; // [rsp+1B0h] [rbp+48h]
  int *v59; // [rsp+1B8h] [rbp+50h]
  __int64 v60; // [rsp+1C0h] [rbp+58h]
  PSRWLOCK *v61; // [rsp+1C8h] [rbp+60h]
  __int64 v62; // [rsp+1D0h] [rbp+68h]
  const unsigned __int16 *v63; // [rsp+1D8h] [rbp+70h]
  int v64; // [rsp+1E0h] [rbp+78h]
  int v65; // [rsp+1E4h] [rbp+7Ch]
  const unsigned __int16 *v66; // [rsp+1E8h] [rbp+80h]
  int v67; // [rsp+1F0h] [rbp+88h]
  int v68; // [rsp+1F4h] [rbp+8Ch]
  const unsigned __int16 *v69; // [rsp+1F8h] [rbp+90h]
  int v70; // [rsp+200h] [rbp+98h]
  int v71; // [rsp+204h] [rbp+9Ch]
  unsigned __int16 *v72; // [rsp+208h] [rbp+A0h]
  __int64 v73; // [rsp+210h] [rbp+A8h]
  _BYTE *v74; // [rsp+218h] [rbp+B0h]
  __int64 v75; // [rsp+220h] [rbp+B8h]

  v6 = (_DWORD **)((char *)this + 272);
  v8 = *((int **)this + 34);
  v12 = v8[18];
  if ( v12 < 0 && v12 == v8[22] )
  {
    v13 = v8 + 20;
    v14 = v6;
    if ( v8 != (int *)-80LL )
    {
      SRWLock[0] = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, SRWLock);
      v15 = SRWLock[0];
      **v6 = 2;
      if ( v15 != nullptr )
        ReleaseSRWLockExclusive(v15);
      v16 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v16 > 4u )
      {
        v32[0] = a6;
        v33 = a5;
        v45 = *((_QWORD *)v13 + 6);
        v35 = v13[17];
        v36 = v13[4];
        v46 = *((_QWORD *)v13 + 15);
        v18 = *((_QWORD *)v13 + 14);
        v41 = 0;
        v19 = *v6;
        v47 = v18;
        v37 = v13[26];
        v48 = *((_QWORD *)v13 + 12);
        v49 = *((_QWORD *)v13 + 11);
        v38 = v13[20];
        v50 = *((_QWORD *)v13 + 9);
        v39 = v13[8];
        v51 = *((_QWORD *)v13 + 3);
        v40 = *v13;
        v52 = *((_QWORD *)v13 + 16);
        v34 = v13[16];
        v53 = *((_QWORD *)v13 + 7);
        LODWORD(SRWLock[0]) = v13[2];
        v42 = a4;
        v43 = a3;
        v44 = a2;
        v54 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>>(
          v16,
          &unk_18005AFDA,
          (const _GUID *)(v19 + 2),
          v17,
          (const struct _tlgWrapperByVal<8> *)&v41,
          (const struct _tlgWrapperByVal<8> *)&v54,
          (const struct _tlgWrapperByVal<4> *)SRWLock,
          (const struct _tlgWrapSz<char> *)&v53,
          (const struct _tlgWrapperByVal<4> *)&v34,
          (const struct _tlgWrapSz<char> *)&v52,
          (const struct _tlgWrapperByVal<4> *)&v40,
          (const struct _tlgWrapSz<unsigned short> *)&v51,
          (const struct _tlgWrapperByVal<4> *)&v39,
          (const struct _tlgWrapSz<char> *)&v50,
          (const struct _tlgWrapperByVal<4> *)&v38,
          (const struct _tlgWrapSz<char> *)&v49,
          (const struct _tlgWrapSz<unsigned short> *)&v48,
          (const struct _tlgWrapperByVal<4> *)&v37,
          (const struct _tlgWrapSz<char> *)&v47,
          (const struct _tlgWrapSz<unsigned short> *)&v46,
          (const struct _tlgWrapperByVal<4> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v35,
          (const struct _tlgWrapSz<char> *)&v45,
          (const struct _tlgWrapSz<unsigned short> *)&v44,
          (const struct _tlgWrapSz<unsigned short> *)&v43,
          (const struct _tlgWrapSz<unsigned short> *)&v42,
          (const struct _tlgWrapperByVal<2> *)&v33,
          (const struct _tlgWrapperByVal<1> *)v32);
      }
      goto LABEL_27;
    }
  }
  else
  {
    v14 = v6;
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, SRWLock);
  v20 = *v14;
  v21 = 2;
  v22 = SRWLock[0];
  *v20 = 2;
  if ( v22 != nullptr )
    ReleaseSRWLockExclusive(v22);
  v23 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v23 > 4u )
  {
    v32[0] = a6;
    v33 = a5;
    CurrentThreadId = GetCurrentThreadId();
    v25 = *v6;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v75 = 1;
    v73 = 2;
    v26 = (_DWORD)v25 + 8;
    v34 = v25[18];
    v74 = v32;
    v72 = &v33;
    v27 = -1;
    v41 = 0;
    if ( a4 != nullptr )
    {
      v28 = -1;
      do
        ++v28;
      while ( a4[v28] != 0 );
      v29 = 2 * v28 + 2;
    }
    else
    {
      a4 = &pwszBaseUri;
      v29 = 2;
    }
    v69 = a4;
    v70 = v29;
    v71 = 0;
    if ( a3 != nullptr )
    {
      v30 = -1;
      do
        ++v30;
      while ( a3[v30] != 0 );
      v31 = 2 * v30 + 2;
    }
    else
    {
      a3 = &pwszBaseUri;
      v31 = 2;
    }
    v66 = a3;
    v67 = v31;
    v68 = 0;
    if ( a2 != nullptr )
    {
      do
        ++v27;
      while ( a2[v27] != 0 );
      v21 = 2 * v27 + 2;
    }
    else
    {
      a2 = &pwszBaseUri;
    }
    v65 = 0;
    v61 = SRWLock;
    v63 = a2;
    v59 = &v34;
    v64 = v21;
    v57 = &v41;
    v62 = 4;
    v60 = 4;
    v58 = 8;
    tlgWriteTransfer_EventWriteTransfer((int)v23, (int)&dword_18005AF4C, v26, 0, 0xAu, &v56);
  }
LABEL_27:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180025bd0: GpupTraceProvider::GpupReserveResources::StopActivity(void) ====================
void __fastcall GpupTraceProvider::GpupReserveResources::StopActivity(GpupTraceProvider::GpupReserveResources *this)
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
          &unk_18005B289,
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
      &unk_18005B234,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


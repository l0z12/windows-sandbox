// Binary: container.dll
// Group:  ContainerProvider/ConvertToServerSilo.c
// Functions: 4

// ==================== 0x18000ca80: ContainerProvider::ConvertToServerSilo::ContainerImageVersion<ulong &,ulong &,bool &,bool &>(ulong &,ulong &,bool &,bool &) ====================
void __fastcall ContainerProvider::ConvertToServerSilo::ContainerImageVersion<unsigned long &,unsigned long &,bool &,bool &>(
        ContainerProvider::ConvertToServerSilo *this,
        unsigned int *a2,
        unsigned int *a3,
        bool *a4,
        bool *a5)
{
  const struct _tlgProvider_t *v9; // rax
  char v10; // dl
  __int64 v11; // r8
  char v12; // r9
  __int64 v13; // [rsp+30h] [rbp-41h] BYREF
  int v14; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-31h] BYREF
  int *v16; // [rsp+60h] [rbp-11h]
  __int64 v17; // [rsp+68h] [rbp-9h]
  char *v18; // [rsp+70h] [rbp-1h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  char *v20; // [rsp+80h] [rbp+Fh]
  __int64 v21; // [rsp+88h] [rbp+17h]
  __int64 *v22; // [rsp+90h] [rbp+1Fh]
  __int64 v23; // [rsp+98h] [rbp+27h]

  v9 = ContainerProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a4;
    v11 = *((_QWORD *)this + 34);
    HIDWORD(v13) = *a3;
    v12 = *a5;
    v14 = *a2;
    v22 = &v13;
    v20 = (char *)&v13 + 1;
    v18 = (char *)&v13 + 4;
    v16 = &v14;
    LOBYTE(v13) = v12;
    BYTE1(v13) = v10;
    v23 = 1;
    v21 = 1;
    v19 = 4;
    v17 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_180039F29, v11 + 8, 0, 6, v15, v13, v14);
  }
}

// ==================== 0x18000d674: ContainerProvider::ConvertToServerSilo::~ConvertToServerSilo(void) ====================
void __fastcall ContainerProvider::ConvertToServerSilo::~ConvertToServerSilo(
        ContainerProvider::ConvertToServerSilo *this)
{
  *(_QWORD *)this = &ContainerProvider::ConvertToServerSilo::`vftable';
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18000fa78: ContainerProvider::ConvertToServerSilo::StartActivity(void *) ====================
void __fastcall ContainerProvider::ConvertToServerSilo::StartActivity(
        ContainerProvider::ConvertToServerSilo *this,
        container_runtime *a2)
{
  const struct _tlgProvider_t *v3; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v5; // r8
  const _GUID *v6; // r9
  _GUID v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  _GUID v9; // [rsp+58h] [rbp-18h] BYREF

  v7.Data1 = 0;
  v9 = 0;
  container_runtime::GetContainerIdentifier(a2, nullptr, &v9, &v7);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = ContainerProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    *(_QWORD *)v7.Data4 = &v9;
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_QWORD *)this + 34);
    v8 = 0;
    *(_DWORD *)&v7.Data2 = CurrentThreadId;
    if ( *(_BYTE *)(v5 + 4) == 0
      || (v6 = (const _GUID *)(v5 + 24), *(_DWORD *)(v5 + 24) == 0)
      && *(_DWORD *)(v5 + 28) == 0
      && *(_DWORD *)(v5 + 32) == 0
      && *(_DWORD *)(v5 + 36) == 0 )
    {
      v6 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v3,
      &unk_18003985F,
      (const _GUID *)(v5 + 8),
      v6,
      (const struct _tlgWrapperByVal<8> *)&v8,
      (const struct _tlgWrapperByVal<4> *)&v7.Data2,
      (const struct _tlgWrapperByRef<16> *)v7.Data4,
      (const struct _tlgWrapperByVal<4> *)&v7);
  }
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180010b40: ContainerProvider::ConvertToServerSilo::StopActivity(void) ====================
void __fastcall ContainerProvider::ConvertToServerSilo::StopActivity(ContainerProvider::ConvertToServerSilo *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rax
  _DWORD *v10; // r8
  RTL_SRWLOCK *v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  const struct _tlgProvider_t *v13; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // eax
  const _GUID *v17; // r9
  int v18; // [rsp+A0h] [rbp-80h] BYREF
  int v19; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v20; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-38h] BYREF
  _QWORD v29[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v31; // [rsp+138h] [rbp+18h] BYREF
  __int64 v32; // [rsp+140h] [rbp+20h] BYREF
  int v33; // [rsp+148h] [rbp+28h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v11 = SRWLock;
    **v1 = 2;
    if ( v11 != nullptr )
      ReleaseSRWLockExclusive(v11);
    v12 = ContainerProvider::Provider();
    v13 = v12;
    if ( *(_DWORD *)v12 > 5u
      && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v32 = 0;
      v31 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        &unk_18003A43E,
        (const _GUID *)(v15 + 8),
        v17,
        (const struct _tlgWrapperByVal<8> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = ContainerProvider::Provider();
    v8 = v7;
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
    {
      v9 = *((_QWORD *)v5 + 15);
      v10 = *v1;
      v29[0] = 0;
      v20 = v9;
      v21 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v22 = *((_QWORD *)v5 + 12);
      v23 = *((_QWORD *)v5 + 11);
      v31 = v5[20];
      v24 = *((_QWORD *)v5 + 9);
      LODWORD(v32) = v5[8];
      v25 = *((_QWORD *)v5 + 3);
      v33 = *v5;
      v26 = *((_QWORD *)v5 + 16);
      v18 = v5[16];
      v27 = *((_QWORD *)v5 + 7);
      v19 = v5[2];
      v28 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v8,
        &unk_1800399DC,
        (const _GUID *)(v10 + 2),
        (const _GUID *)v8,
        (const struct _tlgWrapperByVal<8> *)v29,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<unsigned short> *)&v20);
    }
  }
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// Binary: vmusrv.dll
// Group:  CFile.c
// Functions: 16

// ==================== 0x180029cec: CFile::~CFile(void) ====================
void __fastcall CFile::~CFile(CFile *this)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)this = &CFile::`vftable'{for `RefCountObject'};
  *((_QWORD *)this + 2) = &CFile::`vftable'{for `ISmbFile'};
  v2 = *((std::_Ref_count_base **)this + 18);
  if ( v2 != nullptr )
    std::_Ref_count_base::_Decref(v2);
  CFSObject::~CFSObject(this);
}

// ==================== 0x180032100: CFile::WriteFileRdma(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CFile::WriteFileRdma(
        CFile *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  volatile signed __int32 *v5; // rsi
  char v6; // di
  struct _SMB_WORKER_THREAD *v7; // rbp
  unsigned int v8; // ebx
  signed __int32 v9; // eax
  signed __int32 v10; // edx
  int v11; // eax

  v5 = (volatile signed __int32 *)((char *)this + 24);
  v6 = 0;
  v7 = *((struct _SMB_WORKER_THREAD **)a3 + 3);
  if ( *((_QWORD *)a2 + 6) != 0 )
  {
    v9 = *((_DWORD *)this + 8);
    v6 = 1;
    while ( (v9 & 1) != 0 )
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)this + 8, v9 + 2, v9);
      if ( v9 == v10 )
      {
        *(_DWORD *)a3 = 1;
        *((_DWORD *)a3 + 1) = 24;
        *((_DWORD *)a3 + 2) = 220;
        *((_WORD *)a3 + 6) = 160;
        *((_QWORD *)a3 + 2) = CompleteCompletionPortIo;
        *((_QWORD *)a3 + 8) = this;
        *((_DWORD *)a3 + 30) = 0;
        v5 = (volatile signed __int32 *)((char *)this + 24);
        v11 = SrvConnectionExecuteRdmaTransfer(
                *((struct _SRV_CONNECTION **)a3 + 9),
                (_IO_STATUS_BLOCK *)a3 + 5,
                (void *)*((unsigned int *)a2 + 10),
                (void (*)(void *, _IO_STATUS_BLOCK *, unsigned int))*((unsigned __int16 *)a2 + 28),
                a3,
                *((void **)this + 3),
                *(_DWORD *)a2,
                (const _LARGE_INTEGER *)a2 + 1,
                *((void **)a2 + 6),
                *((unsigned __int16 *)a2 + 28),
                *((_DWORD *)a2 + 10),
                (enum _SRV_CONNECTION_RDMA_TRANSFER_DIRECTION)0);
        v8 = PostIssueCompletionPortIo(a3, v7, v11);
        goto LABEL_8;
      }
    }
    v6 = 0;
    v8 = 0xC0000128;
    v5 = (volatile signed __int32 *)((char *)this + 24);
  }
  else
  {
    v8 = 0xC000000D;
  }
LABEL_8:
  if ( v6 != 0 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFE) == 2 )
    WakeByAddressAll((PVOID)(v5 + 2));
  return v8;
}

// ==================== 0x180032750: CFile::ReadFileRdma(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CFile::ReadFileRdma(
        CFile *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  volatile signed __int32 *v5; // rsi
  char v6; // di
  struct _SMB_WORKER_THREAD *v7; // rbp
  signed __int32 v8; // eax
  signed __int32 v9; // edx
  int v10; // eax
  unsigned int v11; // ebx

  v5 = (volatile signed __int32 *)((char *)this + 24);
  v6 = 0;
  v7 = *((struct _SMB_WORKER_THREAD **)a3 + 3);
  if ( *((_QWORD *)a2 + 6) != 0 )
  {
    v8 = *((_DWORD *)this + 8);
    v6 = 1;
    while ( (v8 & 1) != 0 )
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)this + 8, v8 + 2, v8);
      if ( v8 == v9 )
      {
        *(_DWORD *)a3 = 1;
        *((_DWORD *)a3 + 1) = 24;
        *((_DWORD *)a3 + 2) = 220;
        *((_WORD *)a3 + 6) = 160;
        *((_QWORD *)a3 + 2) = CompleteCompletionPortIo;
        *((_QWORD *)a3 + 8) = this;
        *((_DWORD *)a3 + 30) = 0;
        v5 = (volatile signed __int32 *)((char *)this + 24);
        v10 = SrvConnectionExecuteRdmaTransfer(
                *((struct _SRV_CONNECTION **)a3 + 9),
                (_IO_STATUS_BLOCK *)a3 + 5,
                (void *)*((unsigned int *)a2 + 11),
                (void (*)(void *, _IO_STATUS_BLOCK *, unsigned int))*((unsigned __int16 *)a2 + 28),
                a3,
                *((void **)this + 3),
                *(_DWORD *)a2,
                (const _LARGE_INTEGER *)a2 + 2,
                *((void **)a2 + 6),
                *((unsigned __int16 *)a2 + 28),
                *((_DWORD *)a2 + 11),
                (enum _SRV_CONNECTION_RDMA_TRANSFER_DIRECTION)1);
        v11 = PostIssueCompletionPortIo(a3, v7, v10);
        goto LABEL_6;
      }
    }
    v6 = 0;
    v11 = 0xC0000128;
    v5 = (volatile signed __int32 *)((char *)this + 24);
  }
  else
  {
    v11 = 0xC000000D;
  }
LABEL_6:
  if ( v6 != 0 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFE) == 2 )
    WakeByAddressAll((PVOID)(v5 + 2));
  return v11;
}

// ==================== 0x180034870: CFile::CloseHandle(void) ====================
void __fastcall CFile::CloseHandle(CFile *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rsi
  volatile signed __int32 *v3; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  *((_QWORD *)this + 17) = 0;
  v3 = *((volatile signed __int32 **)this + 18);
  *((_QWORD *)this + 18) = 0;
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  CFSObject::CloseHandle(this);
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

// ==================== 0x180035e40: CFile::PrepareForDirectMapping(_UNICODE_STRING const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CFile::PrepareForDirectMapping(CFile *this, const _UNICODE_STRING *a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rsi
  unsigned int DirectMappingFile; // ebx
  void ***v6; // rdx
  __m128i v8; // [rsp+28h] [rbp-59h] BYREF
  _BYTE v9[56]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v10; // [rsp+70h] [rbp-11h]
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp-9h]
  void **v12; // [rsp+88h] [rbp+7h] BYREF
  __m128i v13; // [rsp+90h] [rbp+Fh]
  void ***v14; // [rsp+C0h] [rbp+3Fh]

  if ( *((_QWORD *)this + 13) == 0 )
    return 0;
  v8.m128i_i64[0] = (__int64)this;
  v8.m128i_i64[1] = (__int64)a2;
  v12 = &std::_Func_impl_no_alloc<<lambda_ee2fd60b6eccaf6b4bb2104839566337>,long,void * *>::`vftable';
  v13 = v8;
  v14 = &v12;
  v3 = (RTL_SRWLOCK *)(*(_QWORD *)(*((_QWORD *)this + 6) + 328LL) + 8LL);
  AcquireSRWLockShared(v3);
  v11 = v3;
  v4 = *(RTL_SRWLOCK **)(*((_QWORD *)this + 6) + 328LL);
  v8.m128i_i64[0] = (__int64)v9;
  v10 = 0;
  if ( v14 != nullptr )
    v10 = ((__int64 (__fastcall *)(void ***, _BYTE *))**v14)(v14, v9);
  v8 = *(__m128i *)((char *)this + 104);
  DirectMappingFile = CDirectMappingFileTable::FindOrCreateDirectMappingFile(
                        v4 + 15,
                        (struct UniqueFileIdentifier *)&v8);
  if ( v3 != nullptr )
    ReleaseSRWLockShared(v3);
  if ( v14 != nullptr )
  {
    v6 = &v12;
    LOBYTE(v6) = v14 != &v12;
    ((void (__fastcall *)(void ***, void ***))(*v14)[4])(v14, v6);
  }
  return DirectMappingFile;
}

// ==================== 0x180036db0: CFile::Ioctl(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFile::Ioctl(CFile *this, struct _SRV_PROVIDER_PARAMETERS *a2, struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  if ( *(_DWORD *)a2 == 1311692 )
    return CFile::QueryDirectAccessExtents((CFile *)((char *)this - 16), a2, a3);
  else
    return CFSObject::Ioctl(this, a2, a3);
}

// ==================== 0x180036ddc: CFile::QueryDirectAccessExtents(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CFile::QueryDirectAccessExtents(
        CFile *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  struct _SRV_PROVIDER_IO_CONTEXT *v3; // r14
  _QWORD *v6; // rsi
  void **v7; // r12
  char v8; // r15
  char *v9; // r13
  int DirectMapping; // ebx
  char *v11; // r8
  __int64 v12; // rcx
  _DWORD *v13; // r13
  __int64 v14; // rcx
  _QWORD *v15; // rax
  signed __int32 v16; // eax
  signed __int32 v17; // edx
  RTL_SRWLOCK *v18; // r14
  CDirectMapping *v19; // rbx
  char *v20; // r8
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rax
  const struct _tlgProvider_t *v25; // rcx
  const _GUID *v26; // r8
  const _GUID *v27; // r9
  const struct _tlgProvider_t *v28; // rcx
  const _GUID *v29; // r8
  const _GUID *v30; // r9
  struct _SRV_PROVIDER_IO_CONTEXT *v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  CDirectMapping *v33; // [rsp+60h] [rbp-A0h] BYREF
  void **v34; // [rsp+68h] [rbp-98h]
  char v35; // [rsp+70h] [rbp-90h]
  char *v36; // [rsp+78h] [rbp-88h] BYREF
  const char *v37; // [rsp+80h] [rbp-80h] BYREF
  char *v38; // [rsp+88h] [rbp-78h] BYREF
  const char *v39; // [rsp+90h] [rbp-70h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+98h] [rbp-68h]
  char *v41; // [rsp+A0h] [rbp-60h]
  RTL_SRWLOCK *v42; // [rsp+A8h] [rbp-58h]
  _BYTE v43[16]; // [rsp+B0h] [rbp-50h] BYREF
  char *v44; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+CCh] [rbp-34h]
  char v47[512]; // [rsp+D0h] [rbp-30h] BYREF
  char v48[512]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = a3;
  v31 = a3;
  v6 = nullptr;
  v33 = nullptr;
  v7 = (void **)((char *)this + 24);
  v34 = (void **)((char *)this + 24);
  v8 = 0;
  v35 = 0;
  v9 = (char *)this + 64;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v41 = v9;
  if ( *((_QWORD *)this + 13) == 0 || *((_QWORD *)this + 17) == 0 )
  {
    DirectMapping = -1073741637;
LABEL_4:
    v11 = (char *)this + 120;
    if ( *((_QWORD *)this + 16) == 0 )
      v11 = (char *)&unk_180084800;
    StringCchPrintfA(
      v48,
      512,
      "QueryDirectAccessExtents on CFile %p (FileId %llx VSN %llx)('%wZ') failed (status %lx)",
      this,
      *((_QWORD *)this + 13),
      *((_QWORD *)this + 14),
      v11,
      DirectMapping);
    if ( (byte_1800A9601 & 8) != 0 )
      McTemplateU0s_EventWriteTransfer(v12, (__int64)&VSMB_GENERIC_TRACE_WARN, v48);
    if ( (unsigned int)dword_1800A7090 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v38 = v48;
      LODWORD(v31) = 931;
      v39 = "CFile::QueryDirectAccessExtents";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v28,
        &unk_18009B08D,
        v29,
        v30,
        (const struct _tlgWrapSz<char> *)&v39,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v38);
    }
    if ( v6 != nullptr )
    {
      HeapFree(hHeap, 0, v6);
      *((_QWORD *)v3 + 12) = 0;
      *((_DWORD *)v3 + 26) = 0;
    }
    goto LABEL_35;
  }
  if ( *((_DWORD *)a2 + 3) < 8u
    || *(v13 = *((_DWORD **)a2 + 2)) > 0x20u
    || (v14 = 0x100010004LL, !_bittest64(&v14, (unsigned __int8)*v13))
    || v13[1] != 0x1000000 && v13[1] != 0x8000000 )
  {
    DirectMapping = -1073741811;
    goto LABEL_4;
  }
  if ( (*((_BYTE *)this + 156) & 2) != 0 )
  {
    DirectMapping = -1073741757;
    goto LABEL_4;
  }
  if ( (*((_DWORD *)this + 40) & 0xFFEDFF56) != 0 )
  {
    DirectMapping = -1073741808;
    goto LABEL_4;
  }
  if ( *((_DWORD *)a2 + 2) < 0x28u )
  {
    DirectMapping = -1073741789;
    goto LABEL_4;
  }
  v15 = HeapAlloc(hHeap, 8u, *((unsigned int *)a2 + 2));
  v6 = v15;
  if ( v15 == nullptr )
  {
    DirectMapping = -1073741670;
    goto LABEL_4;
  }
  memset_0(v15, 0, *((unsigned int *)a2 + 2));
  *((_QWORD *)v3 + 12) = v6;
  *((_DWORD *)v3 + 26) = *((_DWORD *)a2 + 2);
  v16 = *((_DWORD *)v7 + 2);
  v8 = 1;
  do
  {
    if ( (v16 & 1) == 0 )
    {
      v8 = 0;
      v35 = 0;
      DirectMapping = -1073741528;
      v7 = v34;
      goto LABEL_4;
    }
    v17 = v16;
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 2, v16 + 2, v16);
  }
  while ( v16 != v17 );
  v35 = 1;
  v18 = (RTL_SRWLOCK *)(*(_QWORD *)(*((_QWORD *)this + 6) + 328LL) + 8LL);
  AcquireSRWLockShared(v18);
  v42 = v18;
  v7 = v34;
  DirectMapping = CDirectMappingFile::GetDirectMapping(*((PSRWLOCK *)this + 17), *v34, v13[1], &v33);
  if ( DirectMapping < 0 )
  {
    if ( v18 != nullptr )
      ReleaseSRWLockShared(v18);
    v3 = v31;
    goto LABEL_4;
  }
  if ( v18 != nullptr )
    ReleaseSRWLockShared(v18);
  v19 = v33;
  v20 = (char *)this + 120;
  if ( *((_QWORD *)this + 16) == 0 )
    v20 = (char *)&unk_180084800;
  v21 = 89;
  if ( v13[1] != 0x1000000 )
    v21 = 78;
  StringCchPrintfA(
    v47,
    512,
    "CFile %p (FileId %llx VSN %llx)('%wZ') DirectMapping created (pageCount %u pageIndex %llx Image %C)",
    this,
    *((_QWORD *)this + 13),
    *((_QWORD *)this + 14),
    v20,
    *((_DWORD *)v33 + 6),
    *((_QWORD *)v33 + 2),
    v21);
  if ( (byte_1800A9601 & 4) != 0 )
  {
    v23 = -1;
    do
      ++v23;
    while ( v47[v23] != 0 );
    v44 = v47;
    v46 = 0;
    McGenEventWrite_EventWriteTransfer(v47, &VSMB_GENERIC_TRACE_INFO, v22, 2, v43);
  }
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    v36 = v47;
    v32 = 915;
    v37 = "CFile::QueryDirectAccessExtents";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v25,
      &unk_18009AD40,
      v26,
      v27,
      (const struct _tlgWrapSz<char> *)&v37,
      (const struct _tlgWrapperByVal<4> *)&v32,
      (const struct _tlgWrapSz<char> *)&v36);
  }
  *((_DWORD *)v6 + 2) = 1;
  v6[2] = *((_QWORD *)v19 + 3);
  v6[3] = *((_QWORD *)v19 + 2);
  v6[4] = *((_QWORD *)v19 + 3);
  *v6 = *((_QWORD *)v19 + 4);
  v3 = v31;
  *((_QWORD *)v31 + 11) = 40;
  DirectMapping = 0;
LABEL_35:
  *((_DWORD *)v3 + 20) = DirectMapping;
  if ( lpCriticalSection != nullptr )
    LeaveCriticalSection(lpCriticalSection);
  if ( v8 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 2, 0xFFFFFFFE) == 2 )
    WakeByAddressAll(v7 + 1);
  return (unsigned int)DirectMapping;
}

// ==================== 0x18003f090: CFile::FlushFile(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFile::FlushFile(CFile *this, struct _SRV_PROVIDER_PARAMETERS *a2, struct _IO_STATUS_BLOCK *a3)
{
  signed __int32 v3; // eax
  signed __int32 v5; // edx
  HANDLE *v6; // rsi
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  char *v9; // r9
  CFile *v10; // rbx
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  NTSTATUS v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE *v17; // [rsp+48h] [rbp-B8h] BYREF
  char v18; // [rsp+50h] [rbp-B0h]
  char *v19; // [rsp+58h] [rbp-A8h] BYREF
  const char *v20; // [rsp+60h] [rbp-A0h] BYREF
  char v21[512]; // [rsp+70h] [rbp-90h] BYREF

  v18 = 0;
  v3 = *((_DWORD *)this + 4);
  v17 = (HANDLE *)((char *)this + 8);
  do
  {
    if ( (v3 & 1) == 0 )
    {
      v18 = 0;
      a3[5].Status = -1073741528;
      CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v17);
      return 3221225768LL;
    }
    v5 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v3 + 2, v3);
  }
  while ( v3 != v5 );
  v6 = v17;
  v18 = 1;
  v7 = NtFlushBuffersFile(*v17, a3 + 5);
  v8 = v7;
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    v9 = (char *)this - 16;
    v10 = *((_QWORD *)this + 14) != 0 ? (CFile *)((char *)this + 104) : (CFile *)&unk_180084800;
    v15 = v7;
    StringCchPrintfA(v21, 512, "NtFlushBuffersFile() on CFile %p ('%wZ') returned status %lx", v9, v10, v15);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v16 = 1070;
      v19 = v21;
      v20 = "CFile::FlushFile";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v11,
        &unk_18009AD7B,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v19);
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 2, 0xFFFFFFFE) == 2 )
    WakeByAddressAll(v6 + 1);
  return v8;
}

// ==================== 0x18003faf0: CFile::WriteFile(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CFile::WriteFile(
        CFile *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  signed __int32 v6; // eax
  char v7; // bl
  signed __int32 v8; // edx
  HANDLE *v9; // r14
  NTSTATUS v10; // r12d
  char *v11; // rax
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  unsigned int v15; // edi
  PVOID Buffer; // [rsp+28h] [rbp-D8h]
  PLARGE_INTEGER ByteOffset; // [rsp+38h] [rbp-C8h]
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE *v20; // [rsp+58h] [rbp-A8h]
  char v21; // [rsp+60h] [rbp-A0h]
  char *v22; // [rsp+68h] [rbp-98h] BYREF
  const char *v23; // [rsp+70h] [rbp-90h] BYREF
  struct _SMB_WORKER_THREAD *v24; // [rsp+78h] [rbp-88h]
  char v25[512]; // [rsp+80h] [rbp-80h] BYREF

  v20 = (HANDLE *)((char *)this + 24);
  v21 = 0;
  v24 = *((struct _SMB_WORKER_THREAD **)a3 + 3);
  v6 = *((_DWORD *)this + 8);
  v7 = 1;
  do
  {
    if ( (v6 & 1) == 0 )
    {
      v7 = 0;
      v21 = 0;
      v15 = 0xC0000128;
      v9 = v20;
      goto LABEL_13;
    }
    v8 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 8, v6 + 2, v6);
  }
  while ( v6 != v8 );
  v21 = 1;
  *(_DWORD *)a3 = 1;
  *((_DWORD *)a3 + 1) = 24;
  *((_DWORD *)a3 + 2) = 220;
  *((_WORD *)a3 + 6) = 160;
  *((_QWORD *)a3 + 2) = CompleteCompletionPortIo;
  *((_QWORD *)a3 + 8) = this;
  *((_DWORD *)a3 + 30) = 0;
  v9 = v20;
  v10 = NtWriteFile(
          *v20,
          nullptr,
          nullptr,
          a3,
          (PIO_STATUS_BLOCK)a3 + 5,
          *((PVOID *)a2 + 3),
          *(_DWORD *)a2,
          (PLARGE_INTEGER)a2 + 1,
          nullptr);
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    v11 = (char *)this + 120;
    if ( *((_QWORD *)this + 16) == 0 )
      v11 = (char *)&unk_180084800;
    LODWORD(ByteOffset) = *(_DWORD *)a2;
    LODWORD(Buffer) = v10;
    StringCchPrintfA(
      v25,
      512,
      "NtWriteFile() on CFile %p ('%wZ') returned status %lx (offset %I64x length %lx)",
      this,
      v11,
      Buffer,
      *((_QWORD *)a2 + 1),
      ByteOffset);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v22 = v25;
      v19 = 645;
      v23 = "CFile::WriteFile";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_18009AD7B,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v22);
    }
  }
  v15 = PostIssueCompletionPortIo(a3, v24, v10);
LABEL_13:
  if ( v7 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFE) == 2 )
    WakeByAddressAll(v9 + 1);
  return v15;
}

// ==================== 0x1800428d0: CFile::ReadFile(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CFile::ReadFile(CFile *this, union _LARGE_INTEGER *a2, struct _IO_STATUS_BLOCK *a3)
{
  ULONG Length; // r14d
  DWORD v7; // r15d
  struct _SMB_WORKER_THREAD *Information; // r12
  unsigned int v9; // eax
  LPVOID v10; // rax
  int v11; // edi
  void *v12; // r11
  NTSTATUS v13; // edi
  char *v14; // rcx
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  PVOID Buffer; // [rsp+28h] [rbp-D8h]
  PLARGE_INTEGER ByteOffset; // [rsp+38h] [rbp-C8h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE *v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  char *v24; // [rsp+68h] [rbp-98h] BYREF
  const char *v25; // [rsp+70h] [rbp-90h] BYREF
  union _LARGE_INTEGER v26; // [rsp+78h] [rbp-88h] BYREF
  char v27[512]; // [rsp+80h] [rbp-80h] BYREF

  v22 = (HANDLE *)((char *)this + 24);
  v23 = 0;
  Length = a2->LowPart;
  v26 = a2[2];
  v7 = 0;
  Information = (struct _SMB_WORKER_THREAD *)a3[1].Information;
  if ( *((_BYTE *)this + 164) != 0 )
  {
    a3[8].Status = Length;
    a3[8].Information = a2[2].QuadPart;
    v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 144LL))((char *)this + 16);
    v26.QuadPart &= -(__int64)v9;
    v7 = a2[2].LowPart - v26.LowPart;
    Length = -v9 & (v9 + v7 + Length - 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2705226043>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2705226043> *)&`wil::Feature<__WilFeatureTraits_Feature_2705226043>::GetImpl'::`2'::impl) )
      BYTE1(a3[9].Information) = 1;
  }
  v10 = HeapAlloc(hHeap, 8u, Length);
  if ( v10 != nullptr )
  {
    a3[6].Pointer = v10;
    LODWORD(a3[6].Information) = Length;
    HIDWORD(a3[6].Information) = v7;
    v11 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v22);
    if ( v11 < 0 )
    {
      HeapFree(hHeap, 0, v12);
      a3[6].Pointer = nullptr;
      LODWORD(a3[6].Information) = 0;
    }
    else
    {
      a3->Status = 1;
      HIDWORD(a3->Pointer) = 24;
      LODWORD(a3->Information) = 220;
      WORD2(a3->Information) = 160;
      a3[1].Pointer = CompleteCompletionPortIo;
      a3[4].Pointer = this;
      LODWORD(a3[7].Information) = 0;
      v13 = NtReadFile(*v22, nullptr, nullptr, a3, a3 + 5, v12, Length, &v26, nullptr);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v14 = (char *)this + 120;
        if ( *((_QWORD *)this + 16) == 0 )
          v14 = (char *)&unk_180084800;
        LODWORD(ByteOffset) = Length;
        LODWORD(Buffer) = v13;
        StringCchPrintfA(
          v27,
          512,
          "NtReadFile() on CFile %p ('%wZ') returned status %lx (offset %I64x length %lx)",
          this,
          v14,
          Buffer,
          v26.QuadPart,
          ByteOffset);
        if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          v24 = v27;
          v21 = 783;
          v25 = "CFile::ReadFile";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v15,
            &unk_18009AD7B,
            v16,
            v17,
            (const struct _tlgWrapSz<char> *)&v25,
            (const struct _tlgWrapperByVal<4> *)&v21,
            (const struct _tlgWrapSz<char> *)&v24);
        }
      }
      v11 = PostIssueCompletionPortIo((struct _SRV_PROVIDER_IO_CONTEXT *)a3, Information, v13);
    }
  }
  else
  {
    v11 = -1073741670;
  }
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v22);
  return (unsigned int)v11;
}

// ==================== 0x1800721e0: CFile::AcknowledgeOplockBreak(uchar,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFile::AcknowledgeOplockBreak(CFile *this, unsigned __int8 a2, struct _IO_STATUS_BLOCK *a3)
{
  char v5; // r15
  struct _SMB_WORKER_THREAD *Information; // r13
  unsigned int v7; // r12d
  char *v8; // rsi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  NTSTATUS v13; // edi
  ULONG FsControlCode; // r14d
  void *v15; // rdx
  struct _SRV_PROVIDER_IO_CONTEXT *v16; // r9
  NTSTATUS v17; // edi
  char *v18; // rax
  CFile *v19; // rsi
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  NTSTATUS v23; // eax
  struct _tlgWrapSz<char> *v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  char *v27; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE *v29; // [rsp+70h] [rbp-90h] BYREF
  char v30; // [rsp+78h] [rbp-88h]
  void *EventHandle; // [rsp+80h] [rbp-80h] BYREF
  char v32[512]; // [rsp+90h] [rbp-70h] BYREF

  EventHandle = nullptr;
  v5 = 0;
  v28 = 0;
  v29 = (HANDLE *)((char *)this + 8);
  v30 = 0;
  Information = (struct _SMB_WORKER_THREAD *)a3[1].Information;
  v7 = a2;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( *((_QWORD *)this + 14) != 0 )
        v8 = (char *)this + 104;
      else
        v8 = (char *)&unk_180084800;
      StringCchPrintfA(v32, 512, "Illegal AcknowledgeOplockBreak (%d) on file %p ('%wZ')", a2, (char *)this - 16, v8);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v9, (__int64)&VSMB_GENERIC_TRACE_ERROR, v32);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v27 = v32;
        v26 = 533;
        *(_QWORD *)&v28 = "CFile::AcknowledgeOplockBreak";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v10,
          &unk_18009ADB2,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v27);
      }
      v13 = -1073741811;
      goto LABEL_32;
    }
    FsControlCode = 589836;
    a3->Status = 1;
    HIDWORD(a3->Pointer) = 24;
    LODWORD(a3->Information) = 220;
    WORD2(a3->Information) = 160;
    a3[1].Pointer = CompleteCompletionPortIo;
    a3[4].Pointer = (char *)this - 16;
    LODWORD(a3[7].Information) = 0;
  }
  else
  {
    FsControlCode = 589904;
    v5 = 1;
    v13 = NtCreateEvent(&EventHandle, 0x1F0003u, nullptr, SynchronizationEvent, 0);
    if ( v13 < 0 )
      goto LABEL_32;
  }
  v13 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v29);
  if ( v13 >= 0 )
  {
    if ( v5 != 0 )
    {
      v15 = EventHandle;
      v16 = nullptr;
    }
    else
    {
      v16 = (struct _SRV_PROVIDER_IO_CONTEXT *)a3;
      v15 = nullptr;
    }
    v17 = NtFsControlFile(*v29, v15, nullptr, v16, a3 + 5, FsControlCode, nullptr, 0, nullptr, 0);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v18 = (char *)this - 16;
      v19 = *((_QWORD *)this + 14) != 0 ? (CFile *)((char *)this + 104) : (CFile *)&unk_180084800;
      LODWORD(v25) = v17;
      StringCchPrintfA(
        v32,
        512,
        "Oplock Break Acknowledge: OplockLevel %d on CFile %p ('%wZ') returned status %lx",
        v7,
        v18,
        v19,
        v25);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        *(_QWORD *)&v28 = v32;
        v26 = 578;
        v27 = "CFile::AcknowledgeOplockBreak";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v20,
          &unk_18009AD7B,
          v21,
          v22,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v28);
      }
    }
    if ( v5 != 0 )
    {
      if ( v17 == 259 )
      {
        NtWaitForSingleObject(EventHandle, 0, nullptr);
        v17 = _mm_cvtsi128_si32((__m128i)0LL);
      }
      v23 = IoCompletion((struct _SRV_PROVIDER_IO_CONTEXT *)a3, v17);
    }
    else
    {
      v23 = PostIssueCompletionPortIo((struct _SRV_PROVIDER_IO_CONTEXT *)a3, Information, v17);
    }
    v13 = v23;
  }
LABEL_32:
  if ( EventHandle != nullptr )
    NtClose(EventHandle);
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v29);
  return (unsigned int)v13;
}

// ==================== 0x180072560: CFile::GetSectorSize(void) ====================
__int64 __fastcall CFile::GetSectorSize(CFile *this)
{
  __int64 result; // rax
  _FSINFOCLASS v3; // edx
  __int64 v4; // r8
  int v5; // ecx
  char *v6; // rax
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  unsigned int v11; // ebx
  int v12; // [rsp+28h] [rbp-D8h]
  int v13; // [rsp+30h] [rbp-D0h]
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  char *v15; // [rsp+48h] [rbp-B8h] BYREF
  const char *v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  char v20[512]; // [rsp+80h] [rbp-80h] BYREF

  result = *((unsigned int *)this + 34);
  if ( (_DWORD)result == 0 )
  {
    v17 = 0;
    wil::EnterCriticalSection(&v17, (char *)this + 48);
    if ( *((_DWORD *)this + 34) == 0 )
    {
      v18 = 0;
      v19 = 0;
      v5 = CFSObject::QueryVolumeInfo((CFile *)((char *)this - 16), v3, v4, &v18);
      if ( v5 < 0 )
      {
        v6 = (char *)this + 104;
        *((_DWORD *)this + 34) = 512;
        if ( *((_QWORD *)this + 14) == 0 )
          v6 = (char *)&unk_180084800;
        v13 = 512;
        v12 = v5;
        StringCchPrintfA(
          v20,
          512,
          "QueryVolumeInfo() on CFile %p ('%wZ') returned status %lx. Defaulting to sector size %d",
          (char *)this - 16,
          v6,
          v12,
          v13);
        if ( (byte_1800A9601 & 0x10) != 0 )
          McTemplateU0s_EventWriteTransfer(v7, (__int64)&VSMB_GENERIC_TRACE_ERROR, v20);
        if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          v14 = 49;
          v15 = v20;
          v16 = "CFile::GetSectorSize";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v8,
            &unk_18009ADB2,
            v9,
            v10,
            (const struct _tlgWrapSz<char> *)&v16,
            (const struct _tlgWrapperByVal<4> *)&v14,
            (const struct _tlgWrapSz<char> *)&v15);
        }
      }
      else
      {
        *((_DWORD *)this + 34) = HIDWORD(v19);
      }
    }
    v11 = *((_DWORD *)this + 34);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v17);
    return v11;
  }
  return result;
}

// ==================== 0x1800726f0: CFile::HasDirectMappings(void) ====================
bool __fastcall CFile::HasDirectMappings(CFile *this)
{
  __int64 v1; // rbx
  char v2; // di
  __int64 v3; // rdx
  bool v4; // bl
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 15);
  v2 = 0;
  if ( v1 != 0 )
  {
    v3 = *((_QWORD *)this + 15);
    v6 = 0;
    wil::AcquireSRWLockShared(&v6, v3);
    v4 = *(_QWORD *)(v1 + 32) != *(_QWORD *)(v1 + 40);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
    return v4;
  }
  return v2;
}

// ==================== 0x180072770: CFile::LockFile(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFile::LockFile(
        CFile *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  CWaitObject *v6; // rdi
  BOOLEAN FailImmediatedly; // r15
  CWaitObject *v8; // rax
  void **v9; // rax
  NTSTATUS v10; // ebx
  void *v11; // r11
  char *v12; // r9
  char *v13; // rsi
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  unsigned int v17; // esi
  PLARGE_INTEGER ByteOffset; // [rsp+28h] [rbp-D8h]
  PLARGE_INTEGER Length; // [rsp+30h] [rbp-D0h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE *v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  char *v24; // [rsp+68h] [rbp-98h] BYREF
  const char *v25; // [rsp+70h] [rbp-90h] BYREF
  char v26[512]; // [rsp+80h] [rbp-80h] BYREF

  v6 = nullptr;
  v22 = (HANDLE *)((char *)this + 8);
  v23 = 0;
  if ( *((_BYTE *)a2 + 41) != 0 || (*((_BYTE *)a2 + 16) & 0x10) != 0 )
  {
    FailImmediatedly = 1;
  }
  else
  {
    FailImmediatedly = 0;
    v8 = (CWaitObject *)operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
    if ( v8 == nullptr
      || (v9 = (void **)CWaitObject::CWaitObject(v8, (CFile *)((char *)this - 16), a3, (enum _WAIT_OBJECT_TYPE)0),
          v6 = (CWaitObject *)v9,
          v9 == nullptr) )
    {
      v10 = -1073741670;
      goto LABEL_23;
    }
    if ( (unsigned int)CWaitObject::Initialize(v9) != 0 )
    {
      v10 = -1073741670;
LABEL_22:
      CWaitObject::Destroy(v6);
      goto LABEL_23;
    }
  }
  v10 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v22);
  if ( v10 >= 0 )
  {
    v10 = NtLockFile(
            *v22,
            v11,
            nullptr,
            nullptr,
            (PIO_STATUS_BLOCK)a3 + 5,
            (PLARGE_INTEGER)a2,
            (PLARGE_INTEGER)a2 + 1,
            *((_DWORD *)a2 + 6),
            FailImmediatedly,
            (*((_DWORD *)a2 + 4) & 2) != 0);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v12 = (char *)this - 16;
      if ( *((_QWORD *)this + 14) != 0 )
        v13 = (char *)this + 104;
      else
        v13 = (char *)&unk_180084800;
      LODWORD(Length) = FailImmediatedly;
      LODWORD(ByteOffset) = v10;
      StringCchPrintfA(
        v26,
        512,
        "NtLockFile() on CFile %p ('%wZ') returned status %lx (failImmed %d offset %I64x length %I64x)",
        v12,
        v13,
        ByteOffset,
        Length,
        *(_QWORD *)a2,
        *((_QWORD *)a2 + 1));
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v24 = v26;
        v21 = 349;
        v25 = "CFile::LockFile";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v14,
          &unk_18009AD7B,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v24);
      }
    }
    v17 = 259;
    if ( v10 == 259 )
    {
      CWaitObject::StartWait(v6);
LABEL_24:
      CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v22);
      return v17;
    }
  }
  if ( v6 != nullptr )
    goto LABEL_22;
LABEL_23:
  v17 = v10;
  goto LABEL_24;
}

// ==================== 0x1800729d0: CFile::RequestOplock(uchar,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFile::RequestOplock(CFile *this, unsigned __int8 a2, struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  unsigned int v5; // r15d
  char *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  NTSTATUS v11; // ebx
  ULONG FsControlCode; // r14d
  CWaitObject *v13; // rax
  void **v14; // rax
  HANDLE *v15; // rsi
  CWaitObject *v16; // rcx
  char *v17; // rax
  CFile *v18; // rdi
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  unsigned int v22; // edi
  struct _tlgWrapSz<char> *v24; // [rsp+30h] [rbp-D0h]
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  char *v26; // [rsp+58h] [rbp-A8h] BYREF
  char *v27; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE *v28; // [rsp+68h] [rbp-98h] BYREF
  char v29; // [rsp+70h] [rbp-90h]
  char v30[512]; // [rsp+80h] [rbp-80h] BYREF

  v28 = (HANDLE *)((char *)this + 8);
  v29 = 0;
  v5 = a2;
  switch ( a2 )
  {
    case 1u:
      FsControlCode = 589828;
      break;
    case 8u:
      FsControlCode = 589824;
      break;
    case 9u:
      FsControlCode = 589832;
      break;
    default:
      if ( *((_QWORD *)this + 14) != 0 )
        v6 = (char *)this + 104;
      else
        v6 = (char *)&unk_180084800;
      StringCchPrintfA(v30, 512, "Illegal RequestOplock (%d) on file %p ('%wZ')", a2, (char *)this - 16, v6);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v7, (__int64)&VSMB_GENERIC_TRACE_ERROR, v30);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v26 = v30;
        v25 = 445;
        v27 = "CFile::RequestOplock";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_18009ADB2,
          v9,
          v10,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v26);
      }
      v11 = -1073741811;
      goto LABEL_33;
  }
  v13 = (CWaitObject *)operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
  if ( v13 == nullptr
    || (v14 = (void **)CWaitObject::CWaitObject(v13, (CFile *)((char *)this - 16), a3, (enum _WAIT_OBJECT_TYPE)2),
        v15 = v14,
        v14 == nullptr) )
  {
    v11 = -1073741670;
    goto LABEL_33;
  }
  if ( (unsigned int)CWaitObject::Initialize(v14) != 0 )
  {
    v11 = -1073741670;
    v16 = (CWaitObject *)v15;
LABEL_20:
    CWaitObject::Destroy(v16);
LABEL_33:
    v22 = v11;
    goto LABEL_34;
  }
  v11 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v28);
  v16 = (CWaitObject *)v15;
  if ( v11 < 0 )
    goto LABEL_20;
  v11 = NtFsControlFile(*v28, v15[2], nullptr, nullptr, (PIO_STATUS_BLOCK)a3 + 5, FsControlCode, nullptr, 0, nullptr, 0);
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    v17 = (char *)this - 16;
    v18 = *((_QWORD *)this + 14) != 0 ? (CFile *)((char *)this + 104) : (CFile *)&unk_180084800;
    LODWORD(v24) = v11;
    StringCchPrintfA(
      v30,
      512,
      "Oplock Request: OplockLevel %d on CFile %p ('%wZ') returned status %lx",
      v5,
      v17,
      v18,
      v24);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v27 = v30;
      v25 = 483;
      v26 = "CFile::RequestOplock";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v19,
        &unk_18009AD7B,
        v20,
        v21,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v27);
    }
  }
  v16 = (CWaitObject *)v15;
  v22 = 259;
  if ( v11 != 259 )
    goto LABEL_20;
  CWaitObject::StartWait((CWaitObject *)v15);
LABEL_34:
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v28);
  return v22;
}

// ==================== 0x180072ce0: CFile::UnlockFile(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFile::UnlockFile(CFile *this, union _LARGE_INTEGER *a2, struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  NTSTATUS v5; // edi
  struct _IO_STATUS_BLOCK *v6; // r11
  char *v7; // r9
  char *v8; // rbx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  NTSTATUS v13; // [rsp+28h] [rbp-D8h]
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE *v15; // [rsp+48h] [rbp-B8h] BYREF
  char v16; // [rsp+50h] [rbp-B0h]
  char *v17; // [rsp+58h] [rbp-A8h] BYREF
  const char *v18; // [rsp+60h] [rbp-A0h] BYREF
  char v19[512]; // [rsp+70h] [rbp-90h] BYREF

  v16 = 0;
  v15 = (HANDLE *)((char *)this + 8);
  v5 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v15);
  if ( v5 >= 0 )
  {
    v5 = NtUnlockFile(*v15, v6 + 5, a2, a2 + 1, a2[3].LowPart);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v7 = (char *)this - 16;
      if ( *((_QWORD *)this + 14) != 0 )
        v8 = (char *)this + 104;
      else
        v8 = (char *)&unk_180084800;
      v13 = v5;
      StringCchPrintfA(
        v19,
        512,
        "NtUnlockFile() on CFile %p ('%wZ') returned status %lx (offset %I64x length %I64x)",
        v7,
        v8,
        v13,
        a2->QuadPart,
        a2[1].QuadPart);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v14 = 393;
        v17 = v19;
        v18 = "CFile::UnlockFile";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          &unk_18009AD7B,
          v10,
          v11,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v17);
      }
    }
  }
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v15);
  return (unsigned int)v5;
}


// Binary: vmusrv.dll
// Group:  CDirectMappingFile.c
// Functions: 2

// ==================== 0x1800137e8: CDirectMappingFile::~CDirectMappingFile(void) ====================
void __fastcall CDirectMappingFile::~CDirectMappingFile(PSRWLOCK *this)
{
  CDirectMappingFileTable::Remove(*(this + 1), (const struct UniqueFileIdentifier *)(this + 2));
  std::vector<std::unique_ptr<CDirectMapping>>::_Tidy((std::vector<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>, class std::allocator<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>>> *)(this + 4));
}

// ==================== 0x180037310: CDirectMappingFile::GetDirectMapping(void *,ulong,CDirectMapping * *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CDirectMappingFile::GetDirectMapping(
        PSRWLOCK SRWLock,
        void *a2,
        unsigned int a3,
        CDirectMapping **a4)
{
  __int64 v7; // rbx
  char *v8; // rax
  std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>> *Ptr; // rdx
  std::vector<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>, class std::allocator<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>>> *v10; // rcx
  CDirectMapping *v11; // rbx
  CDirectMapping **v12; // rsi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 result; // rax
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  unsigned int v20; // [rsp+40h] [rbp-268h] BYREF
  CDirectMapping *v21; // [rsp+48h] [rbp-260h] BYREF
  const char *v22; // [rsp+50h] [rbp-258h] BYREF
  PSRWLOCK v23; // [rsp+58h] [rbp-250h] BYREF
  char v24[512]; // [rsp+60h] [rbp-248h] BYREF

  v20 = a3;
  AcquireSRWLockExclusive(SRWLock);
  try
  {
    v23 = SRWLock;
    v7 = *((_QWORD *)SRWLock[1].Ptr + 1);
    v8 = (char *)operator new(0x40u);
    *(_WORD *)(v8 + 49) = 0;
    v8[51] = 0;
    *(_QWORD *)v8 = v7;
    *((_QWORD *)v8 + 1) = 0;
    *((_QWORD *)v8 + 2) = 0;
    *((_QWORD *)v8 + 3) = 0;
    *((_QWORD *)v8 + 4) = 0;
    *((_QWORD *)v8 + 5) = 0;
    v8[48] = 0;
    *((_DWORD *)v8 + 13) = 0;
    *((_QWORD *)v8 + 7) = 0;
    v21 = (CDirectMapping *)v8;
    Ptr = (std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>> *)SRWLock[5].Ptr;
    v10 = (std::vector<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>, class std::allocator<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>>> *)&SRWLock[4];
    if ( Ptr == SRWLock[6].Ptr )
      std::vector<std::unique_ptr<CDirectMapping>>::_Emplace_reallocate<std::unique_ptr<CDirectMapping>>(
        v10,
        Ptr,
        (std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>> *)&v21);
    else
      std::vector<std::unique_ptr<CDirectMapping>>::_Emplace_back_with_unused_capacity<std::unique_ptr<CDirectMapping>>(
        v10,
        (struct std::unique_ptr<class CDirectMapping, struct std::default_delete<class CDirectMapping>> *)&v21);
    v11 = v21;
    if ( v21 != nullptr )
    {
      CDirectMapping::~CDirectMapping(v21);
      operator delete(v11, (const std::nothrow_t *)0x40);
    }
    v12 = (CDirectMapping **)SRWLock[5].Ptr;
    v13 = CDirectMapping::Create(
            *(v12 - 1),
            (const struct UniqueFileIdentifier *)&SRWLock[2],
            a2,
            v20,
            nullptr,
            nullptr);
    v14 = v13;
    if ( v13 < 0 )
    {
      StringCchPrintfA(
        v24,
        512,
        "CDirectMappingFile failed to create directmapping FileId %llx VSN %llx status %lx",
        SRWLock[2].Ptr,
        SRWLock[3].Ptr,
        v13);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v16, (__int64)&VSMB_GENERIC_TRACE_ERROR, v24);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
      {
        v21 = (CDirectMapping *)v24;
        v20 = 314;
        v22 = "CDirectMappingFile::GetDirectMapping";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v17,
          &unk_18009AE22,
          v18,
          v19,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v21);
      }
      std::vector<std::unique_ptr<CDirectMapping>>::pop_back((std::vector<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>, class std::allocator<class std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>>>> *)&SRWLock[4]);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v23);
      result = v14;
    }
    else
    {
      *a4 = *(v12 - 1);
      ReleaseSRWLockExclusive(SRWLock);
      result = 0;
    }
  }
  catch ( std::bad_alloc )
  {
    return 3221225626LL;
  }
  return result;
}


// Binary: vmusrv.dll
// Group:  CDirectMappingFileTable.c
// Functions: 7

// ==================== 0x180012f90: CDirectMappingFileTable::Remove(UniqueFileIdentifier const &) ====================
void __fastcall CDirectMappingFileTable::Remove(PSRWLOCK SRWLock, const struct UniqueFileIdentifier *a2)
{
  volatile signed __int32 **Ptr; // r8
  volatile signed __int32 **v5; // r10
  volatile signed __int32 *v6; // rax
  unsigned __int64 v7; // rdx
  volatile signed __int32 *v8; // r9
  volatile signed __int32 *v9; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  volatile signed __int32 **v12; // rax
  _QWORD *v13; // rsi
  std::_Ref_count_base *v14; // rcx
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  __int64 v18; // rax
  volatile signed __int32 *i; // rdx
  int v20; // [rsp+40h] [rbp-278h] BYREF
  char *v21; // [rsp+48h] [rbp-270h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-268h] BYREF
  int v23; // [rsp+64h] [rbp-254h]
  volatile signed __int32 **v24; // [rsp+68h] [rbp-250h]
  char v25[16]; // [rsp+70h] [rbp-248h] BYREF
  char *v26; // [rsp+80h] [rbp-238h]
  int v28; // [rsp+8Ch] [rbp-22Ch]
  char v29[512]; // [rsp+90h] [rbp-228h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  Ptr = (volatile signed __int32 **)SRWLock[2].Ptr;
  v23 = 0;
  v5 = Ptr;
  v24 = Ptr;
  v6 = Ptr[1];
  v22[1] = v6;
  if ( *((_BYTE *)v6 + 25) == 0 )
  {
    v7 = *((_QWORD *)a2 + 1);
    do
    {
      if ( *((_OWORD *)v6 + 2) >= __PAIR128__(v7, *(_QWORD *)a2) )
      {
        Ptr = (volatile signed __int32 **)v6;
        v24 = (volatile signed __int32 **)v6;
        v6 = *(volatile signed __int32 **)v6;
      }
      else
      {
        v6 = *((volatile signed __int32 **)v6 + 2);
      }
    }
    while ( *((_BYTE *)v6 + 25) == 0 );
  }
  if ( *((_BYTE *)Ptr + 25) == 0 && *(_OWORD *)a2 >= *((_OWORD *)Ptr + 2) && Ptr != v5 )
  {
    v8 = Ptr[7];
    v9 = nullptr;
    if ( v8 != nullptr )
    {
      v10 = *((_DWORD *)v8 + 2);
      while ( v10 != 0 )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(v8 + 2, v10 + 1, v10);
        if ( v11 == v10 )
        {
          v9 = Ptr[7];
          if ( Ptr[6] != nullptr )
            goto LABEL_22;
          break;
        }
      }
    }
    v12 = Ptr;
    if ( *((_BYTE *)Ptr[2] + 25) != 0 )
    {
      for ( i = Ptr[1]; *((_BYTE *)i + 25) == 0; i = *((volatile signed __int32 **)i + 1) )
      {
        if ( v12 != *((volatile signed __int32 ***)i + 2) )
          break;
        v12 = (volatile signed __int32 **)i;
      }
    }
    v13 = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<UniqueFileIdentifier const,std::weak_ptr<CDirectMappingFile>>>>::_Extract((std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>>> *)&SRWLock[2]);
    v14 = (std::_Ref_count_base *)v13[7];
    if ( v14 != nullptr )
      std::_Ref_count_base::_Decwref(v14);
    operator delete(v13, (const std::nothrow_t *)0x40);
    StringCchPrintfA(
      v29,
      512,
      "CDirectMappingFileTable %p erase entry FileId %llx VSN %llx",
      SRWLock,
      *(_QWORD *)a2,
      *((_QWORD *)a2 + 1));
    if ( (byte_1800A9601 & 4) != 0 )
    {
      v18 = -1;
      do
        ++v18;
      while ( v29[v18] != 0 );
      v28 = 0;
      v26 = v29;
      McGenEventWrite_EventWriteTransfer(v29, &VSMB_GENERIC_TRACE_INFO, v16, 2, v25);
    }
    if ( (unsigned int)dword_1800A7090 > 4
      && (qword_1800A70A0 & 0x1000) != 0
      && (qword_1800A70A8 & 0x1000) == qword_1800A70A8 )
    {
      v20 = 473;
      v21 = v29;
      v22[0] = "CDirectMappingFileTable::Remove";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v15,
        &unk_18009ADE7,
        v16,
        v17,
        (const struct _tlgWrapSz<char> *)v22,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v21);
    }
LABEL_22:
    if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  ReleaseSRWLockExclusive(SRWLock);
}

// ==================== 0x180013894: CDirectMappingFileTable::Save(void *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CDirectMappingFileTable::Save(PSRWLOCK SRWLock, void *a2)
{
  struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>, void *> *i; // rbx
  __int64 v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // r14
  std::_Ref_count_base *v8; // r15
  CDirectMapping **v9; // r12
  CDirectMapping **v10; // rax
  __int64 v11; // rcx
  struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>, void *> *j; // rax
  CDirectMapping *v14; // rdi
  int v15; // edi
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  void *v21; // [rsp+68h] [rbp-98h]
  char *v22; // [rsp+70h] [rbp-90h] BYREF
  const char *v23; // [rsp+78h] [rbp-88h] BYREF
  CDirectMapping **k; // [rsp+80h] [rbp-80h]
  __m128i v25; // [rsp+88h] [rbp-78h]
  _QWORD v26[3]; // [rsp+98h] [rbp-68h] BYREF
  char v27[512]; // [rsp+B0h] [rbp-50h] BYREF

  v21 = a2;
  AcquireSRWLockShared(SRWLock);
  v26[0] = SRWLock;
  for ( i = *(struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>, void *> **)SRWLock[2].Ptr;
        ;
        i = j )
  {
    if ( *((_BYTE *)i + 25) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)v26);
      return 0;
    }
    v25 = 0;
    v4 = *((_QWORD *)i + 7);
    if ( v4 != 0 )
    {
      v5 = *(_DWORD *)(v4 + 8);
      while ( v5 != 0 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = *((_QWORD *)i + 6);
          v25.m128i_i64[0] = v7;
          v8 = *((std::_Ref_count_base **)i + 7);
          v25.m128i_i64[1] = (__int64)v8;
          goto LABEL_9;
        }
      }
    }
    v8 = (std::_Ref_count_base *)v25.m128i_i64[1];
    v7 = v25.m128i_i64[0];
LABEL_9:
    if ( v7 != 0 )
      break;
LABEL_13:
    if ( v8 != nullptr )
      std::_Ref_count_base::_Decref(v8);
    v11 = *((_QWORD *)i + 2);
    if ( *(_BYTE *)(v11 + 25) != 0 )
    {
      for ( j = *((struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>, void *> **)i
                + 1);
            *((_BYTE *)j + 25) == 0
         && i == *((struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>, void *> **)j
                 + 2);
            j = *((struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>, void *> **)j
                + 1) )
      {
        i = j;
      }
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<std::pair<UniqueFileIdentifier const,std::weak_ptr<CDirectMappingFile>>>>::_Min((struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>, void *> *)v11);
    }
  }
  AcquireSRWLockShared((PSRWLOCK)v7);
  v26[1] = v7;
  v9 = *(CDirectMapping ***)(v7 + 32);
  v10 = *(CDirectMapping ***)(v7 + 40);
  for ( k = v10; ; v10 = k )
  {
    if ( v9 == v10 )
    {
      ReleaseSRWLockShared((PSRWLOCK)v7);
      goto LABEL_13;
    }
    v14 = *v9;
    if ( *((_QWORD *)*v9 + 7) == 0 )
      CDirectMapping::QueryWorkingSet(*v9);
    v15 = VdevSaveStateDirectMapSectionCallback(
            v21,
            *(_QWORD *)(v7 + 16),
            *(_QWORD *)(v7 + 24),
            *((_QWORD *)*v9 + 5),
            *((_QWORD *)*v9 + 3),
            *((_QWORD *)*v9 + 2),
            *((_QWORD *)*v9 + 4),
            *((_BYTE *)*v9 + 48),
            *((const unsigned __int8 **)v14 + 7),
            *((_QWORD *)v14 + 7) != 0 ? ((unsigned __int64)(*((_QWORD *)*v9 + 3) + 31LL) >> 3) & 0xFFFFFFFC : 0,
            *((_DWORD *)*v9 + 13));
    if ( v15 < 0 )
      break;
    StringCchPrintfA(
      v27,
      512,
      "CDirectMappingFileTable %p save entry FileId %llx VSN %llx",
      SRWLock,
      *(_QWORD *)(v7 + 16),
      *(_QWORD *)(v7 + 24));
    if ( (byte_1800A9601 & 4) != 0 )
      McTemplateU0s_EventWriteTransfer(v16, (__int64)&VSMB_GENERIC_TRACE_INFO, v27);
    if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
    {
      v22 = v27;
      v20 = 520;
      v23 = "CDirectMappingFileTable::Save";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v17,
        &unk_18009ADE7,
        v18,
        v19,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v22);
    }
    ++v9;
  }
  ReleaseSRWLockShared((PSRWLOCK)v7);
  if ( v8 != nullptr )
    std::_Ref_count_base::_Decref(v8);
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v15;
}

// ==================== 0x180019e08: CDirectMappingFileTable::AddRestoreData(_SRV_DIRECT_MAP_SECTION_INFO const *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CDirectMappingFileTable::AddRestoreData(PSRWLOCK SRWLock, __m128i *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  __m128i *v6; // rsi
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __m128i v9; // xmm4
  __int64 v10; // xmm0_8
  __int64 v11; // r8
  __int64 v13; // rax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  PSRWLOCK v17; // [rsp+40h] [rbp-268h] BYREF
  __m128i v18; // [rsp+48h] [rbp-260h] BYREF
  const char *v19; // [rsp+58h] [rbp-250h] BYREF
  __m128i v20; // [rsp+60h] [rbp-248h] BYREF
  char *v21; // [rsp+70h] [rbp-238h]
  int v23; // [rsp+7Ch] [rbp-22Ch]
  char v24[512]; // [rsp+80h] [rbp-228h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  v17 = SRWLock;
  if ( a2[1].m128i_i64[0] == 0 || (a2[1].m128i_i64[0] & 0xFFF) != 0 )
  {
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    return 3221225485LL;
  }
  else
  {
    v4 = a2[1].m128i_i64[1];
    if ( v4 != 0
      && a2[2].m128i_i64[0] != 0
      && (a2[4].m128i_i32[1] == 0x8000000 || a2[2].m128i_i64[1] != 0 && (a2[2].m128i_i64[1] & 0xFFF) == 0)
      && ((v5 = ((unsigned __int64)(v4 + 31) >> 3) & 0xFFFFFFFC, a2[3].m128i_i64[1] == 0)
       || a2[4].m128i_i32[0] == (_DWORD)v5) )
    {
      v6 = (__m128i *)operator new(0x48u);
      memset_0(v6, 0, 0x48u);
      v19 = (const char *)v6;
      v7 = a2[1];
      v8 = a2[2];
      v9 = a2[3];
      v10 = a2[4].m128i_i64[0];
      *v6 = *a2;
      v6[1] = v7;
      v6[2] = v8;
      v6[3] = v9;
      v6[4].m128i_i64[0] = v10;
      v18 = *a2;
      v20 = v18;
      v21 = (char *)v6;
      std::_Tree<std::_Tmap_traits<UniqueFileIdentifier,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>,UniqueFileIdentifierComparator,std::allocator<std::pair<UniqueFileIdentifier const,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>>>,1>>::_Emplace<std::pair<UniqueFileIdentifier,_SRV_DIRECT_MAP_SECTION_INFO *>>((std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned int const, class VMBus::RdmaMapping>>> *)&SRWLock[4]);
      StringCchPrintfA(
        v24,
        512,
        "CDirectMappingFileTable %p insert restore section info FileId %llx VSN %llx",
        SRWLock,
        v18.m128i_i64[0],
        v18.m128i_i64[1]);
      if ( (byte_1800A9601 & 4) != 0 )
      {
        v13 = -1;
        do
          ++v13;
        while ( v24[v13] != 0 );
        v21 = v24;
        v23 = 0;
        McGenEventWrite_EventWriteTransfer(v24, &VSMB_GENERIC_TRACE_INFO, v11, 2, &v20);
      }
      if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
      {
        v18.m128i_i64[0] = (__int64)v24;
        LODWORD(v17) = 563;
        v19 = "CDirectMappingFileTable::AddRestoreData";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v14,
          &unk_18009ADE7,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v18);
      }
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      return 0;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v17);
      return 3221225485LL;
    }
  }
}

// ==================== 0x18001b5a8: CDirectMappingFileTable::CDirectMappingFileTable(NtfsProvider *) ====================
// Hidden C++ exception states: #wind=1
CDirectMappingFileTable *__fastcall CDirectMappingFileTable::CDirectMappingFileTable(
        CDirectMappingFileTable *this,
        NtfsProvider *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  int v11; // [rsp+40h] [rbp-238h] BYREF
  char *v12; // [rsp+48h] [rbp-230h] BYREF
  const char *v13; // [rsp+50h] [rbp-228h] BYREF
  char v14[512]; // [rsp+60h] [rbp-218h] BYREF

  v13 = (const char *)this;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = a2;
  v3 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v4 = operator new(0x40u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *v3 = v4;
  v12 = (char *)this + 32;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 4) = v5;
  StringCchPrintfA(v14, 512, "CDirectMappingFileTable %p created", this);
  if ( (byte_1800A9601 & 4) != 0 )
    McTemplateU0s_EventWriteTransfer(v6, (__int64)&VSMB_GENERIC_TRACE_INFO, v14);
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
  {
    v12 = v14;
    v11 = 372;
    v13 = "CDirectMappingFileTable::CDirectMappingFileTable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v7,
      &unk_18009ADE7,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v12);
  }
  return this;
}

// ==================== 0x1800463a8: CDirectMappingFileTable::PrefetchDirectMapRanges(void) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDirectMappingFileTable::PrefetchDirectMapRanges(PSRWLOCK SRWLock)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 *v3; // r14
  unsigned int **v4; // r12
  __int64 v5; // rax
  unsigned __int64 *v6; // r13
  unsigned __int64 *v7; // r15
  unsigned int **v8; // rsi
  const unsigned __int64 *v9; // r8
  const unsigned __int64 *v10; // r8
  unsigned int *v11; // rcx
  void *v12; // r13
  void *v13; // r15
  void *v14; // rsi
  unsigned int Ptr; // [rsp+30h] [rbp-98h]
  unsigned int *v17; // [rsp+38h] [rbp-90h] BYREF
  __int64 v18; // [rsp+40h] [rbp-88h] BYREF
  void *v19[2]; // [rsp+48h] [rbp-80h] BYREF
  unsigned int **v20; // [rsp+58h] [rbp-70h]
  void *v21[2]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 *v22; // [rsp+70h] [rbp-58h]
  void *v23[2]; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 *v24; // [rsp+88h] [rbp-40h]
  PSRWLOCK v25; // [rsp+90h] [rbp-38h]

  AcquireSRWLockExclusive(SRWLock);
  v25 = SRWLock;
  Ptr = (unsigned int)SRWLock[5].Ptr;
  *(__m128i *)v23 = 0;
  v2 = nullptr;
  v24 = nullptr;
  *(__m128i *)v21 = 0;
  v3 = nullptr;
  v22 = nullptr;
  *(__m128i *)v19 = 0;
  v4 = nullptr;
  v20 = nullptr;
  v5 = *(_QWORD *)SRWLock[4].Ptr;
  v18 = v5;
  v6 = (unsigned __int64 *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  v7 = v6;
  v8 = (unsigned int **)v6;
  while ( *(_BYTE *)(v5 + 25) == 0 )
  {
    v17 = *(unsigned int **)(v5 + 48);
    v9 = (const unsigned __int64 *)(v17 + 8);
    if ( v6 == v2 )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        (std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)v23,
        v6,
        v9);
      v2 = v24;
      v6 = (unsigned __int64 *)v23[1];
    }
    else
    {
      *v6++ = *v9;
      v23[1] = v6;
    }
    v10 = (const unsigned __int64 *)(v17 + 6);
    if ( v7 == v3 )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        (std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)v21,
        v7,
        v10);
      v3 = v22;
      v7 = (unsigned __int64 *)v21[1];
    }
    else
    {
      *v7++ = *v10;
      v21[1] = v7;
    }
    v11 = *((unsigned int **)v17 + 7);
    v17 = v11;
    if ( v8 == v4 )
    {
      std::vector<unsigned long *>::_Emplace_reallocate<unsigned long *>(
        (std::vector<unsigned long *, class std::allocator<unsigned long *>> *)v19,
        v8,
        &v17);
      v4 = v20;
      v8 = (unsigned int **)v19[1];
    }
    else
    {
      *v8++ = v11;
      v19[1] = v8;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<UniqueFileIdentifier const,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<struct UniqueFileIdentifier const, class std::unique_ptr<struct _SRV_DIRECT_MAP_SECTION_INFO, struct std::default_delete<struct _SRV_DIRECT_MAP_SECTION_INFO>>>>>, struct std::_Iterator_base0> *)&v18);
    v5 = v18;
  }
  v12 = v19[0];
  v13 = v21[0];
  v14 = v23[0];
  Ptr = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void *, void *, void *))SRWLock[1].Ptr + 10))(
          *((_QWORD *)SRWLock[1].Ptr + 4),
          Ptr,
          v23[0],
          v21[0],
          v19[0]);
  if ( v12 != nullptr )
    std::_Deallocate<16,0>(v12, 8 * (((char *)v4 - (_BYTE *)v12) >> 3));
  if ( v13 != nullptr )
    std::_Deallocate<16,0>(v13, 8 * (((char *)v3 - (_BYTE *)v13) >> 3));
  if ( v14 != nullptr )
    std::_Deallocate<16,0>(v14, 8 * (((char *)v2 - (_BYTE *)v14) >> 3));
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  return Ptr;
}

// ==================== 0x180046b84: CDirectMappingFileTable::~CDirectMappingFileTable(void) ====================
void __fastcall CDirectMappingFileTable::~CDirectMappingFileTable(CDirectMappingFileTable *this)
{
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  int v6; // [rsp+40h] [rbp-238h] BYREF
  char *v7; // [rsp+48h] [rbp-230h] BYREF
  const char *v8; // [rsp+50h] [rbp-228h] BYREF
  char v9[512]; // [rsp+60h] [rbp-218h] BYREF

  StringCchPrintfA(v9, 512, "CDirectMappingFileTable %p destroyed (entries %d)", this, *((_DWORD *)this + 6));
  if ( (byte_1800A9601 & 4) != 0 )
    McTemplateU0s_EventWriteTransfer(v2, (__int64)&VSMB_GENERIC_TRACE_INFO, v9);
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
  {
    v6 = 379;
    v7 = v9;
    v8 = "CDirectMappingFileTable::~CDirectMappingFileTable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v3,
      &unk_18009ADE7,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v8,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<char> *)&v7);
  }
  std::_Tree<std::_Tmap_traits<UniqueFileIdentifier,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>,UniqueFileIdentifierComparator,std::allocator<std::pair<UniqueFileIdentifier const,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>>>,1>>::~_Tree<std::_Tmap_traits<UniqueFileIdentifier,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>,UniqueFileIdentifierComparator,std::allocator<std::pair<UniqueFileIdentifier const,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>>>,1>>((CDirectMappingFileTable *)((char *)this + 32));
  std::_Tree<std::_Tmap_traits<UniqueFileIdentifier,std::weak_ptr<CDirectMappingFile>,UniqueFileIdentifierComparator,std::allocator<std::pair<UniqueFileIdentifier const,std::weak_ptr<CDirectMappingFile>>>,0>>::~_Tree<std::_Tmap_traits<UniqueFileIdentifier,std::weak_ptr<CDirectMappingFile>,UniqueFileIdentifierComparator,std::allocator<std::pair<UniqueFileIdentifier const,std::weak_ptr<CDirectMappingFile>>>,0>>((CDirectMappingFileTable *)((char *)this + 16));
}

// ==================== 0x180071d14: CDirectMappingFileTable::CaptureState(void) ====================
void __fastcall CDirectMappingFileTable::CaptureState(CDirectMappingFileTable *this)
{
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  char *v6; // rcx
  std::_Ref_count_base *v7; // rdi
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __int64 v12; // r14
  __int64 i; // rbx
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  char *v23; // [rsp+68h] [rbp-98h] BYREF
  char *v24; // [rsp+70h] [rbp-90h] BYREF
  const char *v25; // [rsp+78h] [rbp-88h] BYREF
  char *v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+90h] [rbp-70h] BYREF
  char v29[512]; // [rsp+A0h] [rbp-60h] BYREF

  v27 = 0;
  wil::AcquireSRWLockShared(&v27, this);
  StringCchPrintfA(
    v29,
    512,
    "CDirectMappingFileTable %p capture state starting... %d File(s)",
    this,
    *((_QWORD *)this + 3));
  if ( (byte_1800A9601 & 4) != 0 )
    McTemplateU0s_EventWriteTransfer(v2, (__int64)&VSMB_GENERIC_TRACE_INFO, v29);
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
  {
    v22 = 621;
    v26 = v29;
    v25 = "CDirectMappingFileTable::CaptureState";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v3,
      &unk_18009ADE7,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v22,
      (const struct _tlgWrapSz<char> *)&v26);
  }
  v6 = **((char ***)this + 2);
  v26 = v6;
  while ( v6[25] == 0 )
  {
    *(_OWORD *)v28 = 0;
    std::weak_ptr<CDirectMappingFile>::lock(v6 + 48, v28);
    v7 = v28[0];
    if ( v28[0] != nullptr )
    {
      v25 = nullptr;
      wil::AcquireSRWLockShared(&v25, v28[0]);
      StringCchPrintfA(
        v29,
        512,
        "CDirectMappingFileTable %p File (FileId %llx VSN %llx) %d DirectMap(s)",
        this,
        *((_QWORD *)v7 + 2),
        *((_QWORD *)v7 + 3),
        (__int64)(*((_QWORD *)v7 + 5) - *((_QWORD *)v7 + 4)) >> 3);
      if ( (byte_1800A9601 & 4) != 0 )
        McTemplateU0s_EventWriteTransfer(v8, (__int64)&VSMB_GENERIC_TRACE_INFO, v29);
      if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
      {
        v22 = 633;
        v23 = v29;
        v24 = "CDirectMappingFileTable::CaptureState";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          &unk_18009ADE7,
          v10,
          v11,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v23);
      }
      v12 = *((_QWORD *)v7 + 5);
      for ( i = *((_QWORD *)v7 + 4); i != v12; i += 8 )
      {
        StringCchPrintfA(
          v29,
          512,
          "CDirectMappingFileTable %p File (FileId %llx VSN %llx) DirectMap (Base %llx PageCount %llu PageIndex %llx Imag"
          "eBase %llx VNode %d)",
          this,
          *((_QWORD *)v7 + 2),
          *((_QWORD *)v7 + 3),
          *(_QWORD *)(*(_QWORD *)i + 40LL),
          *(_QWORD *)(*(_QWORD *)i + 24LL),
          *(_QWORD *)(*(_QWORD *)i + 16LL),
          *(_QWORD *)(*(_QWORD *)i + 32LL),
          *(unsigned __int8 *)(*(_QWORD *)i + 48LL));
        if ( (byte_1800A9601 & 4) != 0 )
          McTemplateU0s_EventWriteTransfer(v14, (__int64)&VSMB_GENERIC_TRACE_INFO, v29);
        if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
        {
          v22 = 642;
          v24 = v29;
          v23 = "CDirectMappingFileTable::CaptureState";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v15,
            &unk_18009ADE7,
            v16,
            v17,
            (const struct _tlgWrapSz<char> *)&v23,
            (const struct _tlgWrapperByVal<4> *)&v22,
            (const struct _tlgWrapSz<char> *)&v24);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v25);
      if ( v28[1] != nullptr )
LABEL_23:
        std::_Ref_count_base::_Decref(v28[1]);
    }
    else if ( v28[1] != nullptr )
    {
      goto LABEL_23;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<UniqueFileIdentifier const,std::weak_ptr<CDirectMappingFile>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<struct UniqueFileIdentifier const, class std::weak_ptr<class CDirectMappingFile>>>>, struct std::_Iterator_base0> *)&v26);
    v6 = v26;
  }
  StringCchPrintfA(v29, 512, "CDirectMappingFileTable %p capture state end.", this);
  if ( (byte_1800A9601 & 4) != 0 )
    McTemplateU0s_EventWriteTransfer(v18, (__int64)&VSMB_GENERIC_TRACE_INFO, v29);
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
  {
    v22 = 647;
    v24 = v29;
    v23 = "CDirectMappingFileTable::CaptureState";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v19,
      &unk_18009ADE7,
      v20,
      v21,
      (const struct _tlgWrapSz<char> *)&v23,
      (const struct _tlgWrapperByVal<4> *)&v22,
      (const struct _tlgWrapSz<char> *)&v24);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v27);
}


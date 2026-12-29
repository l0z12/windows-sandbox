// Binary: UnionFS.sys
// Group:  UnionFs/UfsScratchMappingTable.c
// Functions: 3

// ==================== 0x140039338: UnionFs::UfsScratchMappingTable::DeleteScratchRoot(_FLT_INSTANCE const &,UnionFs::CONTAINER_ROOT_ID const &,UnionFs::UfsUnionCtx const &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsScratchMappingTable::DeleteScratchRoot(
        UnionFs::UfsScratchMappingTable *this,
        const struct _FLT_INSTANCE *a2,
        const UnionFs::CONTAINER_ROOT_ID *a3,
        const _GUID *a4,
        UnionFs::StackEventTracer *a5)
{
  __int16 v5; // ax
  const _GUID *v7; // r8
  const _UNICODE_STRING *v11; // rax
  int v12; // ebx
  char *v14; // [rsp+30h] [rbp-39h]
  int v15; // [rsp+58h] [rbp-11h] BYREF
  const struct _FLT_INSTANCE *v16; // [rsp+60h] [rbp-9h] BYREF
  const _UNICODE_STRING *v17; // [rsp+68h] [rbp-1h] BYREF
  const char *v18; // [rsp+70h] [rbp+7h] BYREF
  const char *v19; // [rsp+78h] [rbp+Fh] BYREF
  _UNICODE_STRING v20; // [rsp+80h] [rbp+17h] BYREF
  _QWORD v21[3]; // [rsp+90h] [rbp+27h] BYREF

  v5 = *((_WORD *)a3 + 2);
  HIDWORD(v21[0]) = 0;
  v7 = (const _GUID *)((char *)a3 + 6);
  WORD1(v21[0]) = v5;
  LOWORD(v21[0]) = v5;
  v21[1] = v7;
  if ( (unsigned int)dword_140066168 > 4
    && (qword_140066178 & 0x100) != 0
    && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
  {
    v16 = a2;
    v15 = 108;
    v11 = (const _UNICODE_STRING *)v21;
    v19 = "UnionFs::UfsScratchMappingTable::DeleteScratchRoot";
    if ( v7 == nullptr )
      v11 = &FsTlEmptyUnicodeString;
    v17 = v11;
    v18 = "onecore\\base\\fs\\unionfs\\sys\\scratchmappingtable.cpp";
    *(_QWORD *)&v20.Length = "Deleting scratch root";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)&FsTlEmptyUnicodeString,
      &unk_1400625B2,
      v7,
      a4,
      (const struct _tlgWrapSz<char> *)&v20,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16);
  }
  UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(a3, &v20, 0);
  v12 = UnionFs::UfsPathTable::Delete(
          this,
          a2,
          &v20,
          a5,
          (UnionFs::PathTableOptions)2,
          (const UnionFs::UfsUnionCtx *)a4);
  if ( v12 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v12,
    a5,
    (UnionFs::StackEventTracer *)0x20100080074LL,
    (unsigned __int64)"UnionFs::UfsScratchMappingTable::DeleteScratchRoot",
    "PUSH: Deleting ScratchRoot",
    v14);
  return (unsigned int)v12;
}

// ==================== 0x1400398a0: UnionFs::UfsScratchMappingTable::LookupScratchRoot(_FLT_INSTANCE const &,_FLT_FILE_NAME_INFORMATION &,bool,UnionFs::LookupScratchRootResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsScratchMappingTable::LookupScratchRoot(
        UnionFs::UfsScratchMappingTable *this,
        const struct _FLT_INSTANCE *a2,
        _FLT_FILE_NAME_INFORMATION *a3,
        UnionFs::StackEventTracer *a4,
        struct UnionFs::LookupScratchRootResults *a5,
        _UNICODE_STRING *a6)
{
  bool v8; // si
  int v9; // edi
  char *v10; // rax
  __int64 v11; // r8
  char *v13; // [rsp+28h] [rbp-20h]
  _UNICODE_STRING v14; // [rsp+30h] [rbp-18h] BYREF

  v8 = (char)a4;
  v14 = 0;
  v9 = UnionFs::Utils::FormatPathFromFileNameInfo((UnionFs::Utils *)a3, (_FLT_FILE_NAME_INFORMATION *)&v14, a6, a4);
  if ( v9 < 0 )
  {
    v10 = "PUSH: Converting SearchNameInfo";
    v11 = 0x1F700080086LL;
LABEL_3:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v9,
      (UnionFs::StackEventTracer *)a6,
      (UnionFs::StackEventTracer *)v11,
      (unsigned __int64)"UnionFs::UfsScratchMappingTable::LookupScratchRoot",
      v10,
      v13);
    return (unsigned int)v9;
  }
  v9 = UnionFs::UfsScratchMappingTable::LookupScratchRoot(this, a2, &v14, v8, a5, (UnionFs::StackEventTracer *)a6);
  if ( v9 < 0 )
  {
    v10 = "PUSH: LookupScratchRoot";
    v11 = 0x1F80008008BLL;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x140039974: UnionFs::UfsScratchMappingTable::LookupScratchRoot(_FLT_INSTANCE const &,_UNICODE_STRING const &,bool,UnionFs::LookupScratchRootResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsScratchMappingTable::LookupScratchRoot(
        UnionFs::UfsScratchMappingTable *this,
        const struct _FLT_INSTANCE *a2,
        const _UNICODE_STRING *a3,
        unsigned __int8 a4,
        struct UnionFs::LookupScratchRootResults *a5,
        UnionFs::StackEventTracer *a6)
{
  int v6; // eax
  _UNICODE_STRING *v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  _UNICODE_STRING *v10; // rdx
  struct _ERESOURCE *v11; // rcx
  __m128i v13; // xmm6
  __int64 v14; // rax
  struct _ERESOURCE *v15; // rcx
  char *v16; // [rsp+30h] [rbp-31h]
  __m128i v17; // [rsp+48h] [rbp-19h] BYREF
  utl::_RefCountBase *v18[2]; // [rsp+58h] [rbp-9h]
  PERESOURCE Resource[2]; // [rsp+68h] [rbp+7h]
  int v20; // [rsp+78h] [rbp+17h]
  int v21; // [rsp+7Ch] [rbp+1Bh]
  _OWORD v22[2]; // [rsp+80h] [rbp+1Fh] BYREF

  v20 = 0;
  v21 = 0;
  v6 = *(_DWORD *)a5;
  v17 = 0;
  *(__m128i *)v18 = 0;
  *(__m128i *)Resource = 0;
  v22[0] = 0;
  if ( (v6 & 1) != 0 )
    v17.m128i_i32[0] |= 1u;
  v9 = UnionFs::UfsPathTable::Lookup(
         this,
         a2,
         a3,
         (UnionFs::LookupFlags)a4,
         (struct UnionFs::LookupResults *)&v17,
         a6,
         (UnionFs::PathTableOptions)0,
         nullptr);
  if ( v9 >= 0 )
  {
    *((_DWORD *)a5 + 1) = v17.m128i_i32[1];
    if ( (_OWORD *)((char *)a5 + 16) != v22 )
    {
      v13 = (__m128i)v22[0];
      v22[0] = 0;
      FsFltWil::Details::FreeUnicodeString((struct UnionFs::LookupScratchRootResults *)((char *)a5 + 16), v7);
      *((__m128i *)a5 + 1) = v13;
    }
    if ( v18[0] != nullptr )
    {
      v14 = *((_QWORD *)v18[0] + 3);
      *((_QWORD *)a5 + 1) = v14;
      if ( *(_WORD *)(v14 + 24) != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7);
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v22, v7);
    v15 = Resource[0];
    Resource[0] = nullptr;
    if ( v15 != nullptr )
    {
      ExReleaseResourceLite(v15);
      KeLeaveCriticalRegion();
    }
    if ( v18[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v18[1]);
    return 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v9,
      a6,
      (UnionFs::StackEventTracer *)0x1F9000800A8LL,
      (unsigned __int64)"UnionFs::UfsScratchMappingTable::LookupScratchRoot",
      "PUSH: Looking up payload",
      v16);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v22, v10);
    v11 = Resource[0];
    Resource[0] = nullptr;
    if ( v11 != nullptr )
    {
      ExReleaseResourceLite(v11);
      KeLeaveCriticalRegion();
    }
    if ( v18[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v18[1]);
    return (unsigned int)v9;
  }
}


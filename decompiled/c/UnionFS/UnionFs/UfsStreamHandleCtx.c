// Binary: UnionFS.sys
// Group:  UnionFs/UfsStreamHandleCtx.c
// Functions: 15

// ==================== 0x1400040d0: UnionFs::UfsStreamHandleCtx::~UfsStreamHandleCtx(void) ====================
void __fastcall UnionFs::UfsStreamHandleCtx::~UfsStreamHandleCtx(
        UnionFs::UfsStreamHandleCtx *this,
        _UNICODE_STRING *a2)
{
  _UNICODE_STRING *v3; // rdx
  _UNICODE_STRING *v4; // rdx
  _UNICODE_STRING *v5; // rdx
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rcx
  UnionFs::UfsFsContext2 *v8; // rbx

  UnionFs::UfsStreamHandleCtx::EnumSupport::~EnumSupport((UnionFs::UfsStreamHandleCtx *)((char *)this + 104), a2);
  FsFltWil::Details::FreeUnicodeString((UnionFs::UfsStreamHandleCtx *)((char *)this + 80), v3);
  FsFltWil::Details::FreeUnicodeString((UnionFs::UfsStreamHandleCtx *)((char *)this + 64), v4);
  FsFltWil::Details::FreeUnicodeString((UnionFs::UfsStreamHandleCtx *)((char *)this + 48), v5);
  v6 = *((volatile signed __int32 **)this + 5);
  if ( v6 != nullptr && (*((_DWORD *)v6 + 3) == 1 || _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = *((volatile signed __int32 **)this + 3);
  if ( v7 != nullptr && (*((_DWORD *)v7 + 3) == 1 || _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = *(UnionFs::UfsFsContext2 **)this;
  if ( v8 != nullptr )
  {
    UnionFs::UfsFsContext2::~UfsFsContext2(v8);
    ExFreePoolWithTag(v8, 0);
  }
}

// ==================== 0x140014d64: UnionFs::UfsStreamHandleCtx::UfsStreamHandleCtx(UnionFs::UfsLayerCtx const &,_FILE_OBJECT const &,UnionFs::HandleCtxFlags) ====================
UnionFs::UfsStreamHandleCtx *__fastcall UnionFs::UfsStreamHandleCtx::UfsStreamHandleCtx(
        UnionFs::UfsStreamHandleCtx *this,
        volatile signed __int32 **a2,
        const _FILE_OBJECT *a3,
        enum UnionFs::HandleCtxFlags a4)
{
  volatile signed __int32 *v6; // rcx

  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = a4;
  _InterlockedIncrement(*a2 + 2);
  v6 = *a2;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = v6;
  if ( v6 != nullptr )
  {
    _InterlockedIncrement(v6 + 3);
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v6);
  }
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 12) = a3;
  *((_DWORD *)this + 26) = 1;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_QWORD *)this + 17) = -1;
  *((_QWORD *)this + 18) = -1;
  *((_QWORD *)this + 19) = -1;
  *((_QWORD *)this + 20) = -1;
  *((_QWORD *)this + 21) = -1;
  *((_QWORD *)this + 22) = -1;
  *(_OWORD *)((char *)this + 712) = 0;
  *((_BYTE *)this + 728) = 0;
  KeInitializeEvent((PRKEVENT)((char *)this + 112), SynchronizationEvent, 1u);
  return this;
}

// ==================== 0x140014f2c: UnionFs::UfsStreamHandleCtx::AddSubContext(_FLT_INSTANCE const &,_FILE_OBJECT const &,ulong,_FILE_INFORMATION_CLASS,uchar,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsStreamHandleCtx::AddSubContext(
        UnionFs::UfsStreamHandleCtx *this,
        const struct _FLT_INSTANCE *a2,
        const _FILE_OBJECT *a3,
        unsigned int a4,
        _FILE_INFORMATION_CLASS a5,
        char a6,
        UnionFs::StackEventTracer *a7,
        bool a8)
{
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  unsigned int v14; // r12d
  _QWORD *v15; // rdi
  __int64 v16; // r13
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  UnionFs::StackEventTracer *v19; // rbp
  int v20; // esi
  void *v21; // rcx
  void *v22; // rcx
  utl::vector<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>, class utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>>> *v23; // rsi
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  char *v27; // rbx
  char *v28; // r14
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  char *v31; // rdx
  __int64 v32; // rax
  void *v33; // rcx
  void *v34; // rcx
  char *v35; // [rsp+28h] [rbp-60h]
  char *v36; // [rsp+28h] [rbp-60h]
  _QWORD *v37; // [rsp+40h] [rbp-48h] BYREF
  __int64 v38; // [rsp+48h] [rbp-40h] BYREF
  utl::_RefCountBase *v39; // [rsp+50h] [rbp-38h]

  ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(this);
  if ( ScratchLayer == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0008LL,
      a7,
      (UnionFs::StackEventTracer *)0x3D10004092ALL,
      (unsigned __int64)"UnionFs::UfsStreamHandleCtx::AddSubContext",
      "ORIGIN: Can't get scratch layer",
      v35);
    return 3236757512LL;
  }
  v14 = *((_DWORD *)this + 47);
  v15 = nullptr;
  v37 = nullptr;
  v16 = *UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)ScratchLayer, &v38);
  v17 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 896));
  v18 = v17;
  if ( v17 != nullptr )
  {
    *v17 = a2;
    v17[1] = a3;
    v19 = a7;
    v17[3] = 0;
    v17[4] = 0;
    v17[5] = 0;
    *((_DWORD *)v17 + 12) = 0;
    *((_BYTE *)v17 + 52) = 0;
    v17[2] = v16;
    *((_BYTE *)v17 + 53) = a8;
    v20 = UnionFs::UfsEnumContext::ResetBuffer((UnionFs::UfsEnumContext *)v17, a4, a5, a6, v14, a7, false);
    if ( v20 >= 0 )
    {
      v15 = v18;
      v37 = v18;
      v20 = 0;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v20,
        a7,
        (UnionFs::StackEventTracer *)0x1D300030038LL,
        (unsigned __int64)"UnionFs::UfsEnumContext::AllocAndInit",
        "PUSH: Resetting buffer",
        v36);
      v21 = (void *)v18[3];
      if ( v21 != nullptr )
        ExFreePoolWithTag(v21, 0);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 896), v18);
    }
  }
  else
  {
    v19 = a7;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a7,
      (UnionFs::StackEventTracer *)0x1D00003002ELL,
      (unsigned __int64)"UnionFs::UfsEnumContext::AllocAndInit",
      "ORIGIN: Allocating UfsEnumContext",
      v35);
    v20 = -1073741670;
  }
  if ( v39 != nullptr )
    utl::_RefCountBase::_DecStrong(v39);
  if ( v20 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v20,
      v19,
      (UnionFs::StackEventTracer *)0x1CC00040939LL,
      (unsigned __int64)"UnionFs::UfsStreamHandleCtx::AddSubContext",
      "PUSH: UfsEnumContext::AllocAndInit",
      v36);
    if ( v15 != nullptr )
    {
      v22 = (void *)v15[3];
      if ( v22 != nullptr )
        ExFreePoolWithTag(v22, 0);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 896), v15);
    }
    return (unsigned int)v20;
  }
  v23 = (UnionFs::UfsStreamHandleCtx *)((char *)this + 160);
  v24 = *((_QWORD **)this + 21);
  v25 = *((_QWORD **)this + 22);
  if ( v24 != v25 )
  {
    v26 = nullptr;
    *v24 = v15;
LABEL_27:
    *((_QWORD *)v23 + 1) += 8LL;
    if ( v26 != nullptr )
    {
      v33 = (void *)v26[3];
      if ( v33 != nullptr )
        ExFreePoolWithTag(v33, 0);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 896), v26);
    }
    return 0;
  }
  v27 = (char *)&v37;
  v28 = (char *)&v37 - *(_QWORD *)v23;
  v29 = ((__int64)v25 - *(_QWORD *)v23) >> 3;
  v30 = 7 * (v29 >> 2) + 8;
  if ( v30 > 0xFFFFFFFFFFFFFFFLL )
    v30 = 0xFFFFFFFFFFFFFFFLL;
  if ( v29 < v30
    && utl::vector<utl::unique_ptr<UnionFs::UfsEnumContext,utl::default_delete<UnionFs::UfsEnumContext>>,utl::allocator<utl::unique_ptr<UnionFs::UfsEnumContext,utl::default_delete<UnionFs::UfsEnumContext>>>>::_SetCapacity(
         v23,
         v30) )
  {
    v31 = *((char **)v23 + 1);
    if ( v28 < &v31[-*(_QWORD *)v23] )
      v27 = &v28[*(_QWORD *)v23];
    v32 = *(_QWORD *)v27;
    *(_QWORD *)v27 = 0;
    v26 = v37;
    *(_QWORD *)v31 = v32;
    goto LABEL_27;
  }
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC000009ALL,
    v19,
    (UnionFs::StackEventTracer *)0x1D10004093FLL,
    (unsigned __int64)"UnionFs::UfsStreamHandleCtx::AddSubContext",
    "ORIGIN: Storing sub-context",
    v36);
  if ( v15 != nullptr )
  {
    v34 = (void *)v15[3];
    if ( v34 != nullptr )
      ExFreePoolWithTag(v34, 0);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 896), v15);
  }
  return 3221225626LL;
}

// ==================== 0x1400154b0: UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList(UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList(
        UNICODE_STRING *this,
        UnionFs::StackEventTracer *a2,
        char a3)
{
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  const UnionFs::UfsLayerCtx **v7; // rdi
  const UnionFs::UfsLayerCtx *v8; // rbx
  UnionFs::UfsLayerCtx *BackingLayer; // rax
  __int64 v10; // rdx
  const UnionFs::UfsLayerCtx *v11; // rbx
  UnionFs::UfsLayerCtx *v12; // rax
  __int64 v13; // rdx
  int v14; // ebx
  const UnionFs::UfsLayerCtx *v16; // rbx
  UnionFs::UfsLayerCtx *v17; // rax
  const _UNICODE_STRING *v18; // r12
  _UNICODE_STRING *v19; // rdx
  const UnionFs::UfsLayerCtx *v20; // rax
  UnionFs::UfsPathCache *v21; // rbx
  const UnionFs::UfsLayerCtx *v22; // rax
  _UNICODE_STRING *v23; // rdx
  _UNICODE_STRING *v24; // rdx
  _UNICODE_STRING *v25; // rdx
  struct _ERESOURCE *v26; // rcx
  _UNICODE_STRING *v27; // rdx
  _UNICODE_STRING *v28; // rdx
  _UNICODE_STRING *v29; // rdx
  __int128 v30; // xmm6
  _UNICODE_STRING *v31; // rdx
  _UNICODE_STRING *v32; // rdx
  _UNICODE_STRING *v33; // rdx
  struct _ERESOURCE *v34; // rcx
  __int16 v35; // ax
  __int64 v36; // rcx
  __int64 Silo; // rax
  const struct _EJOB *ParentSilo; // rax
  const UNICODE_STRING *v39; // rdx
  int v40; // r12d
  _QWORD *v41; // rbx
  void *v42; // rcx
  void *v43; // rcx
  PVOID *v44; // rcx
  _QWORD *v45; // rbx
  const UnionFs::UfsLayerCtx **v46; // rdi
  const UnionFs::UfsLayerCtx **v47; // rcx
  __int64 v48; // rax
  const struct _EJOB *v49; // rax
  int v50; // eax
  PVOID *v51; // rdx
  __int64 v52; // rcx
  _QWORD *v53; // rbx
  void *v54; // rcx
  void *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  void *v58; // rcx
  void *v59; // rcx
  struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *v60; // [rsp+28h] [rbp-E0h]
  char *v61; // [rsp+30h] [rbp-D8h]
  char *v62; // [rsp+30h] [rbp-D8h]
  char *v63; // [rsp+30h] [rbp-D8h]
  struct _FLT_INSTANCE *v64; // [rsp+38h] [rbp-D0h]
  struct _FLT_INSTANCE *v65; // [rsp+38h] [rbp-D0h]
  void *v66; // [rsp+40h] [rbp-C8h]
  void *v67; // [rsp+40h] [rbp-C8h]
  __int64 v68; // [rsp+48h] [rbp-C0h] BYREF
  utl::_RefCountBase *v69; // [rsp+50h] [rbp-B8h]
  _UNICODE_STRING v70; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING v71; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v72; // [rsp+78h] [rbp-90h] BYREF
  __int128 v73; // [rsp+88h] [rbp-80h] BYREF
  char v74[16]; // [rsp+98h] [rbp-70h] BYREF
  utl::_RefCountBase *v75[2]; // [rsp+A8h] [rbp-60h]
  PERESOURCE Resource; // [rsp+B8h] [rbp-50h]
  __int64 v77; // [rsp+C0h] [rbp-48h]
  _UNICODE_STRING v78; // [rsp+C8h] [rbp-40h] BYREF
  UNICODE_STRING Source; // [rsp+D8h] [rbp-30h] BYREF
  char *v80; // [rsp+108h] [rbp+0h]
  UNICODE_STRING v81; // [rsp+118h] [rbp+10h] BYREF
  PVOID P; // [rsp+178h] [rbp+70h] BYREF
  const UnionFs::UfsLayerCtx **v83; // [rsp+190h] [rbp+88h]

  if ( *((_QWORD *)this + 17) != *((_QWORD *)this + 18) )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)this);
  UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)ScratchLayer, &v68);
  v7 = *(const UnionFs::UfsLayerCtx ***)(v68 + 48);
  if ( ((__int64)this->Buffer & 1) != 0 )
  {
    v8 = *v7;
    BackingLayer = UnionFs::UfsStreamHandleCtx::TryGetBackingLayer((UnionFs::UfsStreamHandleCtx *)this);
    v10 = *((_QWORD *)v8 + 6) - *((_QWORD *)BackingLayer + 6);
    if ( v10 == 0 )
      v10 = *((_QWORD *)v8 + 7) - *((_QWORD *)BackingLayer + 7);
    if ( v10 == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("Scratch and real layer should be different in SFO");
    while ( 1 )
    {
      v11 = *v7;
      if ( *v7 == nullptr )
        break;
      v12 = UnionFs::UfsStreamHandleCtx::TryGetBackingLayer((UnionFs::UfsStreamHandleCtx *)this);
      v13 = *((_QWORD *)v11 + 6) - *((_QWORD *)v12 + 6);
      if ( v13 == 0 )
        v13 = *((_QWORD *)v11 + 7) - *((_QWORD *)v12 + 7);
      if ( v13 == 0 )
        break;
      v7 += 2;
    }
    if ( *v7 == nullptr )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("Could not find first layer to enumerate");
      v14 = -1073741595;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC00000E5LL,
        a2,
        (UnionFs::StackEventTracer *)0x290004080ALL,
        (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
        "ORIGIN: Could not find first layer to enumerate",
        v61);
LABEL_15:
      if ( v69 != nullptr )
        utl::_RefCountBase::_DecStrong(v69);
      return (unsigned int)v14;
    }
  }
  else if ( a3 != 0 )
  {
    v16 = *v7;
    v17 = UnionFs::UfsStreamHandleCtx::TryGetBackingLayer((UnionFs::UfsStreamHandleCtx *)this);
    if ( *((_QWORD *)v16 + 6) != *((_QWORD *)v17 + 6) || *((_QWORD *)v16 + 7) != *((_QWORD *)v17 + 7) )
      MicrosoftTelemetryAssertTriggeredMsgKM("Scratch and real layer should be the same in non-SFO");
  }
  else
  {
    v7 += 2;
  }
  if ( *((_BYTE *)this + 728) == 0 && ((__int64)this->Buffer & 8) == 0 )
  {
    v18 = this + 3;
    v70 = 0;
    v14 = UnionFs::Utils::CombinePath(this + 3, this + 4, &v70, a2, nullptr, (const unsigned __int16 *)v61);
    if ( v14 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v14,
        a2,
        (UnionFs::StackEventTracer *)0x40900040826LL,
        (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
        "PUSH: Combining m_OpenedScratchRoot, m_OpenedRelativePath",
        v62);
LABEL_27:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v70, v19);
      goto LABEL_15;
    }
    v20 = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)this);
    UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)v20, &v72);
    v77 = 0;
    *(__m128i *)v74 = 0;
    *(__m128i *)v75 = 0;
    Resource = nullptr;
    *(_DWORD *)v74 = _mm_cvtsi128_si32((__m128i)0LL) | 3;
    v78 = 0;
    Source = 0;
    if ( *(_DWORD *)(v72.m128i_i64[0] + 28) == 2 )
    {
      v18 = this + 3;
      v21 = *(UnionFs::UfsPathCache **)(*(_QWORD *)(v72.m128i_i64[0] + 32) + 16LL);
    }
    else
    {
      v21 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
    }
    v22 = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)this);
    v14 = UnionFs::UfsPathCache::LookupEntryPriv(
            v21,
            **((const struct _FLT_INSTANCE ***)v22 + 1),
            &v70,
            (enum UnionFs::LookupEntryFlags)0,
            (enum UnionFs::PrivateLookupEntryFlags)0,
            (UnionFs::LookupEntryResults *)v74,
            a2);
    if ( v14 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v14,
        a2,
        (UnionFs::StackEventTracer *)0x40300040835LL,
        (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
        "PUSH: Cache lookup",
        v61);
LABEL_33:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v24);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v25);
      v26 = Resource;
      Resource = nullptr;
      if ( v26 != nullptr )
      {
        ExReleaseResourceLite(v26);
        KeLeaveCriticalRegion();
      }
      if ( v75[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v75[1]);
      if ( v72.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v72.m128i_i64[1]);
      goto LABEL_27;
    }
    if ( (_DWORD)v77 == 2 )
    {
      v71 = 0;
      v14 = UnionFs::Utils::ReplaceFirstSubstring(
              (UnionFs::Utils *)&v70,
              &v78,
              &Source,
              &v71,
              a2,
              (UnionFs::StackEventTracer *)v61);
      if ( v14 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v14,
          a2,
          (UnionFs::StackEventTracer *)0x40400040843LL,
          (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
          "PUSH: Replacing substring",
          v61);
LABEL_42:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v71, v27);
        goto LABEL_33;
      }
      v73 = 0;
      v14 = UnionFs::Utils::RemoveSubstringFromPath(
              (UnionFs::Utils *)&v71,
              v18,
              (const _UNICODE_STRING *)a2,
              (UnionFs::StackEventTracer *)&v73,
              v60);
      if ( v14 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v14,
          a2,
          (UnionFs::StackEventTracer *)0x4050004084DLL,
          (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
          "PUSH: Removing substring from path",
          v61);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v73, v29);
        goto LABEL_42;
      }
      if ( (__int128 *)((char *)this + 712) != &v73 )
      {
        v30 = v73;
        v73 = 0;
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)((char *)this + 712), v28);
        *(__int128 *)((char *)this + 712) = v30;
      }
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v73, v28);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v71, v31);
    }
    *((_BYTE *)this + 728) = 1;
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v23);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v32);
    v34 = Resource;
    Resource = nullptr;
    if ( v34 != nullptr )
    {
      ExReleaseResourceLite(v34);
      KeLeaveCriticalRegion();
    }
    if ( v75[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v75[1]);
    if ( v72.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v72.m128i_i64[1]);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v70, v33);
  }
  v35 = -*((_WORD *)this + 356);
  P = nullptr;
  v36 = *((_QWORD *)this + 12);
  v81 = *(UNICODE_STRING *)((char *)this + (v35 != 0 ? 0x288 : 0) + 64);
  if ( ((__int64)this->Buffer & 1) != 0 )
  {
    Silo = IoGetSilo(v36);
    ParentSilo = (const struct _EJOB *)PsGetParentSilo(Silo);
  }
  else
  {
    ParentSilo = (const struct _EJOB *)IoGetSilo(v36);
  }
  if ( ((__int64)this->Buffer & 1) != 0 )
  {
    v39 = (const UNICODE_STRING *)&v72;
    v72 = (__m128i)v81;
  }
  else
  {
    v39 = &v71;
    v71 = *(this + 4);
  }
  v40 = UnionFs::UfsEnumSource::AllocAndInit(
          *v7,
          v39,
          ParentSilo,
          (struct utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>> *)&P,
          a2,
          (unsigned int)v61,
          v64,
          v66);
  if ( v40 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v40,
      a2,
      (UnionFs::StackEventTracer *)0x1C200040868LL,
      (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
      "PUSH: Allocating top layer source",
      v63);
LABEL_63:
    v41 = P;
    if ( P != nullptr )
    {
      v42 = *((void **)P + 2);
      *((_QWORD *)P + 2) = 0;
      if ( v42 != nullptr )
        ObfDereferenceObject(v42);
      v43 = (void *)v41[1];
      if ( v43 != nullptr )
        FltClose(v43);
      ExFreePoolWithTag(v41, 0);
    }
    if ( v69 != nullptr )
      utl::_RefCountBase::_DecStrong(v69);
    return (unsigned int)v40;
  }
  v44 = *((PVOID **)this + 18);
  if ( v44 == *((PVOID **)this + 19) )
  {
    if ( !utl::vector<utl::unique_ptr<UnionFs::UfsEnumSource,utl::default_delete<UnionFs::UfsEnumSource>>,utl::allocator<utl::unique_ptr<UnionFs::UfsEnumSource,utl::default_delete<UnionFs::UfsEnumSource>>>>::_PushBackOne2<utl::unique_ptr<UnionFs::UfsEnumSource,utl::default_delete<UnionFs::UfsEnumSource>>>(
            (utl::vector<class utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>>, class utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>>>> *)((char *)this + 136),
            (struct utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>> *)&P) )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a2,
        (UnionFs::StackEventTracer *)0x1C80004086FLL,
        (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
        "ORIGIN: Storing scratch source entry",
        v63);
LABEL_90:
      v53 = P;
      if ( P != nullptr )
      {
        v54 = *((void **)P + 2);
        *((_QWORD *)P + 2) = 0;
        if ( v54 != nullptr )
          ObfDereferenceObject(v54);
        v55 = (void *)v53[1];
        if ( v55 != nullptr )
          FltClose(v55);
        ExFreePoolWithTag(v53, 0);
      }
      if ( v69 != nullptr )
        utl::_RefCountBase::_DecStrong(v69);
      return 3221225626LL;
    }
    v45 = P;
  }
  else
  {
    v45 = nullptr;
    *v44 = P;
    *((_QWORD *)this + 18) += 8LL;
    P = nullptr;
  }
  v46 = v7 + 2;
  if ( ((__int64)this->Buffer & 8) != 0 )
    goto LABEL_103;
  *(_QWORD *)&v74[8] = off_140053600;
  v80 = &v74[8];
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a2, v74);
  v47 = *(const UnionFs::UfsLayerCtx ***)(v68 + 56);
  v83 = v47;
  while ( v46 != v47 )
  {
    v48 = IoGetSilo(*((_QWORD *)this + 12));
    v49 = (const struct _EJOB *)PsGetParentSilo(v48);
    v50 = UnionFs::UfsEnumSource::AllocAndInit(
            *v46,
            &v81,
            v49,
            (struct utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>> *)&P,
            a2,
            (unsigned int)v63,
            v65,
            v67);
    v40 = v50;
    if ( v50 != -1073741766 && v50 != -1073741772 )
    {
      if ( v50 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v50,
          a2,
          (UnionFs::StackEventTracer *)0x1AC00040890LL,
          (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
          "PUSH: Creating source entry",
          v63);
        v56 = *((_QWORD *)a2 + 15);
        *((_QWORD *)a2 + 15) = 0;
        if ( v56 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 24LL))(v56);
        goto LABEL_63;
      }
      v51 = *((PVOID **)this + 18);
      if ( v51 != *((PVOID **)this + 19) )
      {
        v45 = nullptr;
        *v51 = P;
        *((_QWORD *)this + 18) += 8LL;
        P = nullptr;
        goto LABEL_87;
      }
      if ( !utl::vector<utl::unique_ptr<UnionFs::UfsEnumSource,utl::default_delete<UnionFs::UfsEnumSource>>,utl::allocator<utl::unique_ptr<UnionFs::UfsEnumSource,utl::default_delete<UnionFs::UfsEnumSource>>>>::_PushBackOne2<utl::unique_ptr<UnionFs::UfsEnumSource,utl::default_delete<UnionFs::UfsEnumSource>>>(
              (utl::vector<class utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>>, class utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>>>> *)((char *)this + 136),
              (struct utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>> *)&P) )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          a2,
          (UnionFs::StackEventTracer *)0x1C900040897LL,
          (unsigned __int64)"UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList",
          "ORIGIN: Storing layer source entry",
          v63);
        v52 = *((_QWORD *)a2 + 15);
        *((_QWORD *)a2 + 15) = 0;
        if ( v52 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 24LL))(v52);
        goto LABEL_90;
      }
    }
    v45 = P;
LABEL_87:
    v47 = v83;
    v46 += 2;
  }
  v57 = *((_QWORD *)a2 + 15);
  *((_QWORD *)a2 + 15) = 0;
  if ( v57 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 24LL))(v57);
LABEL_103:
  if ( v45 != nullptr )
  {
    v58 = (void *)v45[2];
    v45[2] = 0;
    if ( v58 != nullptr )
      ObfDereferenceObject(v58);
    v59 = (void *)v45[1];
    if ( v59 != nullptr )
      FltClose(v59);
    ExFreePoolWithTag(v45, 0);
  }
  if ( v69 != nullptr )
    utl::_RefCountBase::_DecStrong(v69);
  return 0;
}

// ==================== 0x140015e94: UnionFs::UfsStreamHandleCtx::EnumerateDirectoryWithMerge(_FILE_INFORMATION_CLASS,_UNICODE_STRING const &,ulong,uchar,UnionFs::EnumerateDirResults &,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsStreamHandleCtx::EnumerateDirectoryWithMerge(
        UnionFs::UfsStreamHandleCtx *this,
        _FILE_INFORMATION_CLASS a2,
        const _UNICODE_STRING *a3,
        unsigned int a4,
        unsigned __int8 a5,
        struct UnionFs::EnumerateDirResults *a6,
        UnionFs::StackEventTracer *a7,
        char a8)
{
  struct UnionFs::EnumerateDirResults *v8; // rbx
  char *v10; // rax
  __int64 v11; // r8
  int v12; // ebx
  _FILE_INFORMATION_CLASS v14; // r14d
  unsigned __int64 v15; // rax
  unsigned int v16; // esi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r9
  unsigned __int8 v19; // dl
  char v20; // r13
  int v21; // ecx
  int v22; // r12d
  int v23; // r13d
  __int64 v24; // rcx
  __m128i v25; // xmm0
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  size_t v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  size_t v33; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v35; // ebx
  int v36; // eax
  int v37; // eax
  char *v38; // rax
  __int64 v39; // r8
  utl *v40; // rcx
  unsigned __int64 v41; // r9
  struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>> *v42; // rdx
  __int64 v43; // r8
  struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>> *v44; // rdx
  __int64 v45; // r8
  char *v46; // [rsp+28h] [rbp-48h]
  size_t Size; // [rsp+30h] [rbp-40h]
  __m128i v48; // [rsp+38h] [rbp-38h] BYREF
  int v49; // [rsp+48h] [rbp-28h]
  __int64 v50; // [rsp+50h] [rbp-20h]
  void *Src; // [rsp+58h] [rbp-18h]
  int v52; // [rsp+60h] [rbp-10h]

  v8 = a6;
  *((_DWORD *)a6 + 5) = 0;
  if ( (a5 & 4) != 0 )
  {
    v10 = "ORIGIN: SL_INDEX_SPECIFIED not supported";
    v11 = 0x19E00040627LL;
    v12 = -1073741637;
LABEL_3:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)(unsigned int)v12,
      a7,
      (UnionFs::StackEventTracer *)v11,
      (unsigned __int64)"UnionFs::UfsStreamHandleCtx::EnumerateDirectoryWithMerge",
      v10,
      v46);
    return (unsigned int)v12;
  }
  v14 = FileMaximumInformation|FileBasicInformation;
  if ( a2 > (FileMaximumInformation|FileBasicInformation) )
  {
    v14 = FileMaximumInformation|FileEaInformation;
    switch ( a2 )
    {
      case '?':
        v16 = 634;
        v15 = 114;
        goto LABEL_32;
      case 'N':
        goto LABEL_13;
      case 'O':
        v15 = 106;
        break;
      case 'P':
        v15 = 96;
        v16 = 616;
        v14 = 80;
        goto LABEL_32;
      case 'Q':
        v15 = 122;
        v16 = 642;
        v14 = FileAlignmentInformation|0x40;
        goto LABEL_32;
      default:
        goto LABEL_27;
    }
  }
  else
  {
    switch ( a2 )
    {
      case FileDirectoryInformation:
        v15 = 64;
        goto LABEL_20;
      case FileFullDirectoryInformation:
        v15 = 68;
        goto LABEL_20;
      case FileBothDirectoryInformation:
        v15 = 94;
        break;
      case FileNamesInformation:
        v15 = 12;
        goto LABEL_20;
      case FileIdBothDirectoryInformation:
        v15 = 104;
        break;
      case FileIdFullDirectoryInformation:
LABEL_13:
        v15 = 80;
LABEL_20:
        v16 = 600;
        v14 = FilePositionInformation|0x40;
        goto LABEL_32;
      case FileMaximumInformation|FileBasicInformation:
        v16 = 608;
        v15 = 88;
        goto LABEL_32;
      default:
LABEL_27:
        MicrosoftTelemetryAssertTriggeredMsgKM("Unexpected FILE_INFORMATION_CLASS");
        v10 = "ORIGIN: Invalid FILE_INFORMATION_CLASS";
        v11 = 0x19F00040675LL;
        v12 = -1073741811;
        goto LABEL_3;
    }
  }
  v16 = 626;
  v14 = FileFullEaInformation|0x40;
LABEL_32:
  v17 = *(_QWORD *)a6;
  if ( *(_QWORD *)a6 < v15 )
  {
    v10 = "ORIGIN: User buffer too small";
    v11 = 0x1A400040684LL;
    v12 = -1073741820;
    goto LABEL_3;
  }
  if ( v17 >= v16 )
  {
    v16 = 65556;
    if ( v17 <= 0x10014 )
      v16 = *(_DWORD *)a6;
  }
  KeWaitForSingleObject((char *)this + 112, Executive, 0, 0, nullptr);
  v19 = a5;
  v20 = a5 & 1;
  if ( (a5 & 1) != 0 )
    *((_DWORD *)this + 26) &= ~2u;
  else
    v20 = 0;
  v21 = *((_DWORD *)this + 26);
  if ( (v21 & 2) != 0 )
  {
    *((_DWORD *)a6 + 5) = -2147483642;
    goto LABEL_97;
  }
  if ( *((_QWORD *)this + 17) == *((_QWORD *)this + 18) )
  {
    v12 = UnionFs::UfsStreamHandleCtx::BuildEnumerationSourceList((UNICODE_STRING *)this, a7, a8);
    if ( v12 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v12,
        a7,
        (UnionFs::StackEventTracer *)0x1A5000406B6LL,
        (unsigned __int64)"UnionFs::UfsStreamHandleCtx::EnumerateDirectoryWithMerge",
        "PUSH: Building source list",
        v46);
LABEL_45:
      if ( this != (UnionFs::UfsStreamHandleCtx *)-112LL )
        KeSetEvent((PRKEVENT)((char *)this + 112), 0, 0);
      return (unsigned int)v12;
    }
    *((_DWORD *)this + 26) |= 4u;
    v21 = *((_DWORD *)this + 26);
    v8 = a6;
    v19 = a5;
  }
  if ( v20 != 0 )
  {
    *((_QWORD *)this + 23) = 0;
    *((_DWORD *)this + 26) |= 4u;
  }
  else if ( (v21 & 4) != 0 && *((_DWORD *)this + 46) != 0 && *((_DWORD *)this + 47) == 0 )
  {
    v19 |= 1u;
    a5 = v19;
  }
  v22 = -1073741823;
  v23 = 0;
  while ( 1 )
  {
    v24 = 3221225487LL;
    if ( *(_QWORD *)v8 == 0 )
      goto LABEL_77;
    v12 = UnionFs::UfsStreamHandleCtx::PrepareEnumerationContexts(this, v16, v14, v19, a7);
    if ( v12 < 0 )
    {
      v38 = "PUSH: Preparing enum contexts";
      v39 = 0x1A6000406F9LL;
LABEL_87:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v12,
        a7,
        (UnionFs::StackEventTracer *)v39,
        (unsigned __int64)"UnionFs::UfsStreamHandleCtx::EnumerateDirectoryWithMerge",
        v38,
        v46);
      if ( v22 >= 0 )
      {
        UnionFs::UfsStreamHandleCtx::ResetEnumerationContexts(this, false);
      }
      else
      {
        v42 = *((struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>> **)this
              + 20);
        v43 = *((_QWORD *)this + 21) - (_QWORD)v42;
        *((_QWORD *)this + 21) = v42;
        utl::_RangeDestroyApc<utl::allocator<utl::unique_ptr<UnionFs::UfsEnumContext,utl::default_delete<UnionFs::UfsEnumContext>>>>(
          v40,
          v42,
          (struct utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>> *)(v43 >> 3),
          v41);
      }
      goto LABEL_45;
    }
    v12 = UnionFs::UfsStreamHandleCtx::EnumerateLayeredDirectories(this, a3, a4, a7);
    if ( v12 < 0 )
    {
      v38 = "PUSH: Enumerating directories";
      v39 = 0x1A7000406FELL;
      goto LABEL_87;
    }
    v49 = 0;
    v25 = *(__m128i *)a6;
    v50 = 0;
    Src = nullptr;
    v52 = 0;
    v48 = v25;
    v26 = UnionFs::UfsStreamHandleCtx::MergeEnumerationResults(this, a2, (struct UnionFs::MergeResults *)&v48, a7);
    v28 = 0;
    v12 = v26;
    if ( v26 < 0 )
    {
      v38 = "PUSH: Merging results";
      v39 = 0x1A800040704LL;
      goto LABEL_87;
    }
    v22 = v52;
    v24 = 3221225487LL;
    if ( v52 == -2147483642 || v52 == -1073741809 )
    {
      v23 = v49;
      goto LABEL_83;
    }
    if ( v52 == -2147483643 )
      break;
    if ( v52 != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(3221225487LL, v27);
    v29 = 2 * v50;
    Size = 2 * v50;
    if ( 2 * v50 != 0 )
    {
      if ( (unsigned int)Feature_3760603450__private_IsEnabledDeviceUsageNoInline(v24, v27, v28) != 0 )
      {
        v33 = 520;
        if ( Size < 0x208 )
          v33 = Size;
        memmove((char *)this + 192, Src, v33);
        *((_DWORD *)this + 47) = v33;
      }
      else
      {
        memmove((char *)this + 192, Src, v29);
      }
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_3760603450__private_IsEnabledDeviceUsageNoInline(v24, v27, v28);
      v31 = 0;
      if ( IsEnabledDeviceUsageNoInline != 0 )
        *((_DWORD *)this + 47) = 0;
    }
    if ( (unsigned int)Feature_3760603450__private_IsEnabledDeviceUsageNoInline(v31, v30, v32) == 0 )
      *((_DWORD *)this + 47) = 2 * v50;
    v35 = v49;
    if ( v49 != 0 )
    {
      *((_DWORD *)this + 46) += v49;
      v24 = 3221225487LL;
      v23 = v35;
      v8 = a6;
      goto LABEL_77;
    }
    UnionFs::UfsStreamHandleCtx::ResetEnumerationContexts(this, true);
    v23 = 0;
    v8 = a6;
    v19 = a5 & 0xFE;
    a5 &= ~1u;
  }
  v37 = v49;
  *((_DWORD *)this + 46) += v49;
  *((_DWORD *)this + 26) |= 4u;
  v23 = v37;
LABEL_83:
  v8 = a6;
LABEL_77:
  v36 = *((_DWORD *)this + 26);
  if ( (v36 & 1) != 0 )
  {
    if ( v22 == -2147483643 )
    {
      if ( *((_DWORD *)this + 46) == 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM("Expected to have returned data on BUFFER_OVERFLOW");
    }
    else
    {
      if ( v22 == -2147483642 && *((_DWORD *)this + 46) == 0 )
        v22 = -1073741809;
      *((_DWORD *)this + 26) = v36 & 0xFFFFFFFE;
    }
  }
  *((_DWORD *)v8 + 4) = v23;
  *((_DWORD *)v8 + 5) = v22;
  if ( v22 >= 0 )
  {
    UnionFs::UfsStreamHandleCtx::ResetEnumerationContexts(this, false);
  }
  else
  {
    v44 = *((struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>> **)this
          + 20);
    v45 = *((_QWORD *)this + 21) - (_QWORD)v44;
    *((_QWORD *)this + 21) = v44;
    utl::_RangeDestroyApc<utl::allocator<utl::unique_ptr<UnionFs::UfsEnumContext,utl::default_delete<UnionFs::UfsEnumContext>>>>(
      (utl *)v24,
      v44,
      (struct utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>> *)(v45 >> 3),
      v18);
  }
LABEL_97:
  if ( this != (UnionFs::UfsStreamHandleCtx *)-112LL )
    KeSetEvent((PRKEVENT)((char *)this + 112), 0, 0);
  return 0;
}

// ==================== 0x140016420: UnionFs::UfsStreamHandleCtx::EnumerateLayeredDirectories(_UNICODE_STRING const &,ulong,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsStreamHandleCtx::EnumerateLayeredDirectories(
        UnionFs::UfsStreamHandleCtx *this,
        _UNICODE_STRING *a2,
        ULONG a3,
        UnionFs::StackEventTracer *a4)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v8; // rcx
  int Information; // r14d
  void *v10; // r12
  ULONG v11; // r15d
  UCHAR v12; // al
  struct _FILE_OBJECT *v13; // rdx
  DWORD v14; // eax
  struct _FLT_INSTANCE *v15; // rcx
  NTSTATUS Status; // edi
  struct _FLT_CALLBACK_DATA *v17; // rcx
  PFLT_CALLBACK_DATA v18; // rcx
  char *v20; // [rsp+28h] [rbp-48h]
  DWORD v21; // [rsp+30h] [rbp-40h]
  PFLT_CALLBACK_DATA CallbackData; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-30h]
  __int128 v24; // [rsp+48h] [rbp-28h] BYREF
  PFLT_CALLBACK_DATA *p_CallbackData; // [rsp+58h] [rbp-18h]
  PFLT_CALLBACK_DATA RetNewCallbackData; // [rsp+60h] [rbp-10h] BYREF
  char v27; // [rsp+68h] [rbp-8h]
  UCHAR v28; // [rsp+B0h] [rbp+40h]

  v4 = *((__int64 **)this + 21);
  v5 = *((__int64 **)this + 20);
  v24 = 0;
  v23 = v4;
  while ( v5 != v4 )
  {
    if ( *(_DWORD *)(*v5 + 32) == 0 )
    {
      if ( (*(_BYTE *)(*v5 + 52) & 4) != 0 && *((_DWORD *)this + 47) != 0 )
      {
        *((_QWORD *)&v24 + 1) = (char *)this + 192;
        WORD1(v24) = *((_WORD *)this + 94);
        LOWORD(v24) = WORD1(v24);
        a2 = (_UNICODE_STRING *)&v24;
      }
      v8 = *v5;
      Information = 0;
      v10 = *(void **)(*v5 + 24);
      v11 = *(_DWORD *)(*v5 + 36);
      if ( v10 == nullptr && v11 != 0 )
      {
        gsl::details::terminate((gsl::details *)v8);
        JUMPOUT(0x140016697LL);
      }
      v12 = *(_BYTE *)(v8 + 52);
      v13 = *(struct _FILE_OBJECT **)(v8 + 8);
      CallbackData = nullptr;
      RetNewCallbackData = nullptr;
      v28 = v12;
      v14 = *(_DWORD *)(v8 + 48);
      v15 = *(struct _FLT_INSTANCE **)v8;
      v21 = v14;
      p_CallbackData = &CallbackData;
      v27 = 1;
      Status = FltAllocateCallbackData(v15, v13, &RetNewCallbackData);
      if ( v27 != 0 )
      {
        v17 = *p_CallbackData;
        *p_CallbackData = RetNewCallbackData;
        if ( v17 != nullptr )
          FltFreeCallbackData(v17);
      }
      if ( Status >= 0 )
      {
        CallbackData->Iopb->MajorFunction = 12;
        CallbackData->Iopb->MinorFunction = 1;
        CallbackData->Iopb->Parameters.Read.Length = v11;
        CallbackData->Iopb->Parameters.Read.ByteOffset.LowPart = v21;
        CallbackData->Iopb->Parameters.DirectoryControl.QueryDirectory.FileName = a2;
        CallbackData->Iopb->Parameters.Create.EaLength = a3;
        CallbackData->Iopb->Parameters.Create.EaBuffer = v10;
        CallbackData->Iopb->Parameters.Create.AllocationSize.QuadPart = 0;
        CallbackData->Iopb->OperationFlags = v28;
        FltPerformSynchronousIo(CallbackData);
        v18 = CallbackData;
        Status = CallbackData->IoStatus.Status;
        if ( CallbackData->IoStatus.Information > 0xFFFFFFFF )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM("Shouldn't have returned more data than we can handle.");
          v18 = CallbackData;
        }
        Information = v18->IoStatus.Information;
        if ( Status < 0 && (unsigned int)(Status + 2147483643) > 1 && Status != -1073741809 )
        {
          UnionFs::ProcessReturnIfFailedApi(
            (UnionFs *)(unsigned int)Status,
            a4,
            (UnionFs::StackEventTracer *)0x1D500180921LL,
            (unsigned __int64)"UnionFs::Utils::EnumerateDirectory",
            "API: IRP_MJ_DIRECTORY_CONTROL/IRP_MN_QUERY_DIRECTORY",
            v20);
          v18 = CallbackData;
        }
        CallbackData = nullptr;
      }
      else
      {
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)Status,
          a4,
          (UnionFs::StackEventTracer *)0x1D400180901LL,
          (unsigned __int64)"UnionFs::Utils::EnumerateDirectory",
          "API: Allocating callbackData",
          v20);
        v18 = CallbackData;
        CallbackData = nullptr;
      }
      if ( v18 != nullptr )
        FltFreeCallbackData(v18);
      *(_DWORD *)(*v5 + 44) = Status;
      *(_DWORD *)(*v5 + 32) = Information;
    }
    v4 = v23;
    ++v5;
  }
  return 0;
}

// ==================== 0x1400173c4: UnionFs::UfsStreamHandleCtx::FltGet(_FLT_INSTANCE const &,_FILE_OBJECT const &) ====================
_QWORD *__fastcall UnionFs::UfsStreamHandleCtx::FltGet(_QWORD *a1, struct _FLT_INSTANCE *a2, struct _FILE_OBJECT *a3)
{
  NTSTATUS StreamHandleContext; // edi
  PFLT_CONTEXT Context; // [rsp+28h] [rbp-18h] BYREF
  char v7; // [rsp+30h] [rbp-10h]
  PFLT_CONTEXT v8; // [rsp+68h] [rbp+28h]

  v8 = nullptr;
  Context = nullptr;
  v7 = 1;
  StreamHandleContext = FltGetStreamHandleContext(a2, a3, &Context);
  if ( v7 != 0 )
    v8 = Context;
  if ( StreamHandleContext >= 0 )
  {
    *a1 = v8;
  }
  else
  {
    *a1 = 0;
    if ( v8 != nullptr )
      FltReleaseContext(v8);
  }
  return a1;
}

// ==================== 0x140018bb0: UnionFs::UfsStreamHandleCtx::IsDirectoryEmpty(bool *,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsStreamHandleCtx::IsDirectoryEmpty(
        UnionFs::UfsStreamHandleCtx *this,
        bool *a2,
        UnionFs::StackEventTracer *a3,
        char a4)
{
  unsigned int *v8; // rbx
  bool v9; // zf
  unsigned __int8 v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  unsigned int *v14; // rdi
  __int64 v15; // rax
  char *v17; // rax
  __int64 v18; // r8
  char *v19; // [rsp+28h] [rbp-31h]
  char *v20; // [rsp+28h] [rbp-31h]
  UnionFs::UfsStreamHandleCtx *v21; // [rsp+40h] [rbp-19h] BYREF
  char v22; // [rsp+48h] [rbp-11h]
  UNICODE_STRING String1; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING v24; // [rsp+60h] [rbp+7h] BYREF
  char v25[8]; // [rsp+70h] [rbp+17h] BYREF
  unsigned int *v26; // [rsp+78h] [rbp+1Fh]
  int v27; // [rsp+80h] [rbp+27h]
  UnionFs *v28; // [rsp+84h] [rbp+2Bh]
  PVOID P; // [rsp+C8h] [rbp+6Fh] BYREF

  *a2 = true;
  utl::make_unique_pool<enum gsl::byte [0],256,1852130901,0>(&P, 0x10000);
  v8 = (unsigned int *)P;
  if ( P == nullptr )
  {
    v13 = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a3,
      (UnionFs::StackEventTracer *)0x30B000407A0LL,
      (unsigned __int64)"UnionFs::UfsStreamHandleCtx::IsDirectoryEmpty",
      "ORIGIN: Allocating enum buffer",
      v19);
LABEL_23:
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
    return (unsigned int)v13;
  }
  v9 = !*a2;
  v24.Buffer = L"*";
  v10 = 1;
  v21 = this;
  v22 = 1;
  *(_QWORD *)&v24.Length = 262146;
  if ( !v9 )
  {
    while ( 1 )
    {
      v27 = 0;
      LODWORD(v28) = 0;
      *(_QWORD *)v25 = 0x10000;
      v26 = v8;
      v13 = UnionFs::UfsStreamHandleCtx::EnumerateDirectoryWithMerge(
              this,
              FileNamesInformation,
              &v24,
              0,
              v10,
              (struct UnionFs::EnumerateDirResults *)v25,
              a3,
              a4);
      if ( v13 < 0 )
      {
        v17 = "PUSH: Enumerating and Merging Directory";
        v18 = 0x30A000407BALL;
        goto LABEL_20;
      }
      v13 = (int)v28;
      if ( (_DWORD)v28 == -2147483642 )
        goto LABEL_16;
      if ( (int)v28 < 0 )
        break;
      v14 = v8;
      String1 = 0;
      while ( v14 != nullptr )
      {
        String1.Buffer = (PWSTR)(v14 + 3);
        String1.Length = *((_WORD *)v14 + 4);
        String1.MaximumLength = String1.Length;
        if ( RtlEqualUnicodeString(&String1, &String2, 1u) == 0
          && RtlEqualUnicodeString(&String1, &stru_140053980, 1u) == 0 )
        {
          *a2 = false;
          break;
        }
        v15 = *v14;
        if ( (_DWORD)v15 != 0 )
          v14 = (unsigned int *)((char *)v14 + v15);
        else
          v14 = nullptr;
      }
      v10 = 0;
      if ( !*a2 )
        goto LABEL_16;
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v12, v11);
    v17 = "PUSH: Unexpected enumStatus";
    v18 = 0x30D000407C3LL;
LABEL_20:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v13,
      a3,
      (UnionFs::StackEventTracer *)v18,
      (unsigned __int64)"UnionFs::UfsStreamHandleCtx::IsDirectoryEmpty",
      v17,
      v20);
    v22 = 0;
    <lambda_e5d8ea48da01c435e7d77d60c3f41ae3>::operator()((__int64 *)&v21);
    goto LABEL_23;
  }
LABEL_16:
  v22 = 0;
  <lambda_e5d8ea48da01c435e7d77d60c3f41ae3>::operator()((__int64 *)&v21);
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  return 0;
}

// ==================== 0x140018ddc: UnionFs::UfsStreamHandleCtx::MergeEnumerationResults(_FILE_INFORMATION_CLASS,UnionFs::MergeResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsStreamHandleCtx::MergeEnumerationResults(
        const UNICODE_STRING *this,
        _FILE_INFORMATION_CLASS a2,
        struct UnionFs::MergeResults *a3,
        _UNICODE_STRING *a4)
{
  UnionFs::StackEventTracer *v4; // r15
  struct UnionFs::MergeResults *v5; // rsi
  int v6; // r10d
  int v7; // r14d
  int v8; // r8d
  int v9; // r11d
  __int64 v10; // rax
  int v11; // ebx
  char *v12; // rax
  __int64 v13; // r8
  unsigned int v15; // ebx
  int v16; // r13d
  UnionFs::UfsEnumContext *v17; // r14
  UnionFs::UfsEnumContext **v18; // rbx
  UnionFs::UfsEnumContext **v19; // rsi
  UnionFs::UfsEnumContext *v20; // r15
  int v21; // eax
  int CurrentEntryFileName; // r12d
  int v23; // eax
  LONG v24; // eax
  unsigned int v25; // eax
  unsigned __int64 v26; // r12
  gsl::details *v27; // rcx
  __int64 v28; // rdx
  int *CurrentEnumEntry; // rax
  _FILE_INFORMATION_CLASS v30; // r8d
  gsl::details *v31; // rdx
  char v32; // r12
  unsigned int *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  char *v36; // [rsp+28h] [rbp-120h]
  UnionFs::StackEventTracer *v37; // [rsp+38h] [rbp-110h]
  char v38; // [rsp+40h] [rbp-108h]
  bool v39; // [rsp+41h] [rbp-107h] BYREF
  unsigned int v40; // [rsp+44h] [rbp-104h]
  int v41; // [rsp+48h] [rbp-100h]
  unsigned __int16 *v42; // [rsp+50h] [rbp-F8h] BYREF
  unsigned __int16 *v43; // [rsp+58h] [rbp-F0h] BYREF
  unsigned int *v44; // [rsp+60h] [rbp-E8h]
  UnionFs::UfsEnumContext *v45; // [rsp+68h] [rbp-E0h]
  __int64 v46; // [rsp+70h] [rbp-D8h] BYREF
  int v47; // [rsp+78h] [rbp-D0h]
  UNICODE_STRING String2; // [rsp+80h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+90h] [rbp-B8h] BYREF
  char v50[16]; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned int *v51; // [rsp+B0h] [rbp-98h]
  int v52; // [rsp+B8h] [rbp-90h]
  UnionFs::UfsEnumContext ***v53; // [rsp+C0h] [rbp-88h]
  UnionFs::UfsEnumContext ***v54; // [rsp+C8h] [rbp-80h]
  __int128 v55; // [rsp+D0h] [rbp-78h]
  __int128 v56; // [rsp+E0h] [rbp-68h]
  bool v57[8]; // [rsp+F0h] [rbp-58h] BYREF
  int *v58; // [rsp+F8h] [rbp-50h]
  __int128 v59; // [rsp+100h] [rbp-48h]

  v4 = (UnionFs::StackEventTracer *)a4;
  v5 = a3;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v53 = (UnionFs::UfsEnumContext ***)(this + 10);
  v10 = *((_QWORD *)this + 20);
  v54 = (UnionFs::UfsEnumContext ***)this + 21;
  while ( v10 != *((_QWORD *)this + 21) )
  {
    ++v6;
    v11 = *(_DWORD *)(*(_QWORD *)v10 + 44LL);
    switch ( v11 )
    {
      case -2147483642:
        ++v7;
        break;
      case -1073741809:
        ++v8;
        break;
      case -2147483643:
        ++v9;
        break;
      default:
        if ( v11 < 0 )
        {
          v12 = "PUSH: Error in sub-enumeration";
          v13 = 0x1D6000409A7LL;
          goto LABEL_12;
        }
        break;
    }
    v10 += 8;
  }
  if ( v8 == v6 )
    goto LABEL_14;
  if ( v8 + v7 == v6 )
  {
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 10) = -2147483642;
    return 0;
  }
  if ( v9 != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Expected no buffer overflows.");
LABEL_14:
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 10) = -1073741809;
    return 0;
  }
  v38 = 1;
  v15 = 0;
  v40 = 0;
  v16 = 0;
  v41 = 0;
  v44 = nullptr;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v15 >= *(_QWORD *)v5 )
        goto LABEL_58;
      v17 = nullptr;
      v45 = nullptr;
      v18 = *v53;
      v19 = *v54;
      while ( v18 != v19 )
      {
        v20 = *v18;
        v21 = *((_DWORD *)*v18 + 11);
        if ( v21 != -2147483642 && v21 != -1073741809 )
        {
          if ( v17 != nullptr )
          {
            v42 = nullptr;
            CurrentEntryFileName = UnionFs::UfsEnumContext::GetCurrentEntryFileName(v17, &v42);
            v43 = nullptr;
            v23 = UnionFs::UfsEnumContext::GetCurrentEntryFileName(v20, &v43);
            if ( CurrentEntryFileName != 0 )
            {
              if ( v23 == 0 )
                goto LABEL_34;
              String1.Length = CurrentEntryFileName;
              String1.MaximumLength = CurrentEntryFileName;
              *(_DWORD *)(&String1.MaximumLength + 1) = 0;
              String1.Buffer = v42;
              String2.Length = v23;
              String2.MaximumLength = v23;
              *(_DWORD *)(&String2.MaximumLength + 1) = 0;
              String2.Buffer = v43;
              v24 = RtlCompareUnicodeString(&String1, &String2, 1u);
              if ( v24 <= 0 )
              {
                if ( v24 == 0
                  && UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(*v18) == 0
                  && UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(*v18) == 0 )
                {
                  MicrosoftTelemetryAssertTriggeredMsgKM("Don't expect exhausted sub-context on equality.");
                }
              }
              else
              {
LABEL_34:
                v17 = *v18;
                v45 = *v18;
              }
            }
          }
          else
          {
            v17 = *v18;
            v45 = *v18;
          }
        }
        ++v18;
      }
      v5 = a3;
      if ( v17 == nullptr )
        goto LABEL_58;
      v42 = nullptr;
      v25 = UnionFs::UfsEnumContext::GetCurrentEntryFileName(v17, &v42);
      v26 = v25;
      LODWORD(v43) = v25;
      v39 = false;
      v4 = (UnionFs::StackEventTracer *)a4;
      v11 = UnionFs::UfsEnumContext::SkipTombstoneInEnumeration(
              v17,
              this + 3,
              this + 4,
              (*(_DWORD *)(*((_QWORD *)this + 12) + 80LL) & 0x20000) != 0,
              &v39,
              a4);
      if ( v11 < 0 )
      {
        v12 = "PUSH: SkipTombstoneInEnumeration";
        v13 = 0x30E00040A06LL;
        goto LABEL_12;
      }
      if ( !v39 )
        break;
      v27 = (gsl::details *)(v26 >> 1);
      *(_QWORD *)&v55 = v26 >> 1;
      *((_QWORD *)&v55 + 1) = v42;
      if ( v42 == nullptr && v27 != nullptr )
        goto LABEL_80;
      *(_OWORD *)((char *)a3 + 24) = v55;
      v15 = v40;
    }
    v27 = (gsl::details *)(*(_QWORD *)a3 - v40);
    v28 = *((_QWORD *)a3 + 1) + v40;
    *(_QWORD *)&v56 = v27;
    if ( v27 == (gsl::details *)-1LL )
      goto LABEL_80;
    *((_QWORD *)&v56 + 1) = v28;
    if ( v28 == 0 && v27 != nullptr )
      goto LABEL_80;
    *(__int128 *)v50 = v56;
    v51 = nullptr;
    v52 = 0;
    v46 = 0;
    v47 = 0;
    CurrentEnumEntry = UnionFs::UfsEnumContext::GetCurrentEnumEntry((__int64)v17, (__int64)&v46);
    v31 = (gsl::details *)(unsigned int)(v46 + HIDWORD(v46));
    v27 = v31;
    *(_QWORD *)v57 = v31;
    v58 = CurrentEnumEntry;
    if ( CurrentEnumEntry != nullptr )
    {
      v32 = v38;
      LOBYTE(v30) = v38;
      v11 = UnionFs::Utils::MungeDirectoryEntry(
              (UnionFs::Utils *)*((unsigned int *)v17 + 12),
              a2,
              v30,
              *((_BYTE *)v17 + 53),
              (bool)v57,
              (const struct gsl::span<enum gsl::byte, -1> *)v50,
              (struct UnionFs::Utils::MungeDirectoryOutput *)a4,
              v37);
      if ( v11 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v11,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x1D9000301E6LL,
          (unsigned __int64)"UnionFs::UfsEnumContext::TranslateCurrentEnumEntry",
          "PUSH: Munging directory entry",
          v36);
        goto LABEL_52;
      }
    }
    else
    {
      if ( (_DWORD)v31 != 0 )
        goto LABEL_80;
      v32 = v38;
    }
    v11 = 0;
LABEL_52:
    if ( v11 == -2147483643 )
    {
      if ( v32 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, v31);
      if ( v52 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, v31);
      v16 = v52;
      *((_DWORD *)a3 + 10) = -2147483643;
LABEL_58:
      *((_DWORD *)v5 + 4) = v16 + v41;
      return 0;
    }
    if ( v11 < 0 )
      break;
    if ( v52 == 0 )
      goto LABEL_58;
    if ( v16 != 0 )
    {
      if ( v32 != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, v31);
      v41 += (v16 + 7) & 0xFFFFFFF8;
    }
    v33 = v44;
    if ( v44 != nullptr )
    {
      if ( v32 != 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, v31);
        v33 = v44;
      }
      if ( *v33 != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, v31);
      *v44 = (v16 + 7) & 0xFFFFFFF8;
    }
    v38 = 0;
    v16 = v52;
    v44 = v51;
    v15 = ((v52 + 7) & 0xFFFFFFF8) + v40;
    v40 = v15;
    if ( UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(v17) == 0
      && UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(v17) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v35, v34);
    }
    v27 = (gsl::details *)((unsigned __int64)(unsigned int)v43 >> 1);
    *(_QWORD *)&v59 = v27;
    *((_QWORD *)&v59 + 1) = v42;
    if ( v42 == nullptr && v27 != nullptr )
    {
LABEL_80:
      gsl::details::terminate(v27);
      JUMPOUT(0x1400193BCLL);
    }
    *(_OWORD *)((char *)a3 + 24) = v59;
    if ( (*((_BYTE *)v17 + 52) & 2) != 0 )
      goto LABEL_58;
  }
  v12 = "PUSH: TranslateNextEnumEntry";
  v13 = 0x1D700040A28LL;
LABEL_12:
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v11,
    v4,
    (UnionFs::StackEventTracer *)v13,
    (unsigned __int64)"UnionFs::UfsStreamHandleCtx::MergeEnumerationResults",
    v12,
    v36);
  return (unsigned int)v11;
}

// ==================== 0x1400193c4: UnionFs::UfsStreamHandleCtx::PrepareEnumerationContexts(ulong,_FILE_INFORMATION_CLASS,uchar,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsStreamHandleCtx::PrepareEnumerationContexts(
        UnionFs::UfsStreamHandleCtx *this,
        __int64 a2,
        _FILE_INFORMATION_CLASS a3,
        char a4,
        UnionFs::StackEventTracer *a5)
{
  UnionFs::UfsEnumContext **v5; // rbx
  UnionFs::UfsEnumContext **v7; // r14
  unsigned int v9; // ebp
  const struct _FLT_INSTANCE ***v11; // rbx
  const _FILE_OBJECT *v12; // rbp
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  const struct _FLT_INSTANCE *v14; // rdx
  int v15; // ebp
  char *v16; // rax
  __int64 v17; // r8
  UnionFs::StackEventTracer *v18; // rdx
  const struct _FLT_INSTANCE ***v20; // r15
  UnionFs::UfsEnumContext *v21; // rax
  bool v22; // bp
  char *v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+78h] [rbp+10h]

  v24 = a2;
  v5 = *((UnionFs::UfsEnumContext ***)this + 20);
  v7 = *((UnionFs::UfsEnumContext ***)this + 21);
  v9 = a2;
  if ( v5 != v7 )
  {
    while ( 1 )
    {
      if ( v5 == v7 )
        return 0;
      v21 = *v5;
      v22 = false;
      if ( *((_QWORD *)*v5 + 3) != 0 && *((_DWORD *)v21 + 8) != 0 )
      {
        if ( *((_DWORD *)v21 + 11) != 0 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Previous enumeration should not have failed.");
        if ( *((_BYTE *)*v5 + 53) != 0 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Scratch sub-context should not have cached entries.");
        if ( (a4 & 1) == 0 )
        {
          if ( a3 == *((_DWORD *)*v5 + 12) )
            goto LABEL_29;
          v22 = true;
        }
      }
      v15 = UnionFs::UfsEnumContext::ResetBuffer(*v5, v24, a3, a4, *((_DWORD *)this + 47), a5, v22);
      if ( v15 < 0 )
      {
        v16 = "PUSH: Resetting sub-context";
        v17 = 0x1D200040903LL;
        v18 = a5;
        goto LABEL_11;
      }
LABEL_29:
      ++v5;
    }
  }
  if ( *((_QWORD *)this + 17) == *((_QWORD *)this + 18) )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v11 = *((const struct _FLT_INSTANCE ****)this + 17);
  if ( *((_WORD *)(*v11)[3] + 12) == 1 )
  {
    v12 = *((const _FILE_OBJECT **)this + 12);
    ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(this);
    if ( ScratchLayer != nullptr )
      v14 = **((const struct _FLT_INSTANCE ***)ScratchLayer + 1);
    else
      v14 = nullptr;
    v15 = UnionFs::UfsStreamHandleCtx::AddSubContext(this, v14, v12, v24, a3, a4, a5, true);
    if ( v15 < 0 )
    {
      v16 = "PUSH: Adding scratch subcontext";
      v17 = 0x1CA000408B6LL;
LABEL_10:
      v18 = a5;
LABEL_11:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v15,
        v18,
        (UnionFs::StackEventTracer *)v17,
        (unsigned __int64)"UnionFs::UfsStreamHandleCtx::PrepareEnumerationContexts",
        v16,
        v23);
      return (unsigned int)v15;
    }
    v9 = v24;
    ++v11;
  }
  v20 = *((const struct _FLT_INSTANCE ****)this + 18);
  while ( v11 != v20 )
  {
    v15 = UnionFs::UfsStreamHandleCtx::AddSubContext(
            this,
            **v11,
            (const _FILE_OBJECT *)(*v11)[2],
            v9,
            a3,
            a4,
            a5,
            false);
    if ( v15 < 0 )
    {
      v16 = "PUSH: Adding layer subcontext";
      v17 = 0x1CB000408C6LL;
      goto LABEL_10;
    }
    v9 = v24;
    ++v11;
  }
  return 0;
}

// ==================== 0x140019d08: UnionFs::UfsStreamHandleCtx::ResetEnumerationContexts(bool) ====================
void __fastcall UnionFs::UfsStreamHandleCtx::ResetEnumerationContexts(UnionFs::UfsStreamHandleCtx *this, char a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // rsi
  __int64 v5; // rdi
  unsigned int v6; // edx
  void *v7; // rcx

  v2 = *((__int64 **)this + 20);
  v4 = *((__int64 **)this + 21);
  while ( v2 != v4 )
  {
    v5 = *v2;
    if ( *(_BYTE *)(*v2 + 53) != 0 || (v6 = *(_DWORD *)(v5 + 32), *(_DWORD *)(v5 + 40) >= v6) )
    {
      *(_DWORD *)(v5 + 32) = 0;
    }
    else if ( v6 != 0 )
    {
      goto LABEL_12;
    }
    *(_DWORD *)(v5 + 40) = 0;
    if ( a2 == 0 )
    {
      v7 = *(void **)(v5 + 24);
      *(_QWORD *)(v5 + 24) = 0;
      if ( v7 != nullptr )
        ExFreePoolWithTag(v7, 0);
      *(_DWORD *)(v5 + 36) = 0;
    }
LABEL_12:
    *(_DWORD *)(v5 + 44) = 0;
    ++v2;
    *(_BYTE *)(v5 + 52) = 0;
  }
}

// ==================== 0x140019da0: UnionFs::UfsStreamHandleCtx::SetBackingLayer(UnionFs::UfsLayerCtx &) ====================
void __fastcall UnionFs::UfsStreamHandleCtx::SetBackingLayer(
        UnionFs::UfsStreamHandleCtx *this,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rcx

  _InterlockedIncrement(*a2 + 2);
  v3 = *a2;
  if ( *a2 != nullptr )
    _InterlockedIncrement(v3 + 3);
  *((_QWORD *)this + 4) = a2;
  v4 = *((volatile signed __int32 **)this + 5);
  *((_QWORD *)this + 5) = v3;
  if ( v4 != nullptr && (*((_DWORD *)v4 + 3) == 1 || _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v3);
}

// ==================== 0x140019e60: UnionFs::UfsStreamHandleCtx::TryGetBackingLayer(void) ====================
UnionFs::UfsLayerCtx *__fastcall UnionFs::UfsStreamHandleCtx::TryGetBackingLayer(UnionFs::UfsStreamHandleCtx *this)
{
  __int64 v1; // r9
  utl::_RefCountBase *v2; // rbx
  signed __int32 v3; // r8d
  signed __int32 v4; // eax
  UnionFs::UfsLayerCtx *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx

  v1 = *((_QWORD *)this + 5);
  v2 = nullptr;
  if ( v1 == 0 )
    goto LABEL_5;
  v3 = *(_DWORD *)(v1 + 8);
  if ( v3 == 0 )
    goto LABEL_5;
  while ( 1 )
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v3 + 1, v3);
    if ( v3 == v4 )
      break;
    v3 = v4;
    if ( v4 == 0 )
      goto LABEL_5;
  }
  v6 = *((UnionFs::UfsLayerCtx **)this + 4);
  v2 = *((utl::_RefCountBase **)this + 5);
  if ( v6 != nullptr )
  {
    if ( *(_QWORD *)this != 0 && UnionFs::UfsFsContext2::TryGetBackingLayer(*(UnionFs::UfsFsContext2 **)this) != v6 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7);
    if ( v2 != nullptr )
      utl::_RefCountBase::_DecStrong(v2);
    return v6;
  }
  else
  {
LABEL_5:
    if ( v2 != nullptr )
      utl::_RefCountBase::_DecStrong(v2);
    return nullptr;
  }
}

// ==================== 0x140019ef4: UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(void) ====================
const UnionFs::UfsLayerCtx *__fastcall UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(
        UnionFs::UfsStreamHandleCtx *this)
{
  __int64 v1; // r9
  utl::_RefCountBase *v2; // rdx
  signed __int32 v3; // r8d
  signed __int32 v4; // eax
  __int64 v6; // rbx

  v1 = *((_QWORD *)this + 3);
  v2 = nullptr;
  if ( v1 == 0 )
    goto LABEL_5;
  v3 = *(_DWORD *)(v1 + 8);
  if ( v3 == 0 )
    goto LABEL_5;
  while ( 1 )
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v3 + 1, v3);
    if ( v3 == v4 )
      break;
    v3 = v4;
    if ( v4 == 0 )
      goto LABEL_5;
  }
  v6 = *((_QWORD *)this + 2);
  v2 = *((utl::_RefCountBase **)this + 3);
  if ( v6 != 0 )
  {
    if ( v2 != nullptr )
      utl::_RefCountBase::_DecStrong(*((utl::_RefCountBase **)this + 3));
    return (const UnionFs::UfsLayerCtx *)v6;
  }
  else
  {
LABEL_5:
    if ( v2 != nullptr )
      utl::_RefCountBase::_DecStrong(v2);
    return nullptr;
  }
}

// ==================== 0x140019f68: UnionFs::UfsStreamHandleCtx::TryLockOwningUnion(void) ====================
_QWORD *__fastcall UnionFs::UfsStreamHandleCtx::TryLockOwningUnion(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  utl::_RefCountBase *v3; // rbx
  signed __int32 v6; // edx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  utl::_RefCountBase *v11; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 24);
  v3 = nullptr;
  if ( v2 != 0 )
  {
    v6 = *(_DWORD *)(v2 + 8);
    if ( v6 != 0 )
    {
      while ( 1 )
      {
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v6 + 1, v6);
        if ( v6 == v7 )
          break;
        v6 = v7;
        if ( v7 == 0 )
          goto LABEL_12;
      }
      v8 = *(_QWORD *)(a1 + 16);
      v3 = *(utl::_RefCountBase **)(a1 + 24);
      if ( v8 != 0 )
      {
        UnionFs::UfsLayerCtx::TryGetOwningUnion(v8, &v10);
        if ( v10 != 0 && *(_BYTE *)(v10 + 120) != 0 )
        {
          *a2 = v10;
          a2[1] = v11;
          goto LABEL_13;
        }
        if ( v11 != nullptr )
          utl::_RefCountBase::_DecStrong(v11);
      }
    }
  }
LABEL_12:
  *a2 = 0;
  a2[1] = 0;
LABEL_13:
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  return a2;
}


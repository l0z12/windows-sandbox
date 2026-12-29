// Binary: UnionFS.sys
// Group:  UnionFs/UfsUnionCtx.c
// Functions: 19

// ==================== 0x14003f56c: UnionFs::UfsUnionCtx::~UfsUnionCtx(void) ====================
void __fastcall UnionFs::UfsUnionCtx::~UfsUnionCtx(
        UnionFs::UfsUnionCtx *this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  int v5; // eax
  int v6; // edi
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  char *v9; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v10; // rcx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rcx
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  char *v14; // [rsp+58h] [rbp-A8h] BYREF
  const _GUID *v15; // [rsp+60h] [rbp-A0h] BYREF
  const char *v16; // [rsp+68h] [rbp-98h] BYREF
  const char *v17; // [rsp+70h] [rbp-90h] BYREF
  _GUID v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-10h]
  __int64 v20; // [rsp+F8h] [rbp-8h]
  __int64 v21; // [rsp+100h] [rbp+0h]
  char v22; // [rsp+108h] [rbp+8h]
  __int128 v23; // [rsp+10Ch] [rbp+Ch]
  __int128 v24; // [rsp+11Ch] [rbp+1Ch]
  __int16 v25; // [rsp+12Ch] [rbp+2Ch]
  char v26; // [rsp+140h] [rbp+40h]
  __int128 v27; // [rsp+148h] [rbp+48h]
  __int64 v28; // [rsp+158h] [rbp+58h]
  __int128 v29; // [rsp+160h] [rbp+60h]
  __m128i v30; // [rsp+170h] [rbp+70h]
  __m128i v31; // [rsp+180h] [rbp+80h]
  char v32; // [rsp+1B4h] [rbp+B4h]
  char v33; // [rsp+1C8h] [rbp+C8h]

  v18.Data1 = 0;
  v19 = 0;
  v20 = 0x2CD001706A7LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v25 = 0;
  v24 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v32 = 0;
  v30 = 0;
  v33 = 0;
  v31 = 0;
  if ( (unsigned int)dword_140066168 > 4
    && (qword_140066178 & 0x100) != 0
    && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
  {
    v13 = 1707;
    v14 = (char *)this + 8;
    v16 = "UnionFs::UfsUnionCtx::~UfsUnionCtx";
    v15 = &stru_14005DD70;
    v17 = "Destroying union context";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      this,
      &unk_1400627C6,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByRef<16> *)&v14);
  }
  v5 = UnionFs::UfsUnionCtx::RemoveScratchFromMappingTable(this, (UnionFs::StackEventTracer *)&v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = UnionFs::UfsUnionCtx::ClearPathCacheForUnion(this, (UnionFs::StackEventTracer *)&v18);
    v7 = (unsigned int)v6;
    if ( v6 >= 0 )
      goto LABEL_10;
    v8 = 0x29B00170915LL;
    v9 = "PUSH: ClearPathCacheForUnion";
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 0x26200170913LL;
    v9 = "PUSH: RemoveUnionFromScratchMapping";
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)v7,
    (const struct _tlgProvider_t **)&v18,
    (UnionFs::StackEventTracer *)v8,
    (__int64)"UnionFs::UfsUnionCtx::DeleteScratchMappingAndCache",
    v9);
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v6,
    (const struct _tlgProvider_t **)&v18,
    (UnionFs::StackEventTracer *)0x2C8001706B1LL,
    (__int64)"UnionFs::UfsUnionCtx::~UfsUnionCtx",
    "PUSH: DeleteScratchMappingAndCache");
LABEL_10:
  UnionFs::StackEventTracer::~StackEventTracer(&v18);
  v10 = *((struct _EX_RUNDOWN_REF_CACHE_AWARE **)this + 27);
  if ( v10 != nullptr )
    ExFreeCacheAwareRundownProtection(v10);
  utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((UnionFs::UfsUnionCtx *)((char *)this + 128));
  utl::_Tree<UnionFs::UfsFileID,utl::pair<UnionFs::UfsFileID const,wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>,utl::less<UnionFs::UfsFileID>,utl::allocator<utl::pair<UnionFs::UfsFileID const,wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>,0>::~_Tree<UnionFs::UfsFileID,utl::pair<UnionFs::UfsFileID const,wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>,utl::less<UnionFs::UfsFileID>,utl::allocator<utl::pair<UnionFs::UfsFileID const,wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>,0>((UnionFs::UfsUnionCtx *)((char *)this + 80));
  utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((UnionFs::UfsUnionCtx *)((char *)this + 48));
  v11 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v11 != 0 )
    PsDereferenceSiloContext(v11);
  v12 = *(volatile signed __int32 **)this;
  if ( *(_QWORD *)this != 0 )
  {
    if ( *((_DWORD *)v12 + 3) == 1 || _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    *(_QWORD *)this = 0;
  }
}

// ==================== 0x14003fd8c: UnionFs::UfsUnionCtx::AddRootNodeToPathCache(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::AddRootNodeToPathCache(
        UnionFs::UfsUnionCtx *this,
        UnionFs::StackEventTracer *a2)
{
  int inited; // edi
  bool v6; // zf
  UnionFs::UfsPathCache *v7; // rcx
  utl::_RefCountBase *v8[2]; // [rsp+40h] [rbp-40h] BYREF
  UnionFs::UfsUnionCtx *v9; // [rsp+50h] [rbp-30h] BYREF
  utl::_RefCountBase *v10; // [rsp+58h] [rbp-28h]
  _DWORD v11[2]; // [rsp+60h] [rbp-20h] BYREF
  PERESOURCE Resource; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]

  *(__m128i *)v8 = 0;
  inited = UnionFs::UfsPathCachePayload::AllocAndInitSharedEmpty(
             (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)v8,
             a2,
             true);
  if ( inited < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inited,
      (const struct _tlgProvider_t **)a2,
      (UnionFs::StackEventTracer *)0x47E001707F4LL,
      (__int64)"UnionFs::UfsUnionCtx::AddRootNodeToPathCache",
      "PUSH: Allocating cache root node");
LABEL_3:
    if ( v8[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v8[1]);
    return (unsigned int)inited;
  }
  v11[0] = 0;
  Resource = nullptr;
  v13 = 0;
  v11[1] = 0;
  v14 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)this + 8LL));
  v6 = *((_DWORD *)this + 7) == 2;
  v10 = *(utl::_RefCountBase **)this;
  v9 = this;
  if ( v6 )
    v7 = *(UnionFs::UfsPathCache **)(*((_QWORD *)this + 4) + 16LL);
  else
    v7 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  inited = UnionFs::UfsPathCache::InsertEntry(
             v7,
             **(const struct _FLT_INSTANCE ***)(**((_QWORD **)this + 6) + 8LL),
             *(const UnionFs::CONTAINER_ROOT_ID **)(**((_QWORD **)this + 6) + 16LL),
             (UnionFs::InsertEntryFlags)4,
             (struct UnionFs::InsertEntryResults *)v11,
             (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)v8,
             a2,
             (const struct utl::shared_ptr<UnionFs::UfsUnionCtx> *)&v9);
  if ( inited < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inited,
      (const struct _tlgProvider_t **)a2,
      (UnionFs::StackEventTracer *)0x47F00170801LL,
      (__int64)"UnionFs::UfsUnionCtx::AddRootNodeToPathCache",
      "PUSH: Inserting path cache root node");
    if ( v10 != nullptr )
      utl::_RefCountBase::_DecStrong(v10);
    if ( Resource != nullptr )
    {
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegion();
    }
    goto LABEL_3;
  }
  *((_DWORD *)this + 6) |= 4u;
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  if ( Resource != nullptr )
  {
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
  }
  if ( v8[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v8[1]);
  return 0;
}

// ==================== 0x14003ff48: UnionFs::UfsUnionCtx::AddScratchAndLayers(UFS_MSG_CREATE_CONFIG_UNION const &,ulong,UnionFs::StackEventTracer &,_GUID const *) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::AddScratchAndLayers(
        UnionFs::UfsUnionCtx *this,
        const struct UFS_MSG_CREATE_CONFIG_UNION *a2,
        unsigned int a3,
        const struct _tlgProvider_t **a4,
        const _GUID *a5)
{
  UnionFs::UfsUnionCtx *v7; // r13
  unsigned int LayerListFromConfig; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  USHORT **v12; // rcx
  USHORT **v13; // r14
  USHORT **v14; // rsi
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  UnionFs::StackEventTracer *v18; // r9
  void *v19; // rbx
  __m128i **v20; // r12
  USHORT *v21; // r14
  int InstanceFromVolumeName; // edi
  int v23; // r8d
  volatile signed __int32 *v24; // r12
  void *v25; // rdi
  int inited; // r14d
  __m128i *v27; // r13
  __m128i *v28; // rax
  volatile signed __int32 *v29; // rcx
  utl::_RefCountBase *v30; // r14
  NTSTATUS IsIoRedirectionAllowed; // eax
  char *v32; // rcx
  __int64 v33; // r8
  int v34; // eax
  utl::_RefCountBase **v35; // r13
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rdx
  utl::_RefCountBase *v38; // rcx
  unsigned __int64 v39; // rax
  _QWORD *i; // rdi
  __int64 v41; // rcx
  int v42; // esi
  unsigned __int64 v43; // rcx
  unsigned __int64 j; // rax
  __int64 v45; // rdx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rax
  __m128i v48; // rdi
  __int64 v49; // r14
  UnionFs::StackEventTracer *v50; // [rsp+28h] [rbp-B1h]
  char RedirectionAllowed; // [rsp+38h] [rbp-A1h]
  unsigned __int8 RedirectionAllowed_1; // [rsp+39h] [rbp-A0h] BYREF
  char RedirectionAllowed_2; // [rsp+3Ah] [rbp-9Fh]
  int RedirectionAllowed_4; // [rsp+3Ch] [rbp-9Dh]
  __m128i RedirectionAllowed_8; // [rsp+40h] [rbp-99h] BYREF
  __int64 v56; // [rsp+50h] [rbp-89h]
  USHORT *v57; // [rsp+58h] [rbp-81h]
  _UNICODE_STRING FltObject; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int64 v59; // [rsp+70h] [rbp-69h]
  utl::_RefCountBase *v60[2]; // [rsp+78h] [rbp-61h] BYREF
  PVOID P[2]; // [rsp+88h] [rbp-51h] BYREF
  __int64 v62; // [rsp+98h] [rbp-41h]
  utl::_RefCountBase *v63[2]; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v64[2]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD *v65; // [rsp+C0h] [rbp-19h]
  __int64 v66; // [rsp+C8h] [rbp-11h]
  UNICODE_STRING VolumeName; // [rsp+D0h] [rbp-9h] BYREF
  _QWORD v68[5]; // [rsp+E0h] [rbp+7h] BYREF

  v7 = this;
  if ( *((_QWORD *)this + 6) != *((_QWORD *)this + 7) )
  {
    LayerListFromConfig = 0xC0ED0005;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0005LL,
      a4,
      (UnionFs::StackEventTracer *)0x3500170740LL,
      (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
      "ORIGIN: Layers already exist");
    return LayerListFromConfig;
  }
  v62 = -1;
  *(__int128 *)P = _xmm_ffffffffffffffffffffffffffffffff;
  LayerListFromConfig = UnionFs::Utils::GetLayerListFromConfig(
                          a2,
                          (const struct UFS_MSG_CREATE_CONFIG_UNION *)a3,
                          (unsigned int)P,
                          (utl::vector<UnionFs::CONTAINER_ROOT_ID *, class utl::allocator<UnionFs::CONTAINER_ROOT_ID *>> *)a4,
                          v50);
  if ( (LayerListFromConfig & 0x80000000) != 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)LayerListFromConfig,
      a4,
      (UnionFs::StackEventTracer *)0x3600170747LL,
      (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
      "PUSH: Getting layer list");
    v12 = (USHORT **)P[0];
    if ( (unsigned __int64)P[0] - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      return LayerListFromConfig;
LABEL_6:
    ExFreePoolWithTag(v12, 0);
    return LayerListFromConfig;
  }
  v13 = (USHORT **)P[1];
  v14 = (USHORT **)P[0];
  v15 = ((char *)P[1] - (char *)P[0]) >> 3;
  if ( *((_DWORD *)a2 + 2) != v15 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v11, v10);
  if ( (unsigned int)Feature_Servicing_MSRC117472__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( v15 < 2 || v15 > 0x3FF )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v17, v16);
  }
  else if ( v15 > 0x3FF )
  {
    LayerListFromConfig = 0xC0ED0009;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0009LL,
      a4,
      (UnionFs::StackEventTracer *)0x43C00170758LL,
      (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
      "ORIGIN: Too many layers");
    if ( (unsigned __int64)v14 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      return LayerListFromConfig;
    v12 = v14;
    goto LABEL_6;
  }
  v59 = -1;
  v19 = nullptr;
  v56 = -1;
  v64[0] = v64;
  RedirectionAllowed_8 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v66 = 0;
  RedirectionAllowed_4 = 0;
  RedirectionAllowed_2 = 0;
  v20 = *((__m128i ***)&_xmm_ffffffffffffffffffffffffffffffff + 1);
  v64[1] = v64;
  v65 = v64;
  RedirectionAllowed = 1;
  while ( v14 != v13 )
  {
    v21 = *v14;
    *(_QWORD *)&FltObject.Length = 0;
    v57 = v21;
    VolumeName = 0;
    VolumeName.Length = v21[1];
    VolumeName.MaximumLength = VolumeName.Length;
    VolumeName.Buffer = v21 + 3;
    InstanceFromVolumeName = UnionFs::Utils::GetInstanceFromVolumeName(
                               &VolumeName,
                               &FltObject,
                               (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _FLT_INSTANCE *, void (*)(void *), &void FltObjectDereference(void *), struct wistd::integral_constant<unsigned __int64, 0>, struct _FLT_INSTANCE *, struct _FLT_INSTANCE *, 0, std::nullptr_t>>> *)a4,
                               v18);
    if ( InstanceFromVolumeName < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)InstanceFromVolumeName,
        a4,
        (UnionFs::StackEventTracer *)0x3900170771LL,
        (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
        "PUSH: Getting layer instance");
      if ( *(_QWORD *)&FltObject.Length != 0 )
        FltObjectDereference(*(PVOID *)&FltObject.Length);
      if ( v19 != nullptr )
        FltObjectDereference(v19);
      utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::~_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, struct utl::less<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, 0> *)v64);
      utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&RedirectionAllowed_8);
      if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        ExFreePoolWithTag(P[0], 0);
      return (unsigned int)InstanceFromVolumeName;
    }
    v23 = RedirectionAllowed_4;
    *(__m128i *)v60 = 0;
    if ( RedirectionAllowed != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v7 + 8LL));
      v24 = *(volatile signed __int32 **)v7;
      v25 = *(void **)&FltObject.Length;
      v60[1] = nullptr;
      *(__m128i *)v63 = 0;
      inited = UnionFs::UfsLayerCtx::AllocAndInitShared(
                 *(PFLT_INSTANCE *)&FltObject.Length,
                 (const UnionFs::CONTAINER_ROOT_ID *)v21,
                 v23,
                 (struct utl::shared_ptr<UnionFs::UfsLayerCtx> *)v63,
                 (UnionFs::StackEventTracer *)a4);
      if ( inited < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          a4,
          (UnionFs::StackEventTracer *)0x2310007002ALL,
          (__int64)"UnionFs::UfsLayerCtx::AllocAndInitShared",
          "PUSH: Allocating scratch layer");
        if ( v63[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v63[1]);
        if ( v24 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v24);
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          a4,
          (UnionFs::StackEventTracer *)0x3A00170781LL,
          (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
          "PUSH: Creating layer context");
LABEL_69:
        if ( v25 != nullptr )
          FltObjectDereference(v25);
        if ( v19 != nullptr )
          FltObjectDereference(v19);
        utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::~_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, struct utl::less<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, 0> *)v64);
        utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&RedirectionAllowed_8);
        if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          ExFreePoolWithTag(P[0], 0);
        return (unsigned int)inited;
      }
      v27 = (__m128i *)v63[0];
      *((_WORD *)v63[0] + 12) = 1;
      v28 = v27 + 2;
      if ( v24 != nullptr )
      {
        _InterlockedIncrement(v24 + 3);
        v25 = *(void **)&FltObject.Length;
        v27 = (__m128i *)v63[0];
      }
      v28->m128i_i64[0] = (__int64)this;
      v29 = (volatile signed __int32 *)v28->m128i_i64[1];
      v28->m128i_i64[1] = (__int64)v24;
      if ( v29 != nullptr )
      {
        if ( *((_DWORD *)v29 + 3) == 1 || _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v29 + 8LL))(v29, 0);
        v27 = (__m128i *)v63[0];
        v25 = *(void **)&FltObject.Length;
      }
      if ( a5 != nullptr )
        v27[3] = *(__m128i *)a5;
      v30 = v63[1];
      v60[1] = v63[1];
      v60[0] = (utl::_RefCountBase *)v27;
      v63[0] = nullptr;
      v63[1] = nullptr;
      if ( v24 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v24);
      v20 = (__m128i **)RedirectionAllowed_8.m128i_i64[1];
      v59 = v56;
      RedirectionAllowed = 0;
    }
    else
    {
      v25 = *(void **)&FltObject.Length;
      inited = UnionFs::UfsLayerCtx::AllocAndInitShared(
                 *(PFLT_INSTANCE *)&FltObject.Length,
                 (const UnionFs::CONTAINER_ROOT_ID *)v21,
                 RedirectionAllowed_4,
                 (struct utl::shared_ptr<UnionFs::UfsLayerCtx> *)v60,
                 (UnionFs::StackEventTracer *)a4);
      if ( inited < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          a4,
          (UnionFs::StackEventTracer *)0x1F00017078ELL,
          (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
          "PUSH: Creating layer context");
        if ( v60[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v60[1]);
        goto LABEL_69;
      }
      v30 = v60[1];
      v27 = (__m128i *)v60[0];
    }
    ++RedirectionAllowed_4;
    if ( v27[1].m128i_i16[4] == 1 )
    {
      FltObjectReference(v25);
      if ( v19 != nullptr )
        FltObjectDereference(v19);
      v19 = v25;
      if ( v57[2] - v57[1] == 2 )
        RedirectionAllowed_2 = 1;
    }
    else if ( v19 == v25 )
    {
      if ( RedirectionAllowed_2 != 0 )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC0ED0006LL,
          a4,
          (UnionFs::StackEventTracer *)0x1C3001707C3LL,
          (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
          "ORIGIN: Layer nested beneath scratch");
        if ( v30 != nullptr )
          utl::_RefCountBase::_DecStrong(v30);
        if ( v25 != nullptr )
          FltObjectDereference(v25);
        if ( v19 != nullptr )
          FltObjectDereference(v19);
        utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::~_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, struct utl::less<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, 0> *)v64);
        utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&RedirectionAllowed_8);
        if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          ExFreePoolWithTag(P[0], 0);
        return 3236757510LL;
      }
    }
    else
    {
      RedirectionAllowed_1 = 0;
      IsIoRedirectionAllowed = FltIsIoRedirectionAllowed((PFLT_INSTANCE)v19, (PFLT_INSTANCE)v25, &RedirectionAllowed_1);
      LODWORD(v57) = IsIoRedirectionAllowed;
      if ( IsIoRedirectionAllowed < 0 )
      {
        v32 = "API: FltIsIoRedirectionAllowed";
        v33 = 0x1EC001707B0LL;
LABEL_77:
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)IsIoRedirectionAllowed,
          a4,
          (UnionFs::StackEventTracer *)v33,
          (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
          v32);
LABEL_78:
        if ( v30 != nullptr )
          utl::_RefCountBase::_DecStrong(v30);
        if ( v25 != nullptr )
          FltObjectDereference(v25);
        if ( v19 != nullptr )
          FltObjectDereference(v19);
        utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::~_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, struct utl::less<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, 0> *)v64);
        utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&RedirectionAllowed_8);
        if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          ExFreePoolWithTag(P[0], 0);
        return (unsigned int)v57;
      }
      if ( RedirectionAllowed_1 == 0 )
      {
        IsIoRedirectionAllowed = FltAdjustDeviceStackSizeForIoRedirection(
                                   (PFLT_INSTANCE)v19,
                                   (PFLT_INSTANCE)v25,
                                   nullptr);
        LODWORD(v57) = IsIoRedirectionAllowed;
        if ( IsIoRedirectionAllowed < 0 )
        {
          v32 = "API: FltAdjustDeviceStackSizeForIoRedirection";
          v33 = 0x1ED001707B9LL;
          goto LABEL_77;
        }
      }
    }
    FltObject.Buffer = nullptr;
    v34 = UnionFs::UfsInstanceCtx::FltGet(
            (PFLT_INSTANCE)v25,
            false,
            (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&FltObject.Buffer,
            (UnionFs::StackEventTracer *)a4);
    LODWORD(v57) = v34;
    if ( v34 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v34,
        a4,
        (UnionFs::StackEventTracer *)0x3F001707CDLL,
        (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
        "PUSH: Getting instance ctx");
      if ( FltObject.Buffer != nullptr )
        FltReleaseContext(FltObject.Buffer);
      goto LABEL_78;
    }
    utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::insert((utl::_Tree<class UnionFs::UfsFileID, struct utl::pair<class UnionFs::UfsFileID const, class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>, struct utl::less<class UnionFs::UfsFileID>, class utl::allocator<struct utl::pair<class UnionFs::UfsFileID const, class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>>, 0> *)v64);
    if ( v68[2] == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a4,
        (UnionFs::StackEventTracer *)0x3C001707D4LL,
        (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
        "ORIGIN: Tracking instance");
      if ( FltObject.Buffer != nullptr )
        FltReleaseContext(FltObject.Buffer);
      if ( v30 != nullptr )
        utl::_RefCountBase::_DecStrong(v30);
      if ( v25 != nullptr )
        FltObjectDereference(v25);
      if ( v19 != nullptr )
        FltObjectDereference(v19);
      goto LABEL_104;
    }
    if ( v20 == (__m128i **)v59 )
    {
      v35 = v60;
      v36 = (__int64)(v59 - RedirectionAllowed_8.m128i_i64[0]) >> 4;
      v59 = (unsigned __int64)v60 - RedirectionAllowed_8.m128i_i64[0];
      v37 = 7 * (v36 >> 2) + 8;
      if ( v37 > 0x7FFFFFFFFFFFFFFLL )
        v37 = 0x7FFFFFFFFFFFFFFLL;
      if ( v36 >= v37
        || !utl::vector<utl::shared_ptr<UnionFs::UfsPathCachePayload>,utl::allocator<utl::shared_ptr<UnionFs::UfsPathCachePayload>>>::_SetCapacity(
              (utl::vector<class utl::shared_ptr<UnionFs::UfsPathCachePayload>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsPathCachePayload>>> *)&RedirectionAllowed_8,
              v37) )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          a4,
          (UnionFs::StackEventTracer *)0x3B001707DBLL,
          (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
          "ORIGIN: Storing layer context.");
        if ( FltObject.Buffer != nullptr )
          FltReleaseContext(FltObject.Buffer);
        if ( v30 != nullptr )
          utl::_RefCountBase::_DecStrong(v30);
        if ( v25 != nullptr )
          FltObjectDereference(v25);
        if ( v19 != nullptr )
          FltObjectDereference(v19);
LABEL_104:
        utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::~_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, struct utl::less<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, 0> *)v64);
        utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&RedirectionAllowed_8);
        if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          ExFreePoolWithTag(P[0], 0);
        return 3221225626LL;
      }
      v20 = (__m128i **)RedirectionAllowed_8.m128i_i64[1];
      if ( v59 < RedirectionAllowed_8.m128i_i64[1] - RedirectionAllowed_8.m128i_i64[0] )
        v35 = (utl::_RefCountBase **)(v59 + RedirectionAllowed_8.m128i_i64[0]);
      v38 = *v35;
      *(_QWORD *)(RedirectionAllowed_8.m128i_i64[1] + 8) = v35[1];
      v39 = v56;
      *v20 = (__m128i *)v38;
      v59 = v39;
      *v35 = nullptr;
      v35[1] = nullptr;
    }
    else
    {
      *v20 = v27;
      *(__m128i *)v60 = 0;
      v20[1] = (__m128i *)v30;
    }
    v20 += 2;
    RedirectionAllowed_8.m128i_i64[1] = (__int64)v20;
    if ( FltObject.Buffer != nullptr )
      FltReleaseContext(FltObject.Buffer);
    if ( v60[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v60[1]);
    if ( v25 != nullptr )
      FltObjectDereference(v25);
    v13 = (USHORT **)P[1];
    ++v14;
    v7 = this;
  }
  for ( i = v65; i != v64; i = (_QWORD *)v43 )
  {
    v41 = i[3];
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v7 + 8LL));
    v68[1] = *(_QWORD *)v7;
    v68[0] = v7;
    v42 = UnionFs::UfsInstanceCtx::RememberDependentUnion(v41, v68, a4);
    if ( v42 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v42,
        a4,
        (UnionFs::StackEventTracer *)0x40001707E4LL,
        (__int64)"UnionFs::UfsUnionCtx::AddScratchAndLayers",
        "PUSH: Recording dependence on instance");
      if ( v19 != nullptr )
        FltObjectDereference(v19);
      utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::~_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, struct utl::less<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, 0> *)v64);
      utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&RedirectionAllowed_8);
      if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        ExFreePoolWithTag(P[0], 0);
      return (unsigned int)v42;
    }
    v43 = i[2];
    if ( (_UNKNOWN *)v43 == &utl::_TreeSentinel )
    {
      v43 = *i & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_QWORD **)(v43 + 16) == i )
      {
        v45 = *(_QWORD *)v43;
        if ( *(_QWORD **)v43 != i )
        {
          v46 = *i & 0xFFFFFFFFFFFFFFFEuLL;
          v43 = v45 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( *(_QWORD *)((v45 & 0xFFFFFFFFFFFFFFFEuLL) + 16) == v46 && *(_QWORD *)v43 != v46 )
          {
            do
            {
              v47 = v43;
              v43 = *(_QWORD *)v43 & 0xFFFFFFFFFFFFFFFEuLL;
            }
            while ( *(_QWORD *)(v43 + 16) == v47 );
          }
        }
      }
    }
    else
    {
      if ( i == (_QWORD *)v43 )
        __int2c();
      for ( j = *(_QWORD *)(v43 + 8); (_UNKNOWN *)j != &utl::_TreeSentinel; j = *(_QWORD *)(j + 8) )
        v43 = j;
    }
  }
  v48 = RedirectionAllowed_8;
  v49 = v56;
  v56 = -1;
  RedirectionAllowed_8 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((UnionFs::UfsUnionCtx *)((char *)this + 48));
  *((__m128i *)this + 3) = v48;
  *((_QWORD *)this + 8) = v49;
  if ( v19 != nullptr )
    FltObjectDereference(v19);
  utl::_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>::~_Tree<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::less<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, struct utl::less<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>, 0> *)v64);
  utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&RedirectionAllowed_8);
  if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    ExFreePoolWithTag(P[0], 0);
  return 0;
}

// ==================== 0x140040a88: UnionFs::UfsUnionCtx::AddScratchToMappingTable(UnionFs::UfsScratchMappingTable &,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::AddScratchToMappingTable(
        UnionFs::UfsUnionCtx *this,
        UnionFs::UfsScratchMappingTable *a2,
        UnionFs::StackEventTracer *a3,
        char a4)
{
  char v4; // bp
  char v5; // r10
  __int64 v8; // rax
  int inserted; // edi

  v4 = *((_BYTE *)this + 120);
  v5 = 1;
  *((_BYTE *)this + 120) = 1;
  if ( a4 == 0 )
    v5 = *((_BYTE *)this + 24) & 1;
  v8 = *(_QWORD *)(*((_QWORD *)this + 6) + 8LL);
  if ( v8 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  inserted = UnionFs::UfsScratchMappingTable::InsertScratchRoot(
               a2,
               **(struct _FLT_INSTANCE ***)(**((_QWORD **)this + 6) + 8LL),
               *(UnionFs::CONTAINER_ROOT_ID **)(**((_QWORD **)this + 6) + 16LL),
               v5,
               a3);
  if ( inserted >= 0 )
  {
    *((_DWORD *)this + 6) |= 2u;
    return 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inserted,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x53001700D1LL,
      (__int64)"UnionFs::UfsUnionCtx::AddScratchToMappingTable",
      "PUSH: Inserting scratch into mapping table");
    if ( v4 == 0 )
      *((_BYTE *)this + 120) = 0;
    return (unsigned int)inserted;
  }
}

// ==================== 0x140041374: UnionFs::UfsUnionCtx::ClearPathCacheForUnion(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::ClearPathCacheForUnion(
        UnionFs::UfsUnionCtx *this,
        UnionFs::StackEventTracer *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v6; // rcx
  __int64 v7; // rcx
  const UnionFs::CONTAINER_ROOT_ID *v8; // r12
  struct _FLT_INSTANCE *v9; // rax
  const _UNICODE_STRING *v10; // rax
  UnionFs::UfsPathCache *v11; // rsi
  wistd::function<bool (long)> *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  int v15; // esi
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  char *v21; // [rsp+68h] [rbp-98h] BYREF
  const _GUID *v22; // [rsp+70h] [rbp-90h] BYREF
  const char *v23; // [rsp+78h] [rbp-88h] BYREF
  const char *v24; // [rsp+80h] [rbp-80h] BYREF
  const char *v25; // [rsp+88h] [rbp-78h] BYREF
  const char *v26; // [rsp+90h] [rbp-70h] BYREF
  const char *v27; // [rsp+98h] [rbp-68h] BYREF
  struct _FLT_INSTANCE *v28; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v30[120]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v31[8]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v32[13]; // [rsp+138h] [rbp+38h] BYREF
  wistd *v33; // [rsp+1A0h] [rbp+A0h]

  if ( (*((_DWORD *)this + 6) & 4) == 0 )
    return 0;
  v6 = *((const struct _tlgProvider_t **)this + 6);
  if ( v6 == *((const struct _tlgProvider_t **)this + 7) )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x100) != 0
      && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
    {
      v20 = 1552;
      v21 = (char *)this + 8;
      v22 = &stru_14005DD70;
      v24 = "Layer list empty";
      v23 = "UnionFs::UfsUnionCtx::ClearPathCacheForUnion";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v6,
        &unk_14006280D,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapperByRef<16> *)&v21);
    }
LABEL_29:
    *((_DWORD *)this + 6) &= ~4u;
    return 0;
  }
  v7 = *(_QWORD *)v6;
  v8 = *(const UnionFs::CONTAINER_ROOT_ID **)(v7 + 16);
  v9 = **(struct _FLT_INSTANCE ***)(v7 + 8);
  v29 = 0;
  v28 = v9;
  WORD1(v29) = *((_WORD *)v8 + 2);
  LOWORD(v29) = WORD1(v29);
  *((_QWORD *)&v29 + 1) = (char *)v8 + 6;
  if ( (unsigned int)dword_140066168 > 4
    && (qword_140066178 & 0x100) != 0
    && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
  {
    LODWORD(v21) = 1568;
    v25 = (const char *)&stru_14005DD70;
    v10 = (const _UNICODE_STRING *)&v29;
    v26 = "UnionFs::UfsUnionCtx::ClearPathCacheForUnion";
    if ( v8 == (const UnionFs::CONTAINER_ROOT_ID *)-6LL )
      v10 = &FsTlEmptyUnicodeString;
    v24 = (const char *)v10;
    v23 = *((const char **)this + 4);
    v20 = *((_DWORD *)this + 7);
    v22 = (const _GUID *)((char *)this + 8);
    v27 = "Clearing path cache";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>>(
      (const struct _tlgProvider_t *)&FsTlEmptyUnicodeString,
      &unk_140062767,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapSz<char> *)&v26,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapperByRef<16> *)&v22,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapperByVal<8> *)&v23,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v24);
  }
  if ( *((_DWORD *)this + 7) == 2 )
    v11 = *(UnionFs::UfsPathCache **)(*((_QWORD *)this + 4) + 16LL);
  else
    v11 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  if ( v11 == nullptr )
    goto LABEL_29;
  v32[1] = this;
  v32[0] = off_140053868;
  v33 = (wistd *)v32;
  v12 = wistd::function<bool (long)>::function<bool (long)>(
          (wistd::function<bool (long)> *)v30,
          (const wistd::function<bool (long)> *)v31);
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a2, v12);
  v13 = UnionFs::UfsPathCache::DeleteEntry(v11, v28, v8, a2, (UnionFs::PathTableOptions)2, this);
  v14 = *((_QWORD *)a2 + 15);
  v15 = v13;
  *((_QWORD *)a2 + 15) = 0;
  if ( v14 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  if ( v15 >= 0 )
  {
LABEL_27:
    if ( v33 != nullptr )
      (*(void (__fastcall **)(wistd *))(*(_QWORD *)v33 + 24LL))(v33);
    goto LABEL_29;
  }
  LODWORD(v21) = v15;
  if ( v33 == nullptr )
    wistd::__throw_bad_function_call(nullptr);
  if ( (*(unsigned __int8 (__fastcall **)(wistd *, char **))(*(_QWORD *)v33 + 32LL))(v33, &v21) != 0 )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x100) != 0
      && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
    {
      LODWORD(v21) = 1606;
      v28 = (UnionFs::UfsUnionCtx *)((char *)this + 8);
      v27 = (const char *)&stru_14005DD70;
      v25 = "No cache items";
      v26 = "UnionFs::UfsUnionCtx::ClearPathCacheForUnion";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v16,
        &unk_14006280D,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByRef<16> *)&v28);
    }
    *((_DWORD *)this + 6) &= ~4u;
    goto LABEL_27;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v15,
    (const struct _tlgProvider_t **)a2,
    (UnionFs::StackEventTracer *)0x2CF0017064DLL,
    (__int64)"UnionFs::UfsUnionCtx::ClearPathCacheForUnion",
    "PUSH: Deleting path cache items");
  if ( v33 != nullptr )
    (*(void (__fastcall **)(wistd *))(*(_QWORD *)v33 + 24LL))(v33);
  return (unsigned int)v15;
}

// ==================== 0x140041768: UnionFs::UfsUnionCtx::EnsureParentPathInScratch(_FLT_CALLBACK_DATA const &,_FLT_INSTANCE const &,_UNICODE_STRING const &,ushort,bool,_UNICODE_STRING const &,bool,UnionFs::UfsStreamHandleCtx const &,UnionFs::UfsLayerCtx const &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
        void *a1,
        UnionFs::Utils *a2,
        _UNICODE_STRING *a3,
        unsigned __int16 *a4,
        unsigned __int16 a5,
        char a6,
        UnionFs::Utils *a7,
        char a8,
        UnionFs::UfsStreamHandleCtx *a9,
        UnionFs::UfsLayerCtx *a10,
        UnionFs::StackEventTracer *a11,
        WCHAR *a12)
{
  UnionFs::UfsLayerCtx *v12; // r12
  UnionFs::StackEventTracer *v13; // rbx
  UnionFs::Utils *v15; // rsi
  int NormalizedScratchRootPath; // edi
  const unsigned __int16 *v17; // r8
  __int64 v18; // r8
  _UNICODE_STRING *v19; // rdx
  _UNICODE_STRING v20; // xmm0
  _UNICODE_STRING *v21; // rdx
  int v22; // ecx
  const unsigned __int16 *v23; // r8
  int v24; // eax
  __int64 Length; // rcx
  __int64 v26; // r10
  __int64 v27; // r8
  unsigned __int16 v28; // r13
  _UNICODE_STRING *v29; // rdx
  char *v30; // r14
  __int64 v31; // r12
  __int64 v32; // rdi
  __int16 v33; // cx
  _UNICODE_STRING *v34; // rdx
  _UNICODE_STRING *v35; // rdx
  __int16 v37; // di
  char *v38; // rsi
  unsigned __int64 v39; // r12
  unsigned __int64 v40; // rdx
  bool v41; // al
  unsigned __int16 v42; // ax
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v47; // r8
  PVOID v48; // rcx
  _UNICODE_STRING *v49; // rdx
  _UNICODE_STRING *v50; // r13
  int v51; // edi
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // eax
  int v55; // r12d
  _UNICODE_STRING *v56; // rdx
  UnionFs::UfsPathCache *v57; // rcx
  _UNICODE_STRING *v58; // [rsp+28h] [rbp-D8h]
  struct wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>> *v59; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v60; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v61; // [rsp+4Ah] [rbp-B6h]
  int v62; // [rsp+4Ch] [rbp-B4h]
  __int64 v63; // [rsp+50h] [rbp-B0h]
  _UNICODE_STRING v64; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING *v66; // [rsp+78h] [rbp-88h]
  _UNICODE_STRING *v67; // [rsp+80h] [rbp-80h] BYREF
  char v68; // [rsp+88h] [rbp-78h]
  _QWORD v69[2]; // [rsp+90h] [rbp-70h] BYREF
  int v70; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING v71; // [rsp+A8h] [rbp-58h] BYREF
  void *v72; // [rsp+B8h] [rbp-48h]
  UnionFs::Utils *v73; // [rsp+C0h] [rbp-40h]
  WCHAR *v74; // [rsp+C8h] [rbp-38h]
  _FLT_CALLBACK_DATA *v75; // [rsp+D0h] [rbp-30h]
  _UNICODE_STRING Source; // [rsp+D8h] [rbp-28h] BYREF
  __int16 v77; // [rsp+E8h] [rbp-18h] BYREF
  __m128i v78; // [rsp+EAh] [rbp-16h]
  int v79; // [rsp+FAh] [rbp-6h]
  __int16 v80; // [rsp+FEh] [rbp-2h]
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // [rsp+100h] [rbp+0h]
  __int64 v82; // [rsp+108h] [rbp+8h]
  _QWORD v83[3]; // [rsp+110h] [rbp+10h] BYREF
  int v84; // [rsp+128h] [rbp+28h]
  int v85; // [rsp+12Ch] [rbp+2Ch]
  __m128i v86; // [rsp+130h] [rbp+30h]
  _UNICODE_STRING v87; // [rsp+140h] [rbp+40h] BYREF
  utl::_RefCountBase *v88[2]; // [rsp+150h] [rbp+50h]
  __m128i v89; // [rsp+160h] [rbp+60h]
  int v90; // [rsp+170h] [rbp+70h]
  __int128 v91; // [rsp+178h] [rbp+78h] BYREF
  char v92[8]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v93[14]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v94[80]; // [rsp+200h] [rbp+100h] BYREF

  v12 = a10;
  v13 = a11;
  v15 = a7;
  v69[0] = a4;
  v67 = a3;
  v73 = a2;
  v72 = a1;
  v75 = (_FLT_CALLBACK_DATA *)a10;
  v74 = a12;
  v71 = 0;
  if ( a6 != 0 )
  {
    NormalizedScratchRootPath = UnionFs::UfsStreamHandleCtx::GetNormalizedScratchRootPath(
                                  a9,
                                  (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&v71,
                                  a11,
                                  true);
    if ( NormalizedScratchRootPath < 0 )
    {
      v18 = 0x12300170419LL;
LABEL_6:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)NormalizedScratchRootPath,
        (const struct _tlgProvider_t **)v13,
        (UnionFs::StackEventTracer *)v18,
        (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
        "PUSH: Getting scratch root");
      goto LABEL_80;
    }
  }
  else
  {
    NormalizedScratchRootPath = UnionFs::UfsStreamHandleCtx::GetOpenedScratchRootPath(
                                  a9,
                                  (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&v71,
                                  a11,
                                  true);
    if ( NormalizedScratchRootPath < 0 )
    {
      v18 = 0x1B600170420LL;
      goto LABEL_6;
    }
  }
  LOBYTE(v17) = 1;
  Source = 0;
  UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(v12, &Source, v17);
  v64 = v20;
  NormalizedScratchRootPath = UnionFs::Utils::ReplaceFirstSubstring(
                                v15,
                                &v71,
                                &Source,
                                &v64,
                                v13,
                                (UnionFs::StackEventTracer *)v58);
  if ( NormalizedScratchRootPath < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)NormalizedScratchRootPath,
      (const struct _tlgProvider_t **)v13,
      (UnionFs::StackEventTracer *)0x10500170430LL,
      (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
      "PUSH: Creating layer path");
    goto LABEL_79;
  }
  v22 = (unsigned int)Feature_366636344__private_IsEnabledDeviceUsageNoInline() != 0 ? 4608 : 512;
  v24 = v22 | 0x40;
  if ( a8 != 0 )
    v24 = v22;
  v70 = v24;
  v60 = *a4;
  v61 = a4[1];
  v62 = 0;
  v63 = *((_QWORD *)a4 + 1);
  UnionFs::Utils::StripTrailingBackslashFromPath((UnionFs::Utils *)&v60, (_UNICODE_STRING *)&a5, v23);
  v27 = (unsigned int)(v26 + 2);
  v28 = v60 - (v26 + 2);
  LOBYTE(v29) = v26;
  *(__int128 *)P = _xmm_ffffffffffffffffffffffffffffffff;
  v30 = *((char **)&_xmm_ffffffffffffffffffffffffffffffff + 1);
  v31 = -1;
  v66 = (_UNICODE_STRING *)-1LL;
LABEL_12:
  LOBYTE(v59) = (_BYTE)v29;
  while ( 1 )
  {
    v32 = v63;
    if ( *(_WORD *)v69[0] < (unsigned __int16)v27 || v63 == 0 )
    {
LABEL_20:
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000003ALL,
        (const struct _tlgProvider_t **)v13,
        (UnionFs::StackEventTracer *)0x10700170451LL,
        (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
        "ORIGIN: FindCharReverse");
      v34 = (_UNICODE_STRING *)((char *)P[0] - 1);
      if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        ExFreePoolWithTag(P[0], 0);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v64, v34);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v71, v35);
      return 3221225530LL;
    }
    if ( (v28 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(Length, v29);
      LOBYTE(v29) = (_BYTE)v59;
      v26 = 0;
      v33 = v28 >> 1;
      v27 = 2;
    }
    else
    {
      v33 = v28 >> 1;
    }
    while ( *(_WORD *)(v32 + 2LL * v33) != 92 )
    {
      if ( --v33 < 0 )
        goto LABEL_20;
    }
    v37 = v27 + v60 - 2 * (v33 + 1);
    if ( (_BYTE)v29 != 0 )
      break;
LABEL_31:
    Length = v64.Length;
    v42 = v60 - v37;
    v38 = (char *)P[0];
    LOWORD(Length) = v64.Length - v37;
    v60 = v42;
    v64.Length -= v37;
    if ( v42 == a5 )
    {
      v60 = v27 + v42;
      v64.Length = v27 + Length;
      goto LABEL_55;
    }
    v28 -= v37;
    if ( v37 != (_WORD)v27 )
    {
      v84 = v70;
      v83[0] = 48;
      v83[2] = &v60;
      v77 = 40;
      v85 = v26;
      v83[1] = v26;
      v86 = 0;
      v43 = *((_QWORD *)v73 + 2);
      v78 = 0;
      v79 = v26;
      v80 = v26;
      v82 = 1;
      TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v43 + 8));
      v91 = 0;
      memset(v94, 0, 0x48u);
      v93[0] = off_140053600;
      v93[13] = v93;
      UnionFs::StackEventTracer::SetIgnoreStatusCallback(v13, v92);
      v44 = FltQueryInformationByName(*(_QWORD *)UnionFs::g_FilterState, v67, v83, &v91, v94, 72, 68, &v77);
      v45 = *((_QWORD *)v13 + 15);
      NormalizedScratchRootPath = v44;
      *((_QWORD *)v13 + 15) = 0;
      if ( v45 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 24LL))(v45);
      IsEnabledDeviceUsageNoInline = Feature_366636344__private_IsEnabledDeviceUsageNoInline();
      v26 = 0;
      if ( IsEnabledDeviceUsageNoInline != 0 )
      {
        if ( NormalizedScratchRootPath < 0 )
        {
          if ( NormalizedScratchRootPath != -1073741766
            && NormalizedScratchRootPath != -1073741772
            && NormalizedScratchRootPath != -1073741184 )
          {
            v47 = 0x106001704A3LL;
LABEL_48:
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)(unsigned int)NormalizedScratchRootPath,
              (const struct _tlgProvider_t **)v13,
              (UnionFs::StackEventTracer *)v47,
              (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
              "API: Stat on scratch");
            v48 = P[0];
            if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_78:
              ExFreePoolWithTag(v48, 0);
            goto LABEL_79;
          }
LABEL_44:
          LOBYTE(v29) = 1;
          v27 = 2;
          goto LABEL_12;
        }
      }
      else if ( NormalizedScratchRootPath < 0 )
      {
        if ( NormalizedScratchRootPath != -1073741766 && NormalizedScratchRootPath != -1073741772 )
        {
          v47 = 0x106001704AELL;
          goto LABEL_48;
        }
        goto LABEL_44;
      }
      if ( (_BYTE)v59 == 0 )
      {
LABEL_51:
        if ( (unsigned __int64)(v38 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          ExFreePoolWithTag(v38, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v64, v29);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v71, v49);
        return 0;
      }
LABEL_55:
      v50 = v67;
      v69[1] = v63 + a5;
      WORD1(v69[0]) = v61 - a5;
      LOWORD(v69[0]) = v60 - a5;
      P[0] = v72;
      v66 = (_UNICODE_STRING *)v69;
      v67 = (_UNICODE_STRING *)P;
      HIDWORD(v69[0]) = v26;
      P[1] = v50;
      v68 = 1;
      while ( v38 != v30 )
      {
        v30 -= 2;
        v51 = *(unsigned __int16 *)v30;
        v52 = v51 + (unsigned int)v64.Length;
        if ( (unsigned int)v52 > v64.MaximumLength )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v52, v29);
        v64.Length += v51;
        v53 = v51 + (unsigned int)v60;
        if ( (unsigned int)v53 > v61 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v53, v29);
        v60 += v51;
        *(_QWORD *)&v87.Length = v72;
        v87.Buffer = v74;
        v54 = 2;
        *(__m128i *)v88 = 0;
        v89 = 0;
        if ( a8 != 0 )
          v54 = 3;
        v90 = v54 | 0x20;
        v55 = UnionFs::Utils::CopyItem(
                v73,
                v75,
                (const UnionFs::UfsLayerCtx *)&v64,
                v50,
                (const struct _FLT_INSTANCE *)&v60,
                &v87,
                v13,
                nullptr,
                v59);
        if ( v55 < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v55,
            (const struct _tlgProvider_t **)v13,
            (UnionFs::StackEventTracer *)0x25500170511LL,
            (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
            "PUSH: Copying item from layer");
          if ( v88[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v88[1]);
          v68 = 0;
          <lambda_a7a284868a183059ecc6dad90f2b13b3>::operator()((__int64 *)&v67);
          if ( (unsigned __int64)(v38 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            ExFreePoolWithTag(v38, 0);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v64, v56);
          NormalizedScratchRootPath = v55;
          goto LABEL_80;
        }
        LOWORD(v69[0]) += v51;
        if ( v88[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v88[1]);
      }
      if ( *((_DWORD *)P[0] + 7) == 2 )
        v57 = *(UnionFs::UfsPathCache **)(*((_QWORD *)P[0] + 4) + 16LL);
      else
        v57 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
      NormalizedScratchRootPath = UnionFs::UfsPathCache::InvalidatePath(
                                    v57,
                                    (const struct _FLT_INSTANCE *)P[1],
                                    v66,
                                    v13,
                                    true);
      if ( NormalizedScratchRootPath < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)NormalizedScratchRootPath,
          (const struct _tlgProvider_t **)v13,
          (UnionFs::StackEventTracer *)0x195001704DDLL,
          (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch::<lambda_57b351b7c80d87b65f6ac4b54c5a3e1b>::operator ()",
          "PUSH: Cache invalidation");
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)NormalizedScratchRootPath,
          (const struct _tlgProvider_t **)v13,
          (UnionFs::StackEventTracer *)0x41A00170518LL,
          (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
          "PUSH: Cache lookup");
        v68 = 0;
        <lambda_a7a284868a183059ecc6dad90f2b13b3>::operator()((__int64 *)&v67);
        goto LABEL_76;
      }
      goto LABEL_51;
    }
  }
  if ( v30 != (char *)v31 )
  {
LABEL_30:
    *(_WORD *)v30 = v37;
    v30 += v27;
    P[1] = v30;
    goto LABEL_31;
  }
  v38 = (char *)P[0];
  v39 = (signed __int64)(v31 - (unsigned __int64)P[0]) >> 1;
  v40 = 7 * (v39 >> 2) + 8;
  if ( v40 > 0x3FFFFFFFFFFFFFFFLL )
    v40 = 0x3FFFFFFFFFFFFFFFLL;
  if ( v39 < v40 )
  {
    v41 = utl::vector<unsigned short,utl::allocator<unsigned short>>::_SetCapacity(
            (utl::vector<unsigned short, class utl::allocator<unsigned short>> *)P,
            v40);
    v26 = 0;
    if ( v41 )
    {
      v31 = (__int64)v66;
      v27 = 2;
      v30 = (char *)P[1];
      LOBYTE(v29) = (_BYTE)v59;
      goto LABEL_30;
    }
    v38 = (char *)P[0];
  }
  NormalizedScratchRootPath = -1073741670;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC000009ALL,
    (const struct _tlgProvider_t **)v13,
    (UnionFs::StackEventTracer *)0x10800170462LL,
    (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
    "ORIGIN: Tracking lengthDiff");
LABEL_76:
  if ( (unsigned __int64)(v38 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v48 = v38;
    goto LABEL_78;
  }
LABEL_79:
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v64, v21);
LABEL_80:
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v71, v19);
  return (unsigned int)NormalizedScratchRootPath;
}

// ==================== 0x140041f98: UnionFs::UfsUnionCtx::EnsureParentPathInScratch(_FLT_CALLBACK_DATA const &,_FLT_RELATED_OBJECTS const &,_FLT_FILE_NAME_INFORMATION const &,_UNICODE_STRING const &,UnionFs::UfsStreamHandleCtx const &,UnionFs::UfsLayerCtx const &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
        UnionFs::UfsUnionCtx *this,
        _FLT_CALLBACK_DATA *a2,
        const _FLT_RELATED_OBJECTS *a3,
        const _FLT_FILE_NAME_INFORMATION *a4,
        _UNICODE_STRING *a5,
        const UnionFs::UfsStreamHandleCtx *a6,
        const UnionFs::UfsLayerCtx *a7,
        UnionFs::StackEventTracer *a8,
        WCHAR *a9)
{
  _UNICODE_STRING *Instance; // r15
  char v13; // bl
  int v14; // eax
  unsigned int v15; // ebx
  USHORT Length; // [rsp+20h] [rbp-68h]
  char v18; // [rsp+28h] [rbp-60h]
  UNICODE_STRING Name; // [rsp+60h] [rbp-28h] BYREF

  Instance = (_UNICODE_STRING *)a3->Instance;
  v13 = (a3->FileObject->Flags & 0x20000) != 0;
  if ( a4->Format == 3 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Short names, are you kidding?");
  v18 = a4->Format == 1;
  Length = a4->Volume.Length;
  Name = a4->Name;
  v14 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
          this,
          (UnionFs::Utils *)a2,
          Instance,
          &Name.Length,
          Length,
          v18,
          (UnionFs::Utils *)a5,
          v13,
          a6,
          a7,
          a8,
          a9);
  v15 = v14;
  if ( v14 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v14,
    (const struct _tlgProvider_t **)a8,
    (UnionFs::StackEventTracer *)0x3EE00170400LL,
    (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
    "PUSH: EnsureParentPathInScratch");
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)v15,
    (const struct _tlgProvider_t **)a8,
    (UnionFs::StackEventTracer *)0x3EF001703E0LL,
    (__int64)"UnionFs::UfsUnionCtx::EnsureParentPathInScratch",
    "PUSH: EnsureParentPathInScratch");
  return v15;
}

// ==================== 0x1400420c8: UnionFs::UfsUnionCtx::FindAndStatItemInLayers(_UNICODE_STRING const &,_UNICODE_STRING const &,bool,UnionFs::FindAndStatResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
        UnionFs::UfsUnionCtx *this,
        const _UNICODE_STRING *a2,
        const _UNICODE_STRING *a3,
        bool a4,
        struct UnionFs::FindAndStatResults *a5,
        UnionFs::StackEventTracer *a6)
{
  int v6; // ebx

  v6 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(this, a2, a3, a4, a5, a6, nullptr);
  if ( v6 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v6,
    (const struct _tlgProvider_t **)a6,
    (UnionFs::StackEventTracer *)0x314001703C5LL,
    (__int64)"UnionFs::UfsUnionCtx::FindAndStatItemInLayers",
    "PUSH: UfsUnionCtx::FindAndStatItemInLayersPriv");
  return (unsigned int)v6;
}

// ==================== 0x140042138: UnionFs::UfsUnionCtx::FindAndStatItemInLayers(_UNICODE_STRING const &,UnionFs::UfsStreamHandleCtx const &,bool,UnionFs::FindAndStatResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
        UnionFs::UfsUnionCtx *this,
        const _UNICODE_STRING *a2,
        const UnionFs::UfsStreamHandleCtx *a3,
        bool a4,
        struct UnionFs::FindAndStatResults *a5,
        UnionFs::StackEventTracer *a6)
{
  int v6; // ebx

  v6 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(this, a2, a3, a4, a5, a6, nullptr);
  if ( v6 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v6,
    (const struct _tlgProvider_t **)a6,
    (UnionFs::StackEventTracer *)0x162001703ACLL,
    (__int64)"UnionFs::UfsUnionCtx::FindAndStatItemInLayers",
    "PUSH: UfsUnionCtx::FindAndStatItemInLayersPriv");
  return (unsigned int)v6;
}

// ==================== 0x1400421a8: UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(_FLT_CALLBACK_DATA const &,_UNICODE_STRING const &,UnionFs::UfsStreamHandleCtx const &,UnionFs::FindAndStatResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(
        UnionFs::UfsUnionCtx *this,
        const _FLT_CALLBACK_DATA *a2,
        const _UNICODE_STRING *a3,
        const UnionFs::UfsStreamHandleCtx *a4,
        struct UnionFs::FindAndStatResults *a5,
        UnionFs::StackEventTracer *a6)
{
  int v6; // ebx

  v6 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(this, a3, a4, true, a5, a6, a2);
  if ( v6 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v6,
    (const struct _tlgProvider_t **)a6,
    (UnionFs::StackEventTracer *)0x16100170397LL,
    (__int64)"UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller",
    "PUSH: UfsUnionCtx::FindAndStatItemInLayersPriv");
  return (unsigned int)v6;
}

// ==================== 0x140042224: UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(_UNICODE_STRING const &,_UNICODE_STRING const &,bool,UnionFs::FindAndStatResults &,UnionFs::StackEventTracer &,_FLT_CALLBACK_DATA const *) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(
        UnionFs::UfsUnionCtx *this,
        _UNICODE_STRING *a2,
        const _UNICODE_STRING *a3,
        char a4,
        struct UnionFs::FindAndStatResults *a5,
        const struct _tlgProvider_t **a6,
        _UNICODE_STRING *a7)
{
  UnionFs::UfsLayerCtx **v7; // rbx
  const _UNICODE_STRING *v8; // r13
  UnionFs::UfsLayerCtx **v9; // r15
  UnionFs::Utils *v10; // rdi
  UnionFs::UfsLayerCtx *v12; // rcx
  __int128 v13; // xmm0
  int v14; // edi
  const struct _FLT_INSTANCE *v15; // r8
  const struct _FLT_INSTANCE *HostSilo; // r9
  const _FLT_CALLBACK_DATA **v17; // rdx
  int v18; // eax
  _UNICODE_STRING *v19; // rdx
  const struct _tlgProvider_t *v20; // rcx
  __int128 *v21; // rax
  __int128 v22; // xmm1
  __int16 v23; // ax
  char *v24; // rax
  __int64 v25; // r8
  __int128 *v26; // rax
  __int128 v27; // xmm1
  UnionFs::StackEventTracer *v28; // [rsp+30h] [rbp-99h]
  UnionFs::StackEventTracer *v29; // [rsp+38h] [rbp-91h]
  _TXN_PARAMETER_BLOCK *v30[3]; // [rsp+40h] [rbp-89h] BYREF
  _UNICODE_STRING Source; // [rsp+58h] [rbp-71h] BYREF
  char v32[8]; // [rsp+68h] [rbp-61h] BYREF
  _QWORD v33[15]; // [rsp+70h] [rbp-59h] BYREF

  v7 = *((UnionFs::UfsLayerCtx ***)this + 6);
  v8 = a3;
  v9 = *((UnionFs::UfsLayerCtx ***)this + 7);
  v10 = (UnionFs::Utils *)a2;
  if ( v7 == v9 )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0008LL,
      a6,
      (UnionFs::StackEventTracer *)0x21F0017082FLL,
      (__int64)"UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv",
      "ORIGIN: Layer list empty");
    return 3236757512LL;
  }
  else
  {
    if ( *((_WORD *)*v7 + 12) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(1, a2);
    while ( 1 )
    {
      v7 += 2;
      if ( v7 == v9 )
        return 0;
      LOBYTE(a3) = 1;
      v12 = *v7;
      Source = 0;
      UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(v12, &Source, &a3->Length);
      *(_OWORD *)&v30[1] = v13;
      v14 = UnionFs::Utils::ReplaceFirstSubstring(
              v10,
              v8,
              &Source,
              (const _UNICODE_STRING *)&v30[1],
              (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a6,
              v28);
      if ( v14 < 0 )
      {
        v24 = "PUSH: Creating layer path";
        v25 = 0xDF00170843LL;
        goto LABEL_26;
      }
      v33[0] = off_140053600;
      v33[13] = v33;
      UnionFs::StackEventTracer::SetIgnoreStatusCallback(a6, v32);
      HostSilo = (const struct _FLT_INSTANCE *)PsGetHostSilo();
      v17 = *((const _FLT_CALLBACK_DATA ***)*v7 + 1);
      if ( a7 != nullptr )
      {
        v18 = UnionFs::Utils::StatItemAsCaller(
                (UnionFs::Utils *)&v30[1],
                a7,
                *v17,
                HostSilo,
                (struct UnionFs::FindAndStatResults *)((char *)a5 + 8),
                (_FILE_STAT_INFORMATION *)a6,
                v29);
      }
      else
      {
        LOBYTE(v15) = a4;
        v18 = UnionFs::Utils::StatItem(
                (UnionFs::Utils *)&v30[1],
                (const _UNICODE_STRING *)*v17,
                v15,
                (bool)HostSilo,
                (struct UnionFs::FindAndStatResults *)((char *)a5 + 8),
                (_FILE_STAT_INFORMATION *)a6,
                nullptr,
                v30[0]);
      }
      v20 = a6[15];
      v14 = v18;
      a6[15] = nullptr;
      if ( v20 != nullptr )
        (*(void (__fastcall **)(const struct _tlgProvider_t *))(*(_QWORD *)v20 + 24LL))(v20);
      if ( v14 >= 0 )
      {
        *(_WORD *)a5 = 1;
        *((_QWORD *)a5 + 10) = *v7;
        v26 = *((__int128 **)a5 + 11);
        if ( v26 != nullptr )
        {
          v27 = *v26;
          *v26 = *(_OWORD *)&v30[1];
          *(__int128 *)&v30[1] = v27;
        }
        v14 = 0;
        goto LABEL_27;
      }
      if ( v14 == -1073741766 )
      {
        v23 = 2;
      }
      else
      {
        if ( v14 != -1073741772 )
        {
          v24 = "PUSH: Querying stat information";
          v25 = 0xE00017086BLL;
LABEL_26:
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v14,
            a6,
            (UnionFs::StackEventTracer *)v25,
            (__int64)"UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv",
            v24);
LABEL_27:
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v30[1], v19);
          return (unsigned int)v14;
        }
        if ( *(_WORD *)a5 != 3 )
        {
          *((_QWORD *)a5 + 10) = *v7;
          v21 = *((__int128 **)a5 + 11);
          if ( v21 != nullptr )
          {
            v22 = *v21;
            *v21 = *(_OWORD *)&v30[1];
            *(__int128 *)&v30[1] = v22;
          }
        }
        v23 = 3;
      }
      *(_WORD *)a5 = v23;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v30[1], v19);
      v10 = (UnionFs::Utils *)a2;
    }
  }
}

// ==================== 0x140042490: UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(_UNICODE_STRING const &,UnionFs::UfsStreamHandleCtx const &,bool,UnionFs::FindAndStatResults &,UnionFs::StackEventTracer &,_FLT_CALLBACK_DATA const *) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(
        UnionFs::UfsUnionCtx *this,
        _UNICODE_STRING *a2,
        const UnionFs::UfsStreamHandleCtx *a3,
        char a4,
        struct UnionFs::FindAndStatResults *a5,
        UnionFs::StackEventTracer *a6,
        _FLT_CALLBACK_DATA *a7)
{
  int OpenedScratchRootPath; // ebx
  _UNICODE_STRING *v11; // rdx
  _UNICODE_STRING v13; // [rsp+40h] [rbp-18h] BYREF

  v13 = 0;
  OpenedScratchRootPath = UnionFs::UfsStreamHandleCtx::GetOpenedScratchRootPath(
                            a3,
                            (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&v13,
                            a6,
                            true);
  if ( OpenedScratchRootPath >= 0 )
    OpenedScratchRootPath = UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv(
                              this,
                              a2,
                              &v13,
                              a4,
                              a5,
                              (const struct _tlgProvider_t **)a6,
                              (_UNICODE_STRING *)a7);
  else
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)OpenedScratchRootPath,
      (const struct _tlgProvider_t **)a6,
      (UnionFs::StackEventTracer *)0x1B000170817LL,
      (__int64)"UnionFs::UfsUnionCtx::FindAndStatItemInLayersPriv",
      "PUSH: Getting opened scratch root");
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v13, v11);
  return (unsigned int)OpenedScratchRootPath;
}

// ==================== 0x140042568: UnionFs::UfsUnionCtx::GetNameFromFileID(UnionFs::UfsFileID const &,_UNICODE_STRING &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::GetNameFromFileID(
        UnionFs::UfsUnionCtx *this,
        unsigned __int64 **a2,
        _UNICODE_STRING *a3,
        const struct _tlgProvider_t **a4)
{
  _UNICODE_STRING *v8; // rbx
  _UNICODE_STRING *v9; // rcx
  _UNICODE_STRING *v10; // rax
  unsigned __int64 *v11; // rdx
  __int64 v12; // r8
  FsFltWil::Details *v13; // rcx
  unsigned __int64 *v15; // rdx
  FsFltWil::Details *v16; // [rsp+40h] [rbp+8h] BYREF

  FsFltWil::AcquirePushLockShared(&v16, (char *)this + 112);
  v8 = (_UNICODE_STRING *)((char *)this + 80);
  if ( *(_UNICODE_STRING **)&v8[1].Length == v8 )
    goto LABEL_12;
  v9 = *(_UNICODE_STRING **)&v8->Length;
  v10 = v8;
  v11 = *a2;
  do
  {
    if ( v9[1].Buffer < (PWSTR)v11 )
    {
      v12 = 16;
    }
    else
    {
      v10 = v9;
      v12 = 8;
    }
    v9 = *(_UNICODE_STRING **)((char *)&v9->Length + v12);
  }
  while ( v9 != (_UNICODE_STRING *)&utl::_TreeSentinel );
  if ( v10 == v8 || (PWSTR)v11 < v10[1].Buffer )
  {
LABEL_12:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      a4,
      (UnionFs::StackEventTracer *)0x5DD00170334LL,
      (__int64)"UnionFs::UfsUnionCtx::GetNameFromFileID",
      "ORIGIN: No mapping found for virtualized file ID");
    if ( v16 != nullptr )
      FsFltWil::Details::ReleasePushLockShared(v16, v15);
    return 3221225485LL;
  }
  else
  {
    v13 = v16;
    *a3 = v10[2];
    if ( v13 != nullptr )
      FsFltWil::Details::ReleasePushLockShared(v13, v11);
    return 0;
  }
}

// ==================== 0x140042650: UnionFs::UfsUnionCtx::InsertTombstonesFromConfig(UFS_MSG_CREATE_CONFIG_UNION const &,ulong,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::InsertTombstonesFromConfig(
        UnionFs::UfsUnionCtx *this,
        const struct UFS_MSG_CREATE_CONFIG_UNION *a2,
        unsigned int a3,
        UnionFs::StackEventTracer *a4)
{
  __int64 v7; // rdx
  int TombstoneListFromConfig; // ebx
  const unsigned __int16 *v9; // r8
  UnionFs::CONTAINER_ROOT_ID **v11; // r15
  UnionFs::CONTAINER_ROOT_ID **v12; // rbx
  signed __int64 v13; // rcx
  UnionFs::UfsLayerCtx **v14; // rax
  _UNICODE_STRING *v15; // rdx
  unsigned __int16 NormalizedLayerRootPath; // r13
  _UNICODE_STRING v17; // xmm0
  _UNICODE_STRING *v18; // rax
  int inited; // r14d
  unsigned __int16 v20; // r15
  UnionFs::UfsLayerCtx **v21; // rcx
  _UNICODE_STRING *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  const UNICODE_STRING *v25; // rax
  bool v26; // zf
  UnionFs::UfsPathCache *v27; // rcx
  char *v28; // rax
  __int64 v29; // r8
  _UNICODE_STRING *v30; // rdx
  _UNICODE_STRING *v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  _UNICODE_STRING *v34; // rdx
  _UNICODE_STRING *v35; // [rsp+28h] [rbp-A9h]
  _UNICODE_STRING *v36; // [rsp+28h] [rbp-A9h]
  PCUNICODE_STRING v37; // [rsp+30h] [rbp-A1h]
  PCUNICODE_STRING v38; // [rsp+30h] [rbp-A1h]
  _QWORD v39[3]; // [rsp+40h] [rbp-91h] BYREF
  _UNICODE_STRING v40; // [rsp+58h] [rbp-79h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v42; // [rsp+78h] [rbp-59h]
  utl::_RefCountBase *v43[2]; // [rsp+80h] [rbp-51h] BYREF
  PVOID v44; // [rsp+90h] [rbp-41h] BYREF
  __int64 v45; // [rsp+98h] [rbp-39h] BYREF
  PERESOURCE Resource; // [rsp+A0h] [rbp-31h]
  __int64 v47; // [rsp+A8h] [rbp-29h]
  UnionFs::UfsUnionCtx *v48; // [rsp+B0h] [rbp-21h] BYREF
  utl::_RefCountBase *v49; // [rsp+B8h] [rbp-19h]
  _UNICODE_STRING SourceString; // [rsp+C0h] [rbp-11h] BYREF
  _UNICODE_STRING v51; // [rsp+D0h] [rbp-1h] BYREF
  _UNICODE_STRING v52; // [rsp+E0h] [rbp+Fh] BYREF
  _UNICODE_STRING v53; // [rsp+F0h] [rbp+1Fh] BYREF
  PVOID v54; // [rsp+140h] [rbp+6Fh] BYREF

  if ( *((_DWORD *)a2 + 3) == 0 )
    return 0;
  v42 = -1;
  *(__int128 *)P = _xmm_ffffffffffffffffffffffffffffffff;
  TombstoneListFromConfig = UnionFs::Utils::GetTombstoneListFromConfig(
                              a2,
                              (const struct UFS_MSG_CREATE_CONFIG_UNION *)a3,
                              (unsigned int)P,
                              a4,
                              (UnionFs::StackEventTracer *)v35);
  if ( TombstoneListFromConfig >= 0 )
  {
    v11 = (UnionFs::CONTAINER_ROOT_ID **)P[1];
    v12 = (UnionFs::CONTAINER_ROOT_ID **)P[0];
    v13 = ((char *)P[1] - (char *)P[0]) >> 4;
    if ( *((_DWORD *)a2 + 3) != v13 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v7);
    v14 = *((UnionFs::UfsLayerCtx ***)this + 6);
    SourceString = 0;
    LOBYTE(v9) = 1;
    NormalizedLayerRootPath = UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(*v14, &SourceString, v9);
    *(_OWORD *)&v39[1] = 0;
    v40 = v17;
    while ( v12 != v11 )
    {
      v18 = UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(*v12, &v52, 0);
      inited = UnionFs::Utils::CombinePath(&SourceString, v18, &v40, a4, nullptr, &v37->Length);
      if ( inited < 0 )
      {
        v28 = "PUSH: ComputeCombinedPathLength - tombstonePath";
        v29 = 0x302001708BCLL;
        goto LABEL_39;
      }
      v20 = *((_WORD *)v12 + 4);
      if ( v20 == 4 )
      {
        v21 = *((UnionFs::UfsLayerCtx ***)this + 6);
        v51 = 0;
        UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(*v21, &v51, nullptr);
        v12 += 2;
        v22 = UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(*v12, &v53, 0);
        inited = UnionFs::Utils::CombinePath(
                   &v51,
                   v22,
                   (const _UNICODE_STRING *)&v39[1],
                   a4,
                   (_UNICODE_STRING *)(v23 & (unsigned __int64)v36),
                   &v38->Length);
        if ( inited < 0 )
        {
          v28 = "PUSH: ComputeCombinedPathLength - originalPath";
          v29 = 0x348001708D5LL;
LABEL_39:
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)inited,
            (const struct _tlgProvider_t **)a4,
            (UnionFs::StackEventTracer *)v29,
            (__int64)"UnionFs::UfsUnionCtx::InsertTombstonesFromConfig",
            v28);
          goto LABEL_40;
        }
      }
      v54 = nullptr;
      inited = UnionFs::Utils::CopyFromUnicodeStringToContainerRootId(
                 (UnionFs::Utils *)&v40,
                 (const _UNICODE_STRING *)NormalizedLayerRootPath,
                 (unsigned __int16)&v54,
                 a4,
                 (UnionFs::StackEventTracer *)v36);
      if ( inited < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          (const struct _tlgProvider_t **)a4,
          (UnionFs::StackEventTracer *)0x2C3001708E0LL,
          (__int64)"UnionFs::UfsUnionCtx::InsertTombstonesFromConfig",
          "PUSH: Copying tombstone path to CONTAINER_ROOT_ID");
        if ( v54 != nullptr )
          ExFreePoolWithTag(v54, 0);
        goto LABEL_40;
      }
      v44 = v54;
      v24 = *(_QWORD *)this;
      *(__m128i *)v43 = 0;
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
      v49 = *(utl::_RefCountBase **)this;
      v48 = this;
      v25 = (const UNICODE_STRING *)&v39[1];
      if ( v20 != 4 )
        v25 = nullptr;
      inited = UnionFs::UfsPathCachePayload::AllocAndInitSharedForTombstone(
                 (struct utl::shared_ptr<UnionFs::UfsUnionCtx> *)&v48,
                 (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID const, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID const>> *)&v44,
                 (TombstoneState)v20,
                 (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)v43,
                 a4,
                 v25);
      if ( v49 != nullptr )
        utl::_RefCountBase::_DecStrong(v49);
      if ( v44 != nullptr )
        ExFreePoolWithTag(v44, 0);
      if ( inited < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          (const struct _tlgProvider_t **)a4,
          (UnionFs::StackEventTracer *)0xA6001708EELL,
          (__int64)"UnionFs::UfsUnionCtx::InsertTombstonesFromConfig",
          "PUSH: Allocating tombstone payload");
        goto LABEL_34;
      }
      v26 = *((_DWORD *)this + 7) == 2;
      v45 = 0;
      Resource = nullptr;
      v47 = 0;
      if ( v26 )
        v27 = *(UnionFs::UfsPathCache **)(*((_QWORD *)this + 4) + 16LL);
      else
        v27 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
      inited = UnionFs::UfsPathCache::InsertEntry(
                 v27,
                 **(const struct _FLT_INSTANCE ***)(**((_QWORD **)this + 6) + 8LL),
                 *((const UnionFs::CONTAINER_ROOT_ID **)v43[0] + 25),
                 (UnionFs::InsertEntryFlags)2,
                 (struct UnionFs::InsertEntryResults *)&v45,
                 (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)v43,
                 a4,
                 nullptr);
      if ( inited < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          (const struct _tlgProvider_t **)a4,
          (UnionFs::StackEventTracer *)0xA700170903LL,
          (__int64)"UnionFs::UfsUnionCtx::InsertTombstonesFromConfig",
          "PUSH: Inserting tombstone entry");
        if ( Resource != nullptr )
        {
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
        }
LABEL_34:
        if ( v43[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v43[1]);
LABEL_40:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v39[1], v30);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v40, v31);
        if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          ExFreePoolWithTag(P[0], 0);
        return (unsigned int)inited;
      }
      if ( Resource != nullptr )
      {
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
      }
      if ( v43[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v43[1]);
      v11 = (UnionFs::CONTAINER_ROOT_ID **)P[1];
      v12 += 2;
    }
    v32 = UnionFs::g_FilterState;
    *((_BYTE *)this + 208) = 1;
    v33 = v32[14];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v33, 1u) == 0 )
      KeSetEvent((PRKEVENT)(v33 + 8), 0, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v39[1], v15);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v40, v34);
    if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      ExFreePoolWithTag(P[0], 0);
    return 0;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)TombstoneListFromConfig,
    (const struct _tlgProvider_t **)a4,
    (UnionFs::StackEventTracer *)0xA5001708A5LL,
    (__int64)"UnionFs::UfsUnionCtx::InsertTombstonesFromConfig",
    "PUSH: Getting layer list");
  if ( (unsigned __int64)P[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    ExFreePoolWithTag(P[0], 0);
  return (unsigned int)TombstoneListFromConfig;
}

// ==================== 0x1400430d8: UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory(_FLT_FILE_NAME_INFORMATION const &,_EJOB const &,bool,bool *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory(
        UnionFs::UfsUnionCtx *this,
        _FLT_FILE_NAME_INFORMATION *a2,
        const struct _EJOB *a3,
        unsigned __int8 a4,
        bool *a5,
        const struct _tlgProvider_t **a6)
{
  const struct _tlgProvider_t **v6; // rsi
  unsigned int v7; // edi
  __int64 v10; // r10
  struct _FLT_INSTANCE *v11; // r15
  int v12; // ebx
  PFLT_CONTEXT v14; // rbx
  int v15; // eax
  int RemainingPath; // edi
  void *v17; // rcx
  UnionFs::UfsLayerCtx **v18; // rcx
  _UNICODE_STRING v19; // xmm0
  _UNICODE_STRING *v20; // rdx
  struct _FILE_OBJECT *v21; // r14
  const UnionFs::UfsLayerCtx *v22; // r12
  UnionFs::UfsStreamHandleCtx *v23; // rdi
  char *v24; // rax
  __int64 v25; // r8
  _UNICODE_STRING *v26; // rdx
  _UNICODE_STRING *v27; // rdx
  int IsDirectoryEmpty; // r14d
  _UNICODE_STRING *v29; // rdx
  void *v30; // rcx
  void *v31; // rcx
  UnionFs::StackEventTracer *v32; // [rsp+20h] [rbp-60h]
  _UNICODE_STRING v33; // [rsp+40h] [rbp-40h] BYREF
  _QWORD SourceString[11]; // [rsp+50h] [rbp-30h] BYREF
  PFLT_CONTEXT Context; // [rsp+B0h] [rbp+30h] BYREF

  v6 = a6;
  v7 = a4;
  v10 = **((_QWORD **)this + 6);
  Context = nullptr;
  v11 = **(struct _FLT_INSTANCE ***)(v10 + 8);
  v12 = UnionFs::UfsSiloCtx::Get(
          a3,
          v11,
          (struct wistd::unique_ptr<class UnionFs::UfsSiloCtx, struct wil::function_deleter<void (*)(void *), &void PsDereferenceSiloContext(void *)>> *)&Context,
          (UnionFs::StackEventTracer *)a6);
  if ( v12 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v12,
      v6,
      (UnionFs::StackEventTracer *)0xF400170531LL,
      (__int64)"UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory",
      "PUSH: Getting silo context");
    if ( Context != nullptr )
      PsDereferenceSiloContext(Context);
    return (unsigned int)v12;
  }
  v14 = Context;
  memset(&SourceString[2], 0, 24);
  v15 = UnionFs::Utils::OpenAsReparsePoint(
          v11,
          (const struct _FLT_INSTANCE *)&a2->Name,
          (const _UNICODE_STRING *)0x80,
          v7,
          (UnionFs::Utils::OpenAsReparsePointFlags)&SourceString[2],
          (struct UnionFs::Utils::OpenAsReparsePointResults *)v6,
          (UnionFs::StackEventTracer *)Context,
          nullptr,
          *(void **)&v33.Length);
  RemainingPath = v15;
  if ( v15 == -1073741766 || v15 == -1073741772 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Directory should exist in scratch");
  if ( RemainingPath < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)RemainingPath,
      v6,
      (UnionFs::StackEventTracer *)0xF200170540LL,
      (__int64)"UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory",
      "PUSH: Opening directory file");
LABEL_10:
    if ( SourceString[4] != 0 )
      FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, (PVOID)SourceString[4]);
    v17 = (void *)SourceString[3];
    SourceString[3] = 0;
LABEL_13:
    if ( v17 != nullptr )
      ObfDereferenceObject(v17);
    if ( SourceString[2] != 0 )
      FltClose((HANDLE)SourceString[2]);
    if ( v14 != nullptr )
      PsDereferenceSiloContext(v14);
    return (unsigned int)RemainingPath;
  }
  v18 = *((UnionFs::UfsLayerCtx ***)this + 6);
  *(_OWORD *)SourceString = 0;
  UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(*v18, (_UNICODE_STRING *)SourceString, nullptr);
  v33 = v19;
  RemainingPath = UnionFs::Utils::GetRemainingPath(
                    (UnionFs::Utils *)a2,
                    (const _FLT_FILE_NAME_INFORMATION *)SourceString,
                    &v33,
                    (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)v6,
                    v32);
  if ( RemainingPath < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)RemainingPath,
      v6,
      (UnionFs::StackEventTracer *)0xF50017054ALL,
      (__int64)"UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory",
      "PUSH: Getting relative path");
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v33, v20);
    goto LABEL_10;
  }
  v21 = (struct _FILE_OBJECT *)SourceString[3];
  v22 = **((const UnionFs::UfsLayerCtx ***)this + 6);
  UnionFs::UfsStreamHandleCtx::FltGet(&Context, v11, (struct _FILE_OBJECT *)SourceString[3]);
  v23 = (UnionFs::UfsStreamHandleCtx *)Context;
  if ( Context == nullptr )
  {
    RemainingPath = UnionFs::UfsStreamHandleCtx::FltAllocAndInit(
                      v22,
                      v21,
                      (PCUNICODE_STRING)SourceString,
                      &v33,
                      (UnionFs::HandleCtxFlags)0,
                      &Context,
                      (UnionFs::StackEventTracer *)v6);
    if ( RemainingPath < 0 )
    {
      v24 = "PUSH: Allocating streamhandle ctx";
      v25 = 0xF90004051DLL;
LABEL_27:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)RemainingPath,
        v6,
        (UnionFs::StackEventTracer *)v25,
        (__int64)"UnionFs::UfsStreamHandleCtx::FltGetSet",
        v24);
      if ( Context != nullptr )
        FltReleaseContext(Context);
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)RemainingPath,
        v6,
        (UnionFs::StackEventTracer *)0xF600170558LL,
        (__int64)"UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory",
        "PUSH: Getting/setting internal handle context");
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v33, v26);
      if ( SourceString[4] != 0 )
        FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, (PVOID)SourceString[4]);
      v17 = (void *)SourceString[3];
      SourceString[3] = 0;
      goto LABEL_13;
    }
    RemainingPath = UnionFs::UfsStreamHandleCtx::FltSet(
                      v11,
                      v21,
                      (struct wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
                      (UnionFs::StackEventTracer *)v6);
    if ( RemainingPath < 0 )
    {
      v24 = "PUSH: Setting streamhandle context";
      v25 = 0xFC00040523LL;
      goto LABEL_27;
    }
    v23 = (UnionFs::UfsStreamHandleCtx *)Context;
  }
  UnionFs::UfsStreamHandleCtx::SetBackingLayer(v23, **((volatile signed __int32 ****)this + 6));
  IsDirectoryEmpty = UnionFs::UfsStreamHandleCtx::IsDirectoryEmpty(v23, a5, (UnionFs::StackEventTracer *)v6, 1);
  if ( IsDirectoryEmpty >= 0 )
  {
    if ( v23 != nullptr )
      FltReleaseContext(v23);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v33, v27);
    if ( SourceString[4] != 0 )
      FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, (PVOID)SourceString[4]);
    v31 = (void *)SourceString[3];
    SourceString[3] = 0;
    if ( v31 != nullptr )
      ObfDereferenceObject(v31);
    if ( SourceString[2] != 0 )
      FltClose((HANDLE)SourceString[2]);
    if ( v14 != nullptr )
      PsDereferenceSiloContext(v14);
    return 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)IsDirectoryEmpty,
      v6,
      (UnionFs::StackEventTracer *)0x10200170561LL,
      (__int64)"UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory",
      "PUSH: Checking if directory is Empty");
    if ( v23 != nullptr )
      FltReleaseContext(v23);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v33, v29);
    if ( SourceString[4] != 0 )
      FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, (PVOID)SourceString[4]);
    v30 = (void *)SourceString[3];
    SourceString[3] = 0;
    if ( v30 != nullptr )
      ObfDereferenceObject(v30);
    if ( SourceString[2] != 0 )
      FltClose((HANDLE)SourceString[2]);
    if ( v14 != nullptr )
      PsDereferenceSiloContext(v14);
    return (unsigned int)IsDirectoryEmpty;
  }
}

// ==================== 0x14004357c: UnionFs::UfsUnionCtx::PrepareForUse(UFS_MSG_CREATE_CONFIG_UNION const &,ulong,UnionFs::UfsScratchMappingTable &,UnionFs::StackEventTracer &,_GUID const *) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::PrepareForUse(
        UnionFs::UfsUnionCtx *this,
        const struct UFS_MSG_CREATE_CONFIG_UNION *a2,
        unsigned int a3,
        UnionFs::UfsScratchMappingTable *a4,
        const struct _tlgProvider_t **a5,
        const _GUID *a6)
{
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  PEX_RUNDOWN_REF_CACHE_AWARE v12; // rbx
  int inserted; // ebx
  const _GUID *v15; // r9
  char *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 v20; // rdx
  const _UNICODE_STRING *v21; // rax
  utl::_RefCountBase *v22; // rbx
  __m128i v23; // xmm0
  unsigned __int64 *v24; // rdx
  unsigned __int64 *v25; // rdx
  UnionFs::UfsTombstoneManager *v26; // rcx
  char *v27; // rax
  __int64 v28; // r8
  FsFltWil::Details *v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+6Ch] [rbp-94h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+74h] [rbp-8Ch] BYREF
  const char *v34; // [rsp+78h] [rbp-88h] BYREF
  char v35; // [rsp+80h] [rbp-80h]
  __int128 v36; // [rsp+88h] [rbp-78h] BYREF
  const _UNICODE_STRING *v37; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h] BYREF
  char *v39; // [rsp+A8h] [rbp-58h] BYREF
  const _GUID *v40; // [rsp+B0h] [rbp-50h] BYREF
  const char *v41; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v42; // [rsp+C0h] [rbp-40h]
  UnionFs::UfsUnionCtx *v43; // [rsp+D0h] [rbp-30h]
  utl::_RefCountBase *v44; // [rsp+D8h] [rbp-28h]
  char v45[32]; // [rsp+E0h] [rbp-20h] BYREF
  const char *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  const char *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  const _GUID *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  FsFltWil::Details **v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  int *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  int *v58; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h]

  if ( (unsigned int)dword_140066168 > 4
    && (qword_140066178 & 0x100) != 0
    && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
  {
    v30 = *((_DWORD *)a2 + 3);
    v31 = *((_DWORD *)a2 + 1);
    v58 = &v30;
    v52 = &v29;
    v59 = 4;
    v46 = "Preparing new union for use";
    v56 = &v31;
    v57 = 4;
    v53 = 4;
    v48 = "UnionFs::UfsUnionCtx::PrepareForUse";
    LODWORD(v29) = 1761;
    v55 = 16;
    v50 = &stru_14005DD70;
    v51 = 41;
    v49 = 36;
    v47 = 28;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140066168, &unk_14006291C, 0, 0, 9, v45);
  }
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63754655u);
  v11 = *((struct _EX_RUNDOWN_REF_CACHE_AWARE **)this + 27);
  v12 = CacheAwareRundownProtection;
  if ( v11 != nullptr )
    ExFreeCacheAwareRundownProtection(v11);
  *((_QWORD *)this + 27) = v12;
  if ( v12 == nullptr )
  {
    inserted = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a5,
      (UnionFs::StackEventTracer *)0x3F2001706EALL,
      (__int64)"UnionFs::UfsUnionCtx::PrepareForUse",
      "ORIGIN: Allocating rundown");
    return (unsigned int)inserted;
  }
  inserted = UnionFs::UfsUnionCtx::AddScratchAndLayers(this, a2, a3, a5, a6);
  if ( inserted < 0 )
  {
    v16 = "PUSH: Configuring union";
    v17 = 0x41001706F0LL;
LABEL_12:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inserted,
      a5,
      (UnionFs::StackEventTracer *)v17,
      (__int64)"UnionFs::UfsUnionCtx::PrepareForUse",
      v16);
    return (unsigned int)inserted;
  }
  v18 = *(_QWORD *)(**((_QWORD **)this + 6) + 16LL);
  v36 = 0;
  v19 = *(_WORD *)(v18 + 4);
  v20 = v18 + 6;
  WORD1(v36) = v19;
  LOWORD(v36) = v19;
  *((_QWORD *)&v36 + 1) = v20;
  if ( (unsigned int)dword_140066168 > 4
    && (qword_140066178 & 0x100) != 0
    && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
  {
    v33 = 1784;
    v21 = (const _UNICODE_STRING *)&v36;
    if ( v20 == 0 )
      v21 = &FsTlEmptyUnicodeString;
    v37 = v21;
    v38 = *((_QWORD *)this + 4);
    v32 = *((_DWORD *)this + 7);
    v39 = (char *)this + 8;
    v40 = &stru_14005DD70;
    v41 = "UnionFs::UfsUnionCtx::PrepareForUse";
    v34 = "New union scratch root";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>>(
      (const struct _tlgProvider_t *)&FsTlEmptyUnicodeString,
      &unk_140062767,
      (const _GUID *)0x100,
      v15,
      (const struct _tlgWrapSz<char> *)&v34,
      (const struct _tlgWrapSz<char> *)&v41,
      (const struct _tlgWrapSz<char> *)&v40,
      (const struct _tlgWrapperByVal<4> *)&v33,
      (const struct _tlgWrapperByRef<16> *)&v39,
      (const struct _tlgWrapperByVal<4> *)&v32,
      (const struct _tlgWrapperByVal<8> *)&v38,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v37);
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)this + 8LL));
  v22 = *(utl::_RefCountBase **)this;
  FsFltWil::AcquirePushLockExclusive(&v29, (char *)UnionFs::g_FilterState + 64);
  v23 = *(__m128i *)((char *)this + 8);
  v43 = this;
  v44 = v22;
  v42 = v23;
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::insert<utl::pair<_GUID,utl::shared_ptr<UnionFs::UfsUnionCtx>>,0>((utl::_Tree<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, struct UnionFs::UfsStreamCtx::SFOCompare, class utl::allocator<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>>, 0> *)((char *)UnionFs::g_FilterState + 32));
  if ( v44 != nullptr )
    utl::_RefCountBase::_DecStrong(v44);
  if ( v34 == nullptr )
  {
    inserted = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a5,
      (UnionFs::StackEventTracer *)0x4D00010761LL,
      (__int64)"UnionFs::UnionFsFilter::AddUnionToGlobalMap",
      "ORIGIN: Failed to insert union");
LABEL_25:
    if ( v29 != nullptr )
      FsFltWil::Details::ReleasePushLockExclusive(v29, v25);
    v16 = "PUSH: Storing union context on lookup table";
    v17 = 0x24B001706FFLL;
    goto LABEL_12;
  }
  if ( v35 == 0 )
  {
    inserted = -1058209785;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0007LL,
      a5,
      (UnionFs::StackEventTracer *)0x5200010768LL,
      (__int64)"UnionFs::UnionFsFilter::AddUnionToGlobalMap",
      "ORIGIN: Union GUID already present");
    goto LABEL_25;
  }
  if ( v29 != nullptr )
    FsFltWil::Details::ReleasePushLockExclusive(v29, v24);
  inserted = UnionFs::UfsUnionCtx::AddRootNodeToPathCache(this, (UnionFs::StackEventTracer *)a5);
  if ( inserted < 0 )
  {
    v27 = "PUSH: Adding root node to path cache";
    v28 = 0x47D00170709LL;
LABEL_32:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inserted,
      a5,
      (UnionFs::StackEventTracer *)v28,
      (__int64)"UnionFs::UfsUnionCtx::PrepareForUse",
      v27);
    v56 = nullptr;
    UnionFs::UfsUnionCtx::RemoveUnion(this);
    return (unsigned int)inserted;
  }
  if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
  {
    inserted = UnionFs::UfsTombstoneManager::ClearPersistedTombstones(v26, this, (UnionFs::StackEventTracer *)a5);
    if ( inserted < 0 )
    {
      v27 = "PUSH: Clearing persisted tombstones";
      v28 = 0x1A0017071BLL;
      goto LABEL_32;
    }
    if ( *((_DWORD *)a2 + 3) != 0 )
    {
      inserted = UnionFs::UfsUnionCtx::InsertTombstonesFromConfig(this, a2, a3, (UnionFs::StackEventTracer *)a5);
      if ( inserted < 0 )
      {
        v27 = "PUSH: Inserting config tombstones";
        v28 = 0x1B00170723LL;
        goto LABEL_32;
      }
    }
  }
  else
  {
    inserted = UnionFs::UfsTombstoneManager::RestorePersistedTombstones(v26, this, (UnionFs::StackEventTracer *)a5);
    if ( inserted < 0 )
    {
      v27 = "PUSH: Restoring persisted tombstones.";
      v28 = 0x1400170712LL;
      goto LABEL_32;
    }
  }
  inserted = UnionFs::UfsUnionCtx::AddScratchToMappingTable(this, a4, (UnionFs::StackEventTracer *)a5, 0);
  if ( inserted < 0 )
  {
    v27 = "PUSH: Adding new union scratch to mapping table";
    v28 = 0x24C0017072CLL;
    goto LABEL_32;
  }
  return 0;
}

// ==================== 0x140043a8c: UnionFs::UfsUnionCtx::RemoveScratchFromMappingTable(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::RemoveScratchFromMappingTable(
        const _GUID *this,
        UnionFs::StackEventTracer *a2,
        __int64 a3,
        const _GUID *a4)
{
  int v4; // eax
  __int64 *v7; // rcx
  __int64 v8; // rcx
  const UnionFs::CONTAINER_ROOT_ID *v9; // r14
  const struct _FLT_INSTANCE *v10; // r15
  const _UNICODE_STRING *v11; // rax
  __int64 v12; // rdi
  UnionFs::UfsScratchMappingTable *v13; // rdi
  wistd::function<bool (long)> *v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // edi
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+68h] [rbp-98h] BYREF
  const char *Data4; // [rsp+70h] [rbp-90h] BYREF
  const char *v25; // [rsp+78h] [rbp-88h] BYREF
  const char *v26; // [rsp+80h] [rbp-80h] BYREF
  const char *v27; // [rsp+88h] [rbp-78h] BYREF
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  const _UNICODE_STRING *v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v31[120]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v32[8]; // [rsp+128h] [rbp+28h] BYREF
  __int64 (__fastcall **v33)(); // [rsp+130h] [rbp+30h] BYREF
  wistd *v34; // [rsp+198h] [rbp+98h]

  v4 = *((_DWORD *)this + 6);
  if ( (v4 & 2) == 0 )
    return 0;
  v7 = *((__int64 **)this + 6);
  if ( v7 == *((__int64 **)this + 7) )
  {
    *((_DWORD *)this + 6) = v4 & 0xFFFFFFFD;
    return 0;
  }
  v8 = *v7;
  v9 = *(const UnionFs::CONTAINER_ROOT_ID **)(v8 + 16);
  v10 = **(const struct _FLT_INSTANCE ***)(v8 + 8);
  v28 = 0;
  WORD1(v28) = *((_WORD *)v9 + 2);
  LOWORD(v28) = WORD1(v28);
  *((_QWORD *)&v28 + 1) = (char *)v9 + 6;
  if ( (unsigned int)dword_140066168 > 4
    && (qword_140066178 & 0x100) != 0
    && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
  {
    v22 = 851;
    v25 = (const char *)&stru_14005DD70;
    v11 = (const _UNICODE_STRING *)&v28;
    v26 = "UnionFs::UfsUnionCtx::RemoveScratchFromMappingTable";
    if ( v9 == (const UnionFs::CONTAINER_ROOT_ID *)-6LL )
      v11 = &FsTlEmptyUnicodeString;
    v29 = v11;
    v30 = *((_QWORD *)this + 4);
    v23 = *((_DWORD *)this + 7);
    Data4 = (const char *)this->Data4;
    v27 = "Removing scratch from mapping table";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>>(
      (const struct _tlgProvider_t *)&FsTlEmptyUnicodeString,
      &unk_140062767,
      &stru_14005DD70,
      a4,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapSz<char> *)&v26,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v22,
      (const struct _tlgWrapperByRef<16> *)&Data4,
      (const struct _tlgWrapperByVal<4> *)&v23,
      (const struct _tlgWrapperByVal<8> *)&v30,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v29);
  }
  if ( *((_DWORD *)this + 7) == 2 && (v12 = *((_QWORD *)this + 4)) != 0 )
    v13 = *(UnionFs::UfsScratchMappingTable **)(v12 + 8);
  else
    v13 = *((UnionFs::UfsScratchMappingTable **)UnionFs::g_FilterState + 9);
  if ( v13 == nullptr )
  {
LABEL_27:
    *((_DWORD *)this + 6) &= ~2u;
    return 0;
  }
  v33 = off_140053890;
  v34 = (wistd *)&v33;
  v14 = wistd::function<bool (long)>::function<bool (long)>(
          (wistd::function<bool (long)> *)v31,
          (const wistd::function<bool (long)> *)v32);
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a2, v14);
  v15 = UnionFs::UfsScratchMappingTable::DeleteScratchRoot(v13, v10, v9, this, a2);
  v16 = *((_QWORD *)a2 + 15);
  v17 = v15;
  *((_QWORD *)a2 + 15) = 0;
  if ( v16 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
  if ( v17 >= 0 )
  {
LABEL_25:
    if ( v34 != nullptr )
      (*(void (__fastcall **)(wistd *))(*(_QWORD *)v34 + 24LL))(v34);
    goto LABEL_27;
  }
  v22 = v17;
  if ( v34 == nullptr )
    wistd::__throw_bad_function_call(nullptr);
  if ( (*(unsigned __int8 (__fastcall **)(wistd *, int *))(*(_QWORD *)v34 + 32LL))(v34, &v22) != 0 )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x100) != 0
      && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
    {
      v22 = 882;
      v27 = (const char *)this->Data4;
      v25 = "UnionFs::UfsUnionCtx::RemoveScratchFromMappingTable";
      v26 = (const char *)&stru_14005DD70;
      Data4 = "Scratch not in mapping table";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v18,
        &unk_14006280D,
        v19,
        v20,
        (const struct _tlgWrapSz<char> *)&Data4,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapperByRef<16> *)&v27);
    }
    *((_DWORD *)this + 6) &= ~2u;
    goto LABEL_25;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v17,
    (const struct _tlgProvider_t **)a2,
    (UnionFs::StackEventTracer *)0x2CE00170379LL,
    (__int64)"UnionFs::UfsUnionCtx::RemoveScratchFromMappingTable",
    "PUSH: Deleting scratch root");
  if ( v34 != nullptr )
    (*(void (__fastcall **)(wistd *))(*(_QWORD *)v34 + 24LL))(v34);
  return (unsigned int)v17;
}

// ==================== 0x140044438: UnionFs::UfsUnionCtx::ReserveSpaceForTombstone(void) ====================
char __fastcall UnionFs::UfsUnionCtx::ReserveSpaceForTombstone(UnionFs::UfsUnionCtx *this)
{
  utl::vector<class utl::shared_ptr<UnionFs::UfsPathCachePayload>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsPathCachePayload>>> *v1; // rsi
  __int64 v2; // rdx
  char v3; // di
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  PFAST_MUTEX FastMutex; // [rsp+30h] [rbp+8h] BYREF

  v1 = (UnionFs::UfsUnionCtx *)((char *)this + 128);
  v2 = *((_QWORD *)this + 16);
  v3 = 1;
  v4 = ((*((_QWORD *)this + 17) - v2) >> 4) + 1;
  if ( (*((_QWORD *)this + 18) - v2) >> 4 < v4 )
  {
    FsFltWil::AcquireFastMutex(&FastMutex, (char *)this + 152);
    v5 = (__int64)(*((_QWORD *)v1 + 2) - *(_QWORD *)v1) >> 4;
    if ( v5 < v4 )
    {
      v6 = 2 * v4;
      if ( v6 > v5 )
      {
        v7 = v5 >> 2;
        v8 = v6;
        if ( 7 * v7 + 8 >= v6 )
          v8 = 7 * v7 + 8;
        if ( v8 > 0x7FFFFFFFFFFFFFFLL )
          v8 = 0x7FFFFFFFFFFFFFFLL;
        if ( v6 > v8
          || !utl::vector<utl::shared_ptr<UnionFs::UfsPathCachePayload>,utl::allocator<utl::shared_ptr<UnionFs::UfsPathCachePayload>>>::_SetCapacity(
                v1,
                v8) )
        {
          v3 = 0;
        }
      }
    }
    if ( FastMutex != nullptr )
      ExReleaseFastMutex(FastMutex);
  }
  return v3;
}

// ==================== 0x14004450c: UnionFs::UfsUnionCtx::WriteConfigIntoResponse(UFS_REMOVE_UNION_RESPONSE &,ulong,UFS_CONFIG_OPTIONS,ulong *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsUnionCtx::WriteConfigIntoResponse(
        UnionFs::UfsUnionCtx *this,
        struct UFS_REMOVE_UNION_RESPONSE *a2,
        size_t Size,
        enum UFS_CONFIG_OPTIONS a4,
        unsigned int *a5,
        UnionFs::StackEventTracer *a6)
{
  unsigned int v8; // r13d
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // r9
  int v12; // r10d
  unsigned int v13; // r8d
  __int64 v14; // r8
  int PersistedTombstones; // ebx
  unsigned __int64 *v16; // rdx
  const struct _tlgProvider_t *v18; // rcx
  unsigned int *v19; // rsi
  int v20; // r12d
  void **v21; // rax
  void *v22; // rdx
  PVOID v23; // rcx
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  _WORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  PVOID v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned int v33; // edi
  unsigned __int64 *v34; // rdx
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rsi
  unsigned int v38; // r12d
  unsigned int v39; // r14d
  unsigned int v40; // eax
  int v41; // eax
  const struct _tlgProvider_t **v42; // r14
  unsigned int v43; // r12d
  __int64 v44; // rcx
  unsigned __int16 v45; // ax
  __int16 v46; // dx
  unsigned __int16 v47; // ax
  unsigned __int16 *v48; // rcx
  unsigned __int16 v49; // ax
  __int64 v50; // rcx
  __int16 v51; // dx
  unsigned __int16 v52; // ax
  unsigned __int16 *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r8
  char *v56; // rax
  __int64 v57; // r8
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  FsFltWil::Details *v59; // [rsp+58h] [rbp-A8h] BYREF
  const char *v60; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v61; // [rsp+68h] [rbp-98h] BYREF
  int v62; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID v63; // [rsp+70h] [rbp-90h] BYREF
  struct _tlgProvider_t *v64; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v65; // [rsp+80h] [rbp-80h] BYREF
  int v66; // [rsp+84h] [rbp-7Ch] BYREF
  UnionFs::StackEventTracer *v67; // [rsp+88h] [rbp-78h]
  unsigned int *v68; // [rsp+90h] [rbp-70h]
  __int128 v69; // [rsp+A0h] [rbp-60h]
  PVOID *p_P; // [rsp+B0h] [rbp-50h]
  int v71; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v72[104]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE *v73; // [rsp+130h] [rbp+30h]
  __int64 (__fastcall **v74)(); // [rsp+140h] [rbp+40h] BYREF
  __int128 v75; // [rsp+148h] [rbp+48h]
  PVOID *v76; // [rsp+158h] [rbp+58h]
  __int64 (__fastcall ***v77)(); // [rsp+1A8h] [rbp+A8h]

  v65 = Size;
  v8 = 28;
  v68 = a5;
  v9 = a4;
  *a5 = 28;
  v67 = a6;
  memset(a2, 0, (unsigned int)Size);
  FsFltWil::AcquirePushLockShared(&v59, (char *)this + 72);
  v10 = *((_QWORD *)this + 6);
  v11 = *((_QWORD *)this + 7);
  v12 = 0;
  LODWORD(v60) = 0;
  while ( v10 != v11 )
  {
    v13 = v8 + 8;
    if ( v8 + 8 < v8 )
    {
      v14 = 0x4AD00170108LL;
LABEL_8:
      PersistedTombstones = -1073741675;
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)0xC0000095LL,
        (const struct _tlgProvider_t **)a6,
        (UnionFs::StackEventTracer *)v14,
        (__int64)&stru_14005DD40,
        "API: Response Size");
LABEL_9:
      if ( v59 != nullptr )
        FsFltWil::Details::ReleasePushLockShared(v59, v16);
      return (unsigned int)PersistedTombstones;
    }
    v8 = v13 + **(unsigned __int16 **)(*(_QWORD *)v10 + 16LL);
    if ( v8 < v13 )
    {
      v14 = 0x4AE0017010ELL;
      goto LABEL_8;
    }
    LODWORD(v60) = ++v12;
    v10 += 16;
  }
  v63 = nullptr;
  v18 = nullptr;
  LODWORD(v64) = 0;
  v19 = nullptr;
  P = nullptr;
  v20 = 0;
  v66 = 0;
  v62 = 0;
  if ( (v9 & 1) == 0 )
  {
    v66 = 1024;
    v21 = (void **)utl::make_unique_pool<enum gsl::byte [0],256,1668630101,0>(&v63, 1024, 4);
    v22 = *v21;
    *v21 = nullptr;
    v23 = P;
    P = v22;
    if ( v23 != nullptr )
      ExFreePoolWithTag(v23, 0);
    if ( v63 != nullptr )
      ExFreePoolWithTag(v63, 0);
    if ( P == nullptr )
    {
      v33 = 0xC000009A;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (const struct _tlgProvider_t **)a6,
        (UnionFs::StackEventTracer *)0x8300170124LL,
        (__int64)&stru_14005DD40,
        "ORIGIN: Allocating tombstone info buffer");
      goto LABEL_57;
    }
    v61 = 0;
    *(_QWORD *)&v69 = &v61;
    *((_QWORD *)&v69 + 1) = &v66;
    p_P = &P;
    v74 = off_140053840;
    v77 = &v74;
    v73 = v72;
    v75 = v69;
    v76 = &P;
    wistd::__function::__func<<lambda_0bc8b1c3e72f40247e15389f8a0a031d>,long __cdecl(UnionFs::UFS_TOMBSTONE_INFORMATION const &,UnionFs::StackEventTracer &)>::__move(
      &v74,
      v72);
    PersistedTombstones = UnionFs::UfsTombstoneManager::ReadPersistedTombstones(
                            v24,
                            (int)this,
                            (int)&v71,
                            (int)&v62,
                            a6);
    if ( PersistedTombstones < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)PersistedTombstones,
        (const struct _tlgProvider_t **)a6,
        (UnionFs::StackEventTracer *)0x8200170189LL,
        (__int64)&stru_14005DD40,
        "PUSH: Reading persisted tombstones");
LABEL_20:
      if ( v77 != nullptr )
        ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v77)[3])(v77);
LABEL_22:
      if ( P != nullptr )
        ExFreePoolWithTag(P, 0);
      goto LABEL_9;
    }
    v20 = v62;
    if ( v62 != 0 )
    {
      v19 = (unsigned int *)P;
      v26 = 0;
      v63 = P;
      v28 = P;
      v27 = 4;
      while ( 1 )
      {
        if ( v28 == nullptr )
          goto LABEL_47;
        if ( v8 + 8 < v8 )
        {
          v30 = 0x4AF00170195LL;
          goto LABEL_44;
        }
        v25 = v8 + 14;
        if ( (unsigned int)v25 < v8 + 8 )
        {
          v30 = 0x4B00017019ALL;
          goto LABEL_44;
        }
        v8 = v25 + (unsigned __int16)v28[3];
        if ( v8 < (unsigned int)v25 )
        {
          v30 = 0x4B10017019FLL;
          goto LABEL_44;
        }
        if ( v28[2] == 4 )
        {
          if ( v8 + 8 < v8 )
          {
            v30 = 0x4B2001701A8LL;
            goto LABEL_44;
          }
          v25 = v8 + 14;
          if ( (unsigned int)v25 < v8 + 8 )
          {
            v30 = 0x4B3001701ADLL;
            goto LABEL_44;
          }
          v8 = v25 + (unsigned __int16)v28[4];
          if ( v8 < (unsigned int)v25 )
          {
            v30 = 0x4B4001701B2LL;
LABEL_44:
            PersistedTombstones = -1073741675;
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)0xC0000095LL,
              (const struct _tlgProvider_t **)a6,
              (UnionFs::StackEventTracer *)v30,
              (__int64)&stru_14005DD40,
              "API: Response Size");
            goto LABEL_20;
          }
          v26 = (unsigned int)(v26 + 1);
          LODWORD(v64) = v26;
        }
        v29 = *(unsigned int *)v28;
        if ( (_DWORD)v29 != 0 )
          v28 = (_WORD *)((char *)v28 + v29);
        else
          v28 = nullptr;
      }
    }
    v31 = P;
    v63 = nullptr;
    P = nullptr;
    if ( v31 != nullptr )
    {
      ExFreePoolWithTag(v31, 0);
      v19 = (unsigned int *)P;
      v63 = P;
    }
LABEL_47:
    if ( v77 != nullptr )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64, __int64, __int64))(*v77)[3])(v77, v25, v26, v27);
      v19 = (unsigned int *)P;
      v63 = P;
    }
    v12 = (int)v60;
    v18 = (const struct _tlgProvider_t *)(unsigned int)v64;
  }
  v32 = v65;
  *((_DWORD *)a2 + 1) = v8;
  if ( (unsigned int)v32 < v8 )
  {
    if ( (unsigned int)dword_140066168 > 3
      && (qword_140066178 & 0x100) != 0
      && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x100) == qword_140066180 )
    {
      v61 = v32;
      v63 = (PVOID)&stru_14005DD70;
      v65 = v8;
      v60 = "Buffer overflow";
      v62 = 460;
      v64 = (struct _tlgProvider_t *)&stru_14005DD40;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v18,
        &unk_1400628B1,
        (const _GUID *)0x100,
        &stru_14005DD40,
        (const struct _tlgWrapSz<char> *)&v60,
        (const struct _tlgWrapSz<char> *)&v64,
        (const struct _tlgWrapSz<char> *)&v63,
        (const struct _tlgWrapperByVal<4> *)&v62,
        (const struct _tlgWrapperByVal<4> *)&v61,
        (const struct _tlgWrapperByVal<4> *)&v65);
      v19 = (unsigned int *)P;
    }
    *(_DWORD *)a2 = -2147483643;
    goto LABEL_95;
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    *((_DWORD *)a2 + 2) |= 2u;
  if ( (*((_DWORD *)this + 6) & 0x10) != 0 )
    *((_DWORD *)a2 + 2) |= 4u;
  *((_DWORD *)a2 + 3) = v12;
  v35 = *((_QWORD *)this + 6);
  v36 = v12 + (_DWORD)v18 + v20;
  v37 = *((_QWORD *)this + 7);
  v38 = 0;
  v39 = 8 * v36 + 20;
  while ( v35 != v37 )
  {
    *((_DWORD *)a2 + 2 * v38 + 5) = v39;
    v40 = **(unsigned __int16 **)(*(_QWORD *)v35 + 16LL);
    *((_WORD *)a2 + 4 * v38 + 12) = v40;
    memmove((char *)a2 + v39, *(const void **)(*(_QWORD *)v35 + 16LL), v40);
    v41 = *((unsigned __int16 *)a2 + 4 * v38++ + 12);
    v39 += v41;
    v35 += 16;
  }
  v19 = (unsigned int *)v63;
  LODWORD(v60) = v38;
  v61 = v39;
  v42 = (const struct _tlgProvider_t **)v67;
  if ( v62 == 0 )
  {
LABEL_94:
    *v68 = v8;
LABEL_95:
    if ( v19 != nullptr )
      ExFreePoolWithTag(v19, 0);
    if ( v59 != nullptr )
      FsFltWil::Details::ReleasePushLockShared(v59, (unsigned __int64 *)v32);
    return 0;
  }
  PersistedTombstones = -1073741675;
  v32 = (unsigned int)v60;
  v43 = v61;
  *((_DWORD *)a2 + 4) = v62 + (_DWORD)v64;
  while ( 1 )
  {
    if ( v19 == nullptr )
    {
      v19 = (unsigned int *)P;
      goto LABEL_94;
    }
    v44 = (unsigned int)v32;
    *((_DWORD *)a2 + 2 * (unsigned int)v32 + 5) = v43;
    v45 = *((_WORD *)v19 + 3) + 6;
    v46 = v45 < 6u ? -1 : *((_WORD *)v19 + 3) + 6;
    *((_WORD *)a2 + 4 * v44 + 12) = v46;
    v33 = v45 < 6u ? 0xC0000095 : 0;
    if ( v45 < 6u )
      break;
    *((_WORD *)a2 + 4 * v44 + 13) = *((_WORD *)v19 + 2);
    v47 = *((_WORD *)v19 + 3) + 6;
    v48 = (unsigned __int16 *)((char *)a2 + v43);
    if ( v47 < 6u )
    {
      *v48 = 0xFFFFu;
      v55 = 0x4B600170216LL;
      goto LABEL_90;
    }
    *v48 = v47;
    v48[1] = 0;
    v48[2] = *((_WORD *)v19 + 3);
    memmove(v48 + 3, v19 + 4, *((unsigned __int16 *)v19 + 3));
    v32 = (unsigned int)((_DWORD)v60 + 1);
    v43 += *((unsigned __int16 *)a2 + 4 * (unsigned int)v60 + 12);
    LODWORD(v60) = (_DWORD)v60 + 1;
    if ( *((_WORD *)v19 + 2) == 4 )
    {
      *((_DWORD *)a2 + 2 * v32 + 5) = v43;
      v49 = *((_WORD *)v19 + 4) + 6;
      v50 = (unsigned int)v32;
      if ( v49 < 6u )
        v51 = -1;
      else
        v51 = *((_WORD *)v19 + 4) + 6;
      *((_WORD *)a2 + 4 * v50 + 12) = v51;
      v33 = v49 < 6u ? 0xC0000095 : 0;
      if ( v49 < 6u )
      {
        v56 = "API: Root Id length";
        v57 = 0x4B700170229LL;
        goto LABEL_92;
      }
      *((_WORD *)a2 + 4 * v50 + 13) = 0;
      v52 = *((_WORD *)v19 + 4) + 6;
      v53 = (unsigned __int16 *)((char *)a2 + v43);
      if ( v52 < 6u )
      {
        *v53 = 0xFFFFu;
        v55 = 0x4B800170236LL;
LABEL_90:
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)0xC0000095LL,
          v42,
          (UnionFs::StackEventTracer *)v55,
          (__int64)&stru_14005DD40,
          "API: Tombstone Id size");
        goto LABEL_22;
      }
      *v53 = v52;
      v53[1] = 0;
      v53[2] = *((_WORD *)v19 + 4);
      memmove(v53 + 3, (char *)v19 + v19[3], *((unsigned __int16 *)v19 + 4));
      v43 += *((unsigned __int16 *)a2 + 4 * (unsigned int)v60 + 12);
      v32 = (unsigned int)((_DWORD)v60 + 1);
      LODWORD(v60) = (_DWORD)v60 + 1;
    }
    v54 = *v19;
    if ( (_DWORD)v54 != 0 )
      v19 = (unsigned int *)((char *)v19 + v54);
    else
      v19 = nullptr;
  }
  v56 = "API: Root Id Length";
  v57 = 0x4B50017020CLL;
LABEL_92:
  UnionFs::ProcessReturnIfFailedApi(
    (UnionFs *)v33,
    v42,
    (UnionFs::StackEventTracer *)v57,
    (__int64)&stru_14005DD40,
    v56);
LABEL_57:
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0);
  if ( v59 != nullptr )
    FsFltWil::Details::ReleasePushLockShared(v59, v34);
  return v33;
}


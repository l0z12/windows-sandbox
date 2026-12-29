// Binary: UnionFS.sys
// Group:  UnionFs/UfsTombstoneManager.c
// Functions: 10

// ==================== 0x14003ba6c: UnionFs::UfsTombstoneManager::~UfsTombstoneManager(void) ====================
void __fastcall UnionFs::UfsTombstoneManager::~UfsTombstoneManager(UnionFs::UfsTombstoneManager *this)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( *((_QWORD *)this + 10) != 0 )
  {
    KeSetEvent((PRKEVENT)((char *)this + 32), 0, 0);
    KeWaitForSingleObject(*((PVOID *)this + 10), Executive, 0, 0, nullptr);
    v2 = *((void **)this + 10);
    *((_QWORD *)this + 10) = 0;
    if ( v2 != nullptr )
      ObfDereferenceObject(v2);
  }
  v3 = *((void **)this + 10);
  *((_QWORD *)this + 10) = 0;
  if ( v3 != nullptr )
    ObfDereferenceObject(v3);
}

// ==================== 0x14003c3dc: UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile(UnionFs::UfsUnionCtx &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile(
        UnionFs::UfsTombstoneManager *this,
        UnionFs::UfsUnionCtx *a2,
        UnionFs::StackEventTracer *a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  UnionFs::UfsTombstoneManager *v8; // rcx
  int v9; // ebx
  PVOID v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _FILE_OBJECT *v13; // r14
  PVOID v14; // rbx
  __int64 v15; // rax
  struct _FILE_OBJECT *v16; // rdx
  NTSTATUS v17; // edi
  PVOID v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  bool v22; // r13
  union _LARGE_INTEGER v23; // rdi
  UnionFs::UfsLayerCtx **v24; // rcx
  UnionFs::UfsLayerCtx *v25; // rcx
  __int64 v26; // rcx
  __int16 v27; // r13
  _UNICODE_STRING *v28; // r8
  struct _ERESOURCE *v29; // rcx
  struct _ERESOURCE *v30; // rcx
  char *v31; // rax
  __int64 v32; // r8
  struct _ERESOURCE *v33; // rcx
  PVOID v34; // rcx
  UnionFs::StackEventTracer *FileInformationClass; // [rsp+20h] [rbp-E0h]
  UnionFs::StackEventTracer *FileInformationClassa; // [rsp+20h] [rbp-E0h]
  PVOID Object[2]; // [rsp+50h] [rbp-B0h] BYREF
  PERESOURCE Resource; // [rsp+60h] [rbp-A0h] BYREF
  ULONG BytesRead; // [rsp+68h] [rbp-98h] BYREF
  union _LARGE_INTEGER ByteOffset; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v42[2]; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h]
  int v44; // [rsp+90h] [rbp-70h]
  bool v45; // [rsp+94h] [rbp-6Ch]
  __int16 v46; // [rsp+95h] [rbp-6Bh]
  char v47; // [rsp+97h] [rbp-69h]
  __int64 v48; // [rsp+98h] [rbp-68h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  PFAST_MUTEX FastMutex; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v52; // [rsp+B8h] [rbp-48h]
  _UNICODE_STRING v53; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v54; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v55; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING v56; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD Buffer[2]; // [rsp+100h] [rbp+0h] BYREF
  int v58; // [rsp+110h] [rbp+10h]
  __int128 FileInformation; // [rsp+118h] [rbp+18h] BYREF
  __int64 v60; // [rsp+128h] [rbp+28h]

  v48 = -1;
  v50 = -1;
  v49 = -1;
  FsFltWil::AcquireFastMutex(&FastMutex, (char *)a2 + 152);
  v6 = *((_QWORD **)a2 + 16);
  v7 = *((_QWORD *)a2 + 18);
  v52 = *((_QWORD **)a2 + 17);
  v5 = (__int64)v52;
  *((_QWORD *)a2 + 16) = -1;
  *((_QWORD *)a2 + 17) = -1;
  *((_QWORD *)a2 + 18) = -1;
  utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&v48);
  v8 = (UnionFs::UfsTombstoneManager *)FastMutex;
  v48 = (__int64)v6;
  v49 = v5;
  v50 = v7;
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  *(__m128i *)Object = 0;
  v9 = UnionFs::UfsTombstoneManager::OpenPersistentTombstoneFile(
         v8,
         a2,
         (UnionFs::Utils::OpenOrCreateAccess)1180063,
         (struct utl::pair<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long FltClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>, class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>> *)Object,
         a3);
  if ( v9 >= 0 )
  {
    v13 = (_FILE_OBJECT *)Object[1];
    v14 = Object[0];
    v60 = 0;
    v15 = *((_QWORD *)a2 + 6);
    Object[0] = nullptr;
    v16 = (struct _FILE_OBJECT *)Object[1];
    Object[1] = nullptr;
    FileInformation = 0;
    v17 = FltQueryInformationFile(
            **(PFLT_INSTANCE **)(*(_QWORD *)v15 + 8LL),
            v16,
            &FileInformation,
            0x18u,
            FileStandardInformation,
            nullptr);
    if ( v17 >= 0 )
    {
      v21 = *((_QWORD *)&FileInformation + 1);
      v22 = *((_QWORD *)&FileInformation + 1) > 0LL;
      v23.QuadPart = 0;
      if ( *((__int64 *)&FileInformation + 1) > 0 )
      {
        Buffer[1] = 0;
        Buffer[0] = 0;
        v58 = 0;
        ByteOffset.QuadPart = 0;
        BytesRead = 0;
        while ( 1 )
        {
          v17 = FltReadFile(
                  **(PFLT_INSTANCE **)(**((_QWORD **)a2 + 6) + 8LL),
                  v13,
                  &ByteOffset,
                  0x14u,
                  Buffer,
                  0,
                  &BytesRead,
                  nullptr,
                  nullptr);
          if ( v17 < 0 )
            break;
          if ( BytesRead < 0x14 )
          {
            v17 = -1073741566;
            UnionFs::ProcessReturnIfFailedOrigin(
              (UnionFs *)0xC0000102LL,
              (const struct _tlgProvider_t **)a3,
              (UnionFs::StackEventTracer *)0x2D700160392LL,
              (__int64)"UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile",
              "ORIGIN: Couldn't read full record");
LABEL_39:
            if ( v13 != nullptr )
              ObfDereferenceObject(v13);
            if ( v14 != nullptr )
              FltClose(v14);
            v18 = Object[1];
            Object[1] = nullptr;
            goto LABEL_17;
          }
          v23.QuadPart = ByteOffset.QuadPart + LODWORD(Buffer[0]);
          ByteOffset = v23;
          if ( LODWORD(Buffer[0]) == 0 )
          {
            v21 = *((_QWORD *)&FileInformation + 1);
            if ( v23.QuadPart > *((_QWORD *)&FileInformation + 1) - 20LL )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(*((_QWORD *)&FileInformation + 1), LODWORD(Buffer[0]));
              v21 = *((_QWORD *)&FileInformation + 1);
            }
            goto LABEL_31;
          }
        }
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)v17,
          (const struct _tlgProvider_t **)a3,
          (UnionFs::StackEventTracer *)0x2D60016038BLL,
          (__int64)"UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile",
          "API: Reading tombstone record");
        goto LABEL_39;
      }
LABEL_31:
      v42[0] = v21;
      v24 = *((UnionFs::UfsLayerCtx ***)a2 + 6);
      P = nullptr;
      v44 = 0;
      v45 = !v22;
      v46 = 0;
      v47 = 0;
      v42[1] = v23.QuadPart;
      v25 = *v24;
      v53 = 0;
      UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(v25, &v53, nullptr);
      while ( v6 != v52 )
      {
        (*(void (__fastcall **)(_QWORD, PERESOURCE *))(*(_QWORD *)*v6 + 8LL))(*v6, &Resource);
        v26 = *v6;
        v55 = 0;
        UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(*(UnionFs::CONTAINER_ROOT_ID **)(v26 + 200), &v56, 0);
        v17 = UnionFs::Utils::RemovePrefixFromPathNoCopy(
                (UnionFs::Utils *)&v56,
                &v53,
                &v55,
                (_UNICODE_STRING *)a3,
                FileInformationClass);
        if ( v17 < 0 )
        {
          v31 = "PUSH: Getting tombstone path";
          v32 = 0x23E001603B7LL;
          goto LABEL_55;
        }
        v27 = *(_WORD *)(*v6 + 160LL);
        v54 = 0;
        if ( v27 == 4 )
        {
          v17 = UnionFs::Utils::RemovePrefixFromPathNoCopy(
                  (UnionFs::Utils *)(*v6 + 208LL),
                  &v53,
                  &v54,
                  (_UNICODE_STRING *)a3,
                  FileInformationClassa);
          if ( v17 < 0 )
          {
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)v17,
              (const struct _tlgProvider_t **)a3,
              (UnionFs::StackEventTracer *)0x257001603C4LL,
              (__int64)"UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile",
              "PUSH: Getting original path");
            v30 = Resource;
            Resource = nullptr;
            if ( v30 != nullptr )
            {
              ExReleaseResourceLite(v30);
              KeLeaveCriticalRegion();
            }
            if ( P != nullptr )
              ExFreePoolWithTag(P, 0);
            goto LABEL_39;
          }
          v28 = &v54;
        }
        else
        {
          v28 = nullptr;
        }
        LOWORD(FileInformationClassa) = v27;
        v17 = UnionFs::UfsTombstoneManager::WriteTombstoneToFile(
                **((UnionFs::UfsTombstoneManager ***)a2 + 6),
                **(const struct _FLT_INSTANCE ***)(**((_QWORD **)a2 + 6) + 8LL),
                v13,
                &v55,
                (enum TombstoneState)FileInformationClassa,
                (struct UnionFs::UfsTombstoneManager::WriteTombstoneRecordCtx *)v42,
                a3,
                v28);
        if ( v17 < 0 )
        {
          v31 = "PUSH: Writing tombstone record";
          v32 = 0x7D001603D2LL;
LABEL_55:
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v17,
            (const struct _tlgProvider_t **)a3,
            (UnionFs::StackEventTracer *)v32,
            (__int64)"UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile",
            v31);
          v33 = Resource;
          Resource = nullptr;
          if ( v33 != nullptr )
          {
            ExReleaseResourceLite(v33);
            KeLeaveCriticalRegion();
          }
          if ( P != nullptr )
            ExFreePoolWithTag(P, 0);
          goto LABEL_12;
        }
        v29 = Resource;
        Resource = nullptr;
        if ( v29 != nullptr )
        {
          ExReleaseResourceLite(v29);
          KeLeaveCriticalRegion();
        }
        v6 += 2;
      }
      if ( P != nullptr )
        ExFreePoolWithTag(P, 0);
      if ( v13 != nullptr )
        ObfDereferenceObject(v13);
      if ( v14 != nullptr )
        FltClose(v14);
      v34 = Object[1];
      Object[1] = nullptr;
      if ( v34 != nullptr )
        ObfDereferenceObject(v34);
      if ( Object[0] != nullptr )
        FltClose(Object[0]);
      v9 = 0;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v17,
        (const struct _tlgProvider_t **)a3,
        (UnionFs::StackEventTracer *)0x2DF0016036ELL,
        (__int64)"UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile",
        "API: Querying standard info");
LABEL_12:
      if ( v13 != nullptr )
        ObfDereferenceObject(v13);
      if ( v14 != nullptr )
        FltClose(v14);
      v18 = Object[1];
      Object[1] = nullptr;
LABEL_17:
      if ( v18 != nullptr )
        ObfDereferenceObject(v18);
      if ( Object[0] != nullptr )
        FltClose(Object[0]);
      v19 = UnionFs::g_FilterState;
      *((_BYTE *)a2 + 208) = 1;
      v20 = v19[14];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20, 1u) == 0 )
        KeSetEvent((PRKEVENT)(v20 + 8), 0, 0);
      v9 = v17;
    }
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v9,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x2F90016035ELL,
      (__int64)"UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile",
      "PUSH: Opening file for append");
    v10 = Object[1];
    Object[1] = nullptr;
    if ( v10 != nullptr )
      ObfDereferenceObject(v10);
    if ( Object[0] != nullptr )
      FltClose(Object[0]);
    v11 = UnionFs::g_FilterState;
    *((_BYTE *)a2 + 208) = 1;
    v12 = v11[14];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 1u) == 0 )
      KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
  }
  utl::vector<utl::shared_ptr<UnionFs::UfsLayerCtx>,utl::allocator<utl::shared_ptr<UnionFs::UfsLayerCtx>>>::_Uninit((utl::vector<class utl::shared_ptr<UnionFs::UfsLayerCtx>, class utl::allocator<class utl::shared_ptr<UnionFs::UfsLayerCtx>>> *)&v48);
  return (unsigned int)v9;
}

// ==================== 0x14003caa4: UnionFs::UfsTombstoneManager::ClearPersistedTombstones(UnionFs::UfsUnionCtx const &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::ClearPersistedTombstones(
        UnionFs::UfsTombstoneManager *this,
        const UnionFs::UfsUnionCtx *a2,
        UnionFs::StackEventTracer *a3)
{
  NTSTATUS PersistentTombstoneFileName; // ebx
  _UNICODE_STRING *v6; // rdx
  __int64 v7; // rax
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-78h] BYREF
  char v10; // [rsp+98h] [rbp-70h]
  __int128 v11; // [rsp+A0h] [rbp-68h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-58h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+E0h] [rbp-28h] BYREF
  __int64 HostSilo; // [rsp+100h] [rbp-8h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+0h] BYREF
  PFILE_OBJECT Object; // [rsp+138h] [rbp+30h]
  void *FileHandle; // [rsp+150h] [rbp+48h] BYREF

  v11 = 0;
  PersistentTombstoneFileName = UnionFs::UfsTombstoneManager::GeneratePersistentTombstoneFileName(
                                  this,
                                  a2,
                                  (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&v11,
                                  a3,
                                  false);
  if ( PersistentTombstoneFileName >= 0 )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48;
    *(_QWORD *)&ObjectAttributes.Attributes = 576;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v11;
    HostSilo = 0;
    memset(&DriverContext, 0, sizeof(DriverContext));
    DriverContext.Size = 40;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    IoStatusBlock = 0;
    Object = nullptr;
    HostSilo = PsGetHostSilo();
    FileObject = nullptr;
    v7 = *((_QWORD *)a2 + 6);
    v10 = 1;
    FileHandle = nullptr;
    PersistentTombstoneFileName = FltCreateFileEx2(
                                    *(PFLT_FILTER *)UnionFs::g_FilterState,
                                    **(PFLT_INSTANCE **)(*(_QWORD *)v7 + 8LL),
                                    &FileHandle,
                                    &FileObject,
                                    0x10000u,
                                    &ObjectAttributes,
                                    &IoStatusBlock,
                                    nullptr,
                                    0,
                                    7u,
                                    1u,
                                    0x1000u,
                                    nullptr,
                                    0,
                                    0,
                                    &DriverContext);
    if ( v10 != 0 )
    {
      v6 = (_UNICODE_STRING *)FileObject;
      Object = FileObject;
    }
    if ( PersistentTombstoneFileName == -1073741766
      || PersistentTombstoneFileName == -1073741772
      || PersistentTombstoneFileName >= 0 )
    {
      if ( Object != nullptr )
        ObfDereferenceObject(Object);
      if ( FileHandle != nullptr )
        FltClose(FileHandle);
      PersistentTombstoneFileName = 0;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)PersistentTombstoneFileName,
        (const struct _tlgProvider_t **)a3,
        (UnionFs::StackEventTracer *)0x8600160191LL,
        (__int64)"UnionFs::UfsTombstoneManager::ClearPersistedTombstones",
        "API: Delete-on-close for tombstone file");
      if ( Object != nullptr )
        ObfDereferenceObject(Object);
      if ( FileHandle != nullptr )
        FltClose(FileHandle);
    }
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)PersistentTombstoneFileName,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x850016016BLL,
      (__int64)"UnionFs::UfsTombstoneManager::ClearPersistedTombstones",
      "PUSH: Getting tombstone file name");
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v11, v6);
  return (unsigned int)PersistentTombstoneFileName;
}

// ==================== 0x14003d180: UnionFs::UfsTombstoneManager::PersistTombstones(bool *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::PersistTombstones(
        UnionFs::UfsTombstoneManager *this,
        bool *a2,
        UnionFs::StackEventTracer *a3)
{
  char *v3; // rbx
  bool v4; // di
  unsigned __int64 *v7; // rdx
  FsFltWil::Details *v8; // rsi
  struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v9; // r13
  struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *i; // rbx
  __int64 v11; // rcx
  struct FsFltWil::Details::RundownRefCacheAware *v12; // rdx
  UnionFs::UfsTombstoneManager *v13; // rcx
  int appended; // r14d
  volatile signed __int32 *v15; // rax
  struct FsFltWil::Details::RundownRefCacheAware *v16; // rdx
  unsigned __int64 *v17; // rdx
  _QWORD *v19; // rbx
  char v20; // si
  struct FsFltWil::Details::RundownRefCacheAware *v21; // rdx
  UnionFs::UfsTombstoneManager *v22; // rcx
  UnionFs::UfsUnionCtx *v23; // rdx
  _QWORD *v24; // r14
  _QWORD *v25; // rbx
  __int64 v26; // rax
  utl::_RefCountBase *v27; // rcx
  struct FsFltWil::Details::RundownRefCacheAware *v28; // rdx
  bool v29; // [rsp+30h] [rbp-69h] BYREF
  _QWORD P[2]; // [rsp+38h] [rbp-61h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-51h]
  __int64 v32; // [rsp+50h] [rbp-49h]
  FsFltWil::Details *v33[2]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v34[4]; // [rsp+68h] [rbp-31h] BYREF
  __m128i Buf2[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+Fh]
  utl::_RefCountBase *v37; // [rsp+B0h] [rbp+17h]

  v3 = (char *)UnionFs::g_FilterState;
  v4 = false;
  P[0] = P;
  *a2 = false;
  P[1] = P;
  v31 = P;
  v32 = 0;
  FsFltWil::AcquirePushLockShared(v33, v3 + 64);
  v8 = v33[0];
  v9 = (struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(v3 + 32);
  for ( i = *((struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **)v3
            + 6);
        i != v9;
        i = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(i, true) )
  {
    v11 = *((_QWORD *)i + 5);
    if ( *(_QWORD *)(v11 + 128) == *(_QWORD *)(v11 + 136) )
    {
      if ( *(_BYTE *)(v11 + 208) == 0 )
        continue;
    }
    else if ( *(_BYTE *)(v11 + 208) == 0 )
    {
      FsFltWil::AcquireRundownReference(v34, *(_QWORD *)(v11 + 216));
      if ( v34[0] != 0 )
      {
        appended = UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile(
                     v13,
                     *((UnionFs::UfsUnionCtx **)i + 5),
                     a3);
        if ( appended < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)appended,
            (const struct _tlgProvider_t **)a3,
            (UnionFs::StackEventTracer *)0x3220016004BLL,
            (__int64)"UnionFs::UfsTombstoneManager::PersistTombstones",
            "PUSH: Appending recent tombstone list");
          FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v34, v16);
LABEL_18:
          if ( v8 != nullptr )
            FsFltWil::Details::ReleasePushLockShared(v8, v17);
LABEL_20:
          utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)P);
          return (unsigned int)appended;
        }
        *a2 = true;
      }
      FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v34, v12);
      continue;
    }
    v15 = *((volatile signed __int32 **)i + 6);
    v36 = *((_QWORD *)i + 5);
    v37 = (utl::_RefCountBase *)v15;
    Buf2[1] = *(__m128i *)(v11 + 8);
    if ( v15 != nullptr )
      _InterlockedIncrement(v15 + 2);
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::insert<utl::pair<_GUID,utl::shared_ptr<UnionFs::UfsUnionCtx>>,0>((utl::_Tree<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, struct UnionFs::UfsStreamCtx::SFOCompare, class utl::allocator<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>>, 0> *)P);
    if ( v37 != nullptr )
      utl::_RefCountBase::_DecStrong(v37);
    if ( v34[2] == 0 )
    {
      appended = -1073741670;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (const struct _tlgProvider_t **)a3,
        (UnionFs::StackEventTracer *)0x3210016005CLL,
        (__int64)"UnionFs::UfsTombstoneManager::PersistTombstones",
        "ORIGIN: Adding to refreshMap");
      goto LABEL_18;
    }
  }
  if ( v8 != nullptr )
    FsFltWil::Details::ReleasePushLockShared(v8, v7);
  v19 = v31;
  v20 = 0;
  if ( v31 != P )
  {
    while ( v19 != P )
    {
      FsFltWil::AcquireRundownReference(v33, *(_QWORD *)(v19[5] + 216LL));
      if ( v33[0] != nullptr )
      {
        v23 = (UnionFs::UfsUnionCtx *)v19[5];
        v29 = false;
        appended = UnionFs::UfsTombstoneManager::RefreshTombstoneListForSingleUnion(v22, v23, &v29, a3);
        if ( appended < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)appended,
            (const struct _tlgProvider_t **)a3,
            (UnionFs::StackEventTracer *)0xC5001602D3LL,
            (__int64)"UnionFs::UfsTombstoneManager::RefreshTombstoneListsForMultipleUnions",
            "PUSH: Refreshing single union");
          FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v33, v28);
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)appended,
            (const struct _tlgProvider_t **)a3,
            (UnionFs::StackEventTracer *)0xA80016006ALL,
            (__int64)"UnionFs::UfsTombstoneManager::PersistTombstones",
            "PUSH: Refreshing tombstone lists");
          goto LABEL_20;
        }
        if ( v29 )
          v20 = 1;
      }
      Buf2[0] = *(__m128i *)(v19[5] + 8LL);
      if ( v31 != P )
      {
        v24 = (_QWORD *)P[0];
        v25 = P;
        do
        {
          if ( memcmp(v24 + 3, Buf2, 0x10u) >= 0 )
          {
            v25 = v24;
            v26 = 1;
          }
          else
          {
            v26 = 2;
          }
          v24 = (_QWORD *)v24[v26];
        }
        while ( v24 != (_QWORD *)&utl::_TreeSentinel );
        if ( v25 != P && memcmp(Buf2, v25 + 3, 0x10u) >= 0 )
        {
          utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_HeadUnlinkNode(
            (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)P,
            (struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)v25);
          --v32;
          v27 = (utl::_RefCountBase *)v25[6];
          if ( v27 != nullptr )
            utl::_RefCountBase::_DecStrong(v27);
          if ( v25 != nullptr )
            ExFreePoolWithTag(v25, 0);
        }
      }
      FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v33, v21);
      v19 = v31;
    }
  }
  if ( *a2 || v20 != 0 )
    v4 = true;
  *a2 = v4;
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)P);
  return 0;
}

// ==================== 0x14003d524: UnionFs::UfsTombstoneManager::PersistTombstonesForUnion(UnionFs::UfsUnionCtx &,bool *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::PersistTombstonesForUnion(
        UnionFs::UfsTombstoneManager *this,
        UnionFs::UfsUnionCtx *a2,
        bool *a3,
        UnionFs::StackEventTracer *a4)
{
  bool v4; // bl
  UnionFs::UfsTombstoneManager *v5; // rcx
  __int64 v7; // rax
  int appended; // esi
  char *v10; // rax
  __int64 v11; // r8
  UnionFs::UfsTombstoneManager *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = this;
  v4 = false;
  v5 = (UnionFs::UfsUnionCtx *)((char *)a2 + 208);
  LOBYTE(v13) = 0;
  v7 = *((_QWORD *)a2 + 17);
  *a3 = false;
  if ( *((_QWORD *)a2 + 16) == v7 )
  {
    if ( *(_BYTE *)v5 == 0 )
      goto LABEL_11;
  }
  else if ( *(_BYTE *)v5 == 0 )
  {
    appended = UnionFs::UfsTombstoneManager::AppendRecentTombstoneListToFile(v5, a2, a4);
    if ( appended < 0 )
    {
      v10 = "PUSH: Appending recent tombstone list";
      v11 = 0xA200160086LL;
LABEL_5:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)appended,
        (const struct _tlgProvider_t **)a4,
        (UnionFs::StackEventTracer *)v11,
        (__int64)"UnionFs::UfsTombstoneManager::PersistTombstonesForUnion",
        v10);
      return (unsigned int)appended;
    }
LABEL_10:
    v4 = true;
    goto LABEL_11;
  }
  appended = UnionFs::UfsTombstoneManager::RefreshTombstoneListForSingleUnion(v5, a2, (bool *)&v13, a4);
  if ( appended < 0 )
  {
    v10 = "PUSH: Refreshing tombstone file";
    v11 = 0xA400160090LL;
    goto LABEL_5;
  }
  if ( (_BYTE)v13 != 0 )
    goto LABEL_10;
LABEL_11:
  *a3 = v4;
  return 0;
}

// ==================== 0x14003d5f0: UnionFs::UfsTombstoneManager::PersistTombstonesWorker(void *) ====================
void __fastcall __noreturn UnionFs::UfsTombstoneManager::PersistTombstonesWorker(char *StartContext)
{
  char v2; // di
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // si
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  UnionFs::UfsTombstoneManager *v10; // rcx
  bool v11[8]; // [rsp+48h] [rbp-C0h] BYREF
  union _LARGE_INTEGER v12; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Object[2]; // [rsp+58h] [rbp-B0h] BYREF
  _GUID v14; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+E0h] [rbp-28h]
  __int64 v16; // [rsp+E8h] [rbp-20h]
  __int64 v17; // [rsp+F0h] [rbp-18h]
  char v18; // [rsp+F8h] [rbp-10h]
  __int128 v19; // [rsp+FCh] [rbp-Ch]
  __int128 v20; // [rsp+10Ch] [rbp+4h]
  __int16 v21; // [rsp+11Ch] [rbp+14h]
  char v22; // [rsp+130h] [rbp+28h]
  __int128 v23; // [rsp+138h] [rbp+30h]
  __int64 v24; // [rsp+148h] [rbp+40h]
  __int128 v25; // [rsp+150h] [rbp+48h]
  __m128i v26; // [rsp+160h] [rbp+58h]
  __m128i v27; // [rsp+170h] [rbp+68h]
  char v28; // [rsp+1A4h] [rbp+9Ch]
  char v29; // [rsp+1B8h] [rbp+B0h]

  KeSetEvent((PRKEVENT)(StartContext + 56), 0, 0);
  Object[0] = StartContext + 8;
  v2 = 0;
  Object[1] = StartContext + 32;
  while ( 1 )
  {
    v3 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, nullptr, nullptr);
    if ( v3 == 1 )
    {
      v2 = 1;
    }
    else
    {
      if ( v3 != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v4);
      if ( UnionFs::g_FilterState == nullptr )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v4);
    }
    v6 = 1;
    do
    {
      if ( v2 == 0 )
      {
        v12.QuadPart = -20000000;
        v7 = KeWaitForSingleObject(StartContext + 32, Executive, 0, 0, &v12);
        if ( v7 != 0 )
        {
          if ( v7 != 258 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
          *(_DWORD *)StartContext = 1;
          _mm_mfence();
        }
        else
        {
          v2 = 1;
        }
      }
      v14.Data1 = 0;
      v15 = 0;
      v17 = 0;
      v16 = 0x2D3001601E8LL;
      v18 = 0;
      v19 = 0;
      v21 = 0;
      v20 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v28 = 0;
      v26 = 0;
      v29 = 0;
      v27 = 0;
      v11[0] = false;
      UnionFs::UfsPathCache::ProcessSubtreeCollapseList(v11, (UnionFs::StackEventTracer *)&v14);
      v11[1] = false;
      UnionFs::UfsTombstoneManager::PersistTombstones(v10, &v11[1], (UnionFs::StackEventTracer *)&v14);
      if ( v2 != 0 )
        PsTerminateSystemThread(0);
      if ( !v11[0] && !v11[1] )
        v6 = _InterlockedExchangeAdd((volatile signed __int32 *)StartContext, 0xFFFFFFFF) != 1 ? v6 : 0;
      UnionFs::StackEventTracer::~StackEventTracer(&v14);
    }
    while ( v6 != 0 );
  }
}

// ==================== 0x14003db50: UnionFs::UfsTombstoneManager::ReadTombstoneFromFile(_FLT_INSTANCE const &,_FILE_OBJECT const &,UnionFs::UfsTombstoneManager::ReadTombstoneRecordCtx &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::ReadTombstoneFromFile(
        UnionFs::UfsTombstoneManager *this,
        const struct _FLT_INSTANCE *a2,
        _FILE_OBJECT *a3,
        union _LARGE_INTEGER *a4,
        const struct _tlgProvider_t **a5)
{
  union _LARGE_INTEGER *v5; // rdi
  void *Buffer; // rax
  union _LARGE_INTEGER *v7; // r15
  union _LARGE_INTEGER *v10; // rbx
  LONGLONG *v11; // rax
  LONGLONG v12; // rdx
  union _LARGE_INTEGER *v13; // rsi
  void *QuadPart; // rcx
  char *v15; // rax
  __int64 v16; // r8
  unsigned int File; // ebx
  char i; // r12
  __int64 v19; // rcx
  UnionFs::StackEventTracer *v20; // r8
  unsigned int *v21; // rbx
  __int64 v22; // rdx
  unsigned int v23; // esi
  char *v24; // rax
  __int64 v25; // r8
  LONGLONG *v26; // rax
  LONGLONG v27; // rdx
  void *v28; // rcx
  ULONG LowPart; // r9d
  char *v31; // rax
  __int64 v32; // r8
  const struct _tlgProvider_t **v33; // rdi
  const struct _tlgProvider_t **v34; // rdx
  int IsValidNtfsPathName; // esi
  UnionFs::StackEventTracer *v36; // r8
  char *v37; // rax
  __int64 v38; // r8
  __int64 v39; // rcx
  __int16 v40; // [rsp+50h] [rbp-10h] BYREF
  __int16 v41; // [rsp+52h] [rbp-Eh]
  int v42; // [rsp+54h] [rbp-Ch]
  unsigned int *v43; // [rsp+58h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+40h] BYREF
  PFLT_INSTANCE InitiatingInstance; // [rsp+A8h] [rbp+48h]
  PVOID v46; // [rsp+B8h] [rbp+58h] BYREF

  InitiatingInstance = a2;
  P = this;
  v5 = a4 + 1;
  Buffer = (void *)a4[1].QuadPart;
  v7 = a4 + 2;
  if ( Buffer == nullptr )
  {
    v10 = a4 + 1;
LABEL_5:
    v7->LowPart = 20;
    v11 = (LONGLONG *)utl::make_unique_pool<enum gsl::byte [0],256,1836336725,0>(&P, 20);
    v12 = *v11;
    *v11 = 0;
    v13 = v5;
    QuadPart = (void *)v5->QuadPart;
    v5->QuadPart = v12;
    if ( QuadPart != nullptr )
    {
      ExFreePoolWithTag(QuadPart, 0);
      v13 = v10;
    }
    if ( P != nullptr )
    {
      ExFreePoolWithTag(P, 0);
      v5 = v13;
    }
    Buffer = (void *)v5->QuadPart;
    if ( v5->QuadPart == 0 )
    {
      v15 = "ORIGIN: Allocating tombstone info buffer";
      v16 = 0x32C001605ACLL;
      goto LABEL_11;
    }
    goto LABEL_13;
  }
  if ( v7->LowPart < 0x14 )
  {
    v10 = a4 + 1;
    goto LABEL_5;
  }
LABEL_13:
  for ( i = 0; ; i = 1 )
  {
    LowPart = v7->LowPart;
    LODWORD(P) = 0;
    File = FltReadFile(InitiatingInstance, a3, a4, LowPart, Buffer, 0, (PULONG)&P, nullptr, nullptr);
    if ( (File & 0x80000000) != 0 )
    {
      v24 = "API: Reading tombstone record";
      v25 = 0x2BC001605BFLL;
      goto LABEL_36;
    }
    v19 = (unsigned int)P;
    if ( (unsigned int)P < 0x14 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("Could not read base tombstone info record");
      v19 = (unsigned int)P;
      if ( (unsigned int)P < 0x14 )
      {
        v31 = "ORIGIN: Reading base record";
        v32 = 0x2BD001605C8LL;
        goto LABEL_39;
      }
    }
    v21 = (unsigned int *)v5->QuadPart;
    v22 = *(unsigned int *)(v5->QuadPart + 12);
    v23 = *(unsigned __int16 *)(v5->QuadPart + 6) + 20;
    if ( (_DWORD)v22 != 0 )
    {
      if ( v23 < 0x14 )
      {
        File = 0xC0000095;
        v24 = "API: Summating minimum offset";
        v25 = 0x62F001605D8LL;
        goto LABEL_36;
      }
      if ( (unsigned int)v22 < v23 )
      {
        v15 = "ORIGIN: Tombstone original path malformed";
        v16 = 0x625001605DFLL;
LABEL_41:
        File = 0xC0000102;
        goto LABEL_12;
      }
      v23 = v22 + *((unsigned __int16 *)v21 + 4);
      if ( v23 < (unsigned int)v22 )
      {
        File = 0xC0000095;
        v24 = "API: Summating record size";
        v25 = 0x626001605E8LL;
LABEL_36:
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)File,
          a5,
          (UnionFs::StackEventTracer *)v25,
          (__int64)"UnionFs::UfsTombstoneManager::ReadTombstoneFromFile",
          v24);
        return File;
      }
    }
    else if ( v23 < 0x14 )
    {
      File = 0xC0000095;
      v24 = "API: Summating record size";
      v25 = 0x627001605F3LL;
      goto LABEL_36;
    }
    if ( *v21 != 0 && *v21 < v23 )
    {
      v15 = "ORIGIN: Tombstone next entry offset malformed";
      v16 = 0x62E001605FDLL;
      goto LABEL_41;
    }
    if ( v23 <= (unsigned int)v19 )
    {
      if ( *((_WORD *)v21 + 2) >= 5u )
      {
        v31 = "ORIGIN: Invalid tombstone state value";
        v32 = 0x49E00160622LL;
LABEL_39:
        File = 0xC0000102;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC0000102LL,
          a5,
          (UnionFs::StackEventTracer *)v32,
          (__int64)"UnionFs::UfsTombstoneManager::ReadTombstoneFromFile",
          v31);
        return File;
      }
      v33 = a5;
      v40 = *((_WORD *)v21 + 3);
      v34 = a5;
      v41 = v40;
      v42 = 0;
      v43 = v21 + 4;
      *(_DWORD *)a5 = 0;
      *((_WORD *)v34 + 90) = 0;
      IsValidNtfsPathName = UnionFs::Utils::IsValidNtfsPathName(
                              (UnionFs::Utils *)&v40,
                              (const _UNICODE_STRING *)v34,
                              v20);
      if ( IsValidNtfsPathName >= 0 )
      {
        v39 = v21[3];
        if ( (_DWORD)v39 == 0
          || (v40 = *((_WORD *)v21 + 4),
              v41 = v40,
              v42 = 0,
              v43 = (unsigned int *)((char *)v21 + v39),
              *(_DWORD *)v33 = 0,
              *((_WORD *)v33 + 90) = 0,
              (IsValidNtfsPathName = UnionFs::Utils::IsValidNtfsPathName(
                                       (UnionFs::Utils *)&v40,
                                       (const _UNICODE_STRING *)v33,
                                       v36)) >= 0) )
        {
          if ( *v21 != 0 )
          {
            BYTE4(a4[2].QuadPart) = 1;
            a4->QuadPart += *v21;
          }
          else
          {
            BYTE4(a4[2].QuadPart) = 0;
          }
          return 0;
        }
        v37 = "PUSH: Original path name invalid";
        v38 = 0x4A500160641LL;
      }
      else
      {
        v37 = "PUSH: Path name invalid";
        v38 = 0x4A400160630LL;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)IsValidNtfsPathName,
        v33,
        (UnionFs::StackEventTracer *)v38,
        (__int64)"UnionFs::UfsTombstoneManager::ReadTombstoneFromFile",
        v37);
      return (unsigned int)IsValidNtfsPathName;
    }
    if ( (_DWORD)v19 != v7->LowPart )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v19, v22);
    if ( i != 0 )
    {
      v31 = "ORIGIN: tombstone file EOF and recordSize mismatch";
      v32 = 0x6280016060BLL;
      goto LABEL_39;
    }
    v7->LowPart = 2 * v23;
    v26 = (LONGLONG *)utl::make_unique_pool<enum gsl::byte [0],256,1836336725,0>(&v46, 2 * v23);
    v27 = *v26;
    *v26 = 0;
    v28 = (void *)v5->QuadPart;
    v5->QuadPart = v27;
    if ( v28 != nullptr )
      ExFreePoolWithTag(v28, 0);
    if ( v46 != nullptr )
      ExFreePoolWithTag(v46, 0);
    Buffer = (void *)v5->QuadPart;
    if ( v5->QuadPart == 0 )
      break;
  }
  v15 = "ORIGIN: Reallocating tombstone info buffer";
  v16 = 0x2BE00160617LL;
LABEL_11:
  File = 0xC000009A;
LABEL_12:
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)File,
    a5,
    (UnionFs::StackEventTracer *)v16,
    (__int64)"UnionFs::UfsTombstoneManager::ReadTombstoneFromFile",
    v15);
  return File;
}

// ==================== 0x14003e528: UnionFs::UfsTombstoneManager::RefreshTombstoneListForSingleUnion(UnionFs::UfsUnionCtx &,bool *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::RefreshTombstoneListForSingleUnion(
        UnionFs::UfsTombstoneManager *this,
        UnionFs::UfsUnionCtx *a2,
        bool *a3,
        UnionFs::StackEventTracer *a4)
{
  char v7; // r15
  wistd::function<bool (long)> *v8; // rax
  UnionFs::UfsLayerCtx **v9; // rax
  bool v10; // zf
  UnionFs::UfsPathTable *v11; // rcx
  int refreshed; // edi
  __int64 v13; // rcx
  PVOID v14; // rax
  volatile signed __int32 *v15; // rcx
  struct _KEVENT *v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rdi
  utl::_RefCountBase **v21; // r15
  UnionFs::UfsTombstoneManager *v22; // rcx
  char *v23; // rax
  __int64 v24; // r8
  PVOID v25; // rax
  volatile signed __int32 *v26; // rcx
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h]
  PFAST_MUTEX FastMutex; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v31; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING *v33; // [rsp+78h] [rbp-88h]
  _BYTE v34[120]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v35[8]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v36[13]; // [rsp+100h] [rbp+0h] BYREF
  wistd *v37; // [rsp+168h] [rbp+68h]
  _BYTE v38[8]; // [rsp+170h] [rbp+70h] BYREF
  __int64 (__fastcall **v39)(); // [rsp+178h] [rbp+78h] BYREF
  __int128 v40; // [rsp+180h] [rbp+80h]
  _UNICODE_STRING *v41; // [rsp+190h] [rbp+90h]
  __int64 (__fastcall ***v42)(); // [rsp+1E0h] [rbp+E0h]

  *a3 = false;
  *((_BYTE *)a2 + 208) = 0;
  v7 = 1;
  FsFltWil::AcquireFastMutex(&FastMutex, (char *)a2 + 152);
  v36[1] = a2;
  v36[0] = off_1400537C8;
  v37 = (wistd *)v36;
  v8 = wistd::function<bool (long)>::function<bool (long)>(
         (wistd::function<bool (long)> *)v34,
         (const wistd::function<bool (long)> *)v35);
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a4, v8);
  v9 = *((UnionFs::UfsLayerCtx ***)a2 + 6);
  v29 = -1;
  v28 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v31 = 0;
  UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(*v9, &v31, nullptr);
  v10 = *((_DWORD *)a2 + 7) == 2;
  *((_QWORD *)&v32 + 1) = &v28;
  v33 = &v31;
  *(_QWORD *)&v32 = a2;
  v39 = off_1400537F0;
  v42 = &v39;
  v40 = v32;
  v41 = &v31;
  if ( v10 )
    v11 = *(UnionFs::UfsPathTable **)(*((_QWORD *)a2 + 4) + 16LL);
  else
    v11 = *((UnionFs::UfsPathTable **)UnionFs::g_FilterState + 10);
  refreshed = UnionFs::UfsPathTable::Traverse(
                v11,
                **(const struct _FLT_INSTANCE ***)(**((_QWORD **)a2 + 6) + 8LL),
                &v31,
                (UnionFs::TraverseFlags)0,
                (const struct wistd::function<long (UnionFs::UfsPathTierNode &, UnionFs::UfsPathTierNode *, struct UnionFs::UFS_TABLE_TRAVERSE_CTX &)> *)v38,
                a4);
  if ( refreshed >= 0 )
  {
    if ( v42 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v42)[3])(v42);
    refreshed = 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)refreshed,
      (const struct _tlgProvider_t **)a4,
      (UnionFs::StackEventTracer *)0x301000A0185LL,
      (__int64)"UnionFs::UfsPathCache::Traverse",
      "PUSH: Traversing the path cache");
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)refreshed,
      (const struct _tlgProvider_t **)a4,
      (UnionFs::StackEventTracer *)0x2C6001602B6LL,
      (__int64)"UnionFs::UfsTombstoneManager::FindTombstonePaths",
      "PUSH: Finding tombstone paths");
    if ( v42 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v42)[3])(v42);
  }
  v13 = *((_QWORD *)a4 + 15);
  *((_QWORD *)a4 + 15) = 0;
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  if ( refreshed < 0 )
  {
    v27 = refreshed;
    if ( v37 == nullptr )
      wistd::__throw_bad_function_call(nullptr);
    if ( (*(unsigned __int8 (__fastcall **)(wistd *, int *))(*(_QWORD *)v37 + 32LL))(v37, &v27) == 0 )
    {
      if ( refreshed == -1073741275 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("FindTombstonePaths found no paths in path cache on a valid union!");
        v7 = 0;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)refreshed,
        (const struct _tlgProvider_t **)a4,
        (UnionFs::StackEventTracer *)0x3000016031ELL,
        (__int64)"UnionFs::UfsTombstoneManager::RefreshTombstoneListForSingleUnion",
        "PUSH: Finding tombstones");
      utl::vector<utl::pair<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,enum TombstoneState>,utl::allocator<utl::pair<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,enum TombstoneState>>>::_Uninit((utl::vector<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, enum TombstoneState>, class utl::allocator<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, enum TombstoneState>>> *)&v28);
      if ( v37 != nullptr )
        (*(void (__fastcall **)(wistd *))(*(_QWORD *)v37 + 24LL))(v37);
      if ( FastMutex != nullptr )
        ExReleaseFastMutex(FastMutex);
      if ( v7 == 0 )
        return (unsigned int)refreshed;
      v14 = UnionFs::g_FilterState;
      *((_BYTE *)a2 + 208) = 1;
      v15 = *((volatile signed __int32 **)v14 + 14);
      if ( _InterlockedExchangeAdd(v15, 1u) != 0 )
        return (unsigned int)refreshed;
      v16 = (struct _KEVENT *)(v15 + 2);
LABEL_24:
      KeSetEvent(v16, 0, 0);
      return (unsigned int)refreshed;
    }
  }
  v18 = *((_QWORD *)a2 + 16);
  v19 = *((_QWORD *)a2 + 17) - v18;
  *((_QWORD *)a2 + 17) = v18;
  v20 = v19 >> 4;
  if ( v20 != 0 )
  {
    v21 = (utl::_RefCountBase **)(v18 + 16 * v20 + 8);
    do
    {
      v21 -= 2;
      --v20;
      if ( *v21 != nullptr )
        utl::_RefCountBase::_DecStrong(*v21);
    }
    while ( v20 != 0 );
  }
  v22 = (UnionFs::UfsTombstoneManager *)FastMutex;
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  if ( v28.m128i_i64[1] == v28.m128i_i64[0] )
  {
    refreshed = UnionFs::UfsTombstoneManager::ClearPersistedTombstones(v22, a2, a4);
    if ( refreshed < 0 )
    {
      v23 = "PUSH: Clearing persisted tombstones";
      v24 = 0x4010016032DLL;
LABEL_38:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)refreshed,
        (const struct _tlgProvider_t **)a4,
        (UnionFs::StackEventTracer *)v24,
        (__int64)"UnionFs::UfsTombstoneManager::RefreshTombstoneListForSingleUnion",
        v23);
      utl::vector<utl::pair<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,enum TombstoneState>,utl::allocator<utl::pair<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,enum TombstoneState>>>::_Uninit((utl::vector<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, enum TombstoneState>, class utl::allocator<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, enum TombstoneState>>> *)&v28);
      if ( v37 != nullptr )
        (*(void (__fastcall **)(wistd *))(*(_QWORD *)v37 + 24LL))(v37);
      v25 = UnionFs::g_FilterState;
      *((_BYTE *)a2 + 208) = 1;
      v26 = *((volatile signed __int32 **)v25 + 14);
      if ( _InterlockedExchangeAdd(v26, 1u) != 0 )
        return (unsigned int)refreshed;
      v16 = (struct _KEVENT *)(v26 + 2);
      goto LABEL_24;
    }
  }
  else
  {
    refreshed = UnionFs::UfsTombstoneManager::RefreshTombstoneListFile(
                  v22,
                  a2,
                  (const utl::vector<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, TombstoneState>, class utl::allocator<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, TombstoneState>>> *)&v28,
                  a3,
                  a4);
    if ( refreshed < 0 )
    {
      v23 = "PUSH: Refreshing recent tombstone list";
      v24 = 0xC600160337LL;
      goto LABEL_38;
    }
  }
  utl::vector<utl::pair<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,enum TombstoneState>,utl::allocator<utl::pair<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,enum TombstoneState>>>::_Uninit((utl::vector<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, enum TombstoneState>, class utl::allocator<struct utl::pair<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, enum TombstoneState>>> *)&v28);
  if ( v37 != nullptr )
    (*(void (__fastcall **)(wistd *))(*(_QWORD *)v37 + 24LL))(v37);
  return 0;
}

// ==================== 0x14003e95c: UnionFs::UfsTombstoneManager::RestorePersistedTombstones(UnionFs::UfsUnionCtx &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::RestorePersistedTombstones(
        UnionFs::UfsTombstoneManager *this,
        UnionFs::UfsUnionCtx *a2,
        UnionFs::StackEventTracer *a3)
{
  int v3; // ebx
  int v5; // ecx
  _UNICODE_STRING *v6; // rdx
  int PersistedTombstones; // ebx
  _UNICODE_STRING *v8; // rdx
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+40h] [rbp-C0h]
  __int128 *v12; // [rsp+50h] [rbp-B0h]
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+70h] [rbp-90h] BYREF
  int v15; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v16[104]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v17; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall **v18)(); // [rsp+100h] [rbp+0h] BYREF
  __int128 v19; // [rsp+108h] [rbp+8h]
  __int128 *v20; // [rsp+118h] [rbp+18h]
  __int64 (__fastcall ***v21)(); // [rsp+168h] [rbp+68h]

  v10 = 0;
  *((_QWORD *)&v11 + 1) = &v14;
  *(_QWORD *)&v11 = a2;
  v12 = &v13;
  v3 = (int)a2;
  v18 = off_140053818;
  v21 = &v18;
  v14 = 0;
  v17 = v16;
  v13 = 0;
  v19 = v11;
  v20 = &v13;
  wistd::__function::__func<<lambda_54f59aa74301555f37b191bca0c4ecf2>,long __cdecl(UnionFs::UFS_TOMBSTONE_INFORMATION const &,UnionFs::StackEventTracer &)>::__move(
    &v18,
    v16);
  PersistedTombstones = UnionFs::UfsTombstoneManager::ReadPersistedTombstones(v5, v3, (int)&v15, (int)&v10, a3);
  if ( PersistedTombstones >= 0 )
  {
    if ( v21 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v21)[3])(v21);
    PersistedTombstones = 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)PersistedTombstones,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x22B0016011BLL,
      (__int64)"UnionFs::UfsTombstoneManager::RestorePersistedTombstones",
      "PUSH: Reading persisted tombstones");
    if ( v21 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v21)[3])(v21);
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v13, v6);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v14, v8);
  return (unsigned int)PersistedTombstones;
}

// ==================== 0x14003eaa0: UnionFs::UfsTombstoneManager::WriteTombstoneToFile(_FLT_INSTANCE const &,_FILE_OBJECT const &,_UNICODE_STRING const &,TombstoneState,UnionFs::UfsTombstoneManager::WriteTombstoneRecordCtx &,UnionFs::StackEventTracer &,_UNICODE_STRING const *) ====================
__int64 __fastcall UnionFs::UfsTombstoneManager::WriteTombstoneToFile(
        UnionFs::UfsTombstoneManager *this,
        const struct _FLT_INSTANCE *a2,
        _FILE_OBJECT *a3,
        const _UNICODE_STRING *a4,
        ULONG BytesWritten,
        struct UnionFs::UfsTombstoneManager::WriteTombstoneRecordCtx *ByteOffset,
        const struct _tlgProvider_t **a7,
        const _UNICODE_STRING *a8)
{
  __int16 v8; // r14
  struct UnionFs::UfsTombstoneManager::WriteTombstoneRecordCtx *v10; // rbx
  struct _FLT_INSTANCE *v12; // r15
  const _UNICODE_STRING *v13; // rsi
  ULONG v14; // edi
  __int64 v15; // rdx
  void *Pool2; // rax
  void *v17; // rbp
  void *v18; // rcx
  __int64 v20; // rbp
  unsigned int Length; // eax
  unsigned int v22; // eax
  size_t v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  NTSTATUS v26; // esi
  char *v27; // rax
  __int64 v28; // r8
  PVOID Buffer; // [rsp+20h] [rbp-68h]
  UnionFs::UfsTombstoneManager *v30; // [rsp+90h] [rbp+8h] BYREF
  const struct _FLT_INSTANCE *v31; // [rsp+98h] [rbp+10h]

  v31 = a2;
  v30 = this;
  v8 = BytesWritten;
  v10 = ByteOffset;
  v12 = a2;
  if ( (unsigned __int16)BytesWritten >= 2u )
  {
    v13 = a8;
    if ( (unsigned __int16)(BytesWritten - 2) > 1u )
    {
      if ( (_WORD)BytesWritten == 4 )
      {
        if ( a8 == nullptr )
          MicrosoftTelemetryAssertTriggeredMsgKM("Renamed tombstone without OriginalPath");
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Unexpected tombstone type");
      }
    }
    v14 = a4->Length + 20;
    if ( v13 != nullptr )
      v14 += v13->Length + 2;
    if ( *((_DWORD *)v10 + 6) < v14 )
    {
      v15 = 2 * v14;
      *((_DWORD *)v10 + 6) = 2 * v14;
      if ( 2 * v14 == 0 )
        v15 = 1;
      Pool2 = (void *)ExAllocatePool2(258, v15, 1836336725);
      v17 = Pool2;
      if ( Pool2 != nullptr )
        memset(Pool2, 0, 2 * v14);
      else
        v17 = nullptr;
      v18 = *((void **)v10 + 2);
      *((_QWORD *)v10 + 2) = v17;
      if ( v18 != nullptr )
        ExFreePoolWithTag(v18, 0);
      if ( *((_QWORD *)v10 + 2) == 0 )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          a7,
          (UnionFs::StackEventTracer *)0x7900160556LL,
          (__int64)"UnionFs::UfsTombstoneManager::WriteTombstoneToFile",
          "ORIGIN: Allocating tombstone info buffer");
        return 3221225626LL;
      }
      v12 = v31;
    }
    memset(*((void **)v10 + 2), 0, *((unsigned int *)v10 + 6));
    v20 = *((_QWORD *)v10 + 2);
    *(_WORD *)(v20 + 4) = v8;
    Length = a4->Length;
    *(_WORD *)(v20 + 6) = Length;
    memmove((void *)(v20 + 16), a4->Buffer, Length);
    if ( v13 != nullptr )
    {
      v22 = *(unsigned __int16 *)(v20 + 6);
      v23 = v13->Length;
      *(_WORD *)(v20 + 8) = v23;
      v22 += 20;
      *(_DWORD *)(v20 + 12) = v22;
      memmove((void *)(v20 + v22), v13->Buffer, v23);
    }
    Buffer = *((PVOID *)v10 + 2);
    BytesWritten = 0;
    v26 = FltWriteFile(v12, a3, (PLARGE_INTEGER)v10, v14, Buffer, 0, &BytesWritten, nullptr, nullptr);
    if ( v26 < 0 )
    {
      v27 = "API: Writing tombstone record";
      v28 = 0x7A0016057ALL;
LABEL_24:
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v26,
        a7,
        (UnionFs::StackEventTracer *)v28,
        (__int64)"UnionFs::UfsTombstoneManager::WriteTombstoneToFile",
        v27);
      return (unsigned int)v26;
    }
    if ( BytesWritten != v14 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v25, v24);
    if ( *((_BYTE *)v10 + 28) == 0 )
    {
      LODWORD(v30) = *(_DWORD *)v10 - *((_DWORD *)v10 + 2);
      v26 = FltWriteFile(v12, a3, (PLARGE_INTEGER)v10 + 1, 4u, &v30, 0, &BytesWritten, nullptr, nullptr);
      if ( v26 < 0 )
      {
        v27 = "API: Updating previous NEO";
        v28 = 0x7B0016058FLL;
        goto LABEL_24;
      }
      *((_QWORD *)v10 + 1) = *(_QWORD *)v10;
    }
    *(_QWORD *)v10 += v14;
    *((_BYTE *)v10 + 28) = 0;
  }
  return 0;
}


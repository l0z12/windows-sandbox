// Binary: UnionFS.sys
// Group:  UnionFs/UfsFileCtx.c
// Functions: 2

// ==================== 0x1400185c4: UnionFs::UfsFileCtx::GetOrCreateFileID(_FLT_INSTANCE const &,_FILE_OBJECT const &,UnionFs::UfsUnionCtx &,UnionFs::UfsFileID &,UnionFs::StackEventTracer &,UnionFs::UfsStreamHandleCtx const *) ====================
__int64 __fastcall UnionFs::UfsFileCtx::GetOrCreateFileID(
        UnionFs::UfsFileCtx *this,
        const struct _FLT_INSTANCE *a2,
        const _FILE_OBJECT *a3,
        UnionFs::UfsUnionCtx *a4,
        struct UnionFs::UfsFileID *a5,
        UnionFs::StackEventTracer *a6,
        const UnionFs::UfsStreamHandleCtx *a7)
{
  const struct UnionFs::UfsFileID *v7; // r14
  struct _FAST_MUTEX *v11; // rdi
  NTSTATUS InformationFile; // ebx
  struct _FLT_FILE_NAME_INFORMATION *v13; // rcx
  struct _FILE_OBJECT *v15; // rbx
  UnionFs::UfsLayerCtx *BackingLayer; // rax
  UnionFs::UfsLayerCtx *v17; // r15
  __int16 v18; // dx
  UnionFs::UfsLayerCtx *v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r14d
  PFLT_INSTANCE v23; // rbx
  struct _FLT_FILE_NAME_INFORMATION *v24; // rcx
  int v25; // r15d
  struct _FLT_FILE_NAME_INFORMATION *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int16 v29; // dx
  __int16 v30; // ax
  USHORT v31; // bx
  _UNICODE_STRING *v32; // rdx
  _UNICODE_STRING *v33; // rdx
  _UNICODE_STRING *v34; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v35; // rcx
  char *LengthReturned; // [rsp+28h] [rbp-D8h]
  char *LengthReturneda; // [rsp+28h] [rbp-D8h]
  char *LengthReturnedb; // [rsp+28h] [rbp-D8h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+30h] [rbp-D0h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+38h] [rbp-C8h] BYREF
  PFLT_INSTANCE Instance; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING FileInformation; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-98h] BYREF
  struct UnionFs::UfsFileID *v45; // [rsp+78h] [rbp-88h]
  _QWORD v46[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v47[14]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a5;
  Instance = a2;
  *(_QWORD *)a5 = 0;
  *(_QWORD *)&FileInformation.Length = a3;
  v45 = a5;
  FsFltWil::AcquireFastMutex(&FastMutex, this);
  if ( (*((_BYTE *)this + 68) & 0x7F) != 0 )
  {
    v11 = FastMutex;
    *(_QWORD *)a5 = *((_QWORD *)this + 8);
LABEL_46:
    if ( v11 != nullptr )
      ExReleaseFastMutex(v11);
    return 0;
  }
  v11 = nullptr;
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  FileNameInformation = nullptr;
  v46[0] = 0;
  v46[2] = Instance;
  v46[1] = a3;
  InformationFile = UnionFs::Utils::GetFileNameInformation(v46, 16777473, &FileNameInformation, a6);
  if ( InformationFile < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)InformationFile,
      a6,
      (UnionFs::StackEventTracer *)0x5DF000402AFLL,
      (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
      "PUSH: Get file name info",
      LengthReturned);
LABEL_7:
    v13 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_8:
    if ( v13 != nullptr )
      FltReleaseFileNameInformation(v13);
    return (unsigned int)InformationFile;
  }
  if ( a7 != nullptr && (*((_BYTE *)a7 + 8) & 1) != 0 )
  {
    v15 = *(struct _FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)&FileInformation.Length + 32LL) + 24LL);
    BackingLayer = UnionFs::UfsStreamHandleCtx::TryGetBackingLayer(a7);
    *(_QWORD *)&FileInformation.Length = 0;
    v17 = BackingLayer;
    InformationFile = FltQueryInformationFile(
                        **((PFLT_INSTANCE **)BackingLayer + 1),
                        v15,
                        &FileInformation,
                        8u,
                        FileInternalInformation,
                        nullptr);
    if ( InformationFile < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)InformationFile,
        a6,
        (UnionFs::StackEventTracer *)0x44A000402C6LL,
        (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
        "API: Querying internal info",
        LengthReturneda);
      goto LABEL_7;
    }
    v18 = (*((_WORD *)v17 + 32) << 7) | ((unsigned __int8)*((_WORD *)a4 + 20) + 1) & 0x7F;
    LODWORD(FastMutex) = *(_DWORD *)&FileInformation.Length;
    WORD2(FastMutex) = v18;
    HIWORD(FastMutex) = *(&FileInformation.MaximumLength + 2);
    UnionFs::UfsFileCtx::SetFileID(this, (const struct UnionFs::UfsFileID *)&FastMutex);
    *(_QWORD *)a5 = *((_QWORD *)this + 8);
    goto LABEL_37;
  }
  v19 = **((UnionFs::UfsLayerCtx ***)a4 + 6);
  if ( v19 == nullptr )
  {
    InformationFile = -1058209784;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0008LL,
      a6,
      (UnionFs::StackEventTracer *)0x3F1000402DBLL,
      (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
      "ORIGIN: No scratchLayer",
      LengthReturned);
LABEL_18:
    v13 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_8;
  }
  memset(v47, 0, 0x68u);
  InformationFile = FltQueryInformationFile(
                      Instance,
                      *(PFILE_OBJECT *)&FileInformation.Length,
                      v47,
                      0x68u,
                      FileAllInformation,
                      nullptr);
  v21 = InformationFile + 0x80000000;
  if ( (int)v21 >= 0 && InformationFile != -2147483643 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)InformationFile,
      a6,
      (UnionFs::StackEventTracer *)0x44C000402E9LL,
      (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
      "API: Querying all info",
      LengthReturnedb);
    goto LABEL_18;
  }
  v22 = *((_DWORD *)v19 + 16);
  if ( v22 != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v21, v20);
  FileInformation = 0;
  UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(v19, &FileInformation, true);
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&Instance);
  v23 = Instance;
  if ( Instance == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a6,
      (UnionFs::StackEventTracer *)0x3F7000402FELL,
      (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
      "ORIGIN: Allocating findAndStatResults",
      LengthReturnedb);
    v24 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_39:
    if ( v24 != nullptr )
      FltReleaseFileNameInformation(v24);
    return 3221225626LL;
  }
  v25 = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
          a4,
          &FileNameInformation->Name,
          &FileInformation,
          true,
          Instance,
          a6);
  if ( v25 >= 0 )
  {
    if ( *(_WORD *)v23 == 1 && v47[0] == *((_QWORD *)v23 + 2) )
    {
      v27 = *((_QWORD *)v23 + 10);
      v28 = *((_QWORD *)v23 + 1);
      LODWORD(FastMutex) = v28;
      v29 = ((unsigned __int8)*((_WORD *)a4 + 20) + 1) & 0x7F | (*(_WORD *)(v27 + 64) << 7);
      HIWORD(FastMutex) = HIWORD(v28);
      WORD2(FastMutex) = v29;
    }
    else
    {
      v30 = *((_WORD *)a4 + 20);
      LODWORD(FastMutex) = v47[8];
      HIWORD(FastMutex) = HIWORD(v47[8]);
      WORD2(FastMutex) = ((_WORD)v22 << 7) | ((_BYTE)v30 + 1) & 0x7F;
    }
    UnionFs::UfsFileCtx::SetFileID(this, (const struct UnionFs::UfsFileID *)&FastMutex);
    v7 = v45;
    *(_QWORD *)v45 = *((_QWORD *)this + 8);
    ExFreePoolWithTag(v23, 0);
LABEL_37:
    v31 = FileNameInformation->Name.Length - FileNameInformation->Volume.Length;
    FsFltWil::MakeUniqueUnicodeString(&DestinationString, v31, 1279685446);
    if ( DestinationString.Buffer != nullptr )
    {
      *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
      SourceString.Length = v31;
      SourceString.MaximumLength = v31;
      SourceString.Buffer = (PWSTR)((char *)FileNameInformation->Name.Buffer + FileNameInformation->Volume.Length);
      RtlCopyUnicodeString(&DestinationString, &SourceString);
      InformationFile = UnionFs::UfsUnionCtx::AddFileIDMapping(
                          a4,
                          v7,
                          (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&DestinationString,
                          a6);
      if ( InformationFile >= 0 )
      {
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v33);
        v35 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v35 != nullptr )
          FltReleaseFileNameInformation(v35);
        goto LABEL_46;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)InformationFile,
        a6,
        (UnionFs::StackEventTracer *)0x5E000040340LL,
        (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
        "PUSH: Adding file ID mapping",
        LengthReturneda);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v34);
      v13 = FileNameInformation;
      FileNameInformation = nullptr;
      goto LABEL_8;
    }
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a6,
      (UnionFs::StackEventTracer *)0x46C00040333LL,
      (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
      "ORIGIN: Allocating normalized name for map",
      LengthReturneda);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v32);
    v24 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_39;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v25,
    a6,
    (UnionFs::StackEventTracer *)0x42800040307LL,
    (unsigned __int64)"UnionFs::UfsFileCtx::GetOrCreateFileID",
    "PUSH: Probing for item in layers",
    LengthReturneda);
  if ( v23 != nullptr )
    ExFreePoolWithTag(v23, 0);
  v26 = FileNameInformation;
  FileNameInformation = nullptr;
  if ( v26 != nullptr )
    FltReleaseFileNameInformation(v26);
  return (unsigned int)v25;
}

// ==================== 0x140019e0c: UnionFs::UfsFileCtx::SetFileID(UnionFs::UfsFileID const &) ====================
void __fastcall UnionFs::UfsFileCtx::SetFileID(UnionFs::UfsFileCtx *this, const struct UnionFs::UfsFileID *a2)
{
  PFAST_MUTEX FastMutex; // [rsp+30h] [rbp+8h] BYREF

  FsFltWil::AcquireFastMutex(&FastMutex, this);
  if ( (*((_BYTE *)this + 68) & 0x7F) == 0 )
    *((_QWORD *)this + 8) = *(_QWORD *)a2;
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
}


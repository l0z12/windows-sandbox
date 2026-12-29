// Binary: UnionFS.sys
// Group:  UnionFs/Utils.c
// Functions: 35

// ==================== 0x14000c3e0: UnionFs::Utils::GetCreateDisposition(_FLT_CALLBACK_DATA const &,ulong *) ====================
char __fastcall UnionFs::Utils::GetCreateDisposition(
        UnionFs::Utils *this,
        const _FLT_CALLBACK_DATA *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v4; // rax
  const char *v6; // [rsp+50h] [rbp-18h] BYREF
  const char *v7; // [rsp+58h] [rbp-10h] BYREF
  char v8; // [rsp+70h] [rbp+8h] BYREF
  int v9; // [rsp+80h] [rbp+18h] BYREF
  const char *v10; // [rsp+88h] [rbp+20h] BYREF

  v4 = *((_QWORD *)this + 2);
  LOBYTE(this) = *(_BYTE *)(v4 + 4);
  if ( (_BYTE)this != 0 )
  {
    if ( (unsigned int)dword_140066168 > 2 )
    {
      v8 = *(_BYTE *)(v4 + 4);
      v10 = "onecore\\base\\fs\\unionfs\\sys\\UnionFsProc.h";
      v9 = 1101;
      v6 = "UnionFs::Utils::GetCreateDisposition";
      v7 = "Unrecognized I/O type";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        this,
        &unk_140061BE5,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v7,
        (const struct _tlgWrapSz<char> *)&v6,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapperByVal<1> *)&v8);
    }
    return 0;
  }
  else
  {
    a2->Flags = *(unsigned __int8 *)(v4 + 35);
    return 1;
  }
}

// ==================== 0x140045c94: UnionFs::Utils::AccessCheck(_FLT_CALLBACK_DATA const &,_SECURITY_DESCRIPTOR const &,ulong *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::AccessCheck(
        UnionFs::Utils *this,
        _FLT_CALLBACK_DATA *a2,
        const _SECURITY_DESCRIPTOR *a3,
        const struct _tlgProvider_t **a4)
{
  __int64 v4; // rax
  __int64 v10; // rdi
  char v11; // si
  struct _GENERIC_MAPPING *GenericMapping; // rax
  unsigned int v13; // ebp
  UnionFs *AccessStatus; // [rsp+80h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( *(_BYTE *)(v4 + 4) != 0 )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      a4,
      (UnionFs::StackEventTracer *)0x23200180E38LL,
      (__int64)"UnionFs::Utils::AccessCheck",
      "ORIGIN: Need SubjectSecurityContext in Cbd");
    return 3221225485LL;
  }
  LODWORD(AccessStatus) = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v4 + 24) + 8LL);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v10 + 32));
  v11 = 1;
  if ( *((_BYTE *)this + 80) == 0 && (*(_BYTE *)(*((_QWORD *)this + 2) + 6LL) & 1) == 0 )
  {
    v11 = 0;
LABEL_6:
    if ( (unsigned int)Feature_3752219962__private_IsEnabledDeviceUsageNoInline() != 0 && v11 != 0 )
    {
      *(_DWORD *)(v10 + 20) |= *(_DWORD *)&a3->Revision;
      *(_DWORD *)(v10 + 16) &= ~(*(_DWORD *)&a3->Revision | 0x2000000);
    }
    if ( v10 != -32 && *(_QWORD *)(v10 + 48) != 0 )
      SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v10 + 32));
    return 0;
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( SeAccessCheck(
         a2,
         (PSECURITY_SUBJECT_CONTEXT)(v10 + 32),
         1u,
         *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 24LL) + 16LL),
         *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 24LL) + 8LL) + 20LL),
         nullptr,
         GenericMapping,
         1,
         (PACCESS_MASK)&a3->Revision,
         (PNTSTATUS)&AccessStatus) != 0 )
    goto LABEL_6;
  v13 = (unsigned int)AccessStatus;
  if ( (int)AccessStatus >= 0 )
    goto LABEL_6;
  UnionFs::ProcessReturnIfFailedApi(
    (UnionFs *)(unsigned int)AccessStatus,
    a4,
    (UnionFs::StackEventTracer *)0x23600180E51LL,
    (__int64)"UnionFs::Utils::AccessCheck",
    "API: SeAccessCheck");
  if ( v10 != -32 && *(_QWORD *)(v10 + 48) != 0 )
    SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v10 + 32));
  return v13;
}

// ==================== 0x140045e44: UnionFs::Utils::AppendPath(_UNICODE_STRING &,_UNICODE_STRING const &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::AppendPath(
        PUNICODE_STRING Destination,
        PCUNICODE_STRING Source,
        _UNICODE_STRING *a3,
        UnionFs::StackEventTracer *a4)
{
  UnionFs::Utils *Length; // rcx
  USHORT v8; // dx
  NTSTATUS appended; // edi
  WCHAR v11; // r8
  unsigned int v12; // edx
  unsigned __int64 v13; // rcx
  PWSTR *p_Buffer; // r9
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // edx
  char *v18; // [rsp+20h] [rbp-28h]
  unsigned __int16 v19; // [rsp+50h] [rbp+8h] BYREF

  Length = (UnionFs::Utils *)Destination->Length;
  if ( (_WORD)Length == 2 && *Destination->Buffer == 92 )
    Length = nullptr;
  v8 = Source->Length;
  v19 = 0;
  appended = UnionFs::Utils::ComputeCombinedPathLength(
               Length,
               v8,
               (unsigned __int16)&v19,
               &a3->Length,
               (UnionFs::StackEventTracer *)v18);
  if ( appended < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)appended,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x27400180470LL,
      (__int64)"UnionFs::Utils::AppendPath",
      "PUSH: ComputeCombinedPathLength");
    return (unsigned int)appended;
  }
  if ( Destination->MaximumLength < v19 )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000023LL,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x27500180474LL,
      (__int64)"UnionFs::Utils::AppendPath",
      "ORIGIN: Root too small");
    return 3221225507LL;
  }
  if ( Source->Length == 0 )
    goto LABEL_28;
  v11 = *Source->Buffer;
  if ( v11 == 92 && Source->Length == 2 )
    goto LABEL_28;
  v12 = Destination->Length;
  v13 = Destination->Length;
  if ( v12 < 2 )
  {
LABEL_18:
    if ( v11 != 92 )
    {
      appended = RtlAppendUnicodeToString(Destination, L"\\");
      if ( appended < 0 )
      {
LABEL_27:
        MicrosoftTelemetryAssertTriggeredMsgKM("Couldn't append name component");
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)appended,
          (const struct _tlgProvider_t **)a3,
          (UnionFs::StackEventTracer *)0x276001804ADLL,
          (__int64)"UnionFs::Utils::AppendPath",
          "API: Constructing Root");
        return (unsigned int)appended;
      }
      goto LABEL_26;
    }
    p_Buffer = &Destination->Buffer;
    if ( v12 < 2 )
      goto LABEL_26;
    goto LABEL_20;
  }
  p_Buffer = &Destination->Buffer;
  if ( Destination->Buffer[(v13 >> 1) - 1] != 92 )
  {
    v13 = Destination->Length;
    goto LABEL_18;
  }
  if ( v11 == 92 )
  {
    Destination->Length = v12 - 2;
    goto LABEL_26;
  }
  v13 = Destination->Length;
LABEL_20:
  v15 = v13 >> 1;
  v16 = (*p_Buffer)[v15 - 1];
  if ( (_WORD)v16 == 92 )
  {
    if ( v11 != 92 )
      goto LABEL_26;
  }
  else if ( v11 == 92 )
  {
    goto LABEL_26;
  }
  MicrosoftTelemetryAssertTriggeredNoArgsKM(v15, v16);
LABEL_26:
  appended = RtlAppendUnicodeStringToString(Destination, Source);
  if ( appended < 0 )
    goto LABEL_27;
LABEL_28:
  v17 = Destination->Length;
  if ( v17 > 2 && Destination->Buffer[((unsigned __int64)Destination->Length >> 1) - 1] == 92 )
    Destination->Length = v17 - 2;
  return 0;
}

// ==================== 0x14004603c: UnionFs::Utils::CheckCurrentThreadIntegrity(UnionFs::StackEventTracer &,ulong) ====================
__int64 __fastcall UnionFs::Utils::CheckCurrentThreadIntegrity(
        const struct _tlgProvider_t **this,
        UnionFs::StackEventTracer *a2)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  NTSTATUS v4; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-20h] BYREF
  PVOID TokenInformation; // [rsp+68h] [rbp+18h] BYREF

  LODWORD(TokenInformation) = (_DWORD)a2;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  LODWORD(TokenInformation) = 0;
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken != nullptr )
    PrimaryToken = SubjectContext.ClientToken;
  v4 = SeQueryInformationToken(PrimaryToken, TokenIntegrityLevel, &TokenInformation);
  if ( v4 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v4,
      this,
      (UnionFs::StackEventTracer *)0x10E0018172CLL,
      (__int64)"UnionFs::Utils::CheckCurrentThreadIntegrity",
      "API: Getting token integrity");
LABEL_5:
    if ( SubjectContext.PrimaryToken != nullptr )
    {
      SeUnlockSubjectContext(&SubjectContext);
      if ( SubjectContext.PrimaryToken != nullptr )
        SeReleaseSubjectContext(&SubjectContext);
    }
    return (unsigned int)v4;
  }
  if ( (unsigned int)TokenInformation < 0x2000 )
  {
    v4 = -1073741790;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000022LL,
      this,
      (UnionFs::StackEventTracer *)0x11700181733LL,
      (__int64)"UnionFs::Utils::CheckCurrentThreadIntegrity",
      "ORIGIN: Rejecting low/untrusted caller");
    goto LABEL_5;
  }
  if ( SubjectContext.PrimaryToken != nullptr )
  {
    SeUnlockSubjectContext(&SubjectContext);
    if ( SubjectContext.PrimaryToken != nullptr )
      SeReleaseSubjectContext(&SubjectContext);
  }
  return 0;
}

// ==================== 0x140046430: UnionFs::Utils::ComputeCombinedPathLength(ushort,ushort,ushort *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::ComputeCombinedPathLength(
        UnionFs::Utils *this,
        __int16 a2,
        __int16 *a3,
        const struct _tlgProvider_t **a4)
{
  unsigned __int16 v4; // r10
  __int16 v5; // ax
  unsigned int v6; // ebx

  v4 = (_WORD)this + 2;
  if ( (unsigned __int16)((_WORD)this + 2) < (unsigned __int16)this )
  {
    *a3 = -1;
    v6 = 0xC0000095;
  }
  else
  {
    if ( (unsigned __int16)(a2 + v4) < v4 )
      v5 = -1;
    else
      v5 = a2 + v4;
    *a3 = v5;
    v6 = (unsigned __int16)(a2 + v4) < v4 ? 0xC0000095 : 0;
    if ( (unsigned __int16)(a2 + v4) >= v4 )
      return 0;
  }
  UnionFs::ProcessReturnIfFailedApi(
    (UnionFs *)v6,
    a4,
    (UnionFs::StackEventTracer *)0x2EC001803E5LL,
    (__int64)"UnionFs::Utils::ComputeCombinedPathLength",
    "API: RtlUShortAdd");
  return v6;
}

// ==================== 0x140046d7c: UnionFs::Utils::CopyDataStream(_FLT_INSTANCE const &,_FILE_OBJECT const &,_FLT_INSTANCE const &,_FILE_OBJECT const &,__int64,bool,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::CopyDataStream(
        PFLT_INSTANCE InitiatingInstance,
        PFILE_OBJECT FileObject,
        PFLT_INSTANCE Instance,
        struct _FILE_OBJECT *a4,
        __int64 BytesWritten,
        ULONG BytesRead,
        const struct _tlgProvider_t **a7)
{
  __int64 v7; // rdi
  ULONG v8; // esi
  struct _FILE_OBJECT *v10; // r12
  char *Buffer; // r14
  NTSTATUS v13; // ebx
  ULONG v14; // r9d
  char *v16; // rax
  __int64 v17; // r8
  union _LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-10h] BYREF
  union _LARGE_INTEGER Interval; // [rsp+58h] [rbp-8h] BYREF

  v7 = BytesWritten;
  v8 = 0x1000000;
  v10 = FileObject;
  if ( BytesWritten < 0x1000000 )
    v8 = (BytesWritten + 4095) & 0xFFFFF000;
  Buffer = (char *)FltAllocatePoolAlignedWithTag(Instance, (POOL_TYPE)512, v8, 0x6E674655u);
  if ( Buffer != nullptr )
  {
    for ( ByteOffset.QuadPart = 0; ; ByteOffset.QuadPart += BytesRead )
    {
      if ( v7 <= 0 )
      {
        v13 = 0;
        goto LABEL_15;
      }
      BytesRead = 0;
      v13 = FltReadFile(InitiatingInstance, v10, &ByteOffset, v8, Buffer, 5u, &BytesRead, nullptr, nullptr);
      if ( v13 < 0 )
        break;
      v14 = BytesRead;
      if ( (BytesRead & 0xFFF) != 0 )
      {
        memset(&Buffer[BytesRead], 0, 4096 - (BytesRead & 0xFFF));
        v14 = BytesRead;
      }
      while ( 1 )
      {
        LODWORD(BytesWritten) = 0;
        v13 = FltWriteFile(
                Instance,
                a4,
                &ByteOffset,
                (v14 + 4095) & 0xFFFFF000,
                Buffer,
                0xFu,
                (PULONG)&BytesWritten,
                nullptr,
                nullptr);
        if ( v13 != -1073741740 )
          break;
        Interval.QuadPart = -100000;
        KeDelayExecutionThread(0, 1u, &Interval);
        v14 = BytesRead;
      }
      v10 = FileObject;
      if ( v13 < 0 )
      {
        v16 = "API: Writing target stream";
        v17 = 0x27D00180FEALL;
        goto LABEL_18;
      }
      v7 -= BytesRead;
    }
    v16 = "API: Reading source stream";
    v17 = 0x27C00180FC0LL;
LABEL_18:
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v13,
      a7,
      (UnionFs::StackEventTracer *)v17,
      (__int64)"UnionFs::Utils::CopyDataStream",
      v16);
LABEL_15:
    FltFreePoolAlignedWithTag(Instance, Buffer, 0x6E674655u);
  }
  else
  {
    v13 = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a7,
      (UnionFs::StackEventTracer *)0x27B00180FA2LL,
      (__int64)"UnionFs::Utils::CopyDataStream",
      "ORIGIN: Allocating stream copy buffer");
  }
  return (unsigned int)v13;
}

// ==================== 0x140046fa0: UnionFs::Utils::CopyDataStream(_FLT_INSTANCE const &,void *,_FILE_OBJECT const &,_UNICODE_STRING const &,_FLT_INSTANCE const &,void *,_FILE_OBJECT const &,_UNICODE_STRING const &,__int64,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::CopyDataStream(
        PFLT_INSTANCE InitiatingInstance,
        const struct _FLT_INSTANCE *a2,
        void *a3,
        _FILE_OBJECT *a4,
        PFLT_INSTANCE Instance,
        const struct _FLT_INSTANCE *a6,
        void *a7,
        _FILE_OBJECT *a8,
        const _UNICODE_STRING *BytesWritten,
        const struct _tlgProvider_t **a10)
{
  int v12; // ebx
  PVOID v13; // rcx
  PVOID v14; // rcx
  PVOID v16; // rcx
  char *v17; // rax
  __int64 v18; // r8
  PVOID v19; // rcx
  const _UNICODE_STRING *v20; // rdi
  const struct _tlgProvider_t **v21; // rsi
  PVOID v22; // rcx
  PVOID v23; // rcx
  ULONG ObjectAttributes; // [rsp+28h] [rbp-D8h]
  void *FileHandle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v26; // [rsp+88h] [rbp-78h] BYREF
  PVOID *p_Object; // [rsp+90h] [rbp-70h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-68h] BYREF
  char v29; // [rsp+A0h] [rbp-60h]
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+A8h] [rbp-58h] BYREF
  __int64 Silo; // [rsp+C8h] [rbp-38h]
  struct _OBJECT_ATTRIBUTES v32; // [rsp+D0h] [rbp-30h] BYREF
  const _UNICODE_STRING *FileInformation; // [rsp+100h] [rbp+0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+8h] BYREF
  PVOID Object; // [rsp+158h] [rbp+58h] BYREF
  PVOID v36; // [rsp+168h] [rbp+68h] BYREF

  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  v32.ObjectName = (PUNICODE_STRING)a4;
  Silo = IoGetSilo(a3);
  *(_QWORD *)&v32.Length = 48;
  *(_QWORD *)&v32.Attributes = 576;
  p_Object = &Object;
  v32.RootDirectory = a2;
  *(__m128i *)&v32.SecurityDescriptor = 0;
  Object = nullptr;
  IoStatusBlock = 0;
  FileObject = nullptr;
  v29 = 1;
  FileHandle = nullptr;
  v12 = FltCreateFileEx2(
          *(PFLT_FILTER *)UnionFs::g_FilterState,
          InitiatingInstance,
          &FileHandle,
          &FileObject,
          0x120089u,
          &v32,
          &IoStatusBlock,
          nullptr,
          0x80u,
          1u,
          1u,
          0x200020u,
          nullptr,
          0,
          0x100u,
          &DriverContext);
  if ( v29 != 0 )
  {
    v13 = *p_Object;
    *p_Object = FileObject;
    if ( v13 != nullptr )
      ObfDereferenceObject(v13);
  }
  if ( v12 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v12,
      a10,
      (UnionFs::StackEventTracer *)0x27E00181024LL,
      (__int64)"UnionFs::Utils::CopyDataStream",
      "API: Opening source stream");
LABEL_6:
    v14 = Object;
    Object = nullptr;
    if ( v14 != nullptr )
      ObfDereferenceObject(v14);
    if ( FileHandle != nullptr )
      FltClose(FileHandle);
    return (unsigned int)v12;
  }
  Silo = 1;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  Silo = IoGetSilo(a7);
  v32.RootDirectory = a6;
  v32.ObjectName = (PUNICODE_STRING)a8;
  p_Object = &v36;
  v32.Length = 48;
  v32.Attributes = 576;
  *(__m128i *)&v32.SecurityDescriptor = 0;
  v36 = nullptr;
  FileObject = nullptr;
  v29 = 1;
  v26 = nullptr;
  v12 = FltCreateFileEx2(
          *(PFLT_FILTER *)UnionFs::g_FilterState,
          Instance,
          &v26,
          &FileObject,
          0xC0000000,
          &v32,
          &IoStatusBlock,
          nullptr,
          0x80u,
          1u,
          2u,
          0x200028u,
          nullptr,
          0,
          0x100u,
          &DriverContext);
  if ( v29 != 0 )
  {
    v16 = *p_Object;
    *p_Object = FileObject;
    if ( v16 != nullptr )
      ObfDereferenceObject(v16);
  }
  if ( v12 < 0 )
  {
    v17 = "API: Creating target stream";
    v18 = 0x27F00181045LL;
LABEL_16:
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v12,
      a10,
      (UnionFs::StackEventTracer *)v18,
      (__int64)"UnionFs::Utils::CopyDataStream",
      v17);
LABEL_17:
    v19 = v36;
    v36 = nullptr;
    if ( v19 != nullptr )
      ObfDereferenceObject(v19);
    if ( v26 != nullptr )
      FltClose(v26);
    goto LABEL_6;
  }
  v20 = BytesWritten;
  FileInformation = BytesWritten;
  v12 = FltSetInformationFile(Instance, (PFILE_OBJECT)v36, &FileInformation, 8u, FileEndOfFileInformation);
  if ( v12 < 0 )
  {
    v17 = "API: Setting target EOF";
    v18 = 0x28000181051LL;
    goto LABEL_16;
  }
  v21 = a10;
  v12 = UnionFs::Utils::CopyDataStream(
          InitiatingInstance,
          (PFILE_OBJECT)Object,
          Instance,
          (struct _FILE_OBJECT *)v36,
          (__int64)v20,
          ObjectAttributes,
          a10);
  if ( v12 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v12,
      v21,
      (UnionFs::StackEventTracer *)0x2810018105DLL,
      (__int64)"UnionFs::Utils::CopyDataStream",
      "PUSH: Copying named stream");
    goto LABEL_17;
  }
  v22 = v36;
  v36 = nullptr;
  if ( v22 != nullptr )
    ObfDereferenceObject(v22);
  if ( v26 != nullptr )
    FltClose(v26);
  v23 = Object;
  Object = nullptr;
  if ( v23 != nullptr )
    ObfDereferenceObject(v23);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  return 0;
}

// ==================== 0x1400473c4: UnionFs::Utils::CopyFileCompression(_FLT_INSTANCE const &,_FILE_OBJECT const &,_FLT_INSTANCE const &,_FILE_OBJECT const &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::CopyFileCompression(
        UnionFs::Utils *this,
        struct _FILE_OBJECT *a2,
        _FILE_OBJECT *a3,
        struct _FILE_OBJECT *a4,
        _FILE_OBJECT *a5)
{
  NTSTATUS v7; // ebx
  char *v8; // rax
  __int64 v9; // r8
  _WORD InputBuffer[12]; // [rsp+40h] [rbp-18h] BYREF

  InputBuffer[0] = 0;
  v7 = FltFsControlFile(this, a2, 0x9003Cu, nullptr, 0, InputBuffer, 2u, nullptr);
  if ( v7 < 0 )
  {
    v8 = "API: Getting compression format from source";
    v9 = 0x28D00180F6FLL;
LABEL_3:
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v7,
      (const struct _tlgProvider_t **)a5,
      (UnionFs::StackEventTracer *)v9,
      (__int64)"UnionFs::Utils::CopyFileCompression",
      v8);
    return (unsigned int)v7;
  }
  v7 = FltFsControlFile((PFLT_INSTANCE)a3, a4, 0x9C040u, InputBuffer, 2u, nullptr, 0, nullptr);
  if ( v7 < 0 )
  {
    v8 = "API: Setting compression format on target";
    v9 = 0x28E00180F7BLL;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x140047844: UnionFs::Utils::CopyHardLinks(_FLT_CALLBACK_DATA const &,_FLT_INSTANCE const &,_FILE_OBJECT const &,_FLT_INSTANCE const &,_FILE_OBJECT const &,UnionFs::UfsUnionCtx const &,UnionFs::Utils::CopyItemFlags,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::CopyHardLinks(
        _FLT_CALLBACK_DATA *this,
        PFLT_INSTANCE Instance,
        _FILE_OBJECT *a3,
        _FILE_OBJECT *a4,
        PFILE_OBJECT a5,
        _FILE_OBJECT *a6,
        const UnionFs::UfsUnionCtx *a7,
        const struct _tlgProvider_t **a8)
{
  ULONG *v8; // rbx
  int v12; // esi
  ULONG v13; // edi
  ULONG **v14; // rax
  ULONG *v15; // rcx
  ULONG *v16; // r15
  NTSTATUS InformationFile; // edi
  struct _FLT_FILE_NAME_INFORMATION *v18; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v19; // rcx
  __int64 v20; // rdi
  unsigned int *v21; // rbx
  USHORT v22; // ax
  void *v23; // rcx
  _UNICODE_STRING *v24; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v25; // rcx
  PFILE_OBJECT v26; // rcx
  _UNICODE_STRING *v27; // rdx
  __int64 v28; // rax
  char *v29; // rax
  __int64 v30; // r8
  _UNICODE_STRING *v31; // rdx
  PFILE_OBJECT v32; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v33; // rcx
  _UNICODE_STRING *v34; // rdx
  struct _UNICODE_STRING *p_DestinationString; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v36; // rcx
  const _UNICODE_STRING *v37; // rdi
  _QWORD *v38; // rbx
  int v39; // r14d
  unsigned __int64 v40; // r14
  const _UNICODE_STRING *v41; // rcx
  UnionFs::UfsPathCache *v42; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v43; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v44; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v45; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v46; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v47; // rcx
  const unsigned __int16 *ObjectAttributes; // [rsp+30h] [rbp-D8h]
  PFLT_FILE_NAME_INFORMATION v50; // [rsp+88h] [rbp-80h] BYREF
  PFLT_FILE_NAME_INFORMATION v51; // [rsp+90h] [rbp-78h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-58h] BYREF
  PVOID P; // [rsp+B8h] [rbp-50h] BYREF
  PVOID v56[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-38h]
  struct _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v59; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-10h]
  _QWORD v61[2]; // [rsp+100h] [rbp-8h] BYREF
  char v62; // [rsp+110h] [rbp+8h]
  UNICODE_STRING String2; // [rsp+118h] [rbp+10h] BYREF
  UNICODE_STRING Source; // [rsp+128h] [rbp+20h] BYREF
  UNICODE_STRING SourceString; // [rsp+138h] [rbp+30h] BYREF
  PVOID FileInformation; // [rsp+148h] [rbp+40h] BYREF
  const _UNICODE_STRING *v67; // [rsp+150h] [rbp+48h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+158h] [rbp+50h] BYREF
  __int64 HostSilo; // [rsp+178h] [rbp+70h]
  struct _OBJECT_ATTRIBUTES v70; // [rsp+180h] [rbp+78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1B0h] [rbp+A8h] BYREF

  v8 = nullptr;
  v12 = 0;
  v13 = 32;
  while ( 1 )
  {
    v14 = (ULONG **)utl::make_unique_pool<enum gsl::byte [0],256,1902921301,0>(&P, v13);
    v15 = v8;
    v16 = *v14;
    *v14 = nullptr;
    v8 = v16;
    if ( v15 != nullptr )
      ExFreePoolWithTag(v15, 0);
    if ( P != nullptr )
      ExFreePoolWithTag(P, 0);
    if ( v16 == nullptr )
    {
      InformationFile = -1073741670;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a8,
        (UnionFs::StackEventTracer *)0x3A100181328LL,
        (__int64)"UnionFs::Utils::CopyHardLinks",
        "ORIGIN: Allocating file links buffer");
      return (unsigned int)InformationFile;
    }
    InformationFile = FltQueryInformationFile(Instance, a3, v16, v13, FileHardLinkInformation, nullptr);
    if ( InformationFile != -2147483643 )
      break;
    if ( v12 != 0 )
      goto LABEL_11;
    v13 = *v16;
    v12 = 1;
  }
  if ( InformationFile < 0 )
  {
LABEL_11:
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)InformationFile,
      a8,
      (UnionFs::StackEventTracer *)0x39E0018133ALL,
      (__int64)"UnionFs::Utils::CopyHardLinks",
      "API: Querying hard link info");
    goto LABEL_100;
  }
  if ( v16[1] <= 1 )
    goto LABEL_108;
  v50 = nullptr;
  FileNameInformation[0] = (PFLT_FILE_NAME_INFORMATION)&v50;
  FileNameInformation[1] = nullptr;
  LOBYTE(v53) = 1;
  InformationFile = FltGetFileNameInformationUnsafe(a3, Instance, 0x101u, &FileNameInformation[1]);
  if ( (_BYTE)v53 != 0 )
  {
    v18 = *(struct _FLT_FILE_NAME_INFORMATION **)FileNameInformation[0];
    *(_QWORD *)FileNameInformation[0] = FileNameInformation[1];
    if ( v18 != nullptr )
      FltReleaseFileNameInformation(v18);
  }
  if ( InformationFile < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)InformationFile,
      a8,
      (UnionFs::StackEventTracer *)0x3E600181354LL,
      (__int64)"UnionFs::Utils::CopyHardLinks",
      "API: Opening parent directory");
    goto LABEL_18;
  }
  v20 = 0;
  v60 = -1;
  v59 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v51 = nullptr;
  v21 = v16 + 2;
  SourceString = 0;
  while ( 1 )
  {
    if ( v21 == nullptr )
    {
      v53 = -1;
      *(__int128 *)FileNameInformation = _xmm_ffffffffffffffffffffffffffffffff;
      InformationFile = UnionFs::UfsUnionCtx::MapHardLinkNamesAndPrepareScratch(
                          (UnionFs::UfsUnionCtx *)a6,
                          this,
                          (const struct _FLT_INSTANCE *)a4,
                          a3,
                          (const utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)&v59,
                          (utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)FileNameInformation,
                          (UnionFs::StackEventTracer *)a8);
      if ( InformationFile < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)InformationFile,
          a8,
          (UnionFs::StackEventTracer *)0x3A5001813D2LL,
          (__int64)"UnionFs::Utils::CopyHardLinks",
          "PUSH: Removing link names");
LABEL_95:
        utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)FileNameInformation);
        v45 = v51;
        v51 = nullptr;
        if ( v45 != nullptr )
          FltReleaseFileNameInformation(v45);
        goto LABEL_97;
      }
      v37 = (const _UNICODE_STRING *)FileNameInformation[0];
      *(__int128 *)v56 = _xmm_ffffffffffffffffffffffffffffffff;
      v61[0] = v56;
      v57 = -1;
      v61[1] = a4;
      v62 = 1;
      while ( v37 != (const _UNICODE_STRING *)FileNameInformation[1] )
      {
        utl::make_unique_pool<enum gsl::byte [0],256,1902921301,0>(&FileInformation, v37->Length + 24LL);
        v38 = FileInformation;
        if ( FileInformation == nullptr )
        {
          InformationFile = -1073741670;
          UnionFs::ProcessReturnIfFailedOrigin(
            (UnionFs *)0xC000009ALL,
            a8,
            (UnionFs::StackEventTracer *)0x3A90018146DLL,
            (__int64)"UnionFs::Utils::CopyHardLinks",
            "ORIGIN: Allocating file link buffer");
          v62 = 0;
          <lambda_0c7c0be8a65bd82c231d4cc450415fc6>::operator()((__int64)v61);
          if ( v56[0] != (PVOID)-1LL )
          {
            v56[1] = v56[0];
            if ( v56[0] != nullptr )
              ExFreePoolWithTag(v56[0], 0);
          }
          goto LABEL_95;
        }
        memmove((char *)FileInformation + 20, v37->Buffer, v37->Length);
        *(_BYTE *)v38 = 0;
        v38[1] = 0;
        *((_DWORD *)v38 + 4) = v37->Length;
        v39 = FltSetInformationFile((PFLT_INSTANCE)a4, a5, v38, v37->Length + 24, FileLinkInformation);
        if ( v39 < 0 )
        {
          UnionFs::ProcessReturnIfFailedApi(
            (UnionFs *)(unsigned int)v39,
            a8,
            (UnionFs::StackEventTracer *)0x3AA0018147ELL,
            (__int64)"UnionFs::Utils::CopyHardLinks",
            "API: Setting hard link");
LABEL_84:
          ExFreePoolWithTag(v38, 0);
          v62 = 0;
          <lambda_0c7c0be8a65bd82c231d4cc450415fc6>::operator()((__int64)v61);
          if ( v56[0] != (PVOID)-1LL )
          {
            v56[1] = v56[0];
            if ( v56[0] != nullptr )
              ExFreePoolWithTag(v56[0], 0);
          }
          utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)FileNameInformation);
          v43 = v51;
          v51 = nullptr;
          if ( v43 != nullptr )
            FltReleaseFileNameInformation(v43);
          utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)&v59);
          v44 = v50;
          v50 = nullptr;
          if ( v44 != nullptr )
            FltReleaseFileNameInformation(v44);
          InformationFile = v39;
          goto LABEL_100;
        }
        v67 = v37;
        if ( v56[1] == (PVOID)v57 )
        {
          v40 = (char *)&v67 - (char *)v56[0];
          if ( !utl::vector<_UNICODE_STRING *,utl::allocator<_UNICODE_STRING *>>::_Grow((utl::vector<_UNICODE_STRING *, class utl::allocator<_UNICODE_STRING *>> *)v56) )
          {
            InformationFile = -1073741670;
            UnionFs::ProcessReturnIfFailedOrigin(
              (UnionFs *)0xC000009ALL,
              a8,
              (UnionFs::StackEventTracer *)0x3CB00181484LL,
              (__int64)"UnionFs::Utils::CopyHardLinks",
              "ORIGIN: Pushing link name");
            ExFreePoolWithTag(v38, 0);
            v62 = 0;
            <lambda_0c7c0be8a65bd82c231d4cc450415fc6>::operator()((__int64)v61);
            if ( v56[0] != (PVOID)-1LL )
            {
              v56[1] = v56[0];
              if ( v56[0] != nullptr )
                ExFreePoolWithTag(v56[0], 0);
            }
            utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)FileNameInformation);
            goto LABEL_50;
          }
          v41 = v37;
          if ( v40 < (char *)v56[1] - (char *)v56[0] )
            v41 = *(const _UNICODE_STRING **)((char *)v56[0] + v40);
          *(_QWORD *)v56[1] = v41;
        }
        else
        {
          *(_QWORD *)v56[1] = v37;
        }
        v56[1] = (char *)v56[1] + 8;
        if ( HIDWORD(a6->FsContext) == 2 )
          v42 = *((UnionFs::UfsPathCache **)a6->FsContext2 + 2);
        else
          v42 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
        v39 = UnionFs::UfsPathCache::InvalidatePath(
                v42,
                (const struct _FLT_INSTANCE *)a4,
                v37,
                (UnionFs::StackEventTracer *)a8,
                ((unsigned __int8)a7 & 1) == 0);
        if ( v39 < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v39,
            a8,
            (UnionFs::StackEventTracer *)0x3B500181491LL,
            (__int64)"UnionFs::Utils::CopyHardLinks",
            "PUSH: Path invalidation");
          goto LABEL_84;
        }
        ExFreePoolWithTag(v38, 0);
        ++v37;
      }
      if ( v56[0] != (PVOID)-1LL )
      {
        v56[1] = v56[0];
        if ( v56[0] != nullptr )
          ExFreePoolWithTag(v56[0], 0);
      }
      utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)FileNameInformation);
      v46 = v51;
      v51 = nullptr;
      if ( v46 != nullptr )
        FltReleaseFileNameInformation(v46);
      utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)&v59);
      v47 = v50;
      v50 = nullptr;
      if ( v47 != nullptr )
        FltReleaseFileNameInformation(v47);
LABEL_108:
      ExFreePoolWithTag(v16, 0);
      return 0;
    }
    v22 = 2 * *((_WORD *)v21 + 8);
    *(_DWORD *)(&Source.MaximumLength + 1) = 0;
    Source.Length = v22;
    Source.MaximumLength = v22;
    Source.Buffer = (PWSTR)(v21 + 5);
    if ( v20 == *((_QWORD *)v21 + 1) )
      goto LABEL_38;
    FsFltWil::MakeUniqueUnicodeString(&DestinationString, (unsigned __int16)(v50->Volume.Length + 10), 1279685446);
    if ( DestinationString.Buffer == nullptr )
    {
      InformationFile = -1073741670;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a8,
        (UnionFs::StackEventTracer *)0x43D00181373LL,
        (__int64)"UnionFs::Utils::CopyHardLinks",
        "ORIGIN: Allocating parent file ID string");
      p_DestinationString = &DestinationString;
      goto LABEL_55;
    }
    RtlCopyUnicodeString(&DestinationString, &v50->Volume);
    RtlAppendUnicodeToString(&DestinationString, L"\\");
    *(_QWORD *)&DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = *((_QWORD *)v21 + 1);
    DestinationString.Length += 8;
    v70.ObjectName = &DestinationString;
    memset(&DriverContext, 0, sizeof(DriverContext));
    DriverContext.Size = 40;
    *(_QWORD *)&v70.Length = 48;
    *(_QWORD *)&v70.Attributes = 512;
    v70.RootDirectory = nullptr;
    *(__m128i *)&v70.SecurityDescriptor = 0;
    P = nullptr;
    FileObject = nullptr;
    IoStatusBlock = 0;
    HostSilo = 1;
    HostSilo = PsGetHostSilo();
    FileNameInformation[0] = (PFLT_FILE_NAME_INFORMATION)&FileObject;
    FileNameInformation[1] = nullptr;
    LOBYTE(v53) = 1;
    if ( P != nullptr )
      FltClose(P);
    P = nullptr;
    InformationFile = FltCreateFileEx2(
                        *(PFLT_FILTER *)UnionFs::g_FilterState,
                        Instance,
                        &P,
                        (PFILE_OBJECT *)&FileNameInformation[1],
                        0x80u,
                        &v70,
                        &IoStatusBlock,
                        nullptr,
                        0,
                        7u,
                        1u,
                        0x2021u,
                        nullptr,
                        0,
                        0x800u,
                        &DriverContext);
    if ( (_BYTE)v53 != 0 )
    {
      v23 = *(void **)FileNameInformation[0];
      *(_QWORD *)FileNameInformation[0] = FileNameInformation[1];
      if ( v23 != nullptr )
        ObfDereferenceObject(v23);
    }
    if ( InformationFile < 0 )
    {
      v29 = "API: Opening parent directory";
      v30 = 0x39F0018139CLL;
      goto LABEL_45;
    }
    FileNameInformation[1] = nullptr;
    FileNameInformation[0] = (PFLT_FILE_NAME_INFORMATION)&v51;
    LOBYTE(v53) = 1;
    InformationFile = FltGetFileNameInformationUnsafe(FileObject, Instance, 0x101u, &FileNameInformation[1]);
    if ( (_BYTE)v53 != 0 )
    {
      v24 = (_UNICODE_STRING *)FileNameInformation[1];
      v25 = *(struct _FLT_FILE_NAME_INFORMATION **)FileNameInformation[0];
      *(_QWORD *)FileNameInformation[0] = FileNameInformation[1];
      if ( v25 != nullptr )
        FltReleaseFileNameInformation(v25);
    }
    if ( InformationFile < 0 )
      break;
    SourceString.Length = v51->Name.Length;
    SourceString.MaximumLength = SourceString.Length;
    SourceString.Buffer = v51->Name.Buffer;
    v26 = FileObject;
    FileObject = nullptr;
    if ( v26 != nullptr )
      ObfDereferenceObject(v26);
    if ( P != nullptr )
      FltClose(P);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v24);
LABEL_38:
    String2 = 0;
    InformationFile = UnionFs::Utils::CombinePath(
                        &SourceString,
                        &Source,
                        &String2,
                        (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a8,
                        &v51->Volume,
                        ObjectAttributes);
    if ( InformationFile < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)InformationFile,
        a8,
        (UnionFs::StackEventTracer *)0x3D2001813B6LL,
        (__int64)"UnionFs::Utils::CopyHardLinks",
        "PUSH: Building hard link name");
      goto LABEL_59;
    }
    if ( RtlCompareUnicodeString(&v50->Name, &String2, 1u) != 0
      && !utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::push_back(
            (utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)&v59,
            (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&String2) )
    {
      InformationFile = -1073741670;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a8,
        (UnionFs::StackEventTracer *)0x3A2001813BFLL,
        (__int64)"UnionFs::Utils::CopyHardLinks",
        "ORIGIN: Pushing link name");
LABEL_59:
      p_DestinationString = &String2;
LABEL_55:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)p_DestinationString, v34);
      v36 = v51;
      v51 = nullptr;
      if ( v36 != nullptr )
        FltReleaseFileNameInformation(v36);
LABEL_97:
      utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)&v59);
      v19 = v50;
      v50 = nullptr;
      goto LABEL_98;
    }
    v20 = *((_QWORD *)v21 + 1);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&String2, v27);
    v28 = *v21;
    if ( (_DWORD)v28 != 0 )
      v21 = (unsigned int *)((char *)v21 + v28);
    else
      v21 = nullptr;
  }
  v29 = "API: Querying source name";
  v30 = 0x3A0001813A5LL;
LABEL_45:
  UnionFs::ProcessReturnIfFailedApi(
    (UnionFs *)(unsigned int)InformationFile,
    a8,
    (UnionFs::StackEventTracer *)v30,
    (__int64)"UnionFs::Utils::CopyHardLinks",
    v29);
  v32 = FileObject;
  FileObject = nullptr;
  if ( v32 != nullptr )
    ObfDereferenceObject(v32);
  if ( P != nullptr )
    FltClose(P);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v31);
LABEL_50:
  v33 = v51;
  v51 = nullptr;
  if ( v33 != nullptr )
    FltReleaseFileNameInformation(v33);
  utl::vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>::~vector<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>>((utl::vector<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>, class utl::allocator<class wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0>>> *)&v59);
LABEL_18:
  v19 = v50;
  v50 = nullptr;
LABEL_98:
  if ( v19 != nullptr )
    FltReleaseFileNameInformation(v19);
LABEL_100:
  ExFreePoolWithTag(v16, 0);
  return (unsigned int)InformationFile;
}

// ==================== 0x140048508: UnionFs::Utils::CopyItemDataStreams(_FLT_INSTANCE const &,void *,_FILE_OBJECT const &,_FLT_INSTANCE const &,void *,_FILE_OBJECT const &,UnionFs::Utils::CopyItemFlags,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::CopyItemDataStreams(
        PFLT_INSTANCE Instance,
        const struct _FLT_INSTANCE *a2,
        struct _FILE_OBJECT *a3,
        _FILE_OBJECT *a4,
        const struct _FLT_INSTANCE *a5,
        struct _FILE_OBJECT *a6,
        const _FILE_OBJECT *a7,
        const struct _tlgProvider_t **a8)
{
  struct _FLT_INSTANCE *v8; // rdi
  unsigned int v9; // ebx
  unsigned int *v10; // rbx
  ULONG v11; // r15d
  bool v12; // zf
  __int64 v13; // rdx
  unsigned __int64 v14; // r13
  unsigned int *Pool2; // rax
  unsigned int *v16; // rsi
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edi
  char *v21; // rax
  __int64 v22; // r8
  struct _FLT_INSTANCE *v23; // r15
  char *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  ULONG LengthReturned; // [rsp+28h] [rbp-91h]
  ULONG v30; // [rsp+50h] [rbp-69h] BYREF
  PFLT_INSTANCE FileInformation; // [rsp+58h] [rbp-61h] BYREF
  PFILE_OBJECT v32; // [rsp+60h] [rbp-59h]
  PFLT_INSTANCE Instancea; // [rsp+68h] [rbp-51h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-49h]
  UNICODE_STRING String1; // [rsp+78h] [rbp-41h] BYREF
  UNICODE_STRING String2; // [rsp+88h] [rbp-31h] BYREF
  struct _FLT_INSTANCE *v37; // [rsp+98h] [rbp-21h]
  struct _FLT_INSTANCE *v38; // [rsp+A0h] [rbp-19h]
  wchar_t v39[8]; // [rsp+A8h] [rbp-11h] BYREF

  v8 = Instance;
  v37 = a5;
  v32 = a6;
  Instancea = (PFLT_INSTANCE)a4;
  FileObject = a3;
  v38 = a2;
  FileInformation = Instance;
  if ( ((unsigned __int8)a7 & 6) != 0 )
  {
    v10 = nullptr;
    v30 = 0;
    v11 = 32;
    while ( 1 )
    {
      v12 = v11 == -2048;
      v11 += 2048;
      v13 = v11;
      if ( v12 )
        v13 = 1;
      v14 = v11;
      Pool2 = (unsigned int *)ExAllocatePool2(256, v13, 1651721813);
      v16 = Pool2;
      if ( Pool2 != nullptr )
        memset(Pool2, 0, v11);
      else
        v16 = nullptr;
      v17 = v10;
      v10 = v16;
      if ( v17 != nullptr )
        ExFreePoolWithTag(v17, 0);
      if ( v16 == nullptr )
      {
        v9 = 0xC000009A;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          a8,
          (UnionFs::StackEventTracer *)0x26C001812B0LL,
          (__int64)"UnionFs::Utils::CopyItemDataStreams",
          "ORIGIN: Allocating stream info buffer");
        return v9;
      }
      v20 = FltQueryInformationFile(v8, FileObject, v16, v11, FileStreamInformation, &v30);
      if ( v20 != -2147483643 && v20 != -1073741789 )
        break;
      v8 = FileInformation;
    }
    if ( v20 >= 0 )
    {
      if ( v30 != 0 )
      {
        v23 = FileInformation;
        *(_QWORD *)&String2.Length = 1048590;
        wcscpy(v39, L"::$DATA");
        String2.Buffer = v39;
        while ( v10 != nullptr )
        {
          if ( v10[1] > 0xFFFF )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v19, v18);
          String1.Length = *((_WORD *)v10 + 2);
          String1.MaximumLength = String1.Length;
          *(_DWORD *)(&String1.MaximumLength + 1) = 0;
          String1.Buffer = (PWSTR)(v10 + 6);
          if ( RtlCompareUnicodeString(&String1, &String2, 1u) != 0 )
          {
            if ( ((unsigned __int8)a7 & 4) != 0 )
            {
              v20 = UnionFs::Utils::CopyDataStream(
                      v23,
                      v38,
                      FileObject,
                      (_FILE_OBJECT *)&String1,
                      Instancea,
                      v37,
                      v32,
                      (_FILE_OBJECT *)&String1,
                      *((const _UNICODE_STRING **)v10 + 1),
                      a8);
              if ( v20 < 0 )
              {
                v24 = "PUSH: Copying alternate data stream";
                v25 = 0x27A00181302LL;
                goto LABEL_38;
              }
            }
          }
          else if ( ((unsigned __int8)a7 & 2) != 0 )
          {
            FileInformation = *((PFLT_INSTANCE *)v10 + 1);
            v20 = FltSetInformationFile(Instancea, v32, &FileInformation, 8u, FileEndOfFileInformation);
            if ( v20 < 0 )
            {
              v21 = "API: Setting target EOF";
              v22 = 0x26E001812E2LL;
              goto LABEL_36;
            }
            v20 = UnionFs::Utils::CopyDataStream(
                    v23,
                    FileObject,
                    Instancea,
                    v32,
                    *((_QWORD *)v10 + 1),
                    LengthReturned,
                    a8);
            if ( v20 < 0 )
            {
              v24 = "PUSH: Copying default stream";
              v25 = 0x279001812EDLL;
LABEL_38:
              UnionFs::ProcessReturnIfFailedPush(
                (UnionFs *)(unsigned int)v20,
                a8,
                (UnionFs::StackEventTracer *)v25,
                (__int64)"UnionFs::Utils::CopyItemDataStreams",
                v24);
              goto LABEL_39;
            }
          }
          v26 = *v10;
          if ( (_DWORD)v26 != 0 && v26 + 32 > v14 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v19, v18);
          v27 = *v10;
          if ( (_DWORD)v27 != 0 )
            v10 = (unsigned int *)((char *)v10 + v27);
          else
            v10 = nullptr;
        }
      }
      ExFreePoolWithTag(v16, 0);
      return 0;
    }
    else
    {
      v21 = "API: Querying streams information";
      v22 = 0x26D001812BELL;
LABEL_36:
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v20,
        a8,
        (UnionFs::StackEventTracer *)v22,
        (__int64)"UnionFs::Utils::CopyItemDataStreams",
        v21);
LABEL_39:
      ExFreePoolWithTag(v16, 0);
      return (unsigned int)v20;
    }
  }
  else
  {
    v9 = 0xC000000D;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      a8,
      (UnionFs::StackEventTracer *)0x26B0018129CLL,
      (__int64)"UnionFs::Utils::CopyItemDataStreams",
      "ORIGIN: No stream copy flags set");
    return v9;
  }
}

// ==================== 0x140049a10: UnionFs::Utils::CopyItemPrivCallout(UnionFs::UFS_CALLOUT_PARAMETERS *) ====================
void __fastcall UnionFs::Utils::CopyItemPrivCallout(PVOID Parameter)
{
  struct wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>> *v1; // [rsp+40h] [rbp-8h]

  *((_DWORD *)Parameter + 20) = UnionFs::Utils::CopyItemPriv(
                                  *(UnionFs::Utils **)Parameter,
                                  *((const _FLT_CALLBACK_DATA **)Parameter + 1),
                                  *((const UnionFs::UfsLayerCtx **)Parameter + 2),
                                  *((const _UNICODE_STRING **)Parameter + 3),
                                  *((const struct _FLT_INSTANCE **)Parameter + 4),
                                  *((const _UNICODE_STRING **)Parameter + 5),
                                  *((const struct UnionFs::Utils::CopyItemParams **)Parameter + 7),
                                  *((UnionFs::StackEventTracer **)Parameter + 8),
                                  v1);
}

// ==================== 0x140049af8: UnionFs::Utils::FormatPathFromFileNameInfo(_FLT_FILE_NAME_INFORMATION &,_UNICODE_STRING &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::FormatPathFromFileNameInfo(
        UnionFs::Utils *this,
        _FLT_FILE_NAME_INFORMATION *a2,
        _UNICODE_STRING *a3,
        UnionFs::StackEventTracer *a4)
{
  NTSTATUS v7; // edi
  unsigned __int64 v9; // rcx
  _WORD *v10; // rdx

  if ( (*((_BYTE *)this + 2) & 9) == 9 )
    goto LABEL_6;
  v7 = FltParseFileNameInformation((PFLT_FILE_NAME_INFORMATION)this);
  if ( v7 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v7,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x22001801E7LL,
      (__int64)"UnionFs::Utils::FormatPathFromFileNameInfo",
      "API: Parsing file name info");
    return (unsigned int)v7;
  }
  if ( (*((_BYTE *)this + 2) & 9) == 9 )
  {
LABEL_6:
    v9 = *((_QWORD *)this + 2) + *((unsigned __int16 *)this + 12) + (unsigned __int64)*((unsigned __int16 *)this + 20);
    if ( *((_QWORD *)this + 14) != v9 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, a2);
    v10 = (_WORD *)((char *)this + 90);
    if ( (*((_WORD *)this + 44) != 0 || *v10 != 0)
      && *((_QWORD *)this + 12) != *((_QWORD *)this + 14) + *((unsigned __int16 *)this + 52) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v10);
      v10 = (_WORD *)((char *)this + 90);
    }
    *(_QWORD *)&a2->Name.Length = *((_QWORD *)this + 14);
    a2->Size = *((_WORD *)this + 44) + *((_WORD *)this + 52);
    a2->NamesParsed = *v10 + *((_WORD *)this + 53);
    return 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      (const struct _tlgProvider_t **)a3,
      (UnionFs::StackEventTracer *)0x23001801EFLL,
      (__int64)"UnionFs::Utils::FormatPathFromFileNameInfo",
      "ORIGIN: Needed parts not parsed");
    return 3221225485LL;
  }
}

// ==================== 0x140049c28: UnionFs::Utils::GetCallerAccessForLayerFile(_FLT_CALLBACK_DATA const &,_FLT_INSTANCE const &,_FILE_OBJECT const &,UnionFs::Utils::CallerAccessParams &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::GetCallerAccessForLayerFile(
        UnionFs::Utils *this,
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        const _FILE_OBJECT *a4,
        const struct _tlgProvider_t **a5)
{
  unsigned int Security; // ebx
  PVOID v9; // rbx
  int UserSidString; // ebp
  UnionFs::StackEventTracer *v11; // r9
  char *v12; // rax
  __int64 v13; // r8
  void *v14; // rcx
  UnionFs::StackEventTracer *v15; // [rsp+20h] [rbp-18h]
  unsigned int v16; // [rsp+28h] [rbp-10h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(*((_QWORD *)this + 2) + 4LL) != 0 )
  {
    Security = 0xC000000D;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      a5,
      (UnionFs::StackEventTracer *)0x24000180E97LL,
      (__int64)"UnionFs::Utils::GetCallerAccessForLayerFile",
      "ORIGIN: Need SubjectSecurityContext in Cbd");
    return Security;
  }
  P = nullptr;
  LODWORD(v15) = 511;
  Security = UnionFs::Utils::QuerySecurity(
               Instance,
               FileObject,
               (const _FILE_OBJECT *)&P,
               (struct utl::unique_ptr<_SECURITY_DESCRIPTOR, struct utl::default_delete<_SECURITY_DESCRIPTOR>> *)a5,
               v15,
               v16);
  if ( (Security & 0x80000000) != 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)Security,
      a5,
      (UnionFs::StackEventTracer *)0x37200180EA6LL,
      (__int64)"UnionFs::Utils::GetCallerAccessForLayerFile",
      "PUSH: QuerySecurity");
    if ( P != nullptr )
      ExFreePoolWithTag(P, 0);
    return Security;
  }
  v9 = P;
  UserSidString = UnionFs::Utils::AccessCheck(
                    this,
                    (_FLT_CALLBACK_DATA *)P,
                    (const _SECURITY_DESCRIPTOR *)&a4->DeviceObject,
                    a5);
  if ( UserSidString < 0 )
  {
    v12 = "PUSH: AccessCheck";
    v13 = 0x24100180EACLL;
LABEL_9:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)UserSidString,
      a5,
      (UnionFs::StackEventTracer *)v13,
      (__int64)"UnionFs::Utils::GetCallerAccessForLayerFile",
      v12);
    if ( v9 != nullptr )
      ExFreePoolWithTag(v9, 0);
    return (unsigned int)UserSidString;
  }
  UserSidString = UnionFs::Utils::GetUserSidString(
                    this,
                    (const _FLT_CALLBACK_DATA *)&a4->Vpb,
                    (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a5,
                    v11);
  if ( UserSidString < 0 )
  {
    v12 = "PUSH: GetUserSidString";
    v13 = 0x24200180EB2LL;
    goto LABEL_9;
  }
  v14 = *(void **)&a4->Type;
  *(_QWORD *)&a4->Type = v9;
  if ( v14 != nullptr )
    ExFreePoolWithTag(v14, 0);
  return 0;
}

// ==================== 0x14004a7c0: UnionFs::Utils::GetObjectAttributesFlags(_FLT_CALLBACK_DATA const &,ulong *) ====================
char __fastcall UnionFs::Utils::GetObjectAttributesFlags(
        UnionFs::Utils *this,
        const _FLT_CALLBACK_DATA *a2,
        unsigned int *a3)
{
  __int64 v3; // r9
  int v4; // r8d
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __int64 v9; // rax
  char v11; // al
  const char *v12; // [rsp+50h] [rbp-28h] BYREF
  char v13; // [rsp+80h] [rbp+8h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF
  const char *v15; // [rsp+90h] [rbp+18h] BYREF
  const char *v16; // [rsp+98h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 2);
  v4 = 512;
  a2->Flags = 512;
  if ( *(_BYTE *)(v3 + 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Unrecognized I/O type");
    if ( (unsigned int)dword_140066168 > 2 )
    {
      v9 = *((_QWORD *)this + 2);
      v12 = "Unrecognized I/O type";
      LOBYTE(v6) = *(_BYTE *)(v9 + 4);
      v15 = "onecore\\base\\fs\\unionfs\\sys\\UnionFsProc.h";
      v16 = "UnionFs::Utils::GetObjectAttributesFlags";
      v13 = (char)v6;
      v14 = 1135;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v6,
        &unk_140061BE5,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapperByVal<1> *)&v13);
    }
    return 0;
  }
  else
  {
    v11 = *((_BYTE *)this + 80);
    if ( v11 == 1 || v11 == 0 && (*(_BYTE *)(v3 + 6) & 1) != 0 )
    {
      v4 = 1536;
      a2->Flags = 1536;
    }
    if ( *(char *)(v3 + 6) >= 0 )
      a2->Flags = v4 | 0x40;
    return 1;
  }
}

// ==================== 0x14004b4b0: UnionFs::Utils::IsValidNtfsPathName(_UNICODE_STRING const &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::IsValidNtfsPathName(
        UnionFs::Utils *this,
        _UNICODE_STRING *a2,
        UnionFs::StackEventTracer *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  __int64 v6; // r8
  unsigned __int64 v7; // rax

  if ( *(_WORD *)this == 0 || (*(_WORD *)this & 1) != 0 )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000033LL,
      (const struct _tlgProvider_t **)a2,
      (UnionFs::StackEventTracer *)0x4A600181758LL,
      (__int64)"UnionFs::Utils::IsValidNtfsPathName",
      "ORIGIN: Illegal UNICODE_STRING");
  }
  else
  {
    v3 = *((_QWORD *)this + 1);
    v4 = (unsigned __int64)*(unsigned __int16 *)this >> 1;
    if ( v3 == 0 )
    {
      if ( v4 != 0 )
      {
        gsl::details::terminate(this);
        JUMPOUT(0x14004B59BLL);
      }
      return 0;
    }
    v6 = 0;
    if ( v4 == 0 )
      return 0;
    while ( 1 )
    {
      v7 = *(unsigned __int16 *)(v3 + 2 * v6);
      if ( (unsigned int)v7 < 0x80 && ((unsigned __int8)(1 << (v7 & 7)) & byte_1400610D8[v7 >> 3]) != 0 )
        break;
      if ( ++v6 >= v4 )
        return 0;
    }
    if ( (int)v6 < 0 )
      return 0;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000033LL,
      (const struct _tlgProvider_t **)a2,
      (UnionFs::StackEventTracer *)0x4A70018175FLL,
      (__int64)"UnionFs::Utils::IsValidNtfsPathName",
      "ORIGIN: Invalid character in name");
  }
  return 3221225523LL;
}

// ==================== 0x14004b860: UnionFs::Utils::MoveQueryOnCreateEcpToResults(UnionFs::Utils::OpenAsReparsePointFlags,_ECP_LIST &,UnionFs::Utils::OpenAsReparsePointResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MoveQueryOnCreateEcpToResults(
        UnionFs::Utils *this,
        struct _ECP_LIST *a2,
        _ECP_LIST *a3,
        const struct _tlgProvider_t **a4)
{
  char v6; // r14
  NTSTATUS v7; // ebx
  PVOID v8; // rdx
  char *v10; // rax
  __int64 v11; // r8
  void *v12; // rdx
  PVOID v13; // [rsp+30h] [rbp-20h] BYREF
  PVOID *v14; // [rsp+38h] [rbp-18h]
  PVOID EcpContext; // [rsp+40h] [rbp-10h] BYREF
  char v16; // [rsp+48h] [rbp-8h]

  v13 = nullptr;
  EcpContext = nullptr;
  v14 = &v13;
  v6 = (char)this;
  v16 = 1;
  v7 = FltRemoveExtraCreateParameter(
         *(PFLT_FILTER *)UnionFs::g_FilterState,
         a2,
         &GUID_ECP_QUERY_ON_CREATE,
         &EcpContext,
         nullptr);
  if ( v16 != 0 )
  {
    v8 = *v14;
    *v14 = EcpContext;
    if ( v8 != nullptr )
      FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, v8);
  }
  if ( v7 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v7,
      a4,
      (UnionFs::StackEventTracer *)0x366001814D3LL,
      (__int64)"UnionFs::Utils::MoveQueryOnCreateEcpToResults",
      "API: Removing QUERY_ON_CREATE ECP");
    if ( v13 != nullptr )
      FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, v13);
    return (unsigned int)v7;
  }
  if ( (v6 & 2) != 0 && (*((_DWORD *)v13 + 2) & 1) != 0 )
  {
    v10 = "ORIGIN: QUERY_ON_CREATE error: FileStatInformation";
    v11 = 0x367001814E5LL;
LABEL_14:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000001LL,
      a4,
      (UnionFs::StackEventTracer *)v11,
      (__int64)"UnionFs::Utils::MoveQueryOnCreateEcpToResults",
      v10);
    if ( v13 != nullptr )
      FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, v13);
    return 3221225473LL;
  }
  if ( (v6 & 4) != 0 && (*((_DWORD *)v13 + 2) & 4) != 0 )
  {
    v10 = "ORIGIN: QUERY_ON_CREATE error: FileEaInformation";
    v11 = 0x368001814EFLL;
    goto LABEL_14;
  }
  v12 = *((void **)a3 + 2);
  *((_QWORD *)a3 + 2) = v13;
  v13 = v12;
  if ( v12 != nullptr )
    FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, v12);
  return 0;
}

// ==================== 0x14004bd84: UnionFs::Utils::MungeDirectoryEnumerateWithShortname(_FILE_INFORMATION_CLASS,bool,bool,_FILE_ID_EXTD_BOTH_DIR_INFORMATION const &,UnionFs::Utils::MungeDirectoryOutput &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MungeDirectoryEnumerateWithShortname(
        UnionFs::Utils *this,
        __int64 a2,
        char a3,
        __int64 a4,
        const _FILE_ID_EXTD_BOTH_DIR_INFORMATION *a5,
        const struct _tlgProvider_t **a6)
{
  int v7; // ebx
  int v8; // edi
  __int64 v9; // rsi
  DWORD v10; // r14d
  __int64 v11; // rax
  LARGE_INTEGER CreationTime; // rbx
  unsigned int v13; // r12d
  unsigned int v14; // eax
  unsigned __int8 v15; // al
  unsigned int v17; // [rsp+90h] [rbp+8h]
  char v18; // [rsp+98h] [rbp+10h]

  v18 = a2;
  v7 = (int)this;
  if ( (_DWORD)this != 63 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Expecting a destination format that holds a short name.");
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( *(_QWORD *)&a5->NextEntryOffset > 0xFFFFFFFF )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v11 = *(_QWORD *)&a5->NextEntryOffset;
  if ( v7 == 63 )
  {
    CreationTime = a5->CreationTime;
    v13 = *(_DWORD *)(a4 + 60);
    v17 = v13 + 114;
    if ( (unsigned int)v11 >= v13 + 114 || (unsigned int)v11 >= 0x72 && v18 != 0 )
    {
      v14 = v11 - 114;
      if ( v13 >= v14 )
        v13 = v14;
      *(_OWORD *)CreationTime.QuadPart = *(_OWORD *)a4;
      *(_OWORD *)(CreationTime.QuadPart + 16) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(CreationTime.QuadPart + 32) = *(_OWORD *)(a4 + 32);
      *(_OWORD *)(CreationTime.QuadPart + 48) = *(_OWORD *)(a4 + 48);
      *(_OWORD *)(CreationTime.QuadPart + 64) = *(_OWORD *)(a4 + 64);
      *(_QWORD *)(CreationTime.QuadPart + 80) = *(_QWORD *)(a4 + 80);
      v15 = *(_BYTE *)(a4 + 88);
      if ( v15 > 0x18u )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Invalid short name size");
        *(_OWORD *)(CreationTime.QuadPart + 90) = 0;
        *(_QWORD *)(CreationTime.QuadPart + 106) = 0;
        *(_BYTE *)(CreationTime.QuadPart + 88) = 0;
      }
      else
      {
        *(_BYTE *)(CreationTime.QuadPart + 88) = v15;
        memmove((void *)(CreationTime.QuadPart + 90), (const void *)(a4 + 90), *(char *)(a4 + 88));
      }
      if ( a3 == 0 )
      {
        *(_QWORD *)(CreationTime.QuadPart + 72) = -1;
        *(_QWORD *)(CreationTime.QuadPart + 80) = -1;
        *(_DWORD *)(CreationTime.QuadPart + 56) &= ~0x4000u;
      }
      memmove((void *)(CreationTime.QuadPart + 114), (const void *)(a4 + 114), v13);
      *(_DWORD *)CreationTime.QuadPart = 0;
      a5->LastAccessTime = CreationTime;
      v10 = v13 + 114;
      if ( v13 + 114 < v17 )
      {
        v9 = 0x1E900180ADBLL;
        v8 = -2147483643;
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Invalid user FileInformationClass");
    v9 = 0x1EA00180AE6LL;
    v8 = -1073741637;
  }
  a5->LastWriteTime.LowPart = v10;
  if ( v8 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)(unsigned int)v8,
    a6,
    (UnionFs::StackEventTracer *)v9,
    (__int64)"UnionFs::Utils::MungeDirectoryEnumerateWithShortname",
    "ORIGIN: Munging FILE_ID_EXTD_BOTH_DIR_INFORMATION");
  return (unsigned int)v8;
}

// ==================== 0x14004bf88: UnionFs::Utils::MungeDirectoryEnumerateWithShortnameFileId64(_FILE_INFORMATION_CLASS,bool,bool,_FILE_ID_64_EXTD_BOTH_DIR_INFORMATION const &,UnionFs::Utils::MungeDirectoryOutput &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MungeDirectoryEnumerateWithShortnameFileId64(
        UnionFs::Utils *this,
        __int64 a2,
        char a3,
        __int64 a4,
        const struct _FILE_ID_64_EXTD_BOTH_DIR_INFORMATION *a5,
        const struct _tlgProvider_t **a6)
{
  int v7; // r14d
  int v8; // esi
  __int64 v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // r14
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned __int8 v15; // al
  __int64 v16; // r14
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // eax
  unsigned __int8 v21; // al
  __int64 v22; // r14
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // ecx
  int v26; // eax
  unsigned __int8 v27; // al
  unsigned int v29; // [rsp+40h] [rbp-38h]
  unsigned int v30; // [rsp+40h] [rbp-38h]
  unsigned int v31; // [rsp+40h] [rbp-38h]
  unsigned int Size; // [rsp+80h] [rbp+8h]
  unsigned int Sizea; // [rsp+80h] [rbp+8h]
  unsigned int Sizeb; // [rsp+80h] [rbp+8h]
  char v35; // [rsp+88h] [rbp+10h]

  v35 = a2;
  v7 = (int)this;
  if ( (_DWORD)this != 3 && (_DWORD)this != 37 && (_DWORD)this != 79 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Expecting a destination format that holds a short name.");
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( *(_QWORD *)a5 > 0xFFFFFFFF )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v11 = *(_QWORD *)a5;
  switch ( v7 )
  {
    case 3:
      v22 = *((_QWORD *)a5 + 1);
      v23 = *(_DWORD *)(a4 + 60);
      v31 = v23 + 94;
      if ( (unsigned int)v11 >= v23 + 94 || (unsigned int)v11 >= 0x5E && v35 != 0 )
      {
        v24 = v11 - 94;
        if ( v23 >= v24 )
          v23 = v24;
        Sizeb = v23;
        *(_OWORD *)v22 = *(_OWORD *)a4;
        *(_OWORD *)(v22 + 16) = *(_OWORD *)(a4 + 16);
        *(_OWORD *)(v22 + 32) = *(_OWORD *)(a4 + 32);
        *(_QWORD *)(v22 + 48) = *(_QWORD *)(a4 + 48);
        v25 = *(_DWORD *)(a4 + 56);
        *(_DWORD *)(v22 + 56) = v25;
        if ( (*(_DWORD *)(a4 + 56) & 0x400) != 0 )
          v26 = *(_DWORD *)(a4 + 68);
        else
          v26 = *(_DWORD *)(a4 + 64);
        *(_DWORD *)(v22 + 64) = v26;
        if ( a3 == 0 )
          *(_DWORD *)(v22 + 56) = v25 & 0xFFFFBFFF;
        v27 = *(_BYTE *)(a4 + 80);
        if ( v27 > 0x18u )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM("Invalid short name size");
          *(_OWORD *)(v22 + 70) = 0;
          *(_QWORD *)(v22 + 86) = 0;
          *(_BYTE *)(v22 + 68) = 0;
        }
        else
        {
          *(_BYTE *)(v22 + 68) = v27;
          memmove((void *)(v22 + 70), (const void *)(a4 + 82), *(char *)(a4 + 80));
        }
        *(_DWORD *)(v22 + 60) = *(_DWORD *)(a4 + 60);
        memmove((void *)(v22 + 94), (const void *)(a4 + 106), Sizeb);
        *(_DWORD *)v22 = 0;
        *((_QWORD *)a5 + 2) = v22;
        v10 = Sizeb + 94;
        if ( Sizeb + 94 < v31 )
        {
          v9 = 0x1E700180C97LL;
          goto LABEL_54;
        }
      }
      break;
    case 37:
      v16 = *((_QWORD *)a5 + 1);
      v17 = *(_DWORD *)(a4 + 60);
      v30 = v17 + 104;
      if ( (unsigned int)v11 >= v17 + 104 || (unsigned int)v11 >= 0x68 && v35 != 0 )
      {
        v18 = v11 - 104;
        if ( v17 >= v18 )
          v17 = v18;
        Sizea = v17;
        *(_OWORD *)v16 = *(_OWORD *)a4;
        *(_OWORD *)(v16 + 16) = *(_OWORD *)(a4 + 16);
        *(_OWORD *)(v16 + 32) = *(_OWORD *)(a4 + 32);
        *(_QWORD *)(v16 + 48) = *(_QWORD *)(a4 + 48);
        v19 = *(_DWORD *)(a4 + 56);
        *(_DWORD *)(v16 + 56) = v19;
        v20 = (*(_DWORD *)(a4 + 56) & 0x400) != 0 ? *(_DWORD *)(a4 + 68) : *(_DWORD *)(a4 + 64);
        *(_DWORD *)(v16 + 64) = v20;
        if ( a3 != 0 )
        {
          *(_QWORD *)(v16 + 96) = *(_QWORD *)(a4 + 72);
        }
        else
        {
          *(_DWORD *)(v16 + 56) = v19 & 0xFFFFBFFF;
          *(_QWORD *)(v16 + 96) = -1;
        }
        v21 = *(_BYTE *)(a4 + 80);
        if ( v21 > 0x18u )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM("Invalid short name size");
          *(_BYTE *)(v16 + 68) = 0;
        }
        else
        {
          *(_BYTE *)(v16 + 68) = v21;
          memmove((void *)(v16 + 70), (const void *)(a4 + 82), *(char *)(a4 + 80));
        }
        *(_DWORD *)(v16 + 60) = *(_DWORD *)(a4 + 60);
        memmove((void *)(v16 + 104), (const void *)(a4 + 106), Sizea);
        *(_DWORD *)v16 = 0;
        *((_QWORD *)a5 + 2) = v16;
        v10 = Sizea + 104;
        if ( Sizea + 104 < v30 )
        {
          v9 = 0x8F00180CE9LL;
          goto LABEL_54;
        }
      }
      break;
    case 79:
      v12 = *((_QWORD *)a5 + 1);
      v13 = *(_DWORD *)(a4 + 60);
      v29 = v13 + 106;
      if ( (unsigned int)v11 >= v13 + 106 || (unsigned int)v11 >= 0x6A && v35 != 0 )
      {
        v14 = v11 - 106;
        if ( v13 >= v14 )
          v13 = v14;
        Size = v13;
        *(_OWORD *)v12 = *(_OWORD *)a4;
        *(_OWORD *)(v12 + 16) = *(_OWORD *)(a4 + 16);
        *(_OWORD *)(v12 + 32) = *(_OWORD *)(a4 + 32);
        *(_OWORD *)(v12 + 48) = *(_OWORD *)(a4 + 48);
        *(_OWORD *)(v12 + 64) = *(_OWORD *)(a4 + 64);
        v15 = *(_BYTE *)(a4 + 80);
        if ( v15 > 0x18u )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM("Invalid short name size");
          *(_OWORD *)(v12 + 82) = 0;
          *(_QWORD *)(v12 + 98) = 0;
          *(_BYTE *)(v12 + 80) = 0;
        }
        else
        {
          *(_BYTE *)(v12 + 80) = v15;
          memmove((void *)(v12 + 82), (const void *)(a4 + 82), *(char *)(a4 + 80));
        }
        if ( a3 == 0 )
        {
          *(_QWORD *)(v12 + 72) = -1;
          *(_DWORD *)(v12 + 56) &= ~0x4000u;
        }
        memmove((void *)(v12 + 106), (const void *)(a4 + 106), Size);
        *(_DWORD *)v12 = 0;
        *((_QWORD *)a5 + 2) = v12;
        v10 = Size + 106;
        if ( Size + 106 < v29 )
        {
          v9 = 0x9000180D2FLL;
LABEL_54:
          v8 = -2147483643;
        }
      }
      break;
    default:
      MicrosoftTelemetryAssertTriggeredMsgKM("Invalid user FileInformationClass");
      v9 = 0x34000180D3ALL;
      v8 = -1073741637;
      break;
  }
  *((_DWORD *)a5 + 6) = v10;
  if ( v8 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)(unsigned int)v8,
    a6,
    (UnionFs::StackEventTracer *)v9,
    (__int64)"UnionFs::Utils::MungeDirectoryEnumerateWithShortnameFileId64",
    "ORIGIN: Munging FILE_ID_64_EXTD_BOTH_DIR_INFORMATION");
  return (unsigned int)v8;
}

// ==================== 0x14004c3ec: UnionFs::Utils::MungeDirectoryEnumerateWithShortnameFileIdAll(_FILE_INFORMATION_CLASS,bool,bool,_FILE_ID_ALL_EXTD_BOTH_DIR_INFORMATION const &,UnionFs::Utils::MungeDirectoryOutput &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MungeDirectoryEnumerateWithShortnameFileIdAll(
        UnionFs::Utils *this,
        __int64 a2,
        char a3,
        __int64 a4,
        const struct _FILE_ID_ALL_EXTD_BOTH_DIR_INFORMATION *a5,
        const struct _tlgProvider_t **a6)
{
  int v7; // ebx
  int v8; // edi
  __int64 v9; // rsi
  unsigned int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // r12d
  unsigned int v14; // eax
  unsigned __int8 v15; // al
  unsigned int v17; // [rsp+90h] [rbp+8h]
  char v18; // [rsp+98h] [rbp+10h]

  v18 = a2;
  v7 = (int)this;
  if ( (_DWORD)this != 81 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Expecting a destination format that holds a short name.");
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( *(_QWORD *)a5 > 0xFFFFFFFF )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v11 = *(_QWORD *)a5;
  if ( v7 == 81 )
  {
    v12 = *((_QWORD *)a5 + 1);
    v13 = *(_DWORD *)(a4 + 60);
    v17 = v13 + 122;
    if ( (unsigned int)v11 >= v13 + 122 || (unsigned int)v11 >= 0x7A && v18 != 0 )
    {
      v14 = v11 - 122;
      if ( v13 >= v14 )
        v13 = v14;
      *(_OWORD *)v12 = *(_OWORD *)a4;
      *(_OWORD *)(v12 + 16) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v12 + 32) = *(_OWORD *)(a4 + 32);
      *(_OWORD *)(v12 + 48) = *(_OWORD *)(a4 + 48);
      *(_OWORD *)(v12 + 64) = *(_OWORD *)(a4 + 64);
      *(_OWORD *)(v12 + 80) = *(_OWORD *)(a4 + 80);
      v15 = *(_BYTE *)(a4 + 96);
      if ( v15 > 0x18u )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Invalid short name size");
        *(_OWORD *)(v12 + 98) = 0;
        *(_QWORD *)(v12 + 114) = 0;
        *(_BYTE *)(v12 + 96) = 0;
      }
      else
      {
        *(_BYTE *)(v12 + 96) = v15;
        memmove((void *)(v12 + 98), (const void *)(a4 + 98), *(char *)(a4 + 96));
      }
      if ( a3 == 0 )
      {
        *(_QWORD *)(v12 + 72) = -1;
        *(_QWORD *)(v12 + 80) = -1;
        *(_QWORD *)(v12 + 88) = -1;
        *(_DWORD *)(v12 + 56) &= ~0x4000u;
      }
      memmove((void *)(v12 + 122), (const void *)(a4 + 122), v13);
      *(_DWORD *)v12 = 0;
      *((_QWORD *)a5 + 2) = v12;
      v10 = v13 + 122;
      if ( v13 + 122 < v17 )
      {
        v9 = 0x41900180E10LL;
        v8 = -2147483643;
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Invalid user FileInformationClass");
    v9 = 0x41B00180E1BLL;
    v8 = -1073741637;
  }
  *((_DWORD *)a5 + 6) = v10;
  if ( v8 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)(unsigned int)v8,
    a6,
    (UnionFs::StackEventTracer *)v9,
    (__int64)"UnionFs::Utils::MungeDirectoryEnumerateWithShortnameFileIdAll",
    "ORIGIN: Munging FILE_ID_ALL_EXTD_BOTH_DIR_INFORMATION");
  return (unsigned int)v8;
}

// ==================== 0x14004c5f4: UnionFs::Utils::MungeDirectoryEnumerateWithoutShortname(_FILE_INFORMATION_CLASS,bool,bool,_FILE_ID_EXTD_DIR_INFORMATION const &,UnionFs::Utils::MungeDirectoryOutput &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MungeDirectoryEnumerateWithoutShortname(
        UnionFs::Utils *this,
        __int64 a2,
        char a3,
        __int64 a4,
        const _FILE_ID_EXTD_DIR_INFORMATION *a5,
        const struct _tlgProvider_t **a6)
{
  int v7; // ebx
  int v8; // edi
  __int64 v9; // rsi
  DWORD v10; // r14d
  __int64 v11; // rax
  LARGE_INTEGER CreationTime; // rbx
  unsigned int v13; // r13d
  unsigned int v14; // eax
  unsigned int v16; // [rsp+90h] [rbp+8h]
  char v17; // [rsp+98h] [rbp+10h]

  v17 = a2;
  v7 = (int)this;
  if ( (_DWORD)this != 60 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Expecting a destination format that doesn't hold a short name.");
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( *(_QWORD *)&a5->NextEntryOffset > 0xFFFFFFFF )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v11 = *(_QWORD *)&a5->NextEntryOffset;
  if ( v7 == 60 )
  {
    CreationTime = a5->CreationTime;
    v13 = *(_DWORD *)(a4 + 60);
    v16 = v13 + 88;
    if ( (unsigned int)v11 >= v13 + 88 || (unsigned int)v11 >= 0x58 && v17 != 0 )
    {
      v14 = v11 - 88;
      if ( v13 >= v14 )
        v13 = v14;
      *(_OWORD *)CreationTime.QuadPart = *(_OWORD *)a4;
      *(_OWORD *)(CreationTime.QuadPart + 16) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(CreationTime.QuadPart + 32) = *(_OWORD *)(a4 + 32);
      *(_OWORD *)(CreationTime.QuadPart + 48) = *(_OWORD *)(a4 + 48);
      *(_OWORD *)(CreationTime.QuadPart + 64) = *(_OWORD *)(a4 + 64);
      *(_QWORD *)(CreationTime.QuadPart + 80) = *(_QWORD *)(a4 + 80);
      if ( a3 == 0 )
        *(_DWORD *)(CreationTime.QuadPart + 56) &= ~0x4000u;
      memmove((void *)(CreationTime.QuadPart + 88), (const void *)(a4 + 88), v13);
      if ( a3 == 0 )
      {
        *(_QWORD *)(CreationTime.QuadPart + 72) = -1;
        *(_QWORD *)(CreationTime.QuadPart + 80) = -1;
      }
      *(_DWORD *)CreationTime.QuadPart = 0;
      a5->LastAccessTime = CreationTime;
      v10 = v13 + 88;
      if ( v13 + 88 < v16 )
      {
        v9 = 0x1E600180A63LL;
        v8 = -2147483643;
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Invalid user FileInformationClass");
    v9 = 0x1E100180A6ELL;
    v8 = -1073741637;
  }
  a5->LastWriteTime.LowPart = v10;
  if ( v8 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)(unsigned int)v8,
    a6,
    (UnionFs::StackEventTracer *)v9,
    (__int64)"UnionFs::Utils::MungeDirectoryEnumerateWithoutShortname",
    "ORIGIN: Munging FILE_ID_EXTD_DIR_INFORMATION");
  return (unsigned int)v8;
}

// ==================== 0x14004c7c4: UnionFs::Utils::MungeDirectoryEnumerateWithoutShortnameFileId64(_FILE_INFORMATION_CLASS,bool,bool,_FILE_ID_64_EXTD_DIR_INFORMATION const &,UnionFs::Utils::MungeDirectoryOutput &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MungeDirectoryEnumerateWithoutShortnameFileId64(
        __int64 this,
        __int64 a2,
        char a3,
        __int64 a4,
        const struct _FILE_ID_64_EXTD_DIR_INFORMATION *a5,
        const struct _tlgProvider_t **a6)
{
  int v7; // ebx
  int v8; // edi
  __int64 v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // rcx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // rbx
  unsigned int v17; // edx
  __int64 v18; // rbx
  unsigned int v19; // edx
  int v20; // ecx
  int v21; // eax
  _DWORD *v22; // r9
  unsigned int v23; // edx
  unsigned int v24; // r12d
  __int64 v25; // rbx
  unsigned int v26; // edx
  int v27; // ecx
  int v28; // eax
  __int64 v29; // rbx
  unsigned int v30; // edx
  int v31; // eax
  unsigned int v33; // [rsp+40h] [rbp-38h]
  unsigned int v34; // [rsp+40h] [rbp-38h]
  _DWORD *v35; // [rsp+40h] [rbp-38h]
  unsigned int v36; // [rsp+40h] [rbp-38h]
  unsigned int v37; // [rsp+40h] [rbp-38h]
  unsigned int v38; // [rsp+80h] [rbp+8h]
  unsigned int v39; // [rsp+80h] [rbp+8h]
  unsigned int v40; // [rsp+80h] [rbp+8h]
  unsigned int v41; // [rsp+80h] [rbp+8h]
  unsigned int v42; // [rsp+80h] [rbp+8h]
  char v43; // [rsp+88h] [rbp+10h]

  v43 = a2;
  v7 = this;
  if ( (unsigned int)this > 0x26 || (this = 0x4000001006LL, !_bittest64(&this, (unsigned __int8)v7)) )
  {
    if ( v7 != 78 )
      MicrosoftTelemetryAssertTriggeredMsgKM("Expecting a destination format that doesn't hold a short name.");
  }
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( *(_QWORD *)a5 > 0xFFFFFFFF )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v11 = *(_QWORD *)a5;
  v12 = v7 - 1;
  if ( v12 != 0 )
  {
    v13 = v12 - 1;
    if ( v13 != 0 )
    {
      v14 = v13 - 10;
      if ( v14 != 0 )
      {
        v15 = v14 - 26;
        if ( v15 != 0 )
        {
          if ( v15 != 40 )
          {
            MicrosoftTelemetryAssertTriggeredMsgKM("Invalid user FileInformationClass");
            v9 = 0x8D00180C23LL;
            v8 = -1073741637;
            goto LABEL_66;
          }
          v16 = *((_QWORD *)a5 + 1);
          v17 = *(_DWORD *)(a4 + 60);
          v33 = v17 + 80;
          if ( (unsigned int)v11 >= v17 + 80 || (unsigned int)v11 >= 0x50 && v43 != 0 )
          {
            if ( v17 >= (int)v11 - 80 )
              v17 = v11 - 80;
            v38 = v17;
            *(_OWORD *)v16 = *(_OWORD *)a4;
            *(_OWORD *)(v16 + 16) = *(_OWORD *)(a4 + 16);
            *(_OWORD *)(v16 + 32) = *(_OWORD *)(a4 + 32);
            *(_OWORD *)(v16 + 48) = *(_OWORD *)(a4 + 48);
            *(_OWORD *)(v16 + 64) = *(_OWORD *)(a4 + 64);
            if ( a3 == 0 )
              *(_DWORD *)(v16 + 56) &= ~0x4000u;
            memmove((void *)(v16 + 80), (const void *)(a4 + 80), v17);
            if ( a3 == 0 )
              *(_QWORD *)(v16 + 72) = -1;
            *(_DWORD *)v16 = 0;
            *((_QWORD *)a5 + 2) = v16;
            v10 = v38 + 80;
            if ( v38 + 80 < v33 )
            {
              v9 = 0x8C00180C18LL;
LABEL_65:
              v8 = -2147483643;
            }
          }
        }
        else
        {
          v18 = *((_QWORD *)a5 + 1);
          v19 = *(_DWORD *)(a4 + 60);
          v34 = v19 + 80;
          if ( (unsigned int)v11 >= v19 + 80 || (unsigned int)v11 >= 0x50 && v43 != 0 )
          {
            if ( v19 >= (int)v11 - 80 )
              v19 = v11 - 80;
            v39 = v19;
            *(_OWORD *)v18 = *(_OWORD *)a4;
            *(_OWORD *)(v18 + 16) = *(_OWORD *)(a4 + 16);
            *(_OWORD *)(v18 + 32) = *(_OWORD *)(a4 + 32);
            *(_QWORD *)(v18 + 48) = *(_QWORD *)(a4 + 48);
            v20 = *(_DWORD *)(a4 + 56);
            *(_DWORD *)(v18 + 56) = v20;
            v21 = (*(_DWORD *)(a4 + 56) & 0x400) != 0 ? *(_DWORD *)(a4 + 68) : *(_DWORD *)(a4 + 64);
            *(_DWORD *)(v18 + 64) = v21;
            if ( a3 != 0 )
            {
              *(_QWORD *)(v18 + 72) = *(_QWORD *)(a4 + 72);
            }
            else
            {
              *(_DWORD *)(v18 + 56) = v20 & 0xFFFFBFFF;
              *(_QWORD *)(v18 + 72) = -1;
            }
            *(_DWORD *)(v18 + 60) = *(_DWORD *)(a4 + 60);
            memmove((void *)(v18 + 80), (const void *)(a4 + 80), v19);
            *(_DWORD *)v18 = 0;
            *((_QWORD *)a5 + 2) = v18;
            v10 = v39 + 80;
            if ( v39 + 80 < v34 )
            {
              v9 = 0x8B00180BE3LL;
              goto LABEL_65;
            }
          }
        }
      }
      else
      {
        v22 = *((_DWORD **)a5 + 1);
        v35 = v22;
        v23 = *(_DWORD *)(a4 + 60);
        v40 = v23 + 12;
        if ( (unsigned int)v11 >= v23 + 12 || (unsigned int)v11 >= 0xC && v43 != 0 )
        {
          if ( v23 >= (int)v11 - 12 )
            v23 = v11 - 12;
          v24 = v23;
          v22[1] = *(_DWORD *)(a4 + 4);
          v22[2] = *(_DWORD *)(a4 + 60);
          memmove(v22 + 3, (const void *)(a4 + 80), v23);
          *v35 = 0;
          *((_QWORD *)a5 + 2) = v35;
          v10 = v24 + 12;
          if ( v10 < v40 )
          {
            v9 = 0x1E200180B34LL;
            goto LABEL_65;
          }
        }
      }
    }
    else
    {
      v25 = *((_QWORD *)a5 + 1);
      v26 = *(_DWORD *)(a4 + 60);
      v36 = v26 + 68;
      if ( (unsigned int)v11 >= v26 + 68 || (unsigned int)v11 >= 0x44 && v43 != 0 )
      {
        if ( v26 >= (int)v11 - 68 )
          v26 = v11 - 68;
        v41 = v26;
        *(_OWORD *)v25 = *(_OWORD *)a4;
        *(_OWORD *)(v25 + 16) = *(_OWORD *)(a4 + 16);
        *(_OWORD *)(v25 + 32) = *(_OWORD *)(a4 + 32);
        *(_QWORD *)(v25 + 48) = *(_QWORD *)(a4 + 48);
        v27 = *(_DWORD *)(a4 + 56);
        *(_DWORD *)(v25 + 56) = v27;
        if ( (*(_DWORD *)(a4 + 56) & 0x400) != 0 )
          v28 = *(_DWORD *)(a4 + 68);
        else
          v28 = *(_DWORD *)(a4 + 64);
        *(_DWORD *)(v25 + 64) = v28;
        if ( a3 == 0 )
          *(_DWORD *)(v25 + 56) = v27 & 0xFFFFBFFF;
        *(_DWORD *)(v25 + 60) = *(_DWORD *)(a4 + 60);
        memmove((void *)(v25 + 68), (const void *)(a4 + 80), v26);
        *(_DWORD *)v25 = 0;
        *((_QWORD *)a5 + 2) = v25;
        v10 = v41 + 68;
        if ( v41 + 68 < v36 )
        {
          v9 = 0x1E400180B9FLL;
          goto LABEL_65;
        }
      }
    }
  }
  else
  {
    v29 = *((_QWORD *)a5 + 1);
    v30 = *(_DWORD *)(a4 + 60);
    v37 = v30 + 64;
    if ( (unsigned int)v11 >= v30 + 64 || (unsigned int)v11 >= 0x40 && v43 != 0 )
    {
      if ( v30 >= (int)v11 - 64 )
        v30 = v11 - 64;
      v42 = v30;
      *(_OWORD *)v29 = *(_OWORD *)a4;
      *(_OWORD *)(v29 + 16) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v29 + 32) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v29 + 48) = *(_QWORD *)(a4 + 48);
      v31 = *(_DWORD *)(a4 + 56);
      *(_DWORD *)(v29 + 56) = v31;
      if ( a3 == 0 )
        *(_DWORD *)(v29 + 56) = v31 & 0xFFFFBFFF;
      *(_DWORD *)(v29 + 60) = *(_DWORD *)(a4 + 60);
      memmove((void *)(v29 + 64), (const void *)(a4 + 80), v30);
      *(_DWORD *)v29 = 0;
      *((_QWORD *)a5 + 2) = v29;
      v10 = v42 + 64;
      if ( v42 + 64 < v37 )
      {
        v9 = 0x1E300180B65LL;
        goto LABEL_65;
      }
    }
  }
LABEL_66:
  *((_DWORD *)a5 + 6) = v10;
  if ( v8 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)(unsigned int)v8,
    a6,
    (UnionFs::StackEventTracer *)v9,
    (__int64)"UnionFs::Utils::MungeDirectoryEnumerateWithoutShortnameFileId64",
    "ORIGIN: Munging FILE_ID_64_EXTD_DIR_INFORMATION");
  return (unsigned int)v8;
}

// ==================== 0x14004ccfc: UnionFs::Utils::MungeDirectoryEnumerateWithoutShortnameFileIdAll(_FILE_INFORMATION_CLASS,bool,bool,_FILE_ID_ALL_EXTD_DIR_INFORMATION const &,UnionFs::Utils::MungeDirectoryOutput &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MungeDirectoryEnumerateWithoutShortnameFileIdAll(
        UnionFs::Utils *this,
        __int64 a2,
        char a3,
        __int64 a4,
        const struct _FILE_ID_ALL_EXTD_DIR_INFORMATION *a5,
        const struct _tlgProvider_t **a6)
{
  int v7; // ebx
  int v8; // edi
  __int64 v9; // rsi
  unsigned int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // r13d
  unsigned int v14; // eax
  unsigned int v16; // [rsp+90h] [rbp+8h]
  char v17; // [rsp+98h] [rbp+10h]

  v17 = a2;
  v7 = (int)this;
  if ( (_DWORD)this != 80 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Expecting a destination format that doesn't hold a short name.");
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( *(_QWORD *)a5 > 0xFFFFFFFF )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v11 = *(_QWORD *)a5;
  if ( v7 == 80 )
  {
    v12 = *((_QWORD *)a5 + 1);
    v13 = *(_DWORD *)(a4 + 60);
    v16 = v13 + 96;
    if ( (unsigned int)v11 >= v13 + 96 || (unsigned int)v11 >= 0x60 && v17 != 0 )
    {
      v14 = v11 - 96;
      if ( v13 >= v14 )
        v13 = v14;
      *(_OWORD *)v12 = *(_OWORD *)a4;
      *(_OWORD *)(v12 + 16) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v12 + 32) = *(_OWORD *)(a4 + 32);
      *(_OWORD *)(v12 + 48) = *(_OWORD *)(a4 + 48);
      *(_OWORD *)(v12 + 64) = *(_OWORD *)(a4 + 64);
      *(_OWORD *)(v12 + 80) = *(_OWORD *)(a4 + 80);
      if ( a3 == 0 )
        *(_DWORD *)(v12 + 56) &= ~0x4000u;
      memmove((void *)(v12 + 96), (const void *)(a4 + 96), v13);
      if ( a3 == 0 )
      {
        *(_QWORD *)(v12 + 72) = -1;
        *(_QWORD *)(v12 + 80) = -1;
        *(_QWORD *)(v12 + 88) = -1;
      }
      *(_DWORD *)v12 = 0;
      *((_QWORD *)a5 + 2) = v12;
      v10 = v13 + 96;
      if ( v13 + 96 < v16 )
      {
        v9 = 0x41600180D97LL;
        v8 = -2147483643;
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Invalid user FileInformationClass");
    v9 = 0x41700180DA2LL;
    v8 = -1073741637;
  }
  *((_DWORD *)a5 + 6) = v10;
  if ( v8 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)(unsigned int)v8,
    a6,
    (UnionFs::StackEventTracer *)v9,
    (__int64)"UnionFs::Utils::MungeDirectoryEnumerateWithoutShortnameFileIdAll",
    "ORIGIN: Munging FILE_ID_ALL_EXTD_DIR_INFORMATION");
  return (unsigned int)v8;
}

// ==================== 0x14004ced0: UnionFs::Utils::MungeNamesEnumerate(_FILE_INFORMATION_CLASS,bool,_FILE_NAMES_INFORMATION const &,UnionFs::Utils::MungeDirectoryOutput &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::MungeNamesEnumerate(
        UnionFs::Utils *this,
        __int64 a2,
        _DWORD *a3,
        const _FILE_NAMES_INFORMATION *a4,
        const struct _tlgProvider_t **a5)
{
  char v7; // r12
  char *v8; // rax
  __int64 v9; // r8
  int v10; // ebx
  __int64 v12; // rax
  _DWORD *v13; // r13
  ULONG v14; // esi
  unsigned int v15; // ecx
  ULONG v16; // r14d
  unsigned int v17; // eax

  v7 = a2;
  if ( (_DWORD)this != 12 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
    v8 = "ORIGIN: Incorrect destination format";
    v9 = 0x1DE001809E6LL;
    v10 = -1073741637;
LABEL_3:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)(unsigned int)v10,
      a5,
      (UnionFs::StackEventTracer *)v9,
      (__int64)"UnionFs::Utils::MungeNamesEnumerate",
      v8);
    return (unsigned int)v10;
  }
  v10 = 0;
  if ( *(_QWORD *)&a4->NextEntryOffset > 0xFFFFFFFF )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v12 = *(_QWORD *)&a4->NextEntryOffset;
  v13 = *(_DWORD **)&a4->FileNameLength;
  v14 = 0;
  v15 = a3[2];
  v16 = v15 + 12;
  if ( (unsigned int)*(_QWORD *)&a4->NextEntryOffset >= v15 + 12 || (unsigned int)v12 >= 0xC && v7 != 0 )
  {
    v17 = v12 - 12;
    if ( v15 >= v17 )
      v15 = v17;
    v14 = v15 + 12;
    memmove(v13, a3, v15 + 12);
    *v13 = 0;
    *(_QWORD *)&a4[1].NextEntryOffset = v13;
    if ( v14 < v16 )
      v10 = -2147483643;
  }
  a4[1].FileNameLength = v14;
  if ( v10 < 0 )
  {
    v8 = "ORIGIN: Munging FILE_NAMES_INFORMATION";
    v9 = 0x1DF00180A14LL;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x14004d008: UnionFs::Utils::OpenAsReparsePoint(_FLT_INSTANCE const &,_UNICODE_STRING const &,ulong,UnionFs::Utils::OpenAsReparsePointFlags,UnionFs::Utils::OpenAsReparsePointResults &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *,void *) ====================
__int64 __fastcall UnionFs::Utils::OpenAsReparsePoint(
        UnionFs::Utils *this,
        struct _UNICODE_STRING *a2,
        const _UNICODE_STRING *a3,
        unsigned int a4,
        HANDLE *a5,
        const struct _tlgProvider_t **a6,
        UnionFs::StackEventTracer *a7,
        const struct UnionFs::UfsSiloCtx *a8)
{
  HANDLE *v8; // rsi
  char v9; // r12
  struct _UNICODE_STRING *v11; // rdi
  HANDLE v12; // rcx
  NTSTATUS v13; // ebx
  struct _ECP_LIST *v15; // r14
  struct _ECP_LIST *v16; // rbx
  int Parameter; // edi
  void *v18; // rdx
  char *v19; // rax
  __int64 v20; // r8
  int v21; // ecx
  const struct _tlgProvider_t **v22; // rsi
  char *v23; // rax
  __int64 v24; // r8
  const struct _tlgProvider_t **v25; // rdx
  __int64 HostSilo; // rax
  HANDLE v27; // rcx
  PFLT_FILTER *v28; // rax
  void *v29; // rcx
  PECP_LIST EcpList; // [rsp+88h] [rbp-80h] BYREF
  void **v31; // [rsp+90h] [rbp-78h]
  PVOID EcpContext; // [rsp+98h] [rbp-70h] BYREF
  char v33; // [rsp+A0h] [rbp-68h]
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-40h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-38h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-8h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+168h] [rbp+60h]

  DesiredAccess = (unsigned int)a3;
  v8 = a5;
  v9 = 0;
  v11 = a2;
  if ( *a5 != nullptr )
    FltClose(*a5);
  *v8 = nullptr;
  v12 = v8[1];
  v8[1] = nullptr;
  if ( v12 != nullptr )
    ObfDereferenceObject(v12);
  EcpList = nullptr;
  v13 = FltAllocateExtraCreateParameterList(*(PFLT_FILTER *)UnionFs::g_FilterState, 0, &EcpList);
  if ( v13 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v13,
      a6,
      (UnionFs::StackEventTracer *)0x2560018150BLL,
      (__int64)"UnionFs::Utils::OpenAsReparsePoint",
      "API: FltAllocateExtraCreateParameterList");
    return (unsigned int)v13;
  }
  v15 = EcpList;
  v16 = EcpList;
  if ( (a4 & 6) != 0 )
  {
    a5 = nullptr;
    v31 = (void **)&a5;
    EcpContext = nullptr;
    v33 = 1;
    Parameter = FltAllocateExtraCreateParameterFromLookasideList(
                  *(PFLT_FILTER *)UnionFs::g_FilterState,
                  &GUID_ECP_QUERY_ON_CREATE,
                  0xC8u,
                  0,
                  UnionFs::Utils::QocEcpCleanupCallback,
                  (char *)UnionFs::g_FilterState + 1920,
                  &EcpContext);
    if ( v33 != 0 )
    {
      v18 = *v31;
      *v31 = EcpContext;
      if ( v18 != nullptr )
        FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, v18);
    }
    if ( Parameter < 0 )
    {
      v19 = "API: Allocating QoC ECP";
      v20 = 0x305001814A8LL;
LABEL_19:
      v22 = a6;
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)Parameter,
        a6,
        (UnionFs::StackEventTracer *)v20,
        (__int64)"UnionFs::Utils::PrepareQoCEcp",
        v19);
      if ( a5 != nullptr )
        FltFreeExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, a5);
      v23 = "PUSH: Preparing QUERY_ON_CREATE ECP";
      v24 = 0x1090018151DLL;
      v25 = v22;
      goto LABEL_38;
    }
    memset(a5, 0, 0xC8u);
    v21 = 0;
    if ( (a4 & 2) != 0 )
    {
      v21 = 1;
      *(_DWORD *)a5 = 1;
    }
    if ( (a4 & 4) != 0 )
      *(_DWORD *)a5 = v21 | 4;
    Parameter = FltInsertExtraCreateParameter(*(PFLT_FILTER *)UnionFs::g_FilterState, v15, a5);
    if ( Parameter < 0 )
    {
      v19 = "API: Inserting QoC ECP";
      v20 = 0x30F001814BCLL;
      goto LABEL_19;
    }
    v15 = EcpList;
    v11 = a2;
    a5 = nullptr;
    v9 = 1;
  }
  DriverContext.ExtraCreateParameter = v15;
  *(_DWORD *)(&DriverContext.Size + 1) = 0;
  *(&DriverContext.Size + 3) = 0;
  DriverContext.Size = 40;
  *(__m128i *)&DriverContext.DeviceObjectHint = 0;
  if ( a7 != nullptr )
    HostSilo = *(_QWORD *)a7;
  else
    HostSilo = PsGetHostSilo();
  v27 = *v8;
  v35 = HostSilo;
  ObjectAttributes.RootDirectory = a8;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.ObjectName = v11;
  ObjectAttributes.Attributes = (((a4 & 1) == 0) + 8) << 6;
  v31 = v8 + 1;
  EcpContext = nullptr;
  v33 = 1;
  IoStatusBlock = 0;
  if ( v27 != nullptr )
    FltClose(v27);
  v28 = (PFLT_FILTER *)UnionFs::g_FilterState;
  *v8 = nullptr;
  Parameter = FltCreateFileEx2(
                *v28,
                this,
                v8,
                (PFILE_OBJECT *)&EcpContext,
                DesiredAccess,
                &ObjectAttributes,
                &IoStatusBlock,
                nullptr,
                0,
                7u,
                1u,
                0x200028u,
                nullptr,
                0,
                0,
                &DriverContext);
  if ( v33 != 0 )
  {
    v29 = *v31;
    *v31 = EcpContext;
    if ( v29 != nullptr )
      ObfDereferenceObject(v29);
  }
  if ( Parameter < 0 )
  {
    if ( Parameter != -1073741772 && Parameter != -1073741766 )
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)Parameter,
        a6,
        (UnionFs::StackEventTracer *)0x25F00181556LL,
        (__int64)"UnionFs::Utils::OpenAsReparsePoint",
        "API: Opening file");
    goto LABEL_40;
  }
  if ( v9 == 0
    || (Parameter = UnionFs::Utils::MoveQueryOnCreateEcpToResults((UnionFs::Utils *)a4, EcpList, (_ECP_LIST *)v8, a6)) >= 0 )
  {
    Parameter = 0;
    goto LABEL_40;
  }
  v25 = a6;
  v23 = "PUSH: Getting QUERY_ON_CREATE info";
  v24 = 0x33F00181565LL;
LABEL_38:
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)Parameter,
    v25,
    (UnionFs::StackEventTracer *)v24,
    (__int64)"UnionFs::Utils::OpenAsReparsePoint",
    v23);
LABEL_40:
  FltFreeExtraCreateParameterList(*(PFLT_FILTER *)UnionFs::g_FilterState, v16);
  return (unsigned int)Parameter;
}

// ==================== 0x14004dda0: UnionFs::Utils::QocEcpCleanupCallback(void *,_GUID const *) ====================
void __fastcall UnionFs::Utils::QocEcpCleanupCallback(_QWORD *EcpContext, LPCGUID EcpType)
{
  void *v3; // rcx

  v3 = (void *)EcpContext[16];
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0);
    EcpContext[16] = 0;
  }
}

// ==================== 0x14004df7c: UnionFs::Utils::QueryVolumeSerialNumber(_FLT_INSTANCE const &,_UNICODE_STRING &,unsigned __int64 *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::QueryVolumeSerialNumber(
        PFLT_INSTANCE Instance,
        struct _UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        const struct _tlgProvider_t **a4)
{
  NTSTATUS v7; // ebx
  PVOID v8; // rax
  char *v9; // rax
  __int64 v10; // r8
  PVOID v11; // rcx
  PVOID v13; // rcx
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  void *FileHandle; // [rsp+88h] [rbp-78h] BYREF
  PVOID *p_Object; // [rsp+90h] [rbp-70h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-68h] BYREF
  char v18; // [rsp+A0h] [rbp-60h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-8h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp+0h] BYREF
  __int128 FileInformation; // [rsp+110h] [rbp+10h] BYREF
  __int64 v24; // [rsp+120h] [rbp+20h]

  ObjectAttributes.ObjectName = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 576;
  ObjectAttributes.RootDirectory = nullptr;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  Object = nullptr;
  v21 = 1;
  p_Object = &Object;
  v18 = 1;
  FileObject = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  FileHandle = nullptr;
  IoStatusBlock = 0;
  v7 = FltCreateFileEx2(
         *(PFLT_FILTER *)UnionFs::g_FilterState,
         Instance,
         &FileHandle,
         &FileObject,
         0x80u,
         &ObjectAttributes,
         &IoStatusBlock,
         nullptr,
         0,
         7u,
         1u,
         0x200001u,
         nullptr,
         0,
         0,
         &DriverContext);
  if ( v18 != 0 )
  {
    v8 = *p_Object;
    *p_Object = FileObject;
    if ( v8 != nullptr )
      ObfDereferenceObject(v8);
  }
  if ( v7 < 0 )
  {
    v9 = "API: Opening scratch root";
    v10 = 0x61100181692LL;
LABEL_6:
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v7,
      a4,
      (UnionFs::StackEventTracer *)v10,
      (__int64)"UnionFs::Utils::QueryVolumeSerialNumber",
      v9);
    v11 = Object;
    Object = nullptr;
    if ( v11 != nullptr )
      ObfDereferenceObject(v11);
    if ( FileHandle != nullptr )
      FltClose(FileHandle);
    return (unsigned int)v7;
  }
  v24 = 0;
  FileInformation = 0;
  v7 = FltQueryInformationFile(
         Instance,
         (PFILE_OBJECT)Object,
         &FileInformation,
         0x18u,
         FileMaximumInformation|FileBothDirectoryInformation,
         nullptr);
  if ( v7 < 0 )
  {
    v9 = "API: Query information file";
    v10 = 0x6120018169DLL;
    goto LABEL_6;
  }
  v13 = Object;
  *(_QWORD *)&a3->Length = FileInformation;
  Object = nullptr;
  if ( v13 != nullptr )
    ObfDereferenceObject(v13);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  return 0;
}

// ==================== 0x14004e1a8: UnionFs::Utils::RemoveFinalComponent(_UNICODE_STRING &,ushort,_UNICODE_STRING *) ====================
void __fastcall UnionFs::Utils::RemoveFinalComponent(
        UnionFs::Utils *this,
        _UNICODE_STRING *a2,
        __int64 a3,
        _UNICODE_STRING *a4)
{
  unsigned __int16 v4; // r11
  __int16 v5; // bx
  __int64 v6; // rdi
  int v9; // esi
  __int16 v10; // cx
  __int16 v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 i; // cx
  __int16 v14; // dx
  __int16 v15; // r10
  unsigned __int16 v16; // dx
  __int64 v17; // rcx

  v4 = *(_WORD *)this;
  v5 = 0;
  v6 = *((_QWORD *)this + 1);
  v9 = ((unsigned __int16)a2 >> 1) - 1;
  v10 = *(_WORD *)(v6 + 2LL * (unsigned __int16)((*(_WORD *)this >> 1) - 1));
  v11 = v10 == 92;
  v12 = (v4 >> 1) - 2;
  if ( v10 != 92 )
    v12 = (v4 >> 1) - 1;
  for ( i = v12; i > v9; v5 = v14 )
  {
    v14 = v11;
    v15 = *(_WORD *)(v6 + 2LL * i);
    if ( v15 == 92 )
      break;
    ++v11;
    --i;
    if ( v15 != 58 )
      v14 = v5;
  }
  v16 = 2 * (v11 - v5);
  *(_WORD *)this = v4 - 2 * v11;
  *(_WORD *)a3 = v16;
  *(_WORD *)(a3 + 2) = v16;
  v17 = v6 + 2 * (i + 1LL);
  *(_QWORD *)(a3 + 8) = v17;
  if ( *(_WORD *)(v17 + 2 * ((unsigned __int64)v16 >> 1) - 2) == 92 )
    *(_WORD *)a3 = v16 - 2;
}

// ==================== 0x14004e2a8: UnionFs::Utils::RemovePrefixFromPathNoCopy(_UNICODE_STRING const &,_UNICODE_STRING const &,_UNICODE_STRING &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::RemovePrefixFromPathNoCopy(
        UnionFs::Utils *this,
        const _UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        _UNICODE_STRING *a4)
{
  _UNICODE_STRING *v4; // rbx
  unsigned __int16 *UnicodeSubstring; // rax
  unsigned int v9; // ebx
  USHORT v10; // ax

  v4 = a3;
  *(__m128i *)a3 = (__m128i)0LL;
  LOBYTE(a3) = 1;
  UnicodeSubstring = UnionFs::Rtl::FindUnicodeSubstring(this, a2, a3);
  if ( UnicodeSubstring == nullptr )
  {
    v9 = 0xC0000225;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000225LL,
      (const struct _tlgProvider_t **)a4,
      (UnionFs::StackEventTracer *)0x1960018030ALL,
      (__int64)"UnionFs::Utils::RemovePrefixFromPathNoCopy",
      "ORIGIN: Could not find Prefix in FullPath.");
    return v9;
  }
  if ( (unsigned __int16)((__int64)(unsigned int)((_DWORD)UnicodeSubstring - *((_DWORD *)this + 2)) >> 1) != 0 )
  {
    v9 = 0xC000000D;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      (const struct _tlgProvider_t **)a4,
      (UnionFs::StackEventTracer *)0x1E800180314LL,
      (__int64)"UnionFs::Utils::RemovePrefixFromPathNoCopy",
      "ORIGIN: Prefix is not a prefix");
    return v9;
  }
  if ( *(_WORD *)this < a2->Length )
  {
    v9 = 0xC0000095;
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)0xC0000095LL,
      (const struct _tlgProvider_t **)a4,
      (UnionFs::StackEventTracer *)0x20E0018031BLL,
      (__int64)"UnionFs::Utils::RemovePrefixFromPathNoCopy",
      "API: Arithmetic error");
    return v9;
  }
  v10 = *(_WORD *)this - a2->Length;
  if ( v10 != 0 )
  {
    v4->MaximumLength = v10;
    v4->Length = v10;
    v4->Buffer = (PWSTR)(*((_QWORD *)this + 1) + a2->Length);
  }
  return 0;
}

// ==================== 0x14004ea88: UnionFs::Utils::StatItem(_UNICODE_STRING const &,_FLT_INSTANCE const &,bool,_EJOB const &,_FILE_STAT_INFORMATION *,UnionFs::StackEventTracer &,_TXN_PARAMETER_BLOCK * const) ====================
__int64 __fastcall UnionFs::Utils::StatItem(
        UnionFs::Utils *this,
        const _UNICODE_STRING *a2,
        const struct _FLT_INSTANCE *a3,
        __int64 a4,
        const struct _EJOB *a5,
        _FILE_STAT_INFORMATION *a6,
        UnionFs::StackEventTracer *a7)
{
  int v8; // edi
  __int64 v11; // rcx
  int v12; // ebx
  __int128 v14; // [rsp+48h] [rbp-41h] BYREF
  __int16 v15; // [rsp+58h] [rbp-31h] BYREF
  __m128i v16; // [rsp+5Ah] [rbp-2Fh]
  int v17; // [rsp+6Ah] [rbp-1Fh]
  __int16 v18; // [rsp+6Eh] [rbp-1Bh]
  UnionFs::StackEventTracer *v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  _QWORD v21[3]; // [rsp+80h] [rbp-9h] BYREF
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  __m128i v24; // [rsp+A0h] [rbp+17h]

  v8 = (unsigned __int8)a3;
  memset(a5, 0, 0x48u);
  v20 = a4;
  v17 = 0;
  v18 = 0;
  v11 = *(_QWORD *)UnionFs::g_FilterState;
  v21[0] = 48;
  v15 = 40;
  v19 = a7;
  v22 = (v8 + 8) << 6;
  v16 = 0;
  v23 = 0;
  v21[1] = 0;
  v21[2] = this;
  v24 = 0;
  v14 = 0;
  v12 = FltQueryInformationByName(v11, a2, v21, &v14, a5, 72, 68, &v15);
  if ( v12 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedApi(
    (UnionFs *)(unsigned int)v12,
    (const struct _tlgProvider_t **)a6,
    (UnionFs::StackEventTracer *)0xBC0018078CLL,
    (__int64)"UnionFs::Utils::StatItem",
    "API: FltQueryInformationByName");
  return (unsigned int)v12;
}

// ==================== 0x14004ebb4: UnionFs::Utils::StatItemAsCaller(_UNICODE_STRING const &,_FLT_CALLBACK_DATA const &,_FLT_INSTANCE const &,_EJOB const &,_FILE_STAT_INFORMATION *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::StatItemAsCaller(
        UnionFs::Utils *this,
        _UNICODE_STRING *a2,
        const _FLT_CALLBACK_DATA *a3,
        const struct _FLT_INSTANCE *a4,
        const struct _EJOB *a5,
        _FILE_STAT_INFORMATION *a6)
{
  NTSTATUS v10; // ebx
  bool v12; // zf
  PACCESS_TOKEN v13; // rsi
  __int64 v14; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v15; // rbx
  NTSTATUS v16; // esi
  __int64 v17; // rax
  char v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 CopyOnOpen; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int8 EffectiveOnly[6]; // [rsp+42h] [rbp-BEh] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  enum _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-ACh] BYREF
  const struct _EJOB *v24; // [rsp+58h] [rbp-A8h]
  __int16 v25; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v26; // [rsp+62h] [rbp-9Eh]
  int v27; // [rsp+72h] [rbp-8Eh]
  __int16 v28; // [rsp+76h] [rbp-8Ah]
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // [rsp+78h] [rbp-88h]
  const struct _FLT_INSTANCE *v30; // [rsp+80h] [rbp-80h]
  _QWORD v31[6]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v32[5]; // [rsp+B8h] [rbp-48h] BYREF
  char v33; // [rsp+E0h] [rbp-20h]
  __int128 v34; // [rsp+E8h] [rbp-18h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+F8h] [rbp-8h] BYREF
  struct _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+110h] [rbp+10h] BYREF

  v24 = a5;
  v23 = 0;
  if ( UnionFs::Utils::GetObjectAttributesFlags((UnionFs::Utils *)a2, (const _FLT_CALLBACK_DATA *)&v23, &a3->Flags) == 0 )
  {
    v10 = -1073741808;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000010LL,
      (const struct _tlgProvider_t **)a6,
      (UnionFs::StackEventTracer *)0xF3001807B0LL,
      (__int64)"UnionFs::Utils::StatItemAsCaller",
      "ORIGIN: Getting attribute flags");
    return (unsigned int)v10;
  }
  v12 = LOBYTE(a2[5].Length) == 1;
  v18 = 0;
  Object = nullptr;
  CopyOnOpen = 0;
  EffectiveOnly[0] = 0;
  ImpersonationLevel = SecurityAnonymous;
  if ( v12 || (*(_BYTE *)(*(_QWORD *)&a2[1].Length + 6LL) & 1) != 0 )
  {
    v13 = PsReferenceImpersonationToken(KeGetCurrentThread(), &CopyOnOpen, EffectiveOnly, &ImpersonationLevel);
    if ( Object != nullptr )
      ObfDereferenceObject(Object);
    v14 = *(_QWORD *)&a2[1].Length;
    Object = v13;
    *(_DWORD *)&ClientSecurityQos.ContextTrackingMode = 1;
    ClientSecurityQos.Length = 12;
    ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
    v15 = (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v14 + 24) + 8LL) + 32LL);
    SeLockSubjectContext(v15);
    memset(&ClientContext, 0, sizeof(ClientContext));
    v16 = SeCreateClientSecurityFromSubjectContext(v15, &ClientSecurityQos, 0, &ClientContext);
    if ( v16 < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v16,
        (const struct _tlgProvider_t **)a6,
        (UnionFs::StackEventTracer *)0xEE001807D0LL,
        (__int64)"UnionFs::Utils::StatItemAsCaller",
        "API: Creating security client context");
      if ( ClientContext.ClientToken != nullptr )
        SeDeleteClientSecurity(&ClientContext);
      if ( v15 != nullptr && v15->PrimaryToken != nullptr )
        SeUnlockSubjectContext(v15);
      if ( Object != nullptr )
        ObfDereferenceObject(Object);
      return (unsigned int)v16;
    }
    if ( v15 != nullptr && v15->PrimaryToken != nullptr )
      SeUnlockSubjectContext(v15);
    v10 = SeImpersonateClientEx(&ClientContext, nullptr);
    if ( v10 < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v10,
        (const struct _tlgProvider_t **)a6,
        (UnionFs::StackEventTracer *)0xEF001807D8LL,
        (__int64)"UnionFs::Utils::StatItemAsCaller",
        "API: Impersonating client");
      if ( ClientContext.ClientToken != nullptr )
        SeDeleteClientSecurity(&ClientContext);
      goto LABEL_23;
    }
    v18 = 1;
    if ( ClientContext.ClientToken != nullptr )
      SeDeleteClientSecurity(&ClientContext);
  }
  v27 = 0;
  v32[0] = &v18;
  v28 = 0;
  v32[1] = &Object;
  v32[2] = &CopyOnOpen;
  v32[3] = EffectiveOnly;
  v32[4] = &ImpersonationLevel;
  v25 = 40;
  v17 = *(_QWORD *)&a2[1].Length;
  v26 = 0;
  v30 = a4;
  v33 = 1;
  TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v17 + 8));
  v31[3] = v23;
  *(_OWORD *)v31 = 0x30u;
  v31[2] = this;
  *(__m128i *)&v31[4] = 0;
  v34 = 0;
  v10 = FltQueryInformationByName(*(_QWORD *)UnionFs::g_FilterState, a3, v31, &v34, v24, 72, 68, &v25);
  if ( v10 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v10,
      (const struct _tlgProvider_t **)a6,
      (UnionFs::StackEventTracer *)0x25B00180803LL,
      (__int64)"UnionFs::Utils::StatItemAsCaller",
      "API: FltQueryInformationByName");
    wil::details::lambda_call<<lambda_024b1cd43f8b1b72e587a20aeb342ba9> >::~lambda_call<<lambda_024b1cd43f8b1b72e587a20aeb342ba9> >(v32);
LABEL_23:
    if ( Object != nullptr )
      ObfDereferenceObject(Object);
    return (unsigned int)v10;
  }
  wil::details::lambda_call<<lambda_024b1cd43f8b1b72e587a20aeb342ba9> >::~lambda_call<<lambda_024b1cd43f8b1b72e587a20aeb342ba9> >(v32);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return 0;
}

// ==================== 0x14004ef90: UnionFs::Utils::StatItemAsCaller(_UNICODE_STRING const &,_FLT_CALLBACK_DATA const &,_FLT_INSTANCE const &,_FILE_STAT_INFORMATION *,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::Utils::StatItemAsCaller(
        UnionFs::Utils *this,
        _UNICODE_STRING *a2,
        const _FLT_CALLBACK_DATA *a3,
        const struct _FLT_INSTANCE *a4,
        _FILE_STAT_INFORMATION *a5,
        const struct _FLT_INSTANCE **a6)
{
  const struct _FLT_INSTANCE *HostSilo; // rax

  if ( a6 != nullptr )
    HostSilo = *a6;
  else
    HostSilo = (const struct _FLT_INSTANCE *)PsGetHostSilo();
  return UnionFs::Utils::StatItemAsCaller(this, a2, a3, HostSilo, a4, a5);
}

// ==================== 0x14004f0dc: UnionFs::Utils::StripTrailingBackslashFromPath(_UNICODE_STRING &,ushort const *) ====================
void __fastcall UnionFs::Utils::StripTrailingBackslashFromPath(
        UnionFs::Utils *this,
        _UNICODE_STRING *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9

  v3 = *(unsigned __int16 *)this;
  if ( (unsigned __int16)v3 > 2u
    && *(_WORD *)(*((_QWORD *)this + 1) + 2 * ((unsigned __int64)*(unsigned __int16 *)this >> 1) - 2) == 92
    && (a2 == nullptr || v3 > (unsigned __int64)a2->Length + 2) )
  {
    *(_WORD *)this = v3 - 2;
  }
}

// ==================== 0x14004f120: UnionFs::Utils::SuppressTimestampUpdates(_FLT_INSTANCE const &,_FILE_OBJECT const &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::Utils::SuppressTimestampUpdates(
        UnionFs::Utils *this,
        struct _FILE_OBJECT *a2,
        _FILE_OBJECT *a3,
        UnionFs::StackEventTracer *a4)
{
  NTSTATUS v5; // ebx
  _QWORD FileInformation[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  v8 = 0;
  memset(FileInformation, 255, sizeof(FileInformation));
  v5 = FltSetInformationFile(this, a2, FileInformation, 0x28u, FileBasicInformation);
  if ( v5 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedApi(
    (UnionFs *)(unsigned int)v5,
    (const struct _tlgProvider_t **)a3,
    (UnionFs::StackEventTracer *)0x36C00180F3ELL,
    (__int64)"UnionFs::Utils::SuppressTimestampUpdates",
    "API: Disabling timestamp updates");
  return (unsigned int)v5;
}

// ==================== 0x14004f1d0: UnionFs::Utils::WalkContainerRootId(UnionFs::CONTAINER_ROOT_ID const &,_UNICODE_STRING &) ====================
bool __fastcall UnionFs::Utils::WalkContainerRootId(
        UnionFs::Utils *this,
        const _UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        unsigned __int16 a4)
{
  _UNICODE_STRING *v4; // r8
  _WORD v6[2]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]

  v4 = (_UNICODE_STRING *)*((unsigned __int16 *)this + 1);
  v6[0] = *((_WORD *)this + 2);
  v6[1] = v6[0];
  v7 = 0;
  return UnionFs::Utils::WalkPath((UnionFs::Utils *)v6, a2, v4, a4);
}

// ==================== 0x14004f20c: UnionFs::Utils::WalkPath(_UNICODE_STRING const &,_UNICODE_STRING &,ushort) ====================
bool __fastcall UnionFs::Utils::WalkPath(UnionFs::Utils *this, const _UNICODE_STRING *a2, __int64 a3)
{
  bool v3; // r10
  unsigned __int16 v6; // dx
  __int64 v7; // rcx
  __int16 v8; // si
  unsigned __int16 v9; // dx
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int16 v13; // cx
  unsigned __int16 i; // cx
  __int64 v16; // rcx
  USHORT v17; // r8

  v3 = false;
  if ( a2->Length != 0 )
  {
    v12 = *((_QWORD *)this + 1);
    a3 = ((__int64)a2->Buffer - v12) >> 1;
    v13 = *(_WORD *)this >> 1;
    while ( (unsigned __int16)a3 < v13 && *(_WORD *)(v12 + 2LL * (unsigned __int16)a3) != 92 )
      LOWORD(a3) = a3 + 1;
    while ( (unsigned __int16)a3 < v13 && *(_WORD *)(v12 + 2LL * (unsigned __int16)a3) == 92 )
      LOWORD(a3) = a3 + 1;
    if ( (_WORD)a3 == v13 )
    {
      a2->Length = 0u;
      a2->MaximumLength = 0u;
      a2->Buffer = nullptr;
      return false;
    }
  }
  else
  {
    v6 = *(_WORD *)this >> 1;
    LOWORD(a3) = (unsigned __int16)a3 >> 1;
    if ( (unsigned __int16)a3 < v6 )
    {
      v7 = *((_QWORD *)this + 1);
      do
      {
        if ( *(_WORD *)(v7 + 2LL * (unsigned __int16)a3) != 92 )
          break;
        LOWORD(a3) = a3 + 1;
      }
      while ( (unsigned __int16)a3 < v6 );
    }
    a2->Buffer = (PWSTR)(*((_QWORD *)this + 1) + 2LL * (unsigned __int16)a3);
  }
  v8 = a3;
  v9 = *(_WORD *)this >> 1;
  v10 = (unsigned __int16)a3;
  if ( (unsigned __int16)a3 < v9 )
  {
    v11 = *((_QWORD *)this + 1);
    while ( *(_WORD *)(v11 + 2LL * (unsigned __int16)a3) != 92 )
    {
      LOWORD(a3) = a3 + 1;
      if ( (unsigned __int16)a3 >= v9 )
        goto LABEL_26;
    }
    for ( i = a3; i < v9; ++i )
    {
      if ( *(_WORD *)(v11 + 2LL * i) != 92 )
        break;
    }
    v3 = i != v9;
  }
LABEL_26:
  v16 = *((_QWORD *)this + 1);
  v17 = 2 * (a3 - v8);
  a2->MaximumLength = v17;
  a2->Length = v17;
  a2->Buffer = (PWSTR)(v16 + 2 * v10);
  return v3;
}


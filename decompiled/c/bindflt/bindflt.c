// Binary: bindflt.sys
// Group:  bindflt.c
// Functions: 225

// ==================== 0x140001010: BfGetMappingContexts ====================
__int64 __fastcall BfGetMappingContexts(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, _QWORD *a6)
{
  NTSTATUS v7; // edi
  NTSTATUS v8; // ebx
  __int64 v10; // rbp
  __int64 v12; // r14
  __int64 Silo; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  char v16; // r12
  PACCESS_TOKEN ClientToken; // rsi
  int v18; // edx
  __int64 i; // rsi
  __int64 v20; // rcx
  int v22; // eax
  int v23; // r9d
  char v24; // [rsp+30h] [rbp-78h]
  char v25; // [rsp+38h] [rbp-70h]
  PVOID TokenInformation; // [rsp+40h] [rbp-68h] BYREF
  __int64 v27; // [rsp+48h] [rbp-60h] BYREF
  struct _LUID AuthenticationId; // [rsp+50h] [rbp-58h] BYREF
  PSID Sid2; // [rsp+58h] [rbp-50h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-48h] BYREF

  v7 = 0;
  v8 = 0;
  v10 = 0;
  v27 = 0;
  v12 = 0;
  Silo = IoGetSilo();
  if ( Silo != 0 )
  {
    LOBYTE(v14) = 1;
    v22 = BfGetOrCreateSiloContext(Silo, v14, &v27);
    v8 = v22;
    if ( v22 != -1073741275 )
    {
      if ( v22 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_21;
        v25 = v22;
        v23 = 11;
        v24 = -17;
LABEL_36:
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v18,
          7,
          v23,
          (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
          v24,
          v25);
        goto LABEL_21;
      }
      v10 = *(_QWORD *)(v27 + 8);
    }
  }
  if ( a3 == 0 )
    goto LABEL_18;
  v15 = *(_QWORD *)(a3 + 16);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  TokenInformation = nullptr;
  AuthenticationId = 0;
  if ( *(_BYTE *)(v15 + 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v16 = 1;
  }
  else
  {
    v16 = 0;
    SubjectContext = *(struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 8LL) + 32LL);
  }
  ClientToken = SubjectContext.ClientToken;
  if ( SubjectContext.ClientToken == nullptr )
    ClientToken = SubjectContext.PrimaryToken;
  v8 = SeQueryInformationToken(ClientToken, TokenUser, &TokenInformation);
  if ( v8 < 0 || (v8 = SeQueryAuthenticationIdToken(ClientToken, &AuthenticationId)) < 0 )
  {
    i = 0;
  }
  else
  {
    Sid2 = *(PSID *)TokenInformation;
    FltAcquireResourceShared(&Resource);
    for ( i = qword_14000D2D8; (__int64 *)i != &qword_14000D2D8; i = *(_QWORD *)i )
    {
      if ( RtlEqualSid(*(PSID *)(i + 16), Sid2) != 0 )
        goto LABEL_12;
    }
    v8 = -1073741275;
    i = 0;
LABEL_12:
    FltReleaseResource(&Resource);
  }
  if ( v16 != 0 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( TokenInformation != nullptr )
    ExFreePoolWithTag(TokenInformation, 0);
  if ( v8 != -1073741275 )
  {
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_21;
      v25 = v8;
      v23 = 12;
      v24 = -2;
      goto LABEL_36;
    }
    v12 = *(_QWORD *)(i + 24);
  }
LABEL_18:
  v20 = *(_QWORD *)(a2 + 48);
  if ( v8 != -1073741275 )
    v7 = v8;
  *a4 = v10;
  v8 = v7;
  *a5 = v12;
  *a6 = v20;
LABEL_21:
  if ( v27 != 0 )
    PsDereferenceSiloContext();
  return (unsigned int)v8;
}

// ==================== 0x1400014e0: BfPreClose ====================
__int64 __fastcall BfPreClose(__int64 a1, __int64 a2)
{
  PFLT_CONTEXT v2; // rsi
  struct _FILE_OBJECT *v4; // r14
  unsigned int v5; // ebx
  struct _FLT_INSTANCE *v7; // rcx
  _WORD *FsContext; // rax
  char v10; // di
  PVOID *FsContext2; // rdi
  PFLT_CONTEXT v12; // [rsp+58h] [rbp+10h] BYREF
  PFLT_CONTEXT Context; // [rsp+68h] [rbp+20h] BYREF

  v2 = nullptr;
  v4 = *(struct _FILE_OBJECT **)(a2 + 32);
  v5 = 1;
  v12 = nullptr;
  v7 = *(struct _FLT_INSTANCE **)(a2 + 24);
  FsContext = v4->FsContext;
  Context = nullptr;
  if ( FsContext != nullptr && *FsContext == 25649 )
  {
    if ( FltGetStreamHandleContext(v7, v4, &Context) >= 0 )
    {
      v10 = *((_BYTE *)Context + 88);
      FltReleaseContext(Context);
      if ( (v10 & 1) != 0 )
      {
        FsContext2 = (PVOID *)v4->FsContext2;
        if ( FltGetInstanceContext(*(PFLT_INSTANCE *)(a2 + 24), &v12) >= 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v12 + 8);
          v4->FsContext = nullptr;
          v4->FsContext2 = nullptr;
          v4->Vpb = nullptr;
          ObfDereferenceObject(FsContext2[1]);
          FsContext2[1] = nullptr;
          v5 = 4;
          *(_DWORD *)(a1 + 24) = 0;
          *(_QWORD *)(a1 + 32) = 0;
        }
      }
    }
    v2 = v12;
  }
  if ( v2 != nullptr )
    FltReleaseContext(v2);
  return v5;
}

// ==================== 0x140001600: BfPreReleaseForSectionSynchronization ====================
__int64 __fastcall BfPreReleaseForSectionSynchronization(PFLT_CALLBACK_DATA Data, __int64 a2)
{
  struct _FILE_OBJECT *v2; // rdi
  struct _FILE_OBJECT *v6; // rbp
  NTSTATUS v7; // eax
  int v8; // edx
  NTSTATUS v9; // eax
  int v10; // edx
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edx
  NTSTATUS v15; // ebx
  PFILE_OBJECT NewFileObject; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(struct _FILE_OBJECT **)(a2 + 32);
  NewFileObject = nullptr;
  if ( (unsigned __int8)BfMapShadowFileObjectToReal(
                          *(PFLT_INSTANCE *)(a2 + 24),
                          v2,
                          nullptr,
                          (__int64)&NewFileObject,
                          0) == 0 )
    return 1;
  v6 = NewFileObject;
  v7 = FsRtlChangeBackingFileObject(*(PFILE_OBJECT *)(a2 + 32), NewFileObject, ChangeImageControlArea, 0);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      5,
      17,
      (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
      236,
      v7);
  }
  v9 = FsRtlChangeBackingFileObject(*(PFILE_OBJECT *)(a2 + 32), v6, ChangeDataControlArea, 0);
  if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      5,
      18,
      (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
      248,
      v9);
  }
  v11 = FsRtlChangeBackingFileObject(*(PFILE_OBJECT *)(a2 + 32), v6, ChangeSharedCacheMap, 0);
  if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      5,
      19,
      (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
      4,
      v11);
  }
  if ( Data->Iopb->Parameters.Read.Length == 0 )
    BfUpdateHeaderFlagsReverse(v2, v12, v6);
  v13 = BfCheckAndSwitchTarget(Data);
  v15 = v13;
  if ( v13 >= 0 )
    return 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      4,
      20,
      (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
      23,
      v13);
  }
  Data->IoStatus.Status = v15;
  Data->IoStatus.Information = 0;
  return 4;
}

// ==================== 0x140001c80: BfGeneratePostCreateName ====================
__int64 __fastcall BfGeneratePostCreateName(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // esi
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  int v13; // edx
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  int v18; // r9d
  char v19; // [rsp+30h] [rbp-48h]
  char v20; // [rsp+38h] [rbp-40h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-28h] BYREF
  __int128 v22; // [rsp+58h] [rbp-20h] BYREF

  v7 = (unsigned __int8)a3;
  FileNameInformation = nullptr;
  v22 = 0;
  v9 = BfGetFileNameInformation(0, a1, a2, a3);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDsd(WPP_GLOBAL_Control->DeviceExtension, v8, v10, v11, (unsigned int)&FileNameInformation);
  }
  else
  {
    LOBYTE(v8) = 1;
    FileNameInformation->NamesParsed = 0;
    v12 = BfFormatPathFromFileNameInfo(FileNameInformation, v8, &v22);
    v9 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_8;
      v20 = v12;
      v18 = 32;
      v19 = 20;
      goto LABEL_20;
    }
    if ( v7 == 1 )
      v14 = *(_QWORD *)(a4 + 48) + 16LL;
    else
      v14 = a4 + 72;
    v15 = BfReplaceFirstSubstring(&v22, *(_QWORD *)(a4 + 56) + 40LL, v14, a6);
    v9 = v15;
    if ( v15 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_8;
      v20 = v15;
      v18 = 33;
      v19 = 48;
      goto LABEL_20;
    }
    if ( a5 != 0 )
    {
      v16 = BfPrependVolumeNameFromInstance(a5, a6);
      v9 = v16;
      if ( v16 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = v16;
        v18 = 34;
        v19 = 61;
LABEL_20:
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          9,
          v18,
          (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
          v19,
          v20);
      }
    }
  }
LABEL_8:
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  BfFreeUnicodeString(&v22);
  return (unsigned int)v9;
}

// ==================== 0x140001e80: BfReplaceFirstSubstring ====================
NTSTATUS __fastcall BfReplaceFirstSubstring(
        __int16 *a1,
        __int16 *a2,
        const UNICODE_STRING *a3,
        struct _UNICODE_STRING *a4)
{
  char v5; // r12
  __int16 v6; // cx
  const UNICODE_STRING *v8; // r15
  __int64 UnicodeSubstring; // rax
  int v11; // edx
  int Length; // edx
  __int64 v13; // rsi
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // ax
  __int64 v16; // rsi
  unsigned __int16 v17; // ax
  NTSTATUS UnicodeString; // ebx
  int v19; // r9d
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  __int16 v22; // cx
  unsigned __int16 v23; // dx
  __int64 v24; // rax
  NTSTATUS result; // eax
  char v26; // [rsp+30h] [rbp-58h]
  char v27; // [rsp+38h] [rbp-50h]
  UNICODE_STRING Source; // [rsp+40h] [rbp-48h] BYREF
  UNICODE_STRING v29; // [rsp+50h] [rbp-38h] BYREF
  int v30; // [rsp+98h] [rbp+10h] BYREF

  *(_QWORD *)&v29.Length = 262146;
  a4->Buffer = nullptr;
  v5 = 0;
  v6 = *a2;
  v30 = 92;
  v29.Buffer = (PWSTR)&v30;
  v8 = a3;
  if ( v6 == 2 && **((_WORD **)a2 + 1) == 92 && (unsigned __int16)*a1 > 2u || a3->Length == 0 && *a1 != 0 && *a1 == v6 )
    v5 = 1;
  LOBYTE(a3) = 1;
  UnicodeSubstring = RtlFindUnicodeSubstring(a1, a2, a3);
  if ( UnicodeSubstring == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        8,
        21,
        (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
        25);
    }
    UnicodeString = -1073741275;
    goto LABEL_21;
  }
  Length = v8->Length;
  v13 = (unsigned int)(UnicodeSubstring - *((_DWORD *)a1 + 2));
  v14 = *a2;
  v15 = *a1;
  v16 = v13 >> 1;
  if ( (_WORD)Length == *a2 )
  {
    Length = v15;
  }
  else
  {
    if ( v15 < v14 )
    {
      UnicodeString = -1073741675;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = -107;
        v19 = 22;
        v26 = 56;
        goto LABEL_41;
      }
      goto LABEL_21;
    }
    v17 = v15 - v14;
    LOWORD(Length) = v17 + Length;
    if ( (unsigned __int16)Length < v17 )
    {
      UnicodeString = -1073741675;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = -107;
        v19 = 23;
        v26 = 65;
LABEL_41:
        LOBYTE(Length) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          Length,
          8,
          v19,
          (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
          v26,
          v27);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
  }
  v20 = (unsigned int)(Length + 2);
  if ( v5 == 0 )
    LOWORD(v20) = Length;
  UnicodeString = BfAllocateUnicodeString(v20, a4);
  if ( UnicodeString < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = UnicodeString;
      v19 = 24;
      v26 = 88;
      goto LABEL_41;
    }
    goto LABEL_21;
  }
  Source = 0;
  Source.MaximumLength = 2 * v16;
  Source.Length = 2 * v16;
  Source.Buffer = *((PWSTR *)a1 + 1);
  UnicodeString = RtlAppendUnicodeStringToString(a4, &Source);
  if ( UnicodeString < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = UnicodeString;
      v19 = 25;
      v26 = 107;
      goto LABEL_41;
    }
LABEL_21:
    BfFreeUnicodeString(a4);
    return UnicodeString;
  }
  UnicodeString = RtlAppendUnicodeStringToString(a4, v8);
  if ( UnicodeString < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = UnicodeString;
      v19 = 26;
      v26 = 120;
      goto LABEL_41;
    }
    goto LABEL_21;
  }
  if ( v5 != 0 )
  {
    UnicodeString = RtlAppendUnicodeStringToString(a4, &v29);
    if ( UnicodeString < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = UnicodeString;
        v19 = 27;
        v26 = -122;
        goto LABEL_41;
      }
      goto LABEL_21;
    }
  }
  v21 = *a2;
  v22 = *a1;
  Source = 0;
  v23 = v16 + (v21 >> 1);
  v24 = *((_QWORD *)a1 + 1);
  Source.MaximumLength = v22 - 2 * v23;
  Source.Length = Source.MaximumLength;
  Source.Buffer = (PWSTR)(v24 + 2LL * v23);
  result = RtlAppendUnicodeStringToString(a4, &Source);
  UnicodeString = result;
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = result;
      v19 = 28;
      v26 = -102;
      goto LABEL_41;
    }
    goto LABEL_21;
  }
  return result;
}

// ==================== 0x140002240: RtlUShortAdd ====================
NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  USHORT v3; // ax
  USHORT v4; // dx

  v3 = usAddend + usAugend;
  v4 = 0xFFFFu;
  if ( v3 >= usAugend )
    v4 = v3;
  *pusResult = v4;
  return v3 < usAugend ? 0xC0000095 : 0;
}

// ==================== 0x140002270: BfpDoesFileExistWithCrossVolumeECP ====================
NTSTATUS __fastcall BfpDoesFileExistWithCrossVolumeECP(
        struct _UNICODE_STRING *a1,
        struct _FLT_INSTANCE *a2,
        __int64 a3,
        ULONG CreateOptions,
        int a5)
{
  NTSTATUS v8; // ebx
  NTSTATUS result; // eax
  _QWORD *v10; // rdx
  void *v11; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v12; // rcx
  void *FileHandle; // [rsp+80h] [rbp-61h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-59h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+90h] [rbp-51h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-31h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp+7h] BYREF
  PVOID EcpContext; // [rsp+140h] [rbp+5Fh] BYREF
  PECP_LIST EcpList; // [rsp+150h] [rbp+6Fh] BYREF

  ObjectAttributes.ObjectName = a1;
  v16 = a3;
  EcpList = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  memset(&DriverContext, 0, sizeof(DriverContext));
  *(_QWORD *)&ObjectAttributes.Attributes = 576;
  IoStatusBlock = 0;
  EcpContext = nullptr;
  FileHandle = nullptr;
  FileObject = nullptr;
  DriverContext.Size = 40;
  ObjectAttributes.RootDirectory = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v8 = FltCreateFileEx2(
         g_BindFltState,
         a2,
         &FileHandle,
         &FileObject,
         0x80u,
         &ObjectAttributes,
         &IoStatusBlock,
         nullptr,
         0,
         7u,
         1u,
         CreateOptions,
         nullptr,
         0,
         a5 | 8,
         &DriverContext);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( v8 == -2147483603 )
    return 0;
  if ( (unsigned int)(v8 + 1073740952) > 1 )
    return v8;
  result = FltAllocateExtraCreateParameterList(g_BindFltState, 0, &EcpList);
  if ( result >= 0 )
  {
    result = FltAllocateExtraCreateParameter(
               g_BindFltState,
               &GUID_ECP_FLT_CREATEFILE_TARGET,
               0x20u,
               0,
               nullptr,
               0x6D6E4642u,
               &EcpContext);
    if ( result >= 0 )
    {
      *((_WORD *)EcpContext + 12) = 1;
      *(_QWORD *)EcpContext = 0;
      *((_QWORD *)EcpContext + 1) = 0;
      *((_QWORD *)EcpContext + 2) = 0;
      result = FltInsertExtraCreateParameter(g_BindFltState, EcpList, EcpContext);
      if ( result >= 0 )
      {
        DriverContext.ExtraCreateParameter = EcpList;
        *(_DWORD *)(&DriverContext.Size + 1) = 0;
        *(&DriverContext.Size + 3) = 0;
        *(__m128i *)&DriverContext.DeviceObjectHint = 0;
        DriverContext.Size = 40;
        v16 = a3;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = nullptr;
        ObjectAttributes.Attributes = 576;
        ObjectAttributes.ObjectName = a1;
        *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
        v8 = FltCreateFileEx2(
               g_BindFltState,
               a2,
               &FileHandle,
               &FileObject,
               0x80u,
               &ObjectAttributes,
               &IoStatusBlock,
               nullptr,
               0,
               7u,
               1u,
               0,
               nullptr,
               0,
               0,
               &DriverContext);
        if ( FileHandle != nullptr )
          FltClose(FileHandle);
        if ( FileObject != nullptr )
          ObfDereferenceObject(FileObject);
        FltRemoveExtraCreateParameter(g_BindFltState, EcpList, &GUID_ECP_FLT_CREATEFILE_TARGET, &EcpContext, nullptr);
        v10 = EcpContext;
        if ( *(_QWORD *)EcpContext != 0 )
        {
          FltObjectDereference(*(PVOID *)EcpContext);
          v10 = EcpContext;
        }
        v11 = (void *)v10[1];
        if ( v11 != nullptr )
        {
          FltObjectDereference(v11);
          v10 = EcpContext;
        }
        v12 = (struct _FLT_FILE_NAME_INFORMATION *)v10[2];
        if ( v12 != nullptr )
        {
          FltReleaseFileNameInformation(v12);
          v10 = EcpContext;
        }
        FltFreeExtraCreateParameter(g_BindFltState, v10);
        FltFreeExtraCreateParameterList(g_BindFltState, EcpList);
        return v8;
      }
    }
  }
  return result;
}

// ==================== 0x1400027b0: BfCreateFile ====================
__int64 __fastcall BfCreateFile(
        struct _UNICODE_STRING *a1,
        struct _FLT_CALLBACK_DATA *a2,
        __int64 a3,
        struct _FLT_INSTANCE *a4,
        char a5,
        char a6,
        void **a7,
        PFILE_OBJECT *a8)
{
  KPROCESSOR_MODE RequestorMode; // r8
  char v12; // r12
  char v13; // r15
  int v14; // r9d
  PACCESS_TOKEN v15; // r13
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  ULONG v17; // eax
  char OperationFlags; // cl
  ULONG Options; // ecx
  int v20; // eax
  int v21; // ebx
  ULONG Flags; // r14d
  struct _SECURITY_SUBJECT_CONTEXT *v23; // rcx
  NTSTATUS EcpListFromCallbackData; // ebx
  __int64 v25; // r8
  __int64 v26; // r9
  struct _TXN_PARAMETER_BLOCK *TransactionParameterBlock; // rax
  __int64 v28; // rcx
  __int64 Silo; // rax
  int DesiredAccess; // [rsp+20h] [rbp-E0h]
  char v32; // [rsp+80h] [rbp-80h] BYREF
  char v33; // [rsp+81h] [rbp-7Fh] BYREF
  char v34; // [rsp+82h] [rbp-7Eh]
  unsigned __int8 EffectiveOnly; // [rsp+83h] [rbp-7Dh] BYREF
  unsigned __int8 CopyOnOpen[4]; // [rsp+84h] [rbp-7Ch] BYREF
  enum _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+88h] [rbp-78h] BYREF
  ULONG EaLength; // [rsp+8Ch] [rbp-74h]
  ULONG CreateOptions; // [rsp+90h] [rbp-70h]
  ULONG CreateDisposition; // [rsp+94h] [rbp-6Ch]
  ULONG ShareAccess; // [rsp+98h] [rbp-68h]
  ULONG FileAttributes; // [rsp+9Ch] [rbp-64h]
  ACCESS_MASK v43; // [rsp+A0h] [rbp-60h]
  struct _IO_DRIVER_CREATE_CONTEXT EcpList; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-38h]
  PVOID EaBuffer; // [rsp+D0h] [rbp-30h]
  PFILE_OBJECT *FileObject; // [rsp+D8h] [rbp-28h]
  PHANDLE FileHandle; // [rsp+E0h] [rbp-20h]
  PFLT_INSTANCE Instance; // [rsp+E8h] [rbp-18h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+120h] [rbp+20h] BYREF
  struct _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+130h] [rbp+30h] BYREF

  FileHandle = a7;
  FileObject = a8;
  Instance = a4;
  *(_QWORD *)&ClientSecurityQos.Length = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_DWORD *)&ClientSecurityQos.ContextTrackingMode = 0;
  memset(&ClientContext, 0, 0x44u);
  RequestorMode = a2->RequestorMode;
  CopyOnOpen[0] = 0;
  EffectiveOnly = 0;
  v12 = 0;
  ImpersonationLevel = SecurityImpersonation;
  v13 = 0;
  v34 = 0;
  v14 = 512;
  v33 = 0;
  v15 = nullptr;
  v32 = 0;
  v45 = 1;
  memset(&EcpList, 0, sizeof(EcpList));
  EcpList.Size = 40;
  if ( RequestorMode == 1 || RequestorMode == 0 && (a2->Iopb->OperationFlags & 1) != 0 )
    v14 = 1536;
  Iopb = a2->Iopb;
  v17 = v14 | 0x40;
  OperationFlags = Iopb->OperationFlags;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.RootDirectory = nullptr;
  if ( OperationFlags < 0 )
    v17 = v14;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v17;
  ObjectAttributes.SecurityDescriptor = *(PVOID *)(*(_QWORD *)(Iopb->Parameters.WMI.ProviderId + 8) + 64LL);
  ObjectAttributes.SecurityQualityOfService = nullptr;
  v43 = *(_DWORD *)(Iopb->Parameters.WMI.ProviderId + 16);
  FileAttributes = Iopb->Parameters.Create.FileAttributes;
  ShareAccess = Iopb->Parameters.Create.ShareAccess;
  Options = Iopb->Parameters.Create.Options;
  CreateOptions = Options & 0xFFFFFF;
  EaBuffer = Iopb->Parameters.Create.EaBuffer;
  EaLength = Iopb->Parameters.Create.EaLength;
  v20 = Iopb->OperationFlags;
  CreateDisposition = HIBYTE(Options);
  v21 = v20 | 1;
  if ( RequestorMode != 1 )
    v21 = v20;
  Flags = v21;
  if ( RequestorMode == 0 && IoIsFileObjectIgnoringSharing(*(PFILE_OBJECT *)(a3 + 32)) != 0 )
    Flags = v21 | 0x800;
  if ( a2->RequestorMode != 1 )
    goto LABEL_11;
  v15 = PsReferenceImpersonationToken(KeGetCurrentThread(), CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v23 = (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(a2->Iopb->Parameters.WMI.ProviderId + 8) + 32LL);
  ClientSecurityQos.Length = 12;
  ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
  ClientSecurityQos.ContextTrackingMode = 1u;
  ClientSecurityQos.EffectiveOnly = 0u;
  EcpListFromCallbackData = SeCreateClientSecurityFromSubjectContext(v23, &ClientSecurityQos, 0, &ClientContext);
  if ( EcpListFromCallbackData >= 0 )
  {
    v12 = 1;
    EcpListFromCallbackData = SeImpersonateClientEx(&ClientContext, nullptr);
    if ( EcpListFromCallbackData >= 0 )
    {
LABEL_11:
      if ( a6 != 0 )
        Flags |= 8u;
      EcpListFromCallbackData = FltGetEcpListFromCallbackData(
                                  *(PFLT_FILTER *)(a3 + 8),
                                  a2,
                                  &EcpList.ExtraCreateParameter);
      v13 = v12;
      if ( EcpListFromCallbackData >= 0 )
      {
        TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(a3 + 32));
        v28 = *(_QWORD *)(a3 + 32);
        EcpList.TxnParameters = TransactionParameterBlock;
        Silo = IoGetSilo(v28);
        if ( (a5 & 4) == 0 )
          Silo = PsGetParentSilo(Silo);
        v45 = Silo;
        if ( (a5 & 0x20) == 0 || (EcpListFromCallbackData = BfAddCloudFileECPs(a2, (__int64)&v33, (__int64)&v32)) >= 0 )
        {
          EcpListFromCallbackData = FltCreateFileEx2(
                                      *(PFLT_FILTER *)(a3 + 8),
                                      Instance,
                                      FileHandle,
                                      FileObject,
                                      v43,
                                      &ObjectAttributes,
                                      &a2->IoStatus,
                                      &a2->Iopb->Parameters.Create.AllocationSize,
                                      FileAttributes,
                                      ShareAccess,
                                      CreateDisposition,
                                      CreateOptions,
                                      EaBuffer,
                                      EaLength,
                                      Flags,
                                      &EcpList);
          v13 = v12;
        }
      }
    }
  }
  LOBYTE(v26) = v33;
  LOBYTE(v25) = v34;
  LOBYTE(DesiredAccess) = v32;
  BfRemoveCloudFileECPs(a3, EcpList.ExtraCreateParameter, v25, v26, DesiredAccess);
  if ( v13 != 0 )
    PsRevertToSelf();
  if ( v15 != nullptr )
  {
    if ( v13 != 0 )
      PsImpersonateClient(KeGetCurrentThread(), v15, CopyOnOpen[0], EffectiveOnly, ImpersonationLevel);
    PsDereferenceImpersonationToken(v15);
  }
  if ( v12 != 0 )
    SeDeleteClientSecurity(&ClientContext);
  return (unsigned int)EcpListFromCallbackData;
}

// ==================== 0x140002bc8: RtlUShortSub ====================
NTSTATUS __stdcall RtlUShortSub(USHORT usMinuend, USHORT usSubtrahend, USHORT *pusResult)
{
  USHORT v3; // r9

  if ( usMinuend < usSubtrahend )
    v3 = 0xFFFFu;
  else
    v3 = usMinuend - usSubtrahend;
  *pusResult = v3;
  return usMinuend < usSubtrahend ? 0xC0000095 : 0;
}

// ==================== 0x140002bf4: BfInitShadowFileHandleContext ====================
__int64 __fastcall BfInitShadowFileHandleContext(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        PCUNICODE_STRING Source,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  unsigned int UnicodeString; // ebx
  __int64 v13; // rdi
  __int64 Length; // rcx

  UnicodeString = 0;
  v13 = *a8;
  if ( (*(_DWORD *)(*a8 + 88) & 1) == 0 )
  {
    Length = Source->Length;
    if ( (_WORD)Length == 0
      || ((UnicodeString = BfAllocateUnicodeString(Length, v13 + 72)) & 0x80000000) == 0
      && ((UnicodeString = RtlAppendUnicodeStringToString((PUNICODE_STRING)(v13 + 72), Source)) & 0x80000000) == 0 )
    {
      *(_QWORD *)(v13 + 128) = a7;
      BfInitFsContext2(a1, a2, a3, a6, a4, v13);
      *(_DWORD *)(v13 + 88) |= 1u;
    }
  }
  return UnicodeString;
}

// ==================== 0x140002f30: BfInitializeSiloContext ====================
__int64 __fastcall BfInitializeSiloContext(__int64 a1, _QWORD *a2)
{
  a2[1] = 0;
  *a2 = a1;
  return BfInitializeMappingContext(a2 + 1);
}

// ==================== 0x140002f54: BfInitializeMappingContext ====================
__int64 __fastcall BfInitializeMappingContext(__int64 *a1)
{
  __int64 Pool2; // rax
  __int64 v3; // rbx

  Pool2 = ExAllocatePool2(64, 120, 1668105794);
  v3 = Pool2;
  if ( Pool2 == 0 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  ExInitializeResourceLite((PERESOURCE)(Pool2 + 16));
  *a1 = v3;
  return 0;
}

// ==================== 0x140002fb8: BfpDoMappingFlagsMatch ====================
bool __fastcall BfpDoMappingFlagsMatch(int a1, int a2)
{
  return ((a2 ^ a1) & 0xDFFFFFFF) == 0;
}

// ==================== 0x140002fcc: BfCleanupMappingContext ====================
NTSTATUS __fastcall BfCleanupMappingContext(__int64 a1)
{
  BfClearMappingTable();
  return ExDeleteResourceLite((PERESOURCE)(a1 + 16));
}

// ==================== 0x140003000: BfPreCleanup ====================
__int64 __fastcall BfPreCleanup(__int64 a1, __int64 a2)
{
  struct _FILE_OBJECT *v2; // rsi
  _WORD *FsContext; // rax
  char v5; // bl
  PFAST_MUTEX *v6; // rbp
  struct _EX_RUNDOWN_REF *FsContext2; // rdi
  void *Count; // r14
  BOOLEAN LockOperation; // bl
  PFLT_CONTEXT Context; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(struct _FILE_OBJECT **)(a2 + 32);
  Context = nullptr;
  FsContext = v2->FsContext;
  if ( FsContext == nullptr )
    return 1;
  if ( *FsContext != 25649 )
    return 1;
  if ( FltGetStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), v2, &Context) < 0 )
    return 1;
  v5 = *((_BYTE *)Context + 88);
  FltReleaseContext(Context);
  if ( (v5 & 1) == 0 )
    return 1;
  v6 = (PFAST_MUTEX *)v2->FsContext;
  FsContext2 = (struct _EX_RUNDOWN_REF *)v2->FsContext2;
  if ( (unsigned int)Feature_216683832__private_IsEnabledDeviceUsageNoInline() != 0 && FsContext2->Count != 0 )
    ExWaitForRundownProtectionRelease(FsContext2 + 5);
  ExAcquireFastMutex(v6[6]);
  Count = (void *)FsContext2->Count;
  FsContext2->Count = 0;
  v2->Flags |= 0x4000u;
  LockOperation = v2->LockOperation;
  v2->PrivateCacheMap = nullptr;
  ExReleaseFastMutex(v6[6]);
  if ( LockOperation != 0 )
    BfUnlockAll(FsContext2[2].Count, FsContext2[1].Count);
  FltClose(Count);
  BfUpdateFileSizes(FsContext2[1].Count, v2);
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  return 4;
}

// ==================== 0x140003150: Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (WPP_MAIN_CB.SectorSize & 0x10) != 0 )
    return WPP_MAIN_CB.SectorSize & 1;
  else
    return Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledFallback(*(unsigned int *)&WPP_MAIN_CB.SectorSize, 3);
}

// ==================== 0x140003188: Feature_AnchorlessBindingVeto__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_AnchorlessBindingVeto__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 1;
  else
    return Feature_AnchorlessBindingVeto__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2), 3);
}

// ==================== 0x1400031c0: Feature_AnchorlessBindingVeto__private_IsEnabledFallback ====================
__int64 __fastcall Feature_AnchorlessBindingVeto__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_AnchorlessBindingVeto__private_descriptor);
}

// ==================== 0x1400031dc: Feature_BindFltWalkCtxCurrentLocationReset__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_BindFltWalkCtxCurrentLocationReset__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument1 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument1 & 1;
  else
    return Feature_BindFltWalkCtxCurrentLocationReset__private_IsEnabledFallback(
             LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1),
             3);
}

// ==================== 0x140003214: Feature_BindFltWalkCtxCurrentLocationReset__private_IsEnabledFallback ====================
__int64 __fastcall Feature_BindFltWalkCtxCurrentLocationReset__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_BindFltWalkCtxCurrentLocationReset__private_descriptor);
}

// ==================== 0x140003230: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, _QWORD *a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, a3);
  }
  return v5 & 1;
}

// ==================== 0x14000363d: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140003650: Feature_1657944376__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1657944376__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1657944376__private_featureState & 0x10) != 0 )
    return Feature_1657944376__private_featureState & 1;
  else
    return Feature_1657944376__private_IsEnabledFallback((unsigned int)Feature_1657944376__private_featureState, 3);
}

// ==================== 0x140003688: Feature_1657944376__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1657944376__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}

// ==================== 0x1400036a4: Feature_216683832__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_216683832__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_216683832__private_featureState & 0x10) != 0 )
    return Feature_216683832__private_featureState & 1;
  else
    return Feature_216683832__private_IsEnabledFallback((unsigned int)Feature_216683832__private_featureState, 3);
}

// ==================== 0x1400036dc: Feature_216683832__private_IsEnabledFallback ====================
__int64 __fastcall Feature_216683832__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_216683832__private_descriptor);
}

// ==================== 0x14000375c: McTemplateK0dhzr1_EtwWriteTransfer ====================
__int64 McTemplateK0dhzr1_EtwWriteTransfer()
{
  return McGenEventWrite_EtwWriteTransfer(0, &BindFltInstanceAttachFailure);
}

// ==================== 0x1400037e4: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  unsigned int ***v1; // rdi
  BOOL v2; // ebx
  unsigned int **v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned int ****)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == nullptr )
        break;
      if ( *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 29) != 0 )
      {
        if ( *((_BYTE *)v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v6 = **v3;
        if ( (v6 & 2) != 0 )
          v4 = **v3;
        else
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}

// ==================== 0x140003884: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // ebx
  unsigned int v8; // eax
  char v9; // r10
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  bool v14; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 5;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x400000) != 0) != v7 )
    {
      if ( ((v8 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v8 >> 15) & 0x7F;
        v10 = 5;
        if ( a2 != 1 )
          v10 = 1;
        v8 = v4 & 0xFFC07FFE | 1;
        a4[2] = v10;
      }
      v11 = 0;
      if ( a2 == 5 )
        v11 = 0x400000;
      v8 = v8 & 0xFFBFFFFF | v11;
    }
    v12 = (v8 >> 15) & 0x7F;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x7F || v13 < v12 )
    {
      v13 = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    result = (unsigned int)_InterlockedCompareExchange(a1, v8 ^ (v8 ^ (v13 << 15)) & 0x3F8000, v4);
    v14 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v14 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}

// ==================== 0x14000395c: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // edi
  unsigned int v8; // eax
  char v9; // r10
  int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  bool v13; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 4;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x4000) != 0) != v7 )
    {
      if ( ((v8 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v8 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v8 = v4 & 0xFFFFC01E | 1;
      }
      v10 = 0;
      if ( a2 == 4 )
        v10 = 0x4000;
      v8 = v8 & 0xFFFFBFFF | v10;
    }
    v11 = (v8 >> 5) & 0x1FF;
    v12 = v11 + 1;
    if ( v11 + 1 > 0x1FF || v12 < v11 )
    {
      LOWORD(v12) = 1;
      a4[2] = a2;
      a4[1] = v11;
    }
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v12)) & 0x3FE0,
                             v4);
    v13 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v13 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}

// ==================== 0x140003a40: wil_details_FeatureReporting_RecordUsageInCache ====================
_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v4; // r11d
  _DWORD *v7; // r9
  int v8; // r10d
  unsigned __int32 v9; // eax
  int v10; // ecx
  unsigned __int32 v11; // ett
  int v12; // edx
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  signed __int32 v16; // eax
  char v17; // r10
  signed __int32 v18; // r8d
  signed __int32 v19; // ett

  v4 = 0;
  v7 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_29:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return v7;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_16;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_29;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v8 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_15;
        v9 = *((_DWORD *)a2 + 1);
        do
        {
          if ( (v9 & 0x10) == 0 || (v10 = 1, ((v9 >> 5) & 0x3F) != v8) )
            v10 = 0;
          v7[4] = v10;
          v11 = v9;
          v9 = _InterlockedCompareExchange(
                 a2 + 1,
                 v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v8)) & 0x7E0 | 0x10,
                 v9);
        }
        while ( v11 != v9 );
        if ( v7[4] == 0 )
        {
LABEL_15:
          v7[2] = a3;
          v7[1] = 1;
          v7[3] = a4;
        }
        return v7;
      }
LABEL_16:
      v12 = 0;
      v13 = a3 - 2;
      if ( v13 != 0 )
      {
        v14 = v13 - 1;
        if ( v14 != 0 )
        {
          v15 = v14 - 3;
          if ( v15 != 0 )
          {
            if ( v15 == 1 )
              v12 = 16;
          }
          else
          {
            v12 = 4;
          }
        }
        else
        {
          v12 = 8;
        }
      }
      else
      {
        v12 = 2;
      }
      v16 = *a2;
      do
      {
        v17 = v16;
        *(_DWORD *)(a1 + 16) = (v16 | v12) == v16;
        v18 = v16 | v12 | 1;
        if ( (v16 | v12) == v16 )
          v18 = v16 | v12;
        v19 = v16;
        v16 = _InterlockedCompareExchange(a2, v18, v16);
      }
      while ( v19 != v16 );
      LOBYTE(v4) = (v18 & 1) != 0 && (v17 & 1) == 0;
      *(_DWORD *)a1 = v4;
      return v7;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return v7;
}

// ==================== 0x140003bc8: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v4, &v9, 0, v8, 1);
    }
  }
  return result;
}

// ==================== 0x140003c4c: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // ebp
  _DWORD *v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *((_QWORD *)v6 + 2);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)v5;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}

// ==================== 0x140003d3c: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}

// ==================== 0x140003e50: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(unsigned __int8 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    do
    {
      if ( (v6 & 2) == 0 )
        break;
      if ( ((a1 ^ (unsigned __int8)v6) & 1) != 0 )
        break;
      v7 = v6;
      v6 = _InterlockedCompareExchange(v3, v6 | v5, v6);
    }
    while ( v7 != v6 );
  }
}

// ==================== 0x140003eac: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}

// ==================== 0x140003fc4: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}

// ==================== 0x140004458: Feature_104223034__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_104223034__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_104223034__private_featureState & 0x10) != 0 )
    return Feature_104223034__private_featureState & 1;
  else
    return Feature_104223034__private_IsEnabledFallback((unsigned int)Feature_104223034__private_featureState, 3);
}

// ==================== 0x140004490: Feature_104223034__private_IsEnabledFallback ====================
__int64 __fastcall Feature_104223034__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_104223034__private_descriptor);
}

// ==================== 0x1400044ac: Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledFallback ====================
__int64 __fastcall Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_BindFltDirEnumSmallBufferFix__private_descriptor);
}

// ==================== 0x1400044c8: Feature_2602721594__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2602721594__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2602721594__private_featureState & 0x10) != 0 )
    return Feature_2602721594__private_featureState & 1;
  else
    return Feature_2602721594__private_IsEnabledFallback((unsigned int)Feature_2602721594__private_featureState, 3);
}

// ==================== 0x140004500: Feature_2602721594__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2602721594__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2602721594__private_descriptor);
}

// ==================== 0x14000451c: Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_MSRC111069__private_featureState & 0x10) != 0 )
    return Feature_Servicing_MSRC111069__private_featureState & 1;
  else
    return Feature_Servicing_MSRC111069__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_MSRC111069__private_featureState,
             3);
}

// ==================== 0x140004554: Feature_Servicing_MSRC111069__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_MSRC111069__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_MSRC111069__private_descriptor);
}

// ==================== 0x1400046d0: BfpSetMappingNodeForTracking ====================
__int64 __fastcall BfpSetMappingNodeForTracking(__int64 a1, __int64 a2, __int64 a3)
{
  *(_DWORD *)(*(_QWORD *)(a2 + 64) + 8LL) |= 0x10000000u;
  *(_QWORD *)(*(_QWORD *)(a2 + 64) + 56LL) = a3;
  return 0;
}

// ==================== 0x1400046ec: BfpShouldVetoBinding ====================
__int64 __fastcall BfpShouldVetoBinding(__int64 a1, USHORT a2, char a3)
{
  NTSTATUS VolumeFromName; // ebx
  PVOID EcpContext; // [rsp+40h] [rbp-C0h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+48h] [rbp-B8h] BYREF
  PECP_LIST EcpList; // [rsp+50h] [rbp-B0h] BYREF
  PDEVICE_OBJECT DiskDeviceObject; // [rsp+58h] [rbp-A8h] BYREF
  PFLT_INSTANCE RetInstance; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING VolumeName; // [rsp+68h] [rbp-98h] BYREF
  __int128 v14; // [rsp+78h] [rbp-88h] BYREF
  __m128i v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  __int128 v17; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v18; // [rsp+B0h] [rbp-50h]
  __m128i v19; // [rsp+C0h] [rbp-40h]
  __int128 v20; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v21[112]; // [rsp+E0h] [rbp-20h] BYREF

  DiskDeviceObject = nullptr;
  *(_DWORD *)(&VolumeName.MaximumLength + 1) = 0;
  EcpList = nullptr;
  EcpContext = nullptr;
  LOWORD(v16) = 0;
  RetVolume = nullptr;
  RetInstance = nullptr;
  v14 = 0;
  v19.m128i_i64[0] = 0;
  v15 = 0;
  v19.m128i_i32[2] = 0;
  v17 = 0;
  v18 = 0;
  v20 = 0;
  memset(v21, 0, 0x68u);
  VolumeName.Buffer = *(PWSTR *)(a1 + 8);
  VolumeName.Length = a2;
  VolumeName.MaximumLength = a2;
  VolumeFromName = FltGetVolumeFromName(g_BindFltState, &VolumeName, &RetVolume);
  if ( VolumeFromName >= 0 )
  {
    VolumeFromName = FltGetDiskDeviceObject(RetVolume, &DiskDeviceObject);
    if ( VolumeFromName >= 0 )
    {
      if ( (DiskDeviceObject->Flags & 0x100) == 0 )
      {
LABEL_4:
        VolumeFromName = 0;
        goto LABEL_18;
      }
      VolumeFromName = FltAllocateExtraCreateParameterList(g_BindFltState, 0, &EcpList);
      if ( VolumeFromName >= 0 )
      {
        VolumeFromName = FltAllocateExtraCreateParameter(
                           g_BindFltState,
                           &GUID_ECP_TYPE_VETO_BINDING,
                           1u,
                           0,
                           nullptr,
                           0x63654642u,
                           &EcpContext);
        if ( VolumeFromName >= 0 )
        {
          *(_BYTE *)EcpContext = 0;
          VolumeFromName = FltInsertExtraCreateParameter(g_BindFltState, EcpList, EcpContext);
          if ( VolumeFromName >= 0 )
          {
            LOWORD(v14) = 40;
            *((_QWORD *)&v14 + 1) = EcpList;
            *(_DWORD *)((char *)&v14 + 2) = 0;
            WORD3(v14) = 0;
            v15 = 0;
            v16 = 1;
            VolumeFromName = FltGetVolumeInstanceFromName(g_BindFltState, RetVolume, nullptr, &RetInstance);
            if ( VolumeFromName >= 0 )
            {
              LODWORD(v17) = 48;
              *((_QWORD *)&v17 + 1) = 0;
              DWORD2(v18) = 512;
              *(_QWORD *)&v18 = a1;
              v19 = 0;
              VolumeFromName = FltQueryInformationByName(g_BindFltState, RetInstance, &v17, &v20, v21, 104, 77, &v14);
              if ( (unsigned int)Feature_AnchorlessBindingVeto__private_IsEnabledDeviceUsageNoInline() != 0
                && a3 != 0
                && (VolumeFromName == -1073741772 || VolumeFromName == -1073741766) )
              {
                VolumeFromName = 0;
              }
              else if ( VolumeFromName < 0 )
              {
                goto LABEL_18;
              }
              if ( FltIsEcpAcknowledged(g_BindFltState, EcpContext) == 0 )
                goto LABEL_4;
              if ( *(_BYTE *)EcpContext != 0 )
                VolumeFromName = -1073741790;
            }
          }
        }
      }
    }
  }
LABEL_18:
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  if ( DiskDeviceObject != nullptr )
    ObfDereferenceObject(DiskDeviceObject);
  if ( EcpList != nullptr )
    FltFreeExtraCreateParameterList(g_BindFltState, EcpList);
  if ( RetInstance != nullptr )
    FltObjectDereference(RetInstance);
  return (unsigned int)VolumeFromName;
}

// ==================== 0x140004a18: Feature_2724886842__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2724886842__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2724886842__private_featureState & 0x10) != 0 )
    return Feature_2724886842__private_featureState & 1;
  else
    return Feature_2724886842__private_IsEnabledFallback((unsigned int)Feature_2724886842__private_featureState, 3);
}

// ==================== 0x140004a50: Feature_2724886842__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2724886842__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2724886842__private_descriptor);
}

// ==================== 0x1400054ec: Feature_4213650746__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_4213650746__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4213650746__private_featureState & 0x10) != 0 )
    return Feature_4213650746__private_featureState & 1;
  else
    return Feature_4213650746__private_IsEnabledFallback((unsigned int)Feature_4213650746__private_featureState, 3);
}

// ==================== 0x140005524: Feature_4213650746__private_IsEnabledFallback ====================
__int64 __fastcall Feature_4213650746__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_4213650746__private_descriptor);
}

// ==================== 0x1400056c4: McTemplateK0_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, __int64 a2)
{
  return McGenEventWrite_EtwWriteTransfer(a1, a2);
}

// ==================== 0x140005708: McTemplateK0d_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0d_EtwWriteTransfer(__int64 a1)
{
  return McGenEventWrite_EtwWriteTransfer(a1, &BindFltDriverEntryFailure);
}

// ==================== 0x14000576c: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_z )
  {
    if ( *a1 != 0 )
      return a1;
    ++a1;
  }
  return nullptr;
}

// ==================== 0x140005798: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)RtlRecordFeatureUsage(v12, v11);
  return result;
}

// ==================== 0x1400058f0: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}

// ==================== 0x140005980: WppClassicProviderCallback ====================
__int64 __fastcall WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rdx

  if ( a2 <= 1u )
  {
    result = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v5 = *a3;
      *(_QWORD *)(a4 + 24) = *a3;
      LOBYTE(a4) = *((_BYTE *)a3 + 2);
      return imp_WppRecorderReplay(WPP_GLOBAL_Control, v5, *((unsigned int *)a3 + 1), a4);
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
      *(_QWORD *)(a4 + 24) = 0;
    }
  }
  return result;
}

// ==================== 0x1400059e8: Feature_ProbeForReadProcessParameters__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_ProbeForReadProcessParameters__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ProbeForReadProcessParameters__private_featureState & 0x10) != 0 )
    return Feature_ProbeForReadProcessParameters__private_featureState & 1;
  else
    return Feature_ProbeForReadProcessParameters__private_IsEnabledFallback(
             (unsigned int)Feature_ProbeForReadProcessParameters__private_featureState,
             3);
}

// ==================== 0x140005a20: Feature_ProbeForReadProcessParameters__private_IsEnabledFallback ====================
__int64 __fastcall Feature_ProbeForReadProcessParameters__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_ProbeForReadProcessParameters__private_descriptor);
}

// ==================== 0x140005a50: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140005b90: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}

// ==================== 0x140005d00: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x140005d80: memmove ====================
void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size != 0 )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size != 0 );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size != 0 );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 != 0 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 != 0 );
        }
        for ( i = v34 >> 4; i != 0; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 != 0 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 != 0 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 != 0 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 != 0 );
          }
        }
        for ( j = v18 >> 4; j != 0; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 != 0 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}

// ==================== 0x140006080: memset ====================
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  _OWORD *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return _memset_repmovs();
    *(_OWORD *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (char *)a1 + Size - 16;
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (char *)a1 + Size - 16;
    *(_OWORD *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x1400061c0: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}

// ==================== 0x140006240: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x1400062c0: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}

// ==================== 0x140006400: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}

// ==================== 0x140006480: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x140007010: BfCheckAndSwitchTarget ====================
__int64 __fastcall BfCheckAndSwitchTarget(PFLT_CALLBACK_DATA Data, __int64 a2, PFLT_CONTEXT *a3, char *a4)
{
  struct _FILE_OBJECT *v6; // rdx
  char v9; // bp
  NTSTATUS StreamHandleContext; // eax
  int v11; // edx
  int v12; // ebx
  __int64 result; // rax
  int v14; // eax
  PFLT_CONTEXT Context; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(struct _FILE_OBJECT **)(a2 + 32);
  Context = nullptr;
  v9 = 0;
  StreamHandleContext = FltGetStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), v6, &Context);
  v12 = StreamHandleContext;
  if ( StreamHandleContext < 0 )
  {
    if ( StreamHandleContext != -1073741275 && StreamHandleContext != -1073741637 )
    {
LABEL_19:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          4,
          55,
          (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
          172,
          v12);
      }
      goto LABEL_4;
    }
LABEL_3:
    v12 = 0;
    goto LABEL_4;
  }
  v14 = *((_DWORD *)Context + 22);
  if ( (v14 & 1) == 0 )
  {
    if ( (v14 & 2) == 0 )
      goto LABEL_19;
    goto LABEL_3;
  }
  if ( (unsigned __int8)BfMapShadowFileObjectToReal(
                          *(PFLT_INSTANCE *)(a2 + 24),
                          *(PFILE_OBJECT *)(a2 + 32),
                          Context,
                          (__int64)&Data->Iopb->TargetFileObject,
                          0) != 0 )
  {
    FltSetCallbackDataDirty(Data);
    v9 = 1;
    if ( a3 != nullptr )
    {
      *a3 = Context;
      goto LABEL_11;
    }
  }
LABEL_4:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v12 < 0 )
    return (unsigned int)v12;
LABEL_11:
  result = (unsigned int)v12;
  if ( a4 != nullptr )
    *a4 = v9;
  return result;
}

// ==================== 0x140007180: BfPreReadWrite ====================
__int64 __fastcall BfPreReadWrite(PFLT_CALLBACK_DATA Data, __int64 a2, _QWORD *a3)
{
  struct _FILE_OBJECT *v6; // rdx
  struct _FLT_INSTANCE *v7; // rcx
  char v8; // si
  NTSTATUS StreamHandleContext; // eax
  int v10; // edx
  int v11; // ebx
  int v13; // eax
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  struct _EX_RUNDOWN_REF *v15; // rcx
  ULONG_PTR Count; // rax
  __int64 v17; // rdi
  __int64 QuadPart; // rax
  __int64 v19; // rbx
  struct _EX_RUNDOWN_REF *v20; // rsi
  PFLT_CONTEXT Context; // [rsp+60h] [rbp+8h] BYREF

  if ( Data->Iopb->TargetFileObject == nullptr || (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 80LL) & 0x400000) != 0 )
    return 1;
  v6 = *(struct _FILE_OBJECT **)(a2 + 32);
  v7 = *(struct _FLT_INSTANCE **)(a2 + 24);
  v8 = 0;
  Context = nullptr;
  StreamHandleContext = FltGetStreamHandleContext(v7, v6, &Context);
  v11 = StreamHandleContext;
  if ( StreamHandleContext < 0 )
  {
    if ( StreamHandleContext != -1073741275 && StreamHandleContext != -1073741637 )
    {
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          4,
          55,
          (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
          172,
          v11);
      }
      goto LABEL_6;
    }
LABEL_5:
    v11 = 0;
    goto LABEL_6;
  }
  v13 = *((_DWORD *)Context + 22);
  if ( (v13 & 1) == 0 )
  {
    if ( (v13 & 2) == 0 )
      goto LABEL_17;
    goto LABEL_5;
  }
  if ( (unsigned __int8)BfMapShadowFileObjectToReal(
                          *(PFLT_INSTANCE *)(a2 + 24),
                          *(PFILE_OBJECT *)(a2 + 32),
                          Context,
                          (__int64)&Data->Iopb->TargetFileObject,
                          0) != 0 )
  {
    FltSetCallbackDataDirty(Data);
    v8 = 1;
    if ( a3 != nullptr )
    {
      *a3 = Context;
      Context = nullptr;
    }
  }
LABEL_6:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v11 < 0 || v8 == 0 )
    return 1;
  Iopb = Data->Iopb;
  if ( Iopb->MajorFunction != 4 )
    return 0;
  v15 = (struct _EX_RUNDOWN_REF *)*a3;
  if ( *a3 == 0 )
    return 0;
  Count = v15[1].Count;
  if ( Count == 0 )
    return 0;
  v17 = *(_QWORD *)(Count + 24);
  QuadPart = Iopb->Parameters.Read.ByteOffset.QuadPart;
  v19 = QuadPart + Iopb->Parameters.Read.Length;
  if ( v19 < QuadPart )
    v19 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v19 > *(_QWORD *)(v17 + 40) )
    return 0;
  v20 = v15 + 3;
  if ( ExAcquireRundownProtection(v15 + 3) == 0 )
    return 0;
  if ( v19 > *(_QWORD *)(v17 + 40) )
  {
    ExReleaseRundownProtection(v20);
    return 0;
  }
  *a3 |= 1uLL;
  return 0;
}

// ==================== 0x140007390: BfPostReadWrite ====================
__int64 __fastcall BfPostReadWrite(
        PFLT_CALLBACK_DATA Data,
        PCFLT_RELATED_OBJECTS FltObjects,
        __int64 a3,
        FLT_POST_OPERATION_FLAGS a4)
{
  PFILE_OBJECT FileObject; // rbp
  unsigned int v5; // ebx
  char v6; // r14
  struct _EX_RUNDOWN_REF *v10; // rsi
  ULONG_PTR Count; // r8
  enum _FLT_POSTOP_CALLBACK_STATUS RetPostOperationStatus; // [rsp+68h] [rbp+10h] BYREF

  FileObject = FltObjects->FileObject;
  v5 = 0;
  RetPostOperationStatus = FLT_POSTOP_FINISHED_PROCESSING;
  v6 = a3 & 1;
  v10 = (struct _EX_RUNDOWN_REF *)(a3 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (a3 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    if ( v6 != 0 )
      ExReleaseRundownProtection(v10 + 3);
    Count = v10[1].Count;
    if ( FileObject != nullptr && Count != 0 )
    {
      if ( (FileObject->Flags & 0x4000) == 0 && (Data->Iopb->IrpFlags & 1) == 0 )
        FileObject->PrivateCacheMap = *(PVOID *)(Count + 48);
      if ( Data->IoStatus.Status >= 0 )
      {
        if ( (*(_DWORD *)(Count + 80) & 2) != 0 && (Data->Iopb->IrpFlags & 2) == 0 && Data->IoStatus.Information != 0 )
          FileObject->CurrentByteOffset.QuadPart = *(_QWORD *)(Count + 104);
        if ( Data->Iopb->MajorFunction == 4 && v6 == 0 )
          FltDoCompletionProcessingWhenSafe(
            Data,
            FltObjects,
            (PVOID)Count,
            a4,
            BfUpdateFileSizesWorker,
            &RetPostOperationStatus);
      }
    }
    FltReleaseContext(v10);
    return (unsigned int)RetPostOperationStatus;
  }
  return v5;
}

// ==================== 0x1400074b0: BfUpdateFileSizesWorker ====================
__int64 __fastcall BfUpdateFileSizesWorker(
        PFLT_CALLBACK_DATA Data,
        PCFLT_RELATED_OBJECTS FltObjects,
        PVOID CompletionContext,
        FLT_POST_OPERATION_FLAGS Flags)
{
  BfUpdateFileSizes(CompletionContext, FltObjects->FileObject);
  return 0;
}

// ==================== 0x1400074d0: BfUpdateFileSizes ====================
void __fastcall BfUpdateFileSizes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx

  v2 = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a1 + 24);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v2 + 48));
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v3 + 48));
  *(_QWORD *)(v2 + 24) = *(_QWORD *)(v3 + 24);
  *(_QWORD *)(v2 + 32) = *(_QWORD *)(v3 + 32);
  *(_QWORD *)(v2 + 40) = *(_QWORD *)(v3 + 40);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v3 + 48));
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v2 + 48));
}

// ==================== 0x14000754c: BfUpdateHeaderFlagsReverse ====================
void __fastcall BfUpdateHeaderFlagsReverse(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  struct _FAST_MUTEX *v5; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a3 + 24);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v3 + 48));
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 48));
  v5 = *(struct _FAST_MUTEX **)(v4 + 48);
  *(_BYTE *)(v4 + 4) |= *(_BYTE *)(v3 + 4) & 0x20;
  ExReleaseFastMutex(v5);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v3 + 48));
}

// ==================== 0x140008020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140011008: BfpGetInstanceTierNode ====================
__int64 __fastcall BfpGetInstanceTierNode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int MappingContext; // eax
  int v9; // edx
  unsigned int v10; // r14d
  PFLT_CONTEXT v11; // rsi
  __int64 v12; // rdi
  int v13; // edx
  _QWORD *v14; // rbx
  char v15; // r12
  int InstanceTierNode; // eax
  int v17; // r9d
  _QWORD *v18; // rax
  char v20; // [rsp+30h] [rbp-30h]
  char v21; // [rsp+38h] [rbp-28h]
  PFLT_CONTEXT Context; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF

  Context = nullptr;
  v24 = 0;
  v23 = nullptr;
  MappingContext = BfpGetMappingContext(0, a1, a2, a3, &Context, &v24);
  v10 = MappingContext;
  if ( MappingContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        6,
        141,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        161,
        MappingContext);
    }
    v11 = Context;
    goto LABEL_26;
  }
  v12 = v24;
  FltAcquireResourceExclusive((PERESOURCE)(v24 + 16));
  v14 = *(_QWORD **)v12;
  v15 = 1;
  v11 = Context;
  while ( v14 != (_QWORD *)v12 )
  {
    if ( *(_QWORD *)v14[2] == *(_QWORD *)Context )
      goto LABEL_16;
    v23 = nullptr;
    v14 = (_QWORD *)*v14;
  }
  if ( a4 == 0 )
  {
    v10 = 0xC0000225;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = 37;
      v17 = 143;
      v20 = -57;
      goto LABEL_24;
    }
LABEL_25:
    FltReleaseResource((PERESOURCE)(v12 + 16));
    goto LABEL_26;
  }
  InstanceTierNode = BfpCreateInstanceTierNode(Context);
  v10 = InstanceTierNode;
  if ( InstanceTierNode < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = InstanceTierNode;
      v17 = 142;
      v20 = -70;
LABEL_24:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        6,
        v17,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v20,
        v21);
      goto LABEL_25;
    }
    goto LABEL_25;
  }
  v18 = *(_QWORD **)(v12 + 8);
  if ( *v18 != v12 )
    __fastfail(3u);
  v14 = v23;
  *v23 = v12;
  v14[1] = v18;
  *v18 = v14;
  *(_QWORD *)(v12 + 8) = v14;
LABEL_16:
  if ( a6 != nullptr )
  {
    FltReleaseResource((PERESOURCE)(v12 + 16));
    v15 = 0;
    *a6 = v12;
    v12 = 0;
  }
  if ( a5 != nullptr )
  {
    *a5 = v11;
    v11 = nullptr;
  }
  *a7 = v14;
  if ( v15 != 0 )
    goto LABEL_25;
LABEL_26:
  if ( v11 != nullptr )
    FltReleaseContext(v11);
  return v10;
}

// ==================== 0x140011240: BfInstanceQueryTeardown ====================
__int64 __fastcall BfInstanceQueryTeardown(__int64 a1)
{
  struct _FLT_INSTANCE *v1; // rcx
  NTSTATUS InstanceContext; // ebx
  int v3; // edx
  int v4; // r9d
  char v6; // [rsp+30h] [rbp-18h]
  PFLT_CONTEXT Context; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(struct _FLT_INSTANCE **)(a1 + 24);
  Context = nullptr;
  InstanceContext = FltGetInstanceContext(v1, &Context);
  if ( InstanceContext >= 0 )
  {
    v3 = *((_DWORD *)Context + 8);
    if ( v3 != 0 )
    {
      InstanceContext = -1071906800;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_9;
      v4 = 17;
      v6 = -28;
      goto LABEL_8;
    }
    if ( *((_DWORD *)Context + 9) != 0 )
    {
      InstanceContext = -1071906800;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 18;
        v6 = -21;
LABEL_8:
        LOBYTE(v3) = 4;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v3,
          7,
          v4,
          (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
          v6,
          16);
      }
    }
  }
LABEL_9:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)InstanceContext;
}

// ==================== 0x140011330: BfInstanceTeardownComplete ====================
void BfInstanceTeardownComplete()
{
  ;
}

// ==================== 0x140011340: BfInstanceTeardownStart ====================
void __fastcall BfInstanceTeardownStart(__int64 a1)
{
  struct _FLT_INSTANCE *v1; // rcx
  PFLT_CONTEXT Context; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(struct _FLT_INSTANCE **)(a1 + 24);
  Context = nullptr;
  if ( FltGetInstanceContext(v1, &Context) >= 0 )
  {
    BfCleanupMappingContext(*((_QWORD *)Context + 6));
    ExFreePoolWithTag(*((PVOID *)Context + 6), 0x636D4642u);
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
}

// ==================== 0x1400113b0: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}

// ==================== 0x140011480: BfPostCreate ====================
__int64 __fastcall BfPostCreate(__int64 a1, __int64 a2)
{
  int v3; // edx
  int v4; // edi

  v4 = BfSetWriteTrackingEa(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32));
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v3,
        5,
        37,
        (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
        217,
        v4);
    }
    *(_QWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 24) = v4;
  }
  return 0;
}

// ==================== 0x140011510: BfSetWriteTrackingEa ====================
__int64 __fastcall BfSetWriteTrackingEa(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject)
{
  _DWORD *Pool2; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  Pool2 = (_DWORD *)ExAllocatePool2(256, 38, 2004108866);
  v5 = Pool2;
  if ( Pool2 != nullptr )
  {
    *Pool2 = 0;
    Pool2[1] = 71680;
    qmemcpy(Pool2 + 2, "$BINDFLT.WRITTEN.IN.SILO", 24);
    v6 = FltSetEaFile(Instance, FileObject, Pool2, 0x26u);
    ExFreePoolWithTag(v5, 0x77744642u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}

// ==================== 0x1400115bc: BfFsctlGetMappings ====================
__int64 __fastcall BfFsctlGetMappings(__int64 a1)
{
  int v2; // edi
  __int64 Pool2; // r14
  unsigned int *v4; // rsi
  __int64 v5; // rax
  SIZE_T v6; // r15
  SIZE_T v7; // r12
  __int64 CurrentSilo; // rax
  _UNKNOWN **v9; // rdx
  int v10; // r9d
  PACCESS_TOKEN PrimaryToken; // rcx
  bool v12; // r15
  _UNKNOWN **v13; // rdx
  int v14; // r9d
  __int64 v15; // rax
  char v17; // [rsp+30h] [rbp-A8h]
  char v18; // [rsp+30h] [rbp-A8h]
  char v19; // [rsp+38h] [rbp-A0h]
  char v20; // [rsp+40h] [rbp-98h]
  unsigned int v21; // [rsp+50h] [rbp-88h]
  volatile void *v22; // [rsp+58h] [rbp-80h]
  volatile void *Address; // [rsp+68h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+78h] [rbp-60h] BYREF
  char v25; // [rsp+E8h] [rbp+10h]
  unsigned int v26; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+20h]

  v2 = 0;
  Pool2 = 0;
  v26 = 0;
  v4 = nullptr;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v25 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(unsigned int *)(v5 + 32);
  LODWORD(v27) = *(_DWORD *)(v5 + 32);
  v7 = *(unsigned int *)(v5 + 24);
  v21 = *(_DWORD *)(v5 + 24);
  Address = *(volatile void **)(v5 + 48);
  v22 = *(volatile void **)(v5 + 56);
  CurrentSilo = PsGetCurrentSilo();
  if ( (unsigned __int8)PsIsHostSilo(CurrentSilo) != 0 )
  {
    v2 = -1073741637;
    v9 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_37;
    v10 = 10;
    v17 = 63;
    goto LABEL_4;
  }
  if ( (unsigned int)Feature_2602721594__private_IsEnabledDeviceUsageNoInline() == 0 || ExGetPreviousMode() != 1 )
  {
LABEL_18:
    if ( (unsigned int)v6 >= 0x28 )
    {
      if ( (unsigned int)v7 >= 0xC )
      {
        Pool2 = ExAllocatePool2(256, v6, 1936541250);
        v27 = Pool2;
        if ( Pool2 != 0 )
        {
          if ( ExGetPreviousMode() == 1 )
          {
            ProbeForRead(Address, v6, 1u);
            ProbeForWrite(v22, v7, 1u);
          }
          memmove((void *)Pool2, (const void *)Address, v6);
          v4 = (unsigned int *)ExAllocatePool2(256, v7, 1936541250);
          if ( v4 != nullptr )
          {
            if ( (unsigned int)Feature_2602721594__private_IsEnabledDeviceUsageNoInline() != 0 )
            {
              *(_DWORD *)(Pool2 + 12) = 2;
              *(_QWORD *)(Pool2 + 16) = 0;
              *(_QWORD *)(Pool2 + 24) = 0;
              *(_QWORD *)(Pool2 + 32) = 0;
            }
            v4[1] = BfProcessGetMappingsRequest(Pool2 + 8, v21, v4, &v26);
            *v4 = v26;
            Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline();
            memmove((void *)v22, v4, v7);
            goto LABEL_37;
          }
          v2 = -1073741670;
          v9 = &WPP_RECORDER_INITIALIZED;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_37;
          v10 = 15;
          v17 = -91;
        }
        else
        {
          v2 = -1073741670;
          v9 = &WPP_RECORDER_INITIALIZED;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_37;
          v10 = 14;
          v17 = -118;
        }
        LOBYTE(v9) = 2;
        goto LABEL_5;
      }
      v2 = -1073741811;
      v13 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      v14 = 13;
      v20 = 12;
      v19 = v7;
      v18 = -126;
    }
    else
    {
      v2 = -1073741811;
      v13 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      v14 = 12;
      v20 = 40;
      v19 = v6;
      v18 = 124;
    }
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDdd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v13,
      3,
      v14,
      (__int64)&WPP_1ea1fe4e4a933050e98d863d423d4d01_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\fsctrl.c",
      v18,
      v19,
      v20);
    goto LABEL_37;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v25 = 1;
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken != nullptr )
    PrimaryToken = SubjectContext.ClientToken;
  v12 = PrimaryToken != nullptr && SeTokenIsAdmin(PrimaryToken) != 0;
  SeUnlockSubjectContext(&SubjectContext);
  if ( v12 )
  {
    v6 = (unsigned int)v27;
    goto LABEL_18;
  }
  v2 = -1073741790;
  v9 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 11;
    v17 = 115;
LABEL_4:
    LOBYTE(v9) = 3;
LABEL_5:
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      3,
      v10,
      (__int64)&WPP_1ea1fe4e4a933050e98d863d423d4d01_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\fsctrl.c",
      v17);
  }
LABEL_37:
  *(_DWORD *)(a1 + 24) = v2;
  if ( v2 >= 0 )
    v15 = v26;
  else
    v15 = 0;
  *(_QWORD *)(a1 + 32) = v15;
  if ( Pool2 != 0 )
    ExFreePoolWithTag((PVOID)Pool2, 0x736D4642u);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x736D4642u);
  if ( v25 != 0 )
    SeReleaseSubjectContext(&SubjectContext);
  return 4;
}

// ==================== 0x140011a7c: BfLogMappingsCallback ====================
unsigned __int64 __fastcall BfLogMappingsCallback(_QWORD *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  _QWORD *v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // dl
  char v12; // dl
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v3 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != a1 )
  {
    while ( 1 )
    {
      v6 = v3[4];
      if ( v6 != 0 )
        BfLogPathTierNode(v6, a2);
      v7 = v3[3];
      result = BfpPathTreeEmpty(v7);
      if ( (_BYTE)result == 0 )
      {
        v8 = *(_QWORD *)v7;
        if ( *(_QWORD *)v7 != 0 )
          break;
      }
LABEL_27:
      v3 = (_QWORD *)*v3;
      if ( v3 == a1 )
        return result;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        result = BfLogRBNode(v8, a2);
        if ( (result & 0x80000000) != 0LL )
          goto LABEL_27;
        v9 = *(_QWORD *)v8;
        if ( *(_QWORD *)v8 == 0 )
          break;
        if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
          v8 ^= v9;
        else
LABEL_25:
          v8 = v9;
      }
      v10 = *(_QWORD *)(v8 + 8);
      v11 = *(_BYTE *)(v7 + 8);
      if ( v10 == 0 )
        break;
      if ( (v11 & 1) != 0 )
        v8 ^= v10;
      else
        v8 = *(_QWORD *)(v8 + 8);
    }
    result = v8;
    v12 = v11 & 1;
    while ( 1 )
    {
      result = *(_QWORD *)(result + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v12 != 0 )
      {
        if ( result == 0 )
          goto LABEL_27;
        result ^= v8;
      }
      if ( result == 0 )
        goto LABEL_27;
      v9 = *(_QWORD *)(result + 8);
      if ( v12 != 0 )
      {
        if ( v9 == 0 )
          goto LABEL_24;
        v9 ^= result;
      }
      if ( v9 != 0 && v9 != v8 )
        goto LABEL_25;
LABEL_24:
      v8 = result;
    }
  }
  return result;
}

// ==================== 0x140011b88: BfLogPathTierNode ====================
__int64 __fastcall BfLogPathTierNode(__int64 a1, __int64 a2)
{
  char v2; // al
  NTSTATUS appended; // esi
  int v6; // ecx
  _QWORD *v7; // rax
  unsigned int v8; // edi
  char v9; // r12
  _QWORD *v10; // r14
  unsigned int v11; // r15d
  int v12; // r14d
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rax
  void *v19; // rcx
  const void *v20; // rdx
  unsigned int v21; // r12d
  int v22; // r15d
  int v23; // r14d
  __int64 **v24; // rax
  __int64 *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct _UNICODE_STRING Destination; // [rsp+20h] [rbp-30h] BYREF
  __int128 v30; // [rsp+30h] [rbp-20h]
  unsigned __int16 v31; // [rsp+90h] [rbp+40h]
  int v32; // [rsp+A0h] [rbp+50h]

  v2 = *(_DWORD *)a1 & 3;
  appended = 0;
  Destination = 0;
  if ( v2 != 1 )
    goto LABEL_28;
  v6 = 0;
  v7 = (_QWORD *)(*(_QWORD *)(a1 + 72) + 64LL);
  v32 = 0;
  v8 = 0;
  v9 = 0;
  v10 = (_QWORD *)*v7;
  if ( (_QWORD *)*v7 != v7 )
  {
    while ( 1 )
    {
      v32 = v6 + 8;
      if ( (unsigned int)Feature_2724886842__private_IsEnabledDeviceUsageNoInline() != 0
        && *((unsigned __int16 *)v10 + 12) + v8 + 8 < v8 )
      {
        break;
      }
      v8 += *((unsigned __int16 *)v10 + 12) + 8;
      v10 = (_QWORD *)*v10;
      if ( v10 == (_QWORD *)(*(_QWORD *)(a1 + 72) + 64LL) )
        goto LABEL_8;
      v6 = v32;
    }
    v8 = 0xFFFFFFFF;
    v9 = 1;
  }
LABEL_8:
  v11 = *(unsigned __int16 *)(a1 + 56);
  v31 = *(_WORD *)(a1 + 56);
  v12 = 0;
  if ( (unsigned int)Feature_2724886842__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    v12 = v8 + v11 + 20;
    goto LABEL_15;
  }
  if ( v9 != 0 )
    goto LABEL_14;
  v13 = v11 + v8;
  if ( v11 + v8 < v11 || (v12 = v13 + 20, v13 + 20 < v13) )
  {
    v12 = -1;
LABEL_14:
    v9 = 1;
    v11 = (unsigned __int16)v11;
  }
LABEL_15:
  if ( *(_BYTE *)a2 != 0 )
  {
    if ( (unsigned int)Feature_2724886842__private_IsEnabledDeviceUsageNoInline() == 0 )
    {
      *(_DWORD *)(a2 + 12) += v12;
LABEL_23:
      ++*(_DWORD *)(a2 + 4);
      goto LABEL_28;
    }
    if ( v9 == 0 )
    {
      v14 = *(_DWORD *)(a2 + 12);
      if ( v14 + v12 >= v14 )
      {
        *(_DWORD *)(a2 + 12) = v14 + v12;
        goto LABEL_23;
      }
      *(_DWORD *)(a2 + 12) = -1;
    }
    *(_DWORD *)(a2 + 12) = -1;
    goto LABEL_23;
  }
  if ( (unsigned int)Feature_2724886842__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( v9 != 0 )
      goto LABEL_27;
    v15 = *(_DWORD *)(a2 + 12);
    v16 = *(_DWORD *)(a2 + 8);
    if ( v15 > v16 )
      goto LABEL_27;
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 12);
    v16 = *(_DWORD *)(a2 + 8);
  }
  if ( v16 - v15 < v11 + v8 )
  {
LABEL_27:
    appended = -1073741789;
    goto LABEL_28;
  }
  v18 = *(_QWORD *)(a1 + 72);
  DWORD1(v30) = v15;
  *((_QWORD *)&v30 + 1) = *(unsigned int *)(v18 + 8);
  v19 = (void *)(*(_QWORD *)(a2 + 16) + v15);
  v20 = *(const void **)(a1 + 64);
  LODWORD(v30) = v31;
  memmove(v19, v20, v31);
  v21 = v11 + *(_DWORD *)(a2 + 12);
  v22 = 0;
  *(_DWORD *)(a2 + 12) = v21;
  v23 = v21 + v32;
  v24 = (__int64 **)(*(_QWORD *)(a1 + 72) + 64LL);
  v25 = *v24;
  while ( v25 != (__int64 *)v24 )
  {
    Destination.MaximumLength = *((_WORD *)v25 + 12);
    result = BfAllocateUnicodeString(Destination.MaximumLength, &Destination);
    if ( (int)result < 0 )
      return result;
    appended = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(v25 + 3));
    if ( appended < 0 )
      goto LABEL_28;
    v26 = *(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 12);
    *(_WORD *)v26 = Destination.Length;
    *(_DWORD *)(v26 + 4) = v23;
    *(_DWORD *)(a2 + 12) += 8;
    memmove((void *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(v26 + 4)), Destination.Buffer, Destination.Length);
    v23 += Destination.Length;
    BfFreeUnicodeString(&Destination);
    ++v22;
    Destination.Buffer = nullptr;
    v25 = (__int64 *)*v25;
    v24 = (__int64 **)(*(_QWORD *)(a1 + 72) + 64LL);
  }
  v27 = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 12) = v23;
  HIDWORD(v30) = v22;
  v28 = 5LL * *(unsigned int *)(v27 + 8);
  *(_OWORD *)(v27 + 4 * v28 + 12) = v30;
  *(_DWORD *)(v27 + 4 * v28 + 28) = v21;
  ++*(_DWORD *)(v27 + 8);
LABEL_28:
  BfFreeUnicodeString(&Destination);
  return (unsigned int)appended;
}

// ==================== 0x140011df8: BfLogRBNode ====================
__int64 __fastcall BfLogRBNode(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v4; // esi
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // dl
  unsigned __int64 v10; // rax
  char v11; // dl

  v2 = a1 - 8;
  v4 = BfLogPathTierNode(a1 - 8, a2);
  if ( (v4 & 0x80000000) == 0 && (*(_DWORD *)v2 & 2) == 0 )
  {
    v5 = *(_QWORD *)(v2 + 80);
    if ( (unsigned __int8)BfpPathTreeEmpty(v5) == 0 )
    {
      v6 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 != 0 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (int)BfLogRBNode(v6, a2) < 0 )
              return v4;
            v7 = *(_QWORD *)v6;
            if ( *(_QWORD *)v6 == 0 )
              break;
            if ( (*(_BYTE *)(v5 + 8) & 1) != 0 )
              v6 ^= v7;
            else
LABEL_24:
              v6 = v7;
          }
          v8 = *(_QWORD *)(v6 + 8);
          v9 = *(_BYTE *)(v5 + 8);
          if ( v8 == 0 )
            break;
          if ( (v9 & 1) != 0 )
            v6 ^= v8;
          else
            v6 = *(_QWORD *)(v6 + 8);
        }
        v10 = v6;
        v11 = v9 & 1;
        while ( 1 )
        {
          v10 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v11 != 0 )
          {
            if ( v10 == 0 )
              return v4;
            v10 ^= v6;
          }
          if ( v10 == 0 )
            return v4;
          v7 = *(_QWORD *)(v10 + 8);
          if ( v11 != 0 )
          {
            if ( v7 == 0 )
              goto LABEL_23;
            v7 ^= v10;
          }
          if ( v7 != 0 && v7 != v6 )
            goto LABEL_24;
LABEL_23:
          v6 = v10;
        }
      }
    }
  }
  return v4;
}

// ==================== 0x140011ef0: BfProcessGetMappingsRequest ====================
__int64 __fastcall BfProcessGetMappingsRequest(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v8; // eax
  BOOLEAN IsKernelHandle; // al
  NTSTATUS VolumeFromFileObject; // ebx
  int v11; // edx
  int v12; // r9d
  __int64 v13; // rdi
  void *v14; // rcx
  BOOLEAN v15; // al
  __int64 CurrentSilo; // rax
  char v18; // [rsp+38h] [rbp-19h]
  NTSTATUS v19; // [rsp+40h] [rbp-11h]
  __int128 v20; // [rsp+48h] [rbp-9h] BYREF
  __int64 v21; // [rsp+58h] [rbp+7h]
  PFLT_VOLUME RetVolume; // [rsp+60h] [rbp+Fh] BYREF
  PFLT_INSTANCE RetInstance; // [rsp+68h] [rbp+17h] BYREF
  PVOID Object; // [rsp+70h] [rbp+1Fh] BYREF
  PVOID v25; // [rsp+78h] [rbp+27h] BYREF
  PFLT_CONTEXT Context; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v27; // [rsp+88h] [rbp+37h] BYREF
  __int64 v28; // [rsp+90h] [rbp+3Fh]
  __int64 v29; // [rsp+B8h] [rbp+67h] BYREF

  Object = nullptr;
  Context = nullptr;
  v27 = 0;
  RetVolume = nullptr;
  RetInstance = nullptr;
  v25 = nullptr;
  v29 = 0;
  v28 = 0;
  LODWORD(v21) = 0;
  BYTE4(v21) = 0;
  v8 = *(_DWORD *)(a1 + 4);
  v20 = 0;
  if ( (v8 & 1) != 0 )
  {
    IsKernelHandle = ObIsKernelHandle(*(HANDLE *)(a1 + 8));
    VolumeFromFileObject = ObReferenceObjectByHandle(
                             *(HANDLE *)(a1 + 8),
                             0,
                             (POBJECT_TYPE)IoFileObjectType,
                             IsKernelHandle == 0,
                             &Object,
                             nullptr);
    if ( VolumeFromFileObject < 0 )
      goto LABEL_36;
    VolumeFromFileObject = FltGetVolumeFromFileObject(g_BindFltState, (PFILE_OBJECT)Object, &RetVolume);
    if ( VolumeFromFileObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_36;
      v19 = VolumeFromFileObject;
      v12 = 88;
      v18 = -9;
      goto LABEL_6;
    }
    VolumeFromFileObject = FltGetVolumeInstanceFromName(g_BindFltState, RetVolume, nullptr, &RetInstance);
    if ( VolumeFromFileObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = VolumeFromFileObject;
        v12 = 89;
        v18 = -2;
LABEL_6:
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          3,
          v12,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          v18,
          v19,
          v20,
          v21);
        goto LABEL_36;
      }
      goto LABEL_36;
    }
    VolumeFromFileObject = FltGetInstanceContext(RetInstance, &Context);
    if ( VolumeFromFileObject < 0 )
      goto LABEL_36;
    v13 = *((_QWORD *)Context + 6);
LABEL_29:
    if ( a2 >= 4 )
    {
      *((_QWORD *)&v20 + 1) = a2 | 0xC00000000LL;
      v21 = a3;
      LOBYTE(v20) = 1;
      FltAcquireResourceExclusive((PERESOURCE)(v13 + 16));
      BfLogMappingsCallback((_QWORD *)v13, (__int64)&v20);
      if ( HIDWORD(v20) <= DWORD2(v20) )
      {
        LOBYTE(v20) = 0;
        HIDWORD(v20) = 20 * DWORD1(v20) + 12;
        BfLogMappingsCallback((_QWORD *)v13, (__int64)&v20);
      }
      else
      {
        VolumeFromFileObject = -2147483643;
      }
      FltReleaseResource((PERESOURCE)(v13 + 16));
      *a4 = HIDWORD(v20);
    }
    else
    {
      VolumeFromFileObject = -1073741789;
    }
    goto LABEL_36;
  }
  if ( (v8 & 2) == 0 )
  {
    if ( (v8 & 4) == 0 )
    {
      VolumeFromFileObject = -1073741811;
      goto LABEL_36;
    }
    VolumeFromFileObject = BfGetOrCreateUser(*(PSID *)(a1 + 24));
    if ( VolumeFromFileObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = VolumeFromFileObject;
        v12 = 92;
        v18 = 60;
        goto LABEL_6;
      }
      goto LABEL_36;
    }
    v13 = *(_QWORD *)(v28 + 24);
    goto LABEL_29;
  }
  v14 = *(void **)(a1 + 16);
  if ( v14 == nullptr )
  {
    CurrentSilo = PsGetCurrentSilo();
    v29 = CurrentSilo;
LABEL_22:
    VolumeFromFileObject = PsGetSiloContext(CurrentSilo, (unsigned int)dword_14000D2D0, &v27);
    if ( VolumeFromFileObject < 0 )
      goto LABEL_36;
    v13 = *(_QWORD *)(v27 + 8);
    goto LABEL_29;
  }
  v15 = ObIsKernelHandle(v14);
  VolumeFromFileObject = ObReferenceObjectByHandle(
                           *(HANDLE *)(a1 + 16),
                           4u,
                           (POBJECT_TYPE)PsJobType,
                           v15 == 0,
                           &v25,
                           nullptr);
  if ( VolumeFromFileObject >= 0 )
  {
    VolumeFromFileObject = PsGetJobSilo(v25, &v29);
    if ( VolumeFromFileObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = VolumeFromFileObject;
        v12 = 91;
        v18 = 31;
        goto LABEL_6;
      }
      goto LABEL_36;
    }
    CurrentSilo = v29;
    goto LABEL_22;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = VolumeFromFileObject;
    v12 = 90;
    v18 = 23;
    goto LABEL_6;
  }
LABEL_36:
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  if ( RetInstance != nullptr )
    FltObjectDereference(RetInstance);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( v25 != nullptr )
    ObfDereferenceObject(v25);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v27 != 0 )
    PsDereferenceSiloContext();
  return (unsigned int)VolumeFromFileObject;
}

// ==================== 0x140012324: BfProcessTrackWritesRequest ====================
__int64 __fastcall BfProcessTrackWritesRequest(__int64 a1, unsigned int a2)
{
  __int64 CurrentSilo; // rax
  int v5; // edx
  int JobSilo; // ebx
  int v7; // edx
  void *v8; // rcx
  BOOLEAN IsKernelHandle; // al
  int v10; // edx
  int v11; // r9d
  int v12; // r8d
  _WORD *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rsi
  int v16; // edx
  char v18; // [rsp+30h] [rbp-50h]
  int v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  __int128 v23; // [rsp+68h] [rbp-18h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+30h] BYREF
  _WORD *v25; // [rsp+B8h] [rbp+38h] BYREF

  Object = nullptr;
  v21 = 0;
  v20 = 0;
  v22 = 0;
  v25 = nullptr;
  CurrentSilo = PsGetCurrentSilo();
  if ( (unsigned __int8)PsIsHostSilo(CurrentSilo) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        197,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        156);
    }
    JobSilo = -1073741790;
    goto LABEL_40;
  }
  if ( a2 < 0x20 )
  {
    JobSilo = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        198,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        168);
    }
    goto LABEL_40;
  }
  if ( *(_DWORD *)a1 > a2 )
  {
    JobSilo = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sDdd(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        199,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        175,
        *(_DWORD *)a1,
        a2);
    }
    goto LABEL_40;
  }
  ExAcquireFastMutex(&FastMutex);
  if ( byte_14000D2C0 != 0 )
  {
    ExReleaseFastMutex(&FastMutex);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        6,
        200,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        189);
    }
    JobSilo = -1073741637;
    goto LABEL_40;
  }
  ExReleaseFastMutex(&FastMutex);
  v8 = *(void **)(a1 + 16);
  if ( v8 != nullptr )
  {
    IsKernelHandle = ObIsKernelHandle(v8);
    JobSilo = ObReferenceObjectByHandle(
                *(HANDLE *)(a1 + 16),
                4u,
                (POBJECT_TYPE)PsJobType,
                IsKernelHandle == 0,
                &Object,
                nullptr);
    if ( JobSilo < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_40;
      v19 = JobSilo;
      v11 = 201;
      v18 = -45;
LABEL_19:
      v12 = 6;
      goto LABEL_20;
    }
    JobSilo = PsGetJobSilo(Object, &v21);
    if ( JobSilo < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_40;
      v19 = JobSilo;
      v11 = 202;
      v18 = -37;
      goto LABEL_19;
    }
  }
  v23 = 0;
  JobSilo = BfpValidateVirtualizationRoot(a1, a1 + 24, a2, &v25);
  if ( JobSilo < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_40;
    v19 = JobSilo;
    v11 = 203;
    v18 = -23;
    v12 = 3;
LABEL_20:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      v12,
      v11,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v18,
      v19);
    goto LABEL_40;
  }
  v13 = v25;
  v14 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v23 + 1) = v25 + 3;
  LOWORD(v23) = v25[1];
  WORD1(v23) = v23;
  JobSilo = BfpGetInstanceTierNode((__int64)&v23, 0, v14, 0, nullptr, &v20, &v22);
  if ( JobSilo == -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        8,
        204,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        4);
    }
    JobSilo = -1073741811;
  }
  else
  {
    if ( JobSilo < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_40;
      v19 = JobSilo;
      v11 = 205;
      v18 = 10;
      goto LABEL_19;
    }
    v15 = v20;
    FltAcquireResourceExclusive((PERESOURCE)(v20 + 16));
    if ( v13[((unsigned __int64)(unsigned __int16)v13[2] >> 1) + 2] == 92 )
    {
      v13[2] -= 2;
      *v13 -= 2;
    }
    JobSilo = BfpExecuteCallbackOnVirtualizationRootNode(v22, v13, BfpSetMappingNodeForTracking, v21);
    if ( JobSilo < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        6,
        206,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        37,
        JobSilo);
    }
    FltReleaseResource((PERESOURCE)(v15 + 16));
  }
LABEL_40:
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return (unsigned int)JobSilo;
}

// ==================== 0x140012820: BfRemoveBatchedVirtualizationMapping ====================
__int64 __fastcall BfRemoveBatchedVirtualizationMapping(__int64 a1, unsigned int a2)
{
  char v3; // r13
  _WORD *v4; // rdi
  __int64 v5; // r15
  __int64 CurrentSilo; // rax
  int v8; // edx
  int InstanceTierNode; // ebx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 i; // r12
  unsigned __int64 v16; // rdx
  __int128 v17; // xmm2
  __int64 v18; // rcx
  int v19; // edx
  int v20; // edx
  int v21; // eax
  int v22; // r9d
  char v24; // [rsp+30h] [rbp-39h]
  int v25; // [rsp+38h] [rbp-31h]
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-21h] BYREF
  __int64 v28; // [rsp+50h] [rbp-19h]
  __int64 v29; // [rsp+58h] [rbp-11h]
  __int128 v30; // [rsp+60h] [rbp-9h] BYREF
  _WORD v31[2]; // [rsp+70h] [rbp+7h] BYREF
  int v32; // [rsp+74h] [rbp+Bh]
  __int64 v33; // [rsp+78h] [rbp+Fh]
  _QWORD v34[8]; // [rsp+80h] [rbp+17h] BYREF
  PVOID P; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  P = nullptr;
  v4 = nullptr;
  v36 = 0;
  Context = nullptr;
  v5 = 0;
  v26 = 0;
  CurrentSilo = PsGetCurrentSilo();
  if ( (unsigned __int8)PsIsHostSilo(CurrentSilo) != 0 )
  {
    InstanceTierNode = BfpValidateBatchedMappingConfig(a1, a2);
    if ( InstanceTierNode >= 0 )
    {
      ExAcquireFastMutex(&FastMutex);
      if ( byte_14000D2C0 != 0 )
      {
        ExReleaseFastMutex(&FastMutex);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            v11,
            6,
            183,
            (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
            46);
        }
        return (unsigned int)-1073741637;
      }
      else
      {
        ExReleaseFastMutex(&FastMutex);
        v12 = a1 + *(unsigned int *)(a1 + 24);
        v13 = a1 + *(unsigned int *)(a1 + 28);
        v29 = v12;
        v28 = v13;
        v14 = *(unsigned int *)(v12 + 32) - 1LL;
        for ( i = 32 * v14; ; i -= 32 )
        {
          if ( v14 < 0 )
            goto LABEL_38;
          v16 = *(_QWORD *)(i + v12 + 36);
          v17 = *(_OWORD *)(i + v12 + 52);
          v32 = 0;
          v31[0] = v17;
          v31[1] = v17;
          v30 = 0;
          v34[1] = a1 + HIDWORD(v16) + 32;
          v34[0] = WORD1(v16);
          v33 = a1 + DWORD1(v17) + 32;
          v18 = *(unsigned int *)(v13 + 8LL * (unsigned __int16)v16 + 40);
          LOWORD(v30) = *(_WORD *)(v13 + 8LL * (unsigned __int16)v16 + 36);
          WORD1(v30) = v30;
          *((_QWORD *)&v30 + 1) = a1 + v18 + 32;
          InstanceTierNode = BfpInitializeContainerRootId(
                               (unsigned int)v34,
                               (unsigned int)&v30,
                               0,
                               (unsigned int)v31,
                               (__int64)&P);
          if ( InstanceTierNode < 0 )
            break;
          v4 = P;
          InstanceTierNode = BfValidateContainerRootId(P, *(unsigned __int16 *)P);
          if ( InstanceTierNode < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_38;
            v25 = InstanceTierNode;
            v22 = 185;
            v24 = 111;
            goto LABEL_34;
          }
          if ( **((_DWORD **)&v30 + 1) == 6029404 && *(_WORD *)(*((_QWORD *)&v30 + 1) + 4LL) == 63 )
            v4[1] = 96;
          if ( v5 == 0 )
          {
            InstanceTierNode = BfpGetInstanceTierNode(
                                 (__int64)&v30,
                                 *(_QWORD *)(a1 + 8),
                                 *(_QWORD *)(a1 + 16),
                                 0,
                                 &Context,
                                 &v36,
                                 &v26);
            if ( InstanceTierNode < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_38;
              v25 = InstanceTierNode;
              v22 = 186;
              v24 = -120;
LABEL_34:
              LOBYTE(v20) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v20,
                6,
                v22,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                v24,
                v25);
              goto LABEL_38;
            }
            FltAcquireResourceExclusive((PERESOURCE)(v36 + 16));
            v5 = v26;
            v3 = 1;
          }
          if ( v4[((unsigned __int64)(unsigned __int16)v4[2] >> 1) + 2] == 92 )
          {
            v4[2] -= 2;
            *v4 -= 2;
          }
          v21 = BfpExecuteCallbackOnVirtualizationRootNode(v5, v4, BfpRemoveMapping, 0);
          InstanceTierNode = 0;
          if ( v21 != -1073741275 )
            InstanceTierNode = v21;
          if ( InstanceTierNode < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_38;
            v25 = InstanceTierNode;
            v22 = 187;
            v24 = -81;
            goto LABEL_34;
          }
          ExFreePoolWithTag(v4, 0x706D4642u);
          v13 = v28;
          v4 = nullptr;
          v12 = v29;
          --v14;
          P = nullptr;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v19,
            6,
            184,
            (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
            103,
            InstanceTierNode);
        }
        v4 = P;
LABEL_38:
        if ( v3 != 0 )
          FltReleaseResource((PERESOURCE)(v36 + 16));
        if ( Context != nullptr )
          FltReleaseContext(Context);
        if ( v4 != nullptr )
          ExFreePoolWithTag(v4, 0x706D4642u);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        6,
        182,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        32);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        6,
        181,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        24);
    }
    return (unsigned int)-1073741790;
  }
  return (unsigned int)InstanceTierNode;
}

// ==================== 0x140012d00: BfRemoveVirtualizationMapping ====================
__int64 __fastcall BfRemoveVirtualizationMapping(__int64 a1, unsigned int a2)
{
  __int64 CurrentSilo; // rax
  int v5; // edx
  int InstanceTierNode; // ebx
  int v7; // edx
  int v8; // edx
  __int64 v9; // r14
  __int16 v10; // cx
  __int16 v11; // ax
  __int64 v12; // r15
  __int64 v13; // rax
  int v14; // eax
  int v15; // edx
  _WORD *v16; // rsi
  int v17; // r9d
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdi
  int v21; // edx
  char v23; // [rsp+30h] [rbp-29h]
  int v24; // [rsp+38h] [rbp-21h]
  __int64 v25; // [rsp+50h] [rbp-9h] BYREF
  __int64 v26; // [rsp+58h] [rbp-1h] BYREF
  __int128 v27; // [rsp+60h] [rbp+7h] BYREF
  __int128 v28; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v29[2]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+77h] BYREF
  PVOID P; // [rsp+D8h] [rbp+7Fh] BYREF

  v25 = 0;
  v26 = 0;
  v30 = 0;
  P = nullptr;
  CurrentSilo = PsGetCurrentSilo();
  if ( (unsigned __int8)PsIsHostSilo(CurrentSilo) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        188,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        244);
    }
    return (unsigned int)-1073741790;
  }
  if ( a2 < 0x28 )
  {
    InstanceTierNode = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        189,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        0);
    }
    return (unsigned int)InstanceTierNode;
  }
  if ( *(_DWORD *)a1 > a2 )
  {
    InstanceTierNode = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sDdd(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        190,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        7,
        *(_DWORD *)a1,
        a2);
    }
    return (unsigned int)InstanceTierNode;
  }
  ExAcquireFastMutex(&FastMutex);
  if ( byte_14000D2C0 != 0 )
  {
    ExReleaseFastMutex(&FastMutex);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        6,
        191,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        21);
    }
    return (unsigned int)-1073741637;
  }
  ExReleaseFastMutex(&FastMutex);
  InstanceTierNode = BfpValidateVirtualizationRoot(a1, a1 + 32, a2, &v30);
  if ( InstanceTierNode < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        3,
        192,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        35,
        InstanceTierNode);
    }
    return (unsigned int)InstanceTierNode;
  }
  v9 = v30;
  v10 = *(_WORD *)(a1 + 24);
  v28 = 0;
  v11 = *(_WORD *)(v30 + 4);
  v12 = v30 + 6;
  *((_QWORD *)&v28 + 1) = v30 + 6;
  LOWORD(v28) = v11;
  WORD1(v28) = v11;
  v27 = 0;
  if ( v10 != 0 )
  {
    v13 = *(unsigned int *)(a1 + 28);
    LOWORD(v27) = v10;
    *((_QWORD *)&v27 + 1) = a1 + v13;
    WORD1(v27) = v10;
  }
  v14 = BfpInitializeContainerRootId(
          (unsigned int)&v28,
          0,
          *(unsigned __int16 *)(v30 + 2),
          (unsigned int)&v27,
          (__int64)&P);
  v16 = P;
  InstanceTierNode = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_37;
    v24 = v14;
    v17 = 193;
    v23 = 55;
    goto LABEL_23;
  }
  if ( *((_WORD *)P + ((unsigned __int64)*((unsigned __int16 *)P + 2) >> 1) + 2) == 92 )
  {
    *((_WORD *)P + 2) -= 2;
    *v16 -= 2;
  }
  v18 = *(_QWORD *)(a1 + 16);
  v19 = *(_QWORD *)(a1 + 8);
  v29[0] = 0;
  v29[1] = v12;
  LOWORD(v29[0]) = *(_WORD *)(v9 + 2);
  WORD1(v29[0]) = v29[0];
  InstanceTierNode = BfpGetInstanceTierNode((__int64)v29, v19, v18, 0, nullptr, &v25, &v26);
  if ( InstanceTierNode == -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        8,
        194,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        94);
    }
    InstanceTierNode = -1073741811;
    goto LABEL_37;
  }
  if ( InstanceTierNode >= 0 )
  {
    v20 = v25;
    FltAcquireResourceExclusive((PERESOURCE)(v25 + 16));
    InstanceTierNode = BfpExecuteCallbackOnVirtualizationRootNode(v26, v16, BfpRemoveMapping, 0);
    if ( InstanceTierNode < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v21,
        6,
        196,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        115,
        InstanceTierNode);
    }
    FltReleaseResource((PERESOURCE)(v20 + 16));
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = InstanceTierNode;
    v17 = 195;
    v23 = 100;
LABEL_23:
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      6,
      v17,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v23,
      v24);
  }
LABEL_37:
  if ( v16 != nullptr )
    ExFreePoolWithTag(v16, 0x706D4642u);
  return (unsigned int)InstanceTierNode;
}

// ==================== 0x140013204: BfpCanRemoveMapping ====================
__int64 __fastcall BfpCanRemoveMapping(__int64 a1, _BYTE *a2)
{
  int v2; // eax
  __int64 v4; // rdi
  _BYTE *v5; // rdx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // dl
  unsigned __int64 v10; // rax
  char v11; // dl

  v2 = *(_DWORD *)(a1 - 8);
  if ( (v2 & 1) != 0 )
  {
    *a2 = 0;
    return 0;
  }
  if ( (v2 & 2) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( (unsigned __int8)BfpPathTreeEmpty(v4) == 0 )
    {
      v6 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 != 0 )
      {
        while ( 1 )
        {
          if ( (int)BfpCanRemoveMapping(v6, v5) < 0 )
            return 0;
          v7 = *(_QWORD *)v6;
          if ( *(_QWORD *)v6 == 0 )
            break;
          if ( (*(_BYTE *)(v4 + 8) & 1) != 0 )
            v6 ^= v7;
          else
LABEL_25:
            v6 = v7;
LABEL_26:
          v5 = a2;
        }
        v8 = *(_QWORD *)(v6 + 8);
        v9 = *(_BYTE *)(v4 + 8);
        if ( v8 != 0 )
        {
          if ( (v9 & 1) != 0 )
            v6 ^= v8;
          else
            v6 = *(_QWORD *)(v6 + 8);
          goto LABEL_26;
        }
        v10 = v6;
        v11 = v9 & 1;
        while ( 1 )
        {
          v10 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v11 != 0 )
          {
            if ( v10 == 0 )
              return 0;
            v10 ^= v6;
          }
          if ( v10 == 0 )
            return 0;
          v7 = *(_QWORD *)(v10 + 8);
          if ( v11 != 0 )
          {
            if ( v7 == 0 )
              goto LABEL_24;
            v7 ^= v10;
          }
          if ( v7 != 0 && v7 != v6 )
            goto LABEL_25;
LABEL_24:
          v6 = v10;
        }
      }
    }
  }
  return 0;
}

// ==================== 0x1400132e8: BfpExecuteCallbackOnVirtualizationRootNode ====================
__int64 __fastcall BfpExecuteCallbackOnVirtualizationRootNode(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, unsigned __int64, __int64),
        __int64 a4)
{
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // rsi
  char v11; // bp
  int v12; // r9d
  int v13; // edx
  int v14; // ebx
  bool v15; // zf
  unsigned __int64 v16; // rbx
  int v17; // edi
  int v18; // eax
  unsigned __int64 v19; // rax
  int v20; // eax
  char v21; // al
  int v22; // edx
  char v24; // [rsp+30h] [rbp-58h]
  __int128 v25; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-38h] BYREF

  v25 = 0;
  v8 = BfWalkContainerRootId(a2, &v25);
  v10 = *(_QWORD *)(a1 + 24);
  v11 = v8;
  if ( (_WORD)v25 != 0 )
  {
    while ( 1 )
    {
      v15 = (*(_BYTE *)(v10 + 8) & 1) == 0;
      v16 = *(_QWORD *)v10;
      v26[0] = &v25;
      v26[1] = 0;
      if ( !v15 )
      {
        if ( v16 != 0 )
          v16 ^= v10;
        else
          v16 = 0;
      }
      v17 = *(_BYTE *)(v10 + 8) & 1;
      while ( v16 != 0 )
      {
        v18 = BfpRBComparePathNodes(v26, v16);
        if ( v18 >= 0 )
        {
          if ( v18 <= 0 )
            break;
          v19 = *(_QWORD *)(v16 + 8);
        }
        else
        {
          v19 = *(_QWORD *)v16;
        }
        if ( v17 != 0 && v19 != 0 )
          v16 ^= v19;
        else
          v16 = v19;
      }
      if ( v16 == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (unsigned int)-1073741275;
        v12 = 73;
        v24 = 27;
        goto LABEL_40;
      }
      v20 = *(_DWORD *)(v16 - 8);
      if ( (v20 & 2) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = 2;
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            v9,
            8,
            71,
            (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
            236);
        }
        return (unsigned int)-1073741811;
      }
      if ( v11 == 0 )
        break;
      v21 = BfWalkContainerRootId(a2, &v25);
      v10 = *(_QWORD *)(v16 + 72);
      v11 = v21;
      if ( (unsigned __int8)BfpPathTreeEmpty(v10) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (unsigned int)-1073741275;
        v12 = 72;
        v24 = 18;
        goto LABEL_40;
      }
    }
    if ( (v20 & 1) != 0 )
    {
      v14 = a3(v10, v16, a4);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v22,
          8,
          75,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          46,
          v14);
      }
      return (unsigned int)v14;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)-1073741275;
    v12 = 74;
    v24 = 34;
    goto LABEL_40;
  }
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)-1073741275;
    v12 = 69;
    v24 = -66;
LABEL_40:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      8,
      v12,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v24);
    return (unsigned int)-1073741275;
  }
  v14 = a3(0, v9 + 8, a4);
  if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      8,
      70,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      199,
      v14);
  }
  *(_QWORD *)(a1 + 32) = 0;
  return (unsigned int)v14;
}

// ==================== 0x140013610: BfpRemoveMapping ====================
__int64 __fastcall BfpRemoveMapping(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // dl
  unsigned __int64 v12; // rax
  char v13; // dl
  int v14; // edx
  char v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 72);
  v15 = 1;
  v5 = 0;
  if ( (unsigned __int8)BfpPathTreeEmpty(v2) != 0 )
    goto LABEL_3;
  v6 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 == 0 )
    goto LABEL_3;
  while ( (int)BfpCanRemoveMapping(v6, &v15) >= 0 )
  {
    v9 = *(_QWORD *)v6;
    if ( *(_QWORD *)v6 != 0 )
    {
      if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
        v6 ^= v9;
      else
LABEL_29:
        v6 = v9;
    }
    else
    {
      v10 = *(_QWORD *)(v6 + 8);
      v11 = *(_BYTE *)(v2 + 8);
      if ( v10 == 0 )
      {
        v12 = v6;
        v13 = v11 & 1;
        while ( 1 )
        {
          v12 = *(_QWORD *)(v12 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v13 != 0 )
          {
            if ( v12 == 0 )
              goto LABEL_31;
            v12 ^= v6;
          }
          if ( v12 == 0 )
            goto LABEL_31;
          v9 = *(_QWORD *)(v12 + 8);
          if ( v13 != 0 )
          {
            if ( v9 == 0 )
              goto LABEL_28;
            v9 ^= v12;
          }
          if ( v9 != 0 && v9 != v6 )
            goto LABEL_29;
LABEL_28:
          v6 = v12;
        }
      }
      if ( (v11 & 1) != 0 )
        v6 ^= v10;
      else
        v6 = *(_QWORD *)(v6 + 8);
    }
  }
LABEL_31:
  if ( v15 != 0 )
  {
LABEL_3:
    v7 = *(_QWORD *)(a2 + 80);
    if ( v7 != 0 )
    {
      if ( a1 != 0 )
        RtlRbRemoveNode(a1, v7 + 8);
      BfpDeletePathTierNode(*(PVOID *)(a2 + 80));
    }
    if ( a1 != 0 )
      RtlRbRemoveNode(a1, a2);
    BfpDeletePathTierNode((PVOID)(a2 - 8));
    return v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      8,
      26,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      36);
  }
  return (unsigned int)-1073741790;
}

// ==================== 0x1400137b0: BfFltUnload ====================
__int64 BfFltUnload()
{
  __int64 v0; // rcx

  ExAcquireFastMutex(&FastMutex);
  byte_14000D2C0 = 1;
  ExReleaseFastMutex(&FastMutex);
  BfCleanupUserList(&qword_14000D2D8);
  ExDeleteResourceLite(&Resource);
  ExDeletePagedLookasideList(&Lookaside);
  ExDeleteNPagedLookasideList(&stru_14000D400);
  ExDeletePagedLookasideList(&stru_14000D480);
  ExDeletePagedLookasideList(&stru_14000D500);
  ExDeletePagedLookasideList(&stru_14000D580);
  ExDeletePagedLookasideList(&stru_14000D600);
  FltCloseCommunicationPort(ServerPort);
  FltUnregisterFilter(g_BindFltState);
  PsFreeSiloContextSlot((unsigned int)dword_14000D2D0);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0_EtwWriteTransfer(v0, (__int64)&BindFltUnloadSuccessful);
  McGenEventUnregister_EtwUnregister();
  BfTelemetryAndTracingCleanup();
  wil_UninitializeFeatureStaging();
  return 0;
}

// ==================== 0x1400138e0: BfPreQuerySetQuota ====================
__int64 __fastcall BfPreQuerySetQuota(struct _FLT_CALLBACK_DATA *a1, __int64 a2)
{
  int v3; // eax
  int v4; // edx
  int v6; // [rsp+38h] [rbp-10h]
  char v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  v3 = BfCheckAndSwitchTarget(a1, a2, nullptr, &v7);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = v3;
      LOBYTE(v4) = 3;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        4,
        15,
        (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
        133,
        v6);
    }
  }
  else if ( v7 != 0 )
  {
    a1->IoStatus.Information = 0;
    a1->IoStatus.Status = -1073741790;
    return 4;
  }
  return 1;
}

// ==================== 0x14001397c: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.SecurityDescriptor != nullptr )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.SecurityDescriptor = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}

// ==================== 0x1400139d4: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}

// ==================== 0x140013a3c: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  int **i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v7 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}

// ==================== 0x140013af4: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x140013b2c: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}

// ==================== 0x140013c40: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  int **i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v3 + 7) )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}

// ==================== 0x140013ca0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x140013cbc: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}

// ==================== 0x140013d70: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v4 + 7) )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             v1,
             1,
             &v6,
             &v7,
             v5);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}

// ==================== 0x140013e24: BfTelemetryAndTracingCleanup ====================
__int64 BfTelemetryAndTracingCleanup()
{
  REGHANDLE v0; // rcx

  v0 = RegHandle;
  RegHandle = 0;
  dword_14000D058 = 0;
  EtwUnregister(v0);
  imp_WppRecorderLogDelete(WPP_GLOBAL_Control, BfTraceRecorder);
  return WppCleanupKm();
}

// ==================== 0x140013f24: WppCleanupKm ====================
void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 != nullptr )
      {
        if ( v0->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v0->Vpb = nullptr;
        }
        v0 = v0->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WppAutoLogStop(WPP_GLOBAL_Control, 0);
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    WPP_RECORDER_INITIALIZED = &WPP_RECORDER_INITIALIZED;
  }
}

// ==================== 0x140013fc8: WppInitKm ====================
void __fastcall WppInitKm(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v4; // rbx
  void (__fastcall *v5)(struct _DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      v4 = &WPP_MAIN_CB;
      do
      {
        v5 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v4->Vpb = nullptr;
        v5(v4->DriverObject, 0, WppClassicProviderCallback, v4, &v4->Vpb);
        v4 = v4->NextDevice;
      }
      while ( v4 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
    WppAutoLogStart(WPP_GLOBAL_Control, a1, a2);
    WPP_RECORDER_INITIALIZED = &WPP_MAIN_CB;
  }
}

// ==================== 0x1400140a4: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  pfnWppGetVersion = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  pfnWppTraceMessage = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  pfnWppQueryTraceInformation = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  result = pfnWppGetVersion;
  WPPTraceSuite = 2;
  if ( pfnWppGetVersion != nullptr )
    result = (PVOID)pfnWppGetVersion(&v2, 0, 0, 0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    pfnEtwRegisterClassicProvider = (__int64)result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      pfnEtwUnregister = (__int64)result;
      WPPTraceSuite = 4;
    }
  }
  return result;
}

// ==================== 0x1400141f0: WppTraceCallback ====================
__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // rax
  const void **v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _WORD *v19; // rcx
  __m128i *v20; // rsi
  __int64 i; // rcx
  __m128i v22; // xmm0
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v13 = a5;
      v14 = 0;
      v15 = a5;
      v16 = *(const void ***)(a5 + 32);
      do
      {
        v15 = *(_QWORD *)(v15 + 16);
        ++v14;
      }
      while ( v15 != 0 );
      if ( v14 <= 0x3F )
      {
        v17 = 32 * v14 + 24;
        if ( v16 != nullptr )
        {
          v18 = 32 * v14 + 24;
          v17 += *(unsigned __int16 *)v16 + 2;
        }
        else
        {
          v18 = 0;
        }
        if ( v17 > a3 )
        {
          v7 = 0xC0000023;
          if ( a3 >= 4 )
          {
            *a4 = v17;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v17;
          a4[2] = v18;
          a4[4] = v14;
          if ( v16 != nullptr )
          {
            v19 = (_WORD *)((char *)a4 + v18);
            *v19 = *(_WORD *)v16;
            memmove(v19 + 1, v16[1], *(unsigned __int16 *)v16);
          }
          if ( v14 != 0 )
          {
            v20 = (__m128i *)(a4 + 10);
            for ( i = v14; i != 0; --i )
            {
              v22 = *(__m128i *)*(_QWORD *)(v13 + 8);
              v20->m128i_i32[0] = 528384;
              v20 += 2;
              v20[-3] = v22;
              *(_BYTE *)(v13 + 41) = 0;
              *(_DWORD *)(v13 + 44) = 0;
              v13 = *(_QWORD *)(v13 + 16);
            }
          }
          *v6 = v17;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (a1 == 0 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v25 = 0;
  LODWORD(a6) = 0;
  if ( a5 == 0 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 != 0 );
  if ( v10 == 0 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0;
    *(_BYTE *)(v10 + 41) = 0;
  }
  else
  {
    v12 = WPPTraceSuite == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                           3,
                           &v25,
                           4,
                           &a6,
                           a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                             2,
                             v10 + 44,
                             4,
                             &a6,
                             a4);
    }
    else
    {
      *(_DWORD *)(v10 + 44) = HIDWORD(v24);
      *(_BYTE *)(v10 + 41) = BYTE2(v24);
    }
  }
  return v7;
}

// ==================== 0x140014478: BfFillOutEcpFields ====================
char __fastcall BfFillOutEcpFields(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v7; // rax
  char result; // al

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess();
  *(_DWORD *)(a1 + 24) = (unsigned int)PsGetProcessId(CurrentProcess);
  v7 = PsGetCurrentProcess();
  *(_DWORD *)(a1 + 28) = PsGetProcessSessionId(v7);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 712);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 1960);
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a2 + 1964);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 296);
  *(_BYTE *)(a1 + 52) = *(_BYTE *)(a2 + 1968);
  *(_BYTE *)(a1 + 56) = *(_BYTE *)(a3 + 640);
  result = *(_BYTE *)(a3 + 641);
  *(_BYTE *)(a1 + 57) = result;
  return result;
}

// ==================== 0x140014524: BfGetProcessParameters ====================
__int64 __fastcall BfGetProcessParameters(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  *a2 = v2;
  if ( (v2 & 3) != 0 )
    ExRaiseDatatypeMisalignment();
  return 0;
}

// ==================== 0x140014570: BfAddCloudFileECPs ====================
__int64 __fastcall BfAddCloudFileECPs(PFLT_CALLBACK_DATA CallbackData, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  _QWORD *v5; // rdi
  NTSTATUS ParameterList; // ebx
  int v10; // edx
  int v11; // r9d
  char v13; // [rsp+30h] [rbp-18h]
  NTSTATUS v14; // [rsp+38h] [rbp-10h]

  v5 = (_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(a3 + 8) == 0 )
  {
    ParameterList = FltAllocateExtraCreateParameterList(*(PFLT_FILTER *)(a2 + 8), 0, (PECP_LIST *)(a3 + 8));
    if ( ParameterList < 0 )
      return (unsigned int)ParameterList;
    *a4 = 1;
  }
  ParameterList = BfAttachRedirHandleCollapseEcp(a2, *v5, a5);
  if ( ParameterList >= 0 )
  {
    ParameterList = BfAttachAttributionInformationEcp(CallbackData);
    if ( ParameterList < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = ParameterList;
      v11 = 11;
      v13 = -78;
      goto LABEL_10;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = ParameterList;
    v11 = 10;
    v13 = -89;
LABEL_10:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      5,
      v11,
      (__int64)&WPP_2318b515b29439809cd7e2b17779319a_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\sfo.c",
      v13,
      v14);
  }
  return (unsigned int)ParameterList;
}

// ==================== 0x140014688: BfAttachAttributionInformationEcp ====================
__int64 __fastcall BfAttachAttributionInformationEcp(
        PFLT_CALLBACK_DATA CallbackData,
        __int64 a2,
        struct _ECP_LIST *a3,
        _BYTE *a4)
{
  __int64 ProcessPeb; // rsi
  __int64 ThreadTeb; // r15
  int ExtraCreateParameter; // ebx
  PEPROCESS RequestorProcess; // rax
  struct _KPROCESS *v11; // rbx
  PETHREAD Thread; // r14
  PACCESS_TOKEN v13; // rbx
  int v14; // r14d
  SIZE_T v15; // rax
  unsigned __int16 v16; // dx
  volatile void *v17; // r12
  volatile void *v18; // r14
  SIZE_T v19; // rbx
  SIZE_T v20; // rcx
  SIZE_T v21; // rsi
  SIZE_T v22; // rdx
  size_t v23; // rdx
  PVOID EcpContext; // [rsp+40h] [rbp-218h] BYREF
  ULONG EcpContextSize; // [rsp+48h] [rbp-210h] BYREF
  int v27; // [rsp+4Ch] [rbp-20Ch]
  size_t v28; // [rsp+50h] [rbp-208h] BYREF
  size_t v29; // [rsp+58h] [rbp-200h] BYREF
  SIZE_T Length; // [rsp+60h] [rbp-1F8h] BYREF
  SIZE_T Size; // [rsp+68h] [rbp-1F0h]
  PECP_LIST EcpList; // [rsp+70h] [rbp-1E8h]
  __int64 v33; // [rsp+78h] [rbp-1E0h]
  _BYTE v34[144]; // [rsp+80h] [rbp-1D8h] BYREF
  _BYTE Src[256]; // [rsp+110h] [rbp-148h] BYREF

  EcpList = a3;
  v33 = a2;
  EcpContext = nullptr;
  EcpContextSize = 0;
  ProcessPeb = 0;
  ThreadTeb = 0;
  Length = 0;
  v28 = 256;
  v29 = 132;
  *a4 = 0;
  ExtraCreateParameter = FltFindExtraCreateParameter(
                           *(PFLT_FILTER *)(a2 + 8),
                           a3,
                           &GUID_ECP_CLOUDFILES_ATTRIBUTION,
                           &EcpContext,
                           &EcpContextSize);
  if ( ExtraCreateParameter == -1073741275 )
  {
    RequestorProcess = FltGetRequestorProcess(CallbackData);
    v11 = RequestorProcess;
    Thread = CallbackData->Thread;
    if ( RequestorProcess != nullptr && Thread != nullptr )
    {
      ProcessPeb = PsGetProcessPeb(RequestorProcess);
      ThreadTeb = PsGetThreadTeb(Thread);
    }
    if ( ProcessPeb == 0 || ThreadTeb == 0 )
      return 0;
    v13 = PsReferencePrimaryToken(v11);
    if ( v13 != nullptr )
      v14 = RtlQueryPackageIdentity(v13, Src, &v28, v34, &v29, 0);
    else
      v14 = -1073741823;
    if ( v13 != nullptr )
      PsDereferencePrimaryToken(v13);
    if ( v14 < 0 )
    {
      v28 = 0;
      v29 = 0;
    }
    EcpContextSize = 80;
    if ( (unsigned int)Feature_ProbeForReadProcessParameters__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      ExtraCreateParameter = BfGetProcessParameters(ProcessPeb, &Length);
      v27 = ExtraCreateParameter;
      if ( ExtraCreateParameter < 0 )
        return (unsigned int)ExtraCreateParameter;
      v15 = Length;
    }
    else
    {
      v15 = *(_QWORD *)(ProcessPeb + 32);
    }
    v16 = *(_WORD *)(v15 + 96);
    v17 = *(volatile void **)(v15 + 104);
    v18 = *(volatile void **)(v15 + 120);
    Length = *(unsigned __int16 *)(v15 + 112);
    Size = v16;
    EcpContextSize += v29 + 2 + v16 + 2 + 2 + Length + v28 + 2;
    ExtraCreateParameter = FltAllocateExtraCreateParameter(
                             *(PFLT_FILTER *)(a2 + 8),
                             &GUID_ECP_CLOUDFILES_ATTRIBUTION,
                             EcpContextSize,
                             0,
                             nullptr,
                             0x69614642u,
                             &EcpContext);
    v27 = ExtraCreateParameter;
    if ( ExtraCreateParameter >= 0 )
    {
      memset(EcpContext, 0, EcpContextSize);
      *(_DWORD *)EcpContext = EcpContextSize;
      BfFillOutEcpFields((__int64)EcpContext, ProcessPeb, ThreadTeb);
      *((_WORD *)EcpContext + 29) = 0;
      v19 = Length;
      v20 = Length >> 1;
      *((_WORD *)EcpContext + 30) = Length >> 1;
      *((_WORD *)EcpContext + 31) = v20 + 1;
      v21 = Size;
      v22 = Size >> 1;
      *((_WORD *)EcpContext + 32) = Size >> 1;
      *((_WORD *)EcpContext + 33) = *((_WORD *)EcpContext + 31) + 1 + v22;
      v23 = v28 >> 1;
      *((_WORD *)EcpContext + 34) = v28 >> 1;
      *((_WORD *)EcpContext + 35) = *((_WORD *)EcpContext + 33) + 1 + v23;
      *((_WORD *)EcpContext + 36) = v29 >> 1;
      ProbeForRead(v18, v19, 2u);
      ProbeForRead(v17, v21, 2u);
      memmove((char *)EcpContext + 2 * *((unsigned __int16 *)EcpContext + 29) + 74, (const void *)v18, v19);
      memmove((char *)EcpContext + 2 * *((unsigned __int16 *)EcpContext + 31) + 74, (const void *)v17, v21);
      memmove((char *)EcpContext + 2 * *((unsigned __int16 *)EcpContext + 33) + 74, Src, v28);
      memmove((char *)EcpContext + 2 * *((unsigned __int16 *)EcpContext + 35) + 74, v34, v29);
      ExtraCreateParameter = FltInsertExtraCreateParameter(*(PFLT_FILTER *)(a2 + 8), EcpList, EcpContext);
      if ( ExtraCreateParameter >= 0 )
        *a4 = 1;
      else
        FltFreeExtraCreateParameter(*(PFLT_FILTER *)(a2 + 8), EcpContext);
    }
  }
  return (unsigned int)ExtraCreateParameter;
}

// ==================== 0x140014ab8: BfAttachRedirHandleCollapseEcp ====================
__int64 __fastcall BfAttachRedirHandleCollapseEcp(__int64 a1, struct _ECP_LIST *a2, _BYTE *a3)
{
  NTSTATUS ExtraCreateParameter; // eax
  NTSTATUS Parameter; // ebx
  _QWORD *v8; // rax
  ULONG v10; // [rsp+70h] [rbp+8h] BYREF
  PVOID EcpContext; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0;
  EcpContext = nullptr;
  v10 = 0;
  ExtraCreateParameter = FltFindExtraCreateParameter(
                           *(PFLT_FILTER *)(a1 + 8),
                           a2,
                           &GUID_ECP_NETWORK_OPEN_CONTEXT,
                           &EcpContext,
                           &v10);
  Parameter = ExtraCreateParameter;
  if ( ExtraCreateParameter != -1073741275 )
  {
    if ( ExtraCreateParameter < 0 )
      return (unsigned int)Parameter;
    goto LABEL_7;
  }
  Parameter = FltAllocateExtraCreateParameter(
                *(PFLT_FILTER *)(a1 + 8),
                &GUID_ECP_NETWORK_OPEN_CONTEXT,
                0x1Cu,
                0,
                nullptr,
                0x68634642u,
                &EcpContext);
  if ( Parameter >= 0 )
  {
    v8 = EcpContext;
    *(_OWORD *)EcpContext = 0;
    v8[2] = 0;
    *((_DWORD *)v8 + 6) = 0;
    *(_WORD *)EcpContext = 28;
    *((_WORD *)EcpContext + 1) = 0;
    Parameter = FltInsertExtraCreateParameter(*(PFLT_FILTER *)(a1 + 8), a2, EcpContext);
    if ( Parameter < 0 )
    {
      FltFreeExtraCreateParameter(*(PFLT_FILTER *)(a1 + 8), EcpContext);
      return (unsigned int)Parameter;
    }
    *a3 = 1;
LABEL_7:
    *((_DWORD *)EcpContext + 3) |= 1u;
  }
  return (unsigned int)Parameter;
}

// ==================== 0x140014bf0: BfRemoveEcp ====================
__int64 __fastcall BfRemoveEcp(__int64 a1, struct _ECP_LIST *a2, const GUID *a3)
{
  NTSTATUS v4; // ebx
  ULONG v6; // [rsp+40h] [rbp+8h] BYREF
  PVOID EcpContext; // [rsp+58h] [rbp+20h] BYREF

  EcpContext = nullptr;
  v6 = 0;
  v4 = FltRemoveExtraCreateParameter(*(PFLT_FILTER *)(a1 + 8), a2, a3, &EcpContext, &v6);
  if ( v4 >= 0 )
    FltFreeExtraCreateParameter(*(PFLT_FILTER *)(a1 + 8), EcpContext);
  return (unsigned int)v4;
}

// ==================== 0x140014c54: BfCleanupUserList ====================
void __fastcall BfCleanupUserList(_QWORD *a1)
{
  void *v2; // rdi
  _QWORD *v3; // rax

  FltAcquireResourceExclusive(&Resource);
  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (void *)a1[1];
    if ( *(_QWORD **)v2 != a1 || (void *)*(v3 = *((_QWORD **)v2 + 1)) != v2 )
      __fastfail(3u);
    a1[1] = v3;
    *v3 = a1;
    BfCleanupMappingContext(*((_QWORD *)v2 + 3));
    ExFreePoolWithTag(*((PVOID *)v2 + 3), 0x636D4642u);
    ExFreePoolWithTag(*((PVOID *)v2 + 2), 0x73754642u);
    ExFreePoolWithTag(v2, 0x73754642u);
  }
  FltReleaseResource(&Resource);
}

// ==================== 0x140014d08: BfGetOrCreateUser ====================
__int64 __fastcall BfGetOrCreateUser(PSID SourceSid, __int64 *a2)
{
  _QWORD *v4; // rdi
  char v5; // r12
  ULONG v6; // r14d
  void *Pool2; // rax
  void *v8; // rsi
  int v9; // ebx
  __int64 i; // r14
  __int64 v11; // rax
  __int64 v12; // rax

  v4 = nullptr;
  v5 = 0;
  if ( ExGetPreviousMode() == 1 )
    ProbeForRead(SourceSid, 0xCu, 1u);
  v6 = RtlLengthSid(SourceSid);
  Pool2 = (void *)ExAllocatePool2(256, v6, 1937065538);
  v8 = Pool2;
  if ( Pool2 != nullptr )
  {
    v9 = RtlCopySid(v6, Pool2, SourceSid);
    if ( RtlLengthSid(v8) == v6 )
    {
      if ( v9 >= 0 )
      {
        if ( RtlValidSid(v8) != 0 )
        {
          FltAcquireResourceExclusive(&Resource);
          v5 = 1;
          for ( i = qword_14000D2D8; (__int64 *)i != &qword_14000D2D8; i = *(_QWORD *)i )
          {
            if ( RtlEqualSid(*(PSID *)(i + 16), v8) != 0 )
            {
              *a2 = i;
              goto LABEL_21;
            }
          }
          v11 = ExAllocatePool2(256, 32, 1937065538);
          v4 = (_QWORD *)v11;
          if ( v11 != 0 )
          {
            *(_QWORD *)(v11 + 16) = v8;
            v8 = nullptr;
            v9 = BfInitializeMappingContext((__int64 *)(v11 + 24));
            if ( v9 >= 0 )
            {
              v12 = qword_14000D2D8;
              if ( *(__int64 **)(qword_14000D2D8 + 8) != &qword_14000D2D8 )
                __fastfail(3u);
              *v4 = qword_14000D2D8;
              v4[1] = &qword_14000D2D8;
              *(_QWORD *)(v12 + 8) = v4;
              qword_14000D2D8 = (__int64)v4;
              *a2 = (__int64)v4;
              v4 = nullptr;
            }
          }
          else
          {
            v9 = -1073741670;
          }
        }
        else
        {
          v9 = -1073741811;
        }
      }
    }
    else
    {
      v9 = -1073741811;
    }
  }
  else
  {
    v9 = -1073741670;
  }
LABEL_21:
  if ( v5 != 0 )
    FltReleaseResource(&Resource);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x73754642u);
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0x73754642u);
  return (unsigned int)v9;
}

// ==================== 0x140014f40: BfGenerateDirectoryEntry ====================
__int64 __fastcall BfGenerateDirectoryEntry(__int64 a1, char a2, int a3, unsigned int a4, char *a5, unsigned int *a6)
{
  NTSTATUS v9; // r15d
  __int64 Pool2; // rbx
  unsigned int v11; // edi
  struct _FILE_OBJECT *v12; // rdx
  NTSTATUS InformationFile; // eax
  int v14; // edx
  int v15; // ecx
  _QWORD *v16; // rdx
  unsigned int v17; // r14d
  __int128 v19; // xmm0
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  char *v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  __int128 v28; // xmm0
  _DWORD v30[4]; // [rsp+60h] [rbp-89h] BYREF
  _QWORD Src[16]; // [rsp+70h] [rbp-79h] BYREF

  v9 = 0;
  Pool2 = ExAllocatePool2(256, 112, 1701070402);
  if ( Pool2 == 0 )
    return (unsigned int)-1073741670;
  v11 = 0;
  if ( a3 <= 60 )
  {
    switch ( a3 )
    {
      case 1:
        v11 = 64;
        goto LABEL_8;
      case 2:
        v11 = 68;
        goto LABEL_8;
      case 3:
        v11 = 94;
        goto LABEL_8;
      case 12:
        v11 = 12;
        goto LABEL_8;
      case 37:
        v11 = 104;
        goto LABEL_8;
      case 38:
LABEL_77:
        v11 = 80;
        goto LABEL_8;
      case 60:
        v11 = 88;
        goto LABEL_8;
      default:
        goto LABEL_8;
    }
  }
  switch ( a3 )
  {
    case '?':
      v11 = 114;
      break;
    case 'N':
      goto LABEL_77;
    case 'O':
      v11 = 106;
      break;
    case 'P':
      v11 = 96;
      break;
    case 'Q':
      v11 = 122;
      break;
    default:
      break;
  }
LABEL_8:
  if ( a4 >= v11 + *(unsigned __int16 *)(a1 + 80) || a2 != 0 )
  {
    if ( a4 < v11 )
    {
      v9 = -1073741820;
      goto LABEL_43;
    }
    v12 = *(struct _FILE_OBJECT **)(a1 + 104);
    if ( v12 != nullptr )
    {
      if ( a3 != 12 )
      {
        InformationFile = FltQueryInformationFile(
                            *(PFLT_INSTANCE *)(a1 + 72),
                            v12,
                            (PVOID)Pool2,
                            0x28u,
                            FileBasicInformation,
                            nullptr);
        if ( InformationFile < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 3;
          WPP_RECORDER_SF_sDdd(
            WPP_GLOBAL_Control->DeviceExtension,
            v14,
            12,
            19,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            188,
            InformationFile,
            4);
        }
        *(_DWORD *)(Pool2 + 32) &= 0xFFFFFFF9;
        v9 = FltQueryInformationFile(
               *(PFLT_INSTANCE *)(a1 + 72),
               *(PFILE_OBJECT *)(a1 + 104),
               (PVOID)(Pool2 + 40),
               0x18u,
               FileStandardInformation,
               nullptr);
        if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 3;
          WPP_RECORDER_SF_sDdd(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)v12,
            12,
            20,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            206,
            v9,
            5);
        }
        if ( (unsigned int)(a3 - 2) <= 1 || a3 == 38 )
          goto LABEL_20;
      }
      if ( (unsigned int)(a3 - 37) <= 0x2C )
      {
        v21 = 0x1E0004800001LL;
        if ( _bittest64(&v21, (unsigned __int8)(a3 - 37)) )
        {
LABEL_20:
          v9 = FltQueryInformationFile(
                 *(PFLT_INSTANCE *)(a1 + 72),
                 *(PFILE_OBJECT *)(a1 + 104),
                 (PVOID)(Pool2 + 64),
                 4u,
                 FileEaInformation,
                 nullptr);
          if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v12) = 3;
            WPP_RECORDER_SF_sDdd(
              WPP_GLOBAL_Control->DeviceExtension,
              (_DWORD)v12,
              12,
              21,
              (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
              229,
              v9,
              7);
          }
          if ( a3 == 38 || a3 == 37 || a3 == 78 || a3 == 79 || a3 == 80 )
            goto LABEL_55;
        }
      }
      if ( a3 == 81 )
      {
LABEL_55:
        v9 = FltQueryInformationFile(
               *(PFLT_INSTANCE *)(a1 + 72),
               *(PFILE_OBJECT *)(a1 + 104),
               (PVOID)(Pool2 + 72),
               8u,
               FileInternalInformation,
               nullptr);
        if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 3;
          WPP_RECORDER_SF_sDdd(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)v12,
            12,
            22,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            249,
            v9,
            6);
        }
      }
      if ( (unsigned int)(a3 - 60) <= 0x15 )
      {
        v15 = 3145737;
        if ( _bittest(&v15, (unsigned __int8)(a3 - 60)) )
        {
          v9 = FltQueryInformationFile(
                 *(PFLT_INSTANCE *)(a1 + 72),
                 *(PFILE_OBJECT *)(a1 + 104),
                 (PVOID)(Pool2 + 88),
                 0x18u,
                 FileMaximumInformation|FileBothDirectoryInformation,
                 nullptr);
          if ( v9 == -1073741637 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v12) = 4;
              WPP_RECORDER_SF_sDdd(
                WPP_GLOBAL_Control->DeviceExtension,
                (_DWORD)v12,
                12,
                23,
                (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
                11,
                187,
                59);
            }
            *(_QWORD *)(Pool2 + 96) = -1;
            *(_QWORD *)(Pool2 + 104) = -1;
          }
          else if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v12) = 3;
            WPP_RECORDER_SF_sDdd(
              WPP_GLOBAL_Control->DeviceExtension,
              (_DWORD)v12,
              12,
              24,
              (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
              15,
              v9,
              59);
          }
          if ( a3 == 60 || a3 == 63 )
            goto LABEL_58;
        }
      }
      if ( (unsigned int)(a3 - 78) <= 3 )
      {
LABEL_58:
        v20 = FltQueryInformationFile(
                *(PFLT_INSTANCE *)(a1 + 72),
                *(PFILE_OBJECT *)(a1 + 104),
                (PVOID)(Pool2 + 80),
                8u,
                FileAttributeTagInformation,
                nullptr);
        v9 = v20;
        if ( v20 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 3;
          WPP_RECORDER_SF_sDdd(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)v12,
            12,
            25,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            34,
            v20,
            35);
        }
      }
    }
    else
    {
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(a1 + 184);
      *(_QWORD *)Pool2 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(a1 + 168);
      *(_QWORD *)(Pool2 + 16) = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(Pool2 + 32) = *(_DWORD *)(a1 + 208);
      *(_QWORD *)(Pool2 + 40) = *(_QWORD *)(a1 + 200);
      *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a1 + 192);
      *(_DWORD *)(Pool2 + 64) = *(_DWORD *)(a1 + 216);
      *(_QWORD *)(Pool2 + 72) = *(_QWORD *)(a1 + 224);
      *(__m128i *)(Pool2 + 96) = *(__m128i *)(a1 + 232);
      *(_DWORD *)(Pool2 + 84) = *(_DWORD *)(a1 + 220);
    }
    if ( a3 <= 60 )
    {
      switch ( a3 )
      {
        case 1:
          v25 = *(unsigned __int16 *)(a1 + 80);
          Src[8] = 0;
          HIDWORD(Src[7]) = v25;
          Src[0] = v11 + v25;
          Src[6] = *(_QWORD *)(Pool2 + 40);
          Src[4] = *(_QWORD *)(Pool2 + 24);
          Src[1] = *(_QWORD *)Pool2;
          break;
        case 2:
          v24 = *(unsigned __int16 *)(a1 + 80);
          HIDWORD(Src[8]) = 0;
          HIDWORD(Src[7]) = v24;
          Src[0] = v11 + v24;
          Src[6] = *(_QWORD *)(Pool2 + 40);
          Src[4] = *(_QWORD *)(Pool2 + 24);
          Src[1] = *(_QWORD *)Pool2;
          LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
          break;
        case 3:
          memset(Src, 0, 0x60u);
          HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
          LODWORD(Src[0]) = v11 + HIDWORD(Src[7]);
          Src[6] = *(_QWORD *)(Pool2 + 40);
          Src[4] = *(_QWORD *)(Pool2 + 24);
          Src[1] = *(_QWORD *)Pool2;
          LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
          Src[5] = *(_QWORD *)(Pool2 + 48);
          LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
          *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
          BYTE4(Src[8]) = *(_BYTE *)(a1 + 120);
          if ( SBYTE4(Src[8]) > 0 )
            memmove((char *)&Src[8] + 6, (const void *)(a1 + 124), *(unsigned int *)(a1 + 120));
          goto LABEL_38;
        case 12:
          v23 = *(unsigned __int16 *)(a1 + 80);
          v16 = v30;
          v30[3] = 0;
          v30[1] = 0;
          v30[2] = v23;
          v30[0] = v11 + v23;
          goto LABEL_39;
        case 37:
          memset(Src, 0, 0x70u);
          HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
          LODWORD(Src[0]) = v11 + HIDWORD(Src[7]);
          Src[6] = *(_QWORD *)(Pool2 + 40);
          Src[4] = *(_QWORD *)(Pool2 + 24);
          Src[1] = *(_QWORD *)Pool2;
          LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
          Src[5] = *(_QWORD *)(Pool2 + 48);
          LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
          *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
          Src[12] = *(_QWORD *)(Pool2 + 72);
          BYTE4(Src[8]) = *(_BYTE *)(a1 + 120);
          if ( SBYTE4(Src[8]) <= 0 )
          {
LABEL_75:
            v16 = Src;
            goto LABEL_39;
          }
          v22 = (char *)&Src[8] + 6;
LABEL_104:
          memmove(v22, (const void *)(a1 + 124), *(unsigned int *)(a1 + 120));
          goto LABEL_75;
        case 38:
          HIDWORD(Src[8]) = 0;
          Src[10] = 0;
          HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
          Src[0] = v11 + HIDWORD(Src[7]);
          Src[6] = *(_QWORD *)(Pool2 + 40);
          Src[4] = *(_QWORD *)(Pool2 + 24);
          Src[1] = *(_QWORD *)Pool2;
          LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
          Src[5] = *(_QWORD *)(Pool2 + 48);
          LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
          *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
          Src[9] = *(_QWORD *)(Pool2 + 72);
LABEL_102:
          v16 = Src;
          goto LABEL_39;
        case 60:
          v26 = *(_OWORD *)(Pool2 + 96);
          Src[11] = 0;
          HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
          Src[0] = v11 + HIDWORD(Src[7]);
          Src[6] = *(_QWORD *)(Pool2 + 40);
          Src[4] = *(_QWORD *)(Pool2 + 24);
          Src[1] = *(_QWORD *)Pool2;
          LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
          Src[5] = *(_QWORD *)(Pool2 + 48);
          LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
          *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
          HIDWORD(Src[8]) = *(_DWORD *)(Pool2 + 84);
          *(__int128 *)&Src[9] = v26;
LABEL_38:
          v16 = Src;
LABEL_39:
          memmove(a5, v16, v11);
LABEL_40:
          *a6 = v11;
          v17 = *(unsigned __int16 *)(a1 + 80);
          if ( a4 < v11 + v17 )
          {
            v9 = -2147483643;
            v17 = a4 - v11;
          }
          memmove(&a5[v11], *(const void **)(a1 + 88), v17);
          *a6 += v17;
          goto LABEL_43;
        default:
          goto LABEL_110;
      }
      v16 = Src;
      Src[5] = *(_QWORD *)(Pool2 + 48);
      LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
      *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
      goto LABEL_39;
    }
    switch ( a3 )
    {
      case '?':
        memset(Src, 0, 0x78u);
        v28 = *(_OWORD *)(Pool2 + 96);
        HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
        LODWORD(Src[0]) = v11 + HIDWORD(Src[7]);
        Src[6] = *(_QWORD *)(Pool2 + 40);
        Src[4] = *(_QWORD *)(Pool2 + 24);
        Src[1] = *(_QWORD *)Pool2;
        LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
        Src[5] = *(_QWORD *)(Pool2 + 48);
        LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
        *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
        HIDWORD(Src[8]) = *(_DWORD *)(Pool2 + 84);
        LOBYTE(Src[11]) = *(_BYTE *)(a1 + 120);
        *(__int128 *)&Src[9] = v28;
        if ( SLOBYTE(Src[11]) > 0 )
          memmove((char *)&Src[11] + 2, (const void *)(a1 + 124), *(unsigned int *)(a1 + 120));
        v16 = Src;
        goto LABEL_39;
      case 'N':
        Src[10] = 0;
        HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
        Src[0] = v11 + HIDWORD(Src[7]);
        Src[6] = *(_QWORD *)(Pool2 + 40);
        Src[4] = *(_QWORD *)(Pool2 + 24);
        Src[1] = *(_QWORD *)Pool2;
        LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
        Src[5] = *(_QWORD *)(Pool2 + 48);
        LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
        *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
        Src[9] = *(_QWORD *)(Pool2 + 72);
        HIDWORD(Src[8]) = *(_DWORD *)(Pool2 + 84);
        goto LABEL_102;
      case 'O':
        memset(Src, 0, 0x70u);
        HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
        LODWORD(Src[0]) = v11 + HIDWORD(Src[7]);
        Src[6] = *(_QWORD *)(Pool2 + 40);
        Src[4] = *(_QWORD *)(Pool2 + 24);
        Src[1] = *(_QWORD *)Pool2;
        LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
        Src[5] = *(_QWORD *)(Pool2 + 48);
        LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
        *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
        Src[9] = *(_QWORD *)(Pool2 + 72);
        HIDWORD(Src[8]) = *(_DWORD *)(Pool2 + 84);
        LOBYTE(Src[10]) = *(_BYTE *)(a1 + 120);
        if ( SLOBYTE(Src[10]) <= 0 )
          goto LABEL_75;
        v22 = (char *)&Src[10] + 2;
        goto LABEL_104;
      case 'P':
        v27 = *(_OWORD *)(Pool2 + 96);
        v16 = Src;
        Src[12] = 0;
        HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
        Src[0] = v11 + HIDWORD(Src[7]);
        Src[6] = *(_QWORD *)(Pool2 + 40);
        Src[4] = *(_QWORD *)(Pool2 + 24);
        Src[1] = *(_QWORD *)Pool2;
        LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
        Src[5] = *(_QWORD *)(Pool2 + 48);
        LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
        *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
        Src[9] = *(_QWORD *)(Pool2 + 72);
        HIDWORD(Src[8]) = *(_DWORD *)(Pool2 + 84);
        *(__int128 *)&Src[10] = v27;
        goto LABEL_39;
      case 'Q':
        memset(Src, 0, sizeof(Src));
        v19 = *(_OWORD *)(Pool2 + 96);
        HIDWORD(Src[7]) = *(unsigned __int16 *)(a1 + 80);
        LODWORD(Src[0]) = v11 + HIDWORD(Src[7]);
        Src[6] = *(_QWORD *)(Pool2 + 40);
        Src[4] = *(_QWORD *)(Pool2 + 24);
        Src[1] = *(_QWORD *)Pool2;
        LODWORD(Src[8]) = *(_DWORD *)(Pool2 + 64);
        Src[5] = *(_QWORD *)(Pool2 + 48);
        LODWORD(Src[7]) = *(_DWORD *)(Pool2 + 32);
        *(_OWORD *)&Src[2] = *(_OWORD *)(Pool2 + 8);
        Src[9] = *(_QWORD *)(Pool2 + 72);
        HIDWORD(Src[8]) = *(_DWORD *)(Pool2 + 84);
        LOBYTE(Src[12]) = *(_BYTE *)(a1 + 120);
        *(__int128 *)&Src[10] = v19;
        if ( SLOBYTE(Src[12]) > 0 )
          memmove((char *)&Src[12] + 2, (const void *)(a1 + 124), *(unsigned int *)(a1 + 120));
        v16 = Src;
        goto LABEL_39;
      default:
LABEL_110:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_sDD(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)v12,
            12,
            26,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            100,
            a3);
        }
        goto LABEL_40;
    }
  }
  v9 = -2147483643;
LABEL_43:
  ExFreePoolWithTag((PVOID)Pool2, 0x65644642u);
  return (unsigned int)v9;
}

// ==================== 0x140015c78: BfConvertWalkContextToDirectoryEnumeration ====================
__int64 __fastcall BfConvertWalkContextToDirectoryEnumeration(
        struct _UNICODE_STRING **a1,
        int a2,
        UNICODE_STRING *a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned int v6; // ebp
  _DWORD *v7; // r15
  __int64 v8; // r14
  UNICODE_STRING *v9; // rbx
  char v11; // r12
  struct _UNICODE_STRING *v12; // rdi
  struct _UNICODE_STRING *v13; // rax
  __int64 v14; // r8
  struct _UNICODE_STRING *v15; // rbp
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  unsigned int v18; // r9d
  int DirectoryEntry; // eax
  int v20; // edx
  __int64 v21; // r8
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  __int64 v24; // r15
  __int64 result; // rax
  struct _UNICODE_STRING *v26; // rax
  BOOLEAN IsNameInExpression; // bl
  _QWORD *v28; // rbx
  _QWORD *v29; // rax
  NTSTATUS v30; // ebx
  int v31; // edx
  struct _UNICODE_STRING *v32; // rax
  _QWORD *v33; // rbx
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // [rsp+38h] [rbp-70h]
  __int64 v37; // [rsp+40h] [rbp-68h] BYREF
  struct _UNICODE_STRING Expression; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v39; // [rsp+B0h] [rbp+8h]
  const UNICODE_STRING *String1; // [rsp+C0h] [rbp+18h]

  String1 = a3;
  v6 = 0;
  v7 = nullptr;
  LODWORD(v37) = 0;
  v8 = a4;
  v9 = a3;
  v39 = 0;
  *a6 = 0;
  v11 = 1;
  while ( 1 )
  {
    v12 = *a1;
    if ( *a1 == (struct _UNICODE_STRING *)a1 )
      goto LABEL_31;
    if ( (struct _UNICODE_STRING **)v12->Buffer != a1 )
      goto LABEL_77;
    v13 = *(struct _UNICODE_STRING **)&v12->Length;
    if ( *(struct _UNICODE_STRING **)(*(_QWORD *)&v12->Length + 8LL) != v12 )
      goto LABEL_77;
    *a1 = v13;
    v13->Buffer = (PWSTR)a1;
    if ( LOBYTE(v12[6].Length) == 0 )
    {
      v28 = *(_QWORD **)(v8 + 96);
      LOBYTE(a3) = 0;
      if ( v28 == nullptr )
        goto LABEL_49;
      while ( 1 )
      {
        if ( (int)BfReturnedWalkContextAvlCompareRoutine(&v12[5], v28, a3) < 0 )
        {
          v29 = (_QWORD *)*v28;
          if ( *v28 == 0 )
          {
            LOBYTE(a3) = 0;
LABEL_48:
            v6 = v39;
LABEL_49:
            RtlAvlInsertNodeEx(v8 + 96, v28, a3, &v12[1]);
            goto LABEL_16;
          }
        }
        else
        {
          v29 = (_QWORD *)v28[1];
          if ( v29 == nullptr )
          {
            LOBYTE(a3) = 1;
            goto LABEL_48;
          }
        }
        v28 = v29;
      }
    }
    if ( v9 == nullptr )
      goto LABEL_18;
    if ( FsRtlDoesNameContainWildCards(v9) == 0 )
    {
      if ( RtlCompareUnicodeString(String1, v12 + 5, 1u) == 0 )
        goto LABEL_18;
      v15 = v12 + 5;
      goto LABEL_10;
    }
    Expression = 0;
    v30 = RtlUpcaseUnicodeString(&Expression, v9, 1u);
    if ( v30 < 0 )
    {
      BfDereferenceMappingListEntry(v12);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v36) = v30;
        LOBYTE(v31) = 3;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v31,
          12,
          27,
          (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
          230,
          v36);
      }
      goto LABEL_17;
    }
    v15 = v12 + 5;
    IsNameInExpression = FsRtlIsNameInExpression(&Expression, v12 + 5, 1u, nullptr);
    RtlFreeUnicodeString(&Expression);
    if ( IsNameInExpression != 0 )
      break;
LABEL_10:
    v16 = *(_QWORD **)(v8 + 96);
    LOBYTE(v14) = 0;
    if ( v16 != nullptr )
    {
      while ( (int)BfReturnedWalkContextAvlCompareRoutine(v15, v16, v14) >= 0 )
      {
        v17 = (_QWORD *)v16[1];
        if ( v17 == nullptr )
        {
          LOBYTE(v14) = 1;
          goto LABEL_15;
        }
LABEL_13:
        v16 = v17;
      }
      v17 = (_QWORD *)*v16;
      if ( *v16 != 0 )
        goto LABEL_13;
      LOBYTE(v14) = 0;
    }
LABEL_15:
    RtlAvlInsertNodeEx(v8 + 96, v16, v14, &v12[1]);
    v6 = v39;
LABEL_16:
    v8 = a4;
LABEL_17:
    v9 = (UNICODE_STRING *)String1;
  }
  v6 = v39;
LABEL_18:
  v18 = *(_DWORD *)(a5 + 56) - v6;
  LODWORD(v37) = 0;
  DirectoryEntry = BfGenerateDirectoryEntry(
                     (__int64)v12,
                     v11,
                     a2,
                     v18,
                     (char *)(*(_QWORD *)(a5 + 64) + v6),
                     (unsigned int *)&v37);
  if ( v11 != 0 && DirectoryEntry == -2147483643 )
  {
    if ( (unsigned int)Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v33 = *(_QWORD **)(v8 + 96);
      LOBYTE(a3) = 0;
      if ( v33 == nullptr )
        goto LABEL_64;
      while ( 1 )
      {
        if ( (int)BfReturnedWalkContextAvlCompareRoutine(&v12[5], v33, a3) < 0 )
        {
          v34 = (_QWORD *)*v33;
          if ( *v33 == 0 )
          {
            LOBYTE(a3) = 0;
LABEL_63:
            v6 = v39;
LABEL_64:
            RtlAvlInsertNodeEx(v8 + 96, v33, a3, &v12[1]);
LABEL_65:
            *a6 = 1;
            goto LABEL_30;
          }
        }
        else
        {
          v34 = (_QWORD *)v33[1];
          if ( v34 == nullptr )
          {
            LOBYTE(a3) = 1;
            goto LABEL_63;
          }
        }
        v33 = v34;
      }
    }
    v32 = *a1;
    if ( (struct _UNICODE_STRING **)(*a1)->Buffer == a1 )
    {
      *(_QWORD *)&v12->Length = v32;
      v12->Buffer = (PWSTR)a1;
      v32->Buffer = &v12->Length;
      *a1 = v12;
      goto LABEL_65;
    }
LABEL_77:
    __fastfail(3u);
  }
  if ( DirectoryEntry == -1073741820 || DirectoryEntry == -2147483643 )
  {
    v26 = *a1;
    if ( (struct _UNICODE_STRING **)(*a1)->Buffer == a1 )
    {
      *(_QWORD *)&v12->Length = v26;
      v12->Buffer = (PWSTR)a1;
      v26->Buffer = &v12->Length;
      *a1 = v12;
      goto LABEL_31;
    }
    goto LABEL_77;
  }
  if ( DirectoryEntry >= 0 )
  {
    v22 = *(_QWORD **)(v8 + 96);
    LOBYTE(v21) = 0;
    if ( v22 != nullptr )
    {
      while ( 1 )
      {
        if ( (int)BfReturnedWalkContextAvlCompareRoutine(&v12[5], v22, v21) < 0 )
        {
          v23 = (_QWORD *)*v22;
          if ( *v22 == 0 )
            goto LABEL_41;
        }
        else
        {
          v23 = (_QWORD *)v22[1];
          if ( v23 == nullptr )
            goto LABEL_27;
        }
        v22 = v23;
      }
    }
    goto LABEL_29;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v36) = DirectoryEntry;
    LOBYTE(v20) = 3;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      12,
      28,
      (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
      70,
      v36);
  }
  LODWORD(v37) = 0;
  LOBYTE(v21) = 0;
  v22 = *(_QWORD **)(v8 + 96);
  if ( v22 != nullptr )
  {
    while ( 2 )
    {
      if ( (int)BfReturnedWalkContextAvlCompareRoutine(&v12[5], v22, v21) >= 0 )
      {
        v35 = (_QWORD *)v22[1];
        if ( v35 == nullptr )
        {
LABEL_27:
          LOBYTE(v21) = 1;
          goto LABEL_28;
        }
        goto LABEL_76;
      }
      v35 = (_QWORD *)*v22;
      if ( *v22 != 0 )
      {
LABEL_76:
        v22 = v35;
        continue;
      }
      break;
    }
LABEL_41:
    LOBYTE(v21) = 0;
LABEL_28:
    v6 = v39;
  }
LABEL_29:
  RtlAvlInsertNodeEx(v8 + 96, v22, v21, &v12[1]);
LABEL_30:
  v11 = 0;
  v24 = v6;
  v6 += v37;
  v7 = (_DWORD *)(*(_QWORD *)(a5 + 64) + v24);
  v39 = v6;
  if ( *a6 == 0 )
    goto LABEL_16;
LABEL_31:
  if ( v7 != nullptr )
    *v7 = 0;
  result = Feature_BindFltWalkCtxCurrentLocationReset__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result != 0 )
    *(_DWORD *)(a5 + 52) = 0;
  *(_DWORD *)(a5 + 48) = v6;
  return result;
}

// ==================== 0x140016144: BfCreateEnumerationContext ====================
__int64 __fastcall BfCreateEnumerationContext(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, __int64 a6)
{
  unsigned int v10; // edi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  PVOID v13; // rax
  _QWORD *v14; // rcx

  v10 = 0;
  v11 = ExAllocateFromPagedLookasideList(&stru_14000D500);
  v12 = v11;
  if ( v11 == nullptr )
    return (unsigned int)-1073741670;
  memset(v11, 0, 0x48u);
  v13 = ExAllocateFromPagedLookasideList(&stru_14000D580);
  v12[8] = v13;
  if ( v13 == nullptr )
  {
    BfDeleteEnumerationContext(v12);
    return (unsigned int)-1073741670;
  }
  *((_DWORD *)v12 + 14) = a5;
  v12[3] = a3;
  v12[4] = a2;
  v12[5] = a1;
  *((_BYTE *)v12 + 16) = a4;
  v12[6] = 0;
  v14 = *(_QWORD **)(a6 + 112);
  if ( *v14 != a6 + 104 )
    __fastfail(3u);
  *v12 = a6 + 104;
  v12[1] = v14;
  *v14 = v12;
  *(_QWORD *)(a6 + 112) = v12;
  return v10;
}

// ==================== 0x140016228: BfCachedWalkContextAvlDeleteFunction ====================
__int64 __fastcall BfCachedWalkContextAvlDeleteFunction(__int64 a1)
{
  return BfDereferenceMappingListEntry((PVOID)(a1 - 40));
}

// ==================== 0x140016244: BfMergeEnumerationContexts ====================
__int64 __fastcall BfMergeEnumerationContexts(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int **a7)
{
  unsigned int v7; // ebx
  char v8; // si
  unsigned int v9; // r15d
  unsigned int *v10; // r12
  unsigned int v11; // edi
  unsigned int v12; // r14d
  __int64 v13; // r13
  __int64 *v14; // rsi
  _QWORD *v15; // rdi
  unsigned int v16; // edx
  _DWORD *v17; // r14
  unsigned int v18; // r15d
  void *v19; // rcx
  _QWORD *v20; // rax
  LONG v21; // eax
  __int64 v22; // rsi
  unsigned int v23; // r15d
  unsigned int v24; // eax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  unsigned int v28; // edi
  bool v29; // cc
  int IsEnabledDeviceUsageNoInline; // eax
  _DWORD *v31; // rdi
  PVOID *v32; // rax
  int v33; // eax
  unsigned int v34; // edx
  __int64 v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // rax
  int v38; // r8d
  __int64 v39; // rax
  char v40; // [rsp+30h] [rbp-50h]
  unsigned int v41; // [rsp+34h] [rbp-4Ch] BYREF
  _QWORD *v42; // [rsp+38h] [rbp-48h] BYREF
  PVOID Entry; // [rsp+40h] [rbp-40h]
  unsigned int v44; // [rsp+48h] [rbp-38h]
  unsigned int v45; // [rsp+4Ch] [rbp-34h]
  void *Src; // [rsp+50h] [rbp-30h]
  unsigned int v47; // [rsp+58h] [rbp-28h] BYREF
  unsigned int *v48; // [rsp+60h] [rbp-20h]
  PCWCH String2; // [rsp+68h] [rbp-18h]
  SIZE_T String1Length; // [rsp+70h] [rbp-10h]

  v7 = 0;
  v44 = a4;
  v8 = a3;
  v41 = 0;
  v47 = 0;
  v45 = 0;
  v9 = 0;
  v48 = nullptr;
  v10 = nullptr;
  v11 = a4;
  v12 = a4;
  BfGetFileInformationClassOffsets(a1, &v41, &v47);
  v13 = v41;
  Entry = &v42;
  v42 = &v42;
  while ( 2 )
  {
    if ( (unsigned int)Feature_104223034__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( (unsigned int)v13 >= v12 )
        break;
    }
    else if ( v9 + (unsigned int)v13 >= v11 )
    {
      break;
    }
    v40 = v8;
    Src = nullptr;
    String2 = nullptr;
    v41 = 0;
    v14 = *(__int64 **)(a2 + 104);
    if ( v14 == (__int64 *)(a2 + 104) )
      break;
    do
    {
      v15 = ExAllocateFromPagedLookasideList(&stru_14000D600);
      if ( v15 == nullptr )
      {
        v7 = 0xC000009A;
        goto LABEL_27;
      }
      v16 = *((_DWORD *)v14 + 12);
      if ( v16 == 0 )
        goto LABEL_18;
      v17 = (_DWORD *)(v14[8] + *((unsigned int *)v14 + 13));
      v18 = *(_DWORD *)((char *)v17 + v47);
      if ( v18 + (unsigned int)v13 > v16 )
        v18 = v16 - v13;
      if ( v17 == nullptr )
      {
LABEL_18:
        ExFreeToPagedLookasideList(&stru_14000D600, v15);
LABEL_19:
        v18 = v41;
        v19 = Src;
        goto LABEL_20;
      }
      if ( Src != nullptr )
      {
        String1Length = (unsigned __int64)v18 >> 1;
        v21 = RtlCompareUnicodeStrings(
                (PCWCH)((char *)v17 + v13),
                String1Length,
                String2,
                (unsigned __int64)v41 >> 1,
                1u);
        if ( v21 <= 0 )
        {
          if ( v21 >= 0 )
          {
            v15[2] = v14;
            *((_DWORD *)v15 + 6) = *v17;
            v27 = Entry;
            if ( *(_QWORD ***)Entry != &v42 )
LABEL_66:
              __fastfail(3u);
            v15[1] = Entry;
            *v15 = &v42;
            *v27 = v15;
            Entry = v15;
            goto LABEL_19;
          }
        }
        else if ( RtlCompareUnicodeStrings((PCWCH)((char *)v17 + v13), String1Length, L".", 1u, 1u) != 0
               && RtlCompareUnicodeStrings((PCWCH)((char *)v17 + v13), String1Length, L"..", 2u, 1u) != 0 )
        {
          goto LABEL_18;
        }
        Src = v17;
        String2 = (PCWCH)((char *)v17 + v13);
        v41 = v18;
        BfFreeEnumerationConflictList(&v42);
        v15[2] = v14;
        *((_DWORD *)v15 + 6) = *v17;
        v26 = Entry;
        if ( *(_QWORD ***)Entry != &v42 )
          goto LABEL_66;
        v15[1] = Entry;
        *v15 = &v42;
        v19 = v17;
        *v26 = v15;
        Entry = v15;
      }
      else
      {
        v15[2] = v14;
        v19 = v17;
        *((_DWORD *)v15 + 6) = *v17;
        v20 = Entry;
        Src = v17;
        String2 = (PCWCH)((char *)v17 + v13);
        v41 = v18;
        if ( *(_QWORD ***)Entry != &v42 )
          goto LABEL_66;
        v15[1] = Entry;
        *v15 = &v42;
        *v20 = v15;
        Entry = v15;
      }
LABEL_20:
      v14 = (__int64 *)*v14;
    }
    while ( v14 != (__int64 *)(a2 + 104) );
    if ( v19 == nullptr )
    {
LABEL_24:
      v10 = v48;
      break;
    }
    v22 = v18 + (unsigned int)v13;
    if ( (unsigned int)Feature_104223034__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( (unsigned int)v22 < (unsigned int)v13 || (unsigned int)v22 > v44 )
        goto LABEL_24;
      v23 = v45;
    }
    else
    {
      v23 = v45;
      if ( (unsigned int)v22 + v45 > a4 )
        goto LABEL_24;
    }
    v10 = (unsigned int *)(a5 + v23);
    v48 = v10;
    memmove(v10, Src, (unsigned int)v22);
    v28 = (v22 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)Feature_104223034__private_IsEnabledDeviceUsageNoInline() == 0 )
    {
      v29 = v28 <= a4;
      goto LABEL_40;
    }
    if ( v28 < (unsigned int)v22 )
      goto LABEL_41;
    v29 = v28 <= v44;
LABEL_40:
    if ( !v29 )
LABEL_41:
      v28 = v22;
    memset((char *)v10 + v22, 0, v28 - (unsigned int)v22);
    v9 = v28 + v23;
    *v10 = v28;
    v45 = v9;
    IsEnabledDeviceUsageNoInline = Feature_104223034__private_IsEnabledDeviceUsageNoInline();
    v12 = v44 - v28;
    if ( IsEnabledDeviceUsageNoInline == 0 )
      v12 = v44;
    v44 = v12;
    while ( 2 )
    {
      if ( v42 != &v42 )
      {
        v31 = Entry;
        if ( *(_QWORD ***)Entry != &v42 )
          goto LABEL_66;
        v32 = *((PVOID **)Entry + 1);
        if ( *v32 != Entry )
          goto LABEL_66;
        Entry = *((PVOID *)Entry + 1);
        *v32 = &v42;
        v33 = Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledDeviceUsageNoInline();
        v34 = v31[6];
        if ( v33 != 0 )
        {
          v35 = *((_QWORD *)v31 + 2);
          v36 = *(_DWORD *)(v35 + 48);
          if ( v34 == 0 )
          {
            *(_DWORD *)(v35 + 52) += v36;
LABEL_51:
            *(_DWORD *)(*((_QWORD *)v31 + 2) + 48LL) = 0;
            v37 = *((_QWORD *)v31 + 2);
            if ( *(_QWORD *)(v37 + 32) != 0 && *(_BYTE *)(v37 + 17) == 0 )
LABEL_62:
              v40 = 1;
            goto LABEL_63;
          }
          v38 = *(_DWORD *)(v35 + 52);
          if ( v34 > v36 )
          {
            *(_DWORD *)(v35 + 52) = v38 + v36;
            goto LABEL_51;
          }
          *(_DWORD *)(v35 + 52) = v38 + v34;
        }
        else
        {
          if ( v34 == 0 )
          {
            v31[6] = v22;
            v34 = v22;
          }
          *(_DWORD *)(*((_QWORD *)v31 + 2) + 52LL) += v34;
        }
        *(_DWORD *)(*((_QWORD *)v31 + 2) + 48LL) -= v31[6];
        v39 = *((_QWORD *)v31 + 2);
        if ( *(_DWORD *)(v39 + 48) < (unsigned int)v13 )
        {
          *(_DWORD *)(v39 + 48) = 0;
          *(_DWORD *)(*((_QWORD *)v31 + 2) + 52LL) = 0;
          goto LABEL_62;
        }
LABEL_63:
        ExFreeToPagedLookasideList(&stru_14000D600, v31);
        continue;
      }
      break;
    }
    if ( v40 == 0 )
    {
      v11 = a4;
      v8 = a3;
      continue;
    }
    break;
  }
  v24 = v45;
  *a6 = v45;
  if ( v24 != 0 )
    *a7 = v10;
LABEL_27:
  BfFreeEnumerationConflictList(&v42);
  return v7;
}

// ==================== 0x1400166b8: BfExecuteEnumerationContexts ====================
__int64 __fastcall BfExecuteEnumerationContexts(int a1, int a2, int a3, char a4, __int64 a5)
{
  unsigned int v5; // edi
  __int64 *i; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // edx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // r9d
  char v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]

  v5 = 0;
  for ( i = *(__int64 **)(a5 + 104); i != (__int64 *)(a5 + 104); i = (__int64 *)*i )
  {
    IsEnabledDeviceUsageNoInline = Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledDeviceUsageNoInline();
    v12 = *((_DWORD *)i + 12);
    if ( IsEnabledDeviceUsageNoInline != 0 )
    {
      if ( v12 == 0 )
      {
        v13 = i[4];
        if ( v13 != 0 && *((_BYTE *)i + 17) == 0 )
        {
          v5 = BfEnumerateDirectory(i[5], v13, a1, a2, a3, a4, *((_DWORD *)i + 14), i[8], (__int64)(i + 6));
          if ( (v5 & 0x80000000) != 0 && v5 != -2147483642 && v5 != -1073741809 )
          {
            if ( v5 != -2147483643 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return v5;
              LODWORD(v20) = v5;
              v17 = 39;
              v19 = -63;
              goto LABEL_23;
            }
            *((_BYTE *)i + 17) = 1;
          }
LABEL_8:
          *((_DWORD *)i + 13) = 0;
          continue;
        }
      }
    }
    else if ( v12 == 0 )
    {
      v15 = i[4];
      if ( v15 != 0 )
      {
        v16 = BfEnumerateDirectory(i[5], v15, a1, a2, a3, a4, *((_DWORD *)i + 14), i[8], (__int64)(i + 6));
        v5 = v16;
        if ( v16 != -1073741809 && (unsigned int)(v16 + 2147483643) > 1 && v16 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v5;
          LODWORD(v20) = v16;
          v17 = 40;
          v19 = -20;
LABEL_23:
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v14,
            12,
            v17,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            v19,
            v20);
          return v5;
        }
        goto LABEL_8;
      }
    }
  }
  return v5;
}

// ==================== 0x14001687c: BfEnumerateDirectory ====================
__int64 __fastcall BfEnumerateDirectory(
        struct _FLT_INSTANCE *a1,
        struct _FILE_OBJECT *a2,
        DWORD a3,
        void *a4,
        ULONG a5,
        UCHAR a6,
        ULONG a7,
        void *a8,
        _DWORD *a9)
{
  NTSTATUS Status; // ebx
  struct _FLT_CALLBACK_DATA *v12; // rdx
  PFLT_CALLBACK_DATA RetNewCallbackData; // [rsp+20h] [rbp-10h] BYREF

  RetNewCallbackData = nullptr;
  Status = FltAllocateCallbackData(a1, a2, &RetNewCallbackData);
  if ( Status < 0 )
  {
    v12 = RetNewCallbackData;
  }
  else
  {
    RetNewCallbackData->Iopb->MajorFunction = 12;
    RetNewCallbackData->Iopb->MinorFunction = 1;
    RetNewCallbackData->Iopb->Parameters.Read.Length = a7;
    RetNewCallbackData->Iopb->Parameters.Read.ByteOffset.LowPart = a3;
    RetNewCallbackData->Iopb->Parameters.QueryEa.EaList = a4;
    RetNewCallbackData->Iopb->Parameters.Create.EaLength = a5;
    RetNewCallbackData->Iopb->Parameters.Create.EaBuffer = a8;
    RetNewCallbackData->Iopb->Parameters.Create.AllocationSize.QuadPart = 0;
    RetNewCallbackData->Iopb->OperationFlags = a6;
    FltPerformSynchronousIo(RetNewCallbackData);
    v12 = RetNewCallbackData;
    Status = RetNewCallbackData->IoStatus.Status;
    *a9 = RetNewCallbackData->IoStatus.Information;
  }
  FltFreeCallbackData(v12);
  return (unsigned int)Status;
}

// ==================== 0x140016984: BfSetupEnumerationContexts ====================
__int64 __fastcall BfSetupEnumerationContexts(
        __int64 a1,
        struct _FLT_INSTANCE *a2,
        struct _FILE_OBJECT *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  int EnumerationContext; // ebx
  char v12; // r12
  int v13; // edx
  NTSTATUS FileNameInformationUnsafe; // ecx
  int v15; // eax
  _QWORD *v16; // r14
  unsigned int v17; // ecx
  __int64 *v18; // r13
  __int64 *j; // rdi
  int v21; // edx
  __int64 v22; // rax
  __int64 Silo; // rax
  PFLT_INSTANCE *v24; // rdx
  NTSTATUS v25; // eax
  int v26; // edx
  __int64 *i; // rdi
  int v28; // r9d
  int v29; // r8d
  int ObjectAttributes; // [rsp+30h] [rbp-D8h]
  char IoStatusBlock; // [rsp+38h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+40h] [rbp-C8h]
  unsigned int v33; // [rsp+88h] [rbp-80h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-78h] BYREF
  void *FileHandle; // [rsp+A0h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-60h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+B0h] [rbp-58h] BYREF
  PFLT_CONTEXT Context; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v39[2]; // [rsp+C0h] [rbp-48h] BYREF
  struct _IO_STATUS_BLOCK v40; // [rsp+D0h] [rbp-38h] BYREF
  struct _OBJECT_ATTRIBUTES v41; // [rsp+E0h] [rbp-28h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+110h] [rbp+8h] BYREF
  __int64 v43; // [rsp+130h] [rbp+28h]
  unsigned int v44; // [rsp+198h] [rbp+90h]

  FileNameInformation = nullptr;
  Context = nullptr;
  v39[1] = v39;
  v39[0] = v39;
  EnumerationContext = 0;
  v12 = 1;
  v40.Pointer = nullptr;
  *(_OWORD *)P = 0;
  FileHandle = nullptr;
  FileObject = nullptr;
  v33 = 0;
  if ( *(_BYTE *)(a7 + 120) != 0 )
  {
    for ( i = *(__int64 **)(a7 + 104); i != (__int64 *)(a7 + 104); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 12) == 0 && *((_DWORD *)i + 14) < a6 )
      {
        *((_DWORD *)i + 14) = a6;
        if ( (unsigned int)Feature_BindFltDirEnumSmallBufferFix__private_IsEnabledDeviceUsageNoInline() != 0 )
          *((_BYTE *)i + 17) = 0;
      }
    }
    goto LABEL_47;
  }
  EnumerationContext = BfCreateEnumerationContext(a4, a5, 0, 0, a6, a7);
  if ( EnumerationContext < 0 )
    goto LABEL_47;
  if ( (*(_DWORD *)(a7 + 88) & 1) == 0 )
  {
LABEL_19:
    *(_BYTE *)(a7 + 120) = 1;
    goto LABEL_20;
  }
  if ( a3 == nullptr
    || (FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(a3, a2, 0x1000102u, &FileNameInformation)) >= 0
    && (v13 = (int)FileNameInformation, FileNameInformation->Name.Length == 0)
    && FileNameInformation->Volume.Length != 0 )
  {
    EnumerationContext = -1073741811;
    FileNameInformationUnsafe = -1073741811;
LABEL_55:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(AllocationSize) = FileNameInformationUnsafe;
      v28 = 32;
      IoStatusBlock = -92;
LABEL_57:
      v29 = 12;
LABEL_58:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        v29,
        v28,
        (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
        IoStatusBlock,
        AllocationSize);
    }
LABEL_47:
    if ( P[1] != nullptr )
    {
      ExFreePoolWithTag(P[1], 0x74734642u);
      P[1] = nullptr;
    }
    LODWORD(P[0]) = 0;
    goto LABEL_21;
  }
  EnumerationContext = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe < 0 )
    goto LABEL_55;
  EnumerationContext = FltGetInstanceContext(a2, &Context);
  if ( EnumerationContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_47;
    LODWORD(AllocationSize) = EnumerationContext;
    v28 = 33;
    IoStatusBlock = -84;
    goto LABEL_63;
  }
  EnumerationContext = BfGetMappingContexts((__int64)a3, (__int64)Context, a1, &FileObject, &FileHandle, &v40);
  if ( EnumerationContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_47;
    LODWORD(AllocationSize) = EnumerationContext;
    v28 = 34;
    IoStatusBlock = -76;
LABEL_63:
    v29 = 5;
    goto LABEL_58;
  }
  v15 = BfCombinedMappingLookup(
          v40.Status,
          (_DWORD)FileHandle,
          (_DWORD)FileObject,
          (_DWORD)a2,
          (__int64)FileNameInformation,
          ObjectAttributes,
          (a3->Flags & 0x20000) == 0,
          (__int64)v39,
          (__int64)&v33);
  EnumerationContext = v15;
  if ( v15 == -1073741766 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        12,
        35,
        (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
        202);
    }
    goto LABEL_47;
  }
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_47;
    LODWORD(AllocationSize) = v15;
    v28 = 36;
    IoStatusBlock = -49;
    goto LABEL_57;
  }
  v16 = (_QWORD *)v39[0];
  v17 = 0;
LABEL_13:
  if ( v16 == v39 )
    goto LABEL_19;
  ++v17;
  v18 = (__int64 *)(v16[4] + 64LL);
  v44 = v17;
  for ( j = (__int64 *)*v18; ; j = (__int64 *)*j )
  {
    if ( j == v18 || v33 > 1 && v17 < v33 && (__int64 *)*j == v18 )
    {
      v16 = (_QWORD *)*v16;
      goto LABEL_13;
    }
    if ( j == *(__int64 **)(a7 + 56) )
      continue;
    EnumerationContext = BfRemapPath(
                           (_DWORD)FileNameInformation,
                           (int)v16 + 16,
                           *(_QWORD *)j[2],
                           (int)j + 40,
                           (__int64)P);
    if ( EnumerationContext < 0 )
      break;
    v12 = 0;
    memset(&DriverContext, 0, sizeof(DriverContext));
    FileHandle = nullptr;
    FileObject = nullptr;
    DriverContext.Size = 40;
    v22 = *(_QWORD *)(a7 + 48);
    memset(&v41, 0, 44);
    v43 = 1;
    v40 = 0;
    if ( (*(_DWORD *)(v22 + 8) & 4) != 0 )
      Silo = IoGetSilo(a3);
    else
      Silo = PsGetHostSilo();
    v24 = (PFLT_INSTANCE *)j[2];
    v43 = Silo;
    v41.Length = 48;
    v41.ObjectName = (PUNICODE_STRING)P;
    v41.RootDirectory = nullptr;
    v41.Attributes = 512;
    *(__m128i *)&v41.SecurityDescriptor = 0;
    v25 = FltCreateFileEx2(
            g_BindFltState,
            *v24,
            &FileHandle,
            &FileObject,
            1u,
            &v41,
            &v40,
            nullptr,
            0,
            1u,
            1u,
            1u,
            nullptr,
            0,
            0,
            &DriverContext);
    EnumerationContext = v25;
    if ( v25 == -1073741766 || v25 == -1073741772 || v25 == -1073741565 )
    {
      if ( P[1] != nullptr )
      {
        ExFreePoolWithTag(P[1], 0x74734642u);
        P[1] = nullptr;
      }
      EnumerationContext = 0;
    }
    else
    {
      if ( v25 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(AllocationSize) = v25;
          LOBYTE(v26) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v26,
            12,
            38,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            54,
            AllocationSize);
        }
        goto LABEL_47;
      }
      EnumerationContext = BfCreateEnumerationContext(
                             *(_QWORD *)j[2],
                             (__int64)FileObject,
                             (__int64)FileHandle,
                             1,
                             a6,
                             a7);
      if ( EnumerationContext < 0 )
      {
        FltClose(FileHandle);
        ObfDereferenceObject(FileObject);
        goto LABEL_47;
      }
      if ( P[1] != nullptr )
      {
        ExFreePoolWithTag(P[1], 0x74734642u);
        P[1] = nullptr;
      }
    }
    v17 = v44;
    LODWORD(P[0]) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(AllocationSize) = EnumerationContext;
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v21,
      12,
      37,
      (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
      1,
      AllocationSize);
  }
LABEL_20:
  if ( v12 != 0 )
    goto LABEL_47;
LABEL_21:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  BfFreeMappingLookupList(v39);
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( *(_BYTE *)(a7 + 120) == 0 )
    BfFreeEnumerationContextList(a7 + 104);
  return (unsigned int)EnumerationContext;
}

// ==================== 0x140017044: BfCleanupStreamContext ====================
NTSTATUS __fastcall BfCleanupStreamContext(__int64 a1)
{
  PVOID *v1; // rdi
  _QWORD *v3; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // rdi

  v1 = *(PVOID **)(a1 + 112);
  if ( v1 != nullptr )
  {
    FsRtlTeardownPerStreamContexts(*(PFSRTL_ADVANCED_FCB_HEADER *)(a1 + 112));
    ExFreeToNPagedLookasideList(&stru_14000D400, v1[15]);
    ExFreeToPagedLookasideList(&Lookaside, v1);
  }
  FltAcquireResourceExclusive((PERESOURCE)(a1 + 8));
  v3 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 != 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = (_QWORD *)*v3;
        if ( *v3 == 0 )
          break;
        v6 = v3;
LABEL_10:
        *v6 = 0;
        v3 = v5;
      }
      v6 = v3 + 1;
      v5 = (_QWORD *)v3[1];
      if ( v5 != nullptr )
        goto LABEL_10;
      v7 = v3[2];
      BfCachedWalkContextAvlDeleteFunction((__int64)v3);
      v8 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v8 == 0 )
        break;
      v3 = (_QWORD *)v8;
    }
  }
  *(_QWORD *)a1 = 0;
  FltReleaseResource((PERESOURCE)(a1 + 8));
  return ExDeleteResourceLite((PERESOURCE)(a1 + 8));
}

// ==================== 0x140017130: BfPreDirectoryControl ====================
__int64 __fastcall BfPreDirectoryControl(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  NTSTATUS EnumerationContext; // esi
  unsigned int v5; // r15d
  char *v6; // rdi
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  unsigned int v8; // edx
  DWORD LowPart; // ecx
  int SetDirectoryEnumerationHandleContext; // eax
  int MappingList; // eax
  char v12; // dl
  char *i; // rcx
  int v14; // edx
  PVOID v16; // rcx
  PVOID *v17; // rax
  struct _FILE_OBJECT *v18; // rsi
  struct _FLT_INSTANCE *v19; // r9
  _BYTE *v20; // rcx
  _WORD *FsContext; // rax
  __int64 v22; // rax
  __int64 v23; // r12
  char v24; // r12
  _QWORD *FsContext2; // rax
  PMDL v26; // r13
  unsigned int v27; // r12d
  unsigned int v28; // r13d
  unsigned int v29; // edx
  __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // ecx
  _QWORD *v33; // rcx
  int v34; // r9d
  _QWORD *v35; // rax
  __int64 v36; // rsi
  unsigned __int64 v37; // rsi
  _QWORD *v38; // rax
  unsigned __int64 v39; // rdx
  PVOID MappedSystemVa; // r8
  char v41; // [rsp+30h] [rbp-C8h]
  int v42; // [rsp+38h] [rbp-C0h]
  char v43; // [rsp+51h] [rbp-A7h] BYREF
  char v44[2]; // [rsp+52h] [rbp-A6h] BYREF
  unsigned int Length; // [rsp+54h] [rbp-A4h]
  unsigned int Length_4; // [rsp+58h] [rbp-A0h]
  __int64 v47; // [rsp+5Ch] [rbp-9Ch] BYREF
  PFLT_CONTEXT Context; // [rsp+68h] [rbp-90h] BYREF
  struct _UNICODE_STRING **v49; // [rsp+70h] [rbp-88h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-80h]
  unsigned int v51; // [rsp+80h] [rbp-78h]
  int v52; // [rsp+84h] [rbp-74h] BYREF
  unsigned int v53; // [rsp+88h] [rbp-70h] BYREF
  volatile void *Address; // [rsp+90h] [rbp-68h]
  NTSTATUS v55; // [rsp+98h] [rbp-60h]
  DWORD v56; // [rsp+9Ch] [rbp-5Ch]
  volatile void *v57; // [rsp+A0h] [rbp-58h]
  struct _UNICODE_STRING ***v58; // [rsp+A8h] [rbp-50h]
  PFLT_CONTEXT v59; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-40h]
  unsigned int *v61; // [rsp+C0h] [rbp-38h] BYREF
  PMDL MemoryDescriptorList; // [rsp+C8h] [rbp-30h]
  char OperationFlags; // [rsp+118h] [rbp+20h]

  EnumerationContext = 0;
  v5 = 1;
  HIDWORD(v47) = 1;
  v53 = 0;
  Length_4 = 0;
  v52 = 0;
  v6 = nullptr;
  Context = nullptr;
  v61 = (unsigned int *)&v52;
  v58 = &v49;
  Entry = &v49;
  v49 = (struct _UNICODE_STRING **)&v49;
  v43 = 0;
  v44[0] = 0;
  Iopb = CallbackData->Iopb;
  OperationFlags = Iopb->OperationFlags;
  v8 = Iopb->Parameters.Read.Length;
  Address = Iopb->Parameters.Create.EaBuffer;
  v57 = Address;
  MemoryDescriptorList = Iopb->Parameters.QueryEa.MdlAddress;
  LowPart = Iopb->Parameters.Read.ByteOffset.LowPart;
  v51 = LowPart;
  v56 = LowPart;
  if ( v8 > 0x10000 )
    v8 = 0x10000;
  Length = v8;
  if ( Iopb->TargetFileObject == nullptr )
    goto LABEL_15;
  if ( Iopb->MinorFunction == 1 )
  {
    if ( LowPart != 81 )
    {
      v39 = 0x140000000uLL;
      switch ( LowPart )
      {
        case 1u:
        case 2u:
        case 3u:
        case 0xCu:
        case 0x25u:
        case 0x26u:
        case 0x3Cu:
        case 0x3Fu:
        case 0x4Eu:
        case 0x4Fu:
        case 0x50u:
          goto LABEL_6;
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xDu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x18u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x21u:
        case 0x22u:
        case 0x23u:
        case 0x24u:
        case 0x27u:
        case 0x28u:
        case 0x29u:
        case 0x2Au:
        case 0x2Bu:
        case 0x2Cu:
        case 0x2Du:
        case 0x2Eu:
        case 0x2Fu:
        case 0x30u:
        case 0x31u:
        case 0x32u:
        case 0x33u:
        case 0x34u:
        case 0x35u:
        case 0x36u:
        case 0x37u:
        case 0x38u:
        case 0x39u:
        case 0x3Au:
        case 0x3Bu:
        case 0x3Du:
        case 0x3Eu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          LOBYTE(LowPart) = v51;
          break;
        default:
          break;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v39) = 2;
        WPP_RECORDER_SF_sDD(
          WPP_GLOBAL_Control->DeviceExtension,
          v39,
          12,
          49,
          (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
          24,
          LowPart);
      }
      goto LABEL_15;
    }
LABEL_6:
    SetDirectoryEnumerationHandleContext = BfGetSetDirectoryEnumerationHandleContext(a2, v44, &Context);
    v6 = (char *)Context;
    if ( SetDirectoryEnumerationHandleContext >= 0 )
    {
      if ( (CallbackData->Iopb->OperationFlags & 1) != 0 )
      {
        *((_DWORD *)Context + 23) = 0;
        v33 = *((_QWORD **)v6 + 12);
        if ( v33 != nullptr )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( *v33 != 0 )
              {
                v38 = v33;
                v33 = (_QWORD *)*v33;
                *v38 = 0;
              }
              v35 = v33 + 1;
              if ( v33[1] == 0 )
                break;
              v33 = (_QWORD *)v33[1];
              *v35 = 0;
            }
            v36 = v33[2];
            BfReturnedWalkContextAvlDeleteFunction();
            v37 = v36 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v37 == 0 )
              break;
            v33 = (_QWORD *)v37;
          }
        }
        *((_QWORD *)v6 + 12) = 0;
        if ( v6[120] != 0 )
        {
          BfFreeEnumerationContextList(v6 + 104);
          v6[120] = 0;
        }
      }
      MappingList = BfGetMappingList(CallbackData, (__int64)&v47);
      if ( (int)(MappingList + 0x80000000) < 0 || MappingList == -1073741766 )
      {
        v12 = 1;
        for ( i = *((char **)v6 + 13); i != v6 + 104; i = *(char **)i )
        {
          if ( *((_DWORD *)i + 12) != 0 )
          {
            v12 = 0;
            break;
          }
        }
        if ( v49 != (struct _UNICODE_STRING **)&v49 || v12 == 0 || (*((_DWORD *)v6 + 22) & 1) != 0 )
        {
          v18 = *(struct _FILE_OBJECT **)(a2 + 32);
          v19 = *(struct _FLT_INSTANCE **)(a2 + 24);
          v20 = v6;
          v59 = v6;
          FsContext = v18->FsContext;
          if ( FsContext == nullptr || *FsContext != 25649 )
            goto LABEL_29;
          if ( v6 == nullptr )
          {
            if ( FltGetStreamHandleContext(v19, v18, &v59) < 0 )
              goto LABEL_29;
            v20 = v59;
          }
          v24 = v20[88] & 1;
          if ( v6 == nullptr )
            FltReleaseContext(v20);
          if ( v24 != 0 )
          {
            FsContext2 = v18->FsContext2;
            v23 = FsContext2[1];
            v22 = FsContext2[2];
LABEL_38:
            v60 = v22;
            if ( v49 != (struct _UNICODE_STRING **)&v49 )
            {
              EnumerationContext = BfCreateEnumerationContext(0, 0, 0, 0, Length, (__int64)v6);
              if ( EnumerationContext < 0 )
                goto LABEL_15;
              v22 = v60;
            }
            EnumerationContext = BfSetupEnumerationContexts(
                                   (__int64)CallbackData,
                                   *(struct _FLT_INSTANCE **)(a2 + 24),
                                   *(struct _FILE_OBJECT **)(a2 + 32),
                                   v22,
                                   v23,
                                   Length,
                                   (__int64)v6);
            if ( EnumerationContext < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_15;
              v34 = 41;
              v42 = EnumerationContext;
              v41 = 95;
            }
            else
            {
              v26 = MemoryDescriptorList;
              if ( MemoryDescriptorList == nullptr )
              {
                v27 = Length;
                ProbeForRead(Address, Length, 1u);
                goto LABEL_42;
              }
              EnumerationContext = FltLockUserBuffer(CallbackData);
              if ( EnumerationContext >= 0 )
              {
                if ( (v26->MdlFlags & 5) != 0 )
                  MappedSystemVa = v26->MappedSystemVa;
                else
                  MappedSystemVa = MmMapLockedPagesSpecifyCache(v26, 0, MmCached, nullptr, 0, 0x40000010u);
                v57 = MappedSystemVa;
                Address = MappedSystemVa;
                if ( MappedSystemVa != nullptr )
                {
                  v27 = Length;
LABEL_42:
                  v28 = v51;
                  v29 = Length_4;
                  while ( 1 )
                  {
                    if ( v29 + v52 >= v27 )
                    {
LABEL_51:
                      if ( v61 != nullptr )
                        *v61 = 0;
                      v32 = v29 + *((_DWORD *)v6 + 23);
                      *((_DWORD *)v6 + 23) = v32;
                      if ( v43 != 0 )
                      {
                        EnumerationContext = -2147483643;
                      }
                      else if ( v29 != 0 )
                      {
                        EnumerationContext = 0;
                      }
                      else
                      {
                        EnumerationContext = -1073741809;
                        if ( v32 != 0 )
                          EnumerationContext = -2147483642;
                      }
                      CallbackData->IoStatus.Status = EnumerationContext;
                      CallbackData->IoStatus.Information = v29;
                      v5 = 4;
                      goto LABEL_15;
                    }
                    if ( v49 != (struct _UNICODE_STRING **)&v49 )
                    {
                      v30 = *((_QWORD *)v6 + 13);
                      if ( *(_DWORD *)(v30 + 48) == 0 )
                        BfConvertWalkContextToDirectoryEnumeration(
                          (struct _UNICODE_STRING **)&v49,
                          v28,
                          CallbackData->Iopb->Parameters.DirectoryControl.QueryDirectory.FileName,
                          (__int64)v6,
                          v30,
                          &v43);
                    }
                    v31 = BfExecuteEnumerationContexts(
                            v28,
                            (int)CallbackData->Iopb->Parameters.QueryEa.EaList,
                            CallbackData->Iopb->Parameters.Create.EaLength,
                            OperationFlags,
                            (__int64)v6);
                    EnumerationContext = v31;
                    if ( v31 < 0 && (unsigned int)(v31 + 2147483643) > 1 && v31 != -1073741809 )
                    {
                      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        goto LABEL_15;
                      v34 = 45;
                      v42 = v31;
                      v41 = -66;
                      goto LABEL_102;
                    }
                    EnumerationContext = BfMergeEnumerationContexts(
                                           v28,
                                           (__int64)v6,
                                           OperationFlags & 2,
                                           v27 - Length_4,
                                           (__int64)Address + Length_4,
                                           &v53,
                                           &v61);
                    v55 = EnumerationContext;
                    if ( EnumerationContext < 0 )
                      break;
                    v29 = Length_4;
                    if ( v53 == 0 )
                      goto LABEL_51;
                    v29 = v53 + Length_4;
                    Length_4 += v53;
                    if ( (OperationFlags & 2) != 0 )
                      goto LABEL_51;
                    OperationFlags &= ~1u;
                  }
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    goto LABEL_15;
                  v34 = 47;
                  v42 = EnumerationContext;
                  v41 = -39;
                  goto LABEL_102;
                }
                EnumerationContext = -1073741801;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_15;
                v34 = 43;
                v42 = -1073741801;
                v41 = 120;
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_15;
                v34 = 42;
                v42 = EnumerationContext;
                v41 = 111;
              }
            }
LABEL_102:
            LOBYTE(v14) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v14,
              12,
              v34,
              (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
              v41,
              v42);
            goto LABEL_15;
          }
LABEL_29:
          v22 = *(_QWORD *)(a2 + 24);
          v23 = *(_QWORD *)(a2 + 32);
          goto LABEL_38;
        }
      }
    }
  }
  EnumerationContext = BfCheckAndSwitchTarget(CallbackData, a2, nullptr, nullptr);
  if ( EnumerationContext < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = 50;
    v42 = EnumerationContext;
    v41 = 39;
    goto LABEL_102;
  }
LABEL_15:
  if ( v5 != 4 && EnumerationContext < 0 )
  {
    CallbackData->IoStatus.Status = EnumerationContext;
    CallbackData->IoStatus.Information = 0;
    v5 = 4;
  }
  while ( v49 != (struct _UNICODE_STRING **)&v49 )
  {
    v16 = Entry;
    v17 = *((PVOID **)Entry + 1);
    if ( *(struct _UNICODE_STRING ****)Entry != &v49 || *v17 != Entry )
      __fastfail(3u);
    Entry = *((PVOID *)Entry + 1);
    *v17 = &v49;
    BfDereferenceMappingListEntry(v16);
  }
  if ( v44[0] != 0 )
    KeSetEvent((PRKEVENT)(v6 + 136), 0, 0);
  if ( v6 != nullptr )
    FltReleaseContext(v6);
  return v5;
}

// ==================== 0x140017ab0: BfGetSetDirectoryEnumerationHandleContext ====================
__int64 __fastcall BfGetSetDirectoryEnumerationHandleContext(__int64 a1, _BYTE *a2, _QWORD *a3)
{
  struct _FILE_OBJECT *v5; // rdx
  struct _FLT_INSTANCE *v7; // rcx
  int v8; // edx
  NTSTATUS StreamHandleContext; // ebx
  _DWORD *v10; // rcx
  _QWORD *v11; // rax
  int v13; // r9d
  char v14; // [rsp+30h] [rbp-28h]
  NTSTATUS v15; // [rsp+38h] [rbp-20h]
  PFLT_CONTEXT Context; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(struct _FILE_OBJECT **)(a1 + 32);
  v7 = *(struct _FLT_INSTANCE **)(a1 + 24);
  Context = nullptr;
  StreamHandleContext = FltGetStreamHandleContext(v7, v5, &Context);
  if ( StreamHandleContext != -1073741275 )
  {
    if ( StreamHandleContext >= 0 )
      goto LABEL_4;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)StreamHandleContext;
    v15 = StreamHandleContext;
    v13 = 31;
    v14 = -27;
LABEL_13:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      7,
      v13,
      (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
      v14,
      v15);
    return (unsigned int)StreamHandleContext;
  }
  StreamHandleContext = FltAllocateContext(g_BindFltState, 0x10u, 0xA0u, (POOL_TYPE)512, &Context);
  if ( StreamHandleContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)StreamHandleContext;
    v15 = StreamHandleContext;
    v13 = 29;
    v14 = -48;
    goto LABEL_13;
  }
  memset(Context, 0, 0xA0u);
  KeInitializeEvent((PRKEVENT)((char *)Context + 136), SynchronizationEvent, 1u);
  StreamHandleContext = FltSetStreamHandleContext(
                          *(PFLT_INSTANCE *)(a1 + 24),
                          *(PFILE_OBJECT *)(a1 + 32),
                          FLT_SET_CONTEXT_REPLACE_IF_EXISTS,
                          Context,
                          nullptr);
  if ( StreamHandleContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)StreamHandleContext;
    v15 = StreamHandleContext;
    v13 = 30;
    v14 = -33;
    goto LABEL_13;
  }
LABEL_4:
  KeWaitForSingleObject((char *)Context + 136, Executive, 0, 0, nullptr);
  v10 = Context;
  *a2 = 1;
  if ( (v10[22] & 2) == 0 )
  {
    v10[23] = 0;
    *((_QWORD *)Context + 12) = 0;
    v11 = (char *)Context + 104;
    *((_QWORD *)Context + 14) = (char *)Context + 104;
    *v11 = v11;
    *((_BYTE *)Context + 120) = 0;
    *((_DWORD *)Context + 22) |= 2u;
    v10 = Context;
  }
  *a3 = v10;
  return (unsigned int)StreamHandleContext;
}

// ==================== 0x140017cbc: BfFreeEnumerationContextList ====================
void __fastcall BfFreeEnumerationContextList(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (_QWORD *)a1[1];
    if ( (_QWORD *)*v2 != a1 || (_QWORD *)*(v3 = (_QWORD *)v2[1]) != v2 )
      __fastfail(3u);
    a1[1] = v3;
    *v3 = a1;
    BfDeleteEnumerationContext(v2);
  }
}

// ==================== 0x140017d00: BfContextCleanup ====================
NTSTATUS __fastcall BfContextCleanup(__int64 a1, unsigned __int16 a2)
{
  NTSTATUS result; // eax
  void *v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rax

  result = a2;
  switch ( a2 )
  {
    case 0x10u:
      v4 = *(void **)(a1 + 80);
      if ( v4 != nullptr )
      {
        ExFreePoolWithTag(v4, 0x74734642u);
        *(_QWORD *)(a1 + 80) = 0;
      }
      *(_DWORD *)(a1 + 72) = 0;
      if ( (*(_DWORD *)(a1 + 88) & 1) != 0 )
        BfCleanupFsContext2(a1);
      result = *(_DWORD *)(a1 + 88);
      if ( (result & 2) != 0 )
      {
        v5 = *(_QWORD **)(a1 + 96);
        if ( v5 != nullptr )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( *v5 != 0 )
              {
                v12 = v5;
                v5 = (_QWORD *)*v5;
                *v12 = 0;
              }
              v9 = v5 + 1;
              if ( v5[1] == 0 )
                break;
              v5 = (_QWORD *)v5[1];
              *v9 = 0;
            }
            v10 = v5[2];
            result = BfReturnedWalkContextAvlDeleteFunction();
            v11 = v10 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v11 == 0 )
              break;
            v5 = (_QWORD *)v11;
          }
        }
        *(_QWORD *)(a1 + 96) = 0;
        v6 = (_QWORD *)(a1 + 104);
        while ( (_QWORD *)*v6 != v6 )
        {
          v7 = (_QWORD *)v6[1];
          if ( (_QWORD *)*v7 != v6 || (_QWORD *)*(v8 = (_QWORD *)v7[1]) != v7 )
            __fastfail(3u);
          v6[1] = v8;
          *v8 = v6;
          result = BfDeleteEnumerationContext(v7);
        }
      }
      break;
    case 8u:
      return BfCleanupStreamContext(a1);
    case 2u:
      if ( *(_QWORD *)(a1 + 16) != 0 )
        return BfFreeUnicodeString(a1 + 8);
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        return WPP_RECORDER_SF_sDD(
                 WPP_GLOBAL_Control->DeviceExtension,
                 a2,
                 7,
                 10,
                 (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
                 (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
                 169,
                 result);
      }
      break;
  }
  return result;
}

// ==================== 0x140017e74: BfCleanupFsContext2 ====================
void __fastcall BfCleanupFsContext2(struct _EX_RUNDOWN_REF *a1)
{
  PVOID Ptr; // rcx
  PVOID v3; // rcx

  if ( a1->Count != 0 )
  {
    if ( (unsigned int)Feature_216683832__private_IsEnabledDeviceUsageNoInline() != 0 )
      ExWaitForRundownProtectionRelease(a1 + 5);
    FltClose(a1->Ptr);
  }
  Ptr = a1[1].Ptr;
  if ( Ptr != nullptr )
    ObfDereferenceObject(Ptr);
  v3 = a1[2].Ptr;
  if ( v3 != nullptr )
    FltObjectDereference(v3);
  BfReleaseMappingInformation(a1[6].Count);
  FltReleaseContext(a1[8].Ptr);
}

// ==================== 0x140017efc: BfReturnedWalkContextAvlDeleteFunction ====================
__int64 __fastcall BfReturnedWalkContextAvlDeleteFunction(__int64 a1)
{
  return BfDereferenceMappingListEntry((PVOID)(a1 - 16));
}

// ==================== 0x140017f18: BfDeleteEnumerationContext ====================
void __fastcall BfDeleteEnumerationContext(_QWORD *Entry)
{
  void *v2; // rdx
  void *v3; // rcx
  void *v4; // rcx

  if ( *((_BYTE *)Entry + 16) != 0 )
  {
    v3 = (void *)Entry[3];
    if ( v3 != nullptr )
    {
      FltClose(v3);
      v4 = (void *)Entry[4];
      if ( v4 != nullptr )
        ObfDereferenceObject(v4);
    }
  }
  v2 = (void *)Entry[8];
  if ( v2 != nullptr )
    ExFreeToPagedLookasideList(&stru_14000D580, v2);
  ExFreeToPagedLookasideList(&stru_14000D500, Entry);
}

// ==================== 0x140017fa0: BfDereferenceMappingListEntry ====================
void __fastcall BfDereferenceMappingListEntry(volatile signed __int64 *Entry)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = _InterlockedExchangeAdd64(Entry + 8, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 != 0 )
      __fastfail(0xEu);
    v5 = *((void **)Entry + 11);
    if ( v5 != nullptr )
    {
      ExFreePoolWithTag(v5, 0x74734642u);
      *((_QWORD *)Entry + 11) = 0;
    }
    *((_DWORD *)Entry + 20) = 0;
    v6 = *((void **)Entry + 13);
    if ( v6 != nullptr )
      ObfDereferenceObject(v6);
    v7 = *((void **)Entry + 14);
    if ( v7 != nullptr )
      FltClose(v7);
    ExFreeToPagedLookasideList(&stru_14000D480, (PVOID)Entry);
  }
}

// ==================== 0x140018050: BfFreeMappingLookupList ====================
void __fastcall BfFreeMappingLookupList(_QWORD *a1)
{
  void *v2; // rbx
  _QWORD *v3; // rax
  void *v4; // rcx
  volatile signed __int64 *v5; // rcx
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax

  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (void *)a1[1];
    if ( *(_QWORD **)v2 != a1 || (void *)*(v3 = *((_QWORD **)v2 + 1)) != v2 )
      __fastfail(3u);
    a1[1] = v3;
    *v3 = a1;
    v4 = *((void **)v2 + 3);
    if ( v4 != nullptr )
    {
      ExFreePoolWithTag(v4, 0x74734642u);
      *((_QWORD *)v2 + 3) = 0;
    }
    *((_DWORD *)v2 + 4) = 0;
    v5 = *((volatile signed __int64 **)v2 + 4);
    v6 = _InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    v8 = v6 - 1;
    if ( v7 )
    {
      if ( v8 != 0 )
        __fastfail(0xEu);
      BfpDeleteMappingInformation((PVOID)v5);
    }
    ExFreePoolWithTag(v2, 0x706D4642u);
  }
}

// ==================== 0x140018100: BfCombinedMappingLookup ====================
__int64 __fastcall BfCombinedMappingLookup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        _QWORD *a8,
        int *a9)
{
  _QWORD *v9; // rsi
  int v10; // ebx
  char v11; // r12
  int v12; // edi
  __int64 v13; // r13
  int v17; // eax
  int v18; // edx
  int v19; // eax
  int v20; // edx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  int v28; // r9d
  int v29; // [rsp+20h] [rbp-48h]
  char v30; // [rsp+20h] [rbp-48h]
  char v31; // [rsp+30h] [rbp-38h]
  int v32; // [rsp+38h] [rbp-30h]
  int v33; // [rsp+38h] [rbp-30h]
  _QWORD *v34; // [rsp+80h] [rbp+18h] BYREF

  v9 = a8;
  v10 = 0;
  v11 = a7;
  v12 = 0;
  v13 = a5;
  v34 = nullptr;
  if ( a3 != 0 )
  {
    v30 = a7;
    v17 = BfMappingLookup(a3, a4, a5, 0, v30, &v34);
    v10 = v17;
    if ( v17 >= 0 )
    {
      v22 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v22 != v9 )
        goto LABEL_16;
      v23 = v34;
      v12 = 1;
      *v34 = v9;
      v23[1] = v22;
      *v22 = v23;
      v9[1] = v23;
      if ( (*(_DWORD *)(v23[4] + 8LL) & 2) == 0 )
        goto LABEL_13;
    }
    else if ( v17 != -1073741766 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = v17;
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v18,
          8,
          76,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          112,
          v32);
      }
      goto LABEL_9;
    }
  }
  if ( a2 != 0 )
  {
    LOBYTE(v29) = v11;
    v10 = BfMappingLookup(a2, a4, v13, 0, v29, &v34);
    if ( v10 < 0 )
    {
      if ( v10 != -1073741766 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_8;
        v33 = v10;
        v28 = 77;
        v31 = -111;
        goto LABEL_28;
      }
    }
    else
    {
      v26 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v26 != v9 )
        goto LABEL_16;
      v27 = v34;
      ++v12;
      *v34 = v9;
      v27[1] = v26;
      *v26 = v27;
      v9[1] = v27;
      if ( (*(_DWORD *)(v27[4] + 8LL) & 2) == 0 )
        goto LABEL_8;
    }
  }
  if ( a1 == 0 )
    goto LABEL_8;
  LOBYTE(v29) = v11;
  v19 = BfMappingLookup(a1, a4, v13, 0, v29, &v34);
  v10 = v19;
  if ( v19 >= 0 )
  {
    v24 = (_QWORD *)v9[1];
    if ( (_QWORD *)*v24 == v9 )
    {
      v25 = v34;
      ++v12;
      *v34 = v9;
      v25[1] = v24;
      *v24 = v25;
      v9[1] = v25;
      goto LABEL_8;
    }
LABEL_16:
    __fastfail(3u);
  }
  if ( v19 != -1073741766 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = v19;
    v28 = 78;
    v31 = -78;
LABEL_28:
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      8,
      v28,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v31,
      v33);
  }
LABEL_8:
  if ( v12 != 0 )
  {
LABEL_13:
    v10 = 0;
    *a9 = v12;
    return (unsigned int)v10;
  }
LABEL_9:
  BfFreeMappingLookupList(v9);
  return (unsigned int)v10;
}

// ==================== 0x1400183b0: BfGetMappingList ====================
__int64 __fastcall BfGetMappingList(
        PFLT_CALLBACK_DATA CallbackData,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING **a4,
        _BYTE *a5)
{
  __int64 v5; // rdi
  struct _FLT_INSTANCE *v7; // rcx
  __int64 v9; // r14
  NTSTATUS InstanceContext; // eax
  int v11; // edx
  int MappingContexts; // eax
  NTSTATUS v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  __int64 **v16; // r13
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // rbx
  char v19; // r12
  __int64 **v20; // rcx
  __int64 **v21; // r13
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // rbx
  char v24; // r12
  __int64 **v25; // rcx
  __int64 **v26; // r13
  char v27; // r12
  __int64 v28; // rbx
  __int64 **v29; // rcx
  UNICODE_STRING *v30; // rdi
  _QWORD *v31; // rax
  const UNICODE_STRING *i; // rbx
  LONG v33; // eax
  WCHAR *v34; // rax
  int v36; // r9d
  char v37; // r15
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  char v41; // dl
  unsigned __int64 v42; // rax
  char v43; // dl
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rax
  int v46; // edi
  int v47; // eax
  unsigned __int64 v48; // rax
  unsigned __int64 *v49; // rcx
  _WORD *v50; // r8
  unsigned __int16 v51; // r9
  unsigned __int64 *v52; // r14
  unsigned __int16 v53; // dx
  __int64 v54; // rdx
  __int64 v55; // r11
  __int16 v56; // r10
  char v57; // r15
  unsigned __int64 v58; // rbx
  unsigned __int64 v59; // rcx
  __int64 v60; // rax
  char v61; // dl
  unsigned __int64 v62; // rax
  char v63; // dl
  unsigned __int64 v64; // rbx
  unsigned __int64 v65; // rax
  int v66; // edi
  int v67; // eax
  unsigned __int64 v68; // rax
  unsigned __int64 *v69; // rcx
  _WORD *v70; // r8
  unsigned __int16 v71; // r9
  unsigned __int64 *v72; // r14
  unsigned __int16 v73; // cx
  unsigned __int16 v74; // dx
  __int64 v75; // rdx
  __int64 v76; // r11
  __int16 v77; // r10
  char v78; // r15
  unsigned __int64 v79; // rbx
  unsigned __int64 v80; // rcx
  __int64 v81; // rax
  char v82; // dl
  unsigned __int64 v83; // rax
  char v84; // dl
  unsigned __int64 v85; // rbx
  unsigned __int64 v86; // rax
  int v87; // edi
  int v88; // eax
  unsigned __int64 v89; // rax
  unsigned __int64 *v90; // rcx
  _WORD *v91; // r8
  unsigned __int16 v92; // r9
  unsigned __int64 *v93; // r14
  unsigned __int16 v94; // dx
  __int64 v95; // rdx
  __int64 v96; // r11
  __int16 v97; // r10
  char v98; // [rsp+30h] [rbp-91h]
  NTSTATUS v99; // [rsp+38h] [rbp-89h]
  _BYTE v100[4]; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v101; // [rsp+44h] [rbp-7Dh]
  __int128 v102; // [rsp+48h] [rbp-79h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-69h] BYREF
  __int128 v104; // [rsp+68h] [rbp-59h] BYREF
  _QWORD *v105; // [rsp+78h] [rbp-49h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-41h]
  __int128 v107; // [rsp+88h] [rbp-39h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+98h] [rbp-29h] BYREF
  PFLT_CONTEXT Context; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v110; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v111; // [rsp+B0h] [rbp-11h]
  _QWORD **v112; // [rsp+B8h] [rbp-9h]
  __int64 v113; // [rsp+C0h] [rbp-1h]
  _BYTE *v114; // [rsp+C8h] [rbp+7h]
  __int64 **v115; // [rsp+D0h] [rbp+Fh] BYREF

  v5 = a2;
  Entry = &v105;
  Context = nullptr;
  v115 = nullptr;
  *(_QWORD *)&v102 = 0;
  v7 = *(struct _FLT_INSTANCE **)(a2 + 24);
  *(_QWORD *)&v104 = 0;
  v9 = a3;
  FileNameInformation = nullptr;
  v100[0] = 0;
  *(_OWORD *)P = 0;
  v105 = &v105;
  InstanceContext = FltGetInstanceContext(v7, &Context);
  if ( InstanceContext < 0 )
  {
    v14 = InstanceContext;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_29;
    v99 = InstanceContext;
    v36 = 15;
    v98 = -97;
LABEL_39:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      12,
      v36,
      (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
      v98,
      v99);
    goto LABEL_29;
  }
  MappingContexts = BfGetMappingContexts(
                      *(_QWORD *)(v5 + 32),
                      (__int64)Context,
                      (__int64)CallbackData,
                      &v104,
                      &v102,
                      &v115);
  if ( MappingContexts < 0 )
  {
    v14 = MappingContexts;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        12,
        16,
        (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
        167,
        MappingContexts);
    }
    goto LABEL_29;
  }
  if ( CallbackData == nullptr
    || (v13 = FltGetFileNameInformation(CallbackData, 0x1000102u, &FileNameInformation)) >= 0
    && FileNameInformation->Name.Length == 0
    && FileNameInformation->Volume.Length != 0 )
  {
    v14 = 0xC000000D;
    v13 = -1073741811;
    goto LABEL_37;
  }
  v14 = v13;
  if ( v13 < 0 )
  {
LABEL_37:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_29;
    v99 = v13;
    v36 = 17;
    v98 = -75;
    goto LABEL_39;
  }
  v15 = BfFormatPathFromFileNameInfo(FileNameInformation, 0, P);
  v101 = v15;
  v14 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_29;
    v99 = v15;
    v36 = 18;
    v98 = -67;
    goto LABEL_39;
  }
  v16 = (__int64 **)v104;
  if ( (_QWORD)v104 == 0 )
    goto LABEL_11;
  v17 = (struct _ERESOURCE *)(v104 + 16);
  v18 = *(_QWORD *)(v5 + 24);
  v110 = *(_QWORD *)(v5 + 32);
  v111 = v18;
  v112 = &v105;
  v19 = 1;
  v113 = v9;
  v114 = v100;
  v104 = 0;
  v107 = 0;
  FltAcquireResourceShared(v17);
  v20 = (__int64 **)*v16;
  if ( *v16 == (__int64 *)v16 )
    goto LABEL_10;
  while ( *v20[2] != v18 )
  {
    v20 = (__int64 **)*v20;
    if ( v20 == v16 )
      goto LABEL_10;
  }
  if ( v20 == v16 )
    goto LABEL_10;
  v72 = (unsigned __int64 *)v20[3];
  v70 = P[1];
  v71 = (unsigned __int16)P[0];
LABEL_154:
  v57 = 0;
  if ( (_WORD)v104 != 0 )
  {
    v73 = v71 >> 1;
    v74 = (__int64)(*((_QWORD *)&v104 + 1) - (_QWORD)v70) >> 1;
    if ( v74 >= (unsigned __int16)(v71 >> 1) )
    {
LABEL_158:
      if ( v74 == v73 )
      {
        LODWORD(v104) = 0;
        *((_QWORD *)&v104 + 1) = 0;
        goto LABEL_118;
      }
    }
    else
    {
      while ( v70[v74] != 92 )
      {
        if ( ++v74 >= v73 )
          goto LABEL_158;
      }
    }
    LOWORD(v75) = v74 + 1;
  }
  else
  {
    v75 = *v70 == 92;
    *((_QWORD *)&v104 + 1) = &v70[v75];
  }
  v76 = (unsigned __int16)v75;
  v77 = v75;
  while ( (unsigned __int16)v75 < (unsigned __int16)(v71 >> 1) )
  {
    if ( v70[(unsigned __int16)v75] == 92 )
    {
      v57 = 1;
      break;
    }
    LOWORD(v75) = v75 + 1;
  }
  *((_QWORD *)&v104 + 1) = &v70[v76];
  WORD1(v104) = 2 * (v75 - v77);
  LOWORD(v104) = WORD1(v104);
  if ( WORD1(v104) != 0 )
  {
    v64 = *v72;
    *(_QWORD *)&v107 = &v104;
    v65 = v72[1];
    BYTE8(v107) = 1;
    if ( (v65 & 1) != 0 )
    {
      if ( v64 == 0 )
        goto LABEL_10;
      v64 ^= (unsigned __int64)v72;
    }
    v66 = v65 & 1;
    if ( v64 == 0 )
      goto LABEL_10;
    while ( 1 )
    {
      v67 = BfpRBComparePathNodes(&v107, v64);
      if ( v67 < 0 )
      {
        v68 = *(_QWORD *)v64;
        if ( v66 != 0 && v68 != 0 )
          goto LABEL_150;
      }
      else
      {
        if ( v67 <= 0 )
          goto LABEL_142;
        v68 = *(_QWORD *)(v64 + 8);
        if ( v66 != 0 && v68 != 0 )
        {
LABEL_150:
          v64 ^= v68;
          goto LABEL_141;
        }
      }
      v64 = v68;
LABEL_141:
      if ( v64 == 0 )
      {
LABEL_142:
        if ( v64 == 0 )
          goto LABEL_10;
        if ( (*(_DWORD *)(v64 - 8) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(v64 + 64) + 8LL) & 2) != 0 )
          *a5 = 1;
        if ( (*(_DWORD *)(v64 - 8) & 4) != 0 || (unsigned __int8)BfpPathTreeEmpty(*(_QWORD *)(v64 + 72)) != 0 )
        {
          v19 = 0;
          break;
        }
        v72 = v69;
        if ( v57 == 0 )
          goto LABEL_118;
        goto LABEL_154;
      }
    }
  }
  if ( v57 == 0 && v19 != 0 )
  {
LABEL_118:
    v58 = *v72;
    if ( *v72 != 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (int)BfWalkMappingTree(v58, &v110) < 0 )
            goto LABEL_10;
          v59 = *(_QWORD *)v58;
          if ( *(_QWORD *)v58 == 0 )
            break;
          if ( (v72[1] & 1) != 0 )
            v58 ^= v59;
          else
LABEL_128:
            v58 = v59;
        }
        v60 = *(_QWORD *)(v58 + 8);
        v61 = *((_BYTE *)v72 + 8);
        if ( v60 == 0 )
          break;
        if ( (v61 & 1) != 0 )
          v58 ^= v60;
        else
          v58 = *(_QWORD *)(v58 + 8);
      }
      v62 = v58;
      v63 = v61 & 1;
      while ( 2 )
      {
        v62 = *(_QWORD *)(v62 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v63 != 0 )
        {
          if ( v62 == 0 )
            break;
          v62 ^= v58;
        }
        if ( v62 == 0 )
          break;
        v59 = *(_QWORD *)(v62 + 8);
        if ( v63 != 0 )
        {
          if ( v59 != 0 )
          {
            v59 ^= v62;
            goto LABEL_126;
          }
        }
        else
        {
LABEL_126:
          if ( v59 != 0 && v59 != v58 )
            goto LABEL_128;
        }
        v58 = v62;
        continue;
      }
    }
  }
LABEL_10:
  FltReleaseResource((PERESOURCE)(v16 + 2));
  v5 = a2;
  v9 = a3;
LABEL_11:
  v21 = (__int64 **)v102;
  if ( (_QWORD)v102 == 0 )
    goto LABEL_14;
  v22 = (struct _ERESOURCE *)(v102 + 16);
  v23 = *(_QWORD *)(v5 + 24);
  v110 = *(_QWORD *)(v5 + 32);
  v111 = v23;
  v112 = &v105;
  v24 = 1;
  v113 = v9;
  v114 = v100;
  v102 = 0;
  v107 = 0;
  FltAcquireResourceShared(v22);
  v25 = (__int64 **)*v21;
  if ( *v21 == (__int64 *)v21 )
    goto LABEL_13;
  while ( *v25[2] != v23 )
  {
    v25 = (__int64 **)*v25;
    if ( v25 == v21 )
      goto LABEL_13;
  }
  if ( v25 == v21 )
    goto LABEL_13;
  v93 = (unsigned __int64 *)v25[3];
  v91 = P[1];
  v92 = (unsigned __int16)P[0];
LABEL_219:
  v78 = 0;
  if ( (_WORD)v102 != 0 )
  {
    v94 = (__int64)(*((_QWORD *)&v102 + 1) - (_QWORD)v91) >> 1;
    if ( v94 >= (unsigned __int16)(v92 >> 1) )
    {
LABEL_223:
      if ( v94 == v92 >> 1 )
      {
        LODWORD(v102) = 0;
        *((_QWORD *)&v102 + 1) = 0;
        goto LABEL_183;
      }
    }
    else
    {
      while ( v91[v94] != 92 )
      {
        if ( ++v94 >= (unsigned __int16)(v92 >> 1) )
          goto LABEL_223;
      }
    }
    LOWORD(v95) = v94 + 1;
  }
  else
  {
    v95 = *v91 == 92;
    *((_QWORD *)&v102 + 1) = &v91[v95];
  }
  v96 = (unsigned __int16)v95;
  v97 = v95;
  while ( (unsigned __int16)v95 < (unsigned __int16)(v92 >> 1) )
  {
    if ( v91[(unsigned __int16)v95] == 92 )
    {
      v78 = 1;
      break;
    }
    LOWORD(v95) = v95 + 1;
  }
  *((_QWORD *)&v102 + 1) = &v91[v96];
  WORD1(v102) = 2 * (v95 - v97);
  LOWORD(v102) = WORD1(v102);
  if ( WORD1(v102) != 0 )
  {
    v85 = *v93;
    *(_QWORD *)&v107 = &v102;
    v86 = v93[1];
    BYTE8(v107) = 1;
    if ( (v86 & 1) != 0 )
    {
      if ( v85 == 0 )
        goto LABEL_13;
      v85 ^= (unsigned __int64)v93;
    }
    v87 = v86 & 1;
    if ( v85 == 0 )
      goto LABEL_13;
    while ( 1 )
    {
      v88 = BfpRBComparePathNodes(&v107, v85);
      if ( v88 < 0 )
      {
        v89 = *(_QWORD *)v85;
        if ( v87 != 0 && v89 != 0 )
          goto LABEL_215;
      }
      else
      {
        if ( v88 <= 0 )
          goto LABEL_207;
        v89 = *(_QWORD *)(v85 + 8);
        if ( v87 != 0 && v89 != 0 )
        {
LABEL_215:
          v85 ^= v89;
          goto LABEL_206;
        }
      }
      v85 = v89;
LABEL_206:
      if ( v85 == 0 )
      {
LABEL_207:
        if ( v85 == 0 )
          goto LABEL_13;
        if ( (*(_DWORD *)(v85 - 8) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(v85 + 64) + 8LL) & 2) != 0 )
          *a5 = 1;
        if ( (*(_DWORD *)(v85 - 8) & 4) != 0 || (unsigned __int8)BfpPathTreeEmpty(*(_QWORD *)(v85 + 72)) != 0 )
        {
          v24 = 0;
          break;
        }
        v93 = v90;
        if ( v78 == 0 )
          goto LABEL_183;
        goto LABEL_219;
      }
    }
  }
  if ( v78 == 0 && v24 != 0 )
  {
LABEL_183:
    v79 = *v93;
    if ( *v93 != 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (int)BfWalkMappingTree(v79, &v110) < 0 )
            goto LABEL_13;
          v80 = *(_QWORD *)v79;
          if ( *(_QWORD *)v79 == 0 )
            break;
          if ( (v93[1] & 1) != 0 )
            v79 ^= v80;
          else
LABEL_193:
            v79 = v80;
        }
        v81 = *(_QWORD *)(v79 + 8);
        v82 = *((_BYTE *)v93 + 8);
        if ( v81 == 0 )
          break;
        if ( (v82 & 1) != 0 )
          v79 ^= v81;
        else
          v79 = *(_QWORD *)(v79 + 8);
      }
      v83 = v79;
      v84 = v82 & 1;
      while ( 2 )
      {
        v83 = *(_QWORD *)(v83 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v84 != 0 )
        {
          if ( v83 == 0 )
            break;
          v83 ^= v79;
        }
        if ( v83 == 0 )
          break;
        v80 = *(_QWORD *)(v83 + 8);
        if ( v84 != 0 )
        {
          if ( v80 != 0 )
          {
            v80 ^= v83;
            goto LABEL_191;
          }
        }
        else
        {
LABEL_191:
          if ( v80 != 0 && v80 != v79 )
            goto LABEL_193;
        }
        v79 = v83;
        continue;
      }
    }
  }
LABEL_13:
  FltReleaseResource((PERESOURCE)(v21 + 2));
LABEL_14:
  v26 = v115;
  v27 = 1;
  v102 = 0;
  v28 = *(_QWORD *)(a2 + 24);
  v110 = *(_QWORD *)(a2 + 32);
  v112 = &v105;
  v113 = a3;
  v114 = v100;
  v107 = 0;
  v111 = v28;
  FltAcquireResourceShared((PERESOURCE)(v115 + 2));
  v29 = (__int64 **)*v26;
  if ( *v26 == (__int64 *)v26 )
    goto LABEL_15;
  while ( *v29[2] != v28 )
  {
    v29 = (__int64 **)*v29;
    if ( v29 == v26 )
      goto LABEL_15;
  }
  if ( v29 == v26 )
    goto LABEL_15;
  v52 = (unsigned __int64 *)v29[3];
  v50 = P[1];
  v51 = (unsigned __int16)P[0];
LABEL_89:
  v37 = 0;
  if ( (_WORD)v102 != 0 )
  {
    v53 = (__int64)(*((_QWORD *)&v102 + 1) - (_QWORD)v50) >> 1;
    if ( v53 >= (unsigned __int16)(v51 >> 1) )
    {
LABEL_93:
      if ( v53 == v51 >> 1 )
      {
        LODWORD(v102) = 0;
        *((_QWORD *)&v102 + 1) = 0;
        goto LABEL_53;
      }
    }
    else
    {
      while ( v50[v53] != 92 )
      {
        if ( ++v53 >= (unsigned __int16)(v51 >> 1) )
          goto LABEL_93;
      }
    }
    LOWORD(v54) = v53 + 1;
  }
  else
  {
    v54 = *v50 == 92;
    *((_QWORD *)&v102 + 1) = &v50[v54];
  }
  v55 = (unsigned __int16)v54;
  v56 = v54;
  while ( (unsigned __int16)v54 < (unsigned __int16)(v51 >> 1) )
  {
    if ( v50[(unsigned __int16)v54] == 92 )
    {
      v37 = 1;
      break;
    }
    LOWORD(v54) = v54 + 1;
  }
  *((_QWORD *)&v102 + 1) = &v50[v55];
  WORD1(v102) = 2 * (v54 - v56);
  LOWORD(v102) = WORD1(v102);
  if ( WORD1(v102) != 0 )
  {
    v44 = *v52;
    *(_QWORD *)&v107 = &v102;
    v45 = v52[1];
    BYTE8(v107) = 1;
    if ( (v45 & 1) != 0 )
    {
      if ( v44 == 0 )
        goto LABEL_15;
      v44 ^= (unsigned __int64)v52;
    }
    v46 = v45 & 1;
    if ( v44 == 0 )
      goto LABEL_15;
    while ( 1 )
    {
      v47 = BfpRBComparePathNodes(&v107, v44);
      if ( v47 < 0 )
      {
        v48 = *(_QWORD *)v44;
        if ( v46 != 0 && v48 != 0 )
          goto LABEL_85;
      }
      else
      {
        if ( v47 <= 0 )
          goto LABEL_77;
        v48 = *(_QWORD *)(v44 + 8);
        if ( v46 != 0 && v48 != 0 )
        {
LABEL_85:
          v44 ^= v48;
          goto LABEL_76;
        }
      }
      v44 = v48;
LABEL_76:
      if ( v44 == 0 )
      {
LABEL_77:
        if ( v44 == 0 )
          goto LABEL_15;
        if ( (*(_DWORD *)(v44 - 8) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(v44 + 64) + 8LL) & 2) != 0 )
          *a5 = 1;
        if ( (*(_DWORD *)(v44 - 8) & 4) != 0 || (unsigned __int8)BfpPathTreeEmpty(*(_QWORD *)(v44 + 72)) != 0 )
        {
          v27 = 0;
          break;
        }
        v52 = v49;
        if ( v37 == 0 )
          goto LABEL_53;
        goto LABEL_89;
      }
    }
  }
  if ( v37 == 0 && v27 != 0 )
  {
LABEL_53:
    v38 = *v52;
    if ( *v52 != 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (int)BfWalkMappingTree(v38, &v110) < 0 )
            goto LABEL_15;
          v39 = *(_QWORD *)v38;
          if ( *(_QWORD *)v38 == 0 )
            break;
          if ( (v52[1] & 1) != 0 )
            v38 ^= v39;
          else
LABEL_63:
            v38 = v39;
        }
        v40 = *(_QWORD *)(v38 + 8);
        v41 = *((_BYTE *)v52 + 8);
        if ( v40 == 0 )
          break;
        if ( (v41 & 1) != 0 )
          v38 ^= v40;
        else
          v38 = *(_QWORD *)(v38 + 8);
      }
      v42 = v38;
      v43 = v41 & 1;
      while ( 2 )
      {
        v42 = *(_QWORD *)(v42 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v43 != 0 )
        {
          if ( v42 == 0 )
            break;
          v42 ^= v38;
        }
        if ( v42 == 0 )
          break;
        v39 = *(_QWORD *)(v42 + 8);
        if ( v43 != 0 )
        {
          if ( v39 != 0 )
          {
            v39 ^= v42;
            goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          if ( v39 != 0 && v39 != v38 )
            goto LABEL_63;
        }
        v38 = v42;
        continue;
      }
    }
  }
LABEL_15:
  FltReleaseResource((PERESOURCE)(v26 + 2));
  if ( v100[0] != 0 )
  {
LABEL_16:
    while ( v105 != &v105 )
    {
      v30 = (UNICODE_STRING *)Entry;
      if ( *(_QWORD ***)Entry != &v105 || (PVOID)*(v31 = *((_QWORD **)Entry + 1)) != Entry )
LABEL_19:
        __fastfail(3u);
      Entry = *((PVOID *)Entry + 1);
      *v31 = &v105;
      for ( i = *a4; i != (const UNICODE_STRING *)a4; i = *(const UNICODE_STRING **)&i->Length )
      {
        v33 = RtlCompareUnicodeString(v30 + 5, i + 5, 1u);
        if ( v33 < 0 )
        {
          *(_QWORD *)i->Buffer = v30;
          v30->Buffer = i->Buffer;
          i->Buffer = &v30->Length;
          *(_QWORD *)&v30->Length = i;
          goto LABEL_16;
        }
        if ( v33 == 0 )
        {
          BfDereferenceMappingListEntry((volatile signed __int64 *)v30);
          goto LABEL_16;
        }
      }
      v34 = (WCHAR *)a4[1];
      if ( *(const UNICODE_STRING ***)v34 != a4 )
        goto LABEL_19;
      *(_QWORD *)&v30->Length = a4;
      v30->Buffer = v34;
      *(_QWORD *)v34 = v30;
      a4[1] = v30;
    }
  }
  v14 = v101;
LABEL_29:
  if ( P[1] != nullptr )
  {
    ExFreePoolWithTag(P[1], 0x74734642u);
    P[1] = nullptr;
  }
  LODWORD(P[0]) = 0;
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  return v14;
}

// ==================== 0x140019090: BfWalkMappingTree ====================
__int64 __fastcall BfWalkMappingTree(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS appended; // r15d
  char *v6; // r12
  int v7; // eax
  char *v8; // r13
  struct _FLT_INSTANCE *v9; // rdi
  struct _FILE_OBJECT *v10; // rbx
  struct _FILE_OBJECT *v11; // rdx
  NTSTATUS StreamContext; // eax
  int v13; // edx
  __int64 v14; // r8
  NTSTATUS v16; // eax
  _QWORD *v17; // rbx
  int v18; // eax
  char *v19; // rax
  _QWORD *v20; // rbx
  int v21; // eax
  unsigned __int16 v22; // si
  __int64 Pool2; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  int UnicodeString; // eax
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rsi
  _QWORD *v32; // rbx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 *v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  PFLT_CONTEXT Context; // [rsp+80h] [rbp-80h] BYREF
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v42; // [rsp+A8h] [rbp-58h]
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+B0h] [rbp-50h] BYREF
  __int64 HostSilo; // [rsp+D0h] [rbp-30h]
  PFLT_CONTEXT OldContext; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-20h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int8 v51; // [rsp+190h] [rbp+90h]

  v46 = *(_QWORD *)(a2 + 16);
  FileHandle = nullptr;
  LOWORD(HostSilo) = 0;
  appended = 0;
  v51 = 0;
  v6 = nullptr;
  v7 = *(_DWORD *)(a1 - 8);
  v8 = nullptr;
  Object = nullptr;
  v42 = nullptr;
  *(_OWORD *)P = 0;
  memset(&DriverContext, 0, sizeof(DriverContext));
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  if ( (v7 & 2) != 0 || (v7 & 5) == 0 )
    goto LABEL_14;
  if ( (v7 & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 8LL) & 0x80u) == 0 )
    {
      v51 = 0;
    }
    else
    {
      v9 = *(struct _FLT_INSTANCE **)(a2 + 8);
      v10 = *(struct _FILE_OBJECT **)a2;
      v11 = *(struct _FILE_OBJECT **)a2;
      v51 = 1;
      Context = nullptr;
      OldContext = nullptr;
      StreamContext = FltGetStreamContext(v9, v11, &Context);
      appended = StreamContext;
      if ( StreamContext == -1073741275 )
      {
        appended = BfCreateStreamContext(v10, 0, &Context);
        if ( appended >= 0 )
        {
          v16 = FltSetStreamContext(v9, v10, FLT_SET_CONTEXT_REPLACE_IF_EXISTS, Context, &OldContext);
          appended = v16;
          if ( v16 < 0 )
          {
            if ( v16 == -1071906814 )
            {
              FltReleaseContext(OldContext);
              v8 = (char *)Context;
              appended = 0;
            }
            else
            {
              FltReleaseContext(Context);
            }
          }
          else
          {
            v8 = (char *)Context;
          }
        }
        if ( appended < 0 )
          goto LABEL_7;
      }
      else
      {
        if ( StreamContext < 0 )
          goto LABEL_7;
        v8 = (char *)Context;
      }
      v42 = v8;
    }
  }
  v17 = **(_QWORD ***)(a2 + 24);
  while ( v17 != nullptr )
  {
    v18 = BfReturnedWalkContextAvlCompareRoutine(a1 + 24, v17, a3);
    if ( v18 < 0 )
    {
      v17 = (_QWORD *)*v17;
    }
    else
    {
      if ( v18 <= 0 )
        goto LABEL_13;
      v17 = (_QWORD *)v17[1];
    }
  }
  v19 = (char *)ExAllocateFromPagedLookasideList(&stru_14000D480);
  v6 = v19;
  if ( v19 == nullptr )
  {
    LOBYTE(appended) = -102;
    goto LABEL_7;
  }
  memset(v19, 0, 0x100u);
  if ( v51 != 0 )
  {
    FltAcquireResourceShared((PERESOURCE)(v8 + 8));
    v20 = (_QWORD *)*v42;
    while ( v20 != nullptr )
    {
      v21 = BfCachedWalkContextAvlCompareRoutine(a1 + 24, v20);
      if ( v21 < 0 )
      {
        v20 = (_QWORD *)*v20;
      }
      else
      {
        if ( v21 <= 0 )
          break;
        v20 = (_QWORD *)v20[1];
      }
    }
    FltReleaseResource((PERESOURCE)(v8 + 8));
    if ( v20 != nullptr )
    {
      v22 = *((_WORD *)v20 + 21);
      *((_DWORD *)v6 + 20) = 0;
      if ( v22 == 0 )
        v22 = 1;
      Pool2 = ExAllocatePool2(256, v22, 1953711682);
      *((_QWORD *)v6 + 11) = Pool2;
      if ( Pool2 == 0 )
      {
        LOBYTE(appended) = -102;
        goto LABEL_7;
      }
      *((_WORD *)v6 + 41) = v22;
      appended = RtlAppendUnicodeStringToString((PUNICODE_STRING)v6 + 5, (PCUNICODE_STRING)(v20 + 5));
      if ( appended >= 0 )
      {
        v6[96] = *((_BYTE *)v20 + 56);
        *((_QWORD *)v6 + 9) = v20[4];
        *(_OWORD *)(v6 + 120) = *((_OWORD *)v20 + 5);
        *((_QWORD *)v6 + 17) = v20[12];
        *((_DWORD *)v6 + 36) = *((_DWORD *)v20 + 26);
        v24 = v46;
        *(_OWORD *)(v6 + 152) = *((_OWORD *)v20 + 7);
        *(_OWORD *)(v6 + 168) = *((_OWORD *)v20 + 8);
        *(_OWORD *)(v6 + 184) = *((_OWORD *)v20 + 9);
        *(_OWORD *)(v6 + 200) = *((_OWORD *)v20 + 10);
        *(_OWORD *)(v6 + 216) = *((_OWORD *)v20 + 11);
        *(_OWORD *)(v6 + 232) = *((_OWORD *)v20 + 12);
        *((_QWORD *)v6 + 31) = v20[26];
        *((_QWORD *)v6 + 8) = 1;
        v25 = *(_QWORD **)(v24 + 8);
        if ( *v25 == v24 )
        {
          *((_QWORD *)v6 + 1) = v25;
          *(_QWORD *)v6 = v24;
          *v25 = v6;
          *(_QWORD *)(v24 + 8) = v6;
          v6 = nullptr;
          **(_BYTE **)(a2 + 32) = 1;
          goto LABEL_14;
        }
LABEL_77:
        __fastfail(3u);
      }
LABEL_7:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 3;
        WPP_RECORDER_SF_sDZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          12,
          14,
          (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
          202,
          a1 + 48,
          appended);
      }
      appended = 0;
LABEL_14:
      if ( P[1] != nullptr )
      {
        ExFreePoolWithTag(P[1], 0x74734642u);
        P[1] = nullptr;
      }
      LODWORD(P[0]) = 0;
      if ( Object != nullptr )
        ObfDereferenceObject(Object);
      if ( FileHandle != nullptr )
        FltClose(FileHandle);
      if ( v6 != nullptr )
      {
        BfFreeUnicodeString(v6 + 80);
        ExFreeToPagedLookasideList(&stru_14000D480, v6);
      }
      if ( v8 != nullptr )
        FltReleaseContext(v8);
      return (unsigned int)appended;
    }
  }
  WORD1(P[0]) = *(_WORD *)(a1 + 24);
  UnicodeString = BfAllocateUnicodeString(WORD1(P[0]), P);
  LOBYTE(appended) = UnicodeString;
  if ( UnicodeString < 0 )
    goto LABEL_7;
  appended = RtlAppendUnicodeStringToString((PUNICODE_STRING)P, (PCUNICODE_STRING)(a1 + 24));
  if ( appended < 0 )
    goto LABEL_7;
  *((_OWORD *)v6 + 5) = *(_OWORD *)P;
  v27 = *(_QWORD *)(a1 + 80);
  P[1] = nullptr;
  if ( v27 != 0 )
  {
    *((_DWORD *)v6 + 30) = *(unsigned __int16 *)(v27 + 32);
    memmove(v6 + 124, *(const void **)(*(_QWORD *)(a1 + 80) + 40LL), *(unsigned __int16 *)(*(_QWORD *)(a1 + 80) + 32LL));
  }
  else
  {
    *((_DWORD *)v6 + 30) = 0;
  }
  v28 = *(_DWORD *)(a1 - 8);
  if ( (v28 & 1) != 0 )
  {
    v34 = a1;
    v35 = *(__int64 **)(*(_QWORD *)(a1 + 64) + 64LL);
    while ( 1 )
    {
      v36 = *(_QWORD *)(v34 + 64);
      if ( v35 == (__int64 *)(v36 + 64) )
        goto LABEL_59;
      HostSilo = 1;
      memset(&DriverContext, 0, sizeof(DriverContext));
      DriverContext.Size = 40;
      v37 = (*(_DWORD *)(v36 + 8) & 4) != 0 ? PsGetCurrentSilo() : PsGetHostSilo();
      HostSilo = v37;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)(v35 + 3);
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      appended = FltCreateFileEx2(
                   g_BindFltState,
                   *(PFLT_INSTANCE *)v35[2],
                   &FileHandle,
                   (PFILE_OBJECT *)&Object,
                   0x80u,
                   &ObjectAttributes,
                   &IoStatusBlock,
                   nullptr,
                   0,
                   7u,
                   1u,
                   0,
                   nullptr,
                   0,
                   0,
                   &DriverContext);
      if ( appended >= 0 )
        break;
      v35 = (__int64 *)*v35;
      v34 = a1;
    }
    *((_QWORD *)v6 + 9) = *(_QWORD *)v35[2];
  }
  else if ( (v28 & 4) != 0 )
  {
    *((_QWORD *)v6 + 9) = *(_QWORD *)(a1 + 40);
    memset(&DriverContext, 0, sizeof(DriverContext));
    HostSilo = 0;
    DriverContext.Size = 40;
    HostSilo = PsGetHostSilo();
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 48);
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    appended = FltCreateFileEx2(
                 g_BindFltState,
                 *((PFLT_INSTANCE *)v6 + 9),
                 &FileHandle,
                 (PFILE_OBJECT *)&Object,
                 0x80u,
                 &ObjectAttributes,
                 &IoStatusBlock,
                 nullptr,
                 0,
                 7u,
                 1u,
                 0,
                 nullptr,
                 0,
                 0,
                 &DriverContext);
LABEL_59:
    if ( appended == -1073741772 || appended == -1073741766 )
    {
      v13 = v51;
      if ( v51 == 0 )
        goto LABEL_13;
      appended = 0;
      v6[96] = 0;
LABEL_64:
      v29 = v46;
      *((_QWORD *)v6 + 8) = 1;
      v30 = *(_QWORD **)(v29 + 8);
      if ( *v30 != v29 )
        goto LABEL_77;
      *((_QWORD *)v6 + 1) = v30;
      *(_QWORD *)v6 = v29;
      *v30 = v6;
      *(_QWORD *)(v29 + 8) = v6;
      **(_BYTE **)(a2 + 32) = 1;
      if ( (_BYTE)v13 != 0 )
      {
        FltAcquireResourceExclusive((PERESOURCE)(v8 + 8));
        if ( _InterlockedIncrement64((volatile signed __int64 *)v6 + 8) <= 1 )
          __fastfail(0xEu);
        v31 = v42;
        LOBYTE(v14) = 0;
        v32 = (_QWORD *)*v42;
        if ( *v42 != 0 )
        {
          while ( 1 )
          {
            if ( (int)BfCachedWalkContextAvlCompareRoutine(v6 + 80, v32) < 0 )
            {
              v33 = (_QWORD *)*v32;
              if ( *v32 == 0 )
              {
                LOBYTE(v14) = 0;
                break;
              }
            }
            else
            {
              v33 = (_QWORD *)v32[1];
              if ( v33 == nullptr )
              {
                LOBYTE(v14) = 1;
                break;
              }
            }
            v32 = v33;
          }
        }
        RtlAvlInsertNodeEx(v31, v32, v14, v6 + 40);
        FltReleaseResource((PERESOURCE)(v8 + 8));
      }
      v6 = nullptr;
LABEL_13:
      if ( appended >= 0 )
        goto LABEL_14;
      goto LABEL_7;
    }
    if ( appended < 0 )
      goto LABEL_7;
  }
  v13 = v51;
  v6[96] = 1;
  *((_QWORD *)v6 + 13) = Object;
  *((_QWORD *)v6 + 14) = FileHandle;
  if ( v51 != 0 )
  {
    appended = BfGenerateDirectoryEntryForCache(v6);
    if ( appended < 0 )
      goto LABEL_7;
    v13 = v51;
    *((_QWORD *)v6 + 13) = 0;
    *((_QWORD *)v6 + 14) = 0;
  }
  else
  {
    Object = nullptr;
    FileHandle = nullptr;
  }
  goto LABEL_64;
}

// ==================== 0x1400199b0: BfReturnedWalkContextAvlCompareRoutine ====================
LONG __fastcall BfReturnedWalkContextAvlCompareRoutine(const UNICODE_STRING *a1, const UNICODE_STRING *a2)
{
  return RtlCompareUnicodeString(a1, a2 + 4, 0);
}

// ==================== 0x1400199e0: BfMappingLookup ====================
__int64 __fastcall BfMappingLookup(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        char a5,
        __int64 *a6)
{
  struct _ERESOURCE *v6; // rdi
  __int64 Pool2; // r14
  __int64 *v12; // rcx
  NTSTATUS appended; // ebx
  void *v14; // rcx
  __int64 *v16; // rdi
  int v17; // edx
  unsigned __int16 MaximumLength; // bx
  __int64 v19; // rax
  unsigned __int64 *v20; // r11
  PWSTR Buffer; // rcx
  char v22; // si
  unsigned __int16 v23; // r8
  unsigned __int16 v24; // dx
  __int64 v25; // rdx
  __int16 v26; // r9
  __int64 v27; // r10
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  int v30; // edi
  int v31; // eax
  unsigned __int64 v32; // rax
  const UNICODE_STRING *v33; // rdi
  unsigned __int64 v34; // rax
  unsigned __int16 v35; // bx
  int v36; // r9d
  char v37; // [rsp+30h] [rbp-39h]
  int v38; // [rsp+38h] [rbp-31h]
  const UNICODE_STRING *v39; // [rsp+40h] [rbp-29h]
  PVOID P[2]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v41; // [rsp+58h] [rbp-11h] BYREF
  PVOID v42[2]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v43; // [rsp+78h] [rbp+Fh] BYREF
  struct _ERESOURCE *v44; // [rsp+C0h] [rbp+57h]

  v6 = (struct _ERESOURCE *)(a1 + 2);
  v44 = (struct _ERESOURCE *)(a1 + 2);
  v39 = nullptr;
  Pool2 = 0;
  *(_OWORD *)v42 = 0;
  v43 = 0;
  v41 = 0;
  *(_OWORD *)P = 0;
  FltAcquireResourceShared((PERESOURCE)(a1 + 2));
  v12 = *a1;
  if ( *a1 == (__int64 *)a1 )
  {
LABEL_2:
    appended = -1073741766;
    goto LABEL_3;
  }
  do
  {
    v16 = v12;
    if ( *(_QWORD *)v12[2] == a2 )
      break;
    v12 = (__int64 *)*v12;
  }
  while ( v12 != (__int64 *)a1 );
  if ( a3 != 0 )
  {
    appended = BfFormatPathFromFileNameInfo(a3, 0, v42);
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v38 = appended;
        v36 = 79;
        v37 = 79;
        goto LABEL_81;
      }
      goto LABEL_69;
    }
    a4 = (const UNICODE_STRING *)v42;
  }
  Pool2 = ExAllocatePool2(256, 48, 1886209602);
  if ( Pool2 == 0 )
  {
    appended = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = -1073741670;
      v36 = 80;
      v37 = 90;
LABEL_81:
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        8,
        v36,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v37,
        v38);
    }
LABEL_69:
    v6 = v44;
    goto LABEL_3;
  }
  MaximumLength = a4->MaximumLength;
  *(_DWORD *)(Pool2 + 16) = 0;
  if ( MaximumLength == 0 )
    MaximumLength = 1;
  v19 = ExAllocatePool2(256, MaximumLength, 1953711682);
  *(_QWORD *)(Pool2 + 24) = v19;
  if ( v19 == 0 )
  {
    appended = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_69;
    v38 = -1073741670;
    v36 = 81;
    v37 = 104;
    goto LABEL_81;
  }
  *(_WORD *)(Pool2 + 18) = MaximumLength;
  if ( v16[4] != 0 )
  {
    v39 = (const UNICODE_STRING *)v16[4];
    if ( RtlEqualUnicodeString(a4, &g_rootName, 0) != 0 )
    {
      appended = RtlAppendUnicodeStringToString((PUNICODE_STRING)(Pool2 + 16), v39 + 2);
      if ( appended < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_69;
        v38 = appended;
        v36 = 82;
        v37 = -124;
        goto LABEL_81;
      }
      appended = BfAllocateUnicodeString(*(unsigned __int16 *)(Pool2 + 16), P);
      if ( appended < 0 )
        goto LABEL_69;
      RtlCopyUnicodeString((PUNICODE_STRING)P, (PCUNICODE_STRING)(Pool2 + 16));
    }
  }
  v20 = (unsigned __int64 *)v16[3];
  while ( 2 )
  {
    Buffer = a4->Buffer;
    v22 = 0;
    if ( (_WORD)v41 != 0 )
    {
      v23 = a4->Length >> 1;
      v24 = (__int64)(*((_QWORD *)&v41 + 1) - (_QWORD)Buffer) >> 1;
      if ( v24 >= v23 )
      {
LABEL_26:
        if ( v24 == v23 )
        {
          LODWORD(v41) = 0;
          *((_QWORD *)&v41 + 1) = 0;
          break;
        }
      }
      else
      {
        while ( Buffer[v24] != 92 )
        {
          if ( ++v24 >= v23 )
            goto LABEL_26;
        }
      }
      LOWORD(v25) = v24 + 1;
    }
    else
    {
      v25 = *Buffer == 92;
      *((_QWORD *)&v41 + 1) = &Buffer[v25];
    }
    v26 = v25;
    v27 = (unsigned __int16)v25;
    while ( (unsigned __int16)v25 < (unsigned __int16)(a4->Length >> 1) )
    {
      if ( Buffer[(unsigned __int16)v25] == 92 )
      {
        v22 = 1;
        break;
      }
      LOWORD(v25) = v25 + 1;
    }
    *((_QWORD *)&v41 + 1) = &Buffer[v27];
    WORD1(v41) = 2 * (v25 - v26);
    LOWORD(v41) = WORD1(v41);
    if ( WORD1(v41) == 0 )
      break;
    v28 = *v20;
    *(_QWORD *)&v43 = &v41;
    BYTE8(v43) = a5;
    v29 = v20[1];
    if ( (v29 & 1) != 0 )
    {
      if ( v28 == 0 )
        break;
      v28 ^= (unsigned __int64)v20;
    }
    v30 = v29 & 1;
    if ( v28 == 0 )
      break;
    do
    {
      v31 = BfpRBComparePathNodes(&v43, v28);
      if ( v31 < 0 )
      {
        v32 = *(_QWORD *)v28;
        if ( v30 == 0 || v32 == 0 )
          goto LABEL_39;
      }
      else
      {
        if ( v31 <= 0 )
          break;
        v32 = *(_QWORD *)(v28 + 8);
        if ( v30 == 0 || v32 == 0 )
        {
LABEL_39:
          v28 = v32;
          continue;
        }
      }
      v28 ^= v32;
    }
    while ( v28 != 0 );
    if ( v28 == 0 )
      break;
    v33 = (const UNICODE_STRING *)(v28 - 8);
    appended = RtlAppendUnicodeToString((PUNICODE_STRING)(Pool2 + 16), L"\\");
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_69;
      v38 = appended;
      v36 = 83;
      v37 = -31;
      goto LABEL_81;
    }
    appended = RtlAppendUnicodeStringToString((PUNICODE_STRING)(Pool2 + 16), v33 + 2);
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v38 = appended;
        v36 = 84;
        v37 = -22;
        goto LABEL_81;
      }
      goto LABEL_69;
    }
    if ( (*(_DWORD *)&v33->Length & 4) != 0 )
      goto LABEL_57;
    if ( (*(_DWORD *)&v33->Length & 1) == 0 )
      goto LABEL_46;
    v39 = v33;
    if ( P[1] != nullptr )
    {
      ExFreePoolWithTag(P[1], 0x74734642u);
      P[1] = nullptr;
    }
    v35 = *(_WORD *)(Pool2 + 16);
    LODWORD(P[0]) = 0;
    if ( v35 == 0 )
      v35 = 1;
    P[1] = (PVOID)ExAllocatePool2(256, v35, 1953711682);
    if ( P[1] == nullptr )
    {
      appended = -1073741670;
      goto LABEL_69;
    }
    WORD1(P[0]) = v35;
    RtlCopyUnicodeString((PUNICODE_STRING)P, (PCUNICODE_STRING)(Pool2 + 16));
LABEL_46:
    v20 = *(unsigned __int64 **)&v33[5].Length;
    if ( v20 != nullptr )
    {
      v34 = *v20;
      if ( (v20[1] & 1) == 0 )
      {
LABEL_48:
        if ( v34 == 0 || v22 == 0 )
          break;
        continue;
      }
      if ( v34 != 0 )
      {
        v34 ^= (unsigned __int64)v20;
        goto LABEL_48;
      }
    }
    break;
  }
  if ( v39 == nullptr )
  {
LABEL_57:
    v6 = v44;
    goto LABEL_2;
  }
  RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 16), (PCUNICODE_STRING)P);
  if ( _InterlockedIncrement64((volatile signed __int64 *)v39[4].Buffer) <= 1 )
    __fastfail(0xEu);
  v6 = v44;
  appended = 0;
  *(_QWORD *)(Pool2 + 32) = v39[4].Buffer;
  *(_QWORD *)(Pool2 + 40) = a1;
  *a6 = Pool2;
  Pool2 = 0;
LABEL_3:
  if ( P[1] != nullptr )
  {
    ExFreePoolWithTag(P[1], 0x74734642u);
    P[1] = nullptr;
  }
  LODWORD(P[0]) = 0;
  if ( v42[1] != nullptr )
  {
    ExFreePoolWithTag(v42[1], 0x74734642u);
    v42[1] = nullptr;
  }
  LODWORD(v42[0]) = 0;
  FltReleaseResource(v6);
  if ( Pool2 != 0 )
  {
    v14 = *(void **)(Pool2 + 24);
    if ( v14 != nullptr )
    {
      ExFreePoolWithTag(v14, 0x74734642u);
      *(_QWORD *)(Pool2 + 24) = 0;
    }
    *(_DWORD *)(Pool2 + 16) = 0;
    ExFreePoolWithTag((PVOID)Pool2, 0x706D4642u);
  }
  return (unsigned int)appended;
}

// ==================== 0x14001a070: BfpRBComparePathNodes ====================
__int64 __fastcall BfpRBComparePathNodes(__int64 a1, __int64 a2)
{
  const UNICODE_STRING *v2; // rdi
  const UNICODE_STRING *v3; // rsi
  char v4; // bl
  LONG v5; // eax
  LONG v7; // ecx

  v2 = *(const UNICODE_STRING **)a1;
  v3 = (const UNICODE_STRING *)(a2 + 24);
  v4 = *(_BYTE *)(a1 + 8);
  v5 = RtlCompareUnicodeString(*(PCUNICODE_STRING *)a1, (PCUNICODE_STRING)(a2 + 24), 1u);
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  if ( v5 <= 0 )
  {
    if ( v4 != 0 )
      return 0;
    v7 = RtlCompareUnicodeString(v2, v3, 0);
    if ( v7 >= 0 )
      return v7 > 0;
    return 0xFFFFFFFFLL;
  }
  return 1;
}

// ==================== 0x14001a110: BfFormatPathFromFileNameInfo ====================
NTSTATUS __fastcall BfFormatPathFromFileNameInfo(__int64 a1, char a2, struct _UNICODE_STRING *a3)
{
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // di
  unsigned __int16 v9; // ax
  __int64 Pool2; // rax
  int v11; // edx
  NTSTATUS appended; // edi
  NTSTATUS result; // eax
  PWSTR Buffer; // rcx
  int v15; // r9d
  char v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+38h] [rbp-20h]

  if ( (*(_BYTE *)(a1 + 2) & 9) != 9 )
  {
    appended = FltParseFileNameInformation((PFLT_FILE_NAME_INFORMATION)a1);
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = appended;
        v15 = 37;
        v16 = 31;
        goto LABEL_32;
      }
      goto LABEL_23;
    }
    if ( (*(_BYTE *)(a1 + 2) & 9) != 9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          8,
          38,
          (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
          38);
      appended = -1073741811;
      goto LABEL_23;
    }
  }
  v6 = *(_WORD *)(a1 + 104);
  v7 = *(_WORD *)(a1 + 88) + v6;
  if ( v7 >= v6 )
  {
    v8 = *(_WORD *)(a1 + 88) + v6;
    if ( a2 == 0 )
      goto LABEL_7;
    v8 = *(_WORD *)(a1 + 40) + v7;
    v9 = v8;
    if ( v8 < v7 )
      v8 = 0xFFFFu;
    if ( v9 >= v7 )
    {
LABEL_7:
      a3->Length = 0u;
      a3->MaximumLength = 0u;
      if ( v8 == 0 )
        v8 = 1;
      Pool2 = ExAllocatePool2(256, v8, 1953711682);
      a3->Buffer = (PWSTR)Pool2;
      if ( Pool2 != 0 )
      {
        a3->MaximumLength = v8;
        if ( a2 != 0 && (appended = RtlAppendUnicodeStringToString(a3, (PCUNICODE_STRING)(a1 + 40))) < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = appended;
            v15 = 41;
            v16 = 81;
LABEL_32:
            LOBYTE(v11) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v11,
              8,
              v15,
              (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
              v16,
              v17);
          }
        }
        else
        {
          appended = RtlAppendUnicodeStringToString(a3, (PCUNICODE_STRING)(a1 + 104));
          if ( appended < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_23;
            v17 = appended;
            v15 = 42;
            v16 = 90;
            goto LABEL_32;
          }
          result = RtlAppendUnicodeStringToString(a3, (PCUNICODE_STRING)(a1 + 88));
          appended = result;
          if ( result >= 0 )
            return result;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = result;
            v15 = 43;
            v16 = 98;
            goto LABEL_32;
          }
        }
      }
      else
      {
        appended = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = -1073741670;
          v15 = 40;
          v16 = 71;
          goto LABEL_32;
        }
      }
LABEL_23:
      Buffer = a3->Buffer;
      if ( Buffer != nullptr )
      {
        ExFreePoolWithTag(Buffer, 0x74734642u);
        a3->Buffer = nullptr;
      }
      a3->Length = 0u;
      a3->MaximumLength = 0u;
      return appended;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      8,
      39,
      (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
      62);
  appended = -1073741562;
  goto LABEL_23;
}

// ==================== 0x14001a440: BfRemapPath ====================
__int64 __fastcall BfRemapPath(
        __int64 a1,
        __int16 *a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        struct _UNICODE_STRING *a5)
{
  char v9; // di
  int v10; // edx
  NTSTATUS Substring; // ebx
  int v12; // edx
  int v14; // r9d
  char v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  NTSTATUS v17; // [rsp+38h] [rbp-40h]
  char v18; // [rsp+40h] [rbp-38h]
  PVOID P[2]; // [rsp+50h] [rbp-28h] BYREF

  *(_OWORD *)P = 0;
  v9 = 0;
  Substring = BfFormatPathFromFileNameInfo(a1, 0, (struct _UNICODE_STRING *)P);
  if ( Substring < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v18 = Substring;
    v16 = a1 + 8;
    v14 = 85;
    v15 = -95;
    goto LABEL_12;
  }
  Substring = BfReplaceFirstSubstring((__int16 *)P, a2, a4, a5);
  if ( Substring < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = Substring;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        8,
        86,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        169,
        v17);
    }
  }
  else
  {
    v9 = 1;
    Substring = BfPrependVolumeNameFromInstance(a3, a5);
    if ( Substring >= 0 )
    {
      v9 = 0;
      goto LABEL_5;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = Substring;
      v14 = 87;
      v16 = (__int64)a5;
      v15 = -76;
LABEL_12:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        8,
        v14,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v15,
        v16,
        v18);
    }
  }
LABEL_5:
  if ( P[1] != nullptr )
  {
    ExFreePoolWithTag(P[1], 0x74734642u);
    P[1] = nullptr;
  }
  LODWORD(P[0]) = 0;
  if ( v9 != 0 )
    BfFreeUnicodeString(a5);
  return (unsigned int)Substring;
}

// ==================== 0x14001a620: BfPrependVolumeNameFromInstance ====================
__int64 __fastcall BfPrependVolumeNameFromInstance(struct _FLT_INSTANCE *a1, UNICODE_STRING *a2)
{
  int v3; // edx
  NTSTATUS VolumeFromInstance; // ebx
  USHORT v5; // bx
  USHORT v6; // bx
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int v11; // r9d
  char v12; // [rsp+30h] [rbp-40h]
  int v13; // [rsp+38h] [rbp-38h]
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-20h] BYREF
  struct _UNICODE_STRING VolumeName; // [rsp+60h] [rbp-10h] BYREF
  ULONG BufferSizeNeeded; // [rsp+A0h] [rbp+30h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+A8h] [rbp+38h] BYREF

  RetVolume = nullptr;
  BufferSizeNeeded = 0;
  VolumeName = 0;
  DestinationString = 0;
  VolumeFromInstance = FltGetVolumeFromInstance(a1, &RetVolume);
  if ( VolumeFromInstance < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_11;
    v13 = VolumeFromInstance;
    v11 = 32;
    v12 = -109;
    goto LABEL_18;
  }
  FltGetVolumeName(RetVolume, nullptr, &BufferSizeNeeded);
  v5 = BufferSizeNeeded;
  if ( (_WORD)BufferSizeNeeded == 0 )
    v5 = 1;
  VolumeName.Buffer = (PWSTR)ExAllocatePool2(256, v5, 1953711682);
  if ( VolumeName.Buffer == nullptr )
  {
    VolumeFromInstance = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_11;
    v13 = -1073741670;
    v11 = 33;
    v12 = -92;
    goto LABEL_18;
  }
  VolumeName.MaximumLength = v5;
  FltGetVolumeName(RetVolume, &VolumeName, nullptr);
  v6 = a2->Length + VolumeName.Length;
  if ( v6 < VolumeName.Length )
  {
    VolumeFromInstance = -1073741675;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_11;
    v13 = -1073741675;
    v11 = 34;
    v12 = -78;
    goto LABEL_18;
  }
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0u;
  if ( v6 == 0 )
    v6 = 1;
  DestinationString.Buffer = (PWSTR)ExAllocatePool2(256, v6, 1953711682);
  if ( DestinationString.Buffer == nullptr )
  {
    VolumeFromInstance = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_11;
    v13 = -1073741670;
    v11 = 35;
    v12 = -70;
LABEL_18:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      8,
      v11,
      (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
      v12,
      v13);
    goto LABEL_11;
  }
  DestinationString.MaximumLength = v6;
  RtlCopyUnicodeString(&DestinationString, &VolumeName);
  VolumeFromInstance = RtlAppendUnicodeStringToString(&DestinationString, a2);
  if ( VolumeFromInstance < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDZZd(WPP_GLOBAL_Control->DeviceExtension, v7, v8, v9);
    BfFreeUnicodeString(&DestinationString);
  }
  else
  {
    ExFreePoolWithTag(a2->Buffer, 0x74734642u);
    VolumeFromInstance = 0;
    *a2 = DestinationString;
  }
LABEL_11:
  if ( VolumeName.Buffer != nullptr )
  {
    ExFreePoolWithTag(VolumeName.Buffer, 0x74734642u);
    VolumeName.Buffer = nullptr;
  }
  VolumeName.Length = 0u;
  VolumeName.MaximumLength = 0u;
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  return (unsigned int)VolumeFromInstance;
}

// ==================== 0x14001a8f0: BfpPathTreeEmpty ====================
bool __fastcall BfpPathTreeEmpty(__int64 a1)
{
  __int64 v1; // rax
  bool v2; // zf

  if ( a1 != 0 )
  {
    v1 = *(_QWORD *)a1;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      v2 = v1 == 0;
      if ( v1 == 0 )
        return v2;
      v1 ^= a1;
    }
    return v1 == 0;
  }
  return true;
}

// ==================== 0x14001a91c: BfpMappingInsertIntoTable ====================
__int64 __fastcall BfpMappingInsertIntoTable(
        __int64 *a1,
        __int64 a2,
        PFLT_INSTANCE *a3,
        __int64 a4,
        PFLT_CONTEXT Context,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 *v8; // r14
  __int16 v10; // r12
  char v11; // al
  char v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rdi
  int v15; // ebx
  int v16; // eax
  __int64 v17; // rax
  __int64 *v18; // r14
  char v19; // r12
  __int64 v20; // rbx
  BOOL v21; // r14d
  int v22; // edi
  int v23; // eax
  __int64 v24; // rax
  int v25; // edx
  int PathTierNode; // ebx
  __int64 v27; // r8
  _DWORD *v28; // r15
  __int64 v29; // rbx
  int v30; // edi
  __int64 v31; // rax
  int v32; // esi
  char v34; // r8
  PFLT_INSTANCE *v35; // r14
  int v36; // r9d
  PVOID v37; // rdi
  __int64 v38; // r14
  __int64 v39; // rbx
  int v40; // edi
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // r14
  __int64 v45; // rbx
  int v46; // edi
  __int64 v47; // rax
  int v48; // r9d
  int v49; // r9d
  int v50; // r9d
  _DWORD **v51; // rdi
  int v52; // edx
  int v53; // r9d
  __int64 v54; // rcx
  __int64 v55; // rdi
  int v56; // ebx
  int v57; // eax
  __int64 v58; // rax
  int v59; // r9d
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // [rsp+28h] [rbp-B1h]
  int v63; // [rsp+30h] [rbp-A9h]
  char v64; // [rsp+38h] [rbp-A1h]
  char v65; // [rsp+38h] [rbp-A1h]
  char v66; // [rsp+38h] [rbp-A1h]
  char v67; // [rsp+38h] [rbp-A1h]
  char v68; // [rsp+38h] [rbp-A1h]
  __int64 v69; // [rsp+40h] [rbp-99h]
  __int64 v70; // [rsp+40h] [rbp-99h]
  char v71; // [rsp+58h] [rbp-81h]
  char v72; // [rsp+59h] [rbp-80h]
  __int128 v73; // [rsp+70h] [rbp-69h] BYREF
  __int64 v74; // [rsp+80h] [rbp-59h] BYREF
  UNICODE_STRING String2; // [rsp+88h] [rbp-51h] BYREF
  BOOL v76; // [rsp+98h] [rbp-41h]
  __int64 v77; // [rsp+A0h] [rbp-39h] BYREF
  PVOID v78; // [rsp+A8h] [rbp-31h]
  UNICODE_STRING String1; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-19h]
  UNICODE_STRING SourceString; // [rsp+C8h] [rbp-11h] BYREF
  unsigned int v83; // [rsp+130h] [rbp+57h]

  v83 = a2;
  v8 = a1;
  v72 = 0;
  v74 = 0;
  v78 = nullptr;
  v80 = 0;
  v10 = a2;
  v77 = 0;
  String2 = 0;
  String1 = 0;
  if ( (a2 & 0x11) == 0x10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = 93;
      v65 = -26;
      goto LABEL_155;
    }
    return (unsigned int)-1073741811;
  }
  v11 = BfWalkContainerRootId(*a1, &String2);
  a2 = 0;
  v71 = v11;
  v12 = v11;
  if ( a8 != 0 )
  {
    BfWalkContainerRootId(a8, &String1);
    a2 = 0;
  }
  v13 = *(_QWORD *)(a4 + 24);
  if ( String2.Length == 0 )
  {
    v51 = (_DWORD **)(a4 + 32);
    if ( *(_QWORD *)(a4 + 32) != 0 || !BfpPathTreeEmpty(*(_QWORD *)(a4 + 24)) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741811;
      v48 = 94;
      v65 = 11;
      goto LABEL_155;
    }
    v70 = v13;
    v32 = (int)a3;
    PathTierNode = BfpCreatePathTierNode(&g_rootName, (__int64)a3, *v8, a2, v70, a4 + 32);
    if ( PathTierNode < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)PathTierNode;
      LODWORD(v69) = PathTierNode;
      v49 = 95;
      v66 = 44;
      goto LABEL_161;
    }
    v72 = 1;
    if ( (v10 & 2) != 0 )
    {
      PathTierNode = BfpCreateTargetEntry(a3);
      if ( PathTierNode < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_183;
        LODWORD(v69) = PathTierNode;
        v53 = 96;
        v68 = 62;
        goto LABEL_182;
      }
      PathTierNode = BfpInsertTargetEntryIntoMappingInformation(*a3);
      if ( PathTierNode < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_183;
        LODWORD(v69) = PathTierNode;
        v53 = 97;
        v68 = 72;
        goto LABEL_182;
      }
    }
    PathTierNode = BfpCreateTargetEntry(Context);
    if ( PathTierNode >= 0 )
    {
      PathTierNode = BfpInsertTargetEntryIntoMappingInformation(*a3);
      if ( PathTierNode >= 0 )
      {
        v28 = *v51;
LABEL_61:
        if ( a6 == 0 || (PathTierNode = BfpMappingInsertExceptions((_DWORD)v8, (_DWORD)v28, v32, a6, a7)) >= 0 )
          return 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_87;
        LODWORD(v69) = PathTierNode;
        v36 = 120;
        v64 = -78;
        goto LABEL_145;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_183;
      LODWORD(v69) = PathTierNode;
      v53 = 99;
      v68 = 97;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_183;
      LODWORD(v69) = PathTierNode;
      v53 = 98;
      v68 = 87;
    }
LABEL_182:
    LOBYTE(v52) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v52,
      8,
      v53,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v68,
      v69);
    goto LABEL_183;
  }
  while ( 1 )
  {
    v14 = *(_QWORD *)v13;
    *(_QWORD *)&v73 = &String2;
    *((_QWORD *)&v73 + 1) = (unsigned __int8)a2;
    if ( (*(_BYTE *)(v13 + 8) & 1) != 0 )
    {
      if ( v14 != 0 )
        v14 ^= v13;
      else
        v14 = a2;
    }
    v15 = *(_BYTE *)(v13 + 8) & 1;
    if ( v14 == 0 )
      goto LABEL_23;
    do
    {
      v16 = BfpRBComparePathNodes((__int64)&v73, v14);
      if ( v16 < 0 )
      {
        v17 = *(_QWORD *)v14;
      }
      else
      {
        if ( v16 <= 0 )
          break;
        v17 = *(_QWORD *)(v14 + 8);
      }
      if ( v15 != 0 && v17 != 0 )
        v14 ^= v17;
      else
        v14 = v17;
    }
    while ( v14 != 0 );
    v10 = v83;
    a2 = 0;
    if ( v14 == 0 )
    {
LABEL_23:
      if ( (v10 & 0x100) == 0 )
        goto LABEL_24;
      v55 = *(_QWORD *)v13;
      BYTE8(v73) = 1;
      if ( (*(_BYTE *)(v13 + 8) & 1) != 0 )
      {
        if ( v55 != 0 )
          v55 ^= v13;
        else
          v55 = a2;
      }
      v56 = *(_BYTE *)(v13 + 8) & 1;
      while ( v55 != 0 )
      {
        v57 = BfpRBComparePathNodes((__int64)&v73, v55);
        if ( v57 >= 0 )
        {
          if ( v57 <= 0 )
            break;
          v58 = *(_QWORD *)(v55 + 8);
        }
        else
        {
          v58 = *(_QWORD *)v55;
        }
        if ( v56 != 0 && v58 != 0 )
          v55 ^= v58;
        else
          v55 = v58;
      }
      if ( v55 == 0 )
      {
        v71 = v12;
        goto LABEL_24;
      }
      PathTierNode = -1073741635;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)PathTierNode;
      v59 = 102;
LABEL_217:
      WPP_RECORDER_SF_sDZ(WPP_GLOBAL_Control->DeviceExtension, a2, 8, v59);
      return (unsigned int)PathTierNode;
    }
    if ( (*(_DWORD *)(v14 - 8) & 2) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v48 = 100;
        v65 = -114;
LABEL_155:
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          a2,
          8,
          v48,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          v65);
        return (unsigned int)-1073741811;
      }
      return (unsigned int)-1073741811;
    }
    if ( v12 == 0 )
      goto LABEL_68;
    v71 = BfWalkContainerRootId(*v8, &String2);
    v12 = v71;
    if ( a8 != 0 )
      BfWalkContainerRootId(a8, &String1);
    v18 = (__int64 *)(v14 + 72);
    v13 = *(_QWORD *)(v14 + 72);
    if ( BfpPathTreeEmpty(v13) )
      break;
    v8 = a1;
    v74 = a2;
  }
  if ( v13 == 0 )
  {
    PathTierNode = BfpCreatePathTree(v14 + 72);
    if ( PathTierNode < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)PathTierNode;
      LODWORD(v69) = PathTierNode;
      v49 = 101;
      v66 = -59;
LABEL_161:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        8,
        v49,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v66,
        v69);
      return (unsigned int)PathTierNode;
    }
    v54 = *(_QWORD *)(v14 + 80);
    if ( v54 != 0 )
      *(_QWORD *)(v54 + 80) = *v18;
  }
  v13 = *v18;
LABEL_68:
  v74 = 0;
LABEL_24:
  if ( (v10 & 0x200) != 0 && v12 != 0 )
  {
    PathTierNode = -1073741766;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)PathTierNode;
    v59 = 103;
    goto LABEL_217;
  }
  while ( 2 )
  {
    v73 = 0;
    if ( v12 != 0 || (v19 = 0, a6 != 0) )
      v19 = 1;
    v20 = *(_QWORD *)v13;
    *(_QWORD *)&v73 = &String2;
    BYTE8(v73) = 0;
    v21 = v12 == 0;
    v76 = v21;
    if ( (*(_BYTE *)(v13 + 8) & 1) != 0 && v20 != 0 )
      v20 ^= v13;
    v22 = *(_BYTE *)(v13 + 8) & 1;
    while ( v20 != 0 )
    {
      v23 = BfpRBComparePathNodes((__int64)&v73, v20);
      if ( v23 < 0 )
      {
        v24 = *(_QWORD *)v20;
      }
      else
      {
        if ( v23 <= 0 )
          break;
        v24 = *(_QWORD *)(v20 + 8);
      }
      if ( v22 != 0 && v24 != 0 )
        v20 ^= v24;
      else
        v20 = v24;
    }
    if ( v20 == 0 )
    {
      PathTierNode = BfpCreatePathTierNode(&String2, (__int64)a3, *a1, 0, 0, (__int64)&v74);
      if ( PathTierNode < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_87;
        LODWORD(v69) = PathTierNode;
        v36 = 104;
        v64 = 56;
        goto LABEL_145;
      }
      v28 = (_DWORD *)v74;
      if ( v71 == 0 )
      {
        if ( (v83 & 2) == 0 )
          goto LABEL_39;
        PathTierNode = BfpCreateTargetEntry(a3);
        if ( PathTierNode < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_87;
          LODWORD(v69) = PathTierNode;
          v36 = 105;
          v64 = 73;
        }
        else
        {
          PathTierNode = BfpInsertTargetEntryIntoMappingInformation(*a3);
          if ( PathTierNode < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_87;
            LODWORD(v69) = PathTierNode;
            v36 = 106;
            v64 = 83;
          }
          else
          {
LABEL_39:
            PathTierNode = BfpCreateTargetEntry(Context);
            if ( PathTierNode < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_87;
              LODWORD(v69) = PathTierNode;
              v36 = 107;
              v64 = 98;
            }
            else
            {
              PathTierNode = BfpInsertTargetEntryIntoMappingInformation(*a3);
              if ( PathTierNode >= 0 )
                goto LABEL_41;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_87;
              LODWORD(v69) = PathTierNode;
              v36 = 108;
              v64 = 108;
            }
          }
        }
LABEL_145:
        LOBYTE(v25) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v25,
          8,
          v36,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          v64,
          v69);
        goto LABEL_87;
      }
LABEL_41:
      v29 = *(_QWORD *)v13;
      if ( (*(_BYTE *)(v13 + 8) & 1) != 0 && v29 != 0 )
        v29 ^= v13;
      LOBYTE(v27) = 0;
      v30 = *(_BYTE *)(v13 + 8) & 1;
      if ( v29 != 0 )
      {
        while ( 1 )
        {
          if ( (int)BfpRBComparePathNodes((__int64)&v73, v29) < 0 )
          {
            v31 = *(_QWORD *)v29;
            if ( v30 != 0 )
            {
              if ( v31 == 0 )
              {
LABEL_108:
                LOBYTE(v27) = 0;
                break;
              }
              v31 ^= v29;
            }
            if ( v31 == 0 )
              goto LABEL_108;
          }
          else
          {
            v31 = *(_QWORD *)(v29 + 8);
            if ( v30 != 0 )
            {
              if ( v31 == 0 )
              {
LABEL_49:
                LOBYTE(v27) = 1;
                break;
              }
              v31 ^= v29;
            }
            if ( v31 == 0 )
              goto LABEL_49;
          }
          v29 = v31;
        }
      }
      RtlRbInsertNodeEx(v13, v29, v27, v28 + 2);
LABEL_51:
      if ( v78 == nullptr )
      {
        v78 = v28;
        v80 = v13;
      }
      if ( a8 != 0
        && RtlCompareUnicodeString(&String1, &g_NoShortComponent, 0) != 0
        && RtlCompareUnicodeString(&String1, &String2, 0) != 0 )
      {
        v73 = 0;
        if ( v19 != 0 )
          v38 = *((_QWORD *)v28 + 10);
        else
          v38 = 0;
        v39 = *(_QWORD *)v13;
        *(_QWORD *)&v73 = &String1;
        BYTE8(v73) = 0;
        if ( (*(_BYTE *)(v13 + 8) & 1) != 0 && v39 != 0 )
          v39 ^= v13;
        v40 = *(_BYTE *)(v13 + 8) & 1;
        while ( v39 != 0 )
        {
          v41 = BfpRBComparePathNodes((__int64)&v73, v39);
          if ( v41 < 0 )
          {
            v42 = *(_QWORD *)v39;
          }
          else
          {
            if ( v41 <= 0 )
              break;
            v42 = *(_QWORD *)(v39 + 8);
          }
          if ( v40 != 0 && v42 != 0 )
            v39 ^= v42;
          else
            v39 = v42;
        }
        if ( v39 != 0 )
        {
          v77 = v39 - 8;
        }
        else
        {
          PathTierNode = BfpCreatePathTierNode(&String1, 0, 0, *((_QWORD *)v28 + 9), v38, (__int64)&v77);
          if ( PathTierNode < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_87;
            LODWORD(v69) = PathTierNode;
            v36 = 119;
            v64 = 96;
            goto LABEL_145;
          }
          v44 = v77;
          v45 = *(_QWORD *)v13;
          if ( (*(_BYTE *)(v13 + 8) & 1) != 0 && v45 != 0 )
            v45 ^= v13;
          LOBYTE(v43) = 0;
          v46 = *(_BYTE *)(v13 + 8) & 1;
          if ( v45 != 0 )
          {
            while ( 1 )
            {
              if ( (int)BfpRBComparePathNodes((__int64)&v73, v45) < 0 )
              {
                v47 = *(_QWORD *)v45;
                if ( v46 != 0 )
                {
                  if ( v47 == 0 )
                  {
LABEL_152:
                    LOBYTE(v43) = 0;
                    break;
                  }
                  v47 ^= v45;
                }
                if ( v47 == 0 )
                  goto LABEL_152;
              }
              else
              {
                v47 = *(_QWORD *)(v45 + 8);
                if ( v46 != 0 )
                {
                  if ( v47 == 0 )
                  {
LABEL_133:
                    LOBYTE(v43) = 1;
                    break;
                  }
                  v47 ^= v45;
                }
                if ( v47 == 0 )
                  goto LABEL_133;
              }
              v45 = v47;
            }
          }
          RtlRbInsertNodeEx(v13, v45, v43, v44 + 8);
          *((_QWORD *)v28 + 11) = v44;
        }
      }
      if ( v71 != 0 )
        v13 = *((_QWORD *)v28 + 10);
      LODWORD(v8) = (_DWORD)a1;
      v71 = BfWalkContainerRootId(*a1, &String2);
      if ( a8 != 0 )
        BfWalkContainerRootId(a8, &String1);
      if ( String2.Length == 0 )
      {
        v32 = (int)a3;
        goto LABEL_61;
      }
      v12 = v71;
      continue;
    }
    break;
  }
  v28 = (_DWORD *)(v20 - 8);
  v74 = v20 - 8;
  if ( v71 != 0 )
    goto LABEL_51;
  if ( (*v28 & 1) == 0 )
  {
LABEL_78:
    PathTierNode = BfpCreateTargetEntry(Context);
    if ( PathTierNode < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_87;
      LODWORD(v69) = PathTierNode;
      v36 = 112;
      v64 = -76;
      goto LABEL_145;
    }
    if ( *((_QWORD *)v28 + 9) != 0 )
    {
      if ( (unsigned __int8)BfTargetEntryExistsInMappingInformation(0) != 0 )
      {
        PathTierNode = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_87;
        LODWORD(v69) = -1073741811;
        v36 = 113;
        v64 = -64;
        goto LABEL_145;
      }
      v35 = a3;
      *(_BYTE *)(*((_QWORD *)v28 + 9) + 48LL) = 1;
    }
    else
    {
      *v28 = v21;
      PathTierNode = BfpCreateMappingInformation(*a1, v83, v28 + 18);
      if ( PathTierNode < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_87;
        LODWORD(v69) = PathTierNode;
        v36 = 114;
        v64 = -44;
        goto LABEL_145;
      }
      v60 = *a1;
      SourceString = 0;
      v61 = *(unsigned __int16 *)(v60 + 4);
      SourceString.Buffer = (PWSTR)(v60 + 6);
      SourceString.Length = v61;
      SourceString.MaximumLength = v61;
      PathTierNode = BfAllocateUnicodeString(v61, v28 + 14);
      if ( PathTierNode < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_87;
        LODWORD(v69) = PathTierNode;
        v36 = 115;
        v64 = -32;
        goto LABEL_145;
      }
      RtlCopyUnicodeString((PUNICODE_STRING)(v28 + 14), &SourceString);
      v35 = a3;
      *((_QWORD *)v28 + 6) = *a3;
    }
    if ( (v83 & 2) != 0 )
    {
      PathTierNode = BfpCreateTargetEntry(v35);
      if ( PathTierNode < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_87;
        LODWORD(v69) = PathTierNode;
        v36 = 116;
        v64 = -12;
        goto LABEL_145;
      }
      PathTierNode = BfpInsertTargetEntryIntoMappingInformation(*v35);
      if ( PathTierNode < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_87;
        LODWORD(v69) = PathTierNode;
        v36 = 117;
        v64 = -2;
        goto LABEL_145;
      }
    }
    PathTierNode = BfpInsertTargetEntryIntoMappingInformation(*v35);
    if ( PathTierNode < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_87;
      LODWORD(v69) = PathTierNode;
      v36 = 118;
      v64 = 11;
      goto LABEL_145;
    }
    goto LABEL_51;
  }
  v34 = v83;
  if ( (v83 & 0x40) != 0 )
  {
    PathTierNode = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_87;
    v50 = 109;
    v67 = -113;
    goto LABEL_171;
  }
  a2 = *((_QWORD *)v28 + 9);
  if ( a2 == 0 || BfpDoMappingFlagsMatch(v83, *(_DWORD *)(a2 + 8)) )
  {
    if ( (v34 & 1) != 0 )
      goto LABEL_78;
    PathTierNode = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_87;
    v50 = 111;
    v67 = -89;
LABEL_171:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      v50,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v67);
    goto LABEL_87;
  }
  PathTierNode = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_sDDD(WPP_GLOBAL_Control->DeviceExtension, a2, 8, 110, v62, v63, 155, a2, v34);
LABEL_87:
  v37 = v78;
  if ( v78 != nullptr )
  {
    RtlRbRemoveNode(v80, (char *)v78 + 8);
    BfpDeletePathTierNode(v37);
  }
  if ( v72 != 0 )
  {
LABEL_183:
    BfpDeletePathTierNode(*(PVOID *)(a4 + 32));
    *(_QWORD *)(a4 + 32) = 0;
  }
  return (unsigned int)PathTierNode;
}

// ==================== 0x14001b940: BfGenerateFileNameCallback ====================
__int64 __fastcall BfGenerateFileNameCallback(
        struct _FLT_INSTANCE *a1,
        struct _FILE_OBJECT *a2,
        struct _FLT_CALLBACK_DATA *a3,
        int a4,
        _BYTE *a5,
        PFLT_NAME_CONTROL NameCtrl)
{
  unsigned int v8; // edi
  int v9; // r15d
  _BYTE *v10; // r13
  NTSTATUS InstanceContext; // eax
  struct _FLT_INSTANCE *v12; // rdx
  int v13; // ebx
  int MappingContexts; // eax
  _QWORD *v15; // rbx
  _QWORD *v16; // rbx
  PFLT_INSTANCE v17; // rbx
  struct _ERESOURCE *v18; // rcx
  int v19; // edx
  ULONG Flags; // eax
  ULONG v21; // eax
  NTSTATUS StreamHandleContext; // eax
  PFLT_CONTEXT v23; // rcx
  struct _FLT_INSTANCE *v24; // rdx
  _WORD *v25; // rax
  struct _FILE_OBJECT *v26; // r10
  FLT_FILE_NAME_OPTIONS v27; // edi
  NTSTATUS FileNameInformationUnsafe; // eax
  struct _FLT_FILE_NAME_INFORMATION *v29; // rcx
  PFLT_NAME_CONTROL v30; // r15
  NTSTATUS v31; // eax
  int v33; // r9d
  int v34; // r9d
  PVOID FsContext2; // rax
  int v36; // edi
  NTSTATUS v37; // eax
  NTSTATUS v38; // eax
  USHORT v39; // dx
  PFLT_NAME_CONTROL v40; // rdi
  NTSTATUS v41; // eax
  int v42; // eax
  int v43; // eax
  int Name; // eax
  int v45; // eax
  int NormalizedName; // eax
  int v47; // r8d
  int OpenedName; // eax
  char v49; // [rsp+38h] [rbp-39h]
  char v50; // [rsp+38h] [rbp-39h]
  __int64 v51; // [rsp+40h] [rbp-31h]
  NTSTATUS v52; // [rsp+40h] [rbp-31h]
  __int64 v53; // [rsp+48h] [rbp-29h] BYREF
  PFLT_CONTEXT v54; // [rsp+50h] [rbp-21h] BYREF
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-19h] BYREF
  PFLT_FILE_NAME_INFORMATION v56; // [rsp+60h] [rbp-11h] BYREF
  PFLT_INSTANCE v57; // [rsp+68h] [rbp-9h] BYREF
  PVOID FsContext; // [rsp+70h] [rbp-1h]
  UNICODE_STRING String1; // [rsp+78h] [rbp+7h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+D0h] [rbp+5Fh] BYREF

  v8 = a4 & 0xFE000000;
  v9 = a4 & 0xFF00;
  FsContext = a2->FsContext;
  LODWORD(FileNameInformation) = (unsigned __int8)a4;
  v56 = nullptr;
  v10 = nullptr;
  Context = nullptr;
  v54 = nullptr;
  v53 = 0;
  v57 = nullptr;
  String1 = 0;
  InstanceContext = FltGetInstanceContext(a1, &Context);
  v13 = InstanceContext;
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    LODWORD(v51) = InstanceContext;
    v34 = 38;
    v50 = 30;
    goto LABEL_108;
  }
  MappingContexts = BfGetMappingContexts((__int64)a2, (__int64)Context, (__int64)a3, &v54, &v53, &v57);
  v13 = MappingContexts;
  if ( MappingContexts < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = 39;
      LODWORD(v51) = MappingContexts;
      v50 = 38;
      v47 = 5;
      goto LABEL_109;
    }
    goto LABEL_39;
  }
  v15 = v54;
  if ( v54 != nullptr )
  {
    FltAcquireResourceShared((PERESOURCE)((char *)v54 + 16));
    v18 = (struct _ERESOURCE *)(v15 + 2);
    if ( (_QWORD *)*v15 != v15 )
      goto LABEL_7;
    FltReleaseResource(v18);
  }
  v16 = (_QWORD *)v53;
  if ( v53 != 0 )
  {
    FltAcquireResourceShared((PERESOURCE)(v53 + 16));
    v18 = (struct _ERESOURCE *)(v16 + 2);
    if ( (_QWORD *)*v16 != v16 )
      goto LABEL_7;
    FltReleaseResource(v18);
  }
  v17 = v57;
  if ( v57 == nullptr )
    goto LABEL_27;
  FltAcquireResourceShared((PERESOURCE)((char *)v57 + 16));
  v18 = (struct _ERESOURCE *)((char *)v17 + 16);
  if ( *(PFLT_INSTANCE *)v17 == v17 )
  {
    FltReleaseResource(v18);
LABEL_27:
    v27 = (unsigned int)FileNameInformation | v9 | v8;
    FileNameInformation = nullptr;
    if ( a3 != nullptr )
      FileNameInformationUnsafe = FltGetFileNameInformation(a3, v27, &FileNameInformation);
    else
      FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(a2, a1, v27, &FileNameInformation);
    v29 = FileNameInformation;
    if ( FileNameInformationUnsafe < 0
      || FileNameInformation->Name.Length != 0
      || FileNameInformation->Volume.Length == 0 )
    {
      v13 = FileNameInformationUnsafe;
      if ( FileNameInformationUnsafe >= 0 )
      {
        v30 = NameCtrl;
        v31 = FltCheckAndGrowNameControl(NameCtrl, FileNameInformation->Name.Length);
        v13 = v31;
        if ( v31 >= 0 )
        {
          RtlCopyUnicodeString(&v30->Name, &FileNameInformation->Name);
LABEL_34:
          v29 = FileNameInformation;
LABEL_35:
          if ( v29 != nullptr )
            FltReleaseFileNameInformation(v29);
          if ( v13 >= 0 )
            goto LABEL_38;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_39;
          LODWORD(v51) = v13;
          v34 = 40;
          v50 = 57;
          goto LABEL_108;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_34;
        v52 = v31;
        v33 = 37;
        v49 = -69;
LABEL_52:
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v12,
          9,
          v33,
          (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
          v49,
          v52);
        goto LABEL_34;
      }
    }
    else
    {
      v13 = -1073741811;
      FileNameInformationUnsafe = -1073741811;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_35;
    v52 = FileNameInformationUnsafe;
    v33 = 36;
    v49 = -77;
    goto LABEL_52;
  }
LABEL_7:
  FltReleaseResource(v18);
  Flags = a2->Flags;
  if ( (Flags & 0x400000) != 0 )
    goto LABEL_27;
  if ( FsContext == nullptr )
  {
    if ( a3 != nullptr )
    {
      if ( (_DWORD)FileNameInformation == 1 )
      {
        NormalizedName = BfpGeneratePreCreateNormalizedName(a1, a2, a3, v8 | v9 | 0x2000000, Context, NameCtrl);
        v13 = NormalizedName;
        if ( NormalizedName >= 0 )
          goto LABEL_38;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v51) = NormalizedName;
          v34 = 43;
          v50 = -126;
          goto LABEL_108;
        }
        goto LABEL_39;
      }
      if ( (_DWORD)FileNameInformation == 2 )
      {
        OpenedName = BfpGeneratePreCreateOpenedName((__int64)a1, NameCtrl);
        v13 = OpenedName;
        if ( OpenedName >= 0 )
          goto LABEL_38;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v51) = OpenedName;
          v34 = 42;
          v50 = 112;
          goto LABEL_108;
        }
        goto LABEL_39;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v19,
        9,
        41,
        (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
        88);
    }
    goto LABEL_121;
  }
  v21 = Flags >> 17;
  v54 = nullptr;
  LOBYTE(v21) = (v21 & 1) == 0;
  LODWORD(v53) = v21;
  StreamHandleContext = FltGetStreamHandleContext(a1, a2, &v54);
  v13 = StreamHandleContext;
  if ( StreamHandleContext == -1073741275 )
  {
    v10 = v54;
LABEL_13:
    v23 = nullptr;
    v54 = nullptr;
    v13 = 0;
    goto LABEL_14;
  }
  if ( StreamHandleContext >= 0 )
  {
    v10 = v54;
    if ( (*((_DWORD *)v54 + 22) & 1) == 0 )
    {
      FltReleaseContext(v54);
      v10 = nullptr;
    }
    goto LABEL_13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v12,
      7,
      25,
      (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
      189,
      StreamHandleContext);
  }
  v23 = v54;
LABEL_14:
  if ( v23 != nullptr )
    FltReleaseContext(v23);
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    LODWORD(v51) = v13;
    v34 = 44;
    v50 = -84;
    goto LABEL_108;
  }
  if ( Context != nullptr )
  {
    v24 = *(struct _FLT_INSTANCE **)Context;
    v57 = *(PFLT_INSTANCE *)Context;
  }
  else
  {
    v24 = a1;
    v57 = a1;
  }
  if ( v10 == nullptr )
  {
    v42 = BfpPassthroughNameQuery(a3, a2, v24, v9 | v8 | (unsigned int)FileNameInformation, NameCtrl);
    v13 = v42;
    if ( v42 >= 0 )
      goto LABEL_38;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    LODWORD(v51) = v42;
    v34 = 45;
    v50 = -49;
LABEL_108:
    v47 = 9;
LABEL_109:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v12,
      v47,
      v34,
      (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
      v50,
      v51);
    goto LABEL_39;
  }
  v25 = a2->FsContext;
  if ( v25 != nullptr && *v25 == 25649 && (v10[88] & 1) != 0 )
  {
    FsContext2 = a2->FsContext2;
    v26 = *((struct _FILE_OBJECT **)FsContext2 + 1);
    v12 = *((struct _FLT_INSTANCE **)FsContext2 + 2);
  }
  else
  {
    v26 = a2;
    v12 = a1;
  }
  switch ( (_DWORD)FileNameInformation )
  {
    case 1:
      Name = BfpGeneratePostCreateName((int)v26, (int)v12, v9 | v8 | 1, (int)v10, (__int64)a1, NameCtrl);
      v13 = Name;
      if ( Name >= 0 )
        goto LABEL_38;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v51) = Name;
        v34 = 47;
        v50 = 2;
        goto LABEL_108;
      }
      goto LABEL_39;
    case 2:
      v43 = BfpGeneratePostCreateName((int)v26, (int)v12, v9 | v8 | 2, (int)v10, (__int64)a1, NameCtrl);
      v13 = v43;
      if ( v43 >= 0 )
        goto LABEL_38;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_39;
      LODWORD(v51) = v43;
      v34 = 46;
      v50 = -16;
      goto LABEL_108;
    case 3:
      v56 = nullptr;
      if ( v26 == nullptr
        || (v36 = v9 | v8, (v37 = FltGetFileNameInformationUnsafe(v26, v12, v36 | 1, &v56)) >= 0)
        && v56->Name.Length == 0
        && v56->Volume.Length != 0 )
      {
        v13 = -1073741811;
        v37 = -1073741811;
LABEL_98:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v51) = v37;
          v34 = 48;
          v50 = 31;
          goto LABEL_108;
        }
        goto LABEL_39;
      }
      v13 = v37;
      if ( v37 < 0 )
        goto LABEL_98;
      v38 = BfFormatPathFromFileNameInfo((__int64)v56, 0, &String1);
      v13 = v38;
      if ( v38 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_39;
        LODWORD(v51) = v38;
        v34 = 49;
        v50 = 43;
        goto LABEL_108;
      }
      if ( RtlCompareUnicodeString(&String1, (PCUNICODE_STRING)(*((_QWORD *)v10 + 7) + 40LL), v53) != 0 )
      {
        v45 = BfpPassthroughNameQuery(a3, a2, v57, v36 | 3u, NameCtrl);
        v13 = v45;
        if ( v45 >= 0 )
          goto LABEL_38;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v51) = v45;
          v34 = 51;
          v50 = 93;
          goto LABEL_108;
        }
      }
      else
      {
        v39 = *(_WORD *)(*((_QWORD *)v10 + 6) + 32LL);
        if ( v39 == 0 )
        {
          v13 = -1073741772;
          goto LABEL_39;
        }
        v40 = NameCtrl;
        v41 = FltCheckAndGrowNameControl(NameCtrl, v39);
        v13 = v41;
        if ( v41 >= 0 )
        {
          RtlCopyUnicodeString(&v40->Name, (PCUNICODE_STRING)(*((_QWORD *)v10 + 6) + 32LL));
LABEL_38:
          v13 = 0;
          *a5 = 1;
          goto LABEL_39;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v51) = v41;
          v34 = 50;
          v50 = 71;
          goto LABEL_108;
        }
      }
LABEL_39:
      if ( String1.Buffer != nullptr )
      {
        ExFreePoolWithTag(String1.Buffer, 0x74734642u);
        String1.Buffer = nullptr;
      }
      String1.Length = 0u;
      String1.MaximumLength = 0u;
      if ( v10 != nullptr )
        FltReleaseContext(v10);
      if ( Context != nullptr )
        FltReleaseContext(Context);
      if ( v56 != nullptr )
        FltReleaseFileNameInformation(v56);
      return (unsigned int)v13;
    default:
LABEL_121:
      v13 = -1073741811;
      goto LABEL_39;
  }
}

// ==================== 0x14001c31c: BfWalkContainerRootId ====================
char __fastcall BfWalkContainerRootId(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int16 v3; // r8
  unsigned __int16 v4; // r9
  char v6; // bl
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // dx
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // ax

  v2 = a1 + 6;
  v3 = 0;
  v4 = *(_WORD *)(a1 + 4) >> 1;
  v6 = 0;
  if ( *(_WORD *)a2 != 0 )
  {
    v7 = (*(_QWORD *)(a2 + 8) - v2) >> 1;
    if ( v7 >= v4 )
    {
LABEL_5:
      if ( v7 == v4 )
      {
        v11 = 0;
        goto LABEL_13;
      }
    }
    else
    {
      while ( *(_WORD *)(v2 + 2LL * v7) != 92 )
      {
        if ( ++v7 >= v4 )
          goto LABEL_5;
      }
    }
    v8 = v7 + 1;
  }
  else
  {
    v13 = *(_WORD *)(a1 + 2) >> 1;
    v14 = v13 + 1;
    if ( *(_WORD *)(v2 + 2LL * v13) != 92 )
      v14 = *(_WORD *)(a1 + 2) >> 1;
    v8 = v14;
    *(_QWORD *)(a2 + 8) = v2 + 2LL * v14;
  }
  v9 = v8;
  v10 = v8;
  while ( v8 < v4 )
  {
    if ( *(_WORD *)(v2 + 2LL * v8) == 92 )
    {
      v6 = 1;
      break;
    }
    ++v8;
  }
  v11 = v2 + 2 * v10;
  v3 = 2 * (v8 - v9);
LABEL_13:
  *(_QWORD *)(a2 + 8) = v11;
  *(_WORD *)(a2 + 2) = v3;
  *(_WORD *)a2 = v3;
  return v6;
}

// ==================== 0x14001c3e8: BfpGeneratePostCreateName ====================
__int64 __fastcall BfpGeneratePostCreateName(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        PFLT_NAME_CONTROL NameCtrl)
{
  int Name; // ebx
  int v7; // edx
  int v9; // [rsp+38h] [rbp-20h]
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-18h] BYREF

  SourceString = 0;
  Name = BfGeneratePostCreateName(a1, a2, a3, a4, a5, (__int64)&SourceString);
  if ( Name >= 0 )
  {
    Name = FltCheckAndGrowNameControl(NameCtrl, SourceString.Length);
    if ( Name < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = Name;
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          9,
          35,
          (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
          111,
          v9);
      }
    }
    else
    {
      RtlCopyUnicodeString(&NameCtrl->Name, &SourceString);
    }
  }
  if ( SourceString.Buffer != nullptr )
    ExFreePoolWithTag(SourceString.Buffer, 0x74734642u);
  return (unsigned int)Name;
}

// ==================== 0x14001c4d0: BfpPassthroughNameQuery ====================
__int64 __fastcall BfpPassthroughNameQuery(
        PFLT_CALLBACK_DATA CallbackData,
        PFILE_OBJECT FileObject,
        PFLT_INSTANCE Instance,
        FLT_FILE_NAME_OPTIONS NameOptions,
        PFLT_NAME_CONTROL NameCtrl)
{
  struct _FLT_FILE_NAME_INFORMATION *v6; // rcx
  NTSTATUS FileNameInformationUnsafe; // eax
  unsigned int v8; // ebx
  PFLT_NAME_CONTROL v9; // rdi
  NTSTATUS v10; // eax
  _UNKNOWN **v12; // rdx
  int v13; // r9d
  char v14; // [rsp+30h] [rbp-18h]
  NTSTATUS v15; // [rsp+38h] [rbp-10h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp+8h] BYREF

  v6 = nullptr;
  FileNameInformation = nullptr;
  if ( CallbackData != nullptr )
  {
    FileNameInformationUnsafe = FltGetFileNameInformation(CallbackData, NameOptions, &FileNameInformation);
  }
  else
  {
    if ( FileObject == nullptr )
    {
LABEL_14:
      v8 = 0xC000000D;
      FileNameInformationUnsafe = -1073741811;
      goto LABEL_15;
    }
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(FileObject, Instance, NameOptions, &FileNameInformation);
  }
  v6 = FileNameInformation;
  if ( FileNameInformationUnsafe >= 0
    && FileNameInformation->Name.Length == 0
    && FileNameInformation->Volume.Length != 0 )
  {
    goto LABEL_14;
  }
  v8 = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe >= 0 )
  {
    v9 = NameCtrl;
    v10 = FltCheckAndGrowNameControl(NameCtrl, FileNameInformation->Name.Length);
    v8 = v10;
    if ( v10 >= 0 )
    {
      RtlCopyUnicodeString(&v9->Name, &FileNameInformation->Name);
LABEL_8:
      v6 = FileNameInformation;
      goto LABEL_9;
    }
    v12 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_8;
    v15 = v10;
    v13 = 37;
    v14 = -69;
LABEL_17:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v12,
      9,
      v13,
      (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
      v14,
      v15);
    goto LABEL_8;
  }
LABEL_15:
  v12 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = FileNameInformationUnsafe;
    v13 = 36;
    v14 = -77;
    goto LABEL_17;
  }
LABEL_9:
  if ( v6 != nullptr )
    FltReleaseFileNameInformation(v6);
  return v8;
}

// ==================== 0x14001c64c: BfpGeneratePreCreateNormalizedName ====================
__int64 __fastcall BfpGeneratePreCreateNormalizedName(
        struct _FLT_INSTANCE *a1,
        struct _FILE_OBJECT *a2,
        struct _FLT_CALLBACK_DATA *a3,
        int a4,
        __int64 a5,
        PFLT_NAME_CONTROL NameCtrl)
{
  ULONG v6; // r14d
  char v8; // r14
  USHORT *Pool2; // r15
  __int64 v11; // r13
  NTSTATUS v12; // ecx
  int MappingContexts; // ebx
  int v14; // r9d
  int v15; // r8d
  __int16 *v16; // r14
  __int64 *i; // rsi
  __int64 *v18; // r8
  PFLT_INSTANCE *v19; // rcx
  __int64 Silo; // rax
  NTSTATUS v21; // eax
  int v22; // r9d
  __int16 *v23; // r12
  int v24; // edx
  PFLT_NAME_CONTROL v25; // rdi
  int ObjectAttributes; // [rsp+28h] [rbp-D8h]
  char IoStatusBlock; // [rsp+30h] [rbp-D0h]
  char IoStatusBlocka; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  char FileAttributes; // [rsp+40h] [rbp-C0h]
  PFLT_VOLUME RetVolume; // [rsp+80h] [rbp-80h] BYREF
  PVOID P[2]; // [rsp+88h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-68h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  struct _UNICODE_STRING FileName; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v37[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-28h] BYREF
  __int16 *v40; // [rsp+E0h] [rbp-20h]
  void *FileHandle; // [rsp+E8h] [rbp-18h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v43; // [rsp+110h] [rbp+10h]
  struct _OBJECT_ATTRIBUTES v44; // [rsp+118h] [rbp+18h] BYREF
  struct _IO_STATUS_BLOCK v45; // [rsp+148h] [rbp+48h] BYREF
  struct _FILE_OBJECT *v47; // [rsp+1B8h] [rbp+B8h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG BufferSizeNeeded; // [rsp+1C8h] [rbp+C8h] BYREF

  v47 = a2;
  v6 = a2->Flags >> 17;
  LOWORD(v43) = 0;
  FileHandle = nullptr;
  v37[1] = v37;
  v8 = (v6 & 1) == 0;
  FileObject = nullptr;
  v39 = 0;
  v38 = 0;
  RetVolume = nullptr;
  Pool2 = nullptr;
  v40 = nullptr;
  v11 = 0;
  BufferSizeNeeded = 0;
  v37[0] = v37;
  FileNameInformation = nullptr;
  *(_OWORD *)P = 0;
  FileName = 0;
  memset(&DriverContext, 0, sizeof(DriverContext));
  memset(&v44, 0, 44);
  v45 = 0;
  DestinationString = 0;
  if ( a3 == nullptr
    || (v12 = FltGetFileNameInformation(a3, a4 & 0xFC00FF00 | 0x3000002, &FileNameInformation)) >= 0
    && (LODWORD(a2) = (_DWORD)FileNameInformation, FileNameInformation->Name.Length == 0)
    && FileNameInformation->Volume.Length != 0 )
  {
    MappingContexts = -1073741811;
    v12 = -1073741811;
    goto LABEL_70;
  }
  MappingContexts = v12;
  if ( v12 < 0 )
  {
LABEL_70:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_74;
    LODWORD(AllocationSize) = v12;
    v14 = 16;
    IoStatusBlock = -127;
    goto LABEL_72;
  }
  MappingContexts = BfGetMappingContexts((__int64)v47, a5, (__int64)a3, &RetVolume, &v38, &v39);
  if ( MappingContexts < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_74;
    LODWORD(AllocationSize) = MappingContexts;
    v14 = 17;
    IoStatusBlock = -119;
LABEL_9:
    v15 = 5;
LABEL_73:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      v15,
      v14,
      (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
      IoStatusBlock,
      AllocationSize);
    goto LABEL_74;
  }
  MappingContexts = BfCombinedMappingLookup(
                      v39,
                      v38,
                      (__int64)RetVolume,
                      (__int64)a1,
                      (__int64)FileNameInformation,
                      ObjectAttributes,
                      v8,
                      v37,
                      (int *)&BufferSizeNeeded);
  if ( MappingContexts == -1073741766 )
  {
    MappingContexts = BfpPassthroughNameQuery(a3, v47, a1, a4 & 0xFF00FF00 | 1, NameCtrl);
    if ( MappingContexts < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(AllocationSize) = MappingContexts;
      v14 = 18;
      IoStatusBlock = -89;
LABEL_72:
      v15 = 9;
      goto LABEL_73;
    }
  }
  else
  {
    if ( MappingContexts < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_74;
      LODWORD(AllocationSize) = MappingContexts;
      v14 = 19;
      IoStatusBlock = -82;
      goto LABEL_9;
    }
    v16 = (__int16 *)v37[0];
LABEL_18:
    if ( v16 != (__int16 *)v37 )
    {
      v11 = *((_QWORD *)v16 + 4);
      for ( i = *(__int64 **)(v11 + 64); ; i = (__int64 *)*i )
      {
        if ( i == (__int64 *)(v11 + 64) )
          goto LABEL_30;
        v18 = (__int64 *)i[2];
        v40 = (__int16 *)i;
        MappingContexts = BfRemapPath(
                            (__int64)FileNameInformation,
                            v16 + 8,
                            *v18,
                            (const UNICODE_STRING *)(i + 5),
                            (struct _UNICODE_STRING *)P);
        if ( MappingContexts < 0 )
          break;
        v19 = (PFLT_INSTANCE *)i[2];
        RetVolume = nullptr;
        BufferSizeNeeded = 0;
        MappingContexts = FltGetVolumeFromInstance(*v19, &RetVolume);
        if ( MappingContexts < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_74;
          LODWORD(AllocationSize) = MappingContexts;
          v14 = 21;
          IoStatusBlock = -29;
          goto LABEL_72;
        }
        FltGetVolumeName(RetVolume, nullptr, &BufferSizeNeeded);
        FltObjectDereference(RetVolume);
        BfRemoveFinalComponent(P, (unsigned __int16)BufferSizeNeeded, &FileName);
        memset(&DriverContext, 0, sizeof(DriverContext));
        DriverContext.Size = 40;
        v43 = 1;
        if ( (*(_DWORD *)(v11 + 8) & 4) != 0 )
          Silo = IoGetSilo(v47);
        else
          Silo = PsGetHostSilo();
        v43 = Silo;
        v44.RootDirectory = nullptr;
        v44.ObjectName = (PUNICODE_STRING)P;
        v44.Length = 48;
        v44.Attributes = 512;
        *(__m128i *)&v44.SecurityDescriptor = 0;
        v21 = FltCreateFileEx2(
                g_BindFltState,
                *(PFLT_INSTANCE *)i[2],
                &FileHandle,
                &FileObject,
                0x80u,
                &v44,
                &v45,
                nullptr,
                0,
                7u,
                1u,
                0x20u,
                nullptr,
                0,
                0,
                &DriverContext);
        MappingContexts = v21;
        if ( v21 != -1073741772 && v21 != -1073741766 )
        {
          if ( v21 >= 0 )
          {
LABEL_30:
            v16 = *(__int16 **)v16;
            goto LABEL_18;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            FileAttributes = v21;
            v22 = 22;
            IoStatusBlocka = 30;
            goto LABEL_33;
          }
          goto LABEL_74;
        }
        BfFreeUnicodeString(P);
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_74;
      LODWORD(AllocationSize) = MappingContexts;
      v14 = 20;
      IoStatusBlock = -50;
      goto LABEL_72;
    }
    if ( MappingContexts >= 0 )
    {
      FltReleaseFileNameInformation(FileNameInformation);
      FileNameInformation = nullptr;
      v23 = v40;
      MappingContexts = FltGetFileNameInformationUnsafe(
                          FileObject,
                          **((PFLT_INSTANCE **)v40 + 2),
                          a4 & 0xFF00FF00 | 1,
                          &FileNameInformation);
      if ( MappingContexts < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_74;
        LODWORD(AllocationSize) = MappingContexts;
        v14 = 24;
        IoStatusBlock = 62;
        goto LABEL_72;
      }
      Pool2 = (USHORT *)ExAllocatePool2(256, 1024, 1835943490);
      if ( Pool2 != nullptr )
      {
        MappingContexts = FltQueryDirectoryFile(
                            **((PFLT_INSTANCE **)v23 + 2),
                            FileObject,
                            Pool2,
                            0x400u,
                            FileNamesInformation,
                            1u,
                            &FileName,
                            1u,
                            nullptr);
        if ( MappingContexts < 0 )
        {
          if ( MappingContexts != -1073741809 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_74;
            LODWORD(AllocationSize) = MappingContexts;
            v14 = 26;
            IoStatusBlock = 114;
            goto LABEL_72;
          }
        }
        else
        {
          FileName.Buffer = Pool2 + 6;
          FileName.Length = Pool2[4];
          FileName.MaximumLength = FileName.Length;
        }
        MappingContexts = BfRemapPath(
                            (__int64)FileNameInformation,
                            v23 + 20,
                            (__int64)a1,
                            (const UNICODE_STRING *)(v11 + 16),
                            &DestinationString);
        if ( MappingContexts == -1073741275 )
        {
          MappingContexts = BfAllocateUnicodeString(FileNameInformation->Name.Length, &DestinationString);
          if ( MappingContexts < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_74;
            LODWORD(AllocationSize) = MappingContexts;
            v14 = 27;
            IoStatusBlock = -107;
            goto LABEL_72;
          }
          RtlCopyUnicodeString(&DestinationString, &FileNameInformation->Name);
        }
        else if ( MappingContexts < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_74;
          LODWORD(AllocationSize) = MappingContexts;
          v14 = 28;
          IoStatusBlock = -99;
          goto LABEL_72;
        }
        v25 = NameCtrl;
        MappingContexts = FltCheckAndGrowNameControl(NameCtrl, FileName.Length + DestinationString.Length + 2);
        if ( MappingContexts < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_74;
          LODWORD(AllocationSize) = MappingContexts;
          v14 = 29;
          IoStatusBlock = -85;
          goto LABEL_72;
        }
        RtlCopyUnicodeString(&v25->Name, &DestinationString);
        MappingContexts = RtlAppendUnicodeToString(&v25->Name, L"\\");
        if ( MappingContexts >= 0 )
        {
          MappingContexts = RtlAppendUnicodeStringToString(&v25->Name, &FileName);
          if ( MappingContexts >= 0 )
          {
            MappingContexts = 0;
            goto LABEL_74;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(AllocationSize) = MappingContexts;
          v14 = 30;
          IoStatusBlock = -69;
          goto LABEL_72;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v24) = 2;
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            v24,
            9,
            25,
            (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
            75);
        }
        MappingContexts = -1073741670;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      FileAttributes = MappingContexts;
      v22 = 23;
      IoStatusBlocka = 43;
LABEL_33:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        9,
        v22,
        (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
        IoStatusBlocka,
        (__int64)P,
        FileAttributes);
    }
  }
LABEL_74:
  BfFreeMappingLookupList(v37);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x6D6E4642u);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( P[1] != nullptr )
  {
    ExFreePoolWithTag(P[1], 0x74734642u);
    P[1] = nullptr;
  }
  LODWORD(P[0]) = 0;
  if ( DestinationString.Buffer != nullptr )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0x74734642u);
    DestinationString.Buffer = nullptr;
  }
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0u;
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  return (unsigned int)MappingContexts;
}

// ==================== 0x14001cf70: BfpGeneratePreCreateOpenedName ====================
__int64 __fastcall BfpGeneratePreCreateOpenedName(
        struct _FLT_INSTANCE *a1,
        __int64 a2,
        struct _FLT_CALLBACK_DATA *a3,
        int a4,
        PFLT_NAME_CONTROL NameCtrl)
{
  struct _FILE_OBJECT *v6; // rcx
  __int64 v9; // r14
  PFLT_FILE_NAME_INFORMATION v10; // rbp
  struct _FLT_FILE_NAME_INFORMATION *v11; // rcx
  NTSTATUS v12; // eax
  NTSTATUS appended; // ebx
  PFLT_NAME_CONTROL v14; // rdi
  NTSTATUS v15; // eax
  int v17; // r9d
  int ContextsForFileObject; // eax
  int v19; // edx
  int v20; // eax
  int v21; // edx
  struct _FILE_OBJECT *v22; // rdx
  PFLT_FILE_NAME_INFORMATION v23; // r8
  __int64 v24; // rcx
  struct _FLT_NAME_CONTROL *v25; // rsi
  int Name; // eax
  int v27; // edx
  int v28; // r9d
  unsigned __int16 v29; // dx
  NTSTATUS v30; // eax
  char v31; // [rsp+30h] [rbp-48h]
  char v32; // [rsp+30h] [rbp-48h]
  __int64 v33; // [rsp+38h] [rbp-40h]
  NTSTATUS v34; // [rsp+38h] [rbp-40h]
  int v35; // [rsp+38h] [rbp-40h]
  __int64 v36; // [rsp+40h] [rbp-38h] BYREF
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-30h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+88h] [rbp+10h] BYREF

  v6 = *(struct _FILE_OBJECT **)(a2 + 64);
  Context = nullptr;
  FileNameInformation = nullptr;
  v9 = a2;
  v10 = nullptr;
  if ( v6 != nullptr )
  {
    ContextsForFileObject = BfGetContextsForFileObject(v6, a1);
    appended = ContextsForFileObject;
    if ( ContextsForFileObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v19,
          9,
          11,
          (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
          155,
          ContextsForFileObject);
      }
      v10 = FileNameInformation;
      goto LABEL_13;
    }
    v10 = FileNameInformation;
    if ( FileNameInformation == nullptr )
    {
      v20 = BfpPassthroughNameQuery(a3, nullptr, nullptr, a4 & 0xFF00FF00 | 2, NameCtrl);
      appended = v20;
      if ( v20 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v21) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v21,
            9,
            12,
            (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
            185,
            v20);
        }
        goto LABEL_15;
      }
      goto LABEL_12;
    }
    v22 = *(struct _FILE_OBJECT **)(v9 + 64);
    v23 = FileNameInformation;
    FileNameInformation = nullptr;
    v36 = 0;
    if ( (unsigned __int8)BfMapShadowFileObjectToReal(a1, v22, v23, (__int64)&v36, 0) != 0 )
    {
      a1 = (struct _FLT_INSTANCE *)FileNameInformation;
      v24 = v36;
    }
    else
    {
      v24 = *(_QWORD *)(v9 + 64);
    }
    v25 = NameCtrl;
    Name = BfpGeneratePostCreateName(v24, (__int64)a1, a4 & 0xFF00FF00 | 2, (__int64)v10, (__int64)a1, NameCtrl);
    appended = Name;
    if ( Name < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_13;
      v35 = Name;
      v28 = 13;
      v32 = -36;
      goto LABEL_42;
    }
    v29 = *(_WORD *)(v9 + 88);
    if ( v29 >= 2u )
    {
      v30 = FltCheckAndGrowNameControl(v25, v25->Name.Length + v29 + 2);
      appended = v30;
      if ( v30 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v35 = v30;
          v28 = 14;
          v32 = -16;
LABEL_42:
          LOBYTE(v27) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v27,
            9,
            v28,
            (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
            v32,
            v35);
          goto LABEL_13;
        }
        goto LABEL_13;
      }
      if ( **(_WORD **)(v9 + 96) != 92 && (appended = RtlAppendUnicodeToString(&v25->Name, L"\\")) < 0
        || (appended = RtlAppendUnicodeStringToString(&v25->Name, (PCUNICODE_STRING)(v9 + 88))) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v35 = appended;
          v28 = 15;
          v32 = 0;
          goto LABEL_42;
        }
LABEL_13:
        if ( v10 != nullptr )
          FltReleaseContext(v10);
LABEL_15:
        if ( Context != nullptr )
          FltReleaseContext(Context);
        return (unsigned int)appended;
      }
    }
LABEL_12:
    appended = 0;
    goto LABEL_13;
  }
  v11 = nullptr;
  FileNameInformation = nullptr;
  if ( a3 != nullptr
    && ((v12 = FltGetFileNameInformation(a3, a4 & 0xFF00FF00 | 2, &FileNameInformation),
         v11 = FileNameInformation,
         v12 < 0)
     || FileNameInformation->Name.Length != 0
     || FileNameInformation->Volume.Length == 0) )
  {
    appended = v12;
    if ( v12 >= 0 )
    {
      v14 = NameCtrl;
      v15 = FltCheckAndGrowNameControl(NameCtrl, FileNameInformation->Name.Length);
      appended = v15;
      if ( v15 >= 0 )
      {
        RtlCopyUnicodeString(&v14->Name, &FileNameInformation->Name);
LABEL_8:
        v11 = FileNameInformation;
        goto LABEL_9;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_8;
      v34 = v15;
      v17 = 37;
      v31 = -69;
LABEL_21:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        9,
        v17,
        (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
        v31,
        v34);
      goto LABEL_8;
    }
  }
  else
  {
    appended = -1073741811;
    v12 = -1073741811;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = v12;
    v17 = 36;
    v31 = -77;
    goto LABEL_21;
  }
LABEL_9:
  if ( v11 != nullptr )
    FltReleaseFileNameInformation(v11);
  if ( appended >= 0 )
    goto LABEL_12;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v33) = appended;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      10,
      (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
      139,
      v33);
  }
  return (unsigned int)appended;
}

// ==================== 0x14001d444: BfGetContextsForFileObject ====================
__int64 __fastcall BfGetContextsForFileObject(PFILE_OBJECT FileObject, PFLT_INSTANCE Instance, _QWORD *a3, _QWORD *a4)
{
  NTSTATUS StreamHandleContext; // eax
  int v8; // edx
  NTSTATUS InstanceContext; // ebx
  PFLT_CONTEXT v10; // rax
  int v12; // r9d
  PFLT_CONTEXT v13; // rax
  char v14; // [rsp+30h] [rbp-10h]
  NTSTATUS v15; // [rsp+38h] [rbp-8h]
  PFLT_CONTEXT Context; // [rsp+70h] [rbp+30h] BYREF
  PFLT_CONTEXT v17; // [rsp+78h] [rbp+38h] BYREF

  v17 = nullptr;
  Context = nullptr;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a4 != nullptr )
  {
    *a4 = 0;
    StreamHandleContext = FltGetStreamHandleContext(Instance, FileObject, &Context);
    InstanceContext = StreamHandleContext;
    if ( StreamHandleContext != -1073741275 )
    {
      if ( StreamHandleContext < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_12;
        v15 = StreamHandleContext;
        v12 = 25;
        v14 = -67;
        goto LABEL_19;
      }
      if ( (*((_DWORD *)Context + 22) & 1) == 0 )
      {
        FltReleaseContext(Context);
        Context = nullptr;
      }
    }
  }
  if ( a3 != nullptr )
  {
    InstanceContext = FltGetInstanceContext(Instance, &v17);
    if ( InstanceContext >= 0 )
    {
      v13 = v17;
      v17 = nullptr;
      *a3 = v13;
      goto LABEL_9;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_12;
    v15 = InstanceContext;
    v12 = 26;
    v14 = -46;
LABEL_19:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      7,
      v12,
      (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
      v14,
      v15);
    goto LABEL_12;
  }
LABEL_9:
  if ( a4 != nullptr )
  {
    v10 = Context;
    Context = nullptr;
    *a4 = v10;
  }
  InstanceContext = 0;
LABEL_12:
  if ( v17 != nullptr )
    FltReleaseContext(v17);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)InstanceContext;
}

// ==================== 0x14001d5e0: BfPreQueryInfo ====================
__int64 __fastcall BfPreQueryInfo(PFLT_CALLBACK_DATA Data, __int64 a2)
{
  unsigned int v2; // ebx
  struct _FILE_OBJECT *v4; // rdx
  struct _FLT_INSTANCE *v6; // rcx
  _BYTE *v7; // rbp
  _WORD *FsContext; // rax
  char v10; // di
  ULONG Options; // ecx
  int v12; // eax
  int v13; // edx
  NTSTATUS v14; // edi
  int v15; // r9d
  struct _FILE_OBJECT *v16; // rdx
  BOOL v17; // r12d
  NTSTATUS StreamHandleContext; // eax
  PFLT_CONTEXT v19; // rcx
  struct _FILE_OBJECT *v20; // rdi
  struct _FLT_INSTANCE *v21; // rcx
  _WORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // bl
  _QWORD *FsContext2; // rax
  int Name; // eax
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  PULONG Length; // rbx
  unsigned int v30; // r8d
  void *v31; // rcx
  unsigned int v32; // ecx
  char v33; // [rsp+30h] [rbp-48h]
  __int64 v34; // [rsp+38h] [rbp-40h]
  __int128 v35; // [rsp+40h] [rbp-38h] BYREF
  PFLT_CONTEXT Context; // [rsp+88h] [rbp+10h] BYREF

  v2 = 1;
  v4 = *(struct _FILE_OBJECT **)(a2 + 32);
  v35 = 0;
  v6 = *(struct _FLT_INSTANCE **)(a2 + 24);
  v7 = nullptr;
  Context = nullptr;
  FsContext = v4->FsContext;
  if ( FsContext == nullptr )
    goto LABEL_3;
  if ( *FsContext != 25649 )
    goto LABEL_3;
  if ( FltGetStreamHandleContext(v6, v4, &Context) < 0 )
    goto LABEL_3;
  v10 = *((_BYTE *)Context + 88);
  FltReleaseContext(Context);
  if ( (v10 & 1) == 0 )
    goto LABEL_3;
  Options = Data->Iopb->Parameters.Create.Options;
  if ( Options != 9 )
  {
    if ( Options == 55 )
    {
      v14 = -1073741811;
      Data->IoStatus.Information = 0;
      goto LABEL_16;
    }
    if ( Options != 48 )
    {
      v12 = BfCheckAndSwitchTarget(Data, a2, nullptr, (char *)&Context);
      v14 = v12;
      if ( v12 >= 0 )
        goto LABEL_3;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v34) = v12;
        v15 = 61;
        v33 = -122;
LABEL_14:
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          11,
          v15,
          (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
          v33,
          v34);
        v2 = 4;
LABEL_17:
        Data->IoStatus.Status = v14;
        goto LABEL_18;
      }
      goto LABEL_16;
    }
  }
  v16 = *(struct _FILE_OBJECT **)(a2 + 32);
  Context = nullptr;
  v17 = Options != 48;
  StreamHandleContext = FltGetStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), v16, &Context);
  v14 = StreamHandleContext;
  if ( StreamHandleContext == -1073741275 )
  {
    v7 = Context;
LABEL_25:
    v19 = nullptr;
    Context = nullptr;
    v14 = 0;
    goto LABEL_26;
  }
  if ( StreamHandleContext >= 0 )
  {
    v7 = Context;
    if ( (*((_DWORD *)Context + 22) & 1) == 0 )
    {
      FltReleaseContext(Context);
      v7 = nullptr;
    }
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      7,
      25,
      (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
      189,
      StreamHandleContext);
  }
  v19 = Context;
LABEL_26:
  if ( v19 != nullptr )
    FltReleaseContext(v19);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v34) = v14;
      v15 = 59;
      v33 = 52;
      goto LABEL_14;
    }
    goto LABEL_16;
  }
  v20 = *(struct _FILE_OBJECT **)(a2 + 32);
  v21 = *(struct _FLT_INSTANCE **)(a2 + 24);
  Context = v7;
  v22 = v20->FsContext;
  if ( v22 == nullptr || *v22 != 25649 )
    goto LABEL_31;
  if ( v7 != nullptr )
  {
    v25 = v7[88] & 1;
  }
  else
  {
    if ( FltGetStreamHandleContext(v21, v20, &Context) < 0 )
      goto LABEL_31;
    v25 = *((_BYTE *)Context + 88) & 1;
    FltReleaseContext(Context);
  }
  if ( v25 == 0 )
  {
LABEL_31:
    v23 = *(_QWORD *)(a2 + 24);
    v24 = *(_QWORD *)(a2 + 32);
    goto LABEL_36;
  }
  FsContext2 = v20->FsContext2;
  v24 = FsContext2[1];
  v23 = FsContext2[2];
LABEL_36:
  Name = BfGeneratePostCreateName(v24, v23, v17 + 33555201, (__int64)v7, 0, (__int64)&v35);
  v14 = Name;
  if ( Name < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v34) = Name;
      v15 = 60;
      v33 = 78;
      goto LABEL_14;
    }
LABEL_16:
    v2 = 4;
    goto LABEL_17;
  }
  Iopb = Data->Iopb;
  Length = Iopb->Parameters.QueryOpen.Length;
  v30 = Iopb->Parameters.Read.Length;
  v31 = Length + 1;
  if ( v30 < (unsigned int)(unsigned __int16)v35 + 4 )
  {
    memmove(v31, *((const void **)&v35 + 1), v30 - 4);
    v14 = -2147483643;
    *Length = (unsigned __int16)v35;
    v32 = Data->Iopb->Parameters.Read.Length - 4;
  }
  else
  {
    *Length = (unsigned __int16)v35;
    memmove(v31, *((const void **)&v35 + 1), (unsigned __int16)v35);
    v32 = (unsigned __int16)v35 + 4;
  }
  Data->IoStatus.Information = v32;
  Data->IoStatus.Status = v14;
  v2 = 4;
  if ( v14 < 0 )
    goto LABEL_17;
LABEL_18:
  if ( v7 != nullptr )
    FltReleaseContext(v7);
LABEL_3:
  if ( *((_QWORD *)&v35 + 1) != 0 )
    ExFreePoolWithTag(*((PVOID *)&v35 + 1), 0x74734642u);
  return v2;
}

// ==================== 0x14001da00: BfDoMappingsExist ====================
char __fastcall BfDoMappingsExist(__int64 a1, __int64 a2, __int64 a3)
{
  struct _ERESOURCE *v6; // rcx
  struct _ERESOURCE *v8; // rcx

  if ( a3 != 0 )
  {
    FltAcquireResourceShared((PERESOURCE)(a3 + 16));
    v8 = (struct _ERESOURCE *)(a3 + 16);
    if ( *(_QWORD *)a3 != a3 )
    {
      FltReleaseResource(v8);
      return 1;
    }
    FltReleaseResource(v8);
  }
  if ( a2 != 0 )
  {
    FltAcquireResourceShared((PERESOURCE)(a2 + 16));
    v6 = (struct _ERESOURCE *)(a2 + 16);
    if ( *(_QWORD *)a2 != a2 )
      goto LABEL_5;
    FltReleaseResource(v6);
  }
  if ( a1 == 0 )
    return 0;
  FltAcquireResourceShared((PERESOURCE)(a1 + 16));
  v6 = (struct _ERESOURCE *)(a1 + 16);
  if ( *(_QWORD *)a1 == a1 )
  {
    FltReleaseResource(v6);
    return 0;
  }
LABEL_5:
  FltReleaseResource(v6);
  return 1;
}

// ==================== 0x14001db08: BfClearMappingTable ====================
void __fastcall BfClearMappingTable(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax

  FltAcquireResourceExclusive((PERESOURCE)(a1 + 16));
  while ( 1 )
  {
    v2 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 == a1 )
      break;
    if ( v2[1] != a1 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *(_QWORD *)a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    BfpDeleteInstanceTierNode(v2);
  }
  FltReleaseResource((PERESOURCE)(a1 + 16));
}

// ==================== 0x14001db74: BfGetInstanceFromFileObject ====================
__int64 __fastcall BfGetInstanceFromFileObject(PCUNICODE_STRING SourceString, char a2, PFLT_INSTANCE *a3)
{
  __int64 Length; // rcx
  unsigned __int16 v6; // di
  int v8; // edx
  NTSTATUS appended; // ebx
  int v10; // r9d
  int v11; // edx
  char IoStatusBlock; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+90h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-60h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+A8h] [rbp-58h] BYREF
  PFLT_INSTANCE RetInstance; // [rsp+B0h] [rbp-50h] BYREF
  void *FileHandle; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  struct _IO_STATUS_BLOCK v23; // [rsp+100h] [rbp+0h] BYREF
  wchar_t v24[8]; // [rsp+110h] [rbp+10h] BYREF

  *(_QWORD *)&Source.Length = 1048590;
  RetVolume = nullptr;
  RetInstance = nullptr;
  Length = SourceString->Length;
  FileHandle = nullptr;
  FileObject = nullptr;
  v6 = Length + 2;
  Source.Buffer = v24;
  Destination = 0;
  memset(&ObjectAttributes, 0, 44);
  v23 = 0;
  DestinationString = 0;
  wcscpy(v24, L"\\??\\UNC");
  appended = BfAllocateUnicodeString(Length, &DestinationString);
  if ( appended < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_33;
    LODWORD(AllocationSize) = appended;
    v10 = 46;
    IoStatusBlock = -42;
    goto LABEL_4;
  }
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( a2 == 0 )
    v6 += Source.Length;
  appended = BfAllocateUnicodeString(v6, &Destination);
  if ( appended < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(AllocationSize) = appended;
      v10 = 47;
      IoStatusBlock = -29;
LABEL_4:
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        3,
        v10,
        (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
        IoStatusBlock,
        AllocationSize);
      goto LABEL_33;
    }
    goto LABEL_33;
  }
  if ( a2 != 0 )
  {
    DestinationString.Buffer[1] = 63;
    appended = RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(AllocationSize) = appended;
        v10 = 50;
        IoStatusBlock = 11;
        goto LABEL_4;
      }
      goto LABEL_33;
    }
    goto LABEL_20;
  }
  appended = RtlAppendUnicodeStringToString(&Destination, &Source);
  if ( appended >= 0 )
  {
    ++DestinationString.Buffer;
    DestinationString.Length -= 2;
    appended = RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(AllocationSize) = appended;
        v10 = 49;
        IoStatusBlock = -5;
        goto LABEL_4;
      }
      goto LABEL_33;
    }
LABEL_20:
    appended = RtlAppendUnicodeToString(&Destination, L"\\");
    if ( appended >= 0 )
    {
      ObjectAttributes.ObjectName = &Destination;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      appended = FltCreateFileEx2(
                   g_BindFltState,
                   nullptr,
                   &FileHandle,
                   &FileObject,
                   0x80u,
                   &ObjectAttributes,
                   &v23,
                   nullptr,
                   0,
                   7u,
                   1u,
                   0,
                   nullptr,
                   0,
                   0,
                   nullptr);
      if ( appended >= 0 )
      {
        appended = FltGetVolumeFromFileObject(g_BindFltState, FileObject, &RetVolume);
        if ( appended >= 0 )
        {
          appended = FltGetVolumeInstanceFromName(g_BindFltState, RetVolume, nullptr, &RetInstance);
          if ( appended >= 0 )
          {
            *a3 = RetInstance;
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(AllocationSize) = appended;
            v10 = 54;
            IoStatusBlock = 61;
            goto LABEL_4;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(AllocationSize) = appended;
          v10 = 53;
          IoStatusBlock = 54;
          goto LABEL_4;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_sDZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          3,
          52,
          (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
          47,
          (__int64)&Destination,
          appended);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(AllocationSize) = appended;
      v10 = 51;
      IoStatusBlock = 19;
      goto LABEL_4;
    }
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(AllocationSize) = appended;
    v10 = 48;
    IoStatusBlock = -20;
    goto LABEL_4;
  }
LABEL_33:
  if ( Destination.Buffer != nullptr )
  {
    ExFreePoolWithTag(Destination.Buffer, 0x74734642u);
    Destination.Buffer = nullptr;
  }
  Destination.Length = 0u;
  Destination.MaximumLength = 0u;
  if ( DestinationString.Buffer != nullptr )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0x74734642u);
    DestinationString.Buffer = nullptr;
  }
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0u;
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  return (unsigned int)appended;
}

// ==================== 0x14001e03c: BfpDeleteInstanceTierNode ====================
void __fastcall BfpDeleteInstanceTierNode(PVOID *P)
{
  PVOID v2; // rcx

  BfpDeletePathTree(P[3]);
  v2 = P[4];
  if ( v2 != nullptr )
    BfpDeletePathTierNode(v2);
  FltReleaseContext(P[2]);
  ExFreePoolWithTag(P, 0x706D4642u);
}

// ==================== 0x14001e0a0: BfGetPreCreateFileName ====================
__int64 __fastcall BfGetPreCreateFileName(
        PFLT_CALLBACK_DATA CallbackData,
        __int64 a2,
        struct _FLT_INSTANCE *a3,
        PFLT_FILE_NAME_INFORMATION *a4,
        _BYTE *Context)
{
  _BYTE *v7; // r14
  struct _FILE_OBJECT *v9; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v10; // r12
  _BYTE *v11; // r15
  NTSTATUS FileNameInformation; // eax
  int Name; // edi
  int v15; // r9d
  NTSTATUS StreamHandleContext; // eax
  PFLT_CONTEXT v17; // rcx
  __int64 v18; // rcx
  _WORD *v19; // rax
  struct _FLT_INSTANCE *v20; // rsi
  PFLT_INSTANCE v21; // rdx
  __int64 v22; // rax
  unsigned __int16 v23; // r8
  const UNICODE_STRING *v24; // r13
  __int64 Pool2; // rax
  int v26; // edx
  char v27; // [rsp+38h] [rbp-21h]
  __int64 v28; // [rsp+40h] [rbp-19h]
  PVOID FltObject; // [rsp+48h] [rbp-11h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-9h] BYREF
  PVOID v31[2]; // [rsp+60h] [rbp+7h] BYREF
  ULONG BufferSizeNeeded; // [rsp+C0h] [rbp+67h] BYREF
  PFLT_INSTANCE Instance; // [rsp+C8h] [rbp+6Fh]

  Instance = a3;
  v7 = Context;
  v9 = *(struct _FILE_OBJECT **)(a2 + 64);
  v10 = nullptr;
  FltObject = nullptr;
  v11 = nullptr;
  *Context = 0;
  BufferSizeNeeded = 0;
  *(_OWORD *)v31 = 0;
  *(_OWORD *)P = 0;
  if ( v9 == nullptr )
  {
LABEL_2:
    *a4 = nullptr;
    if ( CallbackData != nullptr
      && ((FileNameInformation = FltGetFileNameInformation(CallbackData, 0x102u, a4)) < 0
       || (*a4)->Name.Length != 0
       || (*a4)->Volume.Length == 0) )
    {
      Name = FileNameInformation;
      if ( FileNameInformation >= 0 )
        goto LABEL_6;
    }
    else
    {
      Name = -1073741811;
      FileNameInformation = -1073741811;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v28) = FileNameInformation;
      v15 = 11;
      v27 = -66;
LABEL_22:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v9,
        5,
        v15,
        (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
        v27,
        v28);
      goto LABEL_6;
    }
    goto LABEL_6;
  }
  Context = nullptr;
  StreamHandleContext = FltGetStreamHandleContext(a3, v9, (PFLT_CONTEXT *)&Context);
  Name = StreamHandleContext;
  if ( StreamHandleContext == -1073741275 )
  {
    v11 = Context;
LABEL_29:
    v17 = nullptr;
    Context = nullptr;
    Name = 0;
    goto LABEL_30;
  }
  if ( StreamHandleContext >= 0 )
  {
    v11 = Context;
    if ( (*((_DWORD *)Context + 22) & 1) == 0 )
    {
      FltReleaseContext(Context);
      v11 = nullptr;
    }
    goto LABEL_29;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      7,
      25,
      (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
      189,
      StreamHandleContext);
  }
  v17 = Context;
LABEL_30:
  if ( v17 != nullptr )
    FltReleaseContext(v17);
  if ( Name >= 0 )
  {
    if ( v11 != nullptr )
    {
      v18 = *(_QWORD *)(a2 + 64);
      v19 = *(_WORD **)(v18 + 24);
      if ( v19 != nullptr && *v19 == 25649 && (v11[88] & 1) != 0 )
      {
        v22 = *(_QWORD *)(v18 + 32);
        v20 = Instance;
        v18 = *(_QWORD *)(v22 + 8);
        v21 = *(PFLT_INSTANCE *)(v22 + 16);
      }
      else
      {
        v20 = Instance;
        v21 = Instance;
      }
      Name = BfGeneratePostCreateName(v18, (__int64)v21, 0x1000102u, (__int64)v11, (__int64)v20, (__int64)v31);
      if ( Name >= 0 )
      {
        if ( *((_WORD *)v31[1] + ((unsigned __int64)LOWORD(v31[0]) >> 1) - 1) == 92
          || (Context = (_BYTE *)(a2 + 88), *(_WORD *)(a2 + 88) == 0)
          || **(_WORD **)(a2 + 96) == 58 )
        {
          v23 = *(_WORD *)(a2 + 88) + LOWORD(v31[0]);
          v24 = (const UNICODE_STRING *)(a2 + 88);
          LOBYTE(Context) = 0;
        }
        else
        {
          v24 = (const UNICODE_STRING *)Context;
          LOBYTE(Context) = 1;
          v23 = v24->Length + LOWORD(v31[0]) + 2;
        }
        WORD1(P[0]) = v23;
        Name = BfAllocateUnicodeString(v23, P);
        if ( Name >= 0 )
        {
          Name = RtlAppendUnicodeStringToString((PUNICODE_STRING)P, (PCUNICODE_STRING)v31);
          if ( Name >= 0 && ((_BYTE)Context == 0 || (Name = RtlAppendUnicodeToString((PUNICODE_STRING)P, L"\\")) >= 0) )
          {
            Name = RtlAppendUnicodeStringToString((PUNICODE_STRING)P, v24);
            if ( Name >= 0 )
            {
              Pool2 = ExAllocatePool2(256, 120, 1835943490);
              v10 = (struct _FLT_FILE_NAME_INFORMATION *)Pool2;
              if ( Pool2 != 0 )
              {
                *(_OWORD *)(Pool2 + 8) = *(_OWORD *)P;
                Name = FltGetVolumeFromInstance(v20, (PFLT_VOLUME *)&FltObject);
                if ( Name < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v28) = Name;
                    v15 = 13;
                    v27 = 29;
                    goto LABEL_22;
                  }
                }
                else
                {
                  Name = FltGetVolumeName((PFLT_VOLUME)FltObject, nullptr, &BufferSizeNeeded);
                  if ( (int)(Name + 0x80000000) < 0 || Name == -1073741789 )
                  {
                    v10->Volume.Buffer = v10->Name.Buffer;
                    v10->Volume.Length = BufferSizeNeeded;
                    v10->Volume.MaximumLength = BufferSizeNeeded;
                    v10->Size = 0x78u;
                    v10->NamesParsed = 0u;
                    v10->Format = 2;
                    Name = FltParseFileNameInformation(v10);
                    if ( Name < 0 )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        LODWORD(v28) = Name;
                        LOBYTE(v26) = 2;
                        WPP_RECORDER_SF_sDd(
                          WPP_GLOBAL_Control->DeviceExtension,
                          v26,
                          5,
                          15,
                          (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
                          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
                          51,
                          v28);
                      }
                    }
                    else
                    {
                      *a4 = v10;
                      v10 = nullptr;
                      *v7 = 1;
                    }
                  }
                  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v28) = Name;
                    v15 = 14;
                    v27 = 36;
                    goto LABEL_22;
                  }
                }
              }
              else
              {
                Name = -1073741670;
              }
            }
          }
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = Name;
        v15 = 12;
        v27 = -35;
        goto LABEL_22;
      }
      goto LABEL_6;
    }
    goto LABEL_2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = Name;
    v15 = 10;
    v27 = -87;
    goto LABEL_22;
  }
LABEL_6:
  if ( FltObject != nullptr )
    FltObjectDereference(FltObject);
  if ( v11 != nullptr )
    FltReleaseContext(v11);
  if ( *v7 == 0 )
  {
    if ( P[1] != nullptr )
    {
      ExFreePoolWithTag(P[1], 0x74734642u);
      P[1] = nullptr;
    }
    LODWORD(P[0]) = 0;
  }
  if ( v10 != nullptr )
    ExFreePoolWithTag(v10, 0x6D6E4642u);
  if ( v31[1] != nullptr )
    ExFreePoolWithTag(v31[1], 0x74734642u);
  return (unsigned int)Name;
}

// ==================== 0x14001e688: BfpCreateInstanceTierNode ====================
__int64 __fastcall BfpCreateInstanceTierNode(PFLT_CONTEXT Context, _QWORD *a2)
{
  __int64 Pool2; // rax
  int v5; // edx
  _QWORD *v6; // rbx
  int v7; // edx
  int PathTree; // edi
  void *v10; // rcx
  void *v11; // rcx

  *a2 = 0;
  Pool2 = ExAllocatePool2(256, 40, 1886209602);
  v6 = (_QWORD *)Pool2;
  if ( Pool2 != 0 )
  {
    *(_QWORD *)(Pool2 + 16) = Context;
    FltReferenceContext(Context);
    PathTree = BfpCreatePathTree(v6 + 3);
    if ( PathTree < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          8,
          11,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          128,
          PathTree);
      }
      v10 = (void *)v6[3];
      if ( v10 != nullptr )
        BfpDeletePathTree(v10);
      v11 = (void *)v6[2];
      if ( v11 != nullptr )
        FltReleaseContext(v11);
      ExFreePoolWithTag(v6, 0x706D4642u);
    }
    else
    {
      *a2 = v6;
      return 0;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        8,
        10,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        110);
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)PathTree;
}

// ==================== 0x14001e7e8: BfpCreatePathTree ====================
__int64 __fastcall BfpCreatePathTree(_QWORD *a1)
{
  unsigned int v1; // ebx
  _QWORD *Pool2; // rax
  int v4; // edx

  v1 = 0;
  *a1 = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(256, 16, 1886209602);
  if ( Pool2 != nullptr )
  {
    *Pool2 = 0;
    Pool2[1] = 0;
    *a1 = Pool2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        8,
        12,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        243);
    }
    return (unsigned int)-1073741670;
  }
  return v1;
}

// ==================== 0x14001e88c: BfPrependVolumeDeviceName ====================
__int64 __fastcall BfPrependVolumeDeviceName(__int64 a1, UNICODE_STRING *a2)
{
  size_t Length; // r8
  const UNICODE_STRING *v3; // rsi
  unsigned __int64 v4; // rax
  UNICODE_STRING *v6; // rdi
  NTSTATUS appended; // ebx
  int v8; // edx
  int v10; // r9d
  char v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]
  struct _UNICODE_STRING Destination; // [rsp+50h] [rbp-18h] BYREF

  Length = a2->Length;
  v3 = (const UNICODE_STRING *)(a1 + 8);
  v4 = *(unsigned __int16 *)(a1 + 8);
  v6 = a2;
  Destination = 0;
  if ( (unsigned __int16)(v4 + Length) < (unsigned __int16)v4 )
  {
    appended = -1073741675;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)appended;
    v12 = -1073741675;
    v10 = 29;
    v11 = 36;
LABEL_11:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      v10,
      (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
      v11,
      v12);
    return (unsigned int)appended;
  }
  if ( a2->MaximumLength >= (unsigned __int16)(v4 + Length) )
  {
    memmove(&a2->Buffer[v4 >> 1], a2->Buffer, Length);
    v6->Length += v3->Length;
    memmove(v6->Buffer, *(const void **)(a1 + 16), v3->Length);
    return 0;
  }
  appended = BfAllocateUnicodeString((unsigned int)(v4 + Length), &Destination);
  if ( appended < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)appended;
    v12 = appended;
    v10 = 30;
    v11 = 65;
    goto LABEL_11;
  }
  appended = RtlAppendUnicodeStringToString(&Destination, v3);
  if ( appended >= 0 )
  {
    appended = RtlAppendUnicodeStringToString(&Destination, v6);
    if ( appended >= 0 )
    {
      ExFreePoolWithTag(v6->Buffer, 0x74734642u);
      *v6 = Destination;
      return 0;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_sDZd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      8,
      31,
      (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
      78,
      (__int64)&Destination,
      appended);
  }
  BfFreeUnicodeString(&Destination);
  return (unsigned int)appended;
}

// ==================== 0x14001ea80: BfpCreateTargetEntry ====================
__int64 __fastcall BfpCreateTargetEntry(PVOID *Context, _WORD *a2, __int64 *a3)
{
  __int64 Pool2; // rbx
  int v6; // edx
  NTSTATUS UnicodeString; // edi
  unsigned __int16 v8; // dx
  _WORD *v9; // r15
  __int64 v10; // rcx
  __int16 v11; // r12
  const void *v12; // rdx
  __int64 v13; // rcx
  size_t v14; // r8
  int v15; // r9d
  __int64 v16; // rdx
  unsigned int v17; // r8d
  unsigned __int64 v18; // rax
  int v20; // r9d
  int v21; // ecx
  char v22; // [rsp+30h] [rbp-48h]
  NTSTATUS v23; // [rsp+38h] [rbp-40h]
  unsigned __int16 v25; // [rsp+98h] [rbp+20h]

  Pool2 = ExAllocatePool2(256, 56, 1886209602);
  if ( Pool2 == 0 )
    return (unsigned int)-1073741670;
  UnicodeString = FltObjectReference(*Context);
  if ( UnicodeString < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_18;
    v20 = 15;
    v23 = UnicodeString;
    v22 = -64;
    goto LABEL_23;
  }
  FltReferenceContext(Context);
  *(_QWORD *)(Pool2 + 16) = Context;
  v8 = a2[1];
  v9 = (_WORD *)(Pool2 + 24);
  v10 = (unsigned __int16)a2[2];
  v11 = a2[3];
  if ( v11 != 92 )
    v8 += 8;
  v25 = v8;
  if ( v11 != 92 )
    LOWORD(v10) = v10 + 8;
  UnicodeString = BfAllocateUnicodeString(v10, Pool2 + 24);
  if ( UnicodeString < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_18:
      BfpDeleteTargetEntry((PVOID)Pool2);
      return (unsigned int)UnicodeString;
    }
    v23 = UnicodeString;
    v20 = 16;
    v22 = -39;
LABEL_23:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      8,
      v20,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v22,
      v23);
    goto LABEL_18;
  }
  if ( v11 != 92 )
    RtlAppendUnicodeStringToString((PUNICODE_STRING)(Pool2 + 24), &g_ntNamePrefix);
  v12 = a2 + 3;
  *v9 += a2[2];
  *(_WORD *)(Pool2 + 26) += a2[2];
  v13 = *(_QWORD *)(Pool2 + 32);
  v14 = (unsigned __int16)a2[2];
  if ( v11 == 92 )
  {
    memmove((void *)v13, v12, v14);
    if ( a2[4] == 92 && a2[5] == 63 )
      *(_WORD *)(*(_QWORD *)(Pool2 + 32) + 2LL) = 63;
  }
  else
  {
    memmove((void *)(v13 + 8), v12, v14);
  }
  v16 = *(_QWORD *)(Pool2 + 32) + v25;
  v17 = (unsigned __int16)(*v9 - v25);
  v18 = (unsigned __int16)(*v9 - v25);
  *(_WORD *)(Pool2 + 40) = v17;
  *(_WORD *)(Pool2 + 42) = v17;
  *(_QWORD *)(Pool2 + 48) = v16;
  if ( *(_WORD *)(v16 + 2 * (v18 >> 1) - 2) == 92 )
  {
    v21 = *((_DWORD *)Context + 6);
    if ( v21 == 6 || v21 == 13 )
    {
      if ( v17 > 2 )
        *(_WORD *)(Pool2 + 40) = v17 - 2;
    }
    else if ( v17 > 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDL(WPP_GLOBAL_Control->DeviceExtension, v16, v17, v15);
      UnicodeString = -1073741811;
      goto LABEL_18;
    }
  }
  UnicodeString = 0;
  *a3 = Pool2;
  return (unsigned int)UnicodeString;
}

// ==================== 0x14001ed04: BfpCreatePathTierNode ====================
__int64 __fastcall BfpCreatePathTierNode(
        PCUNICODE_STRING SourceString,
        int a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        volatile signed __int64 *a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 Pool2; // rax
  int v14; // edx
  __int64 v15; // rdi
  int UnicodeString; // ebx
  int v18; // edx
  int v19; // eax
  int v20; // r9d
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  char v23; // [rsp+30h] [rbp-48h]
  int v24; // [rsp+38h] [rbp-40h]
  UNICODE_STRING SourceStringa; // [rsp+40h] [rbp-38h] BYREF

  *a9 = 0;
  Pool2 = ExAllocatePool2(256, 96, 1886209602);
  v15 = Pool2;
  if ( Pool2 != 0 )
  {
    UnicodeString = BfAllocateUnicodeString(SourceString->MaximumLength, Pool2 + 32);
    if ( UnicodeString < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = UnicodeString;
        v20 = 20;
        v23 = 63;
        goto LABEL_30;
      }
      goto LABEL_25;
    }
    RtlCopyUnicodeString((PUNICODE_STRING)(v15 + 32), SourceString);
    *(_QWORD *)(v15 + 88) = 0;
    *(_DWORD *)v15 = a2;
    if ( a3 != 0 )
    {
      v22 = (_QWORD *)(v15 + 80);
      if ( (a2 & 0xA) != 0 )
      {
        *v22 = a8;
      }
      else
      {
        UnicodeString = BfpCreatePathTree(v22);
        if ( UnicodeString < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v24 = UnicodeString;
            v20 = 21;
            v23 = 92;
            goto LABEL_30;
          }
LABEL_25:
          BfpDeletePathTierNode((PVOID)v15);
          return (unsigned int)UnicodeString;
        }
      }
    }
    if ( (a2 & 1) != 0 )
    {
      if ( (a2 & 2) != 0 )
      {
        if ( _InterlockedIncrement64(a7) <= 1 )
          __fastfail(0xEu);
        *(_QWORD *)(v15 + 72) = a7;
        UnicodeString = BfAllocateUnicodeString(SourceString->MaximumLength, a7 + 4);
        if ( UnicodeString < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_25;
          v24 = UnicodeString;
          v20 = 22;
          v23 = 122;
          goto LABEL_30;
        }
        RtlCopyUnicodeString((PUNICODE_STRING)(*(_QWORD *)(v15 + 72) + 32LL), SourceString);
        goto LABEL_19;
      }
      v19 = *(_DWORD *)(a5 + 24);
      if ( v19 == 6 || v19 == 13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v18) = 2;
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            v18,
            8,
            23,
            (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
            136);
        }
        UnicodeString = -1073741637;
        goto LABEL_25;
      }
      UnicodeString = BfpCreateMappingInformation(a6, a4, v15 + 72);
      if ( UnicodeString < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = UnicodeString;
          v20 = 24;
          v23 = -109;
LABEL_30:
          LOBYTE(v18) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v18,
            8,
            v20,
            (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
            v23,
            v24,
            *(_QWORD *)&SourceStringa.Length,
            SourceStringa.Buffer);
          goto LABEL_25;
        }
        goto LABEL_25;
      }
    }
    else if ( (a2 & 2) != 0 )
    {
      goto LABEL_19;
    }
    if ( (a2 & 5) != 0 )
    {
      v21 = *(unsigned __int16 *)(a6 + 4);
      *(_DWORD *)(&SourceStringa.MaximumLength + 1) = 0;
      SourceStringa.Length = v21;
      SourceStringa.MaximumLength = v21;
      SourceStringa.Buffer = (PWSTR)(a6 + 6);
      UnicodeString = BfAllocateUnicodeString(v21, v15 + 56);
      if ( UnicodeString < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = UnicodeString;
          v20 = 25;
          v23 = -92;
          goto LABEL_30;
        }
        goto LABEL_25;
      }
      RtlCopyUnicodeString((PUNICODE_STRING)(v15 + 56), &SourceStringa);
      *(_QWORD *)(v15 + 48) = *(_QWORD *)a5;
    }
LABEL_19:
    *a9 = v15;
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      8,
      19,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      54);
  }
  return (unsigned int)-1073741670;
}

// ==================== 0x14001f0c0: BfAllocateUnicodeString ====================
__int64 __fastcall BfAllocateUnicodeString(unsigned __int16 a1, __int64 a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // di
  __int64 Pool2; // rax

  *(_DWORD *)a2 = 0;
  v3 = 1;
  if ( a1 != 0 )
    v3 = a1;
  v4 = v3;
  Pool2 = ExAllocatePool2(256, v3, 1953711682);
  *(_QWORD *)(a2 + 8) = Pool2;
  if ( Pool2 == 0 )
    return 3221225626LL;
  *(_WORD *)(a2 + 2) = v4;
  return 0;
}

// ==================== 0x14001f124: BfpCreateMappingInformation ====================
__int64 __fastcall BfpCreateMappingInformation(__int64 a1, int a2, _QWORD *a3)
{
  __int64 Pool2; // rax
  _QWORD *v7; // rbx
  _WORD *v8; // r14
  int v9; // edx
  int v10; // edx
  int UnicodeString; // edi
  size_t v12; // r8
  void *v13; // rcx

  Pool2 = ExAllocatePool2(256, 80, 1886209602);
  v7 = (_QWORD *)Pool2;
  if ( Pool2 == 0 )
    return (unsigned int)-1073741670;
  v8 = (_WORD *)(Pool2 + 16);
  v9 = *(unsigned __int16 *)(a1 + 2);
  if ( *(unsigned __int16 *)(a1 + 4) - v9 == 2 )
  {
    *v8 = 0;
    *(_QWORD *)(Pool2 + 24) = 0;
    goto LABEL_5;
  }
  UnicodeString = BfAllocateUnicodeString(*(_WORD *)(a1 + 4) - (unsigned __int16)v9, (__int64)v8);
  if ( UnicodeString >= 0 )
  {
    v12 = (unsigned __int16)(*(_WORD *)(a1 + 4) - *(_WORD *)(a1 + 2));
    v13 = (void *)v7[3];
    *v8 = v12;
    memmove(v13, (const void *)(a1 + 2 * (((unsigned __int64)*(unsigned __int16 *)(a1 + 2) >> 1) + 3)), v12);
LABEL_5:
    UnicodeString = 0;
    v7[9] = v7 + 8;
    v7[8] = v7 + 8;
    *((_DWORD *)v7 + 2) = a2;
    *((_BYTE *)v7 + 48) = 0;
    *v7 = 1;
    *a3 = v7;
    return (unsigned int)UnicodeString;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      8,
      18,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      93,
      UnicodeString);
  }
  BfpDeleteMappingInformation(v7);
  return (unsigned int)UnicodeString;
}

// ==================== 0x14001f27c: BfpDeleteMappingInformation ====================
void __fastcall BfpDeleteMappingInformation(char *P)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rax

  v2 = P + 64;
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = (_QWORD *)v2[1];
    if ( (_QWORD *)*v3 != v2 || (_QWORD *)*(v4 = (_QWORD *)v3[1]) != v3 )
      __fastfail(3u);
    v2[1] = v4;
    *v4 = v2;
    BfpDeleteTargetEntry(v3);
  }
  BfFreeUnicodeString(P + 16);
  BfFreeUnicodeString(P + 32);
  ExFreePoolWithTag(P, 0x706D4642u);
}

// ==================== 0x14001f2f4: BfpDeleteTargetEntry ====================
void __fastcall BfpDeleteTargetEntry(char *P)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)P + 2);
  if ( v1 != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v1 + 36));
    FltObjectDereference(**((PVOID **)P + 2));
    FltReleaseContext(*((PFLT_CONTEXT *)P + 2));
  }
  BfFreeUnicodeString(P + 24);
  ExFreePoolWithTag(P, 0x706D4642u);
}

// ==================== 0x14001f358: BfpRBTreeDeletePathTierNode ====================
__int64 __fastcall BfpRBTreeDeletePathTierNode(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = (_QWORD *)(a1 - 8);
  if ( (*(_DWORD *)(a1 - 8) & 2) == 0 )
  {
    v2 = (void *)v1[10];
    if ( v2 != nullptr )
    {
      BfpDeletePathTree(v2);
      v1[10] = 0;
    }
  }
  return BfpDeletePathTierNode(v1);
}

// ==================== 0x14001f390: BfpDeletePathTierNode ====================
void __fastcall BfpDeletePathTierNode(_QWORD *P)
{
  void *v2; // rcx
  __int64 v3; // rcx

  if ( (*(_DWORD *)P & 0xA) == 0 )
  {
    v2 = (void *)P[10];
    if ( v2 != nullptr )
    {
      BfpDeletePathTree(v2);
      P[10] = 0;
    }
  }
  v3 = P[9];
  if ( v3 != 0 )
    BfReleaseMappingInformation(v3);
  BfFreeUnicodeString(P + 4);
  BfFreeUnicodeString(P + 7);
  ExFreePoolWithTag(P, 0x706D4642u);
}

// ==================== 0x14001f3f8: BfFreeMappingLookupEntry ====================
void __fastcall BfFreeMappingLookupEntry(_QWORD *P)
{
  BfFreeUnicodeString(P + 2);
  BfReleaseMappingInformation(P[4]);
  ExFreePoolWithTag(P, 0x706D4642u);
}

// ==================== 0x14001f434: BfReleaseMappingInformation ====================
void __fastcall BfReleaseMappingInformation(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64(a1, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 != 0 )
      __fastfail(0xEu);
    BfpDeleteMappingInformation((char *)a1);
  }
}

// ==================== 0x14001f470: BfFreeUnicodeString ====================
void __fastcall BfFreeUnicodeString(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x74734642u);
    *(_QWORD *)(a1 + 8) = 0;
  }
  *(_DWORD *)a1 = 0;
}

// ==================== 0x14001f4b4: BfpDeletePathTree ====================
void __fastcall BfpDeletePathTree(unsigned __int64 P)
{
  _BYTE *v1; // r14
  bool v3; // zf
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  int v6; // esi
  char v7; // al
  __int64 v8; // rax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rbx

  v1 = (_BYTE *)(P + 8);
  v3 = (*(_BYTE *)(P + 8) & 1) == 0;
  v4 = *(_QWORD *)P;
  if ( !v3 && v4 != 0 )
    v4 ^= P;
  v5 = v1;
  v6 = *v1 & 1;
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *(_QWORD *)v4;
        if ( *(_QWORD *)v4 == 0 )
          break;
        v9 = (_QWORD *)v4;
LABEL_12:
        if ( v6 != 0 )
          v4 ^= v8;
        else
          v4 = v8;
        *v9 = 0;
      }
      v9 = (_QWORD *)(v4 + 8);
      v8 = *(_QWORD *)(v4 + 8);
      if ( v8 != 0 )
        goto LABEL_12;
      v10 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v6 != 0 && v10 != 0 )
        v10 ^= v4;
      BfpRBTreeDeletePathTierNode(v4);
      if ( v10 == 0 )
      {
        v5 = (_QWORD *)(P + 8);
        break;
      }
      v4 = v10;
    }
  }
  v7 = *v1;
  *(_QWORD *)P = 0;
  *v5 = 0;
  if ( (v7 & 1) != 0 )
    *(_BYTE *)v5 = 1;
  ExFreePoolWithTag((PVOID)P, 0x706D4642u);
}

// ==================== 0x14001f5a8: BfpValidateMappingExceptions ====================
__int64 __fastcall BfpValidateMappingExceptions(unsigned __int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // edx
  _QWORD *v8; // r13
  unsigned __int64 v9; // rax
  unsigned int v10; // r15d
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // r12d
  unsigned __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rax
  int v19; // r8d
  unsigned __int16 v20; // ax
  const WCHAR *v21; // rbx
  const WCHAR *v22; // r13
  __int64 i; // r14
  int v25; // r9d
  int v26; // r9d
  int v27; // r9d
  int CaseInSensitive; // [rsp+20h] [rbp-50h]
  char v29; // [rsp+30h] [rbp-40h]
  char v30; // [rsp+30h] [rbp-40h]
  char v31; // [rsp+30h] [rbp-40h]
  char v32; // [rsp+38h] [rbp-38h]
  int v33; // [rsp+38h] [rbp-38h]
  char v34; // [rsp+40h] [rbp-30h]
  unsigned __int16 String2; // [rsp+50h] [rbp-20h]
  const WCHAR *String2_8; // [rsp+58h] [rbp-18h]
  unsigned __int16 v37; // [rsp+60h] [rbp-10h]
  const WCHAR *v38; // [rsp+68h] [rbp-8h]
  _QWORD *P; // [rsp+B0h] [rbp+40h]

  P = (_QWORD *)ExAllocatePool2(256, 8LL * *(unsigned int *)(a1 + 4), 1886209602);
  v8 = P;
  if ( P == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sDD(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        6,
        27,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        117,
        8 * *(_DWORD *)(a1 + 4));
    }
    return (unsigned int)-1073741670;
  }
  v9 = 8LL * *(unsigned int *)(a1 + 4);
  v10 = 56;
  if ( v9 > 0xFFFFFFFF )
  {
    v17 = -1073741675;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_23;
    v25 = 28;
    v29 = -123;
    goto LABEL_27;
  }
  v11 = v9 + 56;
  if ( v11 < 0x38 )
  {
    v17 = -1073741675;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_23;
    v25 = 29;
    v29 = -115;
LABEL_27:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      6,
      v25,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v29,
      -1073741675);
    goto LABEL_23;
  }
  if ( v11 > a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        6,
        30,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        147);
    }
    goto LABEL_35;
  }
  v12 = *(unsigned __int16 *)(a3 + 2);
  String2 = *(_WORD *)(a3 + 4) - v12;
  v13 = 0;
  String2_8 = (const WCHAR *)(a3 + 6 + 2 * (v12 >> 1));
  while ( 1 )
  {
    if ( (unsigned int)v13 >= *(_DWORD *)(a1 + 4) )
    {
      v17 = 0;
      *a4 = v8;
      return (unsigned int)v17;
    }
    v14 = *(unsigned int *)(a1 + 8 * v13 + 56);
    v15 = v14 + *(unsigned __int16 *)(a1 + 8 * v13 + 60);
    if ( v15 < (unsigned int)v14 )
    {
      v17 = -1073741675;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_23;
      v34 = -107;
      v26 = 31;
      v32 = v13;
      v30 = -83;
      goto LABEL_49;
    }
    if ( v15 > a2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_35;
      v33 = v13;
      v27 = 32;
      v31 = -77;
      goto LABEL_46;
    }
    if ( (unsigned int)v14 < v10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_35;
      v33 = v13;
      v27 = 33;
      v31 = -63;
LABEL_46:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        6,
        v27,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v31,
        v33);
      goto LABEL_35;
    }
    v16 = a1 + v14;
    if ( v16 < a1 )
    {
      v17 = -1073741675;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_23;
      v34 = -107;
      v26 = 34;
      v32 = v13;
      v30 = -47;
      goto LABEL_49;
    }
    v8[v13] = v16;
    v17 = BfValidateContainerRootId(v16, *(unsigned __int16 *)(a1 + 8 * v13 + 60));
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_23;
      v34 = v17;
      v26 = 35;
      v32 = v13;
      v30 = -36;
LABEL_49:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sDdd(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        6,
        v26,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v30,
        v32,
        v34);
      goto LABEL_23;
    }
    v18 = v8[v13];
    v19 = *(unsigned __int16 *)(v18 + 4);
    LOWORD(v19) = v19 - *(_WORD *)(v18 + 2);
    v20 = String2;
    v37 = v19;
    v21 = (const WCHAR *)(v8[v13] + 2 * (((unsigned __int64)*(unsigned __int16 *)(v8[v13] + 2LL) >> 1) + 3));
    v38 = v21;
    if ( String2 >= (unsigned __int16)v19 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDZZ(WPP_GLOBAL_Control->DeviceExtension, v7, v19, 36, CaseInSensitive);
LABEL_35:
      v17 = -1073741811;
      goto LABEL_23;
    }
    v22 = nullptr;
    v10 = v15;
    if ( (unsigned __int16)v19 >= String2 )
    {
      for ( i = 0; ; i += 2 )
      {
        v7 = v20;
        if ( (unsigned __int64)(unsigned __int16)v19 - i < v20 )
          break;
        if ( RtlCompareUnicodeStrings(v21, (unsigned __int64)v20 >> 1, String2_8, (unsigned __int64)v20 >> 1, 0) == 0 )
        {
          v22 = v21;
          break;
        }
        v20 = String2;
        v19 = v37;
        ++v21;
      }
    }
    if ( v22 != v38 )
      break;
    v8 = P;
    v13 = (unsigned int)(v13 + 1);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_sDZZ(WPP_GLOBAL_Control->DeviceExtension, v7, v19, 37, CaseInSensitive);
  v8 = P;
  v17 = -1073741811;
LABEL_23:
  ExFreePoolWithTag(v8, 0x706D4642u);
  return (unsigned int)v17;
}

// ==================== 0x14001facc: BfpMappingInsertExceptions ====================
__int64 __fastcall BfpMappingInsertExceptions(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  _QWORD *v7; // r14
  int PathTree; // ebx
  unsigned __int16 v9; // di
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // si
  _WORD *v12; // rdx
  __int64 v13; // r8
  bool v14; // zf
  unsigned __int16 v15; // cx
  unsigned int v16; // eax
  __int64 v17; // r12
  __int64 v18; // r13
  int v19; // edx
  __int64 v20; // rdx
  unsigned __int16 v21; // r9
  __int64 v22; // rcx
  __int16 v23; // dx
  unsigned __int16 v24; // cx
  char v25; // r14
  __int64 v26; // rsi
  __int64 v27; // rbx
  int v28; // edi
  int v29; // eax
  int v30; // edx
  __int64 v31; // rax
  __int64 *v32; // rdi
  int v33; // r15d
  __int64 v34; // r8
  __int64 v35; // r13
  __int64 v36; // rdi
  int v37; // r14d
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // r15
  __int64 v42; // rdi
  int v43; // r14d
  __int64 v44; // rax
  int v46; // r9d
  int v47; // r9d
  __int64 v48; // [rsp+30h] [rbp-A9h]
  char v49; // [rsp+38h] [rbp-A1h]
  char v50; // [rsp+38h] [rbp-A1h]
  __int64 v51; // [rsp+40h] [rbp-99h]
  char v52; // [rsp+58h] [rbp-81h]
  unsigned __int16 v53; // [rsp+5Ah] [rbp-7Fh]
  unsigned __int16 v54; // [rsp+5Ch] [rbp-7Dh]
  unsigned int v55; // [rsp+60h] [rbp-79h]
  PVOID P; // [rsp+68h] [rbp-71h] BYREF
  __int64 v57[2]; // [rsp+70h] [rbp-69h] BYREF
  UNICODE_STRING String2; // [rsp+80h] [rbp-59h] BYREF
  __int128 v59; // [rsp+90h] [rbp-49h] BYREF
  __int128 v60; // [rsp+A0h] [rbp-39h] BYREF
  UNICODE_STRING String1; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v62; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-1h]
  unsigned int v68; // [rsp+150h] [rbp+77h]

  v68 = a4;
  P = nullptr;
  v5 = a2;
  v63 = 0;
  v6 = *a1;
  v7 = a1;
  String2 = 0;
  PathTree = 0;
  v9 = 0;
  String1 = 0;
  v10 = *(_WORD *)(v6 + 4) >> 1;
  v11 = 0;
  v53 = 0;
  v54 = 0;
  v60 = 0;
  v62 = 0;
  if ( v10 != 0 )
  {
    v12 = (_WORD *)(v6 + 6);
    v13 = v10;
    v11 = v10;
    v54 = v10;
    do
    {
      v14 = *v12 == 92;
      v15 = v9 + 1;
      ++v12;
      if ( !v14 )
        v15 = v9;
      v9 = v15;
      --v13;
    }
    while ( v13 != 0 );
    v53 = v15;
  }
  v16 = 0;
LABEL_8:
  v55 = v16;
  if ( v16 >= a4 )
    return (unsigned int)PathTree;
  v17 = a5;
  v18 = v16;
  v64 = v16;
  PathTree = BfConvertContainerRootIdToShortNames(*(_QWORD *)(a5 + 8LL * v16), &P);
  if ( PathTree < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v51) = PathTree;
      v46 = 55;
      v49 = 126;
      goto LABEL_90;
    }
    goto LABEL_74;
  }
  v20 = *(_QWORD *)(a5 + 8 * v18);
  v21 = *((_WORD *)P + 2);
  LOWORD(v60) = *(_WORD *)(v20 + 4) - *(_WORD *)(*v7 + 4LL);
  WORD1(v60) = v60;
  v22 = v20 + 2 * (v11 + 3LL);
  v23 = 0;
  *((_QWORD *)&v60 + 1) = v22;
  v24 = 0;
  if ( v21 >> 1 != 0 )
  {
    do
    {
      if ( *((_WORD *)P + v24 + 3) == 92 && (unsigned __int16)++v23 > v9 )
        break;
      ++v24;
    }
    while ( v24 < (unsigned __int16)(v21 >> 1) );
    v18 = v64;
  }
  LOWORD(v62) = v21 - 2 * v24;
  WORD1(v62) = v62;
  *((_QWORD *)&v62 + 1) = (char *)P + 2 * v24 + 6;
  v52 = BfpWalkPath(&v60, 0, &String2);
  v25 = v52;
  BfpWalkPath(&v62, 0, &String1);
  v26 = *(_QWORD *)(v5 + 80);
  while ( 1 )
  {
    v27 = *(_QWORD *)v26;
    v57[0] = (__int64)&String2;
    v57[1] = 0;
    if ( (*(_BYTE *)(v26 + 8) & 1) != 0 )
    {
      if ( v27 != 0 )
        v27 ^= v26;
      else
        v27 = 0;
    }
    v28 = *(_BYTE *)(v26 + 8) & 1;
    if ( v27 == 0 )
      goto LABEL_37;
    do
    {
      v29 = BfpRBComparePathNodes((__int64)v57, v27);
      if ( v29 < 0 )
      {
        v31 = *(_QWORD *)v27;
      }
      else
      {
        if ( v29 <= 0 )
          break;
        v31 = *(_QWORD *)(v27 + 8);
      }
      if ( v28 != 0 && v31 != 0 )
        v27 ^= v31;
      else
        v27 = v31;
    }
    while ( v27 != 0 );
    v17 = a5;
    if ( v27 == 0 )
      goto LABEL_37;
    if ( (*(_DWORD *)(v27 - 8) & 2) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = 56;
        v50 = -55;
        goto LABEL_108;
      }
      goto LABEL_73;
    }
    if ( v25 == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = 57;
        v50 = -41;
        goto LABEL_108;
      }
LABEL_73:
      PathTree = -1073741811;
      goto LABEL_74;
    }
    v52 = BfpWalkPath(&v60, 0, &String2);
    v25 = v52;
    BfpWalkPath(&v62, 0, &String1);
    v32 = (__int64 *)(v27 + 72);
    v26 = *(_QWORD *)(v27 + 72);
    if ( BfpPathTreeEmpty(v26) )
      break;
    v57[0] = 0;
  }
  if ( (*(_DWORD *)(v27 - 8) & 1) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v47 = 58;
      v50 = -6;
LABEL_108:
      LOBYTE(v30) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v30,
        8,
        v47,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v50);
      goto LABEL_73;
    }
    goto LABEL_73;
  }
  if ( v26 != 0 || (PathTree = BfpCreatePathTree(v32)) >= 0 )
  {
    v26 = *v32;
LABEL_37:
    v57[0] = 0;
    while ( 1 )
    {
      v33 = v25 == 0 ? 4 : 0;
      v48 = *(_QWORD *)(v17 + 8 * v18);
      v59 = 0;
      PathTree = BfpCreatePathTierNode(&String2, v33, v25, 0, a3, v48, nullptr, 0, v57);
      if ( PathTree < 0 )
        break;
      v35 = v57[0];
      v36 = *(_QWORD *)v26;
      BYTE8(v59) = 0;
      *(_QWORD *)&v59 = v57[0] + 32;
      if ( (*(_BYTE *)(v26 + 8) & 1) != 0 )
      {
        if ( v36 != 0 )
          v36 ^= v26;
        else
          v36 = 0;
      }
      LOBYTE(v34) = 0;
      v37 = *(_BYTE *)(v26 + 8) & 1;
      if ( v36 != 0 )
      {
        while ( 1 )
        {
          if ( (int)BfpRBComparePathNodes((__int64)&v59, v36) < 0 )
          {
            v38 = *(_QWORD *)v36;
            if ( v37 != 0 )
            {
              if ( v38 == 0 )
              {
LABEL_78:
                LOBYTE(v34) = 0;
                break;
              }
              v38 ^= v36;
            }
            if ( v38 == 0 )
              goto LABEL_78;
          }
          else
          {
            v38 = *(_QWORD *)(v36 + 8);
            if ( v37 != 0 )
            {
              if ( v38 == 0 )
              {
LABEL_46:
                v34 = 1;
                break;
              }
              v38 ^= v36;
            }
            if ( v38 == 0 )
              goto LABEL_46;
          }
          v36 = v38;
        }
      }
      RtlRbInsertNodeEx(v26, v36, v34, v35 + 8);
      if ( RtlCompareUnicodeString(&String1, &g_NoShortComponent, 0) != 0
        && RtlCompareUnicodeString(&String1, &String2, 0) != 0 )
      {
        v59 = 0;
        if ( v52 != 0 )
          v39 = *(_QWORD *)(v35 + 80);
        else
          v39 = 0;
        PathTree = BfpCreatePathTierNode(&String1, v33 | 2u, v52, 0, 0, 0, nullptr, v39, &v63);
        if ( PathTree < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_74;
          LODWORD(v51) = PathTree;
          v46 = 61;
          v49 = 118;
          goto LABEL_90;
        }
        v41 = v63;
        v42 = *(_QWORD *)v26;
        BYTE8(v59) = 0;
        *(_QWORD *)&v59 = v63 + 32;
        if ( (*(_BYTE *)(v26 + 8) & 1) != 0 )
        {
          if ( v42 != 0 )
            v42 ^= v26;
          else
            v42 = 0;
        }
        LOBYTE(v40) = 0;
        v43 = *(_BYTE *)(v26 + 8) & 1;
        if ( v42 != 0 )
        {
          while ( 1 )
          {
            if ( (int)BfpRBComparePathNodes((__int64)&v59, v42) < 0 )
            {
              v44 = *(_QWORD *)v42;
              if ( v43 != 0 )
              {
                if ( v44 == 0 )
                {
LABEL_82:
                  LOBYTE(v40) = 0;
                  break;
                }
                v44 ^= v42;
              }
              if ( v44 == 0 )
                goto LABEL_82;
            }
            else
            {
              v44 = *(_QWORD *)(v42 + 8);
              if ( v43 != 0 )
              {
                if ( v44 == 0 )
                {
LABEL_59:
                  v40 = 1;
                  break;
                }
                v44 ^= v42;
              }
              if ( v44 == 0 )
                goto LABEL_59;
            }
            v42 = v44;
          }
        }
        RtlRbInsertNodeEx(v26, v42, v40, v41 + 8);
        *(_QWORD *)(v35 + 88) = v41;
      }
      if ( v52 != 0 )
        v26 = *(_QWORD *)(v35 + 80);
      v52 = BfpWalkPath(&v60, 0, &String2);
      v25 = v52;
      BfpWalkPath(&v62, 0, &String1);
      v17 = a5;
      v18 = v64;
      if ( String2.Length == 0 )
      {
        ExFreePoolWithTag(P, 0x706D4642u);
        v11 = v54;
        v16 = v55 + 1;
        a4 = v68;
        v7 = a1;
        v5 = a2;
        P = nullptr;
        v9 = v53;
        goto LABEL_8;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_74;
    LODWORD(v51) = PathTree;
    v46 = 60;
    v49 = 68;
LABEL_90:
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v19,
      8,
      v46,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v49,
      v51);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v51) = PathTree;
    v46 = 59;
    v49 = 11;
    goto LABEL_90;
  }
LABEL_74:
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x706D4642u);
  return (unsigned int)PathTree;
}

// ==================== 0x140020270: BfpWalkPath ====================
__int64 __fastcall BfpWalkPath(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  unsigned __int8 v3; // si
  __int64 v5; // r9
  __int64 v6; // rax
  unsigned __int16 v7; // dx
  bool v8; // zf
  unsigned __int16 v9; // ax
  __int64 v10; // rdx
  unsigned __int16 v11; // bx
  __int64 v12; // rdi
  __int16 v13; // ax
  __int64 v15; // r8
  unsigned __int16 v16; // dx

  v3 = 0;
  if ( *(_WORD *)a3 != 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    v6 = (*(_QWORD *)(a3 + 8) - v5) >> 1;
    v7 = *(_WORD *)a1 >> 1;
    v8 = (_WORD)v6 == v7;
    if ( (unsigned __int16)v6 >= v7 )
    {
LABEL_5:
      if ( v8 )
      {
        *(_QWORD *)(a3 + 8) = 0;
        *(_WORD *)(a3 + 2) = 0;
        *(_WORD *)a3 = 0;
        return 0;
      }
    }
    else
    {
      while ( *(_WORD *)(v5 + 2LL * (unsigned __int16)v6) != 92 )
      {
        LOWORD(v6) = v6 + 1;
        v8 = (_WORD)v6 == v7;
        if ( (unsigned __int16)v6 >= v7 )
          goto LABEL_5;
      }
    }
    v9 = v6 + 1;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 8);
    v16 = a2 >> 1;
    v9 = v16 + 1;
    if ( *(_WORD *)(v15 + 2LL * v16) != 92 )
      v9 = v16;
    *(_QWORD *)(a3 + 8) = v15 + 2LL * v9;
    v5 = *(_QWORD *)(a1 + 8);
  }
  v10 = v5;
  v11 = v9;
  v12 = v9;
  while ( v9 < (unsigned __int16)(*(_WORD *)a1 >> 1) )
  {
    v5 = v10;
    if ( *(_WORD *)(v10 + 2LL * v9) == 92 )
    {
      v3 = 1;
      break;
    }
    ++v9;
  }
  v13 = 2 * (v9 - v11);
  *(_QWORD *)(a3 + 8) = v5 + 2 * v12;
  *(_WORD *)(a3 + 2) = v13;
  *(_WORD *)a3 = v13;
  return v3;
}

// ==================== 0x140020364: BfConvertContainerRootIdToShortNames ====================
__int64 __fastcall BfConvertContainerRootIdToShortNames(unsigned __int16 *a1, _QWORD *a2)
{
  __int64 v3; // rdx
  _WORD *v4; // rdi
  __int16 v5; // r15
  NTSTATUS appended; // ebx
  unsigned __int16 *v7; // rbx
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // ax
  _WORD *v10; // rdx
  __int64 i; // r8
  __int16 v12; // cx
  unsigned __int16 *v13; // r12
  void *v14; // r13
  USHORT v15; // si
  _WORD *Pool2; // rax
  int v17; // edx
  unsigned int v18; // eax
  unsigned __int16 *v19; // rax
  unsigned __int64 v20; // rdx
  int v21; // ecx
  unsigned __int16 v22; // si
  USHORT v23; // ax
  PFILE_OBJECT v24; // rcx
  struct _FLT_INSTANCE *v25; // r12
  char v26; // r13
  __int64 v27; // rdx
  NTSTATUS v28; // eax
  int v29; // edx
  NTSTATUS FileNameInformationUnsafe; // eax
  int v32; // r9d
  int v33; // r8d
  char IoStatusBlock; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-80h] BYREF
  void *FileHandle; // [rsp+88h] [rbp-78h] BYREF
  PFLT_INSTANCE Instance; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v39; // [rsp+98h] [rbp-68h]
  __int128 v40; // [rsp+A0h] [rbp-60h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING VolumeName; // [rsp+C0h] [rbp-40h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+D0h] [rbp-30h] BYREF
  __int64 HostSilo; // [rsp+F0h] [rbp-10h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  struct _IO_STATUS_BLOCK v46; // [rsp+128h] [rbp+28h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+1A8h] [rbp+A8h] BYREF

  *a2 = 0;
  FileHandle = nullptr;
  LOWORD(HostSilo) = 0;
  FileObject = nullptr;
  v3 = *a1;
  v4 = nullptr;
  v5 = 0;
  FileNameInformation = nullptr;
  v40 = 0;
  Instance = nullptr;
  Destination = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(&DriverContext, 0, sizeof(DriverContext));
  v46 = 0;
  appended = BfValidateContainerRootId(a1, v3);
  if ( appended < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        6,
        10,
        (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
        75,
        appended);
    goto LABEL_27;
  }
  v39 = a1 + 2;
  v7 = a1 + 1;
  v8 = a1[1];
  v9 = a1[2] >> 1;
  if ( v9 != 0 )
  {
    v10 = a1 + 3;
    for ( i = v9; i != 0; --i )
    {
      v12 = v5 + 1;
      if ( *v10 != 92 )
        v12 = v5;
      ++v10;
      v5 = v12;
    }
    v39 = a1 + 2;
    v13 = a1 + 1;
  }
  else
  {
    v13 = a1 + 1;
  }
  v14 = a1 + 3;
  v15 = v8 + 26 * v5;
  Pool2 = (_WORD *)ExAllocatePool2(256, (unsigned __int16)(v15 + 6), 1886209602);
  v4 = Pool2;
  if ( Pool2 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        6,
        11,
        (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
        115);
    }
    appended = -1073741670;
    goto LABEL_27;
  }
  *Pool2 = v15 + 6;
  v18 = *v7;
  v4[1] = v18;
  memmove(v4 + 3, v14, v18);
  v19 = v39;
  v20 = (unsigned __int16)v4[1];
  v4[2] = v20;
  v21 = *v13;
  if ( *v19 - v21 == 2 )
  {
    v25 = Instance;
    v4[(v20 >> 1) + 3] = 92;
    v4[2] += 2;
    appended = 0;
LABEL_24:
    *a2 = v4;
    v4 = nullptr;
    goto LABEL_25;
  }
  WORD1(v40) = v15;
  LOWORD(v40) = v21;
  VolumeName = 0;
  Destination.MaximumLength = v15;
  v22 = v21 + 4;
  *((_QWORD *)&v40 + 1) = v14;
  Destination.Buffer = v4 + 3;
  v23 = v4[1];
  VolumeName.Length = v21;
  VolumeName.MaximumLength = v21;
  Destination.Length = v23;
  VolumeName.Buffer = (PWSTR)v14;
  BfGetInstanceFromVolumeName(&VolumeName);
  v25 = Instance;
  v26 = 1;
  while ( 1 )
  {
    v27 = *v39;
    LOWORD(v27) = *v39 >> 1;
    if ( (_WORD)v27 == 0 || *((_QWORD *)&v40 + 1) == 0 )
      goto LABEL_12;
    v33 = (unsigned __int16)v27;
    v24 = (PFILE_OBJECT)(v22 >> 1);
    if ( (unsigned int)v24 < (unsigned __int16)v27 )
    {
      v27 = 1;
      do
      {
        if ( *(_WORD *)(*((_QWORD *)&v40 + 1) + 2LL * (__int16)v24) == 92 )
          break;
        LOWORD(v24) = (_WORD)v24 + 1;
      }
      while ( (__int16)v24 < v33 );
    }
    if ( (__int16)v24 < v33 )
    {
      LOWORD(v40) = 2 * (_WORD)v24;
      v22 = 2 * (_WORD)v24 + 4;
    }
    else
    {
LABEL_12:
      v26 = 0;
      LOWORD(v40) = *v39;
    }
    HostSilo = 0;
    memset(&DriverContext, 0, sizeof(DriverContext));
    DriverContext.Size = 40;
    HostSilo = PsGetHostSilo(v24, v27);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v40;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v28 = FltCreateFileEx2(
            g_BindFltState,
            v25,
            &FileHandle,
            &FileObject,
            0x120089u,
            &ObjectAttributes,
            &v46,
            nullptr,
            0,
            7u,
            1u,
            0x200000u,
            nullptr,
            0,
            0,
            &DriverContext);
    v29 = 0;
    appended = v28;
    if ( v28 < 0 )
    {
LABEL_14:
      if ( appended == -1073741772 || appended == -1073741766 || appended == -1071906811 )
      {
        appended = RtlAppendUnicodeToString(&Destination, L"\\");
        if ( appended < 0 || (appended = RtlAppendUnicodeStringToString(&Destination, &g_NoShortComponent)) < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_25;
          LODWORD(AllocationSize) = appended;
          v32 = 14;
          IoStatusBlock = 98;
          goto LABEL_47;
        }
        v4[2] += 4;
      }
      else if ( appended < 0 )
      {
        goto LABEL_53;
      }
      appended = 0;
      goto LABEL_19;
    }
    FileNameInformation = nullptr;
    if ( FileObject == nullptr )
      break;
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(FileObject, v25, 0x103u, &FileNameInformation);
    v29 = 0;
    appended = FileNameInformationUnsafe;
    if ( FileNameInformationUnsafe >= 0
      && FileNameInformation->Name.Length == 0
      && FileNameInformation->Volume.Length != 0 )
    {
      break;
    }
    if ( FileNameInformationUnsafe < 0 )
      goto LABEL_14;
    appended = RtlAppendUnicodeToString(&Destination, L"\\");
    if ( appended < 0 || (appended = RtlAppendUnicodeStringToString(&Destination, &FileNameInformation->Name)) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_25;
      LODWORD(AllocationSize) = appended;
      v32 = 13;
      IoStatusBlock = 63;
      goto LABEL_47;
    }
    v4[2] += 2;
    v4[2] += FileNameInformation->Name.Length;
    FltReleaseFileNameInformation(FileNameInformation);
    appended = 0;
    FileNameInformation = nullptr;
LABEL_19:
    if ( FileHandle != nullptr )
    {
      FltClose(FileHandle);
      FileHandle = nullptr;
    }
    v24 = FileObject;
    if ( FileObject != nullptr )
    {
      ObfDereferenceObject(FileObject);
      FileObject = nullptr;
    }
    if ( v26 == 0 )
      goto LABEL_24;
  }
  appended = -1073741811;
LABEL_53:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(AllocationSize) = appended;
    v32 = 15;
    IoStatusBlock = 107;
LABEL_47:
    LOBYTE(v29) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v29,
      6,
      v32,
      (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
      IoStatusBlock,
      AllocationSize);
  }
LABEL_25:
  if ( v25 != nullptr )
    FltObjectDereference(v25);
LABEL_27:
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x706D4642u);
  return (unsigned int)appended;
}

// ==================== 0x140020a28: BfStoreBatchedVirtualizationMapping ====================
__int64 __fastcall BfStoreBatchedVirtualizationMapping(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // r13
  PFLT_INSTANCE v3; // rdi
  __int64 v5; // r14
  __int64 CurrentSilo; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int InstanceContext; // ebx
  __int64 v11; // rax
  _DWORD *v12; // rcx
  __int64 v13; // rax
  __m128i v14; // xmm2
  __m128i v15; // xmm1
  __int32 v16; // ecx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  int v20; // eax
  _WORD *Pool2; // rbx
  unsigned __int16 v22; // cx
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rdx
  int v26; // r9d
  int v28; // eax
  int InstanceFromFileObject; // eax
  int v30; // r9d
  int v31; // r8d
  int v32; // eax
  char v33; // [rsp+30h] [rbp-D0h]
  char v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+38h] [rbp-C8h]
  PFLT_INSTANCE Instance; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+58h] [rbp-A8h]
  UNICODE_STRING String1; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v40; // [rsp+80h] [rbp-80h] BYREF
  PFLT_CONTEXT Context; // [rsp+88h] [rbp-78h] BYREF
  _WORD v42[2]; // [rsp+90h] [rbp-70h] BYREF
  int v43; // [rsp+94h] [rbp-6Ch]
  _WORD *v44; // [rsp+98h] [rbp-68h]
  UNICODE_STRING String2; // [rsp+A0h] [rbp-60h] BYREF
  int v46[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h] BYREF
  PFLT_CONTEXT v48; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v49; // [rsp+C8h] [rbp-38h]
  _DWORD *v50; // [rsp+D0h] [rbp-30h]
  _WORD v51[2]; // [rsp+D8h] [rbp-28h] BYREF
  int v52; // [rsp+DCh] [rbp-24h]
  unsigned __int64 v53; // [rsp+E0h] [rbp-20h]
  _WORD v54[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v55; // [rsp+ECh] [rbp-14h]
  unsigned __int64 v56; // [rsp+F0h] [rbp-10h]
  void *v57; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  __int64 i; // [rsp+110h] [rbp+10h]
  __int128 v61; // [rsp+118h] [rbp+18h] BYREF
  char v64; // [rsp+190h] [rbp+90h]
  char v65; // [rsp+198h] [rbp+98h]

  v40 = nullptr;
  v2 = nullptr;
  v64 = 0;
  *(_OWORD *)P = 0;
  v3 = nullptr;
  Instance = nullptr;
  String2 = 0;
  Context = nullptr;
  v65 = 0;
  v5 = a1;
  v47 = 0;
  v48 = nullptr;
  *(_QWORD *)v46 = 0;
  CurrentSilo = PsGetCurrentSilo();
  if ( (unsigned __int8)PsIsHostSilo(CurrentSilo) != 0 )
  {
    InstanceContext = BfpValidateBatchedMappingConfig(v5, a2);
    if ( InstanceContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          6,
          145,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          35);
    }
    else
    {
      ExAcquireFastMutex(&FastMutex);
      if ( byte_14000D2C0 == 0 )
      {
        ExReleaseFastMutex(&FastMutex);
        v11 = 0;
        v12 = (_DWORD *)(v5 + *(unsigned int *)(v5 + 24) + 32LL);
        v9 = v5 + *(unsigned int *)(v5 + 28) + 32LL;
        v50 = v12;
        for ( i = v9; ; v9 = i )
        {
          v37 = v11;
          v64 = 0;
          if ( (unsigned int)v11 >= *v12 )
            goto LABEL_41;
          v13 = 8 * v11;
          v61 = 0;
          v52 = 0;
          v55 = 0;
          v14 = *(__m128i *)&v12[v13 + 5];
          v43 = 0;
          v15 = *(__m128i *)&v12[v13 + 1];
          *(_DWORD *)(&String1.MaximumLength + 1) = 0;
          v16 = v15.m128i_i32[0];
          v59 = v14.m128i_i64[0];
          v51[0] = v14.m128i_i16[0];
          v51[1] = v14.m128i_i16[0];
          v17 = v5 + HIDWORD(v15.m128i_i64[0]) + 32;
          v15.m128i_i64[0] = _mm_srli_si128(v15, 8).m128i_u64[0];
          *((_QWORD *)&v61 + 1) = v17;
          LOWORD(v61) = HIWORD(v16);
          v57 = (void *)(v5 + HIDWORD(v15.m128i_i64[0]) + 32);
          v49 = (unsigned __int64)v15.m128i_i64[0] >> 16;
          v58 = _mm_srli_si128(v14, 8).m128i_u64[0];
          v54[0] = v58;
          v53 = v5 + HIDWORD(v14.m128i_i64[0]) + 32;
          v54[1] = v58;
          v56 = v5 + HIDWORD(v58) + 32;
          v18 = *(_QWORD *)(v9 + 8LL * (unsigned __int16)v16 + 4);
          v42[0] = v18;
          v42[1] = v18;
          v44 = (_WORD *)(v5 + HIDWORD(v18) + 32);
          v19 = *(_QWORD *)(v9 + 8LL * v15.m128i_u16[0] + 4);
          String1.Length = v19;
          String1.MaximumLength = v19;
          String1.Buffer = (PWSTR)(v5 + HIDWORD(v19) + 32);
          v20 = BfpInitializeContainerRootId((unsigned int)&v61, (unsigned int)v42, 0, (unsigned int)v51, (__int64)P);
          InstanceContext = v20;
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v35) = v20;
              v26 = 53;
              v33 = -69;
LABEL_109:
              LOBYTE(v7) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v7,
                8,
                v26,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                v33,
                v35);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v35) = InstanceContext;
              LOBYTE(v7) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v7,
                6,
                147,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                138,
                v35);
            }
LABEL_112:
            v64 = 0;
            goto LABEL_39;
          }
          Pool2 = (_WORD *)ExAllocatePool2(256, String1.Length + 6 + (unsigned int)(unsigned __int16)v49, 1886209602);
          if ( Pool2 == nullptr )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v7) = 2;
              WPP_RECORDER_SF_sD(
                WPP_GLOBAL_Control->DeviceExtension,
                v7,
                8,
                52,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                55);
            }
            InstanceContext = -1073741670;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v35) = -1073741670;
              v26 = 54;
              v33 = -61;
              goto LABEL_109;
            }
            goto LABEL_112;
          }
          *(_DWORD *)Pool2 = 6;
          Pool2[2] = 0;
          *Pool2 = String1.Length + 6;
          Pool2[2] = String1.Length;
          Pool2[1] = String1.Length;
          memmove(Pool2 + 3, String1.Buffer, String1.Length);
          v22 = v49;
          v23 = String1.Length + 6;
          *Pool2 += v49;
          Pool2[2] += v22;
          memmove((char *)Pool2 + v23, v57, v22);
          P[1] = Pool2;
          v64 = 1;
          if ( *v44 == 92 && v44[1] == 92 && v44[2] == 63 )
          {
            *((_WORD *)P[0] + 1) = 96;
            Pool2 = P[1];
          }
          if ( *String1.Buffer == 92 && String1.Buffer[1] == 92 && String1.Buffer[2] == 63 )
            Pool2[1] = 96;
          InstanceContext = BfValidateContainerRootId(P[0], *(unsigned __int16 *)P[0]);
          if ( InstanceContext < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v35) = InstanceContext;
              v30 = 148;
              v34 = -96;
LABEL_103:
              v31 = 6;
LABEL_104:
              LOBYTE(v7) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v7,
                v31,
                v30,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                v34,
                v35);
            }
LABEL_39:
            if ( v37 == 0 )
              goto LABEL_40;
            *v50 = v37;
            v32 = BfRemoveBatchedVirtualizationMapping(a1, a2);
            if ( v32 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_40;
              LODWORD(v35) = v32;
              LOBYTE(v7) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v7,
                6,
                157,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                115,
                v35);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v7) = 2;
              WPP_RECORDER_SF_sDdd(
                WPP_GLOBAL_Control->DeviceExtension,
                v7,
                6,
                158,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                118,
                v37,
                InstanceContext);
            }
            goto LABEL_40;
          }
          InstanceContext = BfValidateContainerRootId(P[1], *(unsigned __int16 *)P[1]);
          if ( InstanceContext < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v35) = InstanceContext;
              v30 = 149;
              v34 = -88;
              goto LABEL_103;
            }
            goto LABEL_39;
          }
          if ( (_WORD)v58 != 0 )
          {
            v28 = BfpInitializeContainerRootId((unsigned int)v54, (unsigned int)v42, 0, 0, (__int64)&v40);
            InstanceContext = v28;
            if ( v28 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v35) = v28;
                LOBYTE(v7) = 2;
                WPP_RECORDER_SF_sDd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v7,
                  6,
                  150,
                  (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                  (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                  182,
                  v35);
              }
              v2 = v40;
              goto LABEL_39;
            }
            v2 = v40;
            if ( *v44 == 92 && v44[1] == 92 && v44[2] == 63 )
              v40[1] = 96;
            InstanceContext = BfValidateContainerRootId(v2, *v2);
            if ( InstanceContext < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v35) = InstanceContext;
                v30 = 151;
                v34 = -62;
                goto LABEL_103;
              }
              goto LABEL_39;
            }
          }
          if ( v3 != nullptr )
          {
            if ( RtlCompareUnicodeString(&String1, &String2, 1u) == 0 )
            {
              if ( *String1.Buffer == 92 && String1.Buffer[1] == 92 && String1.Buffer[2] != 63 )
                *((_WORD *)P[1] + 1) = 2;
              goto LABEL_25;
            }
            FltObjectDereference(v3);
            Instance = nullptr;
          }
          if ( Context != nullptr )
          {
            FltReleaseContext(Context);
            Context = nullptr;
          }
          BfFreeUnicodeString((__int64)&String2);
          if ( *String1.Buffer != 92 || String1.Buffer[1] != 92 )
            break;
          if ( String1.Buffer[2] == 63 )
          {
            InstanceFromFileObject = BfGetInstanceFromFileObject(&String1, 1, &Instance);
LABEL_80:
            InstanceContext = InstanceFromFileObject;
            goto LABEL_81;
          }
          InstanceContext = BfGetInstanceFromFileObject(&String1, 0, &Instance);
          *((_WORD *)P[1] + 1) = 2;
LABEL_81:
          if ( InstanceContext < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_39;
            LODWORD(v35) = InstanceContext;
            v30 = 152;
            v34 = 1;
            goto LABEL_96;
          }
          v3 = Instance;
          InstanceContext = FltGetInstanceContext(Instance, &Context);
          if ( InstanceContext < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_39;
            LODWORD(v35) = InstanceContext;
            v30 = 153;
            v34 = 9;
            goto LABEL_96;
          }
          InstanceContext = BfAllocateUnicodeString(String1.MaximumLength, (__int64)&String2);
          if ( InstanceContext < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_39;
            LODWORD(v35) = InstanceContext;
            v30 = 154;
            v34 = 22;
LABEL_96:
            v31 = 8;
            goto LABEL_104;
          }
          RtlCopyUnicodeString(&String2, &String1);
LABEL_25:
          if ( *(_QWORD *)v46 == 0 )
          {
            InstanceContext = BfpGetInstanceTierNode(
                                (__int64)v42,
                                *(_QWORD *)(a1 + 8),
                                *(_QWORD *)(a1 + 16),
                                1,
                                &v48,
                                &v47,
                                v46);
            if ( InstanceContext < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v35) = InstanceContext;
                v30 = 155;
                v34 = 57;
                goto LABEL_103;
              }
              goto LABEL_39;
            }
            FltAcquireResourceExclusive((PERESOURCE)(v47 + 16));
            v65 = 1;
          }
          v24 = *(_DWORD *)(a1 + 4);
          v25 = v24;
          LODWORD(v25) = v24 | 0x20000000;
          if ( (_WORD)v59 == 0 )
            v25 = v24;
          InstanceContext = BfpMappingInsertIntoTable(
                              (__int64 *)P,
                              v25,
                              (PFLT_INSTANCE *)v48,
                              *(__int64 *)v46,
                              Context,
                              0,
                              0,
                              (__int64)v2);
          if ( InstanceContext < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v35) = InstanceContext;
              v30 = 156;
              v34 = 86;
              goto LABEL_103;
            }
            goto LABEL_39;
          }
          if ( v2 != nullptr )
          {
            ExFreePoolWithTag(v2, 0x706D4642u);
            v2 = nullptr;
            v40 = nullptr;
          }
          ExFreePoolWithTag(P[0], 0x706D4642u);
          ExFreePoolWithTag(P[1], 0x706D4642u);
          v5 = a1;
          v11 = (unsigned int)(v37 + 1);
          v12 = v50;
        }
        InstanceFromFileObject = BfGetInstanceFromVolumeName(&String1);
        goto LABEL_80;
      }
      ExReleaseFastMutex(&FastMutex);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          6,
          146,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          49);
      InstanceContext = -1073741637;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        6,
        144,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        27);
    InstanceContext = -1073741790;
  }
LABEL_40:
  v3 = Instance;
LABEL_41:
  if ( String2.Buffer != nullptr )
  {
    ExFreePoolWithTag(String2.Buffer, 0x74734642u);
    String2.Buffer = nullptr;
  }
  String2.Length = 0u;
  String2.MaximumLength = 0u;
  if ( v65 != 0 )
    FltReleaseResource((PERESOURCE)(v47 + 16));
  if ( v48 != nullptr )
    FltReleaseContext(v48);
  if ( v3 != nullptr )
    FltObjectDereference(v3);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x706D4642u);
  if ( v64 != 0 )
    BfpCleanupMappingEntry(P, v7, v8, v9);
  return (unsigned int)InstanceContext;
}

// ==================== 0x1400215e8: BfValidateContainerRootId ====================
__int64 __fastcall BfValidateContainerRootId(unsigned __int16 *a1, int a2)
{
  int v2; // r9d
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // r9d
  char v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+38h] [rbp-10h]

  v2 = *a1;
  if ( v2 != a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 16;
      v7 = -99;
LABEL_11:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        6,
        v6,
        (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
        v7);
    }
    return (unsigned int)-1073741811;
  }
  v3 = a1[2];
  a2 = v3 + 6;
  if ( (unsigned int)(v3 + 6) >= 6 )
  {
    v4 = 0;
    if ( v2 != a2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741811;
      v6 = 18;
      v7 = -84;
      goto LABEL_11;
    }
    if ( a1[1] <= (unsigned __int16)v3 )
      return v4;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 19;
      v7 = -77;
      goto LABEL_11;
    }
    return (unsigned int)-1073741811;
  }
  v4 = 0xC0000095;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = -1073741675;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      6,
      17,
      (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
      166,
      v8);
  }
  return v4;
}

// ==================== 0x14002171c: BfpInitializeContainerRootId ====================
__int64 __fastcall BfpInitializeContainerRootId(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int16 a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v10; // esi
  unsigned int v11; // r9d
  __int64 Pool2; // rax
  _WORD *v13; // rbx
  __int64 v14; // rsi
  unsigned __int16 v16; // dx

  v5 = 0;
  v10 = 6;
  v11 = *a1 + 6;
  if ( a2 != nullptr )
    v11 += *a2;
  if ( a4 != nullptr )
    v11 += *a4 + 2;
  Pool2 = ExAllocatePool2(256, v11, 1886209602);
  v13 = (_WORD *)Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)Pool2 = 6;
    *(_WORD *)(Pool2 + 4) = 0;
    if ( a2 != nullptr )
    {
      *(_WORD *)Pool2 = *a2 + 6;
      *(_WORD *)(Pool2 + 4) = *a2;
      *(_WORD *)(Pool2 + 2) = *a2;
      memmove((void *)(Pool2 + 6), *((const void **)a2 + 1), *a2);
      v10 = *a2 + 6;
    }
    else
    {
      *(_WORD *)(Pool2 + 2) = a3;
    }
    *v13 += *a1;
    v13[2] += *a1;
    memmove((char *)v13 + v10, *((const void **)a1 + 1), *a1);
    v14 = *a1 + v10;
    if ( a4 != nullptr && *a4 != 0 )
    {
      v16 = v13[2];
      if ( v13[((unsigned __int64)v16 >> 1) + 2] != 92 )
      {
        *v13 += 2;
        v13[2] = v16 + 2;
        *(_WORD *)((char *)v13 + v14) = 92;
        LODWORD(v14) = v14 + 2;
      }
      v13[2] += *a4;
      *v13 += *a4;
      memmove((char *)v13 + (unsigned int)v14, *((const void **)a4 + 1), *a4);
    }
    *a5 = v13;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        8,
        52,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        55);
    return (unsigned int)-1073741670;
  }
  return v5;
}

// ==================== 0x1400218f0: BfGetInstanceFromVolumeName ====================
__int64 __fastcall BfGetInstanceFromVolumeName(PCUNICODE_STRING VolumeName, PFLT_INSTANCE *a2)
{
  int v3; // edx
  NTSTATUS VolumeFromName; // ebx
  int v6; // r9d
  char v7; // [rsp+30h] [rbp-18h]
  NTSTATUS v8; // [rsp+38h] [rbp-10h]
  PFLT_VOLUME Volume; // [rsp+60h] [rbp+18h] BYREF
  PFLT_INSTANCE RetInstance; // [rsp+68h] [rbp+20h] BYREF

  Volume = nullptr;
  RetInstance = nullptr;
  VolumeFromName = FltGetVolumeFromName(g_BindFltState, VolumeName, &Volume);
  if ( VolumeFromName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v8 = VolumeFromName;
    v6 = 44;
    v7 = -109;
    goto LABEL_9;
  }
  VolumeFromName = FltGetVolumeInstanceFromName(g_BindFltState, Volume, nullptr, &RetInstance);
  if ( VolumeFromName >= 0 )
  {
    *a2 = RetInstance;
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = VolumeFromName;
    v6 = 45;
    v7 = -102;
LABEL_9:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      3,
      v6,
      (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
      v7,
      v8);
  }
LABEL_4:
  if ( Volume != nullptr )
    FltObjectDereference(Volume);
  return (unsigned int)VolumeFromName;
}

// ==================== 0x140021a08: BfpMappingInsert ====================
__int64 __fastcall BfpMappingInsert(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned __int16 *v6; // rcx
  PFLT_INSTANCE v8; // rsi
  int InstanceFromVolumeName; // eax
  int v10; // edx
  unsigned int v11; // ebx
  NTSTATUS InstanceContext; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  NTSTATUS v16; // eax
  int v17; // eax
  int v18; // edx
  PVOID v19; // r14
  __int64 v20; // r9
  PFLT_INSTANCE *v21; // r8
  int inserted; // eax
  int v23; // edx
  int v25; // eax
  __int64 *v26; // rax
  int v27; // r9d
  int v28; // r9d
  int v29; // r8d
  char v30; // [rsp+30h] [rbp-41h]
  char v31; // [rsp+30h] [rbp-41h]
  __int64 v32; // [rsp+38h] [rbp-39h]
  int v33; // [rsp+38h] [rbp-39h]
  int v34; // [rsp+38h] [rbp-39h]
  int v35; // [rsp+38h] [rbp-39h]
  PFLT_CONTEXT Context; // [rsp+40h] [rbp-31h] BYREF
  PFLT_INSTANCE Instance; // [rsp+48h] [rbp-29h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-21h] BYREF
  PFLT_CONTEXT v39; // [rsp+58h] [rbp-19h] BYREF
  PVOID P; // [rsp+60h] [rbp-11h] BYREF
  UNICODE_STRING VolumeName; // [rsp+68h] [rbp-9h] BYREF
  UNICODE_STRING v42; // [rsp+78h] [rbp+7h] BYREF
  PFLT_INSTANCE v43; // [rsp+D8h] [rbp+67h] BYREF
  int v44; // [rsp+E0h] [rbp+6Fh]
  int v45; // [rsp+E8h] [rbp+77h]

  v45 = a4;
  v44 = a3;
  v6 = *(unsigned __int16 **)a2;
  VolumeName = 0;
  Context = nullptr;
  v42 = 0;
  v39 = nullptr;
  v8 = nullptr;
  VolumeName.Length = v6[1];
  VolumeName.MaximumLength = VolumeName.Length;
  VolumeName.Buffer = v6 + 3;
  Instance = nullptr;
  v43 = nullptr;
  v38 = nullptr;
  P = nullptr;
  InstanceFromVolumeName = BfGetInstanceFromVolumeName(&VolumeName, &Instance);
  v11 = InstanceFromVolumeName;
  if ( InstanceFromVolumeName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_13;
    v33 = InstanceFromVolumeName;
    v27 = 62;
    v30 = -8;
    goto LABEL_34;
  }
  InstanceContext = FltGetInstanceContext(Instance, &Context);
  v11 = InstanceContext;
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_13;
    v33 = InstanceContext;
    v27 = 63;
    v30 = 0;
    goto LABEL_34;
  }
  v13 = *(_QWORD *)(a2 + 8);
  v42.Length = *(_WORD *)(v13 + 2);
  v42.MaximumLength = v42.Length;
  v42.Buffer = (PWSTR)(v13 + 6);
  v14 = BfGetInstanceFromVolumeName(&v42, &v43);
  v11 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = v14;
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        8,
        64,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        12,
        v35);
    }
    v8 = v43;
    goto LABEL_13;
  }
  v8 = v43;
  v16 = FltGetInstanceContext(v43, &v39);
  v11 = v16;
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_13;
    v33 = v16;
    v27 = 65;
    v30 = 20;
LABEL_34:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      8,
      v27,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v30,
      v33);
    goto LABEL_13;
  }
  v17 = BfConvertContainerRootIdToShortNames(*(unsigned __int16 **)a2, &P);
  v19 = P;
  v11 = v17;
  if ( v17 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = v17;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v18,
        8,
        66,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        34,
        v34);
    }
  }
  else
  {
    FltAcquireResourceExclusive((PERESOURCE)(a1 + 16));
    v20 = *(_QWORD *)a1;
    v21 = (PFLT_INSTANCE *)Context;
    while ( v20 != a1 )
    {
      if ( **(_QWORD **)(v20 + 16) == *(_QWORD *)Context )
        goto LABEL_9;
      v38 = nullptr;
      v20 = *(_QWORD *)v20;
    }
    v25 = BfpCreateInstanceTierNode(Context, &v38);
    v11 = v25;
    if ( v25 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_10;
      v28 = 67;
      LODWORD(v32) = v25;
      v31 = 71;
      v29 = 8;
      goto LABEL_43;
    }
    v26 = *(__int64 **)(a1 + 8);
    if ( *v26 != a1 )
      __fastfail(3u);
    v20 = (__int64)v38;
    *v38 = a1;
    *(_QWORD *)(v20 + 8) = v26;
    *v26 = v20;
    v21 = (PFLT_INSTANCE *)Context;
    *(_QWORD *)(a1 + 8) = v20;
LABEL_9:
    inserted = BfpMappingInsertIntoTable((__int64 *)a2, (unsigned int)v44, v21, v20, v39, v45, a5, (__int64)v19);
    v11 = inserted;
    if ( inserted < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = 68;
      LODWORD(v32) = inserted;
      v31 = 93;
      v29 = 6;
LABEL_43:
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v23,
        v29,
        v28,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v31,
        v32);
    }
LABEL_10:
    FltReleaseResource((PERESOURCE)(a1 + 16));
  }
  if ( v19 != nullptr )
    ExFreePoolWithTag(v19, 0x706D4642u);
LABEL_13:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( Instance != nullptr )
    FltObjectDereference(Instance);
  if ( v39 != nullptr )
    FltReleaseContext(v39);
  if ( v8 != nullptr )
    FltObjectDereference(v8);
  return v11;
}

// ==================== 0x140021e48: BfpGetMappingContext ====================
__int64 __fastcall BfpGetMappingContext(
        unsigned int *a1,
        const UNICODE_STRING *a2,
        void *a3,
        void *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v6; // rdi
  int InstanceFromVolumeName; // eax
  int v11; // edx
  unsigned int v12; // ebx
  NTSTATUS InstanceContext; // eax
  BOOLEAN IsKernelHandle; // al
  NTSTATUS v15; // eax
  int JobSilo; // eax
  int v17; // eax
  int v18; // edx
  __int64 v19; // rcx
  int v21; // r9d
  int v22; // r8d
  PWSTR Buffer; // rax
  int InstanceFromFileObject; // eax
  int v25; // eax
  PFLT_CONTEXT v26; // rax
  char v27; // [rsp+30h] [rbp-50h]
  int v28; // [rsp+38h] [rbp-48h]
  PFLT_CONTEXT Context; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  PVOID Object; // [rsp+50h] [rbp-30h] BYREF
  __int64 v32; // [rsp+58h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp-20h] BYREF
  __int64 v34; // [rsp+68h] [rbp-18h] BYREF
  UNICODE_STRING VolumeName; // [rsp+70h] [rbp-10h] BYREF
  PFLT_INSTANCE Instance; // [rsp+A0h] [rbp+20h] BYREF

  Instance = nullptr;
  v6 = 0;
  v34 = 0;
  v32 = 0;
  Context = nullptr;
  Object = nullptr;
  v33 = 0;
  v30 = 0;
  VolumeName = 0;
  if ( a1 != nullptr )
  {
    BfpValidateVirtualizationRoot(a1, a1 + 10, *a1, &v32);
    VolumeName.Buffer = (PWSTR)(v32 + 6);
    VolumeName.Length = *(_WORD *)(v32 + 2);
    VolumeName.MaximumLength = VolumeName.Length;
    InstanceFromVolumeName = BfGetInstanceFromVolumeName(&VolumeName, &Instance);
    v12 = InstanceFromVolumeName;
    if ( InstanceFromVolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_13;
      v28 = InstanceFromVolumeName;
      v21 = 159;
      v27 = -66;
      goto LABEL_26;
    }
    a3 = *((void **)a1 + 2);
    a4 = *((void **)a1 + 3);
LABEL_4:
    InstanceContext = FltGetInstanceContext(Instance, &Context);
    v12 = InstanceContext;
    if ( InstanceContext >= 0 )
    {
      if ( a3 == nullptr )
      {
        if ( a4 != nullptr )
        {
          v25 = BfGetOrCreateUser(a4, &v34);
          v12 = v25;
          if ( v25 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v28 = v25;
              v21 = 166;
              v27 = 31;
              goto LABEL_29;
            }
            goto LABEL_13;
          }
          v19 = *(_QWORD *)(v34 + 24);
        }
        else
        {
          v19 = *((_QWORD *)Context + 6);
        }
LABEL_10:
        if ( a5 != nullptr )
        {
          v26 = Context;
          Context = nullptr;
          *a5 = v26;
        }
        *a6 = v19;
        goto LABEL_13;
      }
      IsKernelHandle = ObIsKernelHandle(a3);
      v15 = ObReferenceObjectByHandle(a3, 4u, (POBJECT_TYPE)PsJobType, IsKernelHandle == 0, &Object, nullptr);
      v12 = v15;
      if ( v15 >= 0 )
      {
        JobSilo = PsGetJobSilo(Object, &v33);
        v12 = JobSilo;
        if ( JobSilo >= 0 )
        {
          v17 = BfGetOrCreateSiloContext(v33, 0, &v30);
          v12 = v17;
          if ( v17 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v18) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v18,
                6,
                165,
                (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                19,
                v17);
            }
            v6 = v30;
            goto LABEL_13;
          }
          v6 = v30;
          v19 = *(_QWORD *)(v30 + 8);
          goto LABEL_10;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = JobSilo;
          v21 = 164;
          v27 = 11;
          goto LABEL_29;
        }
LABEL_13:
        if ( Instance != nullptr )
          FltObjectDereference(Instance);
        goto LABEL_15;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_13;
      v28 = v15;
      v21 = 163;
      v27 = 3;
LABEL_29:
      v22 = 6;
      goto LABEL_30;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_13;
    v28 = InstanceContext;
    v21 = 162;
    v27 = -16;
LABEL_26:
    v22 = 3;
LABEL_30:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      v22,
      v21,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v27,
      v28);
    goto LABEL_13;
  }
  Buffer = a2->Buffer;
  if ( *Buffer != 92 || Buffer[1] != 92 )
  {
    InstanceFromFileObject = BfGetInstanceFromVolumeName(a2, &Instance);
LABEL_38:
    v12 = InstanceFromFileObject;
    if ( InstanceFromFileObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_13;
      v28 = InstanceFromFileObject;
      v21 = 161;
      v27 = -27;
      goto LABEL_29;
    }
    goto LABEL_4;
  }
  if ( Buffer[2] == 63 )
  {
    InstanceFromFileObject = BfGetInstanceFromFileObject(a2, 1, &Instance);
    goto LABEL_38;
  }
  v12 = 0xC00000BB;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v12;
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_sDd(
    WPP_GLOBAL_Control->DeviceExtension,
    (_DWORD)a2,
    6,
    160,
    (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
    (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
    218,
    -1073741637);
LABEL_15:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v6 != 0 )
    PsDereferenceSiloContext(v6);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return v12;
}

// ==================== 0x1400222a0: BfpValidateVirtualizationRoot ====================
__int64 __fastcall BfpValidateVirtualizationRoot(unsigned __int64 a1, unsigned int *a2, unsigned int a3, _QWORD *a4)
{
  __int64 v5; // rax
  int v6; // r9d
  unsigned int v7; // edx
  __int64 v8; // rdi
  unsigned int v9; // ebx
  int v11; // r9d
  char v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]

  *a4 = 0;
  v5 = *a2;
  v6 = *((unsigned __int16 *)a2 + 2);
  v7 = v6 + v5;
  if ( v6 + (int)v5 < (unsigned int)v5 )
  {
    v9 = 0xC0000095;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v13 = -1073741675;
    v11 = 38;
    v12 = 66;
    goto LABEL_9;
  }
  if ( v7 <= a3 )
  {
    v8 = a1 + v5;
    if ( a1 + v5 < a1 )
    {
      v9 = 0xC0000095;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v9;
      v13 = -1073741675;
      v11 = 40;
      v12 = 87;
    }
    else
    {
      v9 = BfValidateContainerRootId((unsigned __int16 *)(a1 + v5), v6);
      if ( (v9 & 0x80000000) == 0 )
      {
        *a4 = v8;
        return 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v9;
      v13 = v9;
      v11 = 41;
      v12 = 97;
    }
LABEL_9:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      6,
      v11,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v12,
      v13);
    return v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      6,
      39,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      72);
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x140022418: BfpValidateVirtualizationRoots ====================
__int64 __fastcall BfpValidateVirtualizationRoots(
        unsigned __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  __int64 v5; // r10
  int v7; // r9d
  unsigned int v9; // r11d
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  __int64 v12; // rbp
  unsigned int v13; // ebx
  unsigned __int64 v14; // rsi
  int v16; // r9d
  int v17; // r9d
  char v18; // [rsp+30h] [rbp-28h]
  char v19; // [rsp+30h] [rbp-28h]
  int v20; // [rsp+38h] [rbp-20h]

  *a4 = 0;
  v5 = *(unsigned int *)(a1 + 40);
  v7 = *(unsigned __int16 *)(a1 + 44);
  *a3 = 0;
  v9 = a2;
  v10 = v7 + v5;
  if ( v7 + (int)v5 < (unsigned int)v5 )
  {
    v13 = 0xC0000095;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v20 = -1073741675;
    v16 = 42;
    v18 = -91;
LABEL_17:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      6,
      v16,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v18,
      v20);
    return v13;
  }
  if ( v10 > a2 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)-1073741811;
    v17 = 43;
    v19 = -85;
LABEL_24:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      6,
      v17,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v19);
    return (unsigned int)-1073741811;
  }
  v11 = *(_DWORD *)(a1 + 48);
  a2 = v11 + *(unsigned __int16 *)(a1 + 52);
  if ( a2 < v11 )
  {
    v13 = 0xC0000095;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v20 = -1073741675;
    v16 = 44;
    v18 = -74;
    goto LABEL_17;
  }
  if ( a2 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)-1073741811;
    v17 = 45;
    v19 = -68;
    goto LABEL_24;
  }
  if ( (unsigned int)v5 < 8 || v11 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)-1073741811;
    v17 = 46;
    v19 = -56;
    goto LABEL_24;
  }
  if ( v10 > v11 && v10 < a2 || a2 < v10 && a2 > (unsigned int)v5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)-1073741811;
    v17 = 47;
    v19 = -42;
    goto LABEL_24;
  }
  v12 = a1 + v5;
  if ( a1 + v5 < a1 )
  {
    v13 = 0xC0000095;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v20 = -1073741675;
    v16 = 48;
    v18 = -27;
    goto LABEL_17;
  }
  v13 = BfValidateContainerRootId((unsigned __int16 *)(a1 + v5), v7);
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v20 = v13;
    v16 = 49;
    v18 = -17;
    goto LABEL_17;
  }
  v14 = a1 + *(unsigned int *)(a1 + 48);
  if ( v14 < a1 )
  {
    v13 = 0xC0000095;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v20 = -1073741675;
    v16 = 50;
    v18 = -7;
    goto LABEL_17;
  }
  v13 = BfValidateContainerRootId((unsigned __int16 *)(a1 + *(unsigned int *)(a1 + 48)), *(unsigned __int16 *)(a1 + 52));
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v20 = v13;
    v16 = 51;
    v18 = 3;
    goto LABEL_17;
  }
  *a3 = v12;
  v13 = 0;
  *a4 = v14;
  return v13;
}

// ==================== 0x140022730: BfGetOrCreateSiloContext ====================
__int64 __fastcall BfGetOrCreateSiloContext(__int64 a1, char a2, _QWORD *a3)
{
  int v6; // edx
  int SiloContext; // eax
  int v8; // edx
  unsigned int v9; // ebx
  int v11; // eax
  int v12; // eax
  int inserted; // eax
  int v14; // r9d
  int v15; // eax
  char v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+38h] [rbp-30h]
  _QWORD *v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = nullptr;
  *a3 = 0;
  if ( (unsigned __int8)PsIsHostSilo(a1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        7,
        27,
        (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
        37);
    }
    v9 = 0xC000000D;
    goto LABEL_4;
  }
  SiloContext = PsGetSiloContext(a1, (unsigned int)dword_14000D2D0, &v18);
  v9 = SiloContext;
  if ( SiloContext != -1073741275 )
  {
    if ( SiloContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v17 = SiloContext;
      v14 = 33;
      v16 = 110;
      goto LABEL_29;
    }
    goto LABEL_8;
  }
  if ( a2 == 0 )
  {
    v11 = PsCreateSiloContext(a1, 16, 512, BfCleanupSiloContext, &v18);
    v9 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v17 = v11;
      v14 = 28;
      v16 = 64;
      goto LABEL_29;
    }
    v12 = BfInitializeSiloContext(a1, v18);
    v9 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v17 = v12;
      v14 = 29;
      v16 = 72;
      goto LABEL_29;
    }
    inserted = PsInsertSiloContext(a1, (unsigned int)dword_14000D2D0, v18);
    v9 = inserted;
    if ( inserted == -1073741637 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 3;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          7,
          30,
          (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
          89);
      }
      PsDereferenceSiloContext(v18);
      v18 = nullptr;
      v15 = PsGetSiloContext(a1, (unsigned int)dword_14000D2D0, &v18);
      v9 = v15;
      if ( v15 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_4;
        v17 = v15;
        v14 = 31;
        v16 = 98;
        goto LABEL_29;
      }
    }
    else if ( inserted < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v17 = inserted;
      v14 = 32;
      v16 = 104;
LABEL_29:
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        7,
        v14,
        (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
        v16,
        v17);
      goto LABEL_4;
    }
LABEL_8:
    *a3 = v18;
    return 0;
  }
LABEL_4:
  if ( v18 != nullptr )
    PsDereferenceSiloContext(v18);
  return v9;
}

// ==================== 0x140022a58: BfStoreVirtualizationMapping ====================
__int64 __fastcall BfStoreVirtualizationMapping(unsigned __int64 a1, unsigned int a2)
{
  __int64 CurrentSilo; // rax
  int v5; // edx
  int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v12; // cx
  __int16 v13; // r8
  int v14; // edx
  int v15; // r13d
  unsigned int v16; // r13d
  _WORD *Pool2; // rax
  void *v18; // rbx
  __int16 v19; // cx
  void *v20; // rdx
  int MappingContext; // eax
  int v22; // edx
  PVOID v23; // r13
  int v24; // eax
  int v25; // edx
  int v27; // r9d
  int v28; // r9d
  int ShouldVetoBinding; // eax
  int v30; // r9d
  int v31; // edx
  int v32; // r9d
  int v33; // eax
  unsigned __int64 v34; // rax
  int v35; // eax
  int v36; // r9d
  char v37; // [rsp+30h] [rbp-49h]
  char v38; // [rsp+30h] [rbp-49h]
  char v39; // [rsp+30h] [rbp-49h]
  char v40; // [rsp+30h] [rbp-49h]
  char v41; // [rsp+30h] [rbp-49h]
  __int64 v42; // [rsp+38h] [rbp-41h]
  int v43; // [rsp+38h] [rbp-41h]
  PVOID v44; // [rsp+50h] [rbp-29h] BYREF
  __int64 v45; // [rsp+58h] [rbp-21h] BYREF
  void *Src; // [rsp+60h] [rbp-19h]
  _QWORD v47[2]; // [rsp+68h] [rbp-11h] BYREF
  PVOID P[2]; // [rsp+78h] [rbp-1h] BYREF
  __int128 v49; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v51; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int64 v52; // [rsp+F8h] [rbp+7Fh] BYREF

  v51 = 0;
  v52 = 0;
  *(_OWORD *)P = 0;
  v44 = nullptr;
  v45 = 0;
  CurrentSilo = PsGetCurrentSilo();
  if ( (unsigned __int8)PsIsHostSilo(CurrentSilo) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        167,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        25);
    }
    return (unsigned int)-1073741790;
  }
  if ( a2 < 0x40 )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v30 = 168;
    v39 = 37;
    goto LABEL_34;
  }
  if ( *(_DWORD *)a1 > a2 )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sDdd(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        169,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        44,
        *(_DWORD *)a1,
        a2);
    }
    return v8;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0xCFFFFC00) != 0 )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sDD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        170,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        51,
        *(_DWORD *)(a1 + 8));
    }
    return v8;
  }
  ExAcquireFastMutex(&FastMutex);
  if ( byte_14000D2C0 != 0 )
  {
    ExReleaseFastMutex(&FastMutex);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v31,
        6,
        171,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        65);
    }
    return (unsigned int)-1073741637;
  }
  ExReleaseFastMutex(&FastMutex);
  v6 = BfpValidateVirtualizationRoots(a1, a2, &v51, &v52);
  v8 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    LODWORD(v42) = v6;
    v38 = 83;
    v28 = 172;
    goto LABEL_26;
  }
  v9 = v51;
  v10 = v52;
  v47[0] = 0;
  v47[1] = v51 + 6;
  LOWORD(v47[0]) = *(_WORD *)(v51 + 4);
  WORD1(v47[0]) = v47[0];
  Src = (void *)(v52 + 6);
  LOWORD(v51) = *(_WORD *)(v52 + 4);
  IsEnabledDeviceUsageNoInline = Feature_AnchorlessBindingVeto__private_IsEnabledDeviceUsageNoInline();
  if ( *(_QWORD *)(a1 + 16) != 0 )
    goto LABEL_8;
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    ShouldVetoBinding = BfpShouldVetoBinding((__int64)v47, *(_WORD *)(v9 + 2), *(_WORD *)(a1 + 32) != 0);
    v8 = ShouldVetoBinding;
    if ( ShouldVetoBinding == -1073741790 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      v30 = 173;
      v39 = 112;
LABEL_34:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        v30,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v39);
      return v8;
    }
    if ( ShouldVetoBinding < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = ShouldVetoBinding;
      v32 = 174;
      v40 = 117;
LABEL_56:
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        v32,
        (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
        v40,
        v43);
    }
LABEL_57:
    v10 = v52;
    goto LABEL_8;
  }
  if ( *(_WORD *)(a1 + 32) == 0 )
  {
    v33 = BfpShouldVetoBinding((__int64)v47, *(_WORD *)(v9 + 2), 0);
    v8 = v33;
    if ( v33 == -1073741790 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      v30 = 175;
      v39 = -121;
      goto LABEL_34;
    }
    if ( v33 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_57;
    v43 = v33;
    v32 = 176;
    v40 = -116;
    goto LABEL_56;
  }
LABEL_8:
  v12 = *(_WORD *)(a1 + 32);
  v49 = 0;
  if ( v12 != 0 )
  {
    v34 = a1 + *(unsigned int *)(a1 + 36);
    LOWORD(v49) = v12;
    *(_DWORD *)(a1 + 8) |= 0x20000000u;
    *((_QWORD *)&v49 + 1) = v34;
    WORD1(v49) = v12;
  }
  v13 = *(_WORD *)(v9 + 2);
  LOWORD(v52) = *(_WORD *)(v10 + 2);
  v15 = BfpInitializeContainerRootId((unsigned __int16 *)v47, nullptr, v13, (unsigned __int16 *)&v49, P);
  v8 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    LODWORD(v42) = v15;
    v27 = 53;
    v37 = -69;
    goto LABEL_24;
  }
  v16 = (unsigned __int16)v51;
  Pool2 = (_WORD *)ExAllocatePool2(256, (unsigned __int16)v51 + 6LL, 1886209602);
  v18 = Pool2;
  if ( Pool2 != nullptr )
  {
    v19 = v51;
    v20 = Src;
    Pool2[1] = v52;
    Pool2[2] = v19;
    *Pool2 = v19 + 6;
    memmove(Pool2 + 3, v20, v16);
    P[1] = v18;
    if ( *(_DWORD *)(a1 + 4) != 0
      && (v35 = BfpValidateMappingExceptions(a1, a2, (__int64)P[0], &v44), v8 = v35, v35 < 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v42) = v35;
        v36 = 178;
        v41 = -59;
LABEL_63:
        LOBYTE(v22) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v22,
          6,
          v36,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          v41,
          v42);
      }
    }
    else
    {
      MappingContext = BfpGetMappingContext((unsigned int *)a1, nullptr, nullptr, nullptr, nullptr, &v45);
      v8 = MappingContext;
      if ( MappingContext >= 0 )
      {
        v23 = v44;
        v24 = BfpMappingInsert(v45, (__int64)P, *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 4), (__int64)v44);
        v8 = v24;
        if ( v24 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v42) = v24;
            LOBYTE(v25) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v25,
              6,
              180,
              (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
              222,
              v42);
          }
        }
        else
        {
          v8 = 0;
        }
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v42) = MappingContext;
        v36 = 179;
        v41 = -46;
        goto LABEL_63;
      }
    }
    v23 = v44;
LABEL_16:
    if ( v23 != nullptr )
      ExFreePoolWithTag(v23, 0x706D4642u);
    ExFreePoolWithTag(P[0], 0x706D4642u);
    ExFreePoolWithTag(P[1], 0x706D4642u);
    return v8;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      8,
      52,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      55);
  }
  v8 = 0xC000009A;
  v15 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v42) = -1073741670;
    v27 = 54;
    v37 = -61;
LABEL_24:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      8,
      v27,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v37,
      v42);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    LODWORD(v42) = v15;
    v28 = 177;
    v38 = -76;
LABEL_26:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      6,
      v28,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v38,
      v42);
  }
  return v8;
}

// ==================== 0x140023200: BfPortMessage ====================
__int64 __fastcall BfPortMessage(
        PVOID PortCookie,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        _DWORD *OutputBuffer,
        SIZE_T OutputBufferLength,
        PULONG ReturnOutputBufferLength)
{
  SIZE_T v7; // r15
  unsigned int v8; // ebx
  int *Pool2; // rdi
  _DWORD *v10; // r14
  int v11; // edx
  SIZE_T v12; // r13
  int v13; // edx
  int v14; // r9d
  __int64 v16; // rax
  int v17; // edx
  int v18; // eax
  int v19; // r9d
  ULONG v20; // ecx
  char v21; // [rsp+30h] [rbp-58h]
  char v22; // [rsp+30h] [rbp-58h]
  char v23; // [rsp+38h] [rbp-50h]
  char v24; // [rsp+40h] [rbp-48h]
  ULONG v26; // [rsp+A0h] [rbp+18h] BYREF

  v7 = InputBufferLength;
  v8 = 0;
  v26 = 0;
  Pool2 = nullptr;
  v10 = nullptr;
  v11 = 12;
  if ( InputBufferLength < 0xC )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v19 = 10;
    v24 = 12;
    v23 = InputBufferLength;
    v22 = -94;
    goto LABEL_20;
  }
  v12 = (unsigned int)OutputBufferLength;
  if ( (unsigned int)OutputBufferLength < 0xC )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v19 = 11;
    v24 = 12;
    v23 = OutputBufferLength;
    v22 = -88;
    goto LABEL_20;
  }
  Pool2 = (int *)ExAllocatePool2(256, InputBufferLength, 1936541250);
  if ( Pool2 == nullptr )
  {
    v8 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v14 = 12;
    v21 = -80;
    goto LABEL_23;
  }
  if ( ExGetPreviousMode() == 1 )
  {
    ProbeForRead(InputBuffer, v7, 1u);
    ProbeForWrite(OutputBuffer, v12, 1u);
  }
  memmove(Pool2, InputBuffer, v7);
  v16 = ExAllocatePool2(256, v12, 1936541250);
  v10 = (_DWORD *)v16;
  if ( v16 == 0 )
  {
    v8 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 13;
      v21 = -54;
LABEL_23:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        3,
        v14,
        (__int64)&WPP_6d7c48c734c233e7b7f87674c7f4df79_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\message.c",
        v21);
      goto LABEL_7;
    }
    goto LABEL_7;
  }
  v11 = Pool2[1];
  if ( v11 != (_DWORD)v7 )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v19 = 14;
    v24 = Pool2[1];
    v23 = v7;
    v22 = -46;
LABEL_20:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_sDdd(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      3,
      v19,
      (__int64)&WPP_6d7c48c734c233e7b7f87674c7f4df79_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\message.c",
      v22,
      v23,
      v24);
    goto LABEL_7;
  }
  v17 = *Pool2;
  if ( *Pool2 == 0 )
  {
    *OutputBuffer = 1;
    OutputBuffer[1] = 12;
    v18 = BfStoreVirtualizationMapping((unsigned __int64)(Pool2 + 2), Pool2[1] - 8);
LABEL_18:
    OutputBuffer[2] = v18;
    *ReturnOutputBufferLength = 12;
    goto LABEL_7;
  }
  switch ( v17 )
  {
    case 2:
      *OutputBuffer = 3;
      OutputBuffer[1] = 12;
      v18 = BfRemoveVirtualizationMapping((__int64)(Pool2 + 2), Pool2[1] - 8);
      goto LABEL_18;
    case 4:
      *OutputBuffer = 5;
      OutputBuffer[1] = 12;
      v18 = BfStoreBatchedVirtualizationMapping((__int64)(Pool2 + 2), Pool2[1] - 8);
      goto LABEL_18;
    case 6:
      *OutputBuffer = 7;
      OutputBuffer[1] = 12;
      v18 = BfRemoveBatchedVirtualizationMapping((__int64)(Pool2 + 2), Pool2[1] - 8);
      goto LABEL_18;
    case 8:
      *(_DWORD *)(v16 + 4) = BfProcessGetMappingsRequest((__int64)(Pool2 + 2), v12, v16, &v26);
      v20 = v26;
      *v10 = v26;
      *ReturnOutputBufferLength = v20;
      memmove(OutputBuffer, v10, v12);
      break;
    case 10:
      *OutputBuffer = 11;
      OutputBuffer[1] = 12;
      v18 = BfProcessTrackWritesRequest((__int64)(Pool2 + 2), Pool2[1] - 8);
      goto LABEL_18;
    default:
      v8 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_sDD(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          3,
          27,
          (__int64)&WPP_6d7c48c734c233e7b7f87674c7f4df79_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\message.c",
          188,
          *Pool2);
      }
      break;
  }
LABEL_7:
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x736D4642u);
  if ( v10 != nullptr )
    ExFreePoolWithTag(v10, 0x736D4642u);
  return v8;
}

// ==================== 0x140023650: BfCommonPreOp ====================
__int64 __fastcall BfCommonPreOp(struct _FLT_CALLBACK_DATA *a1, __int64 a2)
{
  int v3; // edx
  int v4; // edi
  int v6; // [rsp+38h] [rbp-10h]

  if ( *(_QWORD *)(a2 + 32) == 0 )
    return 1;
  v4 = BfCheckAndSwitchTarget(a1, a2, nullptr, nullptr);
  if ( v4 >= 0 )
    return 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = v4;
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      4,
      21,
      (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
      92,
      v6);
  }
  a1->IoStatus.Status = v4;
  a1->IoStatus.Information = 0;
  return 4;
}

// ==================== 0x140023710: BfGetFileNameInformation ====================
NTSTATUS __fastcall BfGetFileNameInformation(
        struct _FLT_CALLBACK_DATA *a1,
        struct _FILE_OBJECT *a2,
        struct _FLT_INSTANCE *a3,
        FLT_FILE_NAME_OPTIONS a4,
        PFLT_FILE_NAME_INFORMATION *FileNameInformation)
{
  NTSTATUS result; // eax

  *FileNameInformation = nullptr;
  if ( a1 != nullptr )
  {
    result = FltGetFileNameInformation(a1, a4, FileNameInformation);
  }
  else
  {
    if ( a2 == nullptr )
      return -1073741811;
    result = FltGetFileNameInformationUnsafe(a2, a3, a4, FileNameInformation);
  }
  if ( result >= 0 && (*FileNameInformation)->Name.Length == 0 && (*FileNameInformation)->Volume.Length != 0 )
    return -1073741811;
  return result;
}

// ==================== 0x1400237a0: BfMapShadowFileObjectToReal ====================
char __fastcall BfMapShadowFileObjectToReal(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        _BYTE *Context,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _WORD *FsContext; // rax
  _BYTE *v8; // rcx
  char v13; // bl
  _QWORD *FsContext2; // rdx
  _QWORD *v15; // rcx
  PFLT_CONTEXT Contexta; // [rsp+38h] [rbp+10h] BYREF

  FsContext = FileObject->FsContext;
  v8 = Context;
  Contexta = Context;
  if ( FsContext == nullptr || *FsContext != 25649 )
    return 0;
  if ( Context == nullptr )
  {
    if ( FltGetStreamHandleContext(Instance, FileObject, &Contexta) < 0 )
      return 0;
    v8 = Contexta;
  }
  v13 = v8[88] & 1;
  if ( Context == nullptr )
    FltReleaseContext(v8);
  if ( v13 == 0 )
    return 0;
  FsContext2 = FileObject->FsContext2;
  *a5 = FsContext2[1];
  v15 = a6;
  *a4 = FsContext2[2];
  if ( v15 != nullptr )
    *v15 = *FsContext2;
  return 1;
}

// ==================== 0x140023880: BfPreQueryVolumeInfo ====================
__int64 __fastcall BfPreQueryVolumeInfo(struct _FLT_CALLBACK_DATA *a1, __int64 a2)
{
  int v3; // edx
  int v4; // edi
  int v6; // [rsp+38h] [rbp-10h]

  v4 = BfCheckAndSwitchTarget(a1, a2, nullptr, nullptr);
  if ( v4 >= 0 )
    return 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = v4;
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      4,
      16,
      (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
      190,
      v6);
  }
  a1->IoStatus.Status = v4;
  a1->IoStatus.Information = 0;
  return 4;
}

// ==================== 0x140023920: BfCachedWalkContextAvlCompareRoutine ====================
LONG __fastcall BfCachedWalkContextAvlCompareRoutine(const UNICODE_STRING *a1, __int64 a2)
{
  return RtlCompareUnicodeString(a1, (PCUNICODE_STRING)(a2 + 40), 0);
}

// ==================== 0x140023950: RtlFindUnicodeSubstring ====================
const WCHAR *__fastcall RtlFindUnicodeSubstring(unsigned __int16 *a1, PCWCH *a2, BOOLEAN a3)
{
  const WCHAR *v5; // rsi
  __int64 i; // rbp
  unsigned __int64 v8; // rdx

  v5 = *((const WCHAR **)a1 + 1);
  if ( *a1 < *(_WORD *)a2 )
    return nullptr;
  for ( i = 0; ; i += 2 )
  {
    v8 = *(unsigned __int16 *)a2;
    if ( (unsigned __int64)*a1 - i < v8 )
      break;
    if ( RtlCompareUnicodeStrings(v5, v8 >> 1, a2[1], v8 >> 1, a3) == 0 )
      return v5;
    ++v5;
  }
  return nullptr;
}

// ==================== 0x1400239ec: BfGetSetStreamContext ====================
NTSTATUS __fastcall BfGetSetStreamContext(PFILE_OBJECT FileObject, PFLT_INSTANCE Instance, char a3, PFLT_CONTEXT *a4)
{
  NTSTATUS result; // eax
  __int64 v9; // rdx
  int v10; // ebx
  NTSTATUS v11; // eax
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-18h] BYREF
  PFLT_CONTEXT NewContext; // [rsp+68h] [rbp+20h] BYREF

  NewContext = nullptr;
  Context = nullptr;
  *a4 = nullptr;
  result = FltGetStreamContext(Instance, FileObject, &NewContext);
  if ( result != -1073741275 )
  {
    if ( result < 0 )
      return result;
    if ( a3 == 0 || *((_QWORD *)NewContext + 14) != 0 )
    {
      *a4 = NewContext;
      return result;
    }
  }
  LOBYTE(v9) = a3;
  v10 = BfCreateStreamContext(FileObject, v9, &NewContext);
  if ( v10 >= 0 )
  {
    v11 = FltSetStreamContext(Instance, FileObject, FLT_SET_CONTEXT_REPLACE_IF_EXISTS, NewContext, &Context);
    v10 = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -1071906814 )
      {
        FltReleaseContext(Context);
        v10 = 0;
        *a4 = NewContext;
      }
      else
      {
        FltReleaseContext(NewContext);
      }
    }
    else
    {
      *a4 = NewContext;
    }
  }
  return v10;
}

// ==================== 0x140023afc: BfCreateStreamContext ====================
__int64 __fastcall BfCreateStreamContext(__int64 a1, char a2, void **a3)
{
  _OWORD *v3; // rbx
  int v7; // edx
  NTSTATUS v8; // edi
  struct _KEVENT *v9; // rax
  struct _KEVENT *v10; // rsi
  _OWORD *v11; // rax
  void *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = nullptr;
  v3 = nullptr;
  v8 = FltAllocateContext(g_BindFltState, 8u, 0x78u, (POOL_TYPE)512, &v13);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        5,
        19,
        (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
        122,
        v8);
    }
  }
  else
  {
    memset(v13, 0, 0x78u);
    if ( a2 != 0 )
    {
      v3 = ExAllocateFromPagedLookasideList(&Lookaside);
      if ( v3 == nullptr )
        return (unsigned int)-1073741670;
      v9 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&stru_14000D400);
      v10 = v9;
      if ( v9 == nullptr )
      {
        v8 = -1073741670;
        ExFreeToPagedLookasideList(&Lookaside, v3);
        return (unsigned int)v8;
      }
      v9->Header.WaitListHead.Flink = nullptr;
      LODWORD(v9->Header.WaitListHead.Blink) = 0;
      v9->Header.LockNV = 1;
      KeInitializeEvent(v9 + 1, SynchronizationEvent, 0);
      *((_QWORD *)v3 + 15) = v10;
      *((_QWORD *)v3 + 16) = v13;
      v11 = *(_OWORD **)(a1 + 24);
      *v3 = *v11;
      v3[1] = v11[1];
      v3[2] = v11[2];
      LOBYTE(v11) = *((_BYTE *)v3 + 7);
      *((_BYTE *)v3 + 4) |= 0x40u;
      *((_BYTE *)v3 + 6) |= 2u;
      *((_BYTE *)v3 + 7) = (unsigned __int8)v11 & 0xF | 0x50;
      *(_DWORD *)v3 = 8938545;
      *((_QWORD *)v3 + 8) = (char *)v3 + 56;
      *((_QWORD *)v3 + 7) = (char *)v3 + 56;
      *((_QWORD *)v3 + 9) = 0;
      *((_QWORD *)v3 + 10) = 0;
      *((_QWORD *)v3 + 11) = 0;
      *((_QWORD *)v3 + 12) = 0;
      *((_DWORD *)v3 + 26) = 0;
      *((_QWORD *)v3 + 14) = 0;
      *((_QWORD *)v3 + 6) = v10;
    }
    ExInitializeResourceLite((PERESOURCE)((char *)v13 + 8));
    *(_QWORD *)v13 = 0;
    *((_QWORD *)v13 + 14) = v3;
    *a3 = v13;
  }
  return (unsigned int)v8;
}

// ==================== 0x140023d00: BfpValidateBatchedMappingConfig ====================
__int64 __fastcall BfpValidateBatchedMappingConfig(int *a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edi
  char *v8; // r9
  unsigned int v9; // r12d
  unsigned int i; // r14d
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // r13
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // rax
  int v18; // r9d
  char v19; // [rsp+30h] [rbp-50h]
  char v20; // [rsp+30h] [rbp-50h]
  int v21; // [rsp+38h] [rbp-48h]
  char v22; // [rsp+40h] [rbp-40h]
  _WORD v23[2]; // [rsp+50h] [rbp-30h] BYREF
  int v24; // [rsp+54h] [rbp-2Ch]
  char *v25; // [rsp+58h] [rbp-28h]
  __int128 v26; // [rsp+60h] [rbp-20h]
  __int128 v27; // [rsp+70h] [rbp-10h]
  unsigned int v28; // [rsp+C0h] [rbp+40h]
  char *v29; // [rsp+C8h] [rbp+48h]

  v2 = 0;
  if ( (unsigned int)a2 >= 0x28 )
  {
    v4 = *a1;
    if ( *a1 > (unsigned int)a2 )
    {
      v2 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = a2;
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_sDdd(
          WPP_GLOBAL_Control->DeviceExtension,
          a2,
          6,
          122,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          246,
          v4,
          v22);
      }
      return v2;
    }
    v5 = a1[1];
    if ( (v5 & 0xCFFFFC00) != 0 )
    {
      v2 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_sDD(
          WPP_GLOBAL_Control->DeviceExtension,
          a2,
          6,
          123,
          (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
          253,
          v5);
      }
      return v2;
    }
    v6 = (unsigned int)a1[6];
    v7 = v4 - 32;
    if ( (unsigned int)v6 >= v7 )
    {
      v2 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v2;
      v16 = 124;
    }
    else
    {
      a2 = (unsigned int)a1[7];
      if ( (unsigned int)a2 < v7 )
      {
        v29 = (char *)a1 + v6;
        v28 = *(int *)((char *)a1 + v6 + 32);
        if ( 32 * (unsigned __int64)v28 >= v7 )
        {
          v2 = 0xC000000D;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v2;
          v15 = 126;
          v19 = 22;
          goto LABEL_28;
        }
        v8 = (char *)a1 + a2;
        v9 = *(int *)((char *)a1 + a2 + 32);
        if ( 8 * (unsigned __int64)v9 < v7 )
        {
          for ( LODWORD(a2) = 0; ; LODWORD(a2) = a2 + 1 )
          {
            if ( (unsigned int)a2 >= v9 )
            {
              for ( i = 0; ; ++i )
              {
                if ( i >= v28 )
                  return v2;
                v11 = 32LL * i;
                v12 = *(_OWORD *)&v29[v11 + 52];
                v13 = *(_QWORD *)&v29[v11 + 36];
                v26 = *(_OWORD *)&v29[v11 + 36];
                v27 = v12;
                if ( HIDWORD(v13) >= v7 )
                  break;
                if ( (unsigned int)WORD1(v13) + HIDWORD(v13) > v7 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v16 = 131;
                  goto LABEL_70;
                }
                if ( HIDWORD(v26) >= v7 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v16 = 132;
                  goto LABEL_70;
                }
                LODWORD(a2) = HIDWORD(v26) + WORD5(v26);
                if ( (unsigned int)a2 > v7 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v16 = 133;
                  goto LABEL_70;
                }
                if ( DWORD1(v27) >= v7 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v16 = 134;
                  goto LABEL_70;
                }
                LODWORD(a2) = DWORD1(v27) + (unsigned __int16)v27;
                if ( (unsigned int)a2 > v7 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v16 = 135;
                  goto LABEL_70;
                }
                LODWORD(a2) = DWORD2(v27);
                if ( HIDWORD(v27) >= v7 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v16 = 136;
                  goto LABEL_70;
                }
                if ( HIDWORD(v27) + (unsigned int)WORD4(v27) > v7 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v16 = 137;
                  goto LABEL_70;
                }
                v24 = 0;
                v23[0] = WORD4(v27);
                v25 = (char *)a1 + HIDWORD(*((_QWORD *)&v27 + 1)) + 32;
                v23[1] = WORD4(v27);
                if ( (unsigned __int8)BfValidateShortName(v23) == 0 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    WPP_RECORDER_SF_sDZ(WPP_GLOBAL_Control->DeviceExtension, a2, 6, 138);
                  return v2;
                }
                if ( (unsigned __int16)v13 >= v9 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v21 = (unsigned __int16)v13;
                  v18 = 139;
                  v20 = 119;
LABEL_51:
                  LOBYTE(a2) = 2;
                  WPP_RECORDER_SF_sDd(
                    WPP_GLOBAL_Control->DeviceExtension,
                    a2,
                    6,
                    v18,
                    (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
                    (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
                    v20,
                    v21);
                  return v2;
                }
                if ( WORD4(v26) >= v9 )
                {
                  v2 = 0xC000000D;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return v2;
                  v21 = WORD4(v26);
                  v18 = 140;
                  v20 = 125;
                  goto LABEL_51;
                }
              }
              v2 = 0xC000000D;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return v2;
              v16 = 130;
              goto LABEL_70;
            }
            v17 = *(_QWORD *)&v8[8 * (unsigned int)a2 + 36];
            if ( HIDWORD(v17) >= v7 )
              break;
            if ( HIDWORD(v17) + (unsigned int)(unsigned __int16)v17 > v7 )
            {
              v2 = 0xC000000D;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return v2;
              v16 = 129;
              goto LABEL_70;
            }
          }
          v2 = 0xC000000D;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v2;
          v16 = 128;
          goto LABEL_70;
        }
        v2 = 0xC000000D;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 127;
          v19 = 31;
          goto LABEL_28;
        }
        return v2;
      }
      v2 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v2;
      v16 = 125;
    }
LABEL_70:
    WPP_RECORDER_SF_sDDD(WPP_GLOBAL_Control->DeviceExtension, a2, 6, v16);
    return v2;
  }
  v2 = 0xC000000D;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = 121;
    v19 = -17;
LABEL_28:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      6,
      v15,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v19);
  }
  return v2;
}

// ==================== 0x1400243c4: BfValidateShortName ====================
bool __fastcall BfValidateShortName(unsigned __int16 *a1)
{
  __int64 v1; // r10
  __int64 v2; // r11
  unsigned __int16 v3; // bx
  char v4; // r8
  unsigned __int16 v5; // r9
  unsigned int v7; // edx
  unsigned __int16 v8; // dx

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 1);
  v3 = (unsigned __int16)v1 >> 1;
  v4 = 1;
  v5 = 0;
  if ( (unsigned __int16)v1 >> 1 != 0 )
  {
    v5 = 0;
    if ( v2 != 0 )
    {
      while ( 1 )
      {
        v7 = v5 >> 1;
        if ( v7 < v3 )
        {
          do
          {
            if ( *(_WORD *)(v2 + 2LL * (__int16)v7) == 92 )
              break;
            LOWORD(v7) = v7 + 1;
          }
          while ( (__int16)v7 < (int)v3 );
        }
        if ( (__int16)v7 >= (int)v3 )
          break;
        v8 = 2 * (v7 + 1);
        if ( v8 - (unsigned __int64)v5 > 0x18 )
          return false;
        v5 = v8 + 2;
        if ( (unsigned __int16)(v8 + 2) >= (unsigned __int16)v1 )
          return v4;
      }
    }
  }
  return v1 - (unsigned __int64)v5 <= 0x18;
}

// ==================== 0x140024478: BfFsctlSetLayerRoot ====================
__int64 __fastcall BfFsctlSetLayerRoot(PFLT_CALLBACK_DATA CallbackData, PFLT_INSTANCE Instance, char a3, __int64 a4)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  unsigned int v7; // r15d
  int *Parameters; // rax
  int v9; // eax
  NTSTATUS Name; // ebx
  ULONG_PTR v11; // rdi
  _WORD *v13; // r9
  __int16 v14; // r11
  unsigned __int16 v15; // ax
  unsigned int v16; // ebx
  int v17; // edx
  int v18; // r9d
  USHORT v19; // r9
  USHORT *v20; // r10
  _WORD *v21; // r10
  __int16 v22; // r11
  char v23; // [rsp+30h] [rbp-40h]
  NTSTATUS v24; // [rsp+38h] [rbp-38h]
  ULONG BufferSizeNeeded; // [rsp+40h] [rbp-30h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+48h] [rbp-28h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+50h] [rbp-20h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-18h] BYREF
  USHORT pusResult; // [rsp+A0h] [rbp+30h] BYREF

  Iopb = CallbackData->Iopb;
  FileNameInformation = nullptr;
  RetVolume = nullptr;
  v7 = 4;
  *(_OWORD *)P = 0;
  Parameters = (int *)Iopb->Parameters.CreatePipe.Parameters;
  pusResult = 0;
  if ( Parameters == nullptr || Iopb->Parameters.Create.Options != 4 || ((v9 = *Parameters) & 0xFFFFFC00) != 0 )
  {
    Name = -1073741811;
    goto LABEL_7;
  }
  if ( (v9 & 0xE0) == 0 )
  {
    v7 = 1;
    goto LABEL_12;
  }
  v11 = 2;
  if ( Iopb->Parameters.Read.Length < 2 )
  {
    Name = -1073741789;
    goto LABEL_7;
  }
  if ( a3 == 0 || (v9 & 0x100) == 0 )
  {
    Name = FltGetFileNameInformation(CallbackData, 0x101u, &FileNameInformation);
    if ( Name < 0 )
    {
      FileNameInformation = nullptr;
      goto LABEL_7;
    }
    Name = FltParseFileNameInformation(FileNameInformation);
    if ( Name < 0 )
      goto LABEL_7;
    Name = RtlUShortAdd(
             6u,
             FileNameInformation->Name.Length,
             (USHORT *)CallbackData->Iopb->Parameters.CreatePipe.Parameters);
    if ( Name < 0 )
      goto LABEL_7;
    v15 = *v13 + 2;
    if ( v15 < 2u )
    {
      Name = -1073741675;
      goto LABEL_7;
    }
    v16 = v15;
    if ( CallbackData->Iopb->Parameters.Read.Length >= v15 )
    {
      v13[1] = v14 + FileNameInformation->Name.Length;
      v13[2] = FileNameInformation->Volume.Length;
      v13[3] = FileNameInformation->Name.Length;
      memmove(v13 + 4, FileNameInformation->Name.Buffer, FileNameInformation->Name.Length);
      v11 = v16;
LABEL_24:
      Name = 0;
      goto LABEL_8;
    }
LABEL_25:
    Name = -2147483643;
    goto LABEL_8;
  }
  BufferSizeNeeded = 0;
  Name = BfGeneratePostCreateName(
           (__int64)Iopb->TargetFileObject,
           (__int64)Iopb->TargetInstance,
           0x2000301u,
           a4,
           (__int64)Instance,
           (__int64)P);
  if ( Name >= 0 )
  {
    Name = FltGetVolumeFromInstance(Instance, &RetVolume);
    if ( Name < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_7;
      v24 = Name;
      v18 = 19;
      v23 = -41;
      goto LABEL_31;
    }
    Name = FltGetVolumeName(RetVolume, nullptr, &BufferSizeNeeded);
    if ( (int)(Name + 0x80000000) >= 0 && Name != -1073741789 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_7;
      v24 = Name;
      v18 = 20;
      v23 = -30;
      goto LABEL_31;
    }
    v19 = (USHORT)P[0];
    if ( *((_WORD *)P[1] + ((unsigned __int64)LOWORD(P[0]) >> 1) - 1) == 92 )
    {
      Name = RtlUShortSub((USHORT)P[0], 2u, (USHORT *)P);
      if ( Name < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_7;
        v24 = Name;
        v18 = 21;
        v23 = -12;
        goto LABEL_32;
      }
      v19 = (USHORT)P[0];
    }
    Name = RtlUShortAdd(6u, v19, (USHORT *)CallbackData->Iopb->Parameters.CreatePipe.Parameters);
    if ( Name < 0 )
      goto LABEL_7;
    Name = RtlUShortAdd(2u, *v20, &pusResult);
    if ( Name < 0 )
      goto LABEL_7;
    if ( CallbackData->Iopb->Parameters.Read.Length >= pusResult )
    {
      v21[1] = v22 + LOWORD(P[0]);
      v21[2] = BufferSizeNeeded;
      v21[3] = P[0];
      memmove(v21 + 4, P[1], LOWORD(P[0]));
      v11 = pusResult;
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = Name;
    v18 = 18;
    v23 = -52;
LABEL_31:
    LOBYTE(v17) = 2;
LABEL_32:
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      5,
      v18,
      (__int64)&WPP_1ea1fe4e4a933050e98d863d423d4d01_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\fsctrl.c",
      v23,
      v24);
  }
LABEL_7:
  v11 = 0;
LABEL_8:
  CallbackData->IoStatus.Status = Name;
  CallbackData->IoStatus.Information = v11;
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
LABEL_12:
  if ( P[1] != nullptr )
    ExFreePoolWithTag(P[1], 0x74734642u);
  return v7;
}

// ==================== 0x140024890: BfInstanceSetup ====================
__int64 __fastcall BfInstanceSetup(PFLT_FILTER *a1, char a2, __int64 a3, unsigned int a4)
{
  int UnicodeString; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  _OWORD *v11; // rax
  struct _FLT_VOLUME *v12; // rcx
  char v13; // [rsp+30h] [rbp-29h]
  int v14; // [rsp+38h] [rbp-21h]
  PFLT_CONTEXT Context; // [rsp+40h] [rbp-19h] BYREF
  ULONG BufferSizeNeeded; // [rsp+48h] [rbp-11h] BYREF
  PVOID Object[6]; // [rsp+50h] [rbp-9h] BYREF

  Context = nullptr;
  Object[0] = nullptr;
  wcscpy((wchar_t *)&Object[1], L"Name Not Available");
  if ( (a2 & 2) == 0 || a4 > 0x1E || (v8 = 1476403268, !_bittest(&v8, (unsigned __int8)a4)) )
  {
    UnicodeString = -1071906801;
    goto LABEL_3;
  }
  UnicodeString = FltAllocateContext(a1[1], 2u, 0x38u, (POOL_TYPE)512, &Context);
  if ( UnicodeString < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_3;
    v14 = UnicodeString;
    v10 = 13;
    v13 = 78;
    goto LABEL_17;
  }
  v11 = Context;
  *(_OWORD *)Context = 0;
  v11[1] = 0;
  v11[2] = 0;
  *((_QWORD *)v11 + 6) = 0;
  *(_QWORD *)Context = a1[3];
  if ( FltGetDiskDeviceObject(a1[2], (PDEVICE_OBJECT *)Object) >= 0 )
    *((_QWORD *)Context + 5) = *((_QWORD *)Object[0] + 7);
  v12 = a1[2];
  BufferSizeNeeded = 0;
  FltGetVolumeName(v12, nullptr, &BufferSizeNeeded);
  UnicodeString = BfAllocateUnicodeString(BufferSizeNeeded, (__int64)Context + 8);
  if ( UnicodeString >= 0 )
  {
    FltGetVolumeName(a1[2], (PUNICODE_STRING)((char *)Context + 8), nullptr);
    *((_DWORD *)Context + 6) = a4;
    UnicodeString = BfInitializeMappingContext((__int64 *)Context + 6);
    if ( UnicodeString >= 0 )
    {
      UnicodeString = FltSetInstanceContext(a1[3], FLT_SET_CONTEXT_KEEP_IF_EXISTS, Context, nullptr);
      if ( UnicodeString >= 0 )
      {
        UnicodeString = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = UnicodeString;
        v10 = 16;
        v13 = -107;
        goto LABEL_17;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = UnicodeString;
      v10 = 15;
      v13 = -118;
      goto LABEL_17;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = UnicodeString;
    v10 = 14;
    v13 = 121;
LABEL_17:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      2,
      v10,
      (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
      v13,
      v14);
  }
LABEL_3:
  if ( Object[0] != nullptr )
    ObfDereferenceObject(Object[0]);
  if ( (int)(UnicodeString + 0x80000000) >= 0
    && UnicodeString != -1071906801
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
  {
    McTemplateK0dhzr1_EtwWriteTransfer();
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)UnicodeString;
}

// ==================== 0x140024ba8: BfpInsertTargetEntryIntoMappingInformation ====================
__int64 __fastcall BfpInsertTargetEntryIntoMappingInformation(PFLT_INSTANCE SourceInstance, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  struct _FLT_INSTANCE *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  NTSTATUS IsIoRedirectionAllowed; // eax
  int v12; // edx
  int v13; // r9d
  NTSTATUS v14; // eax
  char v15; // [rsp+30h] [rbp-18h]
  NTSTATUS v16; // [rsp+38h] [rbp-10h]
  unsigned __int8 RedirectionAllowed; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v7 = **(struct _FLT_INSTANCE ***)(a2 + 16);
  if ( SourceInstance == v7 )
    goto LABEL_2;
  RedirectionAllowed = 0;
  IsIoRedirectionAllowed = FltIsIoRedirectionAllowed(SourceInstance, v7, &RedirectionAllowed);
  v4 = IsIoRedirectionAllowed;
  if ( IsIoRedirectionAllowed < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v4;
    v16 = IsIoRedirectionAllowed;
    v13 = 13;
    v15 = 86;
LABEL_8:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      8,
      v13,
      (__int64)&WPP_64bd3c744a813145b0e4eacc228c9621_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\mapping.c",
      v15,
      v16);
    return v4;
  }
  if ( RedirectionAllowed == 0 )
  {
    v14 = FltAdjustDeviceStackSizeForIoRedirection(SourceInstance, **(PFLT_INSTANCE **)(a2 + 16), nullptr);
    v4 = v14;
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v4;
      v16 = v14;
      v13 = 14;
      v15 = 99;
      goto LABEL_8;
    }
  }
LABEL_2:
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 16) + 36LL));
  v8 = (_QWORD *)(a3 + 64);
  v9 = *(_QWORD *)(a3 + 64);
  if ( *(_QWORD *)(v9 + 8) != a3 + 64 )
    __fastfail(3u);
  *(_QWORD *)a2 = v9;
  *(_QWORD *)(a2 + 8) = v8;
  *(_QWORD *)(v9 + 8) = a2;
  *v8 = a2;
  return v4;
}

// ==================== 0x140024cf0: BfGetFileInformationClassOffsets ====================
void __fastcall BfGetFileInformationClassOffsets(int a1, int *a2, int *a3)
{
  int v3; // r9d
  int v4; // r10d

  v3 = 0;
  v4 = 0;
  if ( a1 > 60 )
  {
    switch ( a1 )
    {
      case '?':
        v3 = 114;
        goto LABEL_7;
      case 'N':
        goto LABEL_25;
      case 'O':
        v3 = 106;
        goto LABEL_7;
      default:
        break;
    }
    if ( a1 == 80 )
    {
      v3 = 96;
      goto LABEL_7;
    }
    if ( a1 == 81 )
    {
      v3 = 122;
      goto LABEL_7;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 60:
        v3 = 88;
        goto LABEL_7;
      case 1:
        v3 = 64;
        goto LABEL_7;
      case 2:
        v3 = 68;
        goto LABEL_7;
      default:
        break;
    }
    if ( a1 == 3 )
    {
      v3 = 94;
LABEL_7:
      v4 = 60;
      goto LABEL_8;
    }
    if ( a1 != 12 )
    {
      if ( a1 == 37 )
      {
        v3 = 104;
        goto LABEL_7;
      }
      if ( a1 == 38 )
      {
LABEL_25:
        v3 = 80;
        goto LABEL_7;
      }
    }
    else
    {
      v3 = 12;
      v4 = 8;
    }
  }
LABEL_8:
  if ( a2 != nullptr )
    *a2 = v3;
  if ( a3 != nullptr )
    *a3 = v4;
}

// ==================== 0x140024db4: BfRemoveFinalComponent ====================
__int64 __fastcall BfRemoveFinalComponent(unsigned __int16 *a1, unsigned __int16 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  __int64 v4; // r11
  unsigned int v6; // ebx
  __int16 i; // r9
  int v8; // esi
  unsigned __int16 v9; // cx
  _WORD *v10; // rdx
  int v11; // edx
  __int16 v12; // ax
  __int16 v13; // r9
  unsigned __int16 v15; // ax

  v3 = *a1;
  v4 = *((_QWORD *)a1 + 1);
  v6 = 0xC000000D;
  i = 0;
  if ( *a1 != 0 )
  {
    v8 = (a2 >> 1) - 1;
    v9 = (v3 >> 1) - 1;
    v10 = (_WORD *)(v4 + 2LL * v9);
    if ( *v10 != 92 )
      goto LABEL_3;
    if ( v3 >> 1 != 1 )
    {
      v9 = (v3 >> 1) - 2;
      for ( i = 1; ; ++i )
      {
LABEL_3:
        v11 = v9;
        if ( v9 <= v8 )
          return v6;
        v12 = *(_WORD *)(v4 + 2LL * v9);
        if ( v12 == 92 )
          break;
        if ( v12 == 58 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v11) = 2;
            WPP_RECORDER_SF_sD(
              WPP_GLOBAL_Control->DeviceExtension,
              v11,
              8,
              20,
              (__int64)&WPP_529f93b0825532f67776c14f74ba0846_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\utils.c",
              142);
          }
          return v6;
        }
        if ( v9 == 0 )
        {
          *(_QWORD *)(a3 + 8) = v4;
          v15 = *a1;
          *(_WORD *)a3 = *a1;
          *(_WORD *)(a3 + 2) = v15;
          *a1 = 0;
          return 0;
        }
        --v9;
      }
      v13 = 2 * i;
      *a1 = v3 - v13;
      v6 = 0;
      *(_QWORD *)(a3 + 8) = v4 + 2LL * ((unsigned int)v9 + 1);
      *(_WORD *)a3 = v13;
      *(_WORD *)(a3 + 2) = v13;
      return v6;
    }
    *(_QWORD *)(a3 + 8) = v10;
  }
  else
  {
    *(_QWORD *)(a3 + 8) = v4;
  }
  *(_DWORD *)a3 = 0;
  return 0;
}

// ==================== 0x140024f14: BfRemoveCloudFileECPs ====================
void __fastcall BfRemoveCloudFileECPs(__int64 a1, struct _ECP_LIST *a2, char a3, char a4, char a5)
{
  if ( a2 != nullptr )
  {
    if ( a4 != 0 )
      BfRemoveEcp(a1, a2, &GUID_ECP_NETWORK_OPEN_CONTEXT);
    if ( a5 != 0 )
      BfRemoveEcp(a1, a2, &GUID_ECP_CLOUDFILES_ATTRIBUTION);
    if ( a3 != 0 )
      FltFreeExtraCreateParameterList(*(PFLT_FILTER *)(a1 + 8), a2);
  }
}

// ==================== 0x140024f94: BfFreeEnumerationConflictList ====================
void __fastcall BfFreeEnumerationConflictList(_QWORD *a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rax

  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (_QWORD *)a1[1];
    if ( (_QWORD *)*v2 != a1 || (_QWORD *)*(v3 = (_QWORD *)v2[1]) != v2 )
      __fastfail(3u);
    a1[1] = v3;
    *v3 = a1;
    ExFreeToPagedLookasideList(&stru_14000D600, v2);
  }
}

// ==================== 0x140024fe4: BfpCleanupMappingEntry ====================
void __fastcall BfpCleanupMappingEntry(PVOID *a1)
{
  ExFreePoolWithTag(*a1, 0x706D4642u);
  ExFreePoolWithTag(a1[1], 0x706D4642u);
}

// ==================== 0x140025024: BfGenerateDirectoryEntryForCache ====================
__int64 __fastcall BfGenerateDirectoryEntryForCache(__int64 a1)
{
  struct _FILE_OBJECT *v2; // rdx
  struct _FLT_INSTANCE *v3; // rcx
  int v4; // edx
  NTSTATUS InformationFile; // edi
  NTSTATUS v6; // eax
  __int128 v7; // xmm0
  int v9; // r9d
  char v10; // [rsp+30h] [rbp-69h]
  char v11; // [rsp+38h] [rbp-61h]
  char v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD FileInformation[14]; // [rsp+70h] [rbp-29h] BYREF

  memset(FileInformation, 0, 0x68u);
  v2 = *(struct _FILE_OBJECT **)(a1 + 104);
  v3 = *(struct _FLT_INSTANCE **)(a1 + 72);
  v13 = 0;
  memset(v14, 0, sizeof(v14));
  InformationFile = FltQueryInformationFile(v3, v2, FileInformation, 0x68u, FileAllInformation, nullptr);
  if ( (int)(InformationFile + 0x80000000) < 0 || InformationFile == -2147483643 )
  {
    InformationFile = FltQueryInformationFile(
                        *(PFLT_INSTANCE *)(a1 + 72),
                        *(PFILE_OBJECT *)(a1 + 104),
                        &v13,
                        8u,
                        FileAttributeTagInformation,
                        nullptr);
    if ( InformationFile < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 35;
        v9 = 11;
        v11 = InformationFile;
        v10 = 62;
        goto LABEL_12;
      }
    }
    else
    {
      v6 = FltQueryInformationFile(
             *(PFLT_INSTANCE *)(a1 + 72),
             *(PFILE_OBJECT *)(a1 + 104),
             v14,
             0x18u,
             FileMaximumInformation|FileBothDirectoryInformation,
             nullptr);
      InformationFile = v6;
      if ( v6 == -1073741637 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v4) = 4;
          WPP_RECORDER_SF_sDdd(
            WPP_GLOBAL_Control->DeviceExtension,
            v4,
            12,
            12,
            (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
            75,
            187,
            59);
        }
        v14[1] = -1;
        v14[2] = -1;
      }
      else if ( v6 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (unsigned int)InformationFile;
        v12 = 59;
        v9 = 13;
        v11 = v6;
        v10 = 80;
        goto LABEL_12;
      }
      v7 = *(_OWORD *)&v14[1];
      *(_QWORD *)(a1 + 200) = FileInformation[5];
      *(_QWORD *)(a1 + 184) = FileInformation[3];
      *(_QWORD *)(a1 + 160) = FileInformation[0];
      *(_DWORD *)(a1 + 216) = FileInformation[9];
      *(_QWORD *)(a1 + 192) = FileInformation[6];
      *(_DWORD *)(a1 + 208) = FileInformation[4];
      *(_QWORD *)(a1 + 168) = FileInformation[1];
      *(_QWORD *)(a1 + 176) = FileInformation[2];
      *(_DWORD *)(a1 + 220) = HIDWORD(v13);
      *(_QWORD *)(a1 + 224) = FileInformation[8];
      *(__int128 *)(a1 + 232) = v7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 18;
    v9 = 10;
    v11 = InformationFile;
    v10 = 50;
LABEL_12:
    LOBYTE(v4) = 3;
    WPP_RECORDER_SF_sDdd(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      12,
      v9,
      (__int64)&WPP_5f29fb91ed4c3251bf0da14bf8c50a78_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\dirctrl.c",
      v10,
      v11,
      v12);
  }
  return (unsigned int)InformationFile;
}

// ==================== 0x140025300: BfNormalizeNameComponentExCallback ====================
__int64 __fastcall BfNormalizeNameComponentExCallback(
        PFLT_INSTANCE Instance,
        struct _FILE_OBJECT *a2,
        struct _UNICODE_STRING *a3,
        unsigned __int16 a4,
        UNICODE_STRING *a5,
        char *FileInformation,
        ULONG Length,
        char a8)
{
  struct _FLT_INSTANCE *v8; // r15
  __int64 v9; // r13
  __int64 v11; // rdi
  unsigned __int8 v12; // r14
  int StreamHandleContext; // ebx
  __int64 v14; // rdx
  PFLT_CONTEXT v15; // rcx
  __int64 **v16; // r15
  WCHAR *v17; // rax
  unsigned __int16 v18; // cx
  int v19; // eax
  int v20; // edx
  int v21; // edx
  int v23; // edx
  int v24; // r9d
  int v25; // r8d
  size_t v26; // r8
  const void *v27; // rdx
  char v28; // r13
  __int64 *i; // rsi
  int v30; // edx
  __int64 v31; // rcx
  __int64 Silo; // rax
  NTSTATUS v33; // eax
  int v34; // edx
  char FileName; // [rsp+30h] [rbp-D0h]
  BOOLEAN RestartScan[8]; // [rsp+38h] [rbp-C8h]
  BOOLEAN RestartScana[8]; // [rsp+38h] [rbp-C8h]
  struct _UNICODE_STRING Destination; // [rsp+80h] [rbp-80h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  const UNICODE_STRING *v41; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp-50h] BYREF
  PFLT_CONTEXT Context; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-40h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+D0h] [rbp-30h] BYREF
  __int64 HostSilo; // [rsp+F0h] [rbp-10h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  void *Src[2]; // [rsp+128h] [rbp+28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp+38h] BYREF

  Context = nullptr;
  v8 = Instance;
  v9 = a4;
  FileHandle = nullptr;
  FileObject = nullptr;
  LOWORD(HostSilo) = 0;
  v11 = 0;
  v41 = nullptr;
  v12 = (a8 & 1) == 0;
  Source = 0;
  memset(&DriverContext, 0, sizeof(DriverContext));
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  Destination = 0;
  *(_OWORD *)P = 0;
  StreamHandleContext = FltGetStreamHandleContext(Instance, a2, &Context);
  LODWORD(v14) = -1073741275;
  v15 = (PFLT_CONTEXT)(StreamHandleContext + 0x80000000);
  if ( (int)v15 >= 0 && StreamHandleContext != -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_22;
    v24 = 52;
    *(_DWORD *)RestartScan = StreamHandleContext;
    FileName = -22;
    v25 = 9;
LABEL_35:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      v25,
      v24,
      (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
      FileName,
      *(_QWORD *)RestartScan);
    goto LABEL_22;
  }
  HostSilo = 1;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  if ( StreamHandleContext == -1073741275 || (v15 = Context, (*((_DWORD *)Context + 22) & 1) == 0) )
  {
    HostSilo = PsGetHostSilo(v15, 3221226021LL);
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = (v12 << 6) | 0x200;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = a3;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    StreamHandleContext = FltCreateFileEx2(
                            g_BindFltState,
                            v8,
                            &FileHandle,
                            &FileObject,
                            0x21u,
                            &ObjectAttributes,
                            &IoStatusBlock,
                            nullptr,
                            0x80u,
                            0,
                            1u,
                            1u,
                            nullptr,
                            0,
                            0x800u,
                            &DriverContext);
    if ( StreamHandleContext >= 0 )
    {
LABEL_17:
      StreamHandleContext = FltQueryDirectoryFile(
                              v8,
                              FileObject,
                              FileInformation,
                              Length,
                              FileNamesInformation,
                              1u,
                              a5,
                              1u,
                              nullptr);
      if ( FileHandle != nullptr )
        FltClose(FileHandle);
      if ( FileObject != nullptr )
        ObfDereferenceObject(FileObject);
      if ( StreamHandleContext < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)RestartScana = StreamHandleContext;
        LOBYTE(v21) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v21,
          9,
          58,
          (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
          205,
          *(_QWORD *)RestartScana);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        v23,
        9,
        53,
        (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
        18,
        (__int64)a3,
        StreamHandleContext);
    }
  }
  else
  {
    v16 = *((__int64 ***)Context + 16);
    v17 = (PWSTR)((char *)a3->Buffer + v9);
    Source.Length = a3->Length - v9;
    Source.MaximumLength = Source.Length;
    v18 = a5->Length + Source.Length + 2;
    *(_OWORD *)Src = 0;
    Source.Buffer = v17;
    StreamHandleContext = BfAllocateUnicodeString(v18, (__int64)&Destination);
    if ( StreamHandleContext >= 0 )
    {
      StreamHandleContext = RtlAppendUnicodeStringToString(&Destination, &Source);
      if ( StreamHandleContext >= 0 )
      {
        StreamHandleContext = RtlAppendUnicodeToString(&Destination, L"\\");
        if ( StreamHandleContext >= 0 )
        {
          StreamHandleContext = RtlAppendUnicodeStringToString(&Destination, a5);
          if ( StreamHandleContext >= 0 )
          {
            v19 = BfMappingLookup(v16, (__int64)Instance, 0, &Destination, v12, (__int64 *)&v41);
            v11 = (__int64)v41;
            StreamHandleContext = v19;
            if ( v19 >= 0 )
            {
              if ( RtlEqualUnicodeString(&Destination, v41 + 1, 0) == 0 )
              {
                v28 = 1;
                for ( i = *(__int64 **)(*(_QWORD *)(v11 + 32) + 64LL); ; i = (__int64 *)*i )
                {
                  if ( i == (__int64 *)(*(_QWORD *)(v11 + 32) + 64LL) )
                  {
                    v8 = Instance;
                    goto LABEL_17;
                  }
                  if ( v28 != 0 )
                    v28 = 0;
                  else
                    BfFreeUnicodeString((__int64)P);
                  StreamHandleContext = BfReplaceFirstSubstring(
                                          (__int16 *)&Source,
                                          (__int16 *)(v11 + 16),
                                          (const UNICODE_STRING *)(i + 5),
                                          (struct _UNICODE_STRING *)P);
                  if ( StreamHandleContext < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v30) = 2;
                      WPP_RECORDER_SF_sDZZZd(
                        WPP_GLOBAL_Control->DeviceExtension,
                        v30,
                        9,
                        55,
                        (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
                        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
                        132,
                        v11 + 16,
                        (__int64)(i + 5),
                        (__int64)&Source,
                        StreamHandleContext);
                    }
                    goto LABEL_22;
                  }
                  StreamHandleContext = BfPrependVolumeDeviceName(i[2], (UNICODE_STRING *)P);
                  if ( StreamHandleContext < 0 )
                    break;
                  v31 = *(unsigned int *)(*(_QWORD *)(v11 + 32) + 8LL);
                  if ( (v31 & 4) != 0 )
                    Silo = IoGetSilo(a2);
                  else
                    Silo = PsGetHostSilo(v31, v14);
                  HostSilo = Silo;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
                  ObjectAttributes.RootDirectory = nullptr;
                  ObjectAttributes.Attributes = 512;
                  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
                  v33 = FltCreateFileEx2(
                          g_BindFltState,
                          *(PFLT_INSTANCE *)i[2],
                          &FileHandle,
                          &FileObject,
                          0x80u,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          nullptr,
                          0,
                          7u,
                          1u,
                          0x20u,
                          nullptr,
                          0,
                          0,
                          &DriverContext);
                  StreamHandleContext = v33;
                  if ( v33 != -1073741772 && v33 != -1073741766 && v33 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v34) = 2;
                      WPP_RECORDER_SF_sDZd(
                        WPP_GLOBAL_Control->DeviceExtension,
                        v34,
                        9,
                        57,
                        (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
                        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
                        180,
                        (__int64)P,
                        v33);
                    }
                    goto LABEL_22;
                  }
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_22;
                v24 = 56;
                *(_DWORD *)RestartScan = StreamHandleContext;
                FileName = -116;
                v25 = 5;
                goto LABEL_35;
              }
              StreamHandleContext = BfRemoveFinalComponent((unsigned __int16 *)(v11 + 16), 0, (__int64)Src);
              if ( StreamHandleContext >= 0 )
              {
                v20 = LOWORD(Src[0]);
                if ( Length >= (unsigned int)LOWORD(Src[0]) + 12 )
                {
                  v26 = LOWORD(Src[0]);
                  *((_DWORD *)FileInformation + 2) = LOWORD(Src[0]);
                  v27 = Src[1];
                  *(_QWORD *)FileInformation = 0;
                  memmove(FileInformation + 12, v27, v26);
                }
                else
                {
                  StreamHandleContext = -2147483643;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v20) = 2;
                    WPP_RECORDER_SF_sD(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v20,
                      9,
                      54,
                      (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
                      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
                      96);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_22:
  if ( P[1] != nullptr )
  {
    ExFreePoolWithTag(P[1], 0x74734642u);
    P[1] = nullptr;
  }
  LODWORD(P[0]) = 0;
  if ( Destination.Buffer != nullptr )
  {
    ExFreePoolWithTag(Destination.Buffer, 0x74734642u);
    Destination.Buffer = nullptr;
  }
  Destination.Length = 0u;
  Destination.MaximumLength = 0u;
  if ( v11 != 0 )
    BfFreeMappingLookupEntry((_QWORD *)v11);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)StreamHandleContext;
}

// ==================== 0x140025ad0: BfPostSetInfo ====================
__int64 __fastcall BfPostSetInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // rbp
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx

  v3 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = *(_DWORD *)(v3 + 32);
  if ( v10 <= 0x27 && (v11 = 0x8000184000LL, _bittest64(&v11, (unsigned __int8)v10)) )
  {
    v6 = *(_QWORD *)(a2 + 32);
    v9 = a3 & 0xFFFFFFFFFFFFFFFEuLL;
    v5 = a3 & 1;
    v7 = *(_QWORD *)((a3 & 0xFFFFFFFFFFFFFFFEuLL) + 8);
    v8 = *(_QWORD *)(v7 + 24);
  }
  else if ( v10 == 10 || v10 == 65 || v10 == 11 || v10 == 72 )
  {
    *(_QWORD *)(*(_QWORD *)(v3 + 56) + 8LL) = a3;
    return 0;
  }
  v12 = v10 - 14;
  if ( v12 != 0 )
  {
    v13 = v12 - 5;
    if ( v13 == 0 || (v14 = v13 - 1) == 0 || v14 == 19 )
      BfUpdateFileSizes(v7, v6);
  }
  else
  {
    *(_QWORD *)(v6 + 104) = *(_QWORD *)(v7 + 104);
  }
  if ( v5 != 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v8 + 48));
    if ( (*(_DWORD *)(v9 + 32))-- == 1 )
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v9 + 24));
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v8 + 48));
  }
  if ( v9 != 0 )
    FltReleaseContext((PFLT_CONTEXT)v9);
  return 0;
}

// ==================== 0x140025be4: BfTargetEntryExistsInMappingInformation ====================
char __fastcall BfTargetEntryExistsInMappingInformation(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 *v4; // rbx
  char v5; // di

  v2 = (__int64 *)(a2 + 64);
  v4 = *(__int64 **)(a2 + 64);
  v5 = 0;
  while ( v4 != v2 )
  {
    if ( v4[2] == *(_QWORD *)(a1 + 16)
      && RtlCompareUnicodeString((PCUNICODE_STRING)(v4 + 5), (PCUNICODE_STRING)(a1 + 40), 1u) == 0 )
    {
      return 1;
    }
    v4 = (__int64 *)*v4;
  }
  return v5;
}

// ==================== 0x140025c58: BfUnlockAll ====================
__int64 __fastcall BfUnlockAll(struct _FLT_INSTANCE *a1, struct _FILE_OBJECT *a2)
{
  NTSTATUS v2; // ebx
  PFLT_CALLBACK_DATA RetNewCallbackData; // [rsp+40h] [rbp+18h] BYREF

  RetNewCallbackData = nullptr;
  v2 = FltAllocateCallbackData(a1, a2, &RetNewCallbackData);
  if ( v2 >= 0 )
  {
    RetNewCallbackData->Iopb->MajorFunction = 17;
    RetNewCallbackData->Iopb->MinorFunction = 3;
    FltPerformSynchronousIo(RetNewCallbackData);
    FltFreeCallbackData(RetNewCallbackData);
  }
  return (unsigned int)v2;
}

// ==================== 0x140025cd0: BfPortDisconnect ====================
void __fastcall BfPortDisconnect(struct _FLT_PORT *ConnectionCookie)
{
  PFLT_PORT ClientPort; // [rsp+30h] [rbp+8h] BYREF

  ClientPort = ConnectionCookie;
  FltCloseClientPort(g_BindFltState, &ClientPort);
}

// ==================== 0x140025d80: BfPortConnect ====================
__int64 __fastcall BfPortConnect(
        PFLT_PORT ClientPort,
        PVOID ServerPortCookie,
        PVOID ConnectionContext,
        ULONG SizeOfContext,
        PVOID *ConnectionPortCookie)
{
  *ConnectionPortCookie = ClientPort;
  return 0;
}

// ==================== 0x140025da0: BfCleanupSiloContext ====================
void __fastcall BfCleanupSiloContext(__int64 a1)
{
  BfCleanupMappingContext(*(_QWORD *)(a1 + 8));
  ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0x636D4642u);
}

// ==================== 0x140025dd4: BfInitFsContext2 ====================
ULONG_PTR __fastcall BfInitFsContext2(
        ULONG_PTR a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        __int64 a4,
        volatile signed __int64 *a5,
        struct _EX_RUNDOWN_REF *a6)
{
  ULONG_PTR result; // rax

  FltObjectReference(**(PVOID **)(a3 + 16));
  a6[1].Count = a1;
  a6->Count = a2;
  a6[2].Count = (*(struct _EX_RUNDOWN_REF **)(a3 + 16))->Count;
  a6[6].Count = (ULONG_PTR)a5;
  a6[7].Count = a3;
  if ( _InterlockedIncrement64(a5) <= 1 )
    __fastfail(0xEu);
  ExInitializeRundownProtection(a6 + 3);
  if ( (unsigned int)Feature_216683832__private_IsEnabledDeviceUsageNoInline() != 0 )
    ExInitializeRundownProtection(a6 + 5);
  FltReferenceContext(*(PFLT_CONTEXT *)(a4 + 128));
  result = *(_QWORD *)(a4 + 128);
  a6[8].Count = result;
  return result;
}

// ==================== 0x140025ec0: BfPreCreate ====================
__int64 __fastcall BfPreCreate(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  struct _FLT_INSTANCE *v2; // r13
  __int64 v3; // r12
  PFLT_CALLBACK_DATA v4; // r14
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  unsigned int v6; // esi
  int v7; // r15d
  UCHAR OperationFlags; // di
  USHORT ShareAccess; // cx
  PFILE_OBJECT TargetFileObject; // rax
  char v11; // di
  bool v12; // zf
  _QWORD *v13; // rdi
  __int64 Silo; // rax
  int v15; // edx
  int InstanceContext; // ebx
  int v17; // r9d
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // r12
  struct _FILE_OBJECT *v21; // rdx
  _WORD *FsContext; // r8
  struct _FLT_INSTANCE *v23; // rcx
  char v24; // bl
  _QWORD *v25; // r15
  PFLT_IO_PARAMETER_BLOCK v26; // rax
  struct _FILE_OBJECT *v27; // rdx
  _WORD *v28; // r8
  struct _FLT_INSTANCE *v29; // rcx
  char v30; // bl
  int v31; // edx
  int v32; // r9d
  struct _FILE_OBJECT *v33; // rdx
  _WORD *v34; // r8
  struct _FLT_INSTANCE *v35; // rcx
  char v36; // bl
  PFLT_IO_PARAMETER_BLOCK v37; // rdx
  UCHAR v38; // cl
  NTSTATUS v39; // eax
  int v40; // edx
  NTSTATUS v41; // eax
  int v42; // edx
  unsigned int v43; // edx
  char v44; // si
  int v45; // r13d
  void **v46; // rdx
  int v47; // r8d
  _QWORD *v48; // r12
  __int64 v49; // rcx
  __int64 *v50; // rdi
  __int16 *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 HostSilo; // rax
  int v55; // edx
  char v56; // dl
  int v57; // eax
  void **v58; // rax
  int v59; // ecx
  char v60; // si
  _QWORD *v61; // rdi
  UNICODE_STRING *v62; // rbx
  unsigned int v63; // ecx
  __int64 *v64; // r12
  __int64 v65; // rax
  int v66; // r13d
  char v67; // r15
  __int64 v68; // rdx
  PFLT_IO_PARAMETER_BLOCK v69; // rcx
  UCHAR v70; // al
  PFLT_IO_PARAMETER_BLOCK v71; // rcx
  unsigned __int64 Options; // rdx
  PVOID *p_EaList; // rcx
  unsigned int v74; // ebx
  int v75; // edx
  __int64 FsInformationClass_high; // rax
  int v77; // r9d
  PFLT_IO_PARAMETER_BLOCK v78; // r8
  PFLT_IO_PARAMETER_BLOCK v79; // rax
  __int64 v80; // rax
  __int64 v81; // rdi
  NTSTATUS DoesFileExistWithCrossVolumeECP; // eax
  int v83; // edx
  int v84; // r8d
  struct _FLT_INSTANCE *v85; // r9
  int v86; // eax
  int v87; // eax
  int v88; // r9d
  __int64 *v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rcx
  __int64 v92; // rax
  int v93; // eax
  unsigned int *Information; // rdi
  const char *v95; // rdx
  PFLT_IO_PARAMETER_BLOCK v96; // rax
  UCHAR v97; // cl
  _OWORD *EaList; // rax
  UCHAR MajorFunction; // cl
  int v100; // edx
  _QWORD *v101; // rdx
  __int64 v102; // r12
  int v103; // esi
  int v104; // r13d
  int v105; // edx
  int v106; // r9d
  int inited; // eax
  void *v108; // r14
  __int64 v109; // r14
  int v110; // eax
  _QWORD *v111; // rdx
  __int64 v112; // r8
  int v113; // eax
  int v114; // edx
  __int64 v115; // rbx
  int v116; // eax
  int v117; // edx
  PVOID v118; // rbx
  void ****v119; // rax
  void *v120; // rcx
  volatile signed __int64 *v121; // rcx
  signed __int64 v122; // rax
  bool v123; // cc
  signed __int64 v124; // rax
  PFLT_FILE_NAME_INFORMATION v125; // rbx
  PWSTR Buffer; // rcx
  ULONG *EcpContextSize; // [rsp+20h] [rbp-E0h]
  int PoolTag; // [rsp+28h] [rbp-D8h]
  __int64 PoolTaga; // [rsp+28h] [rbp-D8h]
  char v131; // [rsp+30h] [rbp-D0h]
  char v132; // [rsp+30h] [rbp-D0h]
  char v133; // [rsp+30h] [rbp-D0h]
  int v134; // [rsp+30h] [rbp-D0h]
  char v135; // [rsp+30h] [rbp-D0h]
  __int64 v136; // [rsp+38h] [rbp-C8h]
  int v137; // [rsp+38h] [rbp-C8h]
  _QWORD *v138; // [rsp+60h] [rbp-A0h]
  struct _FILE_OBJECT *v139; // [rsp+60h] [rbp-A0h]
  char v140; // [rsp+68h] [rbp-98h]
  char v142; // [rsp+78h] [rbp-88h]
  char v143; // [rsp+78h] [rbp-88h]
  char v144; // [rsp+7Ch] [rbp-84h]
  char v145[3]; // [rsp+7Dh] [rbp-83h] BYREF
  unsigned int v146; // [rsp+80h] [rbp-80h] BYREF
  int v147[2]; // [rsp+88h] [rbp-78h]
  PFLT_CALLBACK_DATA CallbackDataa; // [rsp+90h] [rbp-70h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+98h] [rbp-68h] BYREF
  PFLT_CONTEXT ReturnedContext; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-58h] BYREF
  PFLT_CONTEXT v152; // [rsp+B8h] [rbp-48h] BYREF
  int v153[2]; // [rsp+C0h] [rbp-40h]
  PVOID EcpContext; // [rsp+C8h] [rbp-38h] BYREF
  PFLT_CONTEXT OldContext; // [rsp+D0h] [rbp-30h] BYREF
  void **v156; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v157; // [rsp+E0h] [rbp-20h]
  USHORT v158; // [rsp+E8h] [rbp-18h]
  int v159; // [rsp+ECh] [rbp-14h]
  int v160; // [rsp+F0h] [rbp-10h]
  PVOID Object; // [rsp+F8h] [rbp-8h] BYREF
  PECP_LIST EcpList; // [rsp+100h] [rbp+0h] BYREF
  int v163; // [rsp+108h] [rbp+8h]
  unsigned int v164; // [rsp+10Ch] [rbp+Ch]
  PCUNICODE_STRING Source; // [rsp+110h] [rbp+10h]
  PFLT_CONTEXT Context; // [rsp+118h] [rbp+18h] BYREF
  int v167[2]; // [rsp+120h] [rbp+20h]
  PFLT_INSTANCE Instance; // [rsp+128h] [rbp+28h]
  HANDLE FileHandle; // [rsp+130h] [rbp+30h] BYREF
  PFLT_CONTEXT v170; // [rsp+138h] [rbp+38h] BYREF
  __int64 v171; // [rsp+140h] [rbp+40h] BYREF
  __int64 v172; // [rsp+148h] [rbp+48h] BYREF
  __int64 v173; // [rsp+150h] [rbp+50h] BYREF
  __int128 v174; // [rsp+158h] [rbp+58h] BYREF
  __int128 v175; // [rsp+168h] [rbp+68h]
  __m128i v176; // [rsp+178h] [rbp+78h]
  _WORD v177[16]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v178; // [rsp+1A8h] [rbp+A8h]
  __int128 v179; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v180; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v181; // [rsp+1D0h] [rbp+D0h]
  __int128 v182; // [rsp+1E0h] [rbp+E0h]
  __int128 v183; // [rsp+1F0h] [rbp+F0h]
  __int64 v184; // [rsp+200h] [rbp+100h]

  v2 = *(struct _FLT_INSTANCE **)(a2 + 24);
  FileNameInformation = nullptr;
  v138 = nullptr;
  v3 = a2;
  v145[0] = 0;
  v160 = 0;
  v4 = CallbackData;
  Iopb = CallbackData->Iopb;
  v6 = 4;
  CallbackDataa = CallbackData;
  v7 = -1073741772;
  *(_QWORD *)v153 = 0;
  v170 = nullptr;
  OperationFlags = Iopb->OperationFlags;
  Context = nullptr;
  *(_OWORD *)P = 0;
  Object = nullptr;
  FileHandle = nullptr;
  ShareAccess = Iopb->Parameters.Create.ShareAccess;
  LODWORD(Instance) = Iopb->Parameters.Create.Options;
  v164 = (unsigned int)Instance >> 24;
  v157 = &v156;
  v156 = (void **)&v156;
  EcpList = nullptr;
  EcpContext = nullptr;
  TargetFileObject = Iopb->TargetFileObject;
  v11 = (unsigned __int8)~OperationFlags >> 7;
  v171 = 0;
  v172 = 0;
  v12 = (TargetFileObject->Flags & 0x400000) == 0;
  v173 = 0;
  v140 = 0;
  v142 = 0;
  v163 = -1073741766;
  v144 = 0;
  v158 = ShareAccess;
  v159 = 1;
  *(_QWORD *)v147 = 0;
  Source = nullptr;
  v152 = nullptr;
  v146 = 0;
  if ( !v12 )
  {
    v6 = 1;
    v13 = nullptr;
    goto LABEL_312;
  }
  if ( Iopb->MajorFunction == 0 )
  {
    FltGetEcpListFromCallbackData(g_BindFltState, v4, &EcpList);
    if ( EcpList != nullptr )
    {
      FltFindExtraCreateParameter(g_BindFltState, EcpList, &ECP_TYPE_REPARSED_BY_BINDFLT, &EcpContext, nullptr);
      if ( EcpContext != nullptr )
      {
        if ( (*(_DWORD *)EcpContext & 1) != 0
          && (Silo = IoGetSilo(*(_QWORD *)(v3 + 32))) == *((_QWORD *)EcpContext + 1)
          && (*(_DWORD *)(v4->Iopb->Parameters.WMI.ProviderId + 16) & 6) != 0 )
        {
          v6 = 0;
          v13 = nullptr;
        }
        else
        {
          v13 = nullptr;
          v6 = 1;
        }
        goto LABEL_312;
      }
    }
  }
  InstanceContext = FltGetInstanceContext(v2, &Context);
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_27;
    v137 = InstanceContext;
    v17 = 20;
    v131 = -115;
    goto LABEL_14;
  }
  InstanceContext = BfGetMappingContexts(*(_QWORD *)(v3 + 32), (__int64)Context, (__int64)v4, &v171, &v172, &v173);
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_27;
    v137 = InstanceContext;
    v17 = 21;
    v131 = -107;
LABEL_14:
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      5,
      v17,
      (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
      v131,
      v137);
    goto LABEL_27;
  }
  v18 = v171;
  v19 = v172;
  v20 = v173;
  if ( BfDoMappingsExist(v173, v172, v171) == 0 )
  {
    v3 = a2;
    v21 = *(struct _FILE_OBJECT **)(*(_QWORD *)(a2 + 32) + 64LL);
    if ( v21 != nullptr )
    {
      FsContext = v21->FsContext;
      v23 = *(struct _FLT_INSTANCE **)(a2 + 24);
      v152 = nullptr;
      if ( FsContext != nullptr && *FsContext == 25649 && FltGetStreamHandleContext(v23, v21, &v152) >= 0 )
      {
        v24 = *((_BYTE *)v152 + 88);
        FltReleaseContext(v152);
        if ( (v24 & 1) != 0 )
        {
          InstanceContext = -1073741766;
LABEL_25:
          v4 = CallbackDataa;
          goto LABEL_26;
        }
      }
    }
    goto LABEL_51;
  }
  v26 = CallbackDataa->Iopb;
  if ( v26->MajorFunction == 0 && (v26->Parameters.Create.Options & 0x2000) != 0 )
  {
    v3 = a2;
    v27 = *(struct _FILE_OBJECT **)(*(_QWORD *)(a2 + 32) + 64LL);
    if ( v27 != nullptr )
    {
      v28 = v27->FsContext;
      v29 = *(struct _FLT_INSTANCE **)(a2 + 24);
      v152 = nullptr;
      if ( v28 != nullptr && *v28 == 25649 && FltGetStreamHandleContext(v29, v27, &v152) >= 0 )
      {
        v30 = *((_BYTE *)v152 + 88);
        FltReleaseContext(v152);
        if ( (v30 & 1) != 0 )
        {
          InstanceContext = -1073741637;
          goto LABEL_25;
        }
      }
    }
LABEL_51:
    v13 = nullptr;
    v6 = 1;
    goto LABEL_312;
  }
  InstanceContext = BfGetPreCreateFileName(
                      CallbackDataa,
                      *(_QWORD *)(a2 + 32),
                      *(struct _FLT_INSTANCE **)(a2 + 24),
                      &FileNameInformation,
                      v145);
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v136) = InstanceContext;
      v32 = 22;
      v132 = -49;
LABEL_47:
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v31,
        5,
        v32,
        (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
        v132,
        v136);
    }
LABEL_48:
    v4 = CallbackDataa;
    goto LABEL_49;
  }
  if ( FileNameInformation->Name.Length == FileNameInformation->Volume.Length )
    goto LABEL_51;
  InstanceContext = BfCombinedMappingLookup(
                      v20,
                      v19,
                      v18,
                      (__int64)v2,
                      (__int64)FileNameInformation,
                      PoolTag,
                      v11,
                      &v156,
                      (int *)&v146);
  if ( InstanceContext == -1073741766 )
  {
    v3 = a2;
    v33 = *(struct _FILE_OBJECT **)(*(_QWORD *)(a2 + 32) + 64LL);
    if ( v33 != nullptr )
    {
      v34 = v33->FsContext;
      v35 = *(struct _FLT_INSTANCE **)(a2 + 24);
      v152 = nullptr;
      if ( v34 != nullptr && *v34 == 25649 && FltGetStreamHandleContext(v35, v33, &v152) >= 0 )
      {
        v36 = *((_BYTE *)v152 + 88);
        FltReleaseContext(v152);
        if ( (v36 & 1) != 0 )
        {
          InstanceContext = IoReplaceFileObjectName(
                              *(PFILE_OBJECT *)(a2 + 32),
                              FileNameInformation->ParentDir.Buffer,
                              FileNameInformation->FinalComponent.Length + FileNameInformation->ParentDir.Length);
          if ( InstanceContext < 0 )
            goto LABEL_25;
          *(_QWORD *)(*(_QWORD *)(a2 + 32) + 64LL) = 0;
        }
      }
    }
    v13 = nullptr;
    v6 = 1;
    goto LABEL_312;
  }
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_48;
    LODWORD(v136) = InstanceContext;
    v32 = 23;
    v132 = 15;
    goto LABEL_47;
  }
  v4 = CallbackDataa;
  v37 = CallbackDataa->Iopb;
  v38 = v37->OperationFlags;
  if ( (v38 & 4) != 0 )
  {
    v3 = a2;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 32) + 64LL) == 0 )
    {
      v37->OperationFlags = v38 & 0xFB;
      FltReleaseFileNameInformation(FileNameInformation);
      FileNameInformation = nullptr;
      v39 = FltGetFileNameInformation(v4, 0x302u, &FileNameInformation);
      if ( v39 >= 0 && FileNameInformation->Name.Length == 0 && FileNameInformation->Volume.Length != 0 )
      {
        InstanceContext = -1073741811;
        v39 = -1073741811;
LABEL_71:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v136) = v39;
          LOBYTE(v40) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v40,
            5,
            24,
            (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
            70,
            v136);
        }
        v6 = 4;
        v25 = nullptr;
        goto LABEL_28;
      }
      InstanceContext = v39;
      if ( v39 < 0 )
        goto LABEL_71;
      v41 = FltParseFileNameInformation(FileNameInformation);
      if ( v41 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v136) = v41;
          LOBYTE(v42) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v42,
            5,
            25,
            (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
            77,
            v136);
        }
        v13 = nullptr;
        goto LABEL_311;
      }
      v4->Iopb->OperationFlags |= 4u;
    }
  }
  v43 = v146;
  v44 = 0;
  v45 = 0;
  if ( v4->Iopb->MajorFunction != 0 )
    goto LABEL_122;
  v46 = v156;
  ReturnedContext = v156;
  if ( v156 == (void **)&v156 )
    goto LABEL_121;
  v47 = v146;
  do
  {
    ++v45;
    v48 = v46 + 4;
    if ( v47 == 1 && (*(_DWORD *)(*v48 + 8LL) & 2) == 0 )
      break;
    v49 = *v48;
    v50 = *(__int64 **)(*v48 + 64LL);
    if ( v50 == (__int64 *)(*v48 + 64LL) )
      goto LABEL_120;
    v51 = (__int16 *)(v46 + 2);
    OldContext = v46 + 2;
    do
    {
      if ( v47 == 1 && v50 == *(__int64 **)(v49 + 72) )
      {
        v44 = 1;
      }
      else if ( v45 != 1 )
      {
        v44 = 1;
      }
      *(_QWORD *)v153 = v50;
      if ( P[1] != nullptr )
      {
        ExFreePoolWithTag(P[1], 0x74734642u);
        P[1] = nullptr;
      }
      LODWORD(P[0]) = 0;
      InstanceContext = BfRemapPath(
                          (__int64)FileNameInformation,
                          v51,
                          *(_QWORD *)v50[2],
                          (const UNICODE_STRING *)(v50 + 5),
                          (struct _UNICODE_STRING *)P);
      if ( InstanceContext < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v52) = 2;
          WPP_RECORDER_SF_sDZZZd(
            WPP_GLOBAL_Control->DeviceExtension,
            v52,
            5,
            26,
            (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
            164,
            (__int64)ReturnedContext + 16,
            (__int64)(v50 + 5),
            (__int64)&FileNameInformation->Name,
            InstanceContext);
          v4 = CallbackDataa;
          v3 = a2;
          goto LABEL_26;
        }
        goto LABEL_48;
      }
      v53 = *(unsigned int *)(*v48 + 8LL);
      if ( (v53 & 4) != 0 )
        HostSilo = IoGetSilo(*(_QWORD *)(a2 + 32));
      else
        HostSilo = PsGetHostSilo(v53, v52);
      v4 = CallbackDataa;
      InstanceContext = BfpDoesFileExistWithCrossVolumeECP(
                          (struct _UNICODE_STRING *)P,
                          *(struct _FLT_INSTANCE **)v50[2],
                          HostSilo,
                          0,
                          CallbackDataa->Iopb->OperationFlags);
      if ( InstanceContext < 0 )
      {
        if ( InstanceContext == -1073741772 )
        {
          v163 = -1073741772;
        }
        else if ( InstanceContext != -1073741766 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_49;
          LODWORD(v136) = InstanceContext;
          LOBYTE(v55) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v55,
            5,
            27,
            (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
            202,
            v136);
          v3 = a2;
          goto LABEL_26;
        }
        v56 = v142;
        if ( v44 != 0 )
          v56 = 0;
        v142 = v56;
      }
      else if ( v44 != 0 )
      {
        v56 = 1;
        v142 = 1;
      }
      else
      {
        v56 = v142;
      }
      if ( v164 == 2 )
      {
        if ( v56 != 0 )
        {
          v3 = a2;
          InstanceContext = -1073741771;
          goto LABEL_26;
        }
      }
      else
      {
        if ( v164 == 3 )
        {
          v57 = v159;
        }
        else
        {
          if ( v164 != 5 )
            goto LABEL_117;
          v57 = 4;
          v159 = 4;
        }
        if ( v56 != 0 )
        {
          v144 = 1;
          v4->Iopb->Parameters.Create.Options ^= (v164 ^ v57) << 24;
        }
      }
LABEL_117:
      v49 = *v48;
      v50 = (__int64 *)*v50;
      v51 = (__int16 *)OldContext;
      v47 = v146;
    }
    while ( v50 != (__int64 *)(*v48 + 64LL) );
    if ( v56 != 0 )
      break;
    v46 = (void **)ReturnedContext;
LABEL_120:
    v46 = (void **)*v46;
    ReturnedContext = v46;
  }
  while ( v46 != (void **)&v156 );
LABEL_121:
  v43 = v146;
LABEL_122:
  v58 = v156;
  OldContext = v156;
  v59 = 0;
  if ( v156 == (void **)&v156 )
  {
LABEL_249:
    MajorFunction = v4->Iopb->MajorFunction;
    if ( MajorFunction == 0xF2 )
    {
      v13 = nullptr;
      v6 = 3;
      goto LABEL_312;
    }
    if ( MajorFunction == 0xF9 )
    {
      v13 = nullptr;
      v6 = 6;
      goto LABEL_312;
    }
    if ( v7 < 0 )
    {
      if ( v140 != 0 && (v7 == -1073741772 || v7 == -1073741766) )
      {
        v3 = a2;
        InstanceContext = -1073741790;
      }
      else
      {
        InstanceContext = v7;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_49;
        LOBYTE(v43) = 4;
        WPP_RECORDER_SF_sDZZZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v43,
          5,
          31,
          (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
          248,
          (__int64)P,
          *(_QWORD *)v153 + 40LL,
          (__int64)&FileNameInformation->Name,
          v7);
LABEL_248:
        v3 = a2;
      }
      goto LABEL_26;
    }
    InstanceContext = BfGetSetStreamContext(
                        (PFILE_OBJECT)Object,
                        **(PFLT_INSTANCE **)(*(_QWORD *)v153 + 16LL),
                        1,
                        &v170);
    if ( InstanceContext == -1071906805 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_49;
      LOBYTE(v100) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v100,
        5,
        32,
        (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
        22);
    }
    else if ( InstanceContext >= 0 )
    {
      v101 = v170;
      *(_QWORD *)(*(_QWORD *)(a2 + 32) + 24LL) = *((_QWORD *)v170 + 14);
      v102 = v101[14];
      v103 = (int)Object;
      v104 = (int)FileHandle;
      Instance = *(PFLT_INSTANCE *)(a2 + 24);
      v139 = *(struct _FILE_OBJECT **)(a2 + 32);
      OldContext = nullptr;
      v13 = nullptr;
      ReturnedContext = nullptr;
      *(_QWORD *)v167 = Object;
      InstanceContext = FltAllocateContext(g_BindFltState, 0x10u, 0xA0u, (POOL_TYPE)512, &ReturnedContext);
      if ( InstanceContext >= 0 )
      {
        memset(ReturnedContext, 0, 0xA0u);
        KeInitializeEvent((PRKEVENT)((char *)ReturnedContext + 136), SynchronizationEvent, 1u);
        inited = BfInitShadowFileHandleContext(
                   v103,
                   v104,
                   v153[0],
                   *(__int64 *)v147,
                   Source,
                   v102,
                   (__int64)v152,
                   (__int64 *)&ReturnedContext);
        InstanceContext = inited;
        if ( inited >= 0 )
        {
          v13 = ReturnedContext;
          ReturnedContext = nullptr;
          v108 = v13;
          goto LABEL_278;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_273:
          if ( ReturnedContext != nullptr )
            FltReleaseContext(ReturnedContext);
          v108 = nullptr;
          if ( InstanceContext < 0 )
          {
            v138 = nullptr;
            goto LABEL_294;
          }
LABEL_278:
          InstanceContext = FltSetStreamHandleContext(Instance, v139, FLT_SET_CONTEXT_KEEP_IF_EXISTS, v13, &OldContext);
          if ( InstanceContext < 0 )
          {
            if ( (unsigned int)Feature_1657944376__private_IsEnabledDeviceUsageNoInline() == 0
              || InstanceContext == -1071906814 )
            {
              FltReleaseContext(v13);
              if ( InstanceContext == -1071906814 )
              {
                v109 = *(_QWORD *)v153;
                v110 = BfInitShadowFileHandleContext(
                         v167[0],
                         v104,
                         v153[0],
                         *(__int64 *)v147,
                         Source,
                         v102,
                         (__int64)v152,
                         (__int64 *)&OldContext);
                InstanceContext = v110;
                if ( v110 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v136) = v110;
                    LOBYTE(v105) = 2;
                    WPP_RECORDER_SF_sDd(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v105,
                      7,
                      23,
                      (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
                      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
                      103,
                      v136);
                  }
                  v138 = nullptr;
                  goto LABEL_294;
                }
                v13 = OldContext;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v105) = 4;
                  WPP_RECORDER_SF_sD(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v105,
                    7,
                    24,
                    (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
                    (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
                    109);
                }
                InstanceContext = 0;
                goto LABEL_293;
              }
            }
            else
            {
              *v13 = 0;
              v13[1] = 0;
              FltReleaseContext(v108);
            }
            v13 = nullptr;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v136) = InstanceContext;
              LOBYTE(v105) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v105,
                7,
                22,
                (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
                89,
                v136);
            }
          }
          v109 = *(_QWORD *)v153;
LABEL_293:
          v138 = v13;
          if ( InstanceContext >= 0 )
          {
            v111 = Context;
            v3 = a2;
            v112 = *(_QWORD *)(a2 + 32);
            *(_QWORD *)(v112 + 32) = v13;
            *(_BYTE *)(v112 + 72) = *(_BYTE *)(v13[1] + 72LL);
            *(_BYTE *)(v112 + 73) = *(_BYTE *)(v13[1] + 73LL);
            *(_BYTE *)(v112 + 74) = *(_BYTE *)(v13[1] + 74LL);
            *(_BYTE *)(v112 + 75) = *(_BYTE *)(v13[1] + 75LL);
            *(_BYTE *)(v112 + 76) = *(_BYTE *)(v13[1] + 76LL);
            *(_BYTE *)(v112 + 77) = *(_BYTE *)(v13[1] + 77LL);
            *(_BYTE *)(v112 + 78) = *(_BYTE *)(v13[1] + 78LL);
            *(_BYTE *)(v112 + 79) = *(_BYTE *)(v13[1] + 79LL);
            *(_QWORD *)(v112 + 40) = *(_QWORD *)(v13[1] + 40LL);
            *(_QWORD *)(v112 + 16) = v111[5];
            v113 = IoSetShadowFileInformation(*(_QWORD *)(a2 + 32), Object, **(_QWORD **)(v109 + 16));
            InstanceContext = v113;
            if ( v113 >= 0 )
            {
              BfUpdateFileSizes((__int64)Object, *(_QWORD *)(a2 + 32));
              _InterlockedIncrement((volatile signed __int32 *)Context + 8);
              v115 = *(_QWORD *)v147;
              v4 = CallbackDataa;
              if ( (*(_DWORD *)(*(_QWORD *)v147 + 8LL) & 0x10000000) == 0
                || CallbackDataa->Iopb->MajorFunction != 0
                || IoGetSilo(*(_QWORD *)(a2 + 32)) != *(_QWORD *)(v115 + 56)
                || (*(_DWORD *)(v4->Iopb->Parameters.WMI.ProviderId + 16) & 6) == 0
                || (v116 = BfSetWriteTrackingEa(**(PFLT_INSTANCE **)(*(_QWORD *)v153 + 16LL), (PFILE_OBJECT)Object),
                    InstanceContext = v116,
                    v116 >= 0) )
              {
                v4->IoStatus.Status = v7;
                goto LABEL_311;
              }
              v25 = v13;
              v138 = v13;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v136) = v116;
                LOBYTE(v117) = 2;
                WPP_RECORDER_SF_sDd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v117,
                  5,
                  36,
                  (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
                  (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
                  107,
                  v136);
                v138 = v13;
                v6 = 4;
                goto LABEL_28;
              }
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v114) = 2;
                WPP_RECORDER_SF_sDZZZd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v114,
                  5,
                  35,
                  (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
                  (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
                  81,
                  (__int64)P,
                  v109 + 40,
                  (__int64)&FileNameInformation->Name,
                  v113);
              }
              v4 = CallbackDataa;
              v25 = v13;
              v138 = v13;
            }
            v6 = 4;
            goto LABEL_28;
          }
LABEL_294:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v105) = 2;
            WPP_RECORDER_SF_sDZd(
              WPP_GLOBAL_Control->DeviceExtension,
              v105,
              5,
              34,
              (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
              58,
              (__int64)P,
              InstanceContext);
          }
          v4 = CallbackDataa;
          v6 = 4;
          v3 = a2;
          goto LABEL_27;
        }
        LODWORD(v136) = inited;
        v106 = 21;
        v135 = -26;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_273;
        LODWORD(v136) = InstanceContext;
        v106 = 20;
        v135 = -44;
      }
      LOBYTE(v105) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v105,
        7,
        v106,
        (__int64)&WPP_f4646f72c6e734a84713ee43bde82e94_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\context.c",
        v135,
        v136);
      goto LABEL_273;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_49;
    LOBYTE(v100) = 2;
    WPP_RECORDER_SF_sDZd(
      WPP_GLOBAL_Control->DeviceExtension,
      v100,
      5,
      33,
      (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
      28,
      (__int64)P,
      InstanceContext);
    goto LABEL_214;
  }
  v60 = v142;
  while ( 1 )
  {
    v61 = v58[4];
    v62 = (UNICODE_STRING *)(v58 + 2);
    v63 = v59 + 1;
    v64 = (__int64 *)v61[8];
    v152 = v58[5];
    v65 = (__int64)(v61 + 8);
    v66 = *((_DWORD *)v61 + 2);
    v167[0] = v63;
    *(_QWORD *)v147 = v61;
    Source = v62;
    v143 = 0;
    if ( v64 != v61 + 8 )
      break;
LABEL_208:
    if ( v7 != -1073741772 )
    {
LABEL_209:
      if ( v7 != -1073741766 )
        goto LABEL_249;
    }
    v58 = *(void ***)OldContext;
    OldContext = v58;
    if ( v58 == (void **)&v156 )
      goto LABEL_249;
    v59 = v167[0];
    v43 = v146;
  }
  while ( 2 )
  {
    if ( v43 == 1 )
    {
      if ( (v66 & 2) != 0 && *v64 == v65 )
      {
        v67 = 1;
        v143 = 1;
        goto LABEL_141;
      }
LABEL_140:
      v67 = v143;
    }
    else
    {
      if ( v43 <= 1 )
        goto LABEL_140;
      if ( v63 < v43 && *v64 == v65 )
        goto LABEL_208;
      v67 = v143;
      if ( v63 > 1 )
        v67 = 1;
      v143 = v67;
    }
LABEL_141:
    *(_QWORD *)v153 = v64;
    if ( P[1] != nullptr )
    {
      ExFreePoolWithTag(P[1], 0x74734642u);
      P[1] = nullptr;
    }
    LODWORD(P[0]) = 0;
    InstanceContext = BfRemapPath(
                        (__int64)FileNameInformation,
                        (__int16 *)v62,
                        *(_QWORD *)v64[2],
                        (const UNICODE_STRING *)(v64 + 5),
                        (struct _UNICODE_STRING *)P);
    if ( InstanceContext >= 0 )
    {
      v69 = v4->Iopb;
      v70 = v69->MajorFunction;
      if ( v70 != 0xF2 && v70 != 0xF9 )
      {
        if ( (v66 & 1) != 0 )
        {
          v69->Parameters.Create.Options = (unsigned int)Instance;
          v4->Iopb->Parameters.Create.ShareAccess = v158;
          v71 = v4->Iopb;
          if ( v67 != 0 )
          {
            LODWORD(Options) = v71->Parameters.Create.Options;
            p_EaList = &v71->Parameters.QueryEa.EaList;
            v140 = 0;
            v74 = BYTE3(Options);
LABEL_173:
            if ( v60 == 0 && (v74 == 1 || v74 == 4) )
            {
              v7 = v163;
              goto LABEL_206;
            }
            v81 = *(_QWORD *)v147;
            if ( v144 != 0 )
              *(_DWORD *)p_EaList = Options ^ ((v164 ^ v159) << 24);
LABEL_193:
            v85 = *(struct _FLT_INSTANCE **)v64[2];
            v86 = (unsigned __int8)v160;
            if ( (v4->Iopb->OperationFlags & 8) == 0 )
              v86 = 1;
            v160 = v86;
            v87 = BfCreateFile((struct _UNICODE_STRING *)P, v4, a2, v85, v66, v86, &FileHandle, (PFILE_OBJECT *)&Object);
            v7 = v87;
            if ( (_BYTE)v160 == 0 || v87 != -2147483603 )
            {
              if ( v87 != -1073741772 && v87 != -1073741766 )
                goto LABEL_209;
              goto LABEL_207;
            }
            Information = (unsigned int *)v4->IoStatus.Information;
            if ( Information == nullptr || *((_WORD *)Information + 2) > 0x4000u )
            {
              InstanceContext = -1073741192;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_49;
              v95 = "missing";
              if ( Information != nullptr )
                v95 = "too big";
              WPP_RECORDER_SF_sDsZZZd(
                WPP_GLOBAL_Control->DeviceExtension,
                (_DWORD)v95,
                (unsigned int)"too big",
                v88,
                (__int64)EcpContextSize,
                PoolTaga,
                v134,
                (__int64)v95,
                (__int64)P,
                (__int64)(v64 + 5),
                (__int64)&FileNameInformation->Name);
              v3 = a2;
              goto LABEL_26;
            }
            v4->TagData = (struct _FLT_TAG_DATA_BUFFER *)Information;
            FltSetCallbackDataDirty(v4);
            v4->IoStatus.Status = 260;
            v4->IoStatus.Information = *Information;
            if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 96LL)
                          + 2 * ((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 88LL) >> 1)
                          - 2) == 92 )
              v4->TagData->UnparsedNameLength += 2;
            v13 = nullptr;
LABEL_311:
            v6 = 4;
            goto LABEL_312;
          }
          v75 = *(_DWORD *)(v71->Parameters.WMI.ProviderId + 16);
          if ( (v75 | 0x1200A9) != 0x1200A9 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v75) = 3;
              WPP_RECORDER_SF_sDD(
                WPP_GLOBAL_Control->DeviceExtension,
                v75,
                5,
                16,
                (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
                207,
                *(_DWORD *)(v71->Parameters.WMI.ProviderId + 16));
            }
LABEL_152:
            v140 = 1;
            v7 = -1073741790;
            if ( (v66 & 2) == 0 )
            {
              v3 = a2;
              InstanceContext = -1073741790;
              goto LABEL_26;
            }
            goto LABEL_206;
          }
          FsInformationClass_high = HIBYTE(v71->Parameters.SetVolumeInformation.FsInformationClass);
          Options = 0x140000000uLL;
          p_EaList = (PVOID *)(_UNKNOWN *__ptr32)((char *)jpt_140026B16[FsInformationClass_high] + 0x140000000LL);
          switch ( FsInformationClass_high )
          {
            case 0LL:
            case 2LL:
            case 4LL:
            case 5LL:
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_152;
              v77 = 17;
              v133 = -34;
              goto LABEL_157;
            case 1LL:
              goto LABEL_161;
            case 3LL:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(Options) = 3;
                WPP_RECORDER_SF_sD(
                  WPP_GLOBAL_Control->DeviceExtension,
                  Options,
                  5,
                  18,
                  (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
                  (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
                  233);
              }
              v4->Iopb->Parameters.Create.Options ^= 0x2000000u;
LABEL_161:
              if ( (v66 & 0x10) == 0 )
              {
                v78 = v4->Iopb;
                Options = v78->Parameters.Create.ShareAccess;
                if ( (Options & 1) != 0 )
                  goto LABEL_167;
                if ( (v78->TargetFileObject->Flags & 0x2000000) != 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v77 = 19;
                    v133 = 12;
LABEL_157:
                    LOBYTE(Options) = 3;
                    WPP_RECORDER_SF_sD(
                      WPP_GLOBAL_Control->DeviceExtension,
                      Options,
                      5,
                      v77,
                      (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
                      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
                      v133);
                  }
                  goto LABEL_152;
                }
                LOWORD(Options) = Options | 1;
                v78->Parameters.Create.ShareAccess = Options;
              }
LABEL_167:
              v79 = v4->Iopb;
              v74 = HIBYTE(v79->Parameters.SetVolumeInformation.FsInformationClass);
              break;
            default:
              goto LABEL_152;
          }
        }
        else
        {
          Options = v69->Parameters.Create.Options;
          v79 = v4->Iopb;
          p_EaList = &v69->Parameters.QueryEa.EaList;
          v74 = BYTE3(Options);
          if ( v67 != 0 )
            goto LABEL_173;
        }
        if ( (v66 & 8) == 0 || (v79->OperationFlags & 4) != 0 )
        {
          v81 = *(_QWORD *)v147;
          goto LABEL_193;
        }
        if ( (v66 & 4) != 0 )
          v80 = IoGetSilo(*(_QWORD *)(a2 + 32));
        else
          v80 = PsGetHostSilo(p_EaList, Options);
        DoesFileExistWithCrossVolumeECP = BfpDoesFileExistWithCrossVolumeECP(
                                            (struct _UNICODE_STRING *)P,
                                            *(struct _FLT_INSTANCE **)v64[2],
                                            v80,
                                            0x40u,
                                            v4->Iopb->OperationFlags);
        v7 = DoesFileExistWithCrossVolumeECP;
        if ( DoesFileExistWithCrossVolumeECP >= 0 )
        {
          v81 = *(_QWORD *)v147;
LABEL_216:
          if ( EcpList == nullptr )
          {
            InstanceContext = FltAllocateExtraCreateParameterList(g_BindFltState, 0, &EcpList);
            if ( InstanceContext < 0 )
              goto LABEL_49;
            FltSetEcpListIntoCallbackData(g_BindFltState, v4, EcpList);
          }
          if ( EcpContext == nullptr )
          {
            InstanceContext = FltAllocateExtraCreateParameter(
                                g_BindFltState,
                                &ECP_TYPE_REPARSED_BY_BINDFLT,
                                0x10u,
                                0,
                                nullptr,
                                0x63654642u,
                                &EcpContext);
            if ( InstanceContext < 0 )
            {
              v3 = a2;
              v6 = 4;
              v25 = nullptr;
              goto LABEL_28;
            }
            *(_OWORD *)EcpContext = 0;
            if ( (*(_DWORD *)(v81 + 8) & 0x10000000) != 0 )
            {
              *(_DWORD *)EcpContext = 1;
              *((_QWORD *)EcpContext + 1) = *(_QWORD *)(v81 + 56);
            }
            FsRtlInsertExtraCreateParameter(EcpList, EcpContext);
          }
          v3 = a2;
          InstanceContext = IoReplaceFileObjectName(*(PFILE_OBJECT *)(a2 + 32), (PWSTR)P[1], (USHORT)P[0]);
          v6 = 4;
          if ( InstanceContext < 0 )
            goto LABEL_27;
          v4->IoStatus.Status = 260;
          v4->IoStatus.Information = 0;
          v13 = nullptr;
          goto LABEL_312;
        }
        switch ( DoesFileExistWithCrossVolumeECP )
        {
          case -1073741772:
            if ( v60 == 0 )
            {
              v81 = *(_QWORD *)v147;
              if ( v74 <= 5 )
              {
                v84 = 45;
                if ( _bittest(&v84, (unsigned __int8)v74) )
                  goto LABEL_216;
              }
              goto LABEL_207;
            }
          case -1073741766:
LABEL_206:
            v81 = *(_QWORD *)v147;
LABEL_207:
            v64 = (__int64 *)*v64;
            v65 = v81 + 64;
            v63 = v167[0];
            v43 = v146;
            if ( v64 == (__int64 *)(v81 + 64) )
              goto LABEL_208;
            v62 = (UNICODE_STRING *)Source;
            continue;
          case -1073741638:
            v81 = *(_QWORD *)v147;
            if ( v60 == 0
              && *(_BYTE *)(*(_QWORD *)v147 + 48LL) == 0
              && FileNameInformation->FinalComponent.Length + (unsigned int)FileNameInformation->ParentDir.Length > Source->Length )
            {
              goto LABEL_216;
            }
            goto LABEL_193;
          default:
            break;
        }
        InstanceContext = DoesFileExistWithCrossVolumeECP;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_49;
        LOBYTE(v83) = 3;
        WPP_RECORDER_SF_sDZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v83,
          5,
          29,
          (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
          46,
          (__int64)P,
          DoesFileExistWithCrossVolumeECP);
LABEL_214:
        v3 = a2;
        goto LABEL_26;
      }
      v89 = (__int64 *)v64[2];
      memset(v177, 0, sizeof(v177));
      v90 = *v89;
      v174 = 0;
      v175 = 0;
      v91 = *(_QWORD *)(a2 + 32);
      v176.m128i_i64[0] = 0;
      v176.m128i_i32[2] = 0;
      v184 = 0;
      v177[0] = 40;
      v178 = 1;
      v179 = 0;
      v180 = 0;
      v181 = 0;
      v182 = 0;
      v183 = 0;
      if ( (v66 & 4) != 0 )
        v92 = IoGetSilo(v91);
      else
        v92 = PsGetHostSilo(v91, v68);
      v178 = v92;
      LODWORD(v174) = 48;
      *((_QWORD *)&v174 + 1) = 0;
      DWORD2(v175) = 512;
      *(_QWORD *)&v175 = P;
      v176 = 0;
      v93 = FltQueryInformationByName(g_BindFltState, v90, &v174, &v179, &v180, 72, 68, v177);
      v7 = v93;
      if ( v93 < 0 )
      {
        if ( v93 != -1073741772 && v93 != -1073741766 )
          goto LABEL_242;
        goto LABEL_206;
      }
      v96 = v4->Iopb;
      v97 = v96->MajorFunction;
      if ( v97 == 0xF2 )
      {
        *((_QWORD *)v96->Parameters.QueryEa.EaList + 4) = *((_QWORD *)&v182 + 1);
        *((_QWORD *)v4->Iopb->Parameters.QueryEa.EaList + 3) = v182;
        *v4->Iopb->Parameters.AcquireForModifiedPageWriter.ResourceToRelease = *((PERESOURCE *)&v180 + 1);
        *((_QWORD *)v4->Iopb->Parameters.QueryEa.EaList + 5) = v183;
        *((_DWORD *)v4->Iopb->Parameters.QueryEa.EaList + 12) = DWORD2(v183);
        *(_OWORD *)((char *)v4->Iopb->Parameters.QueryEa.EaList + 8) = v181;
        goto LABEL_237;
      }
      if ( v97 == 0xF9 )
      {
        if ( v96->Parameters.Create.EaLength == 68 )
        {
          EaList = v96->Parameters.QueryEa.EaList;
          *EaList = v180;
          EaList[1] = v181;
          EaList[2] = v182;
          EaList[3] = v183;
          *((_QWORD *)EaList + 8) = v184;
          v4->IoStatus.Status = 0;
        }
        else
        {
          v7 = -1073741637;
        }
      }
      else
      {
LABEL_237:
        v4->IoStatus.Status = 0;
      }
LABEL_242:
      if ( v4->Iopb->MajorFunction == 0xF9 && v7 == -1073741637 )
      {
        v13 = nullptr;
        v6 = 6;
      }
      else
      {
        v13 = nullptr;
        v6 = (v7 >= 0) + 3;
      }
      goto LABEL_312;
    }
    break;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v68) = 2;
    WPP_RECORDER_SF_sDZZZd(
      WPP_GLOBAL_Control->DeviceExtension,
      v68,
      5,
      28,
      (__int64)&WPP_e954bf20b964323a8a076518c94fd7c0_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\create.c",
      81,
      (__int64)OldContext + 16,
      (__int64)(v64 + 5),
      (__int64)&FileNameInformation->Name,
      InstanceContext);
    goto LABEL_248;
  }
LABEL_49:
  v3 = a2;
LABEL_26:
  v6 = 4;
LABEL_27:
  v25 = v138;
LABEL_28:
  if ( (unsigned int)Feature_1657944376__private_IsEnabledDeviceUsageNoInline() != 0 && v25 != nullptr )
  {
    *v25 = 0;
    v25[1] = 0;
    FltDeleteContext(v25);
  }
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  v13 = v138;
  *(_QWORD *)(*(_QWORD *)(v3 + 32) + 24LL) = 0;
  *(_QWORD *)(*(_QWORD *)(v3 + 32) + 32LL) = 0;
  v4->IoStatus.Status = InstanceContext;
LABEL_312:
  if ( P[1] != nullptr )
  {
    ExFreePoolWithTag(P[1], 0x74734642u);
    P[1] = nullptr;
  }
  LODWORD(P[0]) = 0;
  while ( v156 != (void **)&v156 )
  {
    v118 = v157;
    if ( *(void ****)v157 != &v156 || *(v119 = *((void *****)v157 + 1)) != v157 )
      __fastfail(3u);
    v157 = *((PVOID *)v157 + 1);
    *v119 = &v156;
    v120 = *((void **)v118 + 3);
    if ( v120 != nullptr )
    {
      ExFreePoolWithTag(v120, 0x74734642u);
      *((_QWORD *)v118 + 3) = 0;
    }
    *((_DWORD *)v118 + 4) = 0;
    v121 = *((volatile signed __int64 **)v118 + 4);
    v122 = _InterlockedExchangeAdd64(v121, 0xFFFFFFFFFFFFFFFFuLL);
    v123 = v122 <= 1;
    v124 = v122 - 1;
    if ( v123 )
    {
      if ( v124 != 0 )
        __fastfail(0xEu);
      BfpDeleteMappingInformation((char *)v121);
    }
    ExFreePoolWithTag(v118, 0x706D4642u);
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  v125 = FileNameInformation;
  if ( FileNameInformation != nullptr )
  {
    if ( v145[0] != 0 )
    {
      Buffer = FileNameInformation->Name.Buffer;
      if ( Buffer != nullptr )
      {
        ExFreePoolWithTag(Buffer, 0x74734642u);
        v125->Name.Buffer = nullptr;
      }
      v125->Name.Length = 0u;
      v125->Name.MaximumLength = 0u;
      ExFreePoolWithTag(FileNameInformation, 0x6D6E4642u);
    }
    else
    {
      FltReleaseFileNameInformation(FileNameInformation);
    }
  }
  if ( v170 != nullptr )
    FltReleaseContext(v170);
  if ( v13 != nullptr )
    FltReleaseContext(v13);
  return v6;
}

// ==================== 0x140027c50: BfPreFsControl ====================
__int64 __fastcall BfPreFsControl(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  unsigned int Mappings; // esi
  struct _FILE_OBJECT *TargetFileObject; // rbp
  struct _FLT_INSTANCE *TargetInstance; // r14
  int v8; // edx
  NTSTATUS v9; // edi
  PFLT_IO_PARAMETER_BLOCK v10; // rcx
  unsigned int LowPart; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  NTSTATUS v18; // esi
  int *Parameters; // rbp
  ULONG InputBufferLength; // r14d
  __int64 v21; // rdx
  ULONG v22; // r8d
  __int64 v23; // rdx
  struct _FILE_OBJECT *v25; // [rsp+40h] [rbp-58h]
  struct _FLT_INSTANCE *v26; // [rsp+48h] [rbp-50h]
  __int64 v27; // [rsp+50h] [rbp-48h] BYREF
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-38h] BYREF
  char v30; // [rsp+A0h] [rbp+8h] BYREF
  char v31; // [rsp+B8h] [rbp+20h] BYREF

  v31 = 0;
  Context = nullptr;
  v29[0] = 0;
  Iopb = CallbackData->Iopb;
  Mappings = 1;
  TargetFileObject = Iopb->TargetFileObject;
  v25 = TargetFileObject;
  if ( TargetFileObject == nullptr )
    return Mappings;
  TargetInstance = Iopb->TargetInstance;
  v26 = TargetInstance;
  v9 = BfCheckAndSwitchTarget(CallbackData, a2, &Context, &v31);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        4,
        22,
        (__int64)&WPP_1ea1fe4e4a933050e98d863d423d4d01_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\fsctrl.c",
        6,
        v9);
    }
    goto LABEL_60;
  }
  v10 = CallbackData->Iopb;
  LowPart = v10->Parameters.Read.ByteOffset.LowPart;
  switch ( LowPart )
  {
    case 0x900FCu:
      Parameters = (int *)v10->Parameters.CreatePipe.Parameters;
      InputBufferLength = v10->Parameters.Create.Options;
      v27 = 0;
      v30 = 0;
      if ( FltIs32bitProcess(CallbackData) != 0 )
      {
        if ( InputBufferLength < 0xC )
        {
          v9 = -1073741789;
LABEL_59:
          TargetFileObject = v25;
          TargetInstance = v26;
          goto LABEL_60;
        }
        if ( (unsigned int)Feature_216683832__private_IsEnabledDeviceUsageNoInline() != 0 )
          v21 = Parameters[1];
        else
          v21 = Parameters[2];
        if ( v21 == 0 )
          goto LABEL_59;
        v9 = BfMapShadowFileHandleToReal(CallbackData, v21, *(_QWORD *)(a2 + 24), 0, &v27, &v30, v29);
        if ( (unsigned int)Feature_216683832__private_IsEnabledDeviceUsageNoInline() != 0
          && (v30 != 0 || v9 == -1073741528 || v9 == -1073741816) )
        {
          Parameters[1] = 0;
          v9 = 0;
          goto LABEL_59;
        }
        if ( v9 < 0 )
          goto LABEL_59;
        if ( v30 == 0 )
          goto LABEL_59;
        Parameters[1] = v27;
        if ( CallbackData->RequestorMode != 1 )
          goto LABEL_59;
        v22 = 589940;
      }
      else
      {
        if ( InputBufferLength < 0x18 )
        {
          v9 = -1073741789;
          goto LABEL_59;
        }
        v23 = *((_QWORD *)Parameters + 1);
        if ( v23 == 0 )
          goto LABEL_59;
        v9 = BfMapShadowFileHandleToReal(CallbackData, v23, *(_QWORD *)(a2 + 24), 0, &v27, &v30, v29);
        if ( (unsigned int)Feature_216683832__private_IsEnabledDeviceUsageNoInline() != 0
          && (v30 != 0 || v9 == -1073741528) )
        {
          *((_QWORD *)Parameters + 1) = 0;
          v9 = 0;
          goto LABEL_59;
        }
        if ( v9 < 0 )
          goto LABEL_59;
        if ( v30 == 0 )
          goto LABEL_59;
        *((_QWORD *)Parameters + 1) = v27;
        if ( CallbackData->RequestorMode != 1 )
          goto LABEL_59;
        v22 = 590076;
      }
      v9 = FltFsControlFile(
             CallbackData->Iopb->TargetInstance,
             CallbackData->Iopb->TargetFileObject,
             v22,
             Parameters,
             InputBufferLength,
             CallbackData->Iopb->Parameters.CreatePipe.Parameters,
             CallbackData->Iopb->Parameters.Read.Length,
             nullptr);
      goto LABEL_59;
    case 0x90394u:
      Mappings = BfFsctlSetLayerRoot(CallbackData, *(PFLT_INSTANCE *)(a2 + 24), v31, (__int64)Context);
      goto LABEL_60;
    case 0x90C1Fu:
      Mappings = BfFsctlGetMappings((__int64)CallbackData);
      goto LABEL_60;
    case 0x98344u:
    case 0x983E8u:
      v9 = -1073741637;
      goto LABEL_60;
    default:
      break;
  }
  if ( v31 != 0 )
  {
    if ( LowPart > 0x900EF )
    {
      v15 = LowPart - 590068;
      if ( v15 == 0 )
        goto LABEL_60;
      v16 = v15 - 4;
      if ( v16 != 0 )
      {
        v17 = v16 - 260;
        if ( v17 != 0 )
        {
          if ( v17 == 588 )
          {
            if ( v10->Parameters.Create.Options >= 0x18 )
            {
              if ( ((*(_DWORD *)v10->Parameters.CreatePipe.Parameters - 1) & 0xFFFFFFFD) == 0 )
              {
                v18 = FltVetoBypassIo(CallbackData, a2, 3221226704LL, L"PR");
                if ( v18 < 0 )
                {
                  FltClearCallbackDataDirty(CallbackData);
                  CallbackData->IoStatus.Status = v18;
                  Mappings = 4;
                  CallbackData->IoStatus.Information = 0;
                }
                else
                {
                  CallbackData->IoStatus.Information = 352;
                  FltClearCallbackDataDirty(CallbackData);
                  CallbackData->IoStatus.Status = v18;
                  Mappings = 4;
                }
              }
            }
            else
            {
              FltClearCallbackDataDirty(CallbackData);
              CallbackData->IoStatus.Status = -1073741306;
              Mappings = 4;
              CallbackData->IoStatus.Information = 0;
            }
          }
          goto LABEL_60;
        }
      }
    }
    else
    {
      if ( LowPart == 590063 )
        goto LABEL_60;
      v12 = LowPart - 589939;
      if ( v12 != 0 )
      {
        v13 = v12 - 64;
        if ( v13 != 0 )
        {
          v14 = v13 - 8;
          if ( v14 != 0 && v14 != 44 )
            goto LABEL_60;
        }
      }
    }
    FltClearCallbackDataDirty(CallbackData);
    CallbackData->IoStatus.Status = -1073741790;
    Mappings = 4;
    CallbackData->IoStatus.Information = 0;
  }
LABEL_60:
  if ( v29[0] != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v29[0] + 40LL));
  if ( v9 < 0 )
  {
    CallbackData->IoStatus.Status = v9;
    Mappings = 4;
    CallbackData->IoStatus.Information = 0;
  }
  if ( v31 != 0 && Mappings == 4 )
  {
    CallbackData->Iopb->TargetFileObject = TargetFileObject;
    CallbackData->Iopb->TargetInstance = TargetInstance;
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return Mappings;
}

// ==================== 0x140028100: BfPreSetInfo ====================
__int64 __fastcall BfPreSetInfo(PFLT_CALLBACK_DATA Data, __int64 a2, _QWORD *a3)
{
  LARGE_INTEGER v4; // r12
  unsigned int v5; // r14d
  int v6; // edx
  NTSTATUS v7; // ebx
  struct _EX_RUNDOWN_REF *v8; // rsi
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  struct _FILE_OBJECT *ParentOfTarget; // r13
  FILE_INFORMATION_CLASS FileInformationClass; // r15d
  _BYTE *v12; // rcx
  _WORD *FsContext; // rax
  char v14; // bl
  void **FsContext2; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  PVOID Parameters; // rdx
  NTSTATUS v19; // eax
  _WORD *EaBuffer; // r15
  __int64 v21; // rdx
  HANDLE v22; // rax
  __int16 v23; // ax
  void *v24; // r14
  unsigned int v25; // edx
  __int16 v27; // ax
  char v28[8]; // [rsp+48h] [rbp-19h] BYREF
  HANDLE FileHandle[2]; // [rsp+50h] [rbp-11h] BYREF
  PFLT_CONTEXT Context[2]; // [rsp+60h] [rbp-1h] BYREF
  struct _EX_RUNDOWN_REF *v31; // [rsp+70h] [rbp+Fh] BYREF
  void *v32; // [rsp+78h] [rbp+17h]
  char v35; // [rsp+E0h] [rbp+7Fh] BYREF

  Context[0] = nullptr;
  v4.QuadPart = 0;
  v28[0] = 0;
  v32 = nullptr;
  v5 = 1;
  FileHandle[0] = nullptr;
  v35 = 0;
  v31 = nullptr;
  v7 = BfCheckAndSwitchTarget(Data, a2, Context, v28);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        11,
        62,
        (__int64)&WPP_676b1ab0a0ba355d9058840456600ea9_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\namesup.c",
        213,
        v7);
    }
    v8 = (struct _EX_RUNDOWN_REF *)Context[0];
    goto LABEL_47;
  }
  Iopb = Data->Iopb;
  v8 = (struct _EX_RUNDOWN_REF *)Context[0];
  ParentOfTarget = Iopb->Parameters.SetFileInformation.ParentOfTarget;
  FileInformationClass = Iopb->Parameters.QueryFileInformation.FileInformationClass;
  if ( ParentOfTarget == nullptr )
    goto LABEL_17;
  v12 = Context[0];
  FsContext = ParentOfTarget->FsContext;
  if ( FsContext == nullptr || *FsContext != 25649 )
    goto LABEL_15;
  if ( Context[0] == nullptr )
  {
    if ( FltGetStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), ParentOfTarget, Context) < 0 )
      goto LABEL_15;
    v12 = Context[0];
  }
  v14 = v12[88] & 1;
  if ( v8 == nullptr )
    FltReleaseContext(v12);
  if ( v14 != 0 )
  {
    FsContext2 = (void **)ParentOfTarget->FsContext2;
    v4.QuadPart = (LONGLONG)FsContext2[1];
    v32 = *FsContext2;
    Data->Iopb->Parameters.Read.ByteOffset = v4;
    FltSetCallbackDataDirty(Data);
  }
LABEL_15:
  if ( Data->Iopb->TargetFileObject->DeviceObject == *(PDEVICE_OBJECT *)(Data->Iopb->Parameters.Read.ByteOffset.QuadPart
                                                                       + 8) )
  {
LABEL_17:
    if ( v28[0] != 0 && (unsigned int)FileInformationClass <= FileValidDataLengthInformation )
    {
      v16 = 0x8000184000LL;
      if ( _bittest64(&v16, (unsigned __int8)FileInformationClass) )
      {
        v5 = 0;
        *a3 = v8;
        if ( (unsigned int)(FileInformationClass - 19) <= 1 || FileInformationClass == FileValidDataLengthInformation )
        {
          v17 = *(_QWORD *)(v8[1].Count + 24);
          if ( *(_QWORD *)Data->Iopb->Parameters.Create.EaBuffer < *(_QWORD *)(v17 + 40) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(v17 + 48));
            ++LODWORD(v8[4].Count);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(v17 + 48));
            ExWaitForRundownProtectionRelease(v8 + 3);
            *a3 |= 1uLL;
          }
        }
        v8 = nullptr;
      }
    }
    switch ( FileInformationClass )
    {
      case 10:
      case 65:
        EaBuffer = Data->Iopb->Parameters.Create.EaBuffer;
        if ( v4.QuadPart == 0 )
          goto LABEL_31;
        v23 = EaBuffer[8];
        v24 = EaBuffer + 10;
        HIDWORD(Context[0]) = 0;
        Context[1] = EaBuffer + 10;
        LOWORD(Context[0]) = v23;
        WORD1(Context[0]) = v23;
        *(_OWORD *)FileHandle = 0;
        v7 = BfRemoveFinalComponent((unsigned __int16 *)Context, 0, (__int64)FileHandle);
        if ( v7 < 0 )
          goto LABEL_47;
        goto LABEL_36;
      case 11:
      case 72:
        EaBuffer = Data->Iopb->Parameters.Create.EaBuffer;
        if ( v4.QuadPart != 0 )
        {
          v27 = EaBuffer[8];
          v24 = EaBuffer + 10;
          HIDWORD(Context[0]) = 0;
          Context[1] = EaBuffer + 10;
          LOWORD(Context[0]) = v27;
          WORD1(Context[0]) = v27;
          *(_OWORD *)FileHandle = 0;
          v7 = BfRemoveFinalComponent((unsigned __int16 *)Context, 0, (__int64)FileHandle);
          if ( v7 < 0 )
            goto LABEL_47;
LABEL_36:
          v25 = LOWORD(FileHandle[0]);
          *((_DWORD *)EaBuffer + 4) = LOWORD(FileHandle[0]);
          memmove(v24, FileHandle[1], v25);
          v5 = 0;
          *a3 = *((_QWORD *)EaBuffer + 1);
          v22 = v32;
        }
        else
        {
LABEL_31:
          v21 = *((_QWORD *)EaBuffer + 1);
          if ( v21 == 0 )
            goto LABEL_38;
          v7 = BfMapShadowFileHandleToReal(Data, v21, *(_QWORD *)(a2 + 24), 0, FileHandle, &v35, &v31);
          if ( v7 < 0 )
            goto LABEL_47;
          if ( v35 == 0 )
            goto LABEL_38;
          v22 = FileHandle[0];
        }
        *((_QWORD *)EaBuffer + 1) = v22;
        goto LABEL_38;
      case 13:
      case 64:
        Parameters = Data->Iopb->Parameters.CreatePipe.Parameters;
        if ( Parameters == nullptr )
          goto LABEL_38;
        v7 = BfMapShadowFileHandleToReal(
               Data,
               Parameters,
               *(_QWORD *)(a2 + 24),
               *(_QWORD *)(a2 + 32),
               FileHandle,
               &v35,
               &v31);
        if ( v7 < 0 )
          goto LABEL_47;
        if ( v35 != 0 )
        {
          v19 = ZwSetInformationFile(
                  FileHandle[0],
                  &Data->IoStatus,
                  Data->Iopb->Parameters.Create.EaBuffer,
                  Data->Iopb->Parameters.Read.Length,
                  FileInformationClass);
          v5 = 4;
          *(_BYTE *)(*(_QWORD *)(a2 + 32) + 73LL) = Data->Iopb->TargetFileObject->DeletePending;
          Data->IoStatus.Status = v19;
          Data->IoStatus.Information = 0;
        }
        goto LABEL_38;
      default:
        goto LABEL_38;
    }
  }
  v7 = -1073741612;
LABEL_47:
  Data->IoStatus.Information = 0;
  v5 = 4;
  Data->IoStatus.Status = v7;
LABEL_38:
  if ( v31 != nullptr )
    ExReleaseRundownProtection(v31 + 5);
  if ( v8 != nullptr )
    FltReleaseContext(v8);
  if ( v5 == 4 )
  {
    *a3 = 0;
    FltClearCallbackDataDirty(Data);
  }
  return v5;
}

// ==================== 0x14002858c: BfMapShadowFileHandleToReal ====================
NTSTATUS __fastcall BfMapShadowFileHandleToReal(
        __int64 a1,
        void *a2,
        struct _FLT_INSTANCE *a3,
        struct _FILE_OBJECT *a4,
        __int64 a5,
        PFLT_CONTEXT Context,
        struct _EX_RUNDOWN_REF **a7)
{
  _BYTE *v7; // r14
  struct _EX_RUNDOWN_REF **v8; // r15
  KPROCESSOR_MODE v11; // r9
  NTSTATUS result; // eax
  int v13; // edi
  PFILE_OBJECT v14; // rsi
  _WORD *FsContext; // rax
  char v16; // bl
  struct _EX_RUNDOWN_REF *FsContext2; // rbx
  ULONG_PTR Count; // rdx
  _QWORD *v19; // rax
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp+8h] BYREF

  v7 = Context;
  v8 = a7;
  v11 = *(_BYTE *)(a1 + 80);
  FileObject = nullptr;
  *a7 = nullptr;
  *v7 = 0;
  result = ObReferenceObjectByHandle(a2, 0, (POBJECT_TYPE)IoFileObjectType, v11, (PVOID *)&FileObject, nullptr);
  v13 = result;
  if ( result == -1073741788 )
  {
    *v7 = 0;
    return 0;
  }
  if ( result >= 0 )
  {
    if ( (unsigned int)Feature_216683832__private_IsEnabledDeviceUsageNoInline() == 0 )
    {
      *v7 = BfMapShadowFileObjectToReal(a3, FileObject, nullptr, &a7, &Context, (_QWORD *)a5);
      goto LABEL_18;
    }
    v14 = FileObject;
    Context = nullptr;
    FsContext = FileObject->FsContext;
    if ( FsContext == nullptr )
      goto LABEL_18;
    if ( *FsContext != 25649 )
      goto LABEL_18;
    if ( FltGetStreamHandleContext(a3, FileObject, &Context) < 0 )
      goto LABEL_18;
    v16 = *((_BYTE *)Context + 88);
    FltReleaseContext(Context);
    if ( (v16 & 1) == 0 )
      goto LABEL_18;
    FsContext2 = (struct _EX_RUNDOWN_REF *)v14->FsContext2;
    if ( a4 == nullptr || FileObject == a4 )
    {
      if ( ExAcquireRundownProtection(FsContext2 + 5) != 0 )
      {
        Count = FsContext2->Count;
        if ( FsContext2->Count != 0 )
        {
          v19 = (_QWORD *)a5;
          *v8 = FsContext2;
          *v7 = 1;
          *v19 = Count;
          goto LABEL_18;
        }
        ExReleaseRundownProtection(FsContext2 + 5);
      }
      v13 = -1073741528;
    }
    else
    {
      v13 = -1073741811;
    }
LABEL_18:
    ObfDereferenceObject(FileObject);
    return v13;
  }
  return result;
}

// ==================== 0x140029010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

// ==================== 0x140029078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // eax
  const FLT_REGISTRATION *v5; // rdx
  int v6; // edx
  __int64 v7; // rcx
  int started; // ebx
  int v9; // r9d
  char Depth; // [rsp+30h] [rbp-58h]
  __int64 MaxConnections; // [rsp+38h] [rbp-50h]
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+A0h] [rbp+18h] BYREF

  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0;
  SecurityDescriptor = nullptr;
  wil_InitializeFeatureStaging();
  BfTelemetryAndTracingInit(DriverObject, RegistryPath);
  FastMutex.Owner = nullptr;
  FastMutex.Count = 1;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  ExInitializePagedLookasideList(&Lookaside, nullptr, nullptr, 0, 0x88u, 0x63704642u, 0);
  ExInitializeNPagedLookasideList(&stru_14000D400, nullptr, nullptr, 0x200u, 0x38u, 0x636E4642u, 0);
  ExInitializePagedLookasideList(&stru_14000D480, nullptr, nullptr, 0, 0x100u, 0x65644642u, 0);
  ExInitializePagedLookasideList(&stru_14000D500, nullptr, nullptr, 0, 0x48u, 0x65644642u, 0);
  ExInitializePagedLookasideList(&stru_14000D580, nullptr, nullptr, 0, 0x10000u, 0x65644642u, 0);
  ExInitializePagedLookasideList(&stru_14000D600, nullptr, nullptr, 0, 0x20u, 0x65644642u, 0);
  if ( (unsigned int)Feature_4213650746__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v4 = 1;
    xmmword_14000D690 = *(_OWORD *)&FilterRegistration.Size;
    xmmword_14000D6A0 = *(_OWORD *)&FilterRegistration.OperationRegistration;
    xmmword_14000D6B0 = *(_OWORD *)&FilterRegistration.InstanceSetupCallback;
    xmmword_14000D6D0 = *(_OWORD *)&FilterRegistration.GenerateFileNameCallback;
    xmmword_14000D6C0 = *(_OWORD *)&FilterRegistration.InstanceTeardownStartCallback;
    xmmword_14000D6F0 = *(_OWORD *)&FilterRegistration.NormalizeNameComponentExCallback;
    xmmword_14000D6E0 = *(_OWORD *)&FilterRegistration.NormalizeContextCleanupCallback;
    *((_QWORD *)&xmmword_14000D6A0 + 1) = 0;
  }
  else
  {
    v4 = 0;
  }
  v5 = (const FLT_REGISTRATION *)&xmmword_14000D690;
  if ( v4 == 0 )
    v5 = &FilterRegistration;
  started = FltRegisterFilter(DriverObject, v5, &g_BindFltState);
  if ( started < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = started;
      v9 = 10;
      Depth = -50;
LABEL_21:
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        1,
        v9,
        (__int64)&WPP_4399bf8a146b3a888aaf4ae3626b6a03_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\bindflt.c",
        Depth,
        MaxConnections);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  McGenEventRegister_EtwRegister();
  RtlInitUnicodeString(&DestinationString, L"\\BindFltPort");
  started = FltBuildDefaultSecurityDescriptor(&SecurityDescriptor, 0x1F0001u);
  if ( started < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = started;
      v9 = 11;
      Depth = -31;
      goto LABEL_21;
    }
LABEL_22:
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      McTemplateK0d_EtwWriteTransfer(v7);
    ExDeletePagedLookasideList(&Lookaside);
    ExDeleteNPagedLookasideList(&stru_14000D400);
    ExDeletePagedLookasideList(&stru_14000D480);
    ExDeletePagedLookasideList(&stru_14000D500);
    ExDeletePagedLookasideList(&stru_14000D580);
    ExDeletePagedLookasideList(&stru_14000D600);
    if ( ServerPort != nullptr )
      FltCloseCommunicationPort(ServerPort);
    if ( g_BindFltState != nullptr )
      FltUnregisterFilter(g_BindFltState);
    BfTelemetryAndTracingCleanup();
    wil_UninitializeFeatureStaging();
    return started;
  }
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.SecurityQualityOfService = nullptr;
  started = FltCreateCommunicationPort(
              g_BindFltState,
              &ServerPort,
              &ObjectAttributes,
              nullptr,
              (PFLT_CONNECT_NOTIFY)BfPortConnect,
              (PFLT_DISCONNECT_NOTIFY)BfPortDisconnect,
              (PFLT_MESSAGE_NOTIFY)BfPortMessage,
              1000);
  FltFreeSecurityDescriptor(SecurityDescriptor);
  if ( started < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = started;
      v9 = 12;
      Depth = -9;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  started = PsAllocSiloContextSlot(0, &dword_14000D2D0);
  if ( started < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = started;
      v9 = 13;
      Depth = -2;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  ExInitializeResourceLite(&Resource);
  qword_14000D2E0 = (__int64)&qword_14000D2D8;
  qword_14000D2D8 = (__int64)&qword_14000D2D8;
  started = FltStartFiltering(g_BindFltState);
  if ( started < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = started;
      v9 = 14;
      Depth = 9;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0_EtwWriteTransfer(v7, (__int64)&BindFltDriverEntrySuccess);
  return started;
}

// ==================== 0x1400295e4: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &WPP_MAIN_CB.SecurityDescriptor) != 0 )
        WPP_MAIN_CB.SecurityDescriptor = nullptr;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}

// ==================== 0x1400296a4: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
  _QWORD *result; // rax
  _QWORD *v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v2 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v3 = -1073741275;
    }
    else
    {
      v3 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
      if ( v3 == -2147483614 )
      {
        v5 = 262662;
        v4 = 262662;
        do
        {
          *(_QWORD *)*v2 = v4;
          result = wil_details_FeatureDescriptors_SkipPadding(v2 + 7);
          v2 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v3, (__int64)&v7, &v5);
    v0 = (int **)(v2 + 7);
    *(_QWORD *)*v2 = v5;
  }
  return result;
}

// ==================== 0x140029788: BfTelemetryAndTracingInit ====================
__int64 __fastcall BfTelemetryAndTracingInit(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // [rsp+38h] [rbp-30h]
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_BindFltTrace;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm(a1, a2);
  v7[0] = 0x100000010LL;
  v7[1] = 0x200000002LL;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, v7);
  BfTraceRecorder = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  result = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
  if ( (int)result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = result;
    LOBYTE(v5) = 2;
    return WPP_RECORDER_SF_sDd(
             WPP_GLOBAL_Control->DeviceExtension,
             v5,
             1,
             10,
             (__int64)&WPP_cdf94b27e759309871abc3849a751d26_Traceguids,
             (__int64)"onecore\\base\\fs\\wci\\bindflt\\filter\\telemetry.c",
             87,
             v6);
  }
  return result;
}


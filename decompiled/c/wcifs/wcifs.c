// Binary: wcifs.sys
// Group:  wcifs.c
// Functions: 305

// ==================== 0x140001510: WcGetContextFileObject ====================
char __fastcall WcGetContextFileObject(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        PFLT_CONTEXT *a3,
        PFLT_CONTEXT *a4)
{
  PFLT_CONTEXT Context; // [rsp+20h] [rbp-18h] BYREF
  PFLT_CONTEXT v10; // [rsp+28h] [rbp-10h] BYREF

  Context = nullptr;
  v10 = nullptr;
  if ( FltGetFileContext(Instance, FileObject, &Context) < 0 )
    return 0;
  FltGetStreamContext(Instance, FileObject, &v10);
  *a3 = Context;
  *a4 = v10;
  return 1;
}

// ==================== 0x1400015a0: WcUnionsExistForInstance ====================
__int64 __fastcall WcUnionsExistForInstance(struct _FLT_INSTANCE *a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned __int8 v7; // bl
  PFLT_CONTEXT v8; // rcx
  __int64 v9; // rax
  __int64 Silo; // rdi
  char IsHostSilo; // al
  __int64 v13; // rdx
  int v14; // r8d
  int v15; // edx
  PFLT_CONTEXT Context; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+28h] [rbp-10h] BYREF

  Context = nullptr;
  v17 = 0;
  v7 = 0;
  FltGetInstanceContext(a1, &Context);
  v8 = Context;
  v9 = *((_QWORD *)Context + 7);
  if ( v9 != 0 )
  {
    v14 = *(_DWORD *)(v9 + 36);
    v15 = *(_DWORD *)(v9 + 40);
  }
  else if ( *((_DWORD *)Context + 16) != 0 )
  {
    v14 = *((_DWORD *)Context + 70);
    v15 = *((_DWORD *)Context + 71);
  }
  else
  {
    Silo = IoGetSilo(a2);
    IsHostSilo = PsIsHostSilo(Silo);
    v8 = Context;
    if ( IsHostSilo != 0 )
      goto LABEL_4;
    v13 = *((unsigned int *)Context + 4);
    if ( (_DWORD)v13 == -1 )
      goto LABEL_4;
    if ( (int)PsGetSiloContext(Silo, v13, &v17) < 0 )
    {
      v8 = Context;
      goto LABEL_4;
    }
    v14 = *(_DWORD *)(v17 + 216);
    v15 = *(_DWORD *)(v17 + 220);
    v8 = Context;
  }
  v7 = 1;
  if ( a3 != nullptr )
    *a3 = v14;
  if ( a4 != nullptr )
    *a4 = v15;
LABEL_4:
  if ( v8 != nullptr )
    FltReleaseContext(v8);
  if ( v17 != 0 )
    PsDereferenceSiloContext();
  return v7;
}

// ==================== 0x1400016e0: WcPreRead ====================
__int64 __fastcall WcPreRead(PFLT_CALLBACK_DATA CallbackData, __int64 a2, _QWORD *a3)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  NTSTATUS v4; // edi
  unsigned int v5; // ebx
  int v8; // r14d
  char v9; // si
  struct _FLT_INSTANCE *v10; // r12
  struct _FILE_OBJECT *v11; // r15
  int v13; // edx
  char *v14; // r15
  __int64 Silo; // rax
  __int64 v16; // r12
  int v17; // eax
  NTSTATUS v18; // eax
  PFLT_IO_PARAMETER_BLOCK v19; // rax
  struct _MDL *MdlAddress; // rcx
  PVOID Parameters; // r9
  PFLT_IO_PARAMETER_BLOCK v22; // rax
  LARGE_INTEGER v23; // rdx
  LARGE_INTEGER ByteOffset; // rcx
  size_t Length; // rbx
  char v26; // [rsp+60h] [rbp-B8h] BYREF
  int v27; // [rsp+64h] [rbp-B4h] BYREF
  PFLT_CONTEXT v28; // [rsp+68h] [rbp-B0h] BYREF
  PFLT_CONTEXT Context; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD *v30; // [rsp+78h] [rbp-A0h]
  PFLT_CONTEXT v31; // [rsp+80h] [rbp-98h]
  char v32[32]; // [rsp+90h] [rbp-88h] BYREF
  char *v33; // [rsp+B0h] [rbp-68h]
  __int64 v34; // [rsp+B8h] [rbp-60h]
  PFLT_CONTEXT *v35; // [rsp+C0h] [rbp-58h]
  __int64 v36; // [rsp+C8h] [rbp-50h]

  Iopb = CallbackData->Iopb;
  v4 = 0;
  v27 = 0;
  v5 = 1;
  v30 = a3;
  v8 = Iopb->IrpFlags & 2;
  v9 = Iopb->IrpFlags & 1;
  if ( BYTE2(qword_1400106E2) != 0
    || (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 80LL) & 0x400000) == 0
    || CallbackData->RequestorMode != 1
    || (unsigned __int8)WcIsSiloFileObject(*(_QWORD *)(a2 + 24)) == 0 )
  {
    v10 = *(struct _FLT_INSTANCE **)(a2 + 24);
    v11 = *(struct _FILE_OBJECT **)(a2 + 32);
    Context = nullptr;
    v28 = nullptr;
    if ( FltGetFileContext(v10, v11, &Context) < 0 )
      return v5;
    FltGetStreamContext(v10, v11, &v28);
    v14 = (char *)v28;
    v31 = Context;
    if ( (unsigned __int8)WcIsPlaceHolderStream(Context, v28) != 0 )
    {
      Silo = IoGetSilo(*(_QWORD *)(a2 + 32));
      if ( v8 == 0 && (unsigned __int8)PsIsHostSilo(Silo) != 0 && *(_DWORD *)(*((_QWORD *)v14 + 5) + 28LL) == 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            2,
            2,
            11,
            (__int64)&WPP_74e98403bd0930425909d23d2522dfc9_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\readwrite.c",
            131);
        CallbackData->IoStatus.Status = -1073741790;
        v5 = 4;
        goto LABEL_18;
      }
      v16 = *(_QWORD *)(*((_QWORD *)v14 + 7) + 24LL);
      if ( v9 != 0 )
      {
        if ( v8 != 0 )
        {
          if ( *((_QWORD *)v14 + 28) != 0 )
          {
            FltAcquireResourceShared((PERESOURCE)(v14 + 120));
            if ( *((_QWORD *)v14 + 28) != 0 )
            {
              v19 = CallbackData->Iopb;
              MdlAddress = v19->Parameters.Read.MdlAddress;
              Parameters = v19->Parameters.CreatePipe.Parameters;
              if ( MdlAddress == nullptr
                || ((MdlAddress->MdlFlags & 5) == 0
                  ? (Parameters = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, nullptr, 0, 0x40000010u))
                  : (Parameters = MdlAddress->MappedSystemVa),
                    Parameters != nullptr) )
              {
                v22 = CallbackData->Iopb;
                v23 = *(LARGE_INTEGER *)(v14 + 72);
                ByteOffset = v22->Parameters.Read.ByteOffset;
                if ( ByteOffset.QuadPart <= (unsigned __int64)v23.QuadPart )
                {
                  Length = v23.QuadPart - ByteOffset.QuadPart;
                  if ( (unsigned __int64)v22->Parameters.Read.Length + ByteOffset.QuadPart <= v23.QuadPart )
                    Length = v22->Parameters.Read.Length;
                  memmove(Parameters, (const void *)(ByteOffset.QuadPart + *((_QWORD *)v14 + 28)), Length);
                  CallbackData->IoStatus.Information = Length;
                }
                else
                {
                  v4 = -1073741807;
                }
              }
              else
              {
                v4 = -1073741670;
              }
              CallbackData->IoStatus.Status = v4;
              v5 = 4;
              FltReleaseResource((PERESOURCE)(v14 + 120));
              goto LABEL_18;
            }
            FltReleaseResource((PERESOURCE)(v14 + 120));
          }
        }
        else if ( *(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) != *(_QWORD *)(*(_QWORD *)(v16 + 16) + 40LL) )
        {
          v17 = FltLockUserBuffer(CallbackData);
          if ( v17 < 0 )
          {
            CallbackData->IoStatus.Status = v17;
            v5 = 4;
            goto LABEL_18;
          }
          v18 = FltReadFileEx(
                  *(_QWORD *)(a2 + 24),
                  *(_QWORD *)(a2 + 32),
                  &CallbackData->Iopb->Parameters.QuerySecurity.SecurityBuffer,
                  CallbackData->Iopb->Parameters.Read.Length,
                  0,
                  5,
                  &v27,
                  0,
                  0,
                  &CallbackData->Iopb->Parameters.QueryEa.EaList,
                  CallbackData->Iopb->Parameters.Create.EaBuffer);
          if ( v18 < 0 || v27 == 0 )
          {
            CallbackData->IoStatus.Status = v18;
            v5 = 4;
            goto LABEL_18;
          }
        }
        goto LABEL_17;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) == *(_QWORD *)(*(_QWORD *)(v16 + 16) + 40LL) )
      {
LABEL_17:
        CallbackData->Iopb->TargetFileObject = *(PFILE_OBJECT *)(v16 + 16);
        CallbackData->Iopb->TargetInstance = *(PFLT_INSTANCE *)v16;
        FltSetCallbackDataDirty(CallbackData);
        v5 = 0;
        *v30 = v14;
        v14 = nullptr;
      }
    }
LABEL_18:
    if ( v31 != nullptr )
      FltReleaseContext(v31);
    if ( v14 != nullptr )
      FltReleaseContext(v14);
    return v5;
  }
  if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
  {
    v26 = 2;
    v33 = &v26;
    v34 = 1;
    v35 = &v28;
    v28 = (PFLT_CONTEXT)3;
    v36 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C8D8, 0, 0, 4, v32);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 3;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      2,
      10,
      (__int64)&WPP_74e98403bd0930425909d23d2522dfc9_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\readwrite.c",
      90);
  }
  CallbackData->IoStatus.Status = -1073741637;
  CallbackData->IoStatus.Information = 0;
  return 4;
}

// ==================== 0x140001bd0: WcIsSiloFileObject ====================
_BOOL8 __fastcall WcIsSiloFileObject(struct _FLT_INSTANCE *a1, __int64 a2)
{
  PFLT_CONTEXT v3; // rcx
  __int64 Silo; // rax
  bool v5; // bl
  PFLT_CONTEXT Context; // [rsp+40h] [rbp+18h] BYREF

  Context = nullptr;
  FltGetInstanceContext(a1, &Context);
  v3 = Context;
  if ( *((_QWORD *)Context + 7) != 0 )
  {
    v5 = true;
  }
  else
  {
    Silo = IoGetSilo(a2);
    v5 = (unsigned __int8)PsIsHostSilo(Silo) == 0;
    v3 = Context;
  }
  if ( v3 != nullptr )
    FltReleaseContext(v3);
  return v5;
}

// ==================== 0x140001c64: WcIsPlaceHolderStream ====================
bool __fastcall WcIsPlaceHolderStream(__int64 a1, __int64 a2)
{
  return (unsigned __int8)WcIsPlaceHolder() != 0 && a2 != 0 && (*(_DWORD *)(a2 + 24) & 0x10) == 0;
}

// ==================== 0x140001c98: WcIsPlaceHolderDirectory ====================
bool __fastcall WcIsPlaceHolderDirectory(__int64 a1, __int64 a2)
{
  return (unsigned __int8)WcIsPlaceHolder() != 0 && a2 != 0 && (*(_DWORD *)(a2 + 24) & 0x10) != 0;
}

// ==================== 0x140001cc8: WcIsPlaceHolder ====================
char __fastcall WcIsPlaceHolder(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rdi
  __int64 v2; // rbx

  v1 = (struct _FAST_MUTEX *)(a1 + 8);
  v2 = a1;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 8));
  LOBYTE(v2) = (*(_DWORD *)(v2 + 88) & 2) != 0;
  ExReleaseFastMutex(v1);
  return v2;
}

// ==================== 0x140001d14: WcUnionExistsForFileObject ====================
char __fastcall WcUnionExistsForFileObject(
        struct _FLT_CALLBACK_DATA *a1,
        struct _FLT_INSTANCE *a2,
        struct _FILE_OBJECT *a3)
{
  char v3; // bl
  __int64 UnionContext; // rax

  v3 = 0;
  UnionContext = WcpGetUnionContext(a1, a2, a3);
  if ( UnionContext != 0 )
  {
    v3 = 1;
    WcReleaseUnionContext(UnionContext);
  }
  return v3;
}

// ==================== 0x140001d50: WcGetUnionContext ====================
__int64 __fastcall WcGetUnionContext(struct _FLT_CALLBACK_DATA *a1, struct _FLT_INSTANCE *a2, struct _FILE_OBJECT *a3)
{
  return WcpGetUnionContext(a1, a2, a3);
}

// ==================== 0x140001d70: WcpGetUnionContext ====================
__int64 __fastcall WcpGetUnionContext(
        PFLT_CALLBACK_DATA CallbackData,
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        UNICODE_STRING *a4)
{
  __int64 v8; // rbx
  __int64 Silo; // rsi
  FLT_FILE_NAME_OPTIONS v11; // edx
  NTSTATUS v12; // eax
  int v13; // edx
  UNICODE_STRING Name; // xmm0
  int SiloContext; // eax
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  int v18; // r9d
  struct _ERESOURCE *v19; // rcx
  bool v20; // cf
  NTSTATUS FileNameInformationUnsafe; // eax
  _QWORD *v22; // rax
  char v23; // [rsp+38h] [rbp-D0h]
  char v24; // [rsp+40h] [rbp-C8h]
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *Buffer; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v29[34]; // [rsp+68h] [rbp-A0h] BYREF

  Context = nullptr;
  memset(v29, 0, 0x104u);
  v26 = 0;
  Buffer = v29;
  FileNameInformation = nullptr;
  v8 = 0;
  FltGetInstanceContext(Instance, &Context);
  if ( *((_QWORD *)Context + 7) != 0 )
  {
    v8 = *((_QWORD *)Context + 7);
    ((void (*)(void))WcReferenceUnionContext)();
    goto LABEL_4;
  }
  Silo = IoGetSilo(FileObject);
  if ( (unsigned __int8)PsIsHostSilo(Silo) == 0 && *((_DWORD *)Context + 4) != -1 || *((_DWORD *)Context + 16) != 0 )
  {
    if ( a4 != nullptr )
    {
      Name = *a4;
      goto LABEL_18;
    }
    if ( CallbackData != nullptr )
    {
      v11 = 67109121;
      if ( CallbackData->IoStatus.Status != 260 )
        v11 = 257;
      v12 = FltGetFileNameInformation(CallbackData, v11, &FileNameInformation);
      if ( v12 >= 0 )
        goto LABEL_17;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v24 = v12;
      v18 = 171;
      v23 = 39;
    }
    else
    {
      FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(FileObject, Instance, 0x101u, &FileNameInformation);
      if ( FileNameInformationUnsafe >= 0 )
      {
LABEL_17:
        Name = FileNameInformation->Name;
LABEL_18:
        *(UNICODE_STRING *)&v29[1] = Name;
        if ( (unsigned __int8)PsIsHostSilo(Silo) == 0 )
        {
          SiloContext = PsGetSiloContext(Silo, *((unsigned int *)Context + 4), &v26);
          if ( SiloContext != -1073741275 )
          {
            if ( SiloContext < 0 )
              goto LABEL_4;
            FltAcquireResourceShared((PERESOURCE)(v26 + 8));
            v22 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v26 + 112), &Buffer);
            v17 = v22;
            if ( v22 != nullptr )
            {
              WcReferenceUnionContext(*v22);
              v19 = (struct _ERESOURCE *)(v26 + 8);
LABEL_28:
              FltReleaseResource(v19);
              v8 = *v17;
              if ( a4 != nullptr )
                v20 = a4->Length < *(_WORD *)(v8 + 8);
              else
                v20 = FileNameInformation->Name.Length < *(_WORD *)(v8 + 8);
              if ( v20 )
              {
                WcReleaseUnionContext(*v17);
                v8 = 0;
              }
              goto LABEL_4;
            }
            FltReleaseResource((PERESOURCE)(v26 + 8));
          }
        }
        FltAcquireResourceShared((PERESOURCE)((char *)Context + 72));
        v16 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)((char *)Context + 176), &Buffer);
        v17 = v16;
        if ( v16 == nullptr )
        {
          FltReleaseResource((PERESOURCE)((char *)Context + 72));
          goto LABEL_4;
        }
        WcReferenceUnionContext(*v16);
        v19 = (struct _ERESOURCE *)((char *)Context + 72);
        goto LABEL_28;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v24 = FileNameInformationUnsafe;
      v18 = 172;
      v23 = 60;
    }
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      9,
      v18,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v23,
      v24);
  }
LABEL_4:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v26 != 0 )
    PsDereferenceSiloContext();
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  return v8;
}

// ==================== 0x140002160: WcPreWrite ====================
__int64 __fastcall WcPreWrite(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct _FILE_OBJECT *v6; // r14
  struct _FLT_INSTANCE *v7; // r15
  int v9; // edx
  _QWORD *v10; // r14
  _QWORD *v11; // r15
  __int64 v12; // rcx
  __int16 v13; // ax
  __int64 v14; // rcx
  __int64 Silo; // rax
  int v16; // edx
  int v17; // r9d
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  char v20; // [rsp+30h] [rbp-59h]
  char v21; // [rsp+40h] [rbp-49h] BYREF
  __int128 v22; // [rsp+48h] [rbp-41h] BYREF
  PFLT_CONTEXT v23; // [rsp+58h] [rbp-31h] BYREF
  PFLT_CONTEXT Context; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-19h] BYREF
  char *v26; // [rsp+90h] [rbp+7h]
  __int64 v27; // [rsp+98h] [rbp+Fh]
  PFLT_CONTEXT *v28; // [rsp+A0h] [rbp+17h]
  __int64 v29; // [rsp+A8h] [rbp+1Fh]

  v22 = 0;
  v4 = 1;
  if ( BYTE2(qword_1400106E2) != 0
    || (*(_DWORD *)((v5 = *(_QWORD *)(a2 + 32)) + 80) & 0x400000) == 0
    || CallbackData->RequestorMode != 1
    || !WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), v5) )
  {
    v6 = *(struct _FILE_OBJECT **)(a2 + 32);
    v7 = *(struct _FLT_INSTANCE **)(a2 + 24);
    Context = nullptr;
    v23 = nullptr;
    if ( FltGetFileContext(v7, v6, &Context) < 0 )
      return v4;
    FltGetStreamContext(v7, v6, &v23);
    v10 = Context;
    v11 = v23;
    if ( WcIsPlaceHolderStream((__int64)Context, (__int64)v23) )
    {
      v12 = v10[8];
      *((_QWORD *)&v22 + 1) = v12 + 34;
      WORD1(v22) = *(_WORD *)(v12 + 32);
      v13 = *(_WORD *)(v12 + 32);
      v14 = *(_QWORD *)(a2 + 32);
      LOWORD(v22) = v13;
      Silo = IoGetSilo(v14);
      if ( (unsigned __int8)PsIsHostSilo(Silo) != 0 && *(_DWORD *)(v11[5] + 28LL) == 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_sDZ(
            WPP_GLOBAL_Control->DeviceExtension,
            2,
            2,
            13,
            (__int64)&WPP_74e98403bd0930425909d23d2522dfc9_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\readwrite.c",
            191,
            (__int64)&v22);
        goto LABEL_5;
      }
      if ( (CallbackData->Iopb->IrpFlags & 2) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 80LL) & 0x100) != 0
          || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_5;
        }
        v17 = 14;
        v20 = -34;
        goto LABEL_37;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDZ(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          2,
          15,
          (__int64)&WPP_74e98403bd0930425909d23d2522dfc9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\readwrite.c",
          235,
          (__int64)&v22);
      v18 = WcExpandAndWait(CallbackData, *(PVOID *)(a2 + 24), *(PVOID *)(a2 + 32), 1, 18);
      if ( v18 >= 0 )
        goto LABEL_5;
    }
    else
    {
      if ( WcIsPlaceHolder((__int64)v10) == 0 )
        goto LABEL_5;
      if ( WcIsPlaceHolderDirectory((__int64)v10, (__int64)v11) )
        goto LABEL_5;
      v19 = v10[8];
      if ( (*(_DWORD *)(v19 + 12) & 2) != 0 )
        goto LABEL_5;
      *((_QWORD *)&v22 + 1) = v19 + 34;
      WORD1(v22) = *(_WORD *)(v19 + 32);
      LOWORD(v22) = *(_WORD *)(v19 + 32);
      if ( (CallbackData->Iopb->IrpFlags & 2) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 80LL) & 0x100) == 0
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = 16;
          v20 = 22;
LABEL_37:
          LOBYTE(v16) = 3;
          WPP_RECORDER_SF_sDZ(
            WPP_GLOBAL_Control->DeviceExtension,
            v16,
            2,
            v17,
            (__int64)&WPP_74e98403bd0930425909d23d2522dfc9_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\readwrite.c",
            v20,
            (__int64)&v22);
        }
LABEL_5:
        if ( v11 != nullptr )
          FltReleaseContext(v11);
        if ( v10 != nullptr )
          FltReleaseContext(v10);
        return v4;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = 3;
        WPP_RECORDER_SF_sDZ(
          WPP_GLOBAL_Control->DeviceExtension,
          v16,
          2,
          17,
          (__int64)&WPP_74e98403bd0930425909d23d2522dfc9_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\readwrite.c",
          35,
          (__int64)&v22);
      }
      v18 = WcSetPlaceHolderFlagsSynchronized(CallbackData, *(PVOID *)(a2 + 24), *(PVOID *)(a2 + 32));
      if ( v18 >= 0 )
        goto LABEL_5;
    }
    v4 = 4;
    CallbackData->IoStatus.Information = 0;
    CallbackData->IoStatus.Status = v18;
    goto LABEL_5;
  }
  if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
  {
    v21 = 2;
    v26 = &v21;
    v27 = 1;
    v28 = &v23;
    v23 = (PFLT_CONTEXT)4;
    v29 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C898, 0, 0, 4, v25);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 3;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      2,
      12,
      (__int64)&WPP_74e98403bd0930425909d23d2522dfc9_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\readwrite.c",
      153);
  }
  CallbackData->IoStatus.Status = -1073741637;
  CallbackData->IoStatus.Information = 0;
  return 4;
}

// ==================== 0x1400029d4: WcIsSourcedStream ====================
bool __fastcall WcIsSourcedStream(__int64 a1)
{
  return *(_QWORD *)(a1 + 56) != a1 + 56 && (unsigned __int8)WcIsExpanded(*(_QWORD *)(a1 + 32)) == 0;
}

// ==================== 0x140002a00: WcIsExpanded ====================
char __fastcall WcIsExpanded(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rdi
  __int64 v2; // rbx

  v1 = (struct _FAST_MUTEX *)(a1 + 8);
  v2 = a1;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 8));
  LOBYTE(v2) = *(_DWORD *)(v2 + 88) & 1;
  ExReleaseFastMutex(v1);
  return v2;
}

// ==================== 0x140002a4c: WcFreeEnumContexts ====================
void __fastcall WcFreeEnumContexts(_QWORD **a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    v3 = (void *)v2[9];
    if ( v3 != nullptr )
      ExFreePoolWithTag(v3, 0x6E654357u);
    v4 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (_QWORD *)*(v5 = (_QWORD *)v2[1]) != v2 )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    ExFreeToPagedLookasideList(&Lookaside, v2);
  }
}

// ==================== 0x140002c7c: WcUsesSourceSectionObjectPointers ====================
bool __fastcall WcUsesSourceSectionObjectPointers(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  bool result; // al

  result = a2 != 0
        && (v2 = a2 + 56, (v3 = *(_QWORD *)(a2 + 56)) != v2)
        && *(_QWORD *)(a1 + 40) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 16LL) + 40LL);
  return result;
}

// ==================== 0x140002ee4: RtlUShortAdd ====================
NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  bool v3; // cf
  USHORT v4; // dx

  v3 = (unsigned __int16)(usAddend + usAugend) < usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = 0xFFFFu;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 ? 0xC0000095 : 0;
}

// ==================== 0x140002f0c: WcGetSource ====================
__int64 __fastcall WcGetSource(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 56) + 24LL);
}

// ==================== 0x140002f1c: WcIsSourceAvailable ====================
bool __fastcall WcIsSourceAvailable(__int64 a1)
{
  return *(_QWORD *)(a1 + 56) != a1 + 56;
}

// ==================== 0x140002f30: WcSetupVolumeInformationHandler ====================
__int64 __fastcall WcSetupVolumeInformationHandler(__int64 a1, unsigned int a2)
{
  NTSTATUS InstanceFromVolumeName; // edi
  unsigned int v5; // edx
  int v6; // r9d
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // eax
  char IoStatusBlock; // [rsp+30h] [rbp-99h]
  char AllocationSize; // [rsp+38h] [rbp-91h]
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-49h] BYREF
  union _LARGE_INTEGER ByteOffset; // [rsp+90h] [rbp-39h] BYREF
  void *FileHandle; // [rsp+98h] [rbp-31h] BYREF
  UNICODE_STRING String1; // [rsp+A0h] [rbp-29h] BYREF
  UNICODE_STRING VolumeName; // [rsp+B0h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK v19; // [rsp+F0h] [rbp+27h] BYREF
  PFLT_INSTANCE Instance; // [rsp+130h] [rbp+67h] BYREF
  ULONG BufferSizeNeeded; // [rsp+138h] [rbp+6Fh] BYREF
  PFLT_VOLUME RetVolume; // [rsp+140h] [rbp+77h] BYREF
  PFILE_OBJECT FileObject; // [rsp+148h] [rbp+7Fh] BYREF

  Instance = nullptr;
  FileHandle = nullptr;
  FileObject = nullptr;
  BufferSizeNeeded = 0;
  InstanceFromVolumeName = 0;
  RetVolume = nullptr;
  VolumeName = 0;
  ByteOffset.QuadPart = 0;
  String1 = 0;
  DestinationString = 0;
  memset(&ObjectAttributes, 0, 44);
  v19 = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 > a2 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_43;
    AllocationSize = 13;
    v6 = 59;
    IoStatusBlock = -49;
    goto LABEL_4;
  }
  if ( *(_DWORD *)a1 == 120 )
  {
    if ( v5 >= 0x74 )
    {
      v7 = *(unsigned __int16 *)(a1 + 114);
      if ( v5 >= v7 + 116 )
      {
        VolumeName.Length = *(_WORD *)(a1 + 114);
        VolumeName.Buffer = (PWSTR)(a1 + 116);
        String1.Length = *(_WORD *)(a1 + 112);
        String1.MaximumLength = String1.Length;
        VolumeName.MaximumLength = v7;
        String1.Buffer = (PWSTR)(a1 + 12);
        if ( RtlCompareUnicodeString(&String1, &String2, 0) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 3;
            WPP_RECORDER_SF_sD(
              WPP_GLOBAL_Control->DeviceExtension,
              v8,
              14,
              63,
              (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
              249);
          }
        }
        else
        {
          InstanceFromVolumeName = WcGetInstanceFromVolumeName(&VolumeName, &String1, &Instance);
          if ( InstanceFromVolumeName >= 0 )
          {
            InstanceFromVolumeName = FltCreateSystemVolumeInformationFolder(Instance);
            if ( InstanceFromVolumeName >= 0 )
            {
              InstanceFromVolumeName = FltGetVolumeFromName(Globals, &VolumeName, &RetVolume);
              if ( InstanceFromVolumeName >= 0 )
              {
                if ( FltGetVolumeName(RetVolume, nullptr, &BufferSizeNeeded) == -1073741789 )
                {
                  v9 = 2 * (unsigned __int16)BufferSizeNeeded;
                  if ( v9 > 0xFFFF
                    || (unsigned __int16)(v9 + 8) < (unsigned __int16)v9
                    || (unsigned __int16)(v9 + 80) < (unsigned __int16)(v9 + 8) )
                  {
                    DestinationString.MaximumLength = 0xFFFFu;
                    InstanceFromVolumeName = -1073741675;
                  }
                  else
                  {
                    DestinationString.MaximumLength = v9 + 80;
                    InstanceFromVolumeName = WcAllocateUnicodeString(1852195671, &DestinationString);
                    if ( InstanceFromVolumeName >= 0 )
                    {
                      InstanceFromVolumeName = FltGetVolumeName(RetVolume, &DestinationString, &BufferSizeNeeded);
                      if ( InstanceFromVolumeName >= 0 )
                      {
                        InstanceFromVolumeName = RtlAppendUnicodeToString(
                                                   &DestinationString,
                                                   L"\\System Volume Information\\Wcifs.md");
                        if ( InstanceFromVolumeName >= 0 )
                        {
                          ObjectAttributes.ObjectName = &DestinationString;
                          ObjectAttributes.Length = 48;
                          ObjectAttributes.RootDirectory = nullptr;
                          ObjectAttributes.Attributes = 512;
                          *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
                          InstanceFromVolumeName = FltCreateFileEx(
                                                     Globals,
                                                     Instance,
                                                     &FileHandle,
                                                     &FileObject,
                                                     0x1F01FFu,
                                                     &ObjectAttributes,
                                                     &v19,
                                                     nullptr,
                                                     6u,
                                                     1u,
                                                     3u,
                                                     0,
                                                     nullptr,
                                                     0,
                                                     0);
                          if ( InstanceFromVolumeName >= 0 )
                          {
                            ByteOffset.QuadPart = 0;
                            InstanceFromVolumeName = FltWriteFile(
                                                       Instance,
                                                       FileObject,
                                                       &ByteOffset,
                                                       4u,
                                                       (PVOID)(a1 + 8),
                                                       0,
                                                       nullptr,
                                                       nullptr,
                                                       nullptr);
                            if ( InstanceFromVolumeName < 0
                              && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                            {
                              AllocationSize = InstanceFromVolumeName;
                              v6 = 69;
                              IoStatusBlock = 106;
                              goto LABEL_4;
                            }
                          }
                          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                          {
                            AllocationSize = InstanceFromVolumeName;
                            v6 = 68;
                            IoStatusBlock = 89;
                            goto LABEL_4;
                          }
                        }
                        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          AllocationSize = InstanceFromVolumeName;
                          v6 = 67;
                          IoStatusBlock = 62;
                          goto LABEL_4;
                        }
                      }
                    }
                  }
                }
                else
                {
                  InstanceFromVolumeName = -1073741808;
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                AllocationSize = InstanceFromVolumeName;
                v6 = 66;
                IoStatusBlock = 16;
                goto LABEL_4;
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              AllocationSize = InstanceFromVolumeName;
              v6 = 65;
              IoStatusBlock = 9;
              goto LABEL_4;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            AllocationSize = InstanceFromVolumeName;
            v6 = 64;
            IoStatusBlock = 2;
            goto LABEL_4;
          }
        }
      }
      else
      {
        InstanceFromVolumeName = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          AllocationSize = 13;
          v6 = 62;
          IoStatusBlock = -30;
          goto LABEL_4;
        }
      }
    }
    else
    {
      InstanceFromVolumeName = -1073741811;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        AllocationSize = 13;
        v6 = 61;
        IoStatusBlock = -37;
        goto LABEL_4;
      }
    }
  }
  else
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      AllocationSize = 13;
      v6 = 60;
      IoStatusBlock = -43;
LABEL_4:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        14,
        v6,
        (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
        IoStatusBlock,
        AllocationSize);
    }
  }
LABEL_43:
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x6E664357u);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Instance != nullptr )
    FltObjectDereference(Instance);
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  return (unsigned int)InstanceFromVolumeName;
}

// ==================== 0x1400034a4: RtlUShortSub ====================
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

// ==================== 0x140003614: WcClearOfflineAttribute ====================
__int64 __fastcall WcClearOfflineAttribute(PFILE_OBJECT FileObject, PFLT_INSTANCE Instance)
{
  NTSTATUS InformationFile; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // r9d
  NTSTATUS v8; // eax
  char v10; // [rsp+30h] [rbp-48h]
  char v11; // [rsp+38h] [rbp-40h]
  _QWORD FileInformation[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]

  memset(FileInformation, 0, sizeof(FileInformation));
  v13 = 0;
  InformationFile = FltQueryInformationFile(Instance, FileObject, FileInformation, 0x28u, FileBasicInformation, nullptr);
  v6 = InformationFile;
  if ( InformationFile >= 0 )
  {
    LODWORD(v13) = v13 & 0xFFFFEFFF;
    v8 = FltSetInformationFile(Instance, FileObject, FileInformation, 0x28u, FileBasicInformation);
    v6 = v8;
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = v8;
      v7 = 128;
      v10 = -87;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = InformationFile;
    v7 = 127;
    v10 = -102;
LABEL_7:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      15,
      v7,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v10,
      v11);
  }
  return v6;
}

// ==================== 0x140003750: WcCopyAsPlaceHolderWorker ====================
void __fastcall WcCopyAsPlaceHolderWorker(PFLT_GENERIC_WORKITEM FltWorkItem, PVOID FltObject, struct _KEVENT *Context)
{
  int v5; // eax
  int v6; // edx

  v5 = WcCopyAsPlaceHolder(
         *(_QWORD *)&Context->Header.Lock,
         Context->Header.WaitListHead.Flink,
         Context->Header.WaitListHead.Blink,
         *(_QWORD *)&Context[1].Header.Lock,
         Context[1].Header.WaitListHead.Flink,
         Context[1].Header.WaitListHead.Blink,
         *(_QWORD *)&Context[2].Header.Lock,
         Context[2].Header.WaitListHead.Flink,
         Context[2].Header.WaitListHead.Blink,
         Context[4].Header.SignalState);
  Context[4].Header.LockNV = v5;
  if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      15,
      161,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      149,
      v5);
  }
  KeSetEvent(Context + 3, 0, 0);
  FltFreeGenericWorkItem(FltWorkItem);
}

// ==================== 0x140003ad4: wil_details_FeatureDescriptors_SkipPadding ====================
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

// ==================== 0x140003b00: McTemplateK0_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 1, v4);
}

// ==================== 0x140003b44: WcSyncPlaceholderFileSize ====================
__int64 __fastcall WcSyncPlaceholderFileSize(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  NTSTATUS v9; // eax
  int v10; // edx
  unsigned int v11; // ebx
  int v12; // r9d
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  char v16; // [rsp+30h] [rbp-68h]
  char v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+48h] [rbp-50h] BYREF
  __int128 FileInformation; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h]

  v21 = 0;
  v5 = *(_QWORD *)(a3 + 56);
  FileInformation = 0;
  v9 = FltQueryInformationFile(
         **(PFLT_INSTANCE **)(v5 + 24),
         *(PFILE_OBJECT *)(*(_QWORD *)(v5 + 24) + 16LL),
         &FileInformation,
         0x18u,
         FileStandardInformation,
         nullptr);
  v11 = v9;
  if ( v9 >= 0 )
  {
    if ( a4 == *((_QWORD *)&FileInformation + 1) )
      return v11;
    v18 = *((_QWORD *)&FileInformation + 1);
    v19 = *((_QWORD *)&FileInformation + 1);
    v13 = FltSetInformationFile(Instance, FileObject, &v18, 8u, FileEndOfFileInformation);
    v11 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v11;
      v17 = v13;
      v12 = 192;
      v16 = -59;
      goto LABEL_4;
    }
    v14 = FltSetInformationFile(Instance, FileObject, &v19, 8u, FileValidDataLengthInformation);
    v11 = v14;
    if ( v14 >= 0 )
    {
      *(_QWORD *)(a3 + 72) = *((_QWORD *)&FileInformation + 1);
      return v11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = v14;
      v12 = 193;
      v16 = -44;
      goto LABEL_4;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = v9;
    v12 = 191;
    v16 = -79;
LABEL_4:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      13,
      v12,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v16,
      v17);
  }
  return v11;
}

// ==================== 0x140003cf4: WcIsInstanceUnionRootDirectory ====================
bool __fastcall WcIsInstanceUnionRootDirectory(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject)
{
  bool v4; // bl
  PFLT_CONTEXT v5; // rcx
  __int64 FileInformation; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG LengthReturned; // [rsp+80h] [rbp+30h] BYREF
  PFLT_CONTEXT Context; // [rsp+88h] [rbp+38h] BYREF

  Context = nullptr;
  FileInformation = 0;
  LengthReturned = 0;
  DestinationString = 0;
  v4 = false;
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( FltGetInstanceContext(Instance, &Context) < 0 )
    goto LABEL_5;
  v5 = Context;
  if ( *((_QWORD *)Context + 7) != 0 )
  {
    if ( FltQueryInformationFile(Instance, FileObject, &FileInformation, 8u, FileInternalInformation, &LengthReturned) < 0 )
    {
LABEL_5:
      v5 = Context;
    }
    else
    {
      v5 = Context;
      v4 = FileInformation == *((_QWORD *)Context + 36);
    }
  }
  if ( v5 != nullptr )
    FltReleaseContext(v5);
  return v4;
}

// ==================== 0x140003e34: WcCloseHandleAsync ====================
int __fastcall WcCloseHandleAsync(HANDLE FileHandle, PFLT_GENERIC_WORKITEM FltWorkItem)
{
  int result; // eax

  result = FltQueueGenericWorkItem(FltWorkItem, Globals, WcCloseHandleAsyncWorker, DelayedWorkQueue, FileHandle);
  if ( result < 0 )
  {
    FltFreeGenericWorkItem(FltWorkItem);
    return FltClose(FileHandle);
  }
  return result;
}

// ==================== 0x140003ebd: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140004058: Feature_1280465209__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1280465209__private_IsEnabledDeviceUsageNoInline()
{
  if ( (WPP_MAIN_CB.SectorSize & 0x10) != 0 )
    return WPP_MAIN_CB.SectorSize & 1;
  else
    return Feature_1280465209__private_IsEnabledFallback(*(unsigned int *)&WPP_MAIN_CB.SectorSize, 3);
}

// ==================== 0x140004090: Feature_1280465209__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1280465209__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1280465209__private_descriptor);
}

// ==================== 0x1400053dc: wil_details_AreDependenciesEnabled ====================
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
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}

// ==================== 0x14000547c: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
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

// ==================== 0x140005554: wil_details_FeatureReporting_IncrementUsageInCache ====================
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

// ==================== 0x140005638: wil_details_FeatureReporting_RecordUsageInCache ====================
_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  _DWORD *v6; // r9
  int v7; // ebx
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  signed __int32 v15; // eax
  int v16; // r10d
  char v17; // bl
  signed __int32 v18; // r8d
  signed __int32 v19; // ett

  v6 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return v6;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          v6[4] = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( v6[4] == 0 )
        {
LABEL_16:
          v6[2] = a3;
          v6[1] = 1;
          v6[3] = a4;
        }
        return v6;
      }
LABEL_17:
      v11 = 0;
      v12 = a3 - 2;
      if ( v12 != 0 )
      {
        v13 = v12 - 1;
        if ( v13 != 0 )
        {
          v14 = v13 - 3;
          if ( v14 != 0 )
          {
            if ( v14 == 1 )
              v11 = 16;
          }
          else
          {
            v11 = 4;
          }
        }
        else
        {
          v11 = 8;
        }
      }
      else
      {
        v11 = 2;
      }
      v15 = *a2;
      v16 = 1;
      do
      {
        v17 = v15;
        *(_DWORD *)(a1 + 16) = (v15 | v11) == v15;
        v18 = v15 | v11 | 1;
        if ( (v15 | v11) == v15 )
          v18 = v15 | v11;
        v19 = v15;
        v15 = _InterlockedCompareExchange(a2, v18, v15);
      }
      while ( v19 != v15 );
      if ( (v18 & 1) == 0 || (v17 & 1) != 0 )
        v16 = 0;
      *(_DWORD *)a1 = v16;
      return v6;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return v6;
}

// ==================== 0x1400057b8: wil_details_FeatureReporting_ReportUsageToService ====================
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

// ==================== 0x14000583c: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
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

// ==================== 0x14000592c: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x140005a40: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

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
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}

// ==================== 0x140005aa4: wil_details_GetCurrentFeatureEnabledState ====================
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

// ==================== 0x140005bbc: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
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
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}

// ==================== 0x140005c50: wil_details_MapReportingKind ====================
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

// ==================== 0x140005ee8: Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.SecurityDescriptor & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.SecurityDescriptor & 1;
  else
    return Feature_Servicing_MSRC111069__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.SecurityDescriptor), 3);
}

// ==================== 0x140005f20: Feature_Servicing_MSRC111069__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_MSRC111069__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_MSRC111069__private_descriptor);
}

// ==================== 0x1400062e0: WcPostRead ====================
__int64 __fastcall WcPostRead(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // rdx

  if ( *(int *)(a1 + 24) >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(a2 + 32);
      if ( (*(_DWORD *)(v4 + 80) & 2) != 0 )
      {
        v5 = *(_QWORD *)(a1 + 16);
        if ( (*(_DWORD *)v5 & 2) == 0 )
          *(_QWORD *)(v4 + 104) = v3 + *(_QWORD *)(v5 + 40);
      }
    }
  }
  FltReleaseContext(a3);
  return 0;
}

// ==================== 0x140006820: WppClassicProviderCallback ====================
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

// ==================== 0x140006888: Feature_UndockedWindowsSandboxParity__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_UndockedWindowsSandboxParity__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.DeferredContext & 1;
  else
    return Feature_UndockedWindowsSandboxParity__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.DeferredContext), 3);
}

// ==================== 0x1400068c0: Feature_UndockedWindowsSandboxParity__private_IsEnabledFallback ====================
__int64 __fastcall Feature_UndockedWindowsSandboxParity__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_UndockedWindowsSandboxParity__private_descriptor);
}

// ==================== 0x140006c18: WcClearSparseAttribute ====================
__int64 __fastcall WcClearSparseAttribute(PFILE_OBJECT FileObject, PFLT_INSTANCE Instance)
{
  char v4; // si
  NTSTATUS InformationFile; // eax
  int v6; // edx
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  int v9; // edx
  __int64 InputBuffer; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v13; // [rsp+78h] [rbp-30h]

  memset(v12, 0, sizeof(v12));
  v13 = 0;
  v4 = 0;
  InformationFile = FltQueryInformationFile(Instance, FileObject, v12, 0x28u, FileBasicInformation, nullptr);
  v7 = InformationFile;
  if ( InformationFile >= 0 )
  {
    if ( (v13 & 0x200) != 0 )
    {
      LOBYTE(InputBuffer) = 0;
      if ( FileObject->WriteAccess == 0 )
      {
        FileObject->WriteAccess = 1;
        v4 = 1;
      }
      v8 = FltFsControlFile(Instance, FileObject, 0x900C4u, &InputBuffer, 1u, nullptr, 0, nullptr);
      v7 = v8;
      if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDqqd(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          15,
          130,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          232,
          (char)FileObject,
          (char)Instance,
          v8,
          InputBuffer);
      if ( v4 != 0 )
        FileObject->WriteAccess = 0;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      15,
      129,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      198,
      InformationFile);
  }
  return v7;
}

// ==================== 0x140006dd0: WcCloseHandleAsyncWorker ====================
void __fastcall WcCloseHandleAsyncWorker(PFLT_GENERIC_WORKITEM FltWorkItem, PVOID FltObject, PVOID Context)
{
  FltClose(Context);
  FltFreeGenericWorkItem(FltWorkItem);
}

// ==================== 0x140006e04: WcIsUnionValid ====================
bool __fastcall WcIsUnionValid(__int64 a1)
{
  return *(_DWORD *)(a1 + 28) != 2 || (*(_DWORD *)(a1 + 32) & 0x20) == 0;
}

// ==================== 0x140006e20: WcShouldRedirectEaAndUsn ====================
char __fastcall WcShouldRedirectEaAndUsn(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax

  v4 = 0;
  if ( a1 == 0 )
  {
    if ( WcUsesSourceSectionObjectPointers(a2, a4) )
      return 1;
    if ( WcIsPlaceHolderStream(v6, v7) )
    {
      v8 = *(_QWORD *)(a2 + 40);
      if ( v8 != 0 && *(_QWORD *)(v8 + 16) != 0 )
        return 1;
    }
  }
  return v4;
}

// ==================== 0x140006e78: WcValidateReparseInfo ====================
__int64 __fastcall WcValidateReparseInfo(__int64 a1)
{
  bool v1; // cc
  USHORT v2; // dx
  USHORT v3; // r9
  USHORT pusResult; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1 <= 1u;
  pusResult = 0;
  if ( !v1 )
    return 3221225730LL;
  v2 = *(_WORD *)(a1 + 24);
  if ( (v2 & 1) != 0 || RtlUShortAdd(0x1Au, v2, &pusResult) < 0 )
    return 3221225730LL;
  else
    return v3 < pusResult ? 0xC0000102 : 0;
}

// ==================== 0x140006ecc: WcValidateTagDataReparseInfo ====================
__int64 __fastcall WcValidateTagDataReparseInfo(__int64 a1)
{
  if ( *(_WORD *)(a1 + 4) >= 0x1Au )
    return WcValidateReparseInfo(a1 + 8);
  else
    return 3221225730LL;
}

// ==================== 0x140006ef8: WcpCalculateUnionContextSize ====================
__int64 __fastcall WcpCalculateUnionContextSize(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _QWORD *v3; // r9
  __int64 result; // rax
  _QWORD *i; // rcx

  v3 = (_QWORD *)(a1 + 168);
  result = (unsigned int)*(unsigned __int16 *)(a1 + 8) + 16;
  *a2 = result;
  *a3 = 16;
  for ( i = *(_QWORD **)(a1 + 168); i != v3; i = (_QWORD *)*i )
  {
    result = (unsigned int)*((unsigned __int16 *)i - 12) + 8;
    *a2 += result;
    *a3 += 8;
  }
  return result;
}

// ==================== 0x140006f34: WcpFillGetUnionsResponseBuffer ====================
__int64 __fastcall WcpFillGetUnionsResponseBuffer(__int64 a1, unsigned int *a2, _DWORD *a3, _DWORD *a4, __int64 a5)
{
  size_t v5; // r12
  _QWORD **v6; // rsi
  int v8; // ebx
  _QWORD *v9; // rax
  _DWORD *v10; // rdi
  unsigned int v12; // edx
  _QWORD *v13; // r12
  unsigned int v14; // ebx
  size_t v15; // r8
  __int64 result; // rax
  __int128 v17; // [rsp+20h] [rbp-10h]

  v5 = *(unsigned __int16 *)(a1 + 8);
  v6 = (_QWORD **)(a1 + 168);
  WORD1(v17) = 0;
  v8 = 0;
  v9 = *(_QWORD **)(a1 + 168);
  v10 = a4;
  while ( v9 != v6 )
  {
    v9 = (_QWORD *)*v9;
    ++v8;
  }
  DWORD1(v17) = *a2;
  LOWORD(v17) = *(_WORD *)(a1 + 8);
  memmove((void *)(a5 + *a2), *(const void **)(a1 + 16), v5);
  DWORD2(v17) = v8;
  v12 = *a2 + v5;
  *a2 = v12;
  v13 = *v6;
  HIDWORD(v17) = *a3;
  if ( *v6 != v6 )
  {
    do
    {
      v14 = *((unsigned __int16 *)v13 - 12);
      v15 = *((unsigned __int16 *)v13 - 12);
      *(_QWORD *)((unsigned int)*a3 + a5) = __PAIR64__(v12, v14);
      *a3 += 8;
      memmove((void *)(a5 + *a2), (const void *)*(v13 - 2), v15);
      *a2 += v14;
      v13 = (_QWORD *)*v13;
      v12 = *a2;
    }
    while ( v13 != v6 );
    v10 = a4;
  }
  result = 2LL * (unsigned int)*v10;
  *(_OWORD *)(a5 + 16LL * (unsigned int)(*v10)++ + 12) = v17;
  return result;
}

// ==================== 0x140007040: Feature_Servicing_WcifsInstanceContextTeardown__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_WcifsInstanceContextTeardown__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.DeviceObjectExtension & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.DeviceObjectExtension & 1;
  else
    return Feature_Servicing_WcifsInstanceContextTeardown__private_IsEnabledFallback(
             LODWORD(WPP_MAIN_CB.DeviceObjectExtension),
             3);
}

// ==================== 0x140007078: Feature_Servicing_WcifsInstanceContextTeardown__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_WcifsInstanceContextTeardown__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_WcifsInstanceContextTeardown__private_descriptor);
}

// ==================== 0x1400071e4: McTemplateK0d_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0d_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, &WcifsDriverEntryFailure, a3, 2, v5);
}

// ==================== 0x140007248: McTemplateK0dhzr1_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0dhzr1_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        __int64 a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  unsigned __int16 *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+6Ch] [rbp-14h]
  int v15; // [rsp+A8h] [rbp+28h] BYREF

  v15 = a4;
  v11 = 2;
  v8 = &v15;
  v10 = &a5;
  v12 = a6;
  v9 = 4;
  v13 = 2 * a5;
  v14 = 0;
  return McGenEventWrite_EtwWriteTransfer(0, &WcifsInstanceAttachFailure, a3, 4, v7);
}

// ==================== 0x140007744: WcSetupVsmbBootUnionContext ====================
__int64 __fastcall WcSetupVsmbBootUnionContext(PFLT_CONTEXT Context, PFLT_CONTEXT a2)
{
  int v4; // edx
  NTSTATUS InstanceContext; // ebx
  signed __int64 v6; // rdi
  _DWORD *v7; // rsi
  unsigned int i; // r15d
  char *Pool2; // rax
  int v10; // edx
  _QWORD *v11; // rax
  NTSTATUS VolumeFromName; // eax
  int v13; // edx
  int v14; // r9d
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // r9d
  char v20; // [rsp+30h] [rbp-59h]
  char v21; // [rsp+30h] [rbp-59h]
  char v22; // [rsp+38h] [rbp-51h]
  char v23; // [rsp+38h] [rbp-51h]
  unsigned __int8 NewElement[8]; // [rsp+40h] [rbp-49h] BYREF
  char *Buffer; // [rsp+48h] [rbp-41h] BYREF
  PFLT_CONTEXT Contexta; // [rsp+50h] [rbp-39h] BYREF
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  PFLT_INSTANCE RetInstance; // [rsp+60h] [rbp-29h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+68h] [rbp-21h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-19h] BYREF
  __m128i v31[2]; // [rsp+88h] [rbp-1h]

  v27 = 0;
  DestinationString = 0;
  v31[0] = (__m128i)Guid;
  Buffer = nullptr;
  NewElement[0] = 0;
  RetInstance = nullptr;
  Contexta = nullptr;
  RetVolume = nullptr;
  v31[1] = (__m128i)HOST_LAYER_ID;
  RtlInitUnicodeString(&DestinationString, L"\\");
  *((_DWORD *)Context + 73) = 327680;
  *((_DWORD *)Context + 72) = 5;
  InstanceContext = WcCreateUnionContext(&DestinationString, (__int64)&v27);
  if ( InstanceContext < 0 )
  {
    InstanceContext = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        11,
        10,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        153);
    }
    goto LABEL_4;
  }
  v6 = v27;
  v7 = (_DWORD *)(v27 + 32);
  *(_DWORD *)(v27 + 32) |= 4u;
  *(_DWORD *)(v6 + 28) = 1;
  if ( HIBYTE(qword_1400106E2) != 0 )
    *v7 |= 0x10u;
  for ( i = 0; i < 2; ++i )
  {
    Pool2 = (char *)ExAllocatePool2(256, 112, 2037138263);
    Buffer = Pool2;
    if ( Pool2 == nullptr )
    {
      InstanceContext = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_60;
      v22 = -102;
      v14 = 11;
      v20 = -87;
      goto LABEL_54;
    }
    *((_DWORD *)Pool2 + 4) = 16;
    if ( (*v7 & 0x10) != 0 )
      *((_DWORD *)Buffer + 4) |= 0x20u;
    RtlInitUnicodeString(
      (PUNICODE_STRING)(Buffer + 24),
      L"\\Device\\vmsmb\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\os\\");
    Buffer[20] = 0;
    v11 = Buffer + 48;
    *((_QWORD *)Buffer + 7) = Buffer + 48;
    *v11 = v11;
    *((_QWORD *)Buffer + 5) = 0;
    *(__m128i *)Buffer = v31[i];
    InstanceContext = WcInitializeDirectoryTable(Buffer, 4096);
    if ( InstanceContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_60;
      v14 = 12;
      v22 = InstanceContext;
      v20 = -64;
      v15 = 11;
      goto LABEL_55;
    }
    if ( a2 != nullptr )
    {
      Contexta = a2;
      FltReferenceContext(a2);
      RetInstance = *(PFLT_INSTANCE *)Contexta;
      FltObjectReference(RetInstance);
    }
    else
    {
      VolumeFromName = FltGetVolumeFromName(Globals, (PCUNICODE_STRING)(Buffer + 24), &RetVolume);
      if ( VolumeFromName < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 4;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v13,
            11,
            13,
            (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
            209,
            VolumeFromName);
        }
        FltReferenceContext(Context);
        ::Context = Context;
        InstanceContext = 0;
        goto LABEL_60;
      }
      if ( FltGetVolumeInstanceFromName(Globals, RetVolume, &::DestinationString, &RetInstance) >= 0 )
      {
        InstanceContext = FltGetInstanceContext(RetInstance, &Contexta);
        if ( InstanceContext < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_60;
          v22 = InstanceContext;
          v14 = 16;
          v20 = -12;
LABEL_20:
          v15 = 14;
LABEL_55:
          LOBYTE(v10) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v10,
            v15,
            v14,
            (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
            v20,
            v22);
          goto LABEL_60;
        }
        if ( *((_QWORD *)Contexta + 7) != 0 )
        {
          InstanceContext = -1073741637;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_60;
          v22 = -69;
          v14 = 17;
          v20 = -6;
          goto LABEL_20;
        }
      }
      else
      {
        InstanceContext = FltAttachVolume(Globals, RetVolume, &::DestinationString, &RetInstance);
        if ( InstanceContext < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_60;
          v22 = InstanceContext;
          v14 = 14;
          v20 = -33;
LABEL_54:
          v15 = v14;
          goto LABEL_55;
        }
        InstanceContext = FltGetInstanceContext(RetInstance, &Contexta);
        if ( InstanceContext < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_60;
          v22 = InstanceContext;
          v14 = 15;
          v20 = -26;
          goto LABEL_20;
        }
      }
    }
    *((_QWORD *)Buffer + 5) = RetInstance;
    RetInstance = nullptr;
    if ( i == 0 )
      *((_DWORD *)Buffer + 4) |= 2u;
    v16 = *((_DWORD *)Contexta + 2);
    if ( v16 == 13 || v16 == 6 )
      *((_DWORD *)Buffer + 4) |= 1u;
    *((_DWORD *)Buffer + 4) |= 8u;
    _InterlockedIncrement((volatile signed __int32 *)Contexta + 5);
    v6 = v27;
    if ( RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v27 + 64), &Buffer, 8u, NewElement) == nullptr )
    {
      InstanceContext = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = -102;
        v18 = 18;
        v21 = 43;
LABEL_47:
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          14,
          v18,
          (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
          v21,
          v23);
      }
LABEL_48:
      if ( (*((_DWORD *)Buffer + 4) & 8) == 0 )
        goto LABEL_60;
      _InterlockedDecrement((volatile signed __int32 *)Contexta + 5);
LABEL_4:
      v6 = v27;
      goto LABEL_60;
    }
    if ( NewElement[0] == 0 )
    {
      InstanceContext = -1073741811;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = 13;
        v18 = 19;
        v21 = 48;
        goto LABEL_47;
      }
      goto LABEL_48;
    }
    Buffer = nullptr;
    FltReleaseContext(Contexta);
    Contexta = nullptr;
    if ( RetVolume != nullptr )
    {
      FltObjectDereference(RetVolume);
      RetVolume = nullptr;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)Context + 7, v6, 0) != 0 )
  {
    InstanceContext = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        14,
        20,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        85,
        187);
    }
    goto LABEL_4;
  }
  v6 = 0;
LABEL_60:
  if ( v6 != 0 )
    WcReleaseUnionContext(v6);
  if ( Contexta != nullptr )
    FltReleaseContext(Contexta);
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  if ( RetInstance != nullptr )
    FltObjectDereference(RetInstance);
  if ( Buffer != nullptr )
    WcCleanupLayer(Buffer);
  return (unsigned int)InstanceContext;
}

// ==================== 0x140007e10: wil_details_RecordCachedUsage ====================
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

// ==================== 0x140007f60: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x140007fe4: AggregateField ====================
void __fastcall AggregateField(volatile signed __int64 *a1, signed __int64 a2, int a3)
{
  signed __int64 v3; // rax
  volatile signed __int64 v4; // rtt

  if ( a3 == 113 )
  {
    _InterlockedAdd64(a1, a2);
  }
  else if ( (unsigned int)(a3 - 114) <= 1 )
  {
    do
    {
      v3 = *a1;
      if ( a3 == 114 )
      {
        if ( a2 >= v3 )
          return;
      }
      else if ( a2 <= v3 )
      {
        return;
      }
      v4 = *a1;
    }
    while ( v4 != _InterlockedCompareExchange64(a1, a2, v3) );
  }
}

// ==================== 0x140008024: CBufferGetNextOffset ====================
__int64 __fastcall CBufferGetNextOffset(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 result; // rax

  if ( a1 == nullptr )
    return 0;
  if ( a2 == 0 )
    return 0;
  v2 = a1[1];
  if ( v2 < a2 )
    return 0;
  result = *a1;
  a1[1] = v2 - a2;
  *a1 = result + a2;
  return result;
}

// ==================== 0x140008058: CreateNewEventEntry ====================
__int64 __fastcall CreateNewEventEntry(
        char a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        __int64 *a7)
{
  unsigned __int8 v7; // di
  __int64 v10; // r9
  __int64 v11; // r8
  unsigned __int8 v12; // r10
  unsigned int *v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rax
  SIZE_T v17; // rsi
  PVOID PoolWithTag; // rax
  __int64 v19; // rbx
  __int64 NextOffset; // r12
  unsigned int v21; // edx
  void *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int128 v25; // xmm0
  unsigned __int8 v26; // bp
  __int64 v27; // r12
  const void **v28; // rsi
  __int64 v29; // rbp
  unsigned int v30; // edx
  void *v31; // rbx
  char *v32; // rdx
  int v33; // eax
  __int64 v34[7]; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  *a7 = 0;
  v13 = (unsigned int *)(a4 + 8);
  do
  {
    v14 = *v13;
    v13 += 4;
    if ( v12 >= 2u )
      v11 += v14;
    v15 = v14 + v10;
    if ( v12 >= 2u )
      v15 = v10;
    ++v12;
    v10 = v15;
  }
  while ( v12 < 0xBu );
  if ( (unsigned __int64)(v11 + v15) > 0xFFFF )
    return 3221225621LL;
  v17 = v11 + 222;
  if ( v11 == -222 )
    return 3221225495LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : 512), v17, 0x47417254u);
  v19 = (__int64)PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  memset(PoolWithTag, 0, v17);
  v34[0] = v19;
  v34[1] = v17;
  NextOffset = CBufferGetNextOffset(v34, 0xB0u);
  if ( a5 != -2 )
  {
    do
    {
      if ( v7 >= 2u )
      {
        v22 = (void *)CBufferGetNextOffset(v34, *(unsigned int *)(a4 + 16LL * v7 + 8));
        memmove(v22, *(const void **)(a4 + 16LL * v7), v21);
        *(_QWORD *)(NextOffset + 16LL * v7) = v22;
        *(_DWORD *)(NextOffset + 16LL * v7 + 12) = *(_DWORD *)(a4 + 16LL * v7 + 12);
        *(_DWORD *)(NextOffset + 16LL * v7 + 8) = *(_DWORD *)(a4 + 16LL * v7 + 8);
      }
      else
      {
        *(__m128i *)(NextOffset + 16LL * v7) = *(__m128i *)(a4 + 16LL * v7);
      }
      ++v7;
    }
    while ( v7 < (unsigned int)a5 + 2 );
  }
  v24 = CBufferGetNextOffset(v34, 0x2Eu);
  *(_QWORD *)(v24 + 16) = NextOffset;
  v25 = *a2;
  *(_BYTE *)(v24 + 45) = a5;
  v26 = a5 + 2;
  *(_BYTE *)(v24 + 44) = 11;
  *(_DWORD *)(v24 + 40) = a6;
  *(__int128 *)v24 = v25;
  if ( (unsigned __int8)(a5 + 2) < 0xBu )
  {
    v27 = v23 - 54 - a4;
    v28 = (const void **)(a4 + 16LL * v26 + 8);
    v29 = (unsigned __int8)(11 - v26);
    do
    {
      v31 = (void *)CBufferGetNextOffset(v34, *(unsigned int *)v28);
      memmove(v31, *(v28 - 1), v30);
      v32 = (char *)v28 + v27;
      *(_QWORD *)&v32[*(_QWORD *)(v24 + 16)] = v31;
      *(_DWORD *)&v32[*(_QWORD *)(v24 + 16) + 12] = *((_DWORD *)v28 + 1);
      v33 = *(_DWORD *)v28;
      v28 += 2;
      *(_DWORD *)&v32[*(_QWORD *)(v24 + 16) + 8] = v33;
      --v29;
    }
    while ( v29 != 0 );
  }
  *a7 = v24;
  return 0;
}

// ==================== 0x14000828c: DestroyEventEntry ====================
void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 != 0 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}

// ==================== 0x1400082b4: EnableFlushTimer ====================
__int64 __fastcall EnableFlushTimer(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 0 )
  {
    v3[0] = 0;
    v3[1] = -1;
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD *))ExSetTimer)(a1, -10000LL * a2, 0, v3);
  }
  return result;
}

// ==================== 0x140008310: ExtractAggregateFieldTypes ====================
unsigned __int8 __fastcall ExtractAggregateFieldTypes(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // r9
  unsigned __int64 v5; // r10
  char *v6; // rcx
  char v7; // al
  char v8; // al
  char v9; // al
  char v10; // al
  char v11; // r8
  char v12; // dl
  __int64 v13; // rax

  v2 = *(_QWORD *)(a2 + 16);
  v3 = 0;
  v5 = v2 + *(unsigned int *)(a2 + 24);
  v6 = (char *)(v2 + 2);
  do
    v7 = *v6++;
  while ( v7 < 0 );
  do
    v8 = *v6++;
  while ( v8 != 0 );
  while ( (unsigned __int64)v6 < v5 )
  {
    do
      v9 = *v6++;
    while ( v9 != 0 );
    if ( *v6 >= 0 )
      break;
    v10 = v6[1];
    v11 = *v6 & 0x7F;
    v6 += 2;
    if ( v10 >= 0 )
      break;
    while ( 1 )
    {
      v12 = *v6;
      if ( *v6 >= 0 )
        break;
      if ( v12 != (char)0x80 )
        return v3;
      ++v6;
    }
    if ( v11 != 9 || (unsigned __int8)(v12 - 113) > 2u )
      break;
    v13 = 2LL * v3++;
    *(_BYTE *)(a2 + 8 * v13 + 45) = v12;
  }
  return v3;
}

// ==================== 0x140008398: FinishHash ====================
__int64 __fastcall FinishHash(_DWORD *a1)
{
  __int64 result; // rax

  result = 32769 * ((9 * *a1) ^ ((unsigned int)(9 * *a1) >> 11));
  *a1 = result;
  return result;
}

// ==================== 0x1400083b4: FlushLookUpTableBucket ====================
__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r14
  KIRQL v6; // bp
  const EVENT_DESCRIPTOR *v7; // rsi
  const EVENT_DESCRIPTOR **p_Keyword; // rcx
  unsigned int v9; // edi
  const EVENT_DESCRIPTOR *v10; // rdx
  const EVENT_DESCRIPTOR *v11; // r8
  const EVENT_DESCRIPTOR **v12; // rax
  const EVENT_DESCRIPTOR *i; // rdx
  const EVENT_DESCRIPTOR *v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  if ( *(_QWORD *)(a1 + 8LL * a2) == 0 )
    return 0;
  v5 = a1 + 272;
  v6 = 0;
  ExAcquirePushLockExclusiveEx(a1 + 272, 0);
  if ( *(_BYTE *)(a1 + 373) == 0 )
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280));
  v7 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  p_Keyword = &v14;
  *(_QWORD *)(a1 + 8 * v2) = 0;
  v9 = 0;
  v14 = v7;
  if ( v7 != nullptr )
  {
    v10 = v7;
    do
    {
      v11 = *(const EVENT_DESCRIPTOR **)&v10[2].Id;
      v10[2].Id = 0u;
      v10[2].Version = 0u;
      v10[2].Channel = 0u;
      v10[2].Level = 0u;
      v10[2].Opcode = 0u;
      v10[2].Task = 0u;
      p_Keyword = (const EVENT_DESCRIPTOR **)&(*p_Keyword)[1].Keyword;
      v12 = p_Keyword;
      for ( i = *p_Keyword; i != nullptr; i = *(const EVENT_DESCRIPTOR **)&i[2].Id )
        v12 = (const EVENT_DESCRIPTOR **)&i[2];
      *v12 = v11;
      ++v9;
      v10 = *p_Keyword;
    }
    while ( *p_Keyword != nullptr );
  }
  *(_DWORD *)(a1 + 256) -= v9;
  if ( *(_BYTE *)(a1 + 373) == 0 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280), v6);
  ExReleasePushLockExclusiveEx(v5, 0);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 344) + 32LL), v7);
  return v9;
}

// ==================== 0x1400084c8: InsertEventEntryInLookUpTable ====================
__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int128 *a2, KIRQL a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  char v6; // r13
  __int64 v7; // r14
  signed __int64 v8; // rsi
  unsigned int v9; // r15d
  unsigned __int8 v10; // cl
  __int64 v11; // r11
  __int64 v12; // rdi
  __int64 v13; // r11
  int v14; // r12d
  __int64 v15; // rbp
  KIRQL v16; // al
  __int64 v17; // r8
  KIRQL CurrentIrql; // al
  volatile signed __int64 *i; // rdi
  unsigned int v20; // eax
  volatile signed __int64 v21; // rbp
  int v22; // ecx
  volatile signed __int64 v23; // r10
  int v24; // eax
  __int64 v25; // r14
  unsigned int j; // ebp
  __int64 v27; // rcx
  unsigned int v28; // eax
  volatile signed __int64 v29; // r10
  __int64 v30; // r14
  unsigned __int8 v31; // r11
  unsigned int v32; // edi
  char v33; // r11
  volatile LONG *v34; // rcx
  __int64 v36; // [rsp+40h] [rbp-58h] BYREF
  void *Buf1; // [rsp+48h] [rbp-50h]
  int v38; // [rsp+A0h] [rbp+8h] BYREF
  int v39; // [rsp+A4h] [rbp+Ch]
  __int128 *v40; // [rsp+A8h] [rbp+10h]
  KIRQL OldIrql; // [rsp+B0h] [rbp+18h]
  __int64 v42; // [rsp+B8h] [rbp+20h]

  v42 = a4;
  OldIrql = a3;
  v40 = a2;
  v39 = HIDWORD(a1);
  v5 = qword_140010090;
  v6 = 0;
  Buf1 = (void *)(a4 + 16);
  v36 = 0;
  v38 = 0;
  v7 = a4;
  v8 = 0;
  v9 = 0;
  RunningHash(&v38, a4 + 16, 8);
  v10 = a5 + 2;
  if ( (unsigned __int8)(a5 + 2) < 0xBu )
  {
    v11 = v7 + 16LL * v10;
    v12 = (unsigned __int8)(11 - v10);
    do
    {
      RunningHash(&v38, *(_QWORD *)v11, *(unsigned int *)(v11 + 8));
      v11 = v13 + 16;
      --v12;
    }
    while ( v12 != 0 );
  }
  v14 = 32769 * ((9 * v38) ^ ((unsigned int)(9 * v38) >> 11));
  v15 = ((unsigned __int8)(9 * v38) ^ (unsigned __int8)((unsigned int)(9 * v38) >> 11)) & 0x1F;
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1u, 0);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_13;
  }
  if ( (unsigned int)KeIsExecutingDpc() != 0 )
  {
    if ( *(_BYTE *)(v5 + 373) != 0 )
    {
      v16 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v16, 1u, 0);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_13:
    v6 = 1;
    goto LABEL_14;
  }
  ExAcquirePushLockSharedEx(v5 + 272, 0);
LABEL_14:
  for ( i = (volatile signed __int64 *)(v5 + 8 * v15);
        ;
        i = (volatile signed __int64 *)((((__int64)v24 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v23 + 32) )
  {
    if ( *i == 0 )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v9 = 0xC0000023;
        goto LABEL_44;
      }
      if ( v8 == 0 )
      {
        v20 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), v40, v17, v7, a5, v14, &v36);
        v8 = v36;
        v9 = v20;
        if ( v36 == 0 )
        {
          if ( v20 == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_44;
        }
      }
      if ( _InterlockedCompareExchange64(i, v8, 0) == 0 )
      {
        v36 = 0;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(_DWORD *)(v5 + 368));
        v28 = *(_DWORD *)(v5 + 256);
        v8 = v36;
        if ( *(_DWORD *)(v5 + 304) < v28 )
          *(_DWORD *)(v5 + 304) = v28;
        goto LABEL_44;
      }
      v8 = v36;
    }
    v21 = *i;
    v22 = *(_DWORD *)(*i + 40);
    if ( v14 != v22 )
    {
      v23 = *i;
      v24 = v14 - v22;
      continue;
    }
    v25 = *(_QWORD *)(v21 + 16);
    v24 = memcmp(Buf1, (const void *)(v25 + 16), 8u);
    if ( v24 == 0 )
      break;
    v23 = v21;
LABEL_31:
    v7 = v42;
  }
  for ( j = *(unsigned __int8 *)(v21 + 45) + 2; j < 0xB; ++j )
  {
    v27 = 16LL * j;
    v24 = *(_DWORD *)(v27 + v42 + 8) - *(_DWORD *)(v27 + v25 + 8);
    if ( v24 == 0 )
    {
      v24 = memcmp(*(const void **)(v27 + v42), *(const void **)(v27 + v25), *(unsigned int *)(v27 + v42 + 8));
      if ( v24 == 0 )
        continue;
    }
    v23 = *i;
    goto LABEL_31;
  }
  v29 = *i;
  v30 = v42;
  if ( *i != 0 )
  {
    v31 = 2;
    v32 = a5 + 2;
    if ( a5 != 0 )
    {
      do
      {
        AggregateField(
          *(volatile signed __int64 **)(*(_QWORD *)(v29 + 16) + 16LL * v31),
          **(_QWORD **)(v30 + 16LL * v31),
          *(unsigned __int8 *)(*(_QWORD *)(v29 + 16) + 16LL * v31 + 13));
        v31 = v33 + 1;
      }
      while ( v31 < v32 );
    }
  }
LABEL_44:
  if ( v6 != 0 )
  {
    v34 = (volatile LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
      ExReleaseSpinLockSharedFromDpcLevel(v34);
    else
      ExReleaseSpinLockShared(v34, OldIrql);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0);
  }
  if ( v8 != 0 )
    DestroyEventEntry(v8);
  return v9;
}

// ==================== 0x1400088a4: RunningHash ====================
__int64 __fastcall RunningHash(_DWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 i; // r10
  int v4; // eax
  __int64 result; // rax

  for ( i = 0; i < a3; *a1 = result )
  {
    v4 = *(unsigned __int8 *)(i + a2);
    ++i;
    result = (1025 * (*a1 + v4)) ^ ((unsigned int)(1025 * (*a1 + v4)) >> 6);
  }
  return result;
}

// ==================== 0x140008a10: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140008ac0: __cpu_features_init ====================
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

// ==================== 0x140008c30: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x140008c60: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}

// ==================== 0x140008d80: memmove ====================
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

// ==================== 0x140009080: memset ====================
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

// ==================== 0x1400091c0: __memset_repmovs ====================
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

// ==================== 0x140009240: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x1400092c0: __memset_spec_ermsb ====================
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

// ==================== 0x140009400: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x140009480: __memset_spec_plain ====================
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

// ==================== 0x14000a020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140016008: WcExpandAndWait ====================
__int64 __fastcall WcExpandAndWait(
        PFLT_CALLBACK_DATA CallbackData,
        PVOID FltObject,
        PVOID Object,
        __int64 a4,
        int a5,
        int a6)
{
  unsigned int v10; // edi
  int v12; // ebx
  NTSTATUS v13; // eax
  int v14; // edx
  int v15; // edx

  v10 = 0;
  if ( WcIsExpanded(a4) != 0 )
    return 0;
  v12 = WcLaunchExpansion(FltObject, Object, a5, a6);
  if ( v12 >= 0 )
  {
    v13 = FltCancellableWaitForSingleObject((PVOID)(*(_QWORD *)(a4 + 80) + 8LL), nullptr, CallbackData);
    v12 = v13;
    if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_sDqd(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        10,
        22,
        (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
        53,
        (char)Object,
        v13);
    }
  }
  if ( WcIsExpanded(a4) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_sDqd(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        10,
        23,
        (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
        66,
        (char)Object,
        v12);
    }
    if ( v12 >= 0 )
      return (unsigned int)-1073741823;
    return (unsigned int)v12;
  }
  return v10;
}

// ==================== 0x140016170: WcMungeNamesEnumerate ====================
__int64 __fastcall WcMungeNamesEnumerate(
        int a1,
        char a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v8; // ebx
  unsigned int v9; // edi
  unsigned int v11; // ecx
  unsigned int v12; // esi

  v8 = 0;
  v9 = 0;
  if ( a1 != 12 )
    return 3221225659LL;
  v11 = a3[2];
  v12 = v11 + 12;
  if ( a5 >= v11 + 12 || a5 >= 0xC && a2 != 0 )
  {
    if ( v11 >= a5 - 12 )
      v11 = a5 - 12;
    v9 = v11 + 12;
    memmove(a4, a3, v11 + 12);
    *a4 = 0;
    *a6 = a4;
    if ( v9 < v12 )
      v8 = 0x80000005;
  }
  *a7 = v9;
  return v8;
}

// ==================== 0x140016228: WcShouldSkipReparsePointInDirectoryEntry ====================
bool __fastcall WcShouldSkipReparsePointInDirectoryEntry(int a1, int a2, __int64 a3, __int64 a4)
{
  char v4; // r8
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  v4 = 0;
  v5 = a1 - 33;
  if ( a1 == 33 )
    return *(_DWORD *)(a4 + 8) == a2;
  v6 = v5 - 27;
  if ( a1 == 60 )
    return *(_DWORD *)(a4 + 68) == a2;
  v7 = v6 - 3;
  if ( a1 == 63 )
    return *(_DWORD *)(a4 + 68) == a2;
  v8 = v7 - 15;
  if ( a1 == 78 )
    return *(_DWORD *)(a4 + 68) == a2;
  v9 = v8 - 1;
  if ( a1 == 79 || (unsigned int)(v9 - 1) <= 1 )
    return *(_DWORD *)(a4 + 68) == a2;
  return v4;
}

// ==================== 0x140016274: WcValidateContainerRootId ====================
__int64 __fastcall WcValidateContainerRootId(unsigned __int16 *a1, int a2)
{
  int v2; // r8d
  int v3; // r9d
  char v5; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( v2 != a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 11;
      v5 = 1;
LABEL_10:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        11,
        v3,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        v5);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  a2 = a1[2];
  if ( v2 != a2 + 6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 12;
      v5 = 6;
      goto LABEL_10;
    }
    return 3221225485LL;
  }
  if ( a1[1] > (unsigned __int16)a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 13;
      v5 = 11;
      goto LABEL_10;
    }
    return 3221225485LL;
  }
  return 0;
}

// ==================== 0x140016340: WcGetEnumEntry ====================
int *__fastcall WcGetEnumEntry(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4, int *a5)
{
  unsigned int v5; // r11d
  int *v6; // r10
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // edx

  v5 = *(_DWORD *)(a1 + 60);
  v6 = nullptr;
  if ( a2 >= v5 )
    return nullptr;
  v9 = *(_DWORD *)(a1 + 52) - 12;
  if ( v9 == 0 )
  {
    if ( a2 + 12 < v5 )
    {
      v6 = (int *)(*(_QWORD *)(a1 + 72) + a2);
      *a3 = 12;
      v17 = *v6;
      *a4 = v6[2];
      *a5 = v17;
    }
    return v6;
  }
  v10 = v9 - 21;
  if ( v10 != 0 )
  {
    v11 = v10 - 27;
    if ( v11 != 0 )
    {
      v12 = v11 - 3;
      if ( v12 != 0 )
      {
        v13 = v12 - 15;
        if ( v13 != 0 )
        {
          v14 = v13 - 1;
          if ( v14 != 0 )
          {
            v15 = v14 - 1;
            if ( v15 != 0 )
            {
              if ( v15 != 1 || a2 + 122 >= v5 )
                return v6;
              *a3 = 122;
              goto LABEL_23;
            }
            if ( a2 + 96 < v5 )
            {
              *a3 = 96;
LABEL_23:
              v6 = (int *)(*(_QWORD *)(a1 + 72) + a2);
              v16 = *v6;
              *a4 = v6[15];
LABEL_26:
              *a5 = v16;
            }
          }
          else if ( a2 + 106 < v5 )
          {
            *a3 = 106;
            goto LABEL_23;
          }
        }
        else if ( a2 + 80 < v5 )
        {
          *a3 = 80;
          goto LABEL_23;
        }
      }
      else if ( a2 + 114 < v5 )
      {
        *a3 = 114;
        goto LABEL_23;
      }
    }
    else if ( a2 + 88 < v5 )
    {
      *a3 = 88;
      goto LABEL_23;
    }
  }
  else if ( a2 + 16 <= v5 )
  {
    v16 = 16;
    v6 = (int *)(*(_QWORD *)(a1 + 72) + a2);
    *a4 = 0;
    *a3 = 16;
    goto LABEL_26;
  }
  return v6;
}

// ==================== 0x140016478: WcGetSetSiloContext ====================
__int64 __fastcall WcGetSetSiloContext(
        __int64 a1,
        struct _FLT_INSTANCE *a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v9; // rdx
  unsigned int v10; // edi
  int v11; // r9d
  int SiloContext; // eax
  int v13; // eax
  int inserted; // eax
  int v15; // eax
  __int64 v16; // rax
  char v18; // [rsp+30h] [rbp-20h]
  char v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-8h] BYREF

  v20 = 0;
  Context = nullptr;
  if ( (unsigned __int8)PsIsHostSilo(a1) != 0 )
  {
    v10 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    v19 = 13;
    v11 = 16;
    v18 = -80;
    goto LABEL_4;
  }
  FltGetInstanceContext(a2, &Context);
  v9 = *((unsigned int *)Context + 4);
  if ( (_DWORD)v9 == -1 )
  {
    v10 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 13;
      v11 = 17;
      v18 = -68;
LABEL_4:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        9,
        v11,
        (__int64)&WPP_2b73349c3ae735a72745210a57314671_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\context.c",
        v18,
        v19);
      goto LABEL_26;
    }
    goto LABEL_26;
  }
  SiloContext = PsGetSiloContext(a1, v9, &v20);
  v10 = SiloContext;
  if ( SiloContext != -1073741275 )
  {
    if ( SiloContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = SiloContext;
        v11 = 22;
        v18 = -4;
        goto LABEL_4;
      }
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  v13 = PsCreateSiloContext(a1, 224, 512, WcCleanupSiloContext, &v20);
  v10 = v13;
  if ( v13 >= 0 )
  {
    WcInitializeSiloContext(a1, a3, a4, v20);
    inserted = PsInsertSiloContext(a1, *((unsigned int *)Context + 4), v20);
    v10 = inserted;
    if ( inserted == -1073741637 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 3;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          9,
          19,
          (__int64)&WPP_2b73349c3ae735a72745210a57314671_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\context.c",
          227);
      }
      PsDereferenceSiloContext(v20);
      v20 = 0;
      v15 = PsGetSiloContext(a1, *((unsigned int *)Context + 4), &v20);
      v10 = v15;
      if ( v15 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = v15;
          v11 = 20;
          v18 = -20;
          goto LABEL_4;
        }
        goto LABEL_26;
      }
LABEL_25:
      v10 = 0;
      goto LABEL_26;
    }
    if ( inserted < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = inserted;
        v11 = 21;
        v18 = -10;
        goto LABEL_4;
      }
      goto LABEL_26;
    }
LABEL_24:
    v16 = v20;
    v20 = 0;
    *a5 = v16;
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = v13;
    v11 = 18;
    v18 = -48;
    goto LABEL_4;
  }
LABEL_26:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v20 != 0 )
    PsDereferenceSiloContext(v20);
  return v10;
}

// ==================== 0x14001677c: WcCopySectionObjectPointers ====================
__int64 __fastcall WcCopySectionObjectPointers(struct _FLT_INSTANCE *a1, struct _FILE_OBJECT *a2)
{
  NTSTATUS StreamContext; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // edx
  PFLT_CONTEXT Context; // [rsp+60h] [rbp+18h] BYREF

  Context = nullptr;
  StreamContext = FltGetStreamContext(a1, a2, &Context);
  if ( StreamContext >= 0 )
  {
    WcGetSource((__int64)Context);
    v6 = *(_QWORD *)WcGetSource(v4);
    a2->SectionObjectPointer = *(PSECTION_OBJECT_POINTERS *)(v5 + 40);
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v7 + 32) + 24LL));
    if ( byte_1400106C0 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(**((_QWORD **)Context + 4) + 32LL) + 4LL));
    StreamContext = IoSetShadowFileInformation(a2, v5, v6);
    if ( StreamContext < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 3;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        5,
        10,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        122);
    }
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)StreamContext;
}

// ==================== 0x140016880: WcPostQueryOpen ====================
__int64 __fastcall WcPostQueryOpen(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  unsigned int v2; // ebx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  _DWORD *EaList; // rbp
  int v8; // edx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v12 = 0;
  if ( CallbackData->IoStatus.Status < 0 )
    return 2;
  Iopb = CallbackData->Iopb;
  if ( Iopb->Parameters.Create.EaLength == 71 )
  {
    WcHandleQueryOnCreateEcp(CallbackData, *(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32));
    return 0;
  }
  EaList = Iopb->Parameters.QueryEa.EaList;
  if ( (EaList[14] & 0x400) != 0 )
  {
    if ( (unsigned __int8)WcUnionsExistForInstance(
                            *(struct _FLT_INSTANCE **)(a2 + 24),
                            *(_QWORD *)(a2 + 32),
                            &v12,
                            nullptr) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 3;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          5,
          83,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          178);
      }
      return v2;
    }
    v9 = EaList[15];
    if ( v9 == v12 )
    {
      if ( WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), *(_QWORD *)(a2 + 32)) )
      {
        v10 = EaList[14];
        EaList[15] = 0;
        v11 = v10 & 0xFFFFE9FF;
        if ( v11 == 0 )
          v11 = 128;
        EaList[14] = v11;
        WcHandleQueryOnCreateEcp(CallbackData, *(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32));
        return v2;
      }
      return 2;
    }
    if ( v9 == -1610612705 )
      return 2;
  }
  return v2;
}

// ==================== 0x1400169a4: WcRedirectCallbackData ====================
__int64 __fastcall WcRedirectCallbackData(PFLT_CALLBACK_DATA Data, __int64 a2, const UNICODE_STRING *a3)
{
  int appended; // ebx
  struct _FLT_TAG_DATA_BUFFER *TagData; // rsi
  __int64 v8; // r14
  USHORT TagDataLength; // ax
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v13 = 0;
  DestinationString = 0;
  Source = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( (unsigned int)Feature_1280465209__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    appended = WcValidateTagDataReparseInfo((__int64)Data->TagData);
    if ( appended < 0 )
      goto LABEL_13;
  }
  TagData = Data->TagData;
  appended = WcLookupLayer(a2, a2 + 168, TagData->GenericGUIDReparseBuffer.TagGuid.Data4, &v13);
  if ( appended < 0 )
    goto LABEL_13;
  v8 = v13;
  appended = RtlUShortAdd(*(_WORD *)(v13 + 24), TagData[1].TagDataLength, &DestinationString.MaximumLength);
  if ( appended < 0 )
    goto LABEL_13;
  appended = RtlUShortAdd(DestinationString.MaximumLength, a3->Length, &DestinationString.MaximumLength);
  if ( appended < 0 )
    goto LABEL_13;
  appended = WcAllocateUnicodeString(1852195671, &DestinationString);
  if ( appended < 0 )
    goto LABEL_13;
  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v8 + 24));
  TagDataLength = TagData[1].TagDataLength;
  if ( TagDataLength != 0 )
  {
    Source.MaximumLength = TagData[1].TagDataLength;
    Source.Length = TagDataLength;
    Source.Buffer = &TagData[1].UnparsedNameLength;
    appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
    if ( appended < 0 )
      goto LABEL_13;
  }
  else
  {
    DestinationString.Length -= 2;
  }
  appended = RtlAppendUnicodeStringToString(&DestinationString, a3);
  if ( appended >= 0 )
  {
    appended = IoReplaceFileObjectName(Data->Iopb->TargetFileObject, DestinationString.Buffer, DestinationString.Length);
    if ( appended >= 0 )
    {
      ExFreePoolWithTag(Data->TagData, 0);
      Data->TagData = nullptr;
      FltSetCallbackDataDirty(Data);
      Data->IoStatus.Status = 260;
      Data->IoStatus.Information = ~*(_BYTE *)(a2 + 32) & 2;
    }
  }
LABEL_13:
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x6E664357u);
  return (unsigned int)appended;
}

// ==================== 0x140016b94: wil_RtlStagingConfig_QueryFeatureState ====================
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

// ==================== 0x140016c60: WcEnumerateDirectoryWithMerge ====================
__int64 __fastcall WcEnumerateDirectoryWithMerge(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        int a3,
        struct _UNICODE_STRING *a4,
        int a5,
        char a6,
        unsigned int a7,
        __int64 a8,
        _DWORD *a9)
{
  int SetStreamHandleContext; // edi
  char v12; // r12
  int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // esi
  int v16; // r14d
  __int64 v17; // rbx
  _QWORD *v18; // rdx
  __int64 Silo; // rax
  __int64 ParentSilo; // rax
  char v21; // cl
  int v22; // r8d
  __int64 v23; // rdx
  int v24; // eax
  char v25; // dl
  int v26; // r13d
  int v27; // r9d
  int v28; // eax
  char v30; // [rsp+30h] [rbp-D0h]
  char v31; // [rsp+38h] [rbp-C8h]
  char v32; // [rsp+40h] [rbp-C0h]
  char v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v36; // [rsp+84h] [rbp-7Ch]
  int v37; // [rsp+88h] [rbp-78h]
  _DWORD Size[3]; // [rsp+8Ch] [rbp-74h] BYREF
  PFLT_CONTEXT Context; // [rsp+98h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h] BYREF
  PFILE_OBJECT v41; // [rsp+A8h] [rbp-58h]
  PFLT_INSTANCE Instancea; // [rsp+B0h] [rbp-50h]
  PUNICODE_STRING Name; // [rsp+B8h] [rbp-48h]
  __int64 v44; // [rsp+C0h] [rbp-40h]
  void *Src; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v46[32]; // [rsp+D0h] [rbp-30h] BYREF
  char *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]

  Instancea = Instance;
  v44 = a8;
  Name = a4;
  v41 = FileObject;
  v40 = (__int64)a9;
  v34 = 0;
  SetStreamHandleContext = 0;
  Context = nullptr;
  v12 = 0;
  v33 = 0;
  v36 = 0;
  v35 = 0;
  v37 = 0;
  Src = nullptr;
  memset(Size, 0, sizeof(Size));
  if ( WcGetContextFileObject(Instance, FileObject, &Context, (PFLT_CONTEXT *)&Size[1]) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 3;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        18,
        28,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        38,
        a3);
    }
    *a9 = 0;
    goto LABEL_107;
  }
  if ( (a6 & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        18,
        29,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        49);
    }
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v33 = 4;
      v47 = &v33;
      v48 = 1;
      v49 = &v40;
      v40 = 4;
      v50 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C5D1, 0, 0, 4, v46);
    }
    SetStreamHandleContext = -1073741637;
    goto LABEL_107;
  }
  if ( a3 <= 38 )
  {
    if ( a3 != 38 )
    {
      switch ( a3 )
      {
        case 1:
          v14 = 64;
          break;
        case 2:
          v14 = 68;
          break;
        case 3:
          v14 = 94;
          goto LABEL_24;
        case 12:
          v14 = 12;
          break;
        case 33:
          v14 = 16;
          v15 = 536;
          v16 = 33;
          goto LABEL_41;
        case 37:
          v14 = 104;
LABEL_24:
          v15 = 626;
          v16 = 79;
          goto LABEL_41;
        default:
LABEL_35:
          SetStreamHandleContext = -1073741811;
          goto LABEL_107;
      }
      goto LABEL_27;
    }
LABEL_28:
    v14 = 80;
LABEL_27:
    v15 = 600;
    v16 = 78;
    goto LABEL_41;
  }
  v16 = 60;
  switch ( a3 )
  {
    case '<':
      v15 = 608;
      v14 = 88;
      break;
    case '?':
      v14 = 114;
      v15 = 634;
      v16 = 63;
      break;
    case 'N':
      goto LABEL_28;
    case 'O':
      v14 = 106;
      goto LABEL_24;
    case 'P':
      v14 = 96;
      v15 = 616;
      v16 = 80;
      break;
    case 'Q':
      v14 = 122;
      v15 = 642;
      v16 = 81;
      break;
    default:
      goto LABEL_35;
  }
LABEL_41:
  if ( a7 < v14 )
  {
    SetStreamHandleContext = -1073741820;
    goto LABEL_107;
  }
  if ( a7 >= v15 )
  {
    if ( a7 <= 0x10000 )
    {
      v15 = a7 + (((v15 + 7) & 0xFFFFFFF8) - ((v14 + 7) & 0xFFFFFFF8)) * (a7 / ((v14 + 7) & 0xFFFFFFF8));
      if ( v15 > 0x10000 )
        v15 = 0x10000;
    }
    else
    {
      v15 = 0x10000;
    }
  }
  v17 = v34;
  SetStreamHandleContext = WcGetSetStreamHandleContext(Instancea, FileObject);
  if ( SetStreamHandleContext < 0 )
    goto LABEL_105;
  KeWaitForSingleObject((PVOID)(v34 + 16), Executive, 0, 0, nullptr);
  LODWORD(v34) = 1;
  if ( (a6 & 1) != 0 )
    *(_DWORD *)(v17 + 40) &= ~2u;
  if ( (a6 & 0x10) == 0 && (*(_DWORD *)(v17 + 40) & 2) != 0 )
  {
    SetStreamHandleContext = -2147483642;
    goto LABEL_104;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 56LL) + 24LL) + 32LL) + 16LL) & 1) == 0
    && *(_QWORD *)(v17 + 48) == v17 + 48
    && Name != nullptr
    && FsRtlDoesNameContainWildCards(Name) == 0 )
  {
    SetStreamHandleContext = WcEnumerateDirectorySingleEntry(
                               Size[1],
                               (_DWORD)Instancea,
                               (_DWORD)v41,
                               v16,
                               a3,
                               (__int64)Name,
                               v15,
                               a6,
                               **((_DWORD **)Context + 8));
    if ( SetStreamHandleContext != 0 )
      goto LABEL_104;
    v12 = v34;
    if ( (a6 & 0x10) == 0 )
      *(_DWORD *)(v17 + 40) |= 2u;
    goto LABEL_105;
  }
  v18 = (_QWORD *)(v17 + 48);
  if ( (_QWORD *)*v18 == v18 )
  {
    Silo = IoGetSilo(v41);
    ParentSilo = PsGetParentSilo(Silo);
    SetStreamHandleContext = WcCopySourceList(*(_QWORD *)&Size[1] + 56LL, ParentSilo, v17 + 48);
    if ( SetStreamHandleContext < 0 )
      goto LABEL_104;
    *(_DWORD *)(v17 + 40) |= 4u;
    LODWORD(v18) = v17 + 48;
  }
  if ( (a6 & 1) != 0 )
  {
    *(_DWORD *)(v17 + 72) = 0;
    *(_DWORD *)(v17 + 596) = 0;
    *(_DWORD *)(v17 + 40) |= 4u;
  }
  else if ( (*(_DWORD *)(v17 + 40) & 4) != 0 && *(_DWORD *)(v17 + 72) != 0 && *(_DWORD *)(v17 + 596) == 0 )
  {
    v21 = v34 | a6;
    a6 |= v34;
    goto LABEL_67;
  }
  v21 = a6;
LABEL_67:
  v22 = v37;
  while ( 1 )
  {
    if ( SetStreamHandleContext < 0 || v33 != 0 || v36 >= a7 )
    {
      v28 = *(_DWORD *)(v17 + 40);
      if ( (v28 & 4) != 0 && SetStreamHandleContext != -2147483643 )
      {
        if ( SetStreamHandleContext == -2147483642 && *(_DWORD *)(v17 + 72) == 0 )
          SetStreamHandleContext = -1073741809;
        *(_DWORD *)(v17 + 40) = v28 & 0xFFFFFFFB;
      }
      *(_DWORD *)v40 = v22;
      goto LABEL_104;
    }
    SetStreamHandleContext = WcPrepareEnumerationContexts(
                               v17,
                               (_DWORD)Instancea,
                               (_DWORD)v41,
                               (_DWORD)v18,
                               v15,
                               v16,
                               v21,
                               *(_DWORD *)(v17 + 596));
    if ( SetStreamHandleContext < 0 )
      break;
    SetStreamHandleContext = WcEnumerateLayeredDirectories(v17, (_DWORD)Name, (int)v17 + 76, *(_DWORD *)(v17 + 596), a5);
    if ( SetStreamHandleContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = SetStreamHandleContext;
        v27 = 31;
        v31 = a3;
        v30 = 69;
LABEL_92:
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_sDdd(
          WPP_GLOBAL_Control->DeviceExtension,
          v23,
          18,
          v27,
          (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
          v30,
          v31,
          v32);
        goto LABEL_104;
      }
      goto LABEL_104;
    }
    SetStreamHandleContext = WcMergeEnumerationResults(
                               v17,
                               a3,
                               **((_DWORD **)Context + 8),
                               a7,
                               v44,
                               (__int64)&v35,
                               (__int64)&Src,
                               (__int64)Size);
    if ( SetStreamHandleContext == -2147483642 || SetStreamHandleContext == -1073741809 )
    {
      v33 = v34;
      v24 = v35;
    }
    else if ( SetStreamHandleContext == -2147483643 )
    {
      v24 = v35;
      *(_DWORD *)(v17 + 72) += v35;
      v25 = v34;
      *(_DWORD *)(v17 + 40) |= 4u;
      v33 = v25;
    }
    else
    {
      if ( SetStreamHandleContext < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_104;
        v32 = SetStreamHandleContext;
        v27 = 32;
        v31 = a3;
        v30 = 94;
        goto LABEL_92;
      }
      v26 = Size[0];
      if ( Size[0] != 0 )
        memmove((void *)(v17 + 76), Src, Size[0]);
      v24 = v35;
      LOBYTE(v23) = v34;
      *(_DWORD *)(v17 + 596) = v26;
      if ( v24 == 0 )
      {
        WcResetEnumContexts(v17, v23);
        v24 = v35;
        v21 = a6 & 0xFE;
        a6 &= ~1u;
        v33 = 0;
        goto LABEL_89;
      }
      v36 += v24;
      *(_DWORD *)(v17 + 72) += v24;
      v33 = v23;
    }
    v21 = a6;
LABEL_89:
    LODWORD(v18) = v17 + 48;
    v22 = v24 + v37;
    v37 += v24;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v32 = SetStreamHandleContext;
    v27 = 30;
    v31 = a3;
    v30 = 57;
    goto LABEL_92;
  }
LABEL_104:
  v12 = v34;
LABEL_105:
  if ( v12 != 0 )
    KeSetEvent((PRKEVENT)(v17 + 16), 0, 0);
LABEL_107:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( *(_QWORD *)&Size[1] != 0 )
    FltReleaseContext(*(PFLT_CONTEXT *)&Size[1]);
  return (unsigned int)SetStreamHandleContext;
}

// ==================== 0x14001747c: WcEnumerateDirectoryWithMunge ====================
__int64 __fastcall WcEnumerateDirectoryWithMunge(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        __int64 a10,
        _DWORD *a11)
{
  int v12; // r8d
  int v13; // r10d
  int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // edi
  int v17; // ebx
  unsigned int v18; // r15d
  unsigned int v19; // r15d
  int v22; // eax
  int v23; // edx
  int v24; // esi
  _QWORD *v25; // r13
  int v26; // eax
  __int64 v27; // rdx
  int NextEntryFileName; // eax
  int v29; // r12d
  int EnumEntry; // eax
  int v31; // ecx
  int v32; // eax
  bool v33; // zf
  int v34; // r13d
  char v36; // [rsp+50h] [rbp-A8h]
  char v37; // [rsp+51h] [rbp-A7h]
  char v38; // [rsp+5Ch] [rbp-9Ch]
  int v39; // [rsp+60h] [rbp-98h]
  unsigned int v40; // [rsp+64h] [rbp-94h]
  int v41; // [rsp+68h] [rbp-90h]
  int v42; // [rsp+6Ch] [rbp-8Ch]
  int v43; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v44; // [rsp+74h] [rbp-84h]
  _QWORD *v45[2]; // [rsp+78h] [rbp-80h] BYREF
  int v46; // [rsp+88h] [rbp-70h]
  int v47; // [rsp+8Ch] [rbp-6Ch]
  int v48; // [rsp+90h] [rbp-68h]
  unsigned int *v49; // [rsp+98h] [rbp-60h] BYREF
  unsigned int *v50; // [rsp+A0h] [rbp-58h]
  _QWORD *v51; // [rsp+A8h] [rbp-50h]
  __int64 v52; // [rsp+B0h] [rbp-48h]
  int v55; // [rsp+118h] [rbp+20h]

  v55 = a4;
  v12 = a2;
  v13 = a1;
  v14 = 256;
  v42 = 256;
  v43 = 0;
  v49 = nullptr;
  v40 = 0;
  v39 = 0;
  v50 = nullptr;
  v41 = 0;
  v38 = 1;
  v37 = 1;
  v45[1] = v45;
  v45[0] = v45;
  if ( a3 > 38 )
  {
    v17 = 60;
    if ( a3 == 60 )
    {
      v15 = 88;
      goto LABEL_32;
    }
    if ( a3 == 63 )
    {
      v15 = 114;
      v17 = 63;
      goto LABEL_32;
    }
    if ( a3 != 78 )
    {
      switch ( a3 )
      {
        case 'O':
          v16 = 106;
          v15 = 106;
          goto LABEL_11;
        case 'P':
          v15 = 96;
          v17 = 80;
          break;
        case 'Q':
          v15 = 122;
          v17 = 81;
          break;
        default:
          goto LABEL_83;
      }
      goto LABEL_32;
    }
    v15 = 80;
    v16 = 80;
LABEL_15:
    v17 = 78;
    goto LABEL_33;
  }
  if ( a3 != 38 )
  {
    switch ( a3 )
    {
      case 1:
        v15 = 64;
        break;
      case 2:
        v15 = 68;
        break;
      case 3:
        v15 = 94;
        goto LABEL_10;
      case 12:
        v15 = 12;
        break;
      case 33:
        v15 = 16;
        v17 = 33;
LABEL_32:
        v16 = v15;
        goto LABEL_33;
      case 37:
        v15 = 104;
LABEL_10:
        v16 = 106;
LABEL_11:
        v17 = 79;
LABEL_33:
        v14 = 256;
        goto LABEL_34;
      default:
LABEL_83:
        v24 = -1073741811;
        goto LABEL_84;
    }
    v16 = 80;
    goto LABEL_15;
  }
  v15 = 80;
  v16 = 80;
  v17 = 78;
LABEL_34:
  v47 = v17;
  v18 = v16 + a9;
  if ( v16 + a9 < v16 || v18 < v15 )
    goto LABEL_83;
  v19 = v18 - v15;
  if ( v19 > 0x10000 )
    v19 = 0x10000;
  v44 = v19;
  while ( 1 )
  {
    v36 = a6;
    v52 = a4;
    v48 = a5;
    v46 = v14;
    v22 = WcPrepareEnumerationContexts((unsigned int)v45, v13, v12, 0, v19, v17, a6, 0);
    v24 = v22;
    if ( v22 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_sDdd(
          WPP_GLOBAL_Control->DeviceExtension,
          v23,
          18,
          26,
          (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
          82,
          a3,
          v22);
      }
      goto LABEL_84;
    }
    v25 = v45[0];
    v51 = v45[0];
    v26 = WcEnumerateDirectory(a1, a2, v17, v55, a5, v36, *((_DWORD *)v45[0] + 16), v45[0][9], (__int64)v45[0] + 60);
    v24 = v26;
    if ( v26 < 0 )
      break;
    if ( *((_DWORD *)v25 + 15) == 0 )
    {
      v34 = v39;
LABEL_82:
      *a11 = v34;
      goto LABEL_84;
    }
    v29 = v39;
    while ( v40 < a9 )
    {
      if ( (unsigned __int8)WcSkipReparsePointInEnumeration(v25, 2684354591LL) == 0
        && (a3 != 33
         || (unsigned __int8)WcSkipReparsePointInEnumeration(v25, *((unsigned int *)v25 + 5)) == 0
         && (unsigned __int8)WcSkipReparsePointInEnumeration(v25, a8) == 0) )
      {
        EnumEntry = WcTranslateNextEnumEntry(
                      (_DWORD)v25,
                      a3,
                      a7,
                      a8,
                      v38,
                      a9 - v40,
                      a10 + v40,
                      (__int64)&v49,
                      (__int64)&v43);
        v24 = EnumEntry;
        if ( EnumEntry == -2147483643 )
        {
          v41 = v43;
          break;
        }
        if ( EnumEntry < 0 )
          goto LABEL_84;
        v31 = v43;
        if ( v43 == 0 )
          break;
        v32 = v41;
        if ( v41 != 0 )
        {
          if ( a3 == 33 )
          {
            v39 += v41;
            v29 = v39;
          }
          else
          {
            v29 += (v41 + 7) & 0xFFFFFFF8;
            v39 = v29;
            v32 = v41;
          }
        }
        if ( v50 != nullptr )
        {
          *v50 = (v32 + 7) & 0xFFFFFFF8;
          if ( v24 < 0 )
            goto LABEL_84;
        }
        v38 = 0;
        v41 = v31;
        v50 = v49;
        v40 += (v31 + 7) & 0xFFFFFFF8;
        WcAdvanceNextEnumEntry(v25);
        if ( (v36 & 2) != 0 )
          break;
      }
    }
LABEL_72:
    v33 = v41 + v39 == 0;
    v34 = v41 + v39;
    v39 += v41;
    if ( !v33 )
      goto LABEL_82;
    if ( v24 >= 0 )
    {
      LOBYTE(v27) = 1;
      WcResetEnumContexts(v45, v27);
    }
    else
    {
      WcFreeEnumContexts(v45);
    }
    a6 = v36 & 0xFA;
    v37 = 0;
    a5 = 0;
    if ( v47 != 33 )
      a5 = v48;
    a4 = 0;
    if ( v47 != 33 )
      a4 = v52;
    v55 = a4;
    v14 = v42;
    v12 = a2;
    v13 = a1;
  }
  if ( v26 == -2147483643 )
  {
    v36 |= 2u;
    NextEntryFileName = WcGetNextEntryFileName(v25, 0);
    if ( NextEntryFileName == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v27) = 3;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v27,
          18,
          27,
          (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
          132);
      }
      NextEntryFileName = 2 * v42;
      if ( v37 != 0 )
        NextEntryFileName = v46;
    }
    v42 = NextEntryFileName;
    v19 = NextEntryFileName + v16;
    v44 = NextEntryFileName + v16;
    goto LABEL_72;
  }
  if ( v26 == -2147483642 && v37 == 0 && v40 == 0 )
    v24 = -1073741809;
LABEL_84:
  WcFreeEnumContexts(v45);
  return (unsigned int)v24;
}

// ==================== 0x140017a3c: WcMungeDirectoryEnumerateWithShortname ====================
__int64 __fastcall WcMungeDirectoryEnumerateWithShortname(
        int a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9,
        unsigned int *a10)
{
  unsigned int v12; // edi
  unsigned int v13; // ebx
  unsigned int v14; // r14d
  unsigned int v15; // r15d
  int v16; // edx
  unsigned int v17; // eax

  v12 = 0;
  v13 = 0;
  if ( a1 != 63 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        3,
        18,
        12,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        9,
        a1,
        0);
    v12 = 0xC00000BB;
    goto LABEL_33;
  }
  v14 = *(_DWORD *)(a3 + 60);
  v15 = v14 + 114;
  if ( a8 < v14 + 114 && (a8 < 0x72 || a2 == 0) )
    goto LABEL_33;
  if ( v14 >= a8 - 114 )
    v14 = a8 - 114;
  *(_OWORD *)a7 = *(_OWORD *)a3;
  *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a7 + 48) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a7 + 64) = *(_OWORD *)(a3 + 64);
  *(_QWORD *)(a7 + 80) = *(_QWORD *)(a3 + 80);
  if ( a4 != 0 )
  {
    if ( *(_BYTE *)(a3 + 88) <= 0x18u )
    {
      *(_BYTE *)(a7 + 88) = *(_BYTE *)(a3 + 88);
      memmove((void *)(a7 + 90), (const void *)(a3 + 90), *(char *)(a3 + 88));
      goto LABEL_17;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        18,
        11,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        223,
        *(char *)(a3 + 88),
        1);
  }
  else
  {
    *(_QWORD *)(a7 + 72) = -1;
    *(_QWORD *)(a7 + 80) = -1;
  }
  *(_BYTE *)(a7 + 88) = 0;
LABEL_17:
  v16 = *(_DWORD *)(a3 + 68);
  if ( v16 == a5 )
  {
    v17 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v17 == 0 )
      v17 = 128;
  }
  else
  {
    if ( (a6 & 0xFFF0000) != 0
      || a6 <= 2
      || (a6 & 0xC0000000) == 0x40000000
      || (a6 & 0x30000000) == 0x30000000
      || v16 != a6 )
    {
      goto LABEL_29;
    }
    v17 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v17 == 0 )
      v17 = 128;
  }
  *(_DWORD *)(a7 + 56) = v17;
  *(_DWORD *)(a7 + 68) = 0;
LABEL_29:
  if ( a4 == 0 )
    *(_DWORD *)(a7 + 56) &= ~0x4000u;
  memmove((void *)(a7 + 114), (const void *)(a3 + 114), v14);
  *(_DWORD *)a7 = 0;
  *a9 = a7;
  v13 = v14 + 114;
  if ( v14 + 114 < v15 )
    v12 = 0x80000005;
LABEL_33:
  *a10 = v13;
  return v12;
}

// ==================== 0x140017cd8: WcMungeDirectoryEnumerateWithShortnameFileId64 ====================
__int64 __fastcall WcMungeDirectoryEnumerateWithShortnameFileId64(
        int a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9,
        unsigned int *a10)
{
  unsigned int v12; // ebx
  unsigned int v13; // esi
  unsigned int v14; // r14d
  unsigned int v15; // r12d
  int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // r14d
  int v19; // r8d
  unsigned int v20; // eax
  _DWORD *v21; // rcx
  int v22; // eax
  unsigned int v23; // r14d
  unsigned int v24; // r12d
  int v25; // r8d
  unsigned int v26; // eax
  _DWORD *v27; // rcx
  int v28; // eax
  int v29; // eax

  v12 = 0;
  v13 = 0;
  if ( a1 != 3 )
  {
    if ( a1 != 37 )
    {
      if ( a1 != 79 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            3,
            18,
            17,
            (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
            87,
            a1,
            0);
        v12 = 0xC00000BB;
        goto LABEL_94;
      }
      v14 = *(_DWORD *)(a3 + 60);
      v15 = v14 + 106;
      if ( a8 < v14 + 106 && (a8 < 0x6A || a2 == 0) )
        goto LABEL_94;
      if ( v14 >= a8 - 106 )
        v14 = a8 - 106;
      *(_OWORD *)a7 = *(_OWORD *)a3;
      *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
      *(_OWORD *)(a7 + 48) = *(_OWORD *)(a3 + 48);
      *(_OWORD *)(a7 + 64) = *(_OWORD *)(a3 + 64);
      if ( a4 != 0 )
      {
        if ( *(_BYTE *)(a3 + 80) <= 0x18u )
        {
          *(_BYTE *)(a7 + 80) = *(_BYTE *)(a3 + 80);
          memmove((void *)(a7 + 82), (const void *)(a3 + 82), *(char *)(a3 + 80));
          goto LABEL_19;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            2,
            18,
            16,
            (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
            45,
            *(char *)(a3 + 80),
            1);
      }
      else
      {
        *(_QWORD *)(a7 + 72) = -1;
      }
      *(_BYTE *)(a7 + 80) = 0;
LABEL_19:
      v16 = *(_DWORD *)(a3 + 68);
      if ( v16 == a5 )
      {
        v17 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
        if ( v17 == 0 )
          v17 = 128;
      }
      else
      {
        if ( (a6 & 0xFFF0000) != 0
          || a6 <= 2
          || (a6 & 0xC0000000) == 0x40000000
          || (a6 & 0x30000000) == 0x30000000
          || v16 != a6 )
        {
          goto LABEL_31;
        }
        v17 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
        if ( v17 == 0 )
          v17 = 128;
      }
      *(_DWORD *)(a7 + 56) = v17;
      *(_DWORD *)(a7 + 68) = 0;
LABEL_31:
      if ( a4 == 0 )
        *(_DWORD *)(a7 + 56) &= ~0x4000u;
      memmove((void *)(a7 + 106), (const void *)(a3 + 106), v14);
      *(_DWORD *)a7 = 0;
      *a9 = a7;
      v13 = v14 + 106;
      goto LABEL_62;
    }
    v18 = *(_DWORD *)(a3 + 60);
    v15 = v18 + 104;
    if ( a8 < v18 + 104 && (a8 < 0x68 || a2 == 0) )
      goto LABEL_94;
    if ( v18 >= a8 - 104 )
      v18 = a8 - 104;
    *(_OWORD *)a7 = *(_OWORD *)a3;
    *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
    *(_QWORD *)(a7 + 48) = *(_QWORD *)(a3 + 48);
    v19 = *(_DWORD *)(a3 + 68);
    if ( v19 == a5 )
    {
      v20 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
      if ( v20 == 0 )
        v20 = 128;
    }
    else
    {
      if ( (a6 & 0xFFF0000) != 0
        || a6 <= 2
        || (a6 & 0xC0000000) == 0x40000000
        || (a6 & 0x30000000) == 0x30000000
        || v19 != a6 )
      {
        v21 = (_DWORD *)(a7 + 56);
        *(_DWORD *)(a7 + 56) = *(_DWORD *)(a3 + 56);
        if ( (*(_DWORD *)(a3 + 56) & 0x400) != 0 )
        {
          v22 = *(_DWORD *)(a3 + 68);
LABEL_44:
          *(_DWORD *)(a7 + 64) = v22;
          if ( a4 != 0 )
          {
            *(_QWORD *)(a7 + 96) = *(_QWORD *)(a3 + 72);
            if ( *(_BYTE *)(a3 + 80) <= 0x18u )
            {
              *(_BYTE *)(a7 + 68) = *(_BYTE *)(a3 + 80);
              memmove((void *)(a7 + 70), (const void *)(a3 + 82), *(char *)(a3 + 80));
LABEL_61:
              *(_BYTE *)(a7 + 68) = 0;
              *(_OWORD *)(a7 + 70) = 0;
              *(_QWORD *)(a7 + 86) = 0;
              *(_DWORD *)(a7 + 60) = *(_DWORD *)(a3 + 60);
              memmove((void *)(a7 + 104), (const void *)(a3 + 106), v18);
              *(_DWORD *)a7 = 0;
              *a9 = a7;
              v13 = v18 + 104;
LABEL_62:
              if ( v13 < v15 )
                v12 = 0x80000005;
              goto LABEL_94;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                2,
                18,
                15,
                (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
                241,
                *(char *)(a3 + 80),
                1);
          }
          else
          {
            *v21 &= ~0x4000u;
            *(_QWORD *)(a7 + 96) = -1;
          }
          *(_BYTE *)(a7 + 68) = 0;
          goto LABEL_61;
        }
LABEL_43:
        v22 = *(_DWORD *)(a3 + 64);
        goto LABEL_44;
      }
      v20 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
      if ( v20 == 0 )
        v20 = 128;
    }
    v21 = (_DWORD *)(a7 + 56);
    *(_DWORD *)(a7 + 56) = v20;
    goto LABEL_43;
  }
  v23 = *(_DWORD *)(a3 + 60);
  v24 = v23 + 94;
  if ( a8 < v23 + 94 && (a8 < 0x5E || a2 == 0) )
    goto LABEL_94;
  if ( v23 >= a8 - 94 )
    v23 = a8 - 94;
  *(_OWORD *)a7 = *(_OWORD *)a3;
  *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(a7 + 48) = *(_QWORD *)(a3 + 48);
  v25 = *(_DWORD *)(a3 + 68);
  if ( v25 == a5 )
  {
    v26 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v26 == 0 )
      v26 = 128;
LABEL_72:
    v27 = (_DWORD *)(a7 + 56);
    *(_DWORD *)(a7 + 56) = v26;
LABEL_73:
    v28 = *(_DWORD *)(a3 + 64);
    goto LABEL_74;
  }
  if ( (a6 & 0xFFF0000) == 0
    && a6 > 2
    && (a6 & 0xC0000000) != 0x40000000
    && (a6 & 0x30000000) != 0x30000000
    && v25 == a6 )
  {
    v26 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v26 == 0 )
      v26 = 128;
    goto LABEL_72;
  }
  v27 = (_DWORD *)(a7 + 56);
  *(_DWORD *)(a7 + 56) = *(_DWORD *)(a3 + 56);
  if ( (*(_DWORD *)(a3 + 56) & 0x400) == 0 )
    goto LABEL_73;
  v28 = *(_DWORD *)(a3 + 68);
LABEL_74:
  *(_DWORD *)(a7 + 64) = v28;
  if ( a4 == 0 )
  {
    *v27 &= ~0x4000u;
LABEL_90:
    *(_BYTE *)(a7 + 68) = 0;
    goto LABEL_91;
  }
  if ( *(_BYTE *)(a3 + 80) > 0x18u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        18,
        14,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        163,
        *(char *)(a3 + 80),
        1);
    goto LABEL_90;
  }
  *(_BYTE *)(a7 + 68) = *(_BYTE *)(a3 + 80);
  memmove((void *)(a7 + 70), (const void *)(a3 + 82), *(char *)(a3 + 80));
LABEL_91:
  *(_DWORD *)(a7 + 60) = *(_DWORD *)(a3 + 60);
  memmove((void *)(a7 + 94), (const void *)(a3 + 106), v23);
  *(_DWORD *)a7 = 0;
  *a9 = a7;
  v13 = v23 + 94;
  v29 = 0;
  if ( v23 + 94 < v24 )
    v29 = -2147483643;
  v12 = v29;
LABEL_94:
  *a10 = v13;
  return v12;
}

// ==================== 0x140018370: WcMungeDirectoryEnumerateWithShortnameFileIdAll ====================
__int64 __fastcall WcMungeDirectoryEnumerateWithShortnameFileIdAll(
        int a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9,
        unsigned int *a10)
{
  unsigned int v12; // edi
  unsigned int v13; // ebx
  unsigned int v14; // r14d
  unsigned int v15; // r15d
  int v16; // edx
  unsigned int v17; // eax

  v12 = 0;
  v13 = 0;
  if ( a1 != 81 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        3,
        18,
        20,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        64,
        a1,
        0);
    v12 = 0xC00000BB;
    goto LABEL_33;
  }
  v14 = *(_DWORD *)(a3 + 60);
  v15 = v14 + 122;
  if ( a8 < v14 + 122 && (a8 < 0x7A || a2 == 0) )
    goto LABEL_33;
  if ( v14 >= a8 - 122 )
    v14 = a8 - 122;
  *(_OWORD *)a7 = *(_OWORD *)a3;
  *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a7 + 48) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a7 + 64) = *(_OWORD *)(a3 + 64);
  *(_OWORD *)(a7 + 80) = *(_OWORD *)(a3 + 80);
  if ( a4 != 0 )
  {
    if ( *(_BYTE *)(a3 + 96) <= 0x18u )
    {
      *(_BYTE *)(a7 + 96) = *(_BYTE *)(a3 + 96);
      memmove((void *)(a7 + 98), (const void *)(a3 + 98), *(char *)(a3 + 96));
      goto LABEL_17;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        18,
        19,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        21,
        *(char *)(a3 + 96),
        1);
  }
  else
  {
    *(_QWORD *)(a7 + 72) = -1;
    *(_QWORD *)(a7 + 80) = -1;
    *(_QWORD *)(a7 + 88) = -1;
  }
  *(_BYTE *)(a7 + 96) = 0;
LABEL_17:
  v16 = *(_DWORD *)(a3 + 68);
  if ( v16 == a5 )
  {
    v17 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v17 == 0 )
      v17 = 128;
  }
  else
  {
    if ( (a6 & 0xFFF0000) != 0
      || a6 <= 2
      || (a6 & 0xC0000000) == 0x40000000
      || (a6 & 0x30000000) == 0x30000000
      || v16 != a6 )
    {
      goto LABEL_29;
    }
    v17 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v17 == 0 )
      v17 = 128;
  }
  *(_DWORD *)(a7 + 56) = v17;
  *(_DWORD *)(a7 + 68) = 0;
LABEL_29:
  if ( a4 == 0 )
    *(_DWORD *)(a7 + 56) &= ~0x4000u;
  memmove((void *)(a7 + 122), (const void *)(a3 + 122), v14);
  *(_DWORD *)a7 = 0;
  *a9 = a7;
  v13 = v14 + 122;
  if ( v14 + 122 < v15 )
    v12 = 0x80000005;
LABEL_33:
  *a10 = v13;
  return v12;
}

// ==================== 0x140018610: WcMungeDirectoryEnumerateWithoutShortname ====================
__int64 __fastcall WcMungeDirectoryEnumerateWithoutShortname(
        int a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9,
        unsigned int *a10)
{
  unsigned int v11; // edi
  unsigned int v12; // ebx
  unsigned int v13; // esi
  unsigned int v14; // r15d
  int v15; // edx
  unsigned int v16; // eax

  v11 = 0;
  v12 = 0;
  if ( a1 != 60 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        3,
        18,
        10,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        138,
        a1,
        0);
    v11 = 0xC00000BB;
    goto LABEL_28;
  }
  v13 = *(_DWORD *)(a3 + 60);
  v14 = v13 + 88;
  if ( a8 < v13 + 88 && (a8 < 0x58 || a2 == 0) )
    goto LABEL_28;
  if ( v13 >= a8 - 88 )
    v13 = a8 - 88;
  *(_OWORD *)a7 = *(_OWORD *)a3;
  *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a7 + 48) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a7 + 64) = *(_OWORD *)(a3 + 64);
  *(_QWORD *)(a7 + 80) = *(_QWORD *)(a3 + 80);
  v15 = *(_DWORD *)(a3 + 68);
  if ( v15 == a5 )
  {
    v16 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v16 == 0 )
      v16 = 128;
  }
  else
  {
    if ( (a6 & 0xFFF0000) != 0
      || a6 <= 2
      || (a6 & 0xC0000000) == 0x40000000
      || (a6 & 0x30000000) == 0x30000000
      || v15 != a6 )
    {
      goto LABEL_22;
    }
    v16 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v16 == 0 )
      v16 = 128;
  }
  *(_DWORD *)(a7 + 56) = v16;
  *(_DWORD *)(a7 + 68) = 0;
LABEL_22:
  if ( a4 == 0 )
    *(_DWORD *)(a7 + 56) &= ~0x4000u;
  memmove((void *)(a7 + 88), (const void *)(a3 + 88), v13);
  if ( a4 == 0 )
  {
    *(_QWORD *)(a7 + 72) = -1;
    *(_QWORD *)(a7 + 80) = -1;
  }
  *(_DWORD *)a7 = 0;
  *a9 = a7;
  v12 = v13 + 88;
  if ( v13 + 88 < v14 )
    v11 = 0x80000005;
LABEL_28:
  *a10 = v12;
  return v11;
}

// ==================== 0x140018838: WcMungeDirectoryEnumerateWithoutShortnameFileId64 ====================
__int64 __fastcall WcMungeDirectoryEnumerateWithoutShortnameFileId64(
        int a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9,
        unsigned int *a10)
{
  unsigned int v12; // esi
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // r15d
  _DWORD *v16; // rbx
  int v17; // r8d
  unsigned int v18; // eax
  bool v19; // cf
  int v20; // r8d
  unsigned int v21; // eax
  _DWORD *v22; // rcx
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // r14d
  unsigned int v26; // edi
  unsigned int v27; // r14d
  int v28; // r8d
  unsigned int v29; // eax
  _DWORD *v30; // rcx
  int v31; // eax
  unsigned int v32; // r14d
  unsigned int v33; // r15d
  int v34; // r8d
  unsigned int v35; // eax
  int v36; // eax

  v12 = 0;
  v13 = 0;
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 == 12 )
      {
        v24 = *(_DWORD *)(a3 + 60);
        v25 = v24 + 12;
        if ( a8 < v24 + 12 && (a8 < 0xC || a2 == 0) )
          goto LABEL_111;
        if ( v24 >= a8 - 12 )
          v24 = a8 - 12;
        v26 = v24;
        v16 = (_DWORD *)a7;
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(a3 + 4);
        *(_DWORD *)(a7 + 8) = *(_DWORD *)(a3 + 60);
        memmove((void *)(a7 + 12), (const void *)(a3 + 80), v24);
        v13 = v26 + 12;
        v19 = v13 < v25;
        goto LABEL_63;
      }
      if ( a1 != 38 )
      {
        if ( a1 != 78 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              3,
              18,
              13,
              (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
              57,
              a1,
              0);
          v12 = 0xC00000BB;
          goto LABEL_111;
        }
        v14 = *(_DWORD *)(a3 + 60);
        v15 = v14 + 80;
        if ( a8 < v14 + 80 && (a8 < 0x50 || a2 == 0) )
          goto LABEL_111;
        if ( v14 >= a8 - 80 )
          v14 = a8 - 80;
        v16 = (_DWORD *)a7;
        *(_OWORD *)a7 = *(_OWORD *)a3;
        *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(a7 + 48) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(a7 + 64) = *(_OWORD *)(a3 + 64);
        v17 = *(_DWORD *)(a3 + 68);
        if ( v17 == a5 )
        {
          v18 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
          if ( v18 == 0 )
            v18 = 128;
        }
        else
        {
          if ( (a6 & 0xFFF0000) != 0
            || a6 <= 2
            || (a6 & 0xC0000000) == 0x40000000
            || (a6 & 0x30000000) == 0x30000000
            || v17 != a6 )
          {
            goto LABEL_26;
          }
          v18 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
          if ( v18 == 0 )
            v18 = 128;
        }
        *(_DWORD *)(a7 + 56) = v18;
        *(_DWORD *)(a7 + 68) = 0;
LABEL_26:
        if ( a4 == 0 )
          *(_DWORD *)(a7 + 56) &= ~0x4000u;
        memmove((void *)(a7 + 80), (const void *)(a3 + 80), v14);
        if ( a4 == 0 )
          *(_QWORD *)(a7 + 72) = -1;
LABEL_30:
        v13 = v14 + 80;
LABEL_31:
        v19 = v13 < v15;
LABEL_63:
        *v16 = 0;
        *a9 = v16;
        if ( v19 )
          v12 = 0x80000005;
        goto LABEL_111;
      }
      v14 = *(_DWORD *)(a3 + 60);
      v15 = v14 + 80;
      if ( a8 < v14 + 80 && (a8 < 0x50 || a2 == 0) )
        goto LABEL_111;
      if ( v14 >= a8 - 80 )
        v14 = a8 - 80;
      v16 = (_DWORD *)a7;
      *(_OWORD *)a7 = *(_OWORD *)a3;
      *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
      *(_QWORD *)(a7 + 48) = *(_QWORD *)(a3 + 48);
      v20 = *(_DWORD *)(a3 + 68);
      if ( v20 == a5 )
      {
        v21 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
        if ( v21 == 0 )
          v21 = 128;
      }
      else
      {
        if ( (a6 & 0xFFF0000) != 0
          || a6 <= 2
          || (a6 & 0xC0000000) == 0x40000000
          || (a6 & 0x30000000) == 0x30000000
          || v20 != a6 )
        {
          v22 = (_DWORD *)(a7 + 56);
          *(_DWORD *)(a7 + 56) = *(_DWORD *)(a3 + 56);
          if ( (*(_DWORD *)(a3 + 56) & 0x400) != 0 )
          {
            v23 = *(_DWORD *)(a3 + 68);
            goto LABEL_42;
          }
LABEL_41:
          v23 = *(_DWORD *)(a3 + 64);
LABEL_42:
          *(_DWORD *)(a7 + 64) = v23;
          if ( a4 == 0 )
            *v22 &= ~0x4000u;
          *(_QWORD *)(a7 + 72) = *(_QWORD *)(a3 + 72);
          if ( a4 == 0 )
            *(_QWORD *)(a7 + 72) = -1;
          *(_DWORD *)(a7 + 60) = *(_DWORD *)(a3 + 60);
          memmove((void *)(a7 + 80), (const void *)(a3 + 80), v14);
          goto LABEL_30;
        }
        v21 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
        if ( v21 == 0 )
          v21 = 128;
      }
      v22 = (_DWORD *)(a7 + 56);
      *(_DWORD *)(a7 + 56) = v21;
      goto LABEL_41;
    }
    v27 = *(_DWORD *)(a3 + 60);
    v15 = v27 + 68;
    if ( a8 < v27 + 68 && (a8 < 0x44 || a2 == 0) )
      goto LABEL_111;
    if ( v27 >= a8 - 68 )
      v27 = a8 - 68;
    v16 = (_DWORD *)a7;
    *(_OWORD *)a7 = *(_OWORD *)a3;
    *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
    *(_QWORD *)(a7 + 48) = *(_QWORD *)(a3 + 48);
    v28 = *(_DWORD *)(a3 + 68);
    if ( v28 == a5 )
    {
      v29 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
      if ( v29 == 0 )
        v29 = 128;
    }
    else
    {
      if ( (a6 & 0xFFF0000) != 0
        || a6 <= 2
        || (a6 & 0xC0000000) == 0x40000000
        || (a6 & 0x30000000) == 0x30000000
        || v28 != a6 )
      {
        v30 = (_DWORD *)(a7 + 56);
        *(_DWORD *)(a7 + 56) = *(_DWORD *)(a3 + 56);
        if ( (*(_DWORD *)(a3 + 56) & 0x400) != 0 )
        {
          v31 = *(_DWORD *)(a3 + 68);
          goto LABEL_75;
        }
LABEL_74:
        v31 = *(_DWORD *)(a3 + 64);
LABEL_75:
        *(_DWORD *)(a7 + 64) = v31;
        if ( a4 == 0 )
          *v30 &= ~0x4000u;
        *(_DWORD *)(a7 + 60) = *(_DWORD *)(a3 + 60);
        memmove((void *)(a7 + 68), (const void *)(a3 + 80), v27);
        v13 = v27 + 68;
        goto LABEL_31;
      }
      v29 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
      if ( v29 == 0 )
        v29 = 128;
    }
    v30 = (_DWORD *)(a7 + 56);
    *(_DWORD *)(a7 + 56) = v29;
    goto LABEL_74;
  }
  v32 = *(_DWORD *)(a3 + 60);
  v33 = v32 + 64;
  if ( a8 >= v32 + 64 || a8 >= 0x40 && a2 != 0 )
  {
    if ( v32 >= a8 - 64 )
      v32 = a8 - 64;
    *(_OWORD *)a7 = *(_OWORD *)a3;
    *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
    *(_QWORD *)(a7 + 48) = *(_QWORD *)(a3 + 48);
    v34 = *(_DWORD *)(a3 + 68);
    if ( v34 == a5 )
    {
      v35 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
      if ( v35 == 0 )
        v35 = 128;
    }
    else if ( (a6 & 0xFFF0000) != 0
           || a6 <= 2
           || (a6 & 0xC0000000) == 0x40000000
           || (a6 & 0x30000000) == 0x30000000
           || v34 != a6 )
    {
      v35 = *(_DWORD *)(a3 + 56);
    }
    else
    {
      v35 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
      if ( v35 == 0 )
        v35 = 128;
    }
    *(_DWORD *)(a7 + 56) = v35;
    if ( a4 == 0 )
      *(_DWORD *)(a7 + 56) &= ~0x4000u;
    *(_DWORD *)(a7 + 60) = *(_DWORD *)(a3 + 60);
    memmove((void *)(a7 + 64), (const void *)(a3 + 80), v32);
    *(_DWORD *)a7 = 0;
    *a9 = a7;
    v13 = v32 + 64;
    v36 = 0;
    if ( v32 + 64 < v33 )
      v36 = -2147483643;
    v12 = v36;
  }
LABEL_111:
  *a10 = v13;
  return v12;
}

// ==================== 0x140018f1c: WcMungeDirectoryEnumerateWithoutShortnameFileIdAll ====================
__int64 __fastcall WcMungeDirectoryEnumerateWithoutShortnameFileIdAll(
        int a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9,
        unsigned int *a10)
{
  unsigned int v11; // edi
  unsigned int v12; // ebx
  unsigned int v13; // esi
  unsigned int v14; // r15d
  int v15; // edx
  unsigned int v16; // eax

  v11 = 0;
  v12 = 0;
  if ( a1 != 80 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        3,
        18,
        18,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        193,
        a1,
        0);
    v11 = 0xC00000BB;
    goto LABEL_28;
  }
  v13 = *(_DWORD *)(a3 + 60);
  v14 = v13 + 96;
  if ( a8 < v13 + 96 && (a8 < 0x60 || a2 == 0) )
    goto LABEL_28;
  if ( v13 >= a8 - 96 )
    v13 = a8 - 96;
  *(_OWORD *)a7 = *(_OWORD *)a3;
  *(_OWORD *)(a7 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a7 + 32) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a7 + 48) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a7 + 64) = *(_OWORD *)(a3 + 64);
  *(_OWORD *)(a7 + 80) = *(_OWORD *)(a3 + 80);
  v15 = *(_DWORD *)(a3 + 68);
  if ( v15 == a5 )
  {
    v16 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v16 == 0 )
      v16 = 128;
  }
  else
  {
    if ( (a6 & 0xFFF0000) != 0
      || a6 <= 2
      || (a6 & 0xC0000000) == 0x40000000
      || (a6 & 0x30000000) == 0x30000000
      || v15 != a6 )
    {
      goto LABEL_22;
    }
    v16 = *(_DWORD *)(a3 + 56) & 0xFFFFE9FF;
    if ( v16 == 0 )
      v16 = 128;
  }
  *(_DWORD *)(a7 + 56) = v16;
  *(_DWORD *)(a7 + 68) = 0;
LABEL_22:
  if ( a4 == 0 )
    *(_DWORD *)(a7 + 56) &= ~0x4000u;
  memmove((void *)(a7 + 96), (const void *)(a3 + 96), v13);
  if ( a4 == 0 )
  {
    *(_QWORD *)(a7 + 72) = -1;
    *(_QWORD *)(a7 + 80) = -1;
    *(_QWORD *)(a7 + 88) = -1;
  }
  *(_DWORD *)a7 = 0;
  *a9 = a7;
  v12 = v13 + 96;
  if ( v13 + 96 < v14 )
    v11 = 0x80000005;
LABEL_28:
  *a10 = v12;
  return v11;
}

// ==================== 0x140019148: WcMungeReparseEnumerate ====================
__int64 __fastcall WcMungeReparseEnumerate(int a1, __m128i *a2, __m128i *a3, unsigned int a4, _DWORD *a5)
{
  if ( a1 != 33 )
    return 3221225659LL;
  if ( a4 < 0x10 )
  {
    *a5 = 0;
  }
  else
  {
    *a3 = *a2;
    *a5 = 16;
  }
  return 0;
}

// ==================== 0x14001919c: WcCopyStreamData ====================
__int64 __fastcall WcCopyStreamData(
        struct _FLT_INSTANCE *a1,
        struct _FILE_OBJECT *a2,
        __int64 a3,
        struct _FLT_INSTANCE *a4,
        PFILE_OBJECT a5,
        char a6)
{
  ULONG v6; // edi
  NTSTATUS v9; // ebx
  __int64 v10; // r15
  PVOID Buffer; // r13
  bool v13; // cf
  struct _FILE_OBJECT *v14; // r14
  FLT_IO_OPERATION_FLAGS Flags; // r12d
  int v16; // edx
  int v17; // r9d
  char BytesRead; // [rsp+30h] [rbp-68h]
  char v19; // [rsp+38h] [rbp-60h]
  char v20; // [rsp+40h] [rbp-58h]
  ULONG BytesWritten; // [rsp+50h] [rbp-48h] BYREF
  union _LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-40h] BYREF
  ULONG Length; // [rsp+B0h] [rbp+18h] BYREF

  v6 = 0x1000000;
  Length = 0;
  BytesWritten = 0;
  v9 = 0;
  v10 = a3;
  if ( a3 < 0x1000000 )
    v6 = (a3 + 4095) & 0xFFFFF000;
  Buffer = FltAllocatePoolAlignedWithTag(a4, (POOL_TYPE)512, v6, 0x62654357u);
  if ( Buffer == nullptr )
    return 3221225626LL;
  v13 = a6 != 0;
  a6 = -a6;
  ByteOffset.QuadPart = 0;
  v14 = a5;
  Flags = 5 - v13;
  while ( v10 != 0 )
  {
    v9 = FltReadFile(a1, a2, &ByteOffset, v6, Buffer, Flags, &Length, nullptr, nullptr);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_19;
      v17 = 13;
      v20 = v9;
      v19 = (char)a2;
      BytesRead = 14;
      goto LABEL_18;
    }
    v9 = FltWriteFile(a4, v14, &ByteOffset, Length, Buffer, 5u, &BytesWritten, nullptr, nullptr);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_19;
      v20 = v9;
      v17 = 14;
      v19 = (char)v14;
      BytesRead = 42;
      goto LABEL_18;
    }
    v10 -= Length;
    ByteOffset.QuadPart += Length;
  }
  if ( a3 < 4096 )
  {
    v9 = FltFlushBuffers(a4, v14);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = v9;
      v17 = 15;
      v19 = (char)v14;
      BytesRead = 66;
LABEL_18:
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_sDqd(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        10,
        v17,
        (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
        BytesRead,
        v19,
        v20);
    }
  }
LABEL_19:
  FltFreePoolAlignedWithTag(a4, Buffer, 0x62654357u);
  return (unsigned int)v9;
}

// ==================== 0x1400193fc: WcCreateExpansionContext ====================
__int64 __fastcall WcCreateExpansionContext(PFLT_INSTANCE Instance, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *v8; // rax
  _DWORD *v9; // rbx
  NTSTATUS v10; // edi
  signed __int64 v11; // rax

  v8 = (char *)ExAllocateFromNPagedLookasideList(&stru_1400105C0);
  v9 = v8;
  if ( v8 != nullptr )
  {
    v10 = FltCbdqInitialize(
            Instance,
            (PFLT_CALLBACK_DATA_QUEUE)(v8 + 40),
            WcExpansionCsqInsertIo,
            WcExpansionCsqRemoveIo,
            WcExpansionCsqPeekNextIo,
            WcExpansionCsqAcquireLock,
            WcExpansionCsqReleaseLock,
            WcExpansionCsqCompleteCanceledIo);
    if ( v10 < 0 )
    {
      ExFreeToNPagedLookasideList(&stru_1400105C0, v9);
    }
    else
    {
      *((_QWORD *)v9 + 22) = v9 + 42;
      *((_QWORD *)v9 + 21) = v9 + 42;
      KeInitializeEvent((PRKEVENT)(v9 + 2), NotificationEvent, 1u);
      *((_QWORD *)v9 + 24) = 0;
      v9[50] = 0;
      v9[46] = 1;
      KeInitializeEvent((PRKEVENT)(v9 + 52), SynchronizationEvent, 0);
      *v9 = 0;
      v9[8] = 0;
      *((_QWORD *)v9 + 30) = a3;
      v9[63] = *(_DWORD *)(a2 + 56);
      v11 = _InterlockedIncrement64((volatile signed __int64 *)(a2 + 48));
      *a4 = v9;
      *((_QWORD *)v9 + 32) = v11;
      v9[62] = 0;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}

// ==================== 0x140019570: WcExpandAndPend ====================
__int64 __fastcall WcExpandAndPend(__int64 a1, void *a2, void *a3, __int64 a4, int a5, int a6)
{
  unsigned int v8; // ebx
  int v9; // eax

  v8 = 0;
  if ( WcIsExpanded(a4) == 0 )
  {
    v9 = WcLaunchExpansion(a2, a3, a5, a6);
    if ( v9 >= 0 )
      return 259;
    return (unsigned int)v9;
  }
  return v8;
}

// ==================== 0x1400195f4: WcExpandDirectory ====================
__int64 __fastcall WcExpandDirectory(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v9; // rcx
  void *v10; // rdx
  int v11; // edx
  int v12; // edi
  _QWORD *Source; // rax
  int v14; // eax
  int v15; // edx
  PVOID Object; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+68h] [rbp+17h] BYREF
  __int128 v19; // [rsp+70h] [rbp+1Fh] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp+2Fh] BYREF
  char v21; // [rsp+C8h] [rbp+77h] BYREF

  v4 = *(_QWORD *)(a3 + 32);
  Object = nullptr;
  v18 = 0;
  v19 = 0;
  v21 = 0;
  DestinationString = 0;
  v9 = *(_QWORD *)(v4 + 64);
  WORD1(v19) = *(_WORD *)(v9 + 32);
  LOWORD(v19) = WORD1(v19);
  *((_QWORD *)&v19 + 1) = v9 + 34;
  v10 = &WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_sDZ(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v10,
      10,
      16,
      (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
      124,
      (__int64)&v19);
  }
  RtlInitUnicodeString(&DestinationString, nullptr);
  v12 = WcRelativeStreamOpen(Instance, (PFILE_OBJECT *)&Object);
  if ( v12 >= 0 )
  {
    v12 = WcPopulateDirectory(a3 + 56, *(_QWORD *)(*(_QWORD *)(a3 + 32) + 64LL), 0, Object, Instance, &v21, &v18);
    if ( v12 >= 0 )
    {
      if ( v21 != 0 )
      {
        v12 = WcUntagFile(Instance, FileObject);
        if ( v12 < 0 )
          goto LABEL_14;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 32) + 8LL));
        *(_DWORD *)(*(_QWORD *)(a3 + 32) + 88LL) |= 1u;
        *(_DWORD *)(*(_QWORD *)(a3 + 32) + 88LL) &= ~2u;
      }
      else
      {
        Source = (_QWORD *)WcGetSource(a3);
        v14 = WcCopyFileMetaData(Source[1], Source[2], *Source, 0, FileObject, Instance, 4);
        if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 4;
          WPP_RECORDER_SF_sDZd(
            WPP_GLOBAL_Control->DeviceExtension,
            v15,
            10,
            17,
            (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
            195,
            (__int64)&v19,
            v14);
        }
        v12 = WcSetPlaceHolderFlags(Instance, FileObject, *(_QWORD *)(a3 + 32), 4);
        if ( v12 < 0 )
          goto LABEL_14;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 32) + 8LL));
        *(_DWORD *)(*(_QWORD *)(a3 + 32) + 88LL) |= 1u;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 32) + 8LL));
LABEL_14:
      if ( a4 != nullptr )
        *a4 = v18;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_sDZd(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      10,
      18,
      (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
      221,
      (__int64)&v19,
      v12);
  }
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return (unsigned int)v12;
}

// ==================== 0x1400198f0: WcExpandFile ====================
__int64 __fastcall WcExpandFile(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r13
  char v5; // bp
  _QWORD *v7; // rsi
  _QWORD *v10; // rdi
  __int64 Source; // rax
  __int64 v12; // rdx
  int v13; // ebp
  char v15; // [rsp+78h] [rbp+10h]
  unsigned int v16; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v15 = 0;
  v5 = 0;
  v7 = a3;
  if ( FileObject->WriteAccess == 0 )
  {
    FileObject->WriteAccess = 1;
    v15 = 1;
  }
  LOBYTE(a3) = 1;
  v10 = v7 + 4;
  v16 = (unsigned int)WcSuppressTimestamps(Instance, FileObject, a3) >> 31;
  if ( (**(_DWORD **)(v7[4] + 80LL) & 2) != 0 )
    goto LABEL_8;
  Source = WcGetSource((__int64)v7);
  v12 = v7[5];
  v4 = v7[9];
  if ( (*(_DWORD *)(v12 + 32) & 4) == 0 && *(_DWORD *)(v12 + 28) == 1 )
  {
    v5 = 1;
    v10 = v7 + 4;
  }
  v13 = WcCopyStreamData(
          *(struct _FLT_INSTANCE **)Source,
          *(struct _FILE_OBJECT **)(Source + 16),
          v7[9],
          Instance,
          FileObject,
          v5);
  if ( v13 >= 0 )
  {
LABEL_8:
    v13 = WcUntagFile(Instance, FileObject);
    if ( v13 >= 0 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(v7[4] + 8LL));
      *(_DWORD *)(*v10 + 88LL) |= 1u;
      *(_DWORD *)(*v10 + 88LL) &= ~2u;
      ExReleaseFastMutex((PFAST_MUTEX)(*v10 + 8LL));
    }
    if ( (_BYTE)v16 == 0 )
      WcSuppressTimestamps(Instance, FileObject, 0);
    if ( byte_1400106C0 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)*v10 + 32LL) + 8LL));
    if ( a4 != nullptr )
      *a4 = v4;
  }
  if ( v15 != 0 )
    FileObject->WriteAccess = 0;
  return (unsigned int)v13;
}

// ==================== 0x140019a50: WcExpansionCsqAcquireLock ====================
void __fastcall WcExpansionCsqAcquireLock(PFLT_CALLBACK_DATA_QUEUE Cbdq, PKIRQL Irql)
{
  ExAcquireFastMutex((PFAST_MUTEX)&Cbdq[1].Csq.CsqRemoveIrp);
  *Irql = 0;
}

// ==================== 0x140019a80: WcExpansionCsqCompleteCanceledIo ====================
void __fastcall WcExpansionCsqCompleteCanceledIo(PFLT_CALLBACK_DATA_QUEUE Cbdq, PFLT_CALLBACK_DATA Cbd)
{
  if ( (Cbd->Flags & 0x80000) != 0 )
  {
    FltCompletePendedPostOperation(Cbd);
  }
  else
  {
    Cbd->IoStatus.Information = 0;
    Cbd->IoStatus.Status = -1073741536;
    FltCompletePendedPreOperation(Cbd, FLT_PREOP_COMPLETE, nullptr);
  }
}

// ==================== 0x140019ad0: WcExpansionCsqInsertIo ====================
__int64 __fastcall WcExpansionCsqInsertIo(PFLT_CALLBACK_DATA_QUEUE Cbdq, PFLT_CALLBACK_DATA Cbd, PVOID InsertContext)
{
  if ( InsertContext != nullptr )
    return WcScheduleExpansionWorkItem(**(PVOID **)Cbdq[1].Instance, InsertContext);
  else
    return 3221225485LL;
}

// ==================== 0x140019b10: WcExpansionCsqPeekNextIo ====================
struct _LIST_ENTRY *__fastcall WcExpansionCsqPeekNextIo(
        PFLT_CALLBACK_DATA_QUEUE Cbdq,
        PFLT_CALLBACK_DATA Cbd,
        PVOID PeekContext)
{
  PFLT_CALLBACK_DATA_QUEUE v3; // r8
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *result; // rax

  v3 = Cbdq + 1;
  if ( Cbd != nullptr )
    Flink = Cbd->QueueLinks.Flink;
  else
    Flink = *(struct _LIST_ENTRY **)&v3->Csq.Type;
  result = Flink - 3;
  if ( Flink == (struct _LIST_ENTRY *)v3 )
    return nullptr;
  return result;
}

// ==================== 0x140019b40: WcExpansionCsqReleaseLock ====================
void __fastcall WcExpansionCsqReleaseLock(PFLT_CALLBACK_DATA_QUEUE Cbdq, KIRQL Irql)
{
  ExReleaseFastMutex((PFAST_MUTEX)&Cbdq[1].Csq.CsqRemoveIrp);
}

// ==================== 0x140019b70: WcExpansionCsqRemoveIo ====================
void __fastcall WcExpansionCsqRemoveIo(PFLT_CALLBACK_DATA_QUEUE Cbdq, PFLT_CALLBACK_DATA Cbd)
{
  union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *p_QueueLinks; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax

  p_QueueLinks = (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *)&Cbd->QueueLinks;
  Flink = p_QueueLinks->QueueLinks.Flink;
  if ( (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *)p_QueueLinks->QueueLinks.Flink->Blink != p_QueueLinks
    || (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *)(Blink = p_QueueLinks->QueueLinks.Blink)->Flink != p_QueueLinks )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
}

// ==================== 0x140019ba0: WcExpansionWorker ====================
void __fastcall WcExpansionWorker(
        PFLT_GENERIC_WORKITEM FltWorkItem,
        struct _FLT_INSTANCE *FltObject,
        struct _FILE_OBJECT *Context)
{
  int v3; // esi
  NTSTATUS StreamContext; // edi
  struct _EX_RUNDOWN_REF *v7; // r14
  int v8; // edx
  int v9; // eax
  PFILE_OBJECT v10; // rsi
  __int64 v11; // rcx
  LARGE_INTEGER v12; // rbx
  NTSTATUS v13; // eax
  __int64 v14; // r15
  FLT_PREOP_CALLBACK_STATUS v15; // r12d
  PFLT_CALLBACK_DATA v16; // rax
  struct _FLT_CALLBACK_DATA *v17; // rbx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  int v19; // edx
  PVOID v20; // r15
  __int64 v21; // r12
  __int64 v22; // [rsp+28h] [rbp-91h]
  char v23; // [rsp+50h] [rbp-69h]
  int v24; // [rsp+54h] [rbp-65h]
  PFLT_CONTEXT Contexta; // [rsp+58h] [rbp-61h] BYREF
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-59h] BYREF
  int v27; // [rsp+68h] [rbp-51h]
  int v28; // [rsp+6Ch] [rbp-4Dh]
  int v29; // [rsp+70h] [rbp-49h]
  HANDLE FileHandle; // [rsp+78h] [rbp-41h]
  FLT_PREOP_CALLBACK_STATUS CallbackStatus; // [rsp+80h] [rbp-39h]
  __int64 v32; // [rsp+88h] [rbp-31h] BYREF
  PFLT_CONTEXT v33; // [rsp+90h] [rbp-29h] BYREF
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-21h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-19h] BYREF
  LONGLONG v36; // [rsp+A8h] [rbp-11h]
  __int64 UnionContext; // [rsp+B0h] [rbp-9h]
  __int64 v38; // [rsp+B8h] [rbp-1h]
  PVOID Object; // [rsp+C0h] [rbp+7h]
  __int128 v40; // [rsp+C8h] [rbp+Fh] BYREF

  Object = Context;
  Contexta = nullptr;
  LOBYTE(v3) = 0;
  v33 = nullptr;
  v27 = v3;
  UnionContext = 0;
  StreamContext = 0;
  FileHandle = nullptr;
  FileObject = nullptr;
  v40 = 0;
  v35 = 0;
  CallbackStatus = FLT_PREOP_SUCCESS_NO_CALLBACK;
  v36 = 0;
  v32 = 0;
  v38 = 0;
  v24 = 0;
  v23 = 0;
  PerformanceFrequency.QuadPart = 0;
  v29 = 0;
  v28 = 0;
  FltFreeGenericWorkItem(FltWorkItem);
  WcGetContextFileObject(FltObject, Context, &v33, &Contexta);
  v7 = (struct _EX_RUNDOWN_REF *)v33;
  if ( WcIsExpanded((__int64)v33) != 0 )
  {
    v23 = 1;
  }
  else
  {
    if ( WcIsPlaceHolderStream((__int64)v7, (__int64)Contexta)
      || WcIsPlaceHolderDirectory((__int64)v7, (__int64)Contexta)
      || WcIsPlaceHolder((__int64)v7) == 0 )
    {
      v10 = Context;
      FileObject = Context;
    }
    else
    {
      UnionContext = WcGetUnionContext(nullptr, FltObject, Context);
      if ( UnionContext == 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 3;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          10,
          19,
          (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
          183,
          0);
      }
      v9 = WcOpenDefaultStream(FltObject, (__int64)&FileObject);
      v10 = FileObject;
      StreamContext = v9;
      if ( v9 >= 0 )
      {
        StreamContext = FltGetStreamContext(FltObject, FileObject, &Contexta);
        if ( StreamContext < 0 )
        {
          FltClose(FileHandle);
          FileHandle = nullptr;
          ObfDereferenceObject(v10);
          v10 = nullptr;
          FileObject = nullptr;
        }
      }
    }
    if ( v10 != nullptr )
    {
      v11 = *((_QWORD *)Contexta + 5);
      v29 = *(_DWORD *)(v11 + 28);
      v28 = *(_DWORD *)(v11 + 32);
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      ExWaitForRundownProtectionRelease(v7 + 9);
      ExRundownCompleted(v7 + 9);
      if ( (*((_DWORD *)Contexta + 6) & 0x10) != 0 )
      {
        v13 = WcExpandDirectory(FltObject, v10, (__int64)Contexta, &v32);
        v24 = 2;
      }
      else
      {
        v13 = WcExpandFile(FltObject, v10, Contexta, &v32);
        v24 = 1;
      }
      StreamContext = v13;
      v36 = 1000 * (*(_QWORD *)&KeQueryPerformanceCounter(nullptr) - v12.QuadPart) / PerformanceFrequency.QuadPart;
    }
    LOBYTE(v3) = v27;
  }
  v14 = v38;
  v15 = CallbackStatus;
  do
  {
    while ( 1 )
    {
      _InterlockedExchange((volatile __int32 *)(v7[10].Count + 32), 1);
      v16 = FltCbdqRemoveNextIo((PFLT_CALLBACK_DATA_QUEUE)(v7[10].Count + 40), nullptr);
      v17 = v16;
      if ( v16 == nullptr )
        break;
      if ( (int)FltPropagateActivityIdToThread(v16, &v40, &v35) >= 0 )
        LOBYTE(v3) = 1;
      if ( (v17->Flags & 0x80000) != 0 )
      {
        if ( StreamContext < 0 )
        {
          Iopb = v17->Iopb;
          if ( Iopb->MajorFunction == 0 )
          {
            FltCancelFileOpen(FltObject, Iopb->TargetFileObject);
            v17->IoStatus.Information = 0;
            v17->IoStatus.Status = StreamContext;
          }
        }
        FltCompletePendedPostOperation(v17);
      }
      else
      {
        if ( StreamContext < 0 )
        {
          v17->IoStatus.Status = StreamContext;
          v15 = FLT_PREOP_COMPLETE;
        }
        FltCompletePendedPreOperation(v17, v15, nullptr);
      }
      if ( (_BYTE)v3 != 0 )
        IoClearActivityIdThread(v35);
      ++v14;
    }
  }
  while ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7[10].Count + 32), 0xFFFFFFFF) != 1 );
  KeSetEvent((PRKEVENT)(v7[10].Count + 8), 0, 0);
  LOBYTE(v19) = v23;
  v22 = v14;
  v20 = Object;
  WcTelemetryPostExpansionComplete((_DWORD)Object, v19, v24, v7[10].Count, StreamContext, v22, v32, v36, v29, v28);
  v21 = UnionContext;
  if ( Contexta != nullptr )
    FltReleaseContext(Contexta);
  FltReleaseContext(v33);
  if ( v20 != nullptr )
    ObfDereferenceObject(v20);
  if ( FileHandle != nullptr )
  {
    FltClose(FileHandle);
    ObfDereferenceObject(FileObject);
  }
  if ( v21 != 0 )
    WcReleaseUnionContext(v21);
}

// ==================== 0x14001a00c: WcLaunchExpansion ====================
__int64 __fastcall WcLaunchExpansion(
        struct _FLT_INSTANCE *FltObject,
        struct _FILE_OBJECT *Object,
        __int64 a3,
        struct _FLT_CALLBACK_DATA *a4,
        int a5,
        int a6)
{
  __int64 v6; // rbp
  signed __int32 v7; // edi
  char v8; // r13
  __int64 UnionContext; // rax
  int v14; // edx
  int inserted; // ebx
  __int64 v16; // rcx
  PVOID Entry; // [rsp+90h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( *(_QWORD *)(a3 + 80) != 0 )
    goto LABEL_11;
  Entry = nullptr;
  UnionContext = WcGetUnionContext(a4, FltObject, Object);
  v6 = UnionContext;
  if ( UnionContext != 0 )
  {
    if ( *(_DWORD *)(UnionContext + 24) == 2 )
    {
      inserted = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          10,
          21,
          (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
          189);
      }
      goto LABEL_19;
    }
    inserted = WcCreateExpansionContext(FltObject, UnionContext, a3, &Entry);
    if ( inserted < 0 )
    {
LABEL_19:
      WcReleaseUnionContext(v6);
      goto LABEL_20;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 80), (signed __int64)Entry, 0) != 0 )
      ExFreeToNPagedLookasideList(&stru_1400105C0, Entry);
LABEL_11:
    if ( a6 == 19 )
      **(_DWORD **)(a3 + 80) |= 2u;
    v16 = *(_QWORD *)(a3 + 80);
    if ( a4 != nullptr )
    {
      inserted = FltCbdqInsertIo((PFLT_CALLBACK_DATA_QUEUE)(v16 + 40), a4, nullptr, Object);
      if ( inserted < 0 )
        goto LABEL_18;
      v8 = 1;
    }
    else
    {
      ExAcquireFastMutex((PFAST_MUTEX)(v16 + 184));
      inserted = WcScheduleExpansionWorkItem(FltObject, Object);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 80) + 184LL));
      if ( inserted < 0 )
        goto LABEL_18;
    }
    v7 = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 80) + 248LL));
LABEL_18:
    if ( v6 == 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
  inserted = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      10,
      20,
      (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
      176);
  }
LABEL_20:
  WcTelemetryPostExpansionTrigger((_DWORD)Object, a5, a6, *(_QWORD *)(a3 + 80), v7, inserted, v8);
  return (unsigned int)inserted;
}

// ==================== 0x14001a254: WcPopulateDirectory ====================
__int64 __fastcall WcPopulateDirectory(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        struct _FILE_OBJECT *a4,
        __int64 a5,
        char *a6,
        _QWORD *a7)
{
  char v9; // r14
  __int64 v10; // rsi
  unsigned int *Pool2; // rbp
  char v13; // bl
  __int64 v14; // r13
  int v15; // edx
  int v16; // ebx
  unsigned int *i; // rdi
  int v18; // eax
  int v19; // edx
  __int64 v20; // rax
  char v21[8]; // [rsp+38h] [rbp-70h]
  _BYTE v22[8]; // [rsp+50h] [rbp-58h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF

  DestinationString = 0;
  v9 = 1;
  v10 = 0;
  Pool2 = (unsigned int *)ExAllocatePool2(256, 0x10000, 1701069655);
  if ( Pool2 == nullptr )
    return 3221225626LL;
  v13 = 1;
  RtlInitUnicodeString(&DestinationString, L"*");
  v14 = *a1;
LABEL_4:
  v16 = WcEnumerateDirectory(
          **(_QWORD **)(v14 + 24),
          *(_QWORD *)(*(_QWORD *)(v14 + 24) + 16LL),
          12,
          (unsigned int)&DestinationString,
          0,
          v13,
          0x10000,
          (__int64)Pool2,
          (__int64)v22);
  if ( v16 >= 0 )
  {
    for ( i = Pool2; ; i = (unsigned int *)((char *)i + v20) )
    {
      DestinationString.Buffer = (PWSTR)(i + 3);
      DestinationString.Length = *((_WORD *)i + 4);
      DestinationString.MaximumLength = DestinationString.Length;
      if ( RtlEqualUnicodeString(&DestinationString, &stru_14000B4C0, 1u) == 0
        && RtlEqualUnicodeString(&DestinationString, &stru_14000B4D0, 1u) == 0 )
      {
        v18 = WcPopulateFile(&DestinationString, a3, a4, 0, 0);
        v16 = 0;
        if ( v18 != -1073741267 )
          v16 = v18;
        if ( v16 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_sDZd(
              WPP_GLOBAL_Control->DeviceExtension,
              v19,
              10,
              25,
              (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
              98,
              (__int64)&DestinationString,
              v16);
          }
          goto LABEL_22;
        }
        v9 = 0;
        ++v10;
      }
      v20 = *i;
      if ( (_DWORD)v20 == 0 )
      {
        v13 = 0;
        goto LABEL_4;
      }
    }
  }
  if ( v16 == -2147483642 )
  {
    v16 = 0;
    *a6 = v9;
    if ( a7 != nullptr )
      *a7 = v10;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v21 = v16;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      10,
      24,
      (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
      42,
      *(_QWORD *)v21);
  }
LABEL_22:
  ExFreePoolWithTag(Pool2, 0x65644357u);
  return (unsigned int)v16;
}

// ==================== 0x14001a4dc: WcPreCreateExpansion ====================
__int64 __fastcall WcPreCreateExpansion(PFLT_CALLBACK_DATA CallbackData, __int64 a2, unsigned int a3)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  PVOID v6; // r14
  ULONG Options; // r12d
  int v8; // edx
  NTSTATUS VolumeName; // ebx
  int v10; // r9d
  int v11; // eax
  int v12; // edx
  UNICODE_STRING *p_Name; // r13
  NTSTATUS v14; // eax
  char v16; // [rsp+38h] [rbp-49h]
  NTSTATUS v17; // [rsp+40h] [rbp-41h]
  char FsInformationClass_high; // [rsp+58h] [rbp-29h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+68h] [rbp-19h] BYREF
  ULONG BufferSizeNeeded; // [rsp+70h] [rbp-11h] BYREF
  __int64 v21; // [rsp+78h] [rbp-9h]
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-1h] BYREF
  PVOID Object; // [rsp+90h] [rbp+Fh]
  HANDLE FileHandle; // [rsp+98h] [rbp+17h]
  __int64 v25; // [rsp+A0h] [rbp+1Fh]

  Iopb = CallbackData->Iopb;
  FileNameInformation = nullptr;
  v6 = nullptr;
  Options = Iopb->Parameters.Create.Options;
  FsInformationClass_high = HIBYTE(Iopb->Parameters.SetVolumeInformation.FsInformationClass);
  FileHandle = nullptr;
  Object = nullptr;
  DestinationString = 0;
  BufferSizeNeeded = 0;
  v25 = 0;
  v21 = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( (Options & 0x2000) == 0 )
  {
    VolumeName = FltGetFileNameInformation(CallbackData, 0x102u, &FileNameInformation);
    if ( VolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_31;
      v17 = VolumeName;
      v10 = 38;
      v16 = -115;
      goto LABEL_5;
    }
    VolumeName = FltParseFileNameInformation(FileNameInformation);
    if ( VolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = VolumeName;
        v10 = 39;
        v16 = -107;
LABEL_5:
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          5,
          v10,
          (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
          v16,
          v17);
        goto LABEL_31;
      }
      goto LABEL_31;
    }
    v11 = WcPrePopulatePath(CallbackData, a2, a3, FileNameInformation);
    VolumeName = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -1073741772 || v11 == -1073741766 )
      {
        VolumeName = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_sDZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          10,
          40,
          (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
          170,
          (__int64)&FileNameInformation->Name,
          v11);
      }
      goto LABEL_31;
    }
    p_Name = &FileNameInformation->Name;
LABEL_25:
    if ( FsInformationClass_high != 2 )
    {
      VolumeName = WcOpenPlaceHolder(*(_QWORD *)(a2 + 24), p_Name, Options & 0x2041 | 0x28, a3);
      if ( VolumeName < 0 )
      {
        v14 = 0;
        if ( VolumeName != -1073741191 )
          v14 = VolumeName;
        VolumeName = v14;
      }
      v6 = Object;
    }
    goto LABEL_31;
  }
  if ( FltGetVolumeName(*(PFLT_VOLUME *)(a2 + 16), nullptr, &BufferSizeNeeded) != -1073741789 )
  {
    VolumeName = -1073741808;
    goto LABEL_31;
  }
  VolumeName = RtlUShortAdd(BufferSizeNeeded, 2u, &DestinationString.MaximumLength);
  if ( VolumeName >= 0 )
  {
    VolumeName = RtlUShortAdd(DestinationString.MaximumLength, 8u, &DestinationString.MaximumLength);
    if ( VolumeName >= 0 )
    {
      VolumeName = WcAllocateUnicodeString(1852195671, &DestinationString);
      if ( VolumeName >= 0 )
      {
        VolumeName = FltGetVolumeName(*(PFLT_VOLUME *)(a2 + 16), &DestinationString, nullptr);
        if ( VolumeName >= 0 )
        {
          VolumeName = RtlAppendUnicodeToString(&DestinationString, L"\\");
          if ( VolumeName >= 0 )
          {
            VolumeName = RtlAppendUnicodeStringToString(
                           &DestinationString,
                           (PCUNICODE_STRING)(*(_QWORD *)(a2 + 32) + 88LL));
            if ( VolumeName >= 0 )
            {
              p_Name = &DestinationString;
              goto LABEL_25;
            }
          }
        }
      }
    }
  }
LABEL_31:
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x6E664357u);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( v6 != nullptr )
    ObfDereferenceObject(v6);
  if ( v25 != 0 )
    WcReleaseUnionContext(v25);
  return (unsigned int)VolumeName;
}

// ==================== 0x14001aa48: WcPrePopulatePath ====================
__int64 __fastcall WcPrePopulatePath(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  int v9; // ebx
  char v10; // r9
  ULONG v11; // edi
  struct _FLT_INSTANCE *v12; // rcx
  int v13; // eax
  ACCESS_MASK DesiredAccess; // [rsp+20h] [rbp-89h]
  _BYTE v16[4]; // [rsp+50h] [rbp-59h] BYREF
  int v17; // [rsp+54h] [rbp-55h] BYREF
  int v18; // [rsp+58h] [rbp-51h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  PVOID Object; // [rsp+68h] [rbp-41h] BYREF
  PVOID v21; // [rsp+70h] [rbp-39h] BYREF
  __int64 v22[2]; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v23[6]; // [rsp+88h] [rbp-21h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v16[0] = 0;
  memset(v23, 0, sizeof(v23));
  FileHandle = nullptr;
  Object = nullptr;
  v17 = 0;
  *(_OWORD *)v22 = 0;
  v21 = nullptr;
  v18 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *(_DWORD *)(v4 + 32) & 0x41 | 0x28;
  while ( v10 == 0 )
  {
    v12 = *(struct _FLT_INSTANCE **)(a2 + 24);
    v23[0] = v22;
    v23[2] = a3 | 0x8000000400000000uLL;
    v23[1] = v22;
    v22[0] = (__int64)v23;
    LODWORD(v23[5]) = 48;
    v22[1] = (__int64)v23;
    *(_OWORD *)&v23[3] = 0;
    v13 = WcOpenReparsePoint(v12, 0x80u, v11, 7u, (__int64)v22, &FileHandle, (PFILE_OBJECT *)&Object);
    v9 = v13;
    if ( (v23[2] & 0x100000000LL) == 0 )
      break;
    if ( v13 != -1073741191 )
      break;
    LOWORD(DesiredAccess) = WORD1(v23[5]);
    v9 = WcProcessWciReparsePointBounce(a1, *(_QWORD *)(a2 + 24), a3, a4, DesiredAccess, &v18, v16, &v17, &v21);
    if ( v9 < 0 )
      break;
    v10 = v16[0];
  }
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( v21 != nullptr )
    ObfDereferenceObject(v21);
  return (unsigned int)v9;
}

// ==================== 0x14001ac08: WcScheduleExpansionWorkItem ====================
__int64 __fastcall WcScheduleExpansionWorkItem(PVOID FltObject, PVOID Object, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  char v6; // r12
  __int64 v8; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  struct _FLT_GENERIC_WORKITEM *GenericWorkItem; // rbp
  _QWORD *v15; // rcx
  _QWORD *v16; // rax

  v4 = 0;
  v5 = a3 + 168;
  v6 = 0;
  v8 = *(_QWORD *)(a3 + 168);
  if ( a4 != 0 )
  {
    v12 = *(_QWORD **)(a3 + 176);
    v13 = (_QWORD *)(a4 + 48);
    if ( *v12 != v5 )
      goto LABEL_17;
    *v13 = v5;
    *(_QWORD *)(a4 + 56) = v12;
    *v12 = v13;
    *(_QWORD *)(a3 + 176) = v13;
  }
  if ( v8 != v5 || _InterlockedIncrement((volatile signed __int32 *)(a3 + 32)) != 1 )
    return v4;
  KeWaitForSingleObject((PVOID)(a3 + 8), Executive, 0, 0, nullptr);
  KeClearEvent((PRKEVENT)(a3 + 8));
  GenericWorkItem = FltAllocateGenericWorkItem();
  if ( GenericWorkItem != nullptr )
  {
    ObfReferenceObject(Object);
    v4 = FltQueueGenericWorkItem(
           GenericWorkItem,
           FltObject,
           (PFLT_GENERIC_WORKITEM_ROUTINE)WcExpansionWorker,
           CriticalWorkQueue,
           Object);
    if ( (v4 & 0x80000000) == 0 )
      return v4;
    FltFreeGenericWorkItem(GenericWorkItem);
    v6 = 1;
  }
  else
  {
    v4 = 0xC000009A;
  }
  if ( a4 != 0 )
  {
    v15 = *(_QWORD **)(v5 + 8);
    if ( *v15 == v5 )
    {
      v16 = (_QWORD *)v15[1];
      if ( (_QWORD *)*v16 == v15 )
      {
        *(_QWORD *)(v5 + 8) = v16;
        *v16 = v5;
        goto LABEL_14;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_14:
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 32));
  if ( v6 != 0 )
    ObfDereferenceObject(Object);
  return v4;
}

// ==================== 0x14001ad78: WcSynchronizeExpansionPostOp ====================
__int64 __fastcall WcSynchronizeExpansionPostOp(struct _EX_RUNDOWN_REF *Context)
{
  if ( Context != nullptr )
  {
    ExReleaseRundownProtection(Context + 9);
    FltReleaseContext(Context);
  }
  return 0;
}

// ==================== 0x14001adb4: WcUntagFile ====================
__int64 __fastcall WcUntagFile(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, __int64 a3)
{
  char v3; // r14
  __int64 v6; // rsi
  int v7; // edx
  NTSTATUS v8; // edi
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  NTSTATUS v12; // eax
  int v13; // edx
  int v14; // r8d
  ULONG InputBufferLength; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+28h] [rbp-40h]
  char InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  if ( FileObject->WriteAccess == 0 )
  {
    FileObject->WriteAccess = 1;
    v3 = 1;
  }
  v6 = *(_QWORD *)(a3 + 32);
  InputBuffer = 0;
  if ( WcIsPlaceHolderStream(v6, a3) && (**(_DWORD **)(v6 + 80) & 1) == 0 )
  {
    v8 = FltFsControlFile(Instance, FileObject, 0x900C4u, &InputBuffer, 1u, nullptr, 0, nullptr);
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDqZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          v9,
          10,
          InputBufferLength,
          v17,
          119,
          (char)FileObject,
          (__int64)&FileObject->FileName,
          v8);
      goto LABEL_17;
    }
    **(_DWORD **)(v6 + 80) |= 1u;
  }
  v8 = WcClearOfflineAttribute(FileObject, Instance);
  if ( v8 >= 0 )
  {
    v12 = FltUntagFile(Instance, FileObject, **(_DWORD **)(v6 + 64), nullptr);
    v8 = v12;
    if ( v12 < 0 )
    {
      if ( v12 == -1073741195 )
      {
        v8 = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sDqZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          v14,
          12,
          InputBufferLength,
          v17,
          182,
          (char)FileObject,
          (__int64)&FileObject->FileName,
          v12);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sDqZd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      v11,
      11,
      InputBufferLength,
      v17,
      142,
      (char)FileObject,
      (__int64)&FileObject->FileName,
      v8);
  }
LABEL_17:
  if ( v3 != 0 )
    FileObject->WriteAccess = 0;
  return (unsigned int)v8;
}

// ==================== 0x14001af60: WcPostQueryInformation ====================
__int64 __fastcall WcPostQueryInformation(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rsi
  PFLT_CONTEXT v5; // r14
  int v6; // ecx
  __int64 v7; // rax
  int v8; // ebx
  unsigned int *v9; // rdi
  int v10; // edx
  __int64 v11; // rax
  unsigned int v12; // r8d
  unsigned int v13; // r15d
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  __int64 v20; // rbx
  bool IsPlaceHolderStream; // al
  unsigned int v22; // ecx
  __int64 v24; // [rsp+48h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-28h] BYREF

  v4 = nullptr;
  v24 = 0;
  v5 = nullptr;
  v25 = 0;
  v6 = *(_DWORD *)(a1 + 24);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147483643 )
    goto LABEL_49;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_DWORD *)(v7 + 32);
  v9 = *(unsigned int **)(v7 + 40);
  WcGetContextFileObject(
    *(PFLT_INSTANCE *)(a2 + 24),
    *(PFILE_OBJECT *)(a2 + 32),
    (PFLT_CONTEXT *)&v25,
    (PFLT_CONTEXT *)&v24);
  v4 = (_QWORD *)v24;
  v5 = (PFLT_CONTEXT)v25;
  if ( !WcIsPlaceHolderStream(v25, v24)
    && !WcIsPlaceHolderDirectory((__int64)v5, (__int64)v4)
    && WcIsPlaceHolder((__int64)v5) == 0
    && !WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)v4) )
  {
    goto LABEL_49;
  }
  switch ( v8 )
  {
    case 22:
      if ( v4 != nullptr )
      {
        do
        {
          if ( v9[1] == 14 && *((_QWORD *)v9 + 3) == 0x440024003A003ALL && v9[8] == 5505089 && *((_WORD *)v9 + 18) == 65 )
            *((_QWORD *)v9 + 2) = -(__int64)*(unsigned int *)(*(_QWORD *)v5 + 12LL)
                                & (*(unsigned int *)(*(_QWORD *)v5 + 12LL) + v4[9] - 1LL);
          v11 = *v9;
          if ( (_DWORD)v11 != 0 )
            v9 = (unsigned int *)((char *)v9 + v11);
          else
            v9 = nullptr;
        }
        while ( v9 != nullptr );
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          13,
          24,
          (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
          19);
      }
      goto LABEL_49;
    case 28:
      goto LABEL_49;
    case 5:
      if ( v4 != nullptr )
        *(_QWORD *)v9 = ~(*(unsigned int *)(*(_QWORD *)v5 + 12LL) - 1LL)
                      & (*(unsigned int *)(*(_QWORD *)v5 + 12LL) + v4[9] - 1LL);
      goto LABEL_49;
    default:
      break;
  }
  v12 = 0;
  v13 = 0;
  v14 = v8 - 4;
  if ( v14 != 0 )
  {
    v15 = v14 - 14;
    if ( v15 != 0 )
    {
      v16 = v15 - 16;
      if ( v16 != 0 )
      {
        v17 = v16 - 1;
        if ( v17 != 0 )
        {
          v18 = v17 - 33;
          if ( v18 == 0 || (v19 = v18 - 2) == 0 || v19 == 7 )
          {
            v12 = 56;
            v13 = 15;
          }
        }
        else
        {
          v13 = 1;
        }
      }
      else
      {
        v12 = 48;
      }
      goto LABEL_38;
    }
    if ( v4 != nullptr )
      *((_QWORD *)v9 + 5) = -(__int64)*(unsigned int *)(*(_QWORD *)v5 + 12LL)
                          & (*(unsigned int *)(*(_QWORD *)v5 + 12LL) + v4[9] - 1LL);
  }
  v12 = 32;
LABEL_38:
  if ( *(_DWORD *)(a1 + 24) != -2147483643
    || *(unsigned int *)(*(_QWORD *)(a1 + 16) + 24LL) >= (unsigned __int64)v12 + 4 )
  {
    v20 = v12;
    IsPlaceHolderStream = WcIsPlaceHolderStream((__int64)v5, (__int64)v4);
    v22 = *(unsigned int *)((char *)v9 + v20) & 0xFFFFEBFF;
    if ( IsPlaceHolderStream )
      v22 = *(unsigned int *)((char *)v9 + v20) & 0xFFFFE9FF;
    if ( v22 == 0 )
      v22 = 128;
    *(unsigned int *)((char *)v9 + v20) = v22;
  }
  if ( v13 != 0
    && (*(_DWORD *)(a1 + 24) != -2147483643
     || *(unsigned int *)(*(_QWORD *)(a1 + 16) + 24LL) >= (unsigned __int64)(v13 * 4) + 4) )
  {
    v9[v13] = 0;
  }
LABEL_49:
  if ( v5 != nullptr )
    FltReleaseContext(v5);
  if ( v4 != nullptr )
    FltReleaseContext(v4);
  return 0;
}

// ==================== 0x14001b320: WcPreQueryQuota ====================
__int64 __fastcall WcPreQueryQuota(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edx
  char v6; // [rsp+40h] [rbp-68h] BYREF
  __int64 v7; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-58h] BYREF
  char *v9; // [rsp+70h] [rbp-38h]
  int v10; // [rsp+78h] [rbp-30h]
  int v11; // [rsp+7Ch] [rbp-2Ch]
  __int64 *v12; // [rsp+80h] [rbp-28h]
  int v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+8Ch] [rbp-1Ch]

  v3 = 1;
  if ( HIBYTE(word_1400106E0) == 0
    && *(_BYTE *)(a1 + 80) == 1
    && WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), *(_QWORD *)(a2 + 32)) )
  {
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v11 = 0;
      v14 = 0;
      v9 = &v6;
      v6 = 2;
      v12 = &v7;
      v10 = 1;
      v7 = 25;
      v13 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C7D8, 0, 0, 4, v8);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 3;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        7,
        28,
        (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
        250);
    }
    *(_QWORD *)(a1 + 32) = 0;
    v3 = 4;
    *(_DWORD *)(a1 + 24) = -1073741637;
  }
  return v3;
}

// ==================== 0x14001b490: WcPreSetQuota ====================
__int64 __fastcall WcPreSetQuota(struct _FLT_CALLBACK_DATA *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edx
  char v7; // [rsp+40h] [rbp-68h] BYREF
  __int64 v8; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-58h] BYREF
  char *v10; // [rsp+70h] [rbp-38h]
  int v11; // [rsp+78h] [rbp-30h]
  int v12; // [rsp+7Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+80h] [rbp-28h]
  int v14; // [rsp+88h] [rbp-20h]
  int v15; // [rsp+8Ch] [rbp-1Ch]

  v4 = 1;
  if ( HIBYTE(word_1400106E0) == 0
    && a1->RequestorMode == 1
    && (WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), *(_QWORD *)(a2 + 32))
     || WcUnionExistsForFileObject(a1, *(struct _FLT_INSTANCE **)(a2 + 24), *(struct _FILE_OBJECT **)(a2 + 32)) != 0) )
  {
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v7;
      v7 = 2;
      v13 = &v8;
      v11 = 1;
      v8 = 26;
      v14 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C67E, 0, 0, 4, v9);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 3;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        7,
        27,
        (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
        207);
    }
    a1->IoStatus.Information = 0;
    v4 = 4;
    a1->IoStatus.Status = -1073741637;
  }
  return v4;
}

// ==================== 0x14001b61c: WcFailFsctlIfPlaceHolderStream ====================
__int64 __fastcall WcFailFsctlIfPlaceHolderStream(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebp
  int v4; // edx
  PFLT_CONTEXT v6; // [rsp+68h] [rbp+10h] BYREF
  PFLT_CONTEXT Context; // [rsp+70h] [rbp+18h] BYREF

  v6 = nullptr;
  Context = nullptr;
  v3 = 1;
  if ( WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context, &v6) != 0
    && WcIsPlaceHolderStream((__int64)Context, (__int64)v6) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        7,
        19,
        (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
        95,
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL),
        187);
    *(_QWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 24) = -1073741637;
    v3 = 4;
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v6 != nullptr )
    FltReleaseContext(v6);
  return v3;
}

// ==================== 0x14001b720: WcFsctlManageBypassIo ====================
__int64 __fastcall WcFsctlManageBypassIo(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v5; // esi
  int v6; // eax
  PFLT_CONTEXT Context; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  Context = nullptr;
  v5 = 1;
  if ( *(_DWORD *)(v2 + 32) >= 0x18u
    && ((**(_DWORD **)(v2 + 48) - 1) & 0xFFFFFFFD) == 0
    && FltGetStreamContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context) >= 0 )
  {
    if ( WcIsPlaceHolderStream(*((_QWORD *)Context + 4), (__int64)Context) )
    {
      v6 = FltVetoBypassIo(a1, a2, 3221226704LL, L"PR");
      v5 = 4;
      *(_DWORD *)(a1 + 24) = v6;
      *(_QWORD *)(a1 + 32) = (((__int64)v6 >> 63) & 0xFFFFFFFFFFFFFEA0uLL) + 352;
    }
    FltReleaseContext(Context);
  }
  return v5;
}

// ==================== 0x14001b800: WcPostFsControl ====================
__int64 __fastcall WcPostFsControl(__int64 a1, __int64 a2, struct _EX_RUNDOWN_REF *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL) == 589856 )
    WcPostDismountVolume();
  else
    return (unsigned int)WcSynchronizeExpansionPostOp(a3);
  return v3;
}

// ==================== 0x14001b838: WcPreDismountLockRemove ====================
__int64 __fastcall WcPreDismountLockRemove(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 CurrentSilo; // rax
  PFLT_CONTEXT Context; // [rsp+40h] [rbp+18h] BYREF

  v4 = 1;
  Context = nullptr;
  FltGetInstanceContext(*(PFLT_INSTANCE *)(a2 + 24), &Context);
  if ( *((_DWORD *)Context + 5) != 0
    || _InterlockedCompareExchange((volatile signed __int32 *)Context + 6, 0, 0) != 0
    || (CurrentSilo = PsGetCurrentSilo(), (unsigned __int8)PsIsHostSilo(CurrentSilo) == 0)
    && (unsigned __int8)WcUnionsExistForInstance(
                          *(struct _FLT_INSTANCE **)(a2 + 24),
                          *(_QWORD *)(a2 + 32),
                          nullptr,
                          nullptr) != 0 )
  {
    v4 = 4;
    *(_DWORD *)(a1 + 24) = -1073741790;
  }
  FltReleaseContext(Context);
  return v4;
}

// ==================== 0x14001b904: WcPreFsctlFindFilesBySid ====================
__int64 __fastcall WcPreFsctlFindFilesBySid(struct _FLT_CALLBACK_DATA *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 LowPart; // rsi
  int v5; // edx
  char v7; // [rsp+40h] [rbp-68h] BYREF
  __int64 v8; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-58h] BYREF
  char *v10; // [rsp+70h] [rbp-38h]
  int v11; // [rsp+78h] [rbp-30h]
  int v12; // [rsp+7Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+80h] [rbp-28h]
  int v14; // [rsp+88h] [rbp-20h]
  int v15; // [rsp+8Ch] [rbp-1Ch]

  v3 = 1;
  LowPart = a1->Iopb->Parameters.Read.ByteOffset.LowPart;
  if ( WcUnionExistsForFileObject(a1, *(struct _FLT_INSTANCE **)(a2 + 24), *(struct _FILE_OBJECT **)(a2 + 32)) != 0 )
  {
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v7;
      v7 = 3;
      v13 = &v8;
      v11 = 1;
      v8 = LowPart;
      v14 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C818, 0, 0, 4, v9);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 3;
      WPP_RECORDER_SF_sDD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        7,
        18,
        (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
        148,
        LowPart);
    }
    a1->IoStatus.Information = 0;
    v3 = 4;
    a1->IoStatus.Status = -1073741637;
  }
  return v3;
}

// ==================== 0x14001ba6c: WcPreGetUnions ====================
__int64 __fastcall WcPreGetUnions(__int64 a1)
{
  int v2; // ebx
  char *Pool2; // rdi
  __int64 v4; // rax
  SIZE_T v5; // r12
  SIZE_T v6; // r15
  volatile void *v7; // r13
  unsigned int *v8; // r14
  __int64 CurrentServerSilo; // rax
  _UNKNOWN **v10; // rdx
  _UNKNOWN **v11; // rdx
  int v12; // r9d
  _UNKNOWN **v13; // rdx
  __int64 v14; // rax
  char v16; // [rsp+30h] [rbp-68h]
  char v17; // [rsp+38h] [rbp-60h]
  unsigned int v18; // [rsp+A8h] [rbp+10h] BYREF
  int v19; // [rsp+B0h] [rbp+18h]
  char *v20; // [rsp+B8h] [rbp+20h]

  v2 = 0;
  Pool2 = nullptr;
  v18 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(unsigned int *)(v4 + 32);
  v6 = *(unsigned int *)(v4 + 24);
  v19 = *(_DWORD *)(v4 + 24);
  v7 = *(volatile void **)(v4 + 48);
  v8 = *(unsigned int **)(v4 + 56);
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( (unsigned __int8)PsIsHostSilo(CurrentServerSilo) != 0 )
  {
    v2 = -1073741637;
    v10 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 3;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v10,
        14,
        10,
        (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
        54);
    }
    goto LABEL_17;
  }
  if ( (unsigned int)v5 < 0x18 )
  {
    v2 = -1073741811;
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_17;
    v12 = 11;
    v17 = v5;
    v16 = 60;
    goto LABEL_7;
  }
  if ( (unsigned int)v6 < 0xC )
  {
    v2 = -1073741811;
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_17;
    v12 = 12;
    v17 = v6;
    v16 = 66;
LABEL_7:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_sDdd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v11,
      14,
      v12,
      (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
      v16,
      v17,
      12);
    goto LABEL_17;
  }
  Pool2 = (char *)ExAllocatePool2(256, v5, 1953317719);
  v20 = Pool2;
  if ( Pool2 != nullptr )
  {
    if ( ExGetPreviousMode() == 1 )
    {
      ProbeForRead(v7, v5, 1u);
      ProbeForWrite(v8, v6, 1u);
    }
    memmove(Pool2, (const void *)v7, v5);
    Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline();
    memset(v8, 0, v6);
    v8[1] = WcProcessGetUnions(Pool2 + 8, (unsigned int)v6, v8, &v18);
    *v8 = v18;
  }
  else
  {
    v2 = -1073741670;
    v13 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v13,
        14,
        13,
        (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
        74);
    }
  }
LABEL_17:
  *(_DWORD *)(a1 + 24) = v2;
  if ( v2 >= 0 )
    v14 = v18;
  else
    v14 = 0;
  *(_QWORD *)(a1 + 32) = v14;
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x746D4357u);
  return 4;
}

// ==================== 0x14001bdc4: WcCopyFileHandler ====================
__int64 __fastcall WcCopyFileHandler(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  __int128 *v4; // rsi
  char v5; // r15
  int InstanceFromVolumeName; // ebx
  int v7; // r9d
  int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  unsigned int v11; // r10d
  int v12; // ebx
  unsigned int v13; // r11d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  USHORT v16; // ax
  USHORT *v17; // r15
  int v18; // edx
  int v19; // r9d
  unsigned __int16 *v20; // r14
  char v21; // al
  int v22; // ebx
  int v23; // edx
  int v24; // edx
  char v26; // [rsp+30h] [rbp-D0h]
  char v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  char v29; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[7]; // [rsp+71h] [rbp-8Fh] BYREF
  PVOID FltObject; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  USHORT v34[4]; // [rsp+90h] [rbp-70h] BYREF
  PVOID Pool2; // [rsp+98h] [rbp-68h]
  USHORT pusResult[4]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  __int128 *v38; // [rsp+B0h] [rbp-50h]
  HANDLE FileHandle; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v40; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING InstanceName; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING VolumeName; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING v43; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v44; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v45; // [rsp+108h] [rbp+8h]
  char v46; // [rsp+160h] [rbp+60h] BYREF
  char v47; // [rsp+168h] [rbp+68h]
  char v48; // [rsp+170h] [rbp+70h] BYREF
  char v49; // [rsp+178h] [rbp+78h] BYREF

  FileHandle = nullptr;
  Object = nullptr;
  v3 = *(_DWORD *)(a1 + 4);
  *(_QWORD *)pusResult = 0;
  v4 = nullptr;
  *(_QWORD *)v34 = 0;
  v5 = 0;
  FltObject = nullptr;
  v40 = nullptr;
  v49 = 0;
  v48 = 0;
  v29 = 0;
  v46 = 0;
  v30[0] = 0;
  v38 = nullptr;
  v45 = 0;
  v47 = 0;
  LODWORD(v32) = 0;
  P = nullptr;
  Pool2 = nullptr;
  VolumeName = 0;
  v43 = 0;
  InstanceName = 0;
  v44 = 0;
  if ( v3 > (unsigned int)a2 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 12;
    v26 = -47;
    goto LABEL_97;
  }
  if ( *(_DWORD *)a1 != 148 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 13;
    v26 = -40;
    goto LABEL_97;
  }
  if ( v3 < 0x92 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    v7 = 14;
    LODWORD(v28) = -1073741811;
    v8 = 14;
    v26 = -34;
    goto LABEL_98;
  }
  a2 = *(unsigned int *)(a1 + 116);
  if ( (unsigned int)a2 < 0x92 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 15;
    v26 = -28;
    goto LABEL_97;
  }
  v9 = *(_DWORD *)(a1 + 124);
  if ( v9 < 0x92 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 16;
    v26 = -22;
    goto LABEL_97;
  }
  v10 = *(_DWORD *)(a1 + 132);
  if ( v10 < 0x92 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 17;
    v26 = -16;
    goto LABEL_97;
  }
  v11 = *(_DWORD *)(a1 + 140);
  if ( v11 < 0x92 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 18;
    v26 = -10;
    goto LABEL_97;
  }
  v12 = *(unsigned __int16 *)(a1 + 120);
  if ( (int)a2 + v12 < (unsigned int)a2 || v3 < (int)a2 + v12 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 19;
    v26 = -3;
LABEL_97:
    v8 = 14;
    goto LABEL_98;
  }
  v13 = v9 + *(unsigned __int16 *)(a1 + 128);
  if ( v13 < v9 || v3 < v13 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 20;
    v26 = 4;
    goto LABEL_97;
  }
  v14 = v10 + *(unsigned __int16 *)(a1 + 136);
  if ( v14 < v10 || v3 < v14 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 21;
    v26 = 11;
    goto LABEL_97;
  }
  v15 = v11 + *(unsigned __int16 *)(a1 + 144);
  if ( v15 < v11 || v3 < v15 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v28) = -1073741811;
    v7 = 22;
    v26 = 18;
    goto LABEL_97;
  }
  v16 = *(_WORD *)(a1 + 108);
  if ( v16 > 0x64u )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    v7 = 23;
    LODWORD(v28) = -1073741811;
    v26 = 24;
    v8 = 11;
    goto LABEL_98;
  }
  v17 = (USHORT *)(a1 + a2);
  InstanceName.Length = *(_WORD *)(a1 + 108);
  InstanceName.MaximumLength = v16;
  InstanceName.Buffer = (PWSTR)(a1 + 8);
  InstanceFromVolumeName = WcValidateContainerRootId((unsigned __int16 *)(a1 + a2), v12);
  if ( InstanceFromVolumeName >= 0 )
  {
    v20 = (unsigned __int16 *)(a1 + *(unsigned int *)(a1 + 124));
    InstanceFromVolumeName = WcValidateContainerRootId(v20, *(unsigned __int16 *)(a1 + 128));
    if ( InstanceFromVolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = InstanceFromVolumeName;
      v19 = 25;
      v27 = 46;
      goto LABEL_36;
    }
    InstanceFromVolumeName = RtlUShortAdd(v17[2], *(_WORD *)(a1 + 136), &pusResult[1]);
    if ( InstanceFromVolumeName < 0 )
      goto LABEL_37;
    InstanceFromVolumeName = RtlUShortAdd(2u, pusResult[1], &pusResult[1]);
    if ( InstanceFromVolumeName < 0 )
      goto LABEL_37;
    pusResult[0] = 0;
    P = (PVOID)ExAllocatePool2(256, pusResult[1], 1953317719);
    if ( P == nullptr )
    {
      InstanceFromVolumeName = -1073741670;
      goto LABEL_37;
    }
    InstanceFromVolumeName = RtlUShortAdd(v20[2], *(_WORD *)(a1 + 144), &v34[1]);
    if ( InstanceFromVolumeName < 0 )
      goto LABEL_37;
    InstanceFromVolumeName = RtlUShortAdd(2u, v34[1], &v34[1]);
    if ( InstanceFromVolumeName < 0 )
      goto LABEL_37;
    v34[0] = 0;
    Pool2 = (PVOID)ExAllocatePool2(256, v34[1], 1953317719);
    if ( Pool2 == nullptr )
    {
      InstanceFromVolumeName = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = -1073741670;
      v19 = 26;
      v27 = 91;
      goto LABEL_36;
    }
    InstanceFromVolumeName = WcRelPathToFullPath(pusResult, *(_WORD *)(a1 + 136));
    if ( InstanceFromVolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = InstanceFromVolumeName;
      v19 = 27;
      v27 = 102;
      goto LABEL_36;
    }
    InstanceFromVolumeName = WcRelPathToFullPath(v34, *(_WORD *)(a1 + 144));
    if ( InstanceFromVolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = InstanceFromVolumeName;
      v19 = 28;
      v27 = 113;
      goto LABEL_36;
    }
    VolumeName.Length = v17[1];
    VolumeName.MaximumLength = VolumeName.Length;
    VolumeName.Buffer = v17 + 3;
    v43.Length = v20[1];
    v43.MaximumLength = v43.Length;
    v43.Buffer = v20 + 3;
    InstanceFromVolumeName = WcGetInstanceFromVolumeName(&VolumeName, &InstanceName, (PFLT_INSTANCE *)&FltObject);
    if ( InstanceFromVolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = InstanceFromVolumeName;
      v19 = 29;
      v27 = -126;
      goto LABEL_36;
    }
    InstanceFromVolumeName = WcGetInstanceFromVolumeName(&v43, &InstanceName, (PFLT_INSTANCE *)&v40);
    if ( InstanceFromVolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = InstanceFromVolumeName;
      v19 = 30;
      v27 = -117;
      goto LABEL_36;
    }
    InstanceFromVolumeName = WcOpenAsReparsePoint(
                               pusResult,
                               0,
                               0,
                               FltObject,
                               -2147352576,
                               *(_DWORD *)(a1 + 112),
                               &FileHandle,
                               &Object,
                               &v48,
                               &v49,
                               &v29,
                               &v46,
                               v30);
    if ( InstanceFromVolumeName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = InstanceFromVolumeName;
      v19 = 31;
      v27 = -98;
      goto LABEL_36;
    }
    if ( v48 != 0 )
    {
      if ( v46 == 0 )
      {
        InstanceFromVolumeName = WcGetReparseData((PFLT_INSTANCE)FltObject, (PFILE_OBJECT)Object, (__int64)&v32);
        if ( InstanceFromVolumeName >= 0 )
        {
          v4 = v38;
          v22 = v32;
          if ( (int)WcValidateWcReparseInfo(v38, (unsigned int)v32) >= 0 )
          {
            *((_DWORD *)v4 + 3) &= 0xFFFFFFF1;
            v5 = 0;
            goto LABEL_85;
          }
          InstanceFromVolumeName = -1073741566;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_88:
            v5 = v47;
            goto LABEL_99;
          }
          LODWORD(v28) = -1073741566;
          LOBYTE(v24) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v24,
            15,
            33,
            (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
            203,
            v28);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v28) = InstanceFromVolumeName;
            LOBYTE(v23) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v23,
              15,
              32,
              (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
              187,
              v28);
          }
          v4 = v38;
        }
        v5 = 0;
        goto LABEL_99;
      }
    }
    else if ( v46 == 0 )
    {
      if ( v49 != 0 || v29 != 0 || (v21 = 1, v30[0] != 0) )
        v21 = 0;
      LOBYTE(v28) = v21;
      InstanceFromVolumeName = WcCopyFile(FileHandle, Object, FltObject, v34, v40, 0, 0, v28, 0);
      if ( InstanceFromVolumeName >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_37;
      LODWORD(v28) = InstanceFromVolumeName;
      v19 = 35;
      v27 = -9;
      goto LABEL_36;
    }
    v5 = 1;
    LODWORD(v44) = -2147483616;
    v47 = 1;
    v4 = &v44;
    WORD2(v44) = 0;
    v22 = 8;
LABEL_85:
    InstanceFromVolumeName = WcCopyAsPlaceHolder(FileHandle, Object, FltObject, v34, v40, 0, 0, v4, v22, 0);
    if ( InstanceFromVolumeName < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 34;
      LODWORD(v28) = InstanceFromVolumeName;
      v26 = -31;
      v8 = 15;
LABEL_98:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        v8,
        v7,
        (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
        v26,
        v28);
      goto LABEL_99;
    }
    goto LABEL_88;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = InstanceFromVolumeName;
    v19 = 24;
    v27 = 37;
LABEL_36:
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      14,
      v19,
      (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
      v27,
      v28);
  }
LABEL_37:
  v5 = 0;
LABEL_99:
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( FltObject != nullptr )
    FltObjectDereference(FltObject);
  if ( v40 != nullptr )
    FltObjectDereference(v40);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x746D4357u);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x746D4357u);
  if ( v4 != nullptr && v5 == 0 )
    ExFreePoolWithTag(v4, 0x69724357u);
  return (unsigned int)InstanceFromVolumeName;
}

// ==================== 0x14001c81c: WcTelemetryAndTracingCleanup ====================
__int64 WcTelemetryAndTracingCleanup()
{
  TlgUnregisterAggregateProvider();
  imp_WppRecorderLogDelete(WPP_GLOBAL_Control, WcVerboseRecorder);
  return WppCleanupKm();
}

// ==================== 0x14001c850: WcTelemetryPostExpansionComplete ====================
__int64 __fastcall WcTelemetryPostExpansionComplete(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        int a9,
        int a10)
{
  __int64 v10; // rax
  __int64 v12; // rbx
  __int64 v14; // r10
  int v15; // r15d
  unsigned __int128 v16; // rax
  const WCHAR *v18; // r10
  int v19; // r11d
  unsigned __int16 v20; // ax
  int v21; // ecx
  int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 v26; // [rsp+38h] [rbp-C8h]
  int v27; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+74h] [rbp-8Ch] BYREF
  int v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v37; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int64 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  const WCHAR *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h] BYREF
  _QWORD *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  _QWORD *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  __int64 *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  __int64 *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]

  v10 = *(_QWORD *)(a4 + 240);
  v12 = a7;
  v34 = 0;
  v14 = *(_QWORD *)(v10 + 64);
  v15 = a2;
  *((_QWORD *)&v16 + 1) = &WPP_fd6e5da2a1a53c4972de035ee243e502_Traceguids;
  WORD1(v34) = *(_WORD *)(v14 + 32);
  LOWORD(v34) = WORD1(v34);
  *(_QWORD *)&v16 = "onecore\\base\\fs\\wci\\wcifs\\telemetry.c";
  *((_QWORD *)&v34 + 1) = v14 + 34;
  if ( a5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      BYTE8(v16) = 2;
      *(_QWORD *)&v16 = WPP_RECORDER_SF_sDqd(
                          WPP_GLOBAL_Control->DeviceExtension,
                          DWORD2(v16),
                          10,
                          14,
                          (__int64)&WPP_fd6e5da2a1a53c4972de035ee243e502_Traceguids,
                          (__int64)"onecore\\base\\fs\\wci\\wcifs\\telemetry.c",
                          250,
                          a1,
                          a5);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)&v16 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      HIDWORD(v26) = HIDWORD(a1);
      *(_QWORD *)&v16 = WPP_RECORDER_SF_sDqLiLZii(
                          a1,
                          (unsigned int)&WPP_fd6e5da2a1a53c4972de035ee243e502_Traceguids,
                          a3,
                          a4);
    }
  }
  if ( a3 != 1 )
  {
    if ( a3 == 2 && (unsigned int)dword_140010060 > 5 )
    {
      *(_QWORD *)&v16 = tlgKeywordOn(&dword_140010060, 0x400000000000LL);
      if ( (_BYTE)v16 != 0 )
      {
        v27 = a5;
        v38 = (__int64 *)&v27;
        v40 = (unsigned __int64 *)&v28;
        v39 = 4;
        v28 = v15;
        v41 = 4;
        if ( v18 != nullptr )
        {
          v20 = v34;
        }
        else
        {
          v18 = &word_14000B938;
          v20 = v19;
        }
        LODWORD(v45) = v20;
        v29 = *(_DWORD *)(a4 + 252);
        v42 = &v45;
        v46 = &v29;
        v30 = *(_QWORD *)(a4 + 256);
        v48 = &v30;
        v31 = a6;
        v50 = &v31;
        v52 = &v32;
        v54 = &v33;
        v43 = 2;
        v44 = v18;
        HIDWORD(v45) = v19;
        v47 = 4;
        v49 = 8;
        v51 = 8;
        v32 = a7;
        v53 = 8;
        v33 = a8;
        v55 = 8;
        *(_QWORD *)&v16 = tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C918, 0, 0, 11, &v37);
      }
    }
  }
  else if ( a5 >= 0 && (_BYTE)v15 == 0 )
  {
    if ( a7 >= 0x400 )
    {
      if ( a7 >= 0x100000 )
      {
        if ( a7 >= 0x40000000 )
          v12 = a7 >> 30;
        else
          v12 = a7 >> 20;
      }
      else
      {
        v12 = a7 >> 10;
      }
    }
    v35 = 0;
    v16 = (unsigned __int64)v12 * (unsigned __int128)(unsigned __int64)v12;
    if ( is_mul_ok(v12, v12) )
    {
      if ( (unsigned int)dword_140010060 > 5 )
      {
        *(_QWORD *)&v16 = tlgKeywordOn(&dword_140010060, 0x400000000000LL);
        if ( (_BYTE)v16 != 0 )
        {
          v33 = v24;
          v38 = &v33;
          v39 = 8;
          v40 = &v32;
          v42 = &v31;
          v44 = (const WCHAR *)&v30;
          v46 = &v36;
          v48 = &v29;
          v28 = a9;
          v50 = (__int64 *)&v28;
          v27 = a10;
          v52 = (unsigned __int64 *)&v27;
          v54 = &v35;
          v32 = v12;
          v41 = 8;
          v31 = v23;
          v43 = 8;
          v30 = v12;
          v45 = 8;
          v36 = v12;
          v47 = 8;
          v29 = v22;
          v49 = 4;
          v51 = 4;
          v53 = 4;
          v35 = 0x1000000;
          v55 = 8;
          *(_QWORD *)&v16 = tlgWriteAgg(v21, (int)&dword_14000C9E1, v22, v23, &v37);
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = -1073741675;
      BYTE8(v16) = 3;
      *(_QWORD *)&v16 = WPP_RECORDER_SF_sDd(
                          WPP_GLOBAL_Control->DeviceExtension,
                          DWORD2(v16),
                          10,
                          15,
                          (__int64)&WPP_fd6e5da2a1a53c4972de035ee243e502_Traceguids,
                          (__int64)"onecore\\base\\fs\\wci\\wcifs\\telemetry.c",
                          70,
                          v26);
    }
  }
  return v16;
}

// ==================== 0x14001ccb8: WcTelemetryPostExpansionTrigger ====================
PDEVICE_OBJECT __fastcall WcTelemetryPostExpansionTrigger(
        char a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned __int8 a7)
{
  int v9; // esi
  __int64 v10; // rdx
  int v11; // r9d
  PDEVICE_OBJECT result; // rax
  const WCHAR *v13; // r8
  unsigned __int16 v14; // r9
  int v15; // r10d
  int v16; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+74h] [rbp-8Ch] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  int v19; // [rsp+7Ch] [rbp-84h] BYREF
  int v20; // [rsp+80h] [rbp-80h] BYREF
  __int128 v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+98h] [rbp-68h] BYREF
  char v23[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  int *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  _DWORD *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  const WCHAR *v30; // [rsp+F0h] [rbp-10h]
  _DWORD v31[2]; // [rsp+F8h] [rbp-8h] BYREF
  int *v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  __int64 *v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  int *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  int *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]

  v9 = a2;
  v21 = 0;
  if ( a6 < 0 )
  {
    result = (PDEVICE_OBJECT)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      return (PDEVICE_OBJECT)WPP_RECORDER_SF_sDqd(
                               WPP_GLOBAL_Control->DeviceExtension,
                               a2,
                               10,
                               12,
                               (__int64)&WPP_fd6e5da2a1a53c4972de035ee243e502_Traceguids,
                               (__int64)"onecore\\base\\fs\\wci\\wcifs\\telemetry.c",
                               171,
                               a1,
                               a6);
    }
  }
  else
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a4 + 240) + 64LL);
    v11 = *(unsigned __int16 *)(v10 + 32);
    WORD1(v21) = v11;
    LOWORD(v21) = v11;
    *((_QWORD *)&v21 + 1) = v10 + 34;
    result = (PDEVICE_OBJECT)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        result = (PDEVICE_OBJECT)WPP_RECORDER_SF_sDqLiLLZ(a1, v10, (int)v10 + 34, v11);
    }
    if ( v9 == 2 && a5 <= 1 && (unsigned int)dword_140010060 > 5 )
    {
      result = (PDEVICE_OBJECT)tlgKeywordOn(&dword_140010060, 0x400000000000LL);
      if ( (_BYTE)result != 0 )
      {
        v16 = a6;
        v24 = &v16;
        v26 = &v17;
        v25 = 4;
        v17 = a3;
        v27 = 4;
        if ( v13 == nullptr )
        {
          v13 = &word_14000B938;
          v14 = 0;
        }
        v30 = v13;
        v28 = v31;
        v31[0] = v14;
        v18 = *(_DWORD *)(a4 + 252);
        v32 = &v18;
        v22 = *(_QWORD *)(a4 + 256);
        v34 = &v22;
        v36 = &v19;
        v20 = a7;
        v38 = &v20;
        v29 = 2;
        v31[1] = 0;
        v33 = 4;
        v35 = 8;
        v19 = v15;
        v37 = 4;
        v39 = 4;
        return (PDEVICE_OBJECT)tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CAC1, 0, 0, 10, v23);
      }
    }
  }
  return result;
}

// ==================== 0x14001cf28: WppCleanupKm ====================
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

// ==================== 0x14001cfcc: WppInitKm ====================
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

// ==================== 0x14001d0a8: WppLoadTracingSupport ====================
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

// ==================== 0x14001d1f0: WppTraceCallback ====================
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

// ==================== 0x14001d478: WcAddInMemoryTombstone ====================
__int64 __fastcall WcAddInMemoryTombstone(
        struct _FLT_CALLBACK_DATA *a1,
        struct _FLT_INSTANCE *a2,
        UNICODE_STRING *a3,
        char a4,
        struct _FILE_OBJECT *FileObject)
{
  NTSTATUS v5; // ebx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rdi
  __int64 UnionContext; // r15
  int SetContextFileObject; // eax
  char *v12; // rsi
  __int64 Pool2; // rax
  int v15; // [rsp+20h] [rbp-40h]
  ULONG HashValue; // [rsp+40h] [rbp-20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp-18h] BYREF
  PFLT_CONTEXT v18; // [rsp+50h] [rbp-10h] BYREF
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-8h] BYREF

  v5 = 0;
  Context = nullptr;
  v18 = nullptr;
  v9 = nullptr;
  HashValue = 0;
  HashTable = nullptr;
  UnionContext = WcGetUnionContext(a1, a2, FileObject);
  if ( UnionContext == 0 )
    goto LABEL_20;
  SetContextFileObject = WcGetSetContextFileObject(a2, FileObject, v15, (__int64)&Context, (__int64)&v18);
  v12 = (char *)v18;
  v5 = SetContextFileObject;
  if ( SetContextFileObject < 0 )
  {
    if ( SetContextFileObject != -1073741195 )
      goto LABEL_14;
LABEL_13:
    v5 = 0;
    goto LABEL_14;
  }
  if ( SetContextFileObject == 260 )
    goto LABEL_13;
  if ( v18 != nullptr )
  {
    Pool2 = ExAllocatePool2(256, a3->MaximumLength + 48LL, 1952990039);
    v9 = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)Pool2;
    if ( Pool2 == 0 )
    {
LABEL_6:
      v5 = -1073741670;
      goto LABEL_14;
    }
    *(_BYTE *)(Pool2 + 24) = a4;
    *(_QWORD *)(Pool2 + 40) = Pool2 + 48;
    *(_WORD *)(Pool2 + 34) = a3->MaximumLength;
    RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 32), a3);
    v5 = RtlDowncaseUnicodeString(a3, a3, 0);
    if ( v5 < 0 )
      goto LABEL_14;
    v5 = RtlHashUnicodeString(a3, 1u, 0, &HashValue);
    KeWaitForSingleObject(v12 + 232, Executive, 0, 0, nullptr);
    if ( *((_QWORD *)v12 + 32) == 0 )
    {
      if ( RtlCreateHashTable(&HashTable, 0, 0) == 0 )
        goto LABEL_6;
      *((_QWORD *)v12 + 32) = HashTable;
      HashTable = nullptr;
    }
    RtlInsertEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v12 + 32), v9, HashValue, nullptr);
    KeSetEvent((PRKEVENT)(v12 + 232), 0, 0);
    v9 = nullptr;
  }
LABEL_14:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v12 != nullptr )
    FltReleaseContext(v12);
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0x74684357u);
LABEL_20:
  if ( HashTable != nullptr )
    RtlDeleteHashTable(HashTable);
  if ( UnionContext != 0 )
    WcReleaseUnionContext(UnionContext);
  return (unsigned int)v5;
}

// ==================== 0x14001d6c8: WcCreateTombstone ====================
__int64 __fastcall WcCreateTombstone(PFLT_INSTANCE Instance, struct _UNICODE_STRING *a2, char a3)
{
  ULONG CreateOptions; // esi
  NTSTATUS v6; // ebx
  PECP_LIST EcpList; // [rsp+80h] [rbp-80h] BYREF
  void *FileHandle; // [rsp+88h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-70h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+98h] [rbp-68h] BYREF
  __int64 HostSilo; // [rsp+B8h] [rbp-48h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v14; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v15; // [rsp+100h] [rbp+0h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+8h] BYREF
  PVOID EcpContext; // [rsp+168h] [rbp+68h] BYREF

  v15 = 0;
  EcpList = nullptr;
  EcpContext = nullptr;
  LOWORD(HostSilo) = 0;
  FileHandle = nullptr;
  CreateOptions = (a3 != 0) + 2162728;
  FileObject = nullptr;
  v14 = 0;
  memset(&DriverContext, 0, sizeof(DriverContext));
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  v6 = FltAllocateExtraCreateParameterList(Globals, 0, &EcpList);
  if ( v6 >= 0 )
  {
    v6 = FltAllocateExtraCreateParameterFromLookasideList(
           Globals,
           &GUID_ECP_ATOMIC_CREATE,
           0x58u,
           0,
           nullptr,
           &unk_1400102C0,
           &EcpContext);
    if ( v6 >= 0 )
    {
      LODWORD(v14) = -1610612705;
      WORD2(v14) = 0;
      memset(EcpContext, 0, 0x58u);
      *(_WORD *)EcpContext = 88;
      *((_WORD *)EcpContext + 1) = 2;
      *((_WORD *)EcpContext + 2) = 0;
      *((_WORD *)EcpContext + 3) = 8;
      *((_QWORD *)EcpContext + 1) = &v14;
      FltInsertExtraCreateParameter(Globals, EcpList, EcpContext);
      *(&DriverContext.Size + 2) = 0;
      *(&DriverContext.Size + 3) = 0;
      *(__m128i *)&DriverContext.DeviceObjectHint = 0;
      *(_DWORD *)&DriverContext.Size = 40;
      HostSilo = PsGetHostSilo();
      DriverContext.ExtraCreateParameter = EcpList;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 576;
      ObjectAttributes.ObjectName = a2;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      v6 = FltCreateFileEx2(
             Globals,
             Instance,
             &FileHandle,
             &FileObject,
             0x40000000u,
             &ObjectAttributes,
             &IoStatusBlock,
             nullptr,
             6u,
             0,
             2u,
             CreateOptions,
             nullptr,
             0,
             0,
             &DriverContext);
      if ( v6 == -1073741771 )
      {
        v6 = 0;
      }
      else if ( v6 >= 0 && FltIsEcpAcknowledged(Globals, EcpContext) == 0 )
      {
        v6 = -1073741823;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        19,
        15,
        (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
        3,
        v6);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      19,
      14,
      (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
      246,
      v6);
  }
  if ( EcpList != nullptr )
    FltFreeExtraCreateParameterList(Globals, EcpList);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  return (unsigned int)v6;
}

// ==================== 0x14001d9e0: WcDeleteTombstone ====================
__int64 __fastcall WcDeleteTombstone(
        struct _FLT_CALLBACK_DATA *a1,
        struct _FLT_INSTANCE *a2,
        struct _FILE_OBJECT *a3,
        void *a4,
        UNICODE_STRING *a5)
{
  int v9; // edx
  int v10; // ebx
  int v11; // r9d
  int v12; // edx
  char IoStatusBlock; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  char v16; // [rsp+80h] [rbp-80h] BYREF
  char v17; // [rsp+81h] [rbp-7Fh] BYREF
  char v18; // [rsp+82h] [rbp-7Eh] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-78h] BYREF
  ULONG LengthReturned; // [rsp+90h] [rbp-70h] BYREF
  int v21; // [rsp+94h] [rbp-6Ch] BYREF
  void *FileHandle; // [rsp+98h] [rbp-68h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+D0h] [rbp-30h] BYREF
  __int64 Silo; // [rsp+F0h] [rbp-10h]
  struct _IO_STATUS_BLOCK v26; // [rsp+F8h] [rbp-8h] BYREF
  __int128 FileInformation; // [rsp+108h] [rbp+8h] BYREF
  __int64 v28; // [rsp+118h] [rbp+18h]
  char v29[32]; // [rsp+120h] [rbp+20h] BYREF
  char *v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h]
  char *v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h]
  int *v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+168h] [rbp+68h]

  FileHandle = nullptr;
  v28 = 0;
  FileObject = nullptr;
  v16 = 0;
  LengthReturned = 0;
  Silo = 1;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  FileInformation = 0;
  v26 = 0;
  if ( a3 != nullptr )
    Silo = IoGetSilo(a3);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a4;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a5;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v10 = FltCreateFileEx2(
          Globals,
          a2,
          &FileHandle,
          &FileObject,
          0x10080u,
          &ObjectAttributes,
          &v26,
          nullptr,
          0,
          3u,
          1u,
          0x200028u,
          nullptr,
          0,
          0,
          &DriverContext);
  if ( v10 == -1073741772 )
  {
    v10 = 0;
    goto LABEL_21;
  }
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_21;
    LODWORD(AllocationSize) = v10;
    v11 = 10;
    IoStatusBlock = 117;
    goto LABEL_20;
  }
  v10 = FltQueryInformationFile(a2, FileObject, &FileInformation, 0x18u, FileStandardInformation, &LengthReturned);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_21;
    LODWORD(AllocationSize) = v10;
    v11 = 11;
    IoStatusBlock = -123;
    goto LABEL_20;
  }
  v10 = WcAddInMemoryTombstone(a1, a2, a5, SBYTE5(v28), a3);
  if ( v10 >= 0 )
  {
    v16 = 1;
    v10 = FltSetInformationFile(a2, FileObject, &v16, 1u, FileDispositionInformation);
    if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(AllocationSize) = v10;
      v11 = 13;
      IoStatusBlock = -84;
LABEL_20:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        19,
        v11,
        (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
        IoStatusBlock,
        AllocationSize);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(AllocationSize) = v10;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        19,
        12,
        (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
        148,
        AllocationSize);
    }
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v17 = 3;
      v30 = &v17;
      v31 = 1;
      v32 = &v18;
      v18 = 3;
      v34 = &v21;
      v33 = 1;
      v21 = v10;
      v35 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CBC9, 0, 0, 5, v29);
    }
  }
LABEL_21:
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  return (unsigned int)v10;
}

// ==================== 0x14001dd74: WcFreeInMemoryTombstoneHashTable ====================
void __fastcall WcFreeInMemoryTombstoneHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rdi
  struct _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( HashTable->NumEntries != 0 )
  {
    RtlInitEnumerationHashTable(HashTable, &Enumerator);
    while ( 1 )
    {
      v2 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      RtlRemoveEntryHashTable(HashTable, v2, nullptr);
      ExFreePoolWithTag(v3, 0x74684357u);
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
  }
  RtlDeleteHashTable(HashTable);
}

// ==================== 0x14001de24: WcProcessTombstoneBounce ====================
__int64 __fastcall WcProcessTombstoneBounce(
        PFLT_CALLBACK_DATA Data,
        PFLT_INSTANCE InitiatingInstance,
        struct _FILE_OBJECT *a3,
        __int64 a4)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  char FsInformationClass_high; // cl
  int v9; // ebx
  void *v10; // rsi
  void *v11; // r12
  NTSTATUS v12; // eax
  int v13; // edx
  int v14; // r9d
  int v16; // eax
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int16 v20; // cx
  __int16 v21; // cx
  __int16 v22; // ax
  int v23; // edx
  int v24; // r9d
  __int64 v25; // rbx
  PFLT_INSTANCE v26; // rbx
  int SetFileContext; // eax
  int v28; // edx
  __int64 v29; // rdx
  int Tombstone; // eax
  int v31; // edx
  int v32; // r15d
  int v33; // eax
  int v34; // edx
  struct _FLT_TAG_DATA_BUFFER *TagData; // rax
  bool v36; // zf
  NTSTATUS v37; // eax
  char v38; // [rsp+30h] [rbp-D0h]
  char v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+38h] [rbp-C8h]
  char v41; // [rsp+38h] [rbp-C8h]
  char v42; // [rsp+70h] [rbp-90h] BYREF
  char v43; // [rsp+71h] [rbp-8Fh] BYREF
  _BYTE v44[6]; // [rsp+72h] [rbp-8Eh] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h]
  void *v46; // [rsp+80h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  PVOID Object; // [rsp+90h] [rbp-70h] BYREF
  ULONG LengthReturned; // [rsp+98h] [rbp-68h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-60h] BYREF
  PFLT_INSTANCE Instance; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int128 v53; // [rsp+B8h] [rbp-48h] BYREF
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp-38h]
  HANDLE v55; // [rsp+D0h] [rbp-30h]
  __int128 FileInformation; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-18h]
  _BYTE v58[32]; // [rsp+F0h] [rbp-10h] BYREF
  char *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  char *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  void **v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]

  Iopb = Data->Iopb;
  v52 = a4;
  FileObject = a3;
  Instance = InitiatingInstance;
  FsInformationClass_high = HIBYTE(Iopb->Parameters.SetVolumeInformation.FsInformationClass);
  v45 = 0;
  v50 = 0;
  v9 = 0;
  v44[1] = 0;
  v10 = nullptr;
  FileHandle = nullptr;
  v11 = nullptr;
  Object = nullptr;
  v44[0] = 0;
  LengthReturned = 0;
  v57 = 0;
  v42 = 0;
  v55 = nullptr;
  v46 = nullptr;
  v43 = 0;
  FileInformation = 0;
  v53 = 0;
  if ( FsInformationClass_high == 1 || FsInformationClass_high == 4 )
  {
    TagData = Data->TagData;
    if ( TagData == nullptr || (v36 = TagData->UnparsedNameLength == 0, v37 = -1073741766, v36) )
      v37 = -1073741772;
    Data->IoStatus.Status = v37;
    Data->TagData = nullptr;
    FltSetCallbackDataDirty(Data);
    goto LABEL_8;
  }
  v12 = FltParseFileNameInformation(*(PFLT_FILE_NAME_INFORMATION *)(a4 + 48));
  v9 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_8;
    LODWORD(v40) = v12;
    v14 = 17;
    v38 = 120;
    goto LABEL_6;
  }
  v16 = WcOpenAsReparsePoint(
          *(_QWORD *)(a4 + 48) + 8LL,
          0,
          0,
          InitiatingInstance,
          0x10000000,
          -2147483616,
          &FileHandle,
          &Object,
          0,
          0,
          0,
          0,
          v44);
  v9 = v16;
  if ( v16 >= 0 )
  {
    if ( v44[0] == 0 )
    {
      v25 = v52;
      *(_DWORD *)(v52 + 20) = 0;
      FltReissueSynchronousIo(InitiatingInstance, Data);
      if ( Data->IoStatus.Status != 0 )
      {
        if ( v44[0] != 0 )
        {
          v29 = *(_QWORD *)(v25 + 48);
          v26 = Instance;
          Tombstone = WcCreateTombstone(Instance, (struct _UNICODE_STRING *)(v29 + 8), v42);
          v32 = Tombstone;
          if ( Tombstone < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v40) = Tombstone;
              LOBYTE(v31) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v31,
                19,
                25,
                (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
                34,
                v40);
            }
            if ( (unsigned int)dword_140010060 > 5
              && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
            {
              v59 = &v43;
              v43 = 1;
              v61 = &v42;
              v60 = 1;
              v63 = &v46;
              v42 = 1;
              v62 = 1;
              LODWORD(v46) = v32;
              v64 = 4;
              tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CC27, 0, 0, 5, v58);
            }
          }
        }
        else
        {
          v26 = Instance;
        }
      }
      else
      {
        v26 = Instance;
        SetFileContext = WcGetSetFileContext(Instance, FileObject, (__int64)&v50);
        if ( SetFileContext < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v40) = SetFileContext;
          LOBYTE(v28) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v28,
            19,
            24,
            (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
            10,
            v40);
        }
        v45 = v50;
      }
      v33 = WcRemoveInMemoryTombstone(v26, *(_QWORD *)(v52 + 48), 0);
      v9 = v33;
      if ( v33 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v40) = v33;
          LOBYTE(v34) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v34,
            19,
            26,
            (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
            54,
            v40);
        }
        if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
        {
          v43 = 2;
          v59 = &v43;
          v60 = 1;
          v61 = &v42;
          v42 = 1;
          v63 = &v46;
          v62 = 1;
          LODWORD(v46) = v9;
          v64 = 4;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CC85, 0, 0, 5, v58);
        }
        v9 = 0;
      }
      goto LABEL_7;
    }
    v17 = FltQueryInformationFile(
            InitiatingInstance,
            (PFILE_OBJECT)Object,
            &FileInformation,
            0x18u,
            FileStandardInformation,
            &LengthReturned);
    v9 = v17;
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 19;
        LODWORD(v40) = v17;
        v38 = -97;
LABEL_6:
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          19,
          v14,
          (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
          v38,
          v40);
      }
LABEL_7:
      v10 = (void *)v45;
      goto LABEL_8;
    }
    v42 = BYTE5(v57);
    v18 = *(_QWORD *)(v52 + 48);
    v19 = *(unsigned int *)(v52 + 16);
    v20 = _mm_cvtsi128_si32(*(__m128i *)(v18 + 8));
    v53 = *(_OWORD *)(v18 + 8);
    v21 = v20 - *(_WORD *)(v18 + 88);
    v22 = v21 - 2;
    LOWORD(v53) = v21 - 2;
    if ( v21 - 2 == *(_WORD *)(v18 + 24) )
      v22 = v21;
    LOWORD(v53) = v22;
    v9 = WcOpenPlaceHolder(InitiatingInstance, &v53, 41, v19);
    if ( v9 >= 0 )
    {
      v9 = -1073741772;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_32;
      v24 = 21;
      v41 = 52;
      v39 = -66;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_32:
        v11 = v46;
        goto LABEL_7;
      }
      v24 = 20;
      v41 = v9;
      v39 = -73;
    }
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_sDdZ(
      WPP_GLOBAL_Control->DeviceExtension,
      v23,
      19,
      v24,
      (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
      v39,
      v41,
      (__int64)&v53);
    goto LABEL_32;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v40) = v16;
    v14 = 18;
    v38 = -114;
    goto LABEL_6;
  }
LABEL_8:
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( v10 != nullptr )
    FltReleaseContext(v10);
  if ( v55 != nullptr )
    FltClose(v55);
  if ( v11 != nullptr )
    ObfDereferenceObject(v11);
  return (unsigned int)v9;
}

// ==================== 0x14001e630: WcRemoveInMemoryTombstone ====================
__int64 __fastcall WcRemoveInMemoryTombstone(struct _FLT_INSTANCE *a1, __int64 a2, struct _FILE_OBJECT *a3)
{
  NTSTATUS v3; // edi
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rbp
  char ContextFileObject; // al
  char *v7; // rbx
  UNICODE_STRING *v8; // rsi
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rax
  PFLT_CONTEXT v11; // [rsp+30h] [rbp-18h] BYREF
  PFLT_CONTEXT Context; // [rsp+38h] [rbp-10h] BYREF
  ULONG HashValue; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  Context = nullptr;
  v11 = nullptr;
  HashValue = 0;
  v5 = nullptr;
  ContextFileObject = WcGetContextFileObject(a1, a3, &Context, &v11);
  v7 = (char *)v11;
  if ( ContextFileObject != 0 && v11 != nullptr && *((_QWORD *)v11 + 32) != 0 )
  {
    v8 = (UNICODE_STRING *)(a2 + 88);
    v3 = RtlDowncaseUnicodeString(v8, v8, 0);
    if ( v3 >= 0 )
    {
      v3 = RtlHashUnicodeString(v8, 1u, 0, &HashValue);
      if ( v3 >= 0 )
      {
        KeWaitForSingleObject(v7 + 232, Executive, 0, 0, nullptr);
        v9 = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v7 + 32), HashValue, nullptr);
        if ( v9 != nullptr )
        {
          v5 = v9;
          RtlRemoveEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v7 + 32), v9, nullptr);
        }
        KeSetEvent((PRKEVENT)(v7 + 232), 0, 0);
        if ( v5 != nullptr )
          ExFreePoolWithTag(v5, 0x74684357u);
      }
    }
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v7 != nullptr )
    FltReleaseContext(v7);
  return (unsigned int)v3;
}

// ==================== 0x14001e7a8: WcRemoveTombstonesFromDirectory ====================
__int64 __fastcall WcRemoveTombstonesFromDirectory(
        struct _FLT_CALLBACK_DATA *a1,
        struct _FLT_INSTANCE *a2,
        struct _FILE_OBJECT *a3)
{
  char v6; // di
  unsigned int *Pool2; // rsi
  int v9; // ebx
  int v10; // edx
  unsigned int *i; // rdi
  __int64 v12; // rax
  __int64 v13; // [rsp+38h] [rbp-48h]
  PVOID Object; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-28h] BYREF
  UNICODE_STRING v16; // [rsp+60h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-10h] BYREF
  char v18; // [rsp+B8h] [rbp+38h] BYREF

  FileHandle = nullptr;
  Object = nullptr;
  DestinationString = 0;
  v6 = 1;
  v16 = 0;
  Pool2 = (unsigned int *)ExAllocatePool2(256, 0x10000, 1701069655);
  if ( Pool2 == nullptr )
    return 3221225626LL;
  v9 = WcReopenFile(a2, a3, &FileHandle, (PFILE_OBJECT *)&Object);
  if ( v9 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"*");
LABEL_5:
    v9 = WcEnumerateDirectory(
           (_DWORD)a2,
           (_DWORD)Object,
           60,
           (unsigned int)&DestinationString,
           0,
           v6,
           0x10000,
           (__int64)Pool2,
           (__int64)&v18);
    if ( v9 < 0 )
    {
      if ( v9 == -2147483642 )
      {
        v9 = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v13) = v9;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          19,
          16,
          (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
          180,
          v13);
      }
    }
    else
    {
      for ( i = Pool2; ; i = (unsigned int *)((char *)i + v12) )
      {
        if ( i[17] == -1610612705 )
        {
          v16.Buffer = (PWSTR)(i + 22);
          v16.Length = *((_WORD *)i + 30);
          v16.MaximumLength = v16.Length;
          v9 = WcDeleteTombstone(a1, a2, (struct _FILE_OBJECT *)Object, FileHandle, &v16);
          if ( v9 < 0 )
            break;
        }
        v12 = *i;
        if ( (_DWORD)v12 == 0 )
        {
          v6 = 0;
          goto LABEL_5;
        }
      }
    }
  }
  ExFreePoolWithTag(Pool2, 0x65644357u);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return (unsigned int)v9;
}

// ==================== 0x14001e9a0: WcAllocateLayerTableEntry ====================
__int64 __fastcall WcAllocateLayerTableEntry(struct _RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(256, ByteSize, 2037138263);
}

// ==================== 0x14001e9d0: WcAllocateUnionTableEntry ====================
__int64 __fastcall WcAllocateUnionTableEntry(struct _RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(256, ByteSize, 1668629335);
}

// ==================== 0x14001e9fc: WcCleanupLayer ====================
void __fastcall WcCleanupLayer(char *P)
{
  char *v1; // rax
  __int64 v2; // rdx
  _QWORD *v4; // rcx
  struct _FLT_INSTANCE *v5; // rcx
  void *v6; // rcx
  PFLT_CONTEXT Context; // [rsp+30h] [rbp+8h] BYREF

  Context = nullptr;
  v1 = P + 48;
  v2 = *((_QWORD *)P + 6);
  if ( *(char **)(v2 + 8) != P + 48 || (char *)*(v4 = *((_QWORD **)P + 7)) != v1 )
    __fastfail(3u);
  *v4 = v2;
  *(_QWORD *)(v2 + 8) = v4;
  if ( *((_QWORD *)P + 8) != 0 )
  {
    WcClearDirectoryTable(P);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 72));
    ExDeleteResourceLite(*((PERESOURCE *)P + 8));
    ExFreePoolWithTag(*((PVOID *)P + 8), 0x796C4357u);
  }
  v5 = *((struct _FLT_INSTANCE **)P + 5);
  if ( v5 != nullptr )
  {
    if ( (*((_DWORD *)P + 4) & 8) != 0 )
    {
      FltGetInstanceContext(v5, &Context);
      _InterlockedDecrement((volatile signed __int32 *)Context + 5);
      FltReleaseContext(Context);
      FltObjectDereference(*((PVOID *)P + 5));
    }
    *((_QWORD *)P + 5) = 0;
  }
  v6 = *((void **)P + 4);
  if ( v6 != nullptr && P[20] != 0 )
    ExFreePoolWithTag(v6, 0x796C4357u);
  ExFreePoolWithTag(P, 0x796C4357u);
}

// ==================== 0x14001eb10: WcCleanupSiloContext ====================
NTSTATUS __fastcall WcCleanupSiloContext(__int64 a1)
{
  WcClearUnionTable((PRTL_AVL_TABLE)(a1 + 112));
  return ExDeleteResourceLite((PERESOURCE)(a1 + 8));
}

// ==================== 0x14001eb40: WcCleanupUnionContext ====================
void __fastcall WcCleanupUnionContext(_DWORD *P)
{
  struct _RTL_AVL_TABLE *v2; // rdi
  BOOLEAN i; // dl
  PVOID v4; // rax

  v2 = (struct _RTL_AVL_TABLE *)(P + 16);
  for ( i = 1; ; i = 0 )
  {
    v4 = RtlEnumerateGenericTableAvl(v2, i);
    if ( v4 == nullptr )
      break;
    RtlDeleteElementGenericTableAvl(v2, v4);
  }
  if ( (P[8] & 1) != 0 )
  {
    ExAcquireFastMutex(&FastMutex);
    --dword_140010284;
    P[8] &= ~1u;
    ExReleaseFastMutex(&FastMutex);
  }
  ExFreePoolWithTag(P, 0x63754357u);
}

// ==================== 0x14001ebdc: WcClearDirectoryTable ====================
void __fastcall WcClearDirectoryTable(__int64 a1)
{
  struct _ERESOURCE *v2; // rcx
  struct _LIST_ENTRY *Blink; // rcx
  void *v4; // rcx
  void *v5; // rcx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rbx
  struct _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  struct _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(struct _ERESOURCE **)(a1 + 64);
  memset(&Enumerator, 0, sizeof(Enumerator));
  FltAcquireResourceExclusive(v2);
  if ( *(_DWORD *)(a1 + 92) != 0 )
  {
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 72), &Enumerator);
    while ( 1 )
    {
      v6 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 72), &Enumerator);
      v7 = v6;
      v8 = (struct _RTL_DYNAMIC_HASH_TABLE *)(a1 + 72);
      if ( v6 == nullptr )
        break;
      RtlRemoveEntryHashTable(v8, v6, nullptr);
      Blink = v7[1].Linkage.Blink;
      if ( Blink != nullptr )
        ExFreePoolWithTag(Blink, 0x6E664357u);
      v4 = *(void **)(v7[1].Signature + 8);
      if ( v4 != nullptr )
        FltClose(v4);
      v5 = *(void **)(v7[1].Signature + 16);
      if ( v5 != nullptr )
        ObfDereferenceObject(v5);
      ExFreePoolWithTag((PVOID)v7[1].Signature, 0x73734357u);
      ExFreePoolWithTag(v7, 0x74644357u);
    }
    RtlEndEnumerationHashTable(v8, &Enumerator);
  }
  FltReleaseResource(*(PERESOURCE *)(a1 + 64));
}

// ==================== 0x14001ed1c: WcClearUnionTable ====================
PVOID __fastcall WcClearUnionTable(PRTL_AVL_TABLE Table)
{
  struct _RTL_AVL_TABLE *v1; // rbx
  BOOLEAN i; // dl
  PVOID result; // rax

  v1 = Table;
  for ( i = 1; ; i = 0 )
  {
    result = RtlEnumerateGenericTableAvl(Table, i);
    if ( result == nullptr )
      break;
    RtlDeleteElementGenericTableAvl(v1, result);
    Table = v1;
  }
  return result;
}

// ==================== 0x14001ed60: WcCopyDataStreamByName ====================
__int64 __fastcall WcCopyDataStreamByName(
        struct _UNICODE_STRING *a1,
        void *a2,
        __int64 a3,
        struct _FLT_INSTANCE *a4,
        struct _UNICODE_STRING *a5,
        void *a6,
        __int64 a7,
        PFLT_INSTANCE Instance,
        __int64 a9)
{
  int v12; // edx
  int v13; // ebx
  int v14; // r9d
  __int64 v15; // rdi
  char IoStatusBlock; // [rsp+30h] [rbp-B1h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-A9h]
  char FileAttributes; // [rsp+40h] [rbp-A1h]
  __int64 FileInformation; // [rsp+80h] [rbp-61h] BYREF
  void *FileHandle; // [rsp+88h] [rbp-59h] BYREF
  HANDLE v22; // [rsp+90h] [rbp-51h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+98h] [rbp-49h] BYREF
  __int64 Silo; // [rsp+B8h] [rbp-29h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK v26; // [rsp+F0h] [rbp+Fh] BYREF
  PFILE_OBJECT v27; // [rsp+120h] [rbp+3Fh] BYREF
  PFILE_OBJECT FileObject; // [rsp+128h] [rbp+47h] BYREF

  v22 = nullptr;
  memset(&DriverContext, 0, sizeof(DriverContext));
  *(&ObjectAttributes.Length + 1) = 0;
  DriverContext.Size = 40;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  FileHandle = nullptr;
  v26 = 0;
  FileObject = nullptr;
  v27 = nullptr;
  FileInformation = 0;
  Silo = IoGetSilo(a3);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a1;
  v13 = FltCreateFileEx2(
          Globals,
          a4,
          &FileHandle,
          &FileObject,
          0x120089u,
          &ObjectAttributes,
          &v26,
          nullptr,
          0x80u,
          1u,
          1u,
          0x200020u,
          nullptr,
          0,
          0x100u,
          &DriverContext);
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    FileAttributes = v13;
    v14 = 108;
    AllocationSize = (PLARGE_INTEGER)a1;
    IoStatusBlock = 105;
    goto LABEL_4;
  }
  Silo = 1;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  Silo = IoGetSilo(a7);
  ObjectAttributes.RootDirectory = a6;
  ObjectAttributes.ObjectName = a5;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v13 = FltCreateFileEx2(
          Globals,
          Instance,
          &v22,
          &v27,
          0xC0000000,
          &ObjectAttributes,
          &v26,
          nullptr,
          0x80u,
          1u,
          2u,
          0x200028u,
          nullptr,
          0,
          0x100u,
          &DriverContext);
  if ( v13 >= 0 )
  {
    v15 = a9;
    FileInformation = a9;
    v13 = FltSetInformationFile(Instance, v27, &FileInformation, 8u, FileEndOfFileInformation);
    if ( v13 >= 0 )
      v13 = WcCopyStreamData(a4, FileObject, v15, Instance, v27, 0);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    FileAttributes = v13;
    v14 = 109;
    AllocationSize = (PLARGE_INTEGER)a1;
    IoStatusBlock = -107;
LABEL_4:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDZd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      10,
      v14,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      IoStatusBlock,
      (__int64)AllocationSize,
      FileAttributes);
  }
LABEL_10:
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( v22 != nullptr )
    FltClose(v22);
  if ( v27 != nullptr )
    ObfDereferenceObject(v27);
  return (unsigned int)v13;
}

// ==================== 0x14001f09c: WcCopyFile ====================
__int64 __fastcall WcCopyFile(
        __int64 a1,
        struct _FILE_OBJECT *a2,
        struct _FLT_INSTANCE *a3,
        struct _UNICODE_STRING *a4,
        struct _FLT_INSTANCE *Instance,
        void *a6,
        __int64 a7,
        char a8,
        char a9)
{
  void *v10; // rdi
  void *v11; // r12
  ULONG v13; // r15d
  NTSTATUS Ea; // ebx
  int v15; // r9d
  int v16; // r8d
  int ReparseData; // eax
  int v18; // edx
  char EcpContext; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  PVOID v22; // [rsp+80h] [rbp-80h] BYREF
  __int64 EaLength; // [rsp+88h] [rbp-78h] BYREF
  void *v24; // [rsp+90h] [rbp-70h]
  PECP_LIST EcpList; // [rsp+98h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+A8h] [rbp-58h] BYREF
  ULONG CreateOptions; // [rsp+ACh] [rbp-54h]
  struct _UNICODE_STRING *v29; // [rsp+B0h] [rbp-50h]
  PVOID P; // [rsp+B8h] [rbp-48h]
  void *FileHandle; // [rsp+C0h] [rbp-40h] BYREF
  void *v32; // [rsp+C8h] [rbp-38h]
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+D0h] [rbp-30h] BYREF
  __int64 Silo; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  void *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+140h] [rbp+40h] BYREF
  __int128 v40; // [rsp+150h] [rbp+50h] BYREF
  __int128 v41; // [rsp+160h] [rbp+60h]
  __int64 v42; // [rsp+170h] [rbp+70h]
  __int128 v43; // [rsp+178h] [rbp+78h] BYREF
  __int128 v44; // [rsp+188h] [rbp+88h]
  __int128 FileInformation; // [rsp+198h] [rbp+98h] BYREF
  __int64 v46; // [rsp+1A8h] [rbp+A8h]

  v37 = a1;
  v36 = a6;
  v10 = nullptr;
  v35 = a7;
  v11 = nullptr;
  v29 = a4;
  P = nullptr;
  v24 = nullptr;
  v13 = 2162728;
  v27 = 0;
  FileHandle = nullptr;
  FileObject = nullptr;
  v32 = nullptr;
  EaLength = 0;
  EcpList = nullptr;
  v22 = nullptr;
  LOWORD(Silo) = 0;
  v46 = 0;
  v42 = 0;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  memset(&DriverContext, 0, sizeof(DriverContext));
  FileInformation = 0;
  v43 = 0;
  v44 = 0;
  v40 = 0;
  v41 = 0;
  Ea = FltQueryInformationFile(a3, a2, &FileInformation, 0x18u, FileStandardInformation, nullptr);
  if ( Ea < 0 )
    goto LABEL_45;
  if ( BYTE5(v46) != 0 )
    v13 = 2162729;
  CreateOptions = v13;
  Ea = WcQueryEa(a3, a2);
  if ( Ea < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_45;
    LODWORD(AllocationSize) = Ea;
    v15 = 162;
    EcpContext = 15;
    goto LABEL_7;
  }
  if ( (a9 & 0x40) == 0 )
  {
    Ea = WcQuerySecurity(a3, a2, 0x1Eu, (__int64)&v27);
    if ( Ea < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          15,
          163,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          28,
          Ea);
      goto LABEL_45;
    }
    v10 = v24;
  }
  Ea = FltAllocateExtraCreateParameterList(Globals, 0, &EcpList);
  if ( Ea < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_45;
    LODWORD(AllocationSize) = Ea;
    v15 = 164;
    EcpContext = 42;
    goto LABEL_18;
  }
  Ea = FltAllocateExtraCreateParameterFromLookasideList(
         Globals,
         &GUID_ECP_ATOMIC_CREATE,
         0x58u,
         0,
         nullptr,
         &unk_1400102C0,
         &v22);
  if ( Ea < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_45;
    LODWORD(AllocationSize) = Ea;
    v15 = 165;
    EcpContext = 55;
LABEL_18:
    v16 = 5;
    goto LABEL_8;
  }
  memset(v22, 0, 0x58u);
  *(_DWORD *)v22 = 88;
  *((_WORD *)v22 + 2) = 0;
  ReparseData = WcGetReparseData(a3, a2, (__int64)&EaLength);
  v11 = v32;
  Ea = ReparseData;
  if ( ReparseData >= 0 )
  {
    *((_WORD *)v22 + 1) |= 2u;
    *((_WORD *)v22 + 3) = EaLength;
    *((_QWORD *)v22 + 1) = v11;
  }
  else if ( ReparseData != -1073741195 )
  {
    goto LABEL_45;
  }
  Ea = FltQueryInformationFile(a3, a2, &v40, 0x28u, FileBasicInformation, nullptr);
  if ( Ea < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_45;
    LODWORD(AllocationSize) = Ea;
    v15 = 166;
    EcpContext = 95;
    goto LABEL_7;
  }
  v43 = v40;
  v44 = v41;
  *((_QWORD *)v22 + 4) = &v43;
  *((_WORD *)v22 + 1) |= 0x10u;
  *((_WORD *)v22 + 1) |= 0x400u;
  *((_WORD *)v22 + 1) |= 0x200u;
  Ea = FltInsertExtraCreateParameter(Globals, EcpList, v22);
  if ( Ea < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_45;
    LODWORD(AllocationSize) = Ea;
    v15 = 167;
    EcpContext = 117;
    goto LABEL_7;
  }
  *(_DWORD *)(&DriverContext.Size + 1) = 0;
  DriverContext.Size = 40;
  *(&DriverContext.Size + 3) = 0;
  Silo = 1;
  *(__m128i *)&DriverContext.DeviceObjectHint = 0;
  if ( v35 != 0 )
    Silo = IoGetSilo(v35);
  DriverContext.ExtraCreateParameter = EcpList;
  ObjectAttributes.RootDirectory = v36;
  ObjectAttributes.ObjectName = v29;
  ObjectAttributes.SecurityQualityOfService = nullptr;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.SecurityDescriptor = v10;
  Ea = FltCreateFileEx2(
         Globals,
         Instance,
         &FileHandle,
         &FileObject,
         0x40040000u,
         &ObjectAttributes,
         &IoStatusBlock,
         nullptr,
         v42 & 0xFFFFBFFF,
         0,
         2u,
         CreateOptions,
         P,
         HIDWORD(EaLength),
         0,
         &DriverContext);
  if ( Ea >= 0 )
  {
    if ( FltIsEcpAcknowledged(Globals, v22) != 0 )
    {
      if ( (v42 & 0x800) == 0 || (Ea = WcCopyFileCompression(a2, a3, FileObject, Instance)) >= 0 )
      {
        Ea = WcCopyFileMetaData(v37, a2, a3, FileHandle, FileObject, Instance, a8 != 0 ? 3 : 1);
        goto LABEL_45;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_45;
      LODWORD(AllocationSize) = Ea;
      v15 = 170;
      EcpContext = -57;
LABEL_7:
      v16 = 15;
LABEL_8:
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        v16,
        v15,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        EcpContext,
        AllocationSize);
      goto LABEL_45;
    }
    Ea = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        10,
        169,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        177,
        (__int64)v29,
        187);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v18) = 3;
    WPP_RECORDER_SF_sDZd(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      10,
      168,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      163,
      (__int64)v29,
      Ea);
  }
LABEL_45:
  if ( EcpList != nullptr )
    FltFreeExtraCreateParameterList(Globals, EcpList);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x65664357u);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( v11 != nullptr )
    ExFreePoolWithTag(v11, 0x69724357u);
  return (unsigned int)Ea;
}

// ==================== 0x14001f7e4: WcCopyFileBasicInformation ====================
__int64 __fastcall WcCopyFileBasicInformation(
        PFILE_OBJECT FileObject,
        PFLT_INSTANCE Instance,
        PFILE_OBJECT a3,
        PFLT_INSTANCE a4,
        char a5)
{
  int v9; // edx
  NTSTATUS InformationFile; // ebx
  int v11; // r9d
  char v13; // [rsp+30h] [rbp-51h]
  NTSTATUS v14; // [rsp+38h] [rbp-49h]
  __m128i FileInformation; // [rsp+40h] [rbp-41h] BYREF
  __m128i v16; // [rsp+50h] [rbp-31h]
  __int64 v17; // [rsp+60h] [rbp-21h]
  _QWORD v18[4]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v19; // [rsp+88h] [rbp+7h]

  v17 = 0;
  v19 = 0;
  FileInformation = 0;
  v16 = 0;
  memset(v18, 0, sizeof(v18));
  InformationFile = FltQueryInformationFile(
                      Instance,
                      FileObject,
                      &FileInformation,
                      0x28u,
                      FileBasicInformation,
                      nullptr);
  if ( InformationFile >= 0 )
  {
    if ( (a5 & 4) == 0 )
    {
      FileInformation = 0;
      v16 = 0;
    }
    if ( (a5 & 8) != 0 )
    {
      InformationFile = FltQueryInformationFile(a4, a3, v18, 0x28u, FileBasicInformation, nullptr);
      if ( InformationFile < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (unsigned int)InformationFile;
        v14 = InformationFile;
        v11 = 125;
        v13 = 94;
        goto LABEL_4;
      }
      LODWORD(v17) = v19 & 0xFFFFBFFF | v17;
    }
    else
    {
      LODWORD(v17) = 0;
    }
    InformationFile = FltSetInformationFile(a4, a3, &FileInformation, 0x28u, FileBasicInformation);
    if ( InformationFile < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)InformationFile;
      v14 = InformationFile;
      v11 = 126;
      v13 = 114;
      goto LABEL_4;
    }
    if ( (a5 & 8) != 0 && (v17 & 0x800) != 0 )
      return (unsigned int)WcCopyFileCompression(FileObject, Instance, a3, a4);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = InformationFile;
    v11 = 124;
    v13 = 71;
LABEL_4:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      15,
      v11,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v13,
      v14,
      *(_OWORD *)&FileInformation,
      *(_OWORD *)&v16);
  }
  return (unsigned int)InformationFile;
}

// ==================== 0x14001f9e0: WcCopyFileCompression ====================
__int64 __fastcall WcCopyFileCompression(
        PFILE_OBJECT FileObject,
        PFLT_INSTANCE Instance,
        PFILE_OBJECT a3,
        PFLT_INSTANCE a4)
{
  NTSTATUS v6; // eax
  int v7; // edx
  NTSTATUS v8; // eax
  int v9; // edx
  unsigned int v10; // ebx
  PULONG LengthReturned; // [rsp+38h] [rbp-30h]
  PULONG LengthReturneda; // [rsp+38h] [rbp-30h]
  _WORD InputBuffer[8]; // [rsp+40h] [rbp-28h] BYREF

  InputBuffer[0] = 0;
  v6 = FltFsControlFile(Instance, FileObject, 0x9003Cu, nullptr, 0, InputBuffer, 2u, nullptr);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(LengthReturned) = v6;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        15,
        120,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        178,
        LengthReturned);
    }
    InputBuffer[0] = 1;
  }
  v8 = FltFsControlFile(a4, a3, 0x9C040u, InputBuffer, 2u, nullptr, 0, nullptr);
  v10 = v8;
  if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(LengthReturneda) = v8;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      15,
      121,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      194,
      LengthReturneda);
  }
  return v10;
}

// ==================== 0x14001fb30: WcCopyFileMetaData ====================
__int64 __fastcall WcCopyFileMetaData(
        __int64 a1,
        struct _FILE_OBJECT *a2,
        struct _FLT_INSTANCE *a3,
        __int64 a4,
        struct _FILE_OBJECT *a5,
        struct _FLT_INSTANCE *a6,
        int a7)
{
  unsigned int v7; // ebx
  struct _FILE_OBJECT *v9; // r15
  int v10; // eax
  int v11; // edx
  int v12; // r9d
  int v13; // eax
  char v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+38h] [rbp-20h]

  v7 = 0;
  v9 = a2;
  if ( a7 != 0 && a1 != 0 && a4 != 0 && a5 != nullptr && a6 != nullptr )
  {
    if ( (a7 & 3) != 0 && (v10 = WcCopyFileDataStreams(a1, a2, a3), v7 = v10, v10 < 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = v10;
        v12 = 106;
        v15 = -22;
LABEL_10:
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          15,
          v12,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          v15,
          v16);
      }
    }
    else if ( (a7 & 0xC) != 0 )
    {
      v13 = WcCopyFileBasicInformation(v9, a3, a5, a6, a7);
      v7 = v13;
      if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = v13;
        v12 = 107;
        v15 = -6;
        goto LABEL_10;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        15,
        105,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        215);
    }
    return (unsigned int)-1073741811;
  }
  return v7;
}

// ==================== 0x14001fcc8: WcCreateUnionContext ====================
__int64 __fastcall WcCreateUnionContext(PCUNICODE_STRING SourceString, int a2, int a3, int a4, __int64 *a5)
{
  unsigned int v8; // ebx
  __int64 Pool2; // rax
  int v11; // edx
  __int64 v12; // rdi
  ULONG v13; // eax
  ULONG Seed; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  Pool2 = ExAllocatePool2(64, SourceString->Length + 256LL, 1668629335);
  v12 = Pool2;
  if ( Pool2 != 0 )
  {
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(Pool2 + 64),
      WcCompareLayerTableEntry,
      (PRTL_AVL_ALLOCATE_ROUTINE)WcAllocateLayerTableEntry,
      WcFreeLayerTableEntry,
      nullptr);
    *(_QWORD *)(v12 + 176) = v12 + 168;
    *(_QWORD *)(v12 + 168) = v12 + 168;
    Seed = v12 ^ MEMORY[0xFFFFF78000000320] ^ MEMORY[0xFFFFF78000000324] ^ (unsigned int)KeGetCurrentThread();
    v13 = RtlRandomEx(&Seed);
    *(_DWORD *)(v12 + 24) = a2;
    *(_DWORD *)(v12 + 56) = v13;
    *(_QWORD *)(v12 + 48) = 0;
    *(_WORD *)(v12 + 8) = 0;
    *(_WORD *)(v12 + 10) = SourceString->Length;
    *(_QWORD *)(v12 + 16) = v12 + 256;
    *(_DWORD *)(v12 + 36) = a3;
    *(_DWORD *)(v12 + 40) = a4;
    RtlCopyUnicodeString((PUNICODE_STRING)(v12 + 8), SourceString);
    *(_DWORD *)(v12 + 32) = 0;
    *(_DWORD *)v12 = 0;
    _InterlockedAdd((volatile signed __int32 *)v12, 1u);
    *(_DWORD *)(v12 + 200) = 1;
    *(_QWORD *)(v12 + 208) = 0;
    *(_DWORD *)(v12 + 216) = 0;
    KeInitializeEvent((PRKEVENT)(v12 + 224), SynchronizationEvent, 0);
    *(_QWORD *)(v12 + 192) = v12 + 184;
    *(_QWORD *)(v12 + 184) = v12 + 184;
    *a5 = v12;
  }
  else
  {
    v8 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        9,
        173,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        52);
    }
  }
  return v8;
}

// ==================== 0x14001fe90: WcFreeLayerTableEntry ====================
void __fastcall WcFreeLayerTableEntry(struct _RTL_AVL_TABLE *Table, char **Buffer)
{
  WcCleanupLayer(Buffer[4]);
  ExFreePoolWithTag(Buffer, 0x796C4357u);
}

// ==================== 0x14001fed0: WcFreeUnionTableEntry ====================
void __fastcall WcFreeUnionTableEntry(struct _RTL_AVL_TABLE *Table, _QWORD *Buffer)
{
  __int64 v2; // rsi
  char v3; // r15
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  int v8; // edx

  v2 = Buffer[4];
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(v2 + 28) - 2) <= 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(v2 + 200));
    v5 = (_QWORD *)(v2 + 184);
    while ( (_QWORD *)*v5 != v5 )
    {
      v6 = *(_QWORD **)(v2 + 192);
      if ( (_QWORD *)*v6 != v5 || (_QWORD *)*(v7 = (_QWORD *)v6[1]) != v6 )
        __fastfail(3u);
      *(_QWORD *)(v2 + 192) = v7;
      *v7 = v5;
      FltDeleteContext(v6);
      v6[1] = v6;
      *v6 = v6;
      FltReleaseContext(v6);
      ++v3;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v2 + 200));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_sDD(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        9,
        10,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        90,
        v3);
    }
  }
  WcReleaseUnionContext(v2);
  ExFreePoolWithTag(Buffer, 0x63754357u);
}

// ==================== 0x14002000c: WcInitializeDirectoryTable ====================
__int64 __fastcall WcInitializeDirectoryTable(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edx
  struct _ERESOURCE *Pool2; // rax
  int v6; // edx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(a1 + 72);
  v3 = 0;
  if ( (unsigned __int8)RtlCreateHashTableEx(&HashTable, a2, 0, 0) != 0 )
  {
    Pool2 = (struct _ERESOURCE *)ExAllocatePool2(64, 104, 2037138263);
    *(_QWORD *)(a1 + 64) = Pool2;
    if ( Pool2 != nullptr )
    {
      ExInitializeResourceLite(Pool2);
    }
    else
    {
      v3 = 0xC000009A;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v6,
          11,
          201,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          173,
          -1073741670);
      }
      RtlDeleteHashTable(HashTable);
    }
  }
  else
  {
    v3 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        11,
        200,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        162,
        -1073741670);
    }
  }
  return v3;
}

// ==================== 0x140020154: WcInitializeSiloContext ====================
NTSTATUS __fastcall WcInitializeSiloContext(__int64 a1, int a2, int a3, __int64 a4)
{
  memset((void *)(a4 + 8), 0, 0xD0u);
  *(_QWORD *)a4 = a1;
  *(_DWORD *)(a4 + 216) = a2;
  *(_DWORD *)(a4 + 220) = a3;
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a4 + 112),
    WcCompareUnionTableEntry,
    (PRTL_AVL_ALLOCATE_ROUTINE)WcAllocateUnionTableEntry,
    (PRTL_AVL_FREE_ROUTINE)WcFreeUnionTableEntry,
    nullptr);
  return ExInitializeResourceLite((PERESOURCE)(a4 + 8));
}

// ==================== 0x1400201f0: WcInsertDirectoryTableEntry ====================
__int64 __fastcall WcInsertDirectoryTableEntry(__int64 a1, const UNICODE_STRING *a2, __int64 a3)
{
  NTSTATUS UnicodeString; // edi
  __int64 Pool2; // rbx
  USHORT MaximumLength; // ax
  void *v9; // rcx
  ULONG_PTR Signature; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(Signature) = 0;
  UnicodeString = RtlHashUnicodeString(a2, 0, 0, (PULONG)&Signature);
  if ( UnicodeString >= 0 )
  {
    Pool2 = ExAllocatePool2(256, 48, 1952727895);
    if ( Pool2 != 0 )
    {
      MaximumLength = a2->MaximumLength;
      *(_QWORD *)(Pool2 + 32) = 0;
      *(_WORD *)(Pool2 + 26) = MaximumLength;
      UnicodeString = WcAllocateUnicodeString(1852195671, Pool2 + 24);
      if ( UnicodeString < 0 )
      {
        v9 = *(void **)(Pool2 + 32);
        if ( v9 != nullptr )
          ExFreePoolWithTag(v9, 0x6E664357u);
        ExFreePoolWithTag((PVOID)Pool2, 0x74644357u);
      }
      else
      {
        RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 24), a2);
        *(_QWORD *)(Pool2 + 40) = a3;
        FltAcquireResourceExclusive(*(PERESOURCE *)(a1 + 64));
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(a1 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2,
          (unsigned int)Signature,
          nullptr);
        FltReleaseResource(*(PERESOURCE *)(a1 + 64));
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)UnicodeString;
}

// ==================== 0x14002032c: WcInsertDirectoryTableSourceList ====================
__int64 __fastcall WcInsertDirectoryTableSourceList(__int64 **a1, const UNICODE_STRING *a2)
{
  int inserted; // ecx
  __int64 *i; // rbx

  inserted = 0;
  for ( i = *a1; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    if ( (i[4] & 1) != 0 )
    {
      inserted = WcInsertDirectoryTableEntry(*(_QWORD *)(i[3] + 32), a2, i[3]);
      if ( inserted < 0 )
        return (unsigned int)inserted;
      *((_DWORD *)i + 8) &= ~1u;
    }
  }
  return (unsigned int)inserted;
}

// ==================== 0x140020390: WcIsDirectoryEmpty ====================
__int64 __fastcall WcIsDirectoryEmpty(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, char *a3)
{
  int v5; // ebx
  char v7; // si
  char v8; // di
  unsigned int *Pool2; // rbp
  int v11; // edx
  unsigned int *i; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+38h] [rbp-60h]
  UNICODE_STRING String1; // [rsp+50h] [rbp-48h] BYREF
  struct _UNICODE_STRING v16; // [rsp+60h] [rbp-38h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 0;
  LODWORD(v17) = 0;
  v7 = 1;
  v16 = 0;
  String1 = 0;
  RtlInitUnicodeString(&v16, L"*");
  v8 = 1;
  Pool2 = (unsigned int *)ExAllocatePool2(256, 0x10000, 1701069655);
  if ( Pool2 == nullptr )
    return 3221225626LL;
  while ( 1 )
  {
    if ( v7 == 0 )
      goto LABEL_14;
    v5 = WcEnumerateDirectoryWithMerge(Instance, FileObject, 60, &v16, 0, v8, 0x10000u, (__int64)Pool2, &v17);
    if ( v5 < 0 )
      break;
    for ( i = Pool2; ; i = (unsigned int *)((char *)i + v13) )
    {
      String1.Buffer = (PWSTR)(i + 22);
      String1.Length = *((_WORD *)i + 30);
      String1.MaximumLength = String1.Length;
      if ( RtlEqualUnicodeString(&String1, &stru_14000B500, 1u) == 0
        && RtlEqualUnicodeString(&String1, &stru_14000B510, 1u) == 0 )
      {
        break;
      }
      v13 = *i;
      if ( (_DWORD)v13 == 0 )
        goto LABEL_11;
    }
    v7 = 0;
LABEL_11:
    v8 = 0;
  }
  if ( v5 == -2147483642 )
  {
    v5 = 0;
LABEL_14:
    *a3 = v7;
    goto LABEL_15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = v5;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      10,
      197,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      40,
      v14);
  }
LABEL_15:
  ExFreePoolWithTag(Pool2, 0x65644357u);
  return (unsigned int)v5;
}

// ==================== 0x140020560: WcIsTargetPartialDirectory ====================
__int64 __fastcall WcIsTargetPartialDirectory(
        PFLT_INSTANCE Instance,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        bool *a6)
{
  PFLT_CONTEXT v8; // rsi
  int v9; // eax
  PFLT_CONTEXT v10; // rdi
  int v11; // eax
  int v12; // edx
  int IsDirectoryEmpty; // ebx
  int SetContextFileObject; // eax
  int v15; // edx
  int v17; // [rsp+28h] [rbp-59h]
  char v18[8]; // [rsp+78h] [rbp-9h] BYREF
  PFLT_CONTEXT Context; // [rsp+80h] [rbp-1h] BYREF
  PFLT_CONTEXT v20; // [rsp+88h] [rbp+7h] BYREF
  PVOID Object; // [rsp+90h] [rbp+Fh] BYREF
  HANDLE FileHandle[2]; // [rsp+98h] [rbp+17h] BYREF
  char v23; // [rsp+E0h] [rbp+5Fh] BYREF

  FileHandle[0] = nullptr;
  Object = nullptr;
  v18[0] = 0;
  v8 = nullptr;
  v9 = *(_DWORD *)(a2 + 36);
  v10 = nullptr;
  Context = nullptr;
  v20 = nullptr;
  v23 = 0;
  v11 = WcOpenAsReparsePoint(a3, a5, a4, Instance, 128, v9, FileHandle, &Object, &v23, 0, 0, 0, 0);
  IsDirectoryEmpty = v11;
  if ( v11 != -1073741772 && v23 != 0 )
  {
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_sDZd(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          13,
          182,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          178,
          a3,
          v11);
      }
      goto LABEL_23;
    }
    SetContextFileObject = WcGetSetContextFileObject(
                             Instance,
                             (PFILE_OBJECT)Object,
                             v17,
                             (__int64)&v20,
                             (__int64)&Context);
    IsDirectoryEmpty = SetContextFileObject;
    if ( SetContextFileObject < 0 )
    {
      if ( SetContextFileObject != -1073741195 )
      {
        v8 = Context;
        v10 = v20;
        goto LABEL_19;
      }
    }
    else if ( SetContextFileObject != 260 )
    {
      v8 = Context;
      v10 = v20;
      if ( WcIsPlaceHolderDirectory((__int64)v20, (__int64)Context)
        && WcIsExpanded((__int64)v10) == 0
        && WcIsSourcedStream((__int64)v8) )
      {
        IsDirectoryEmpty = WcIsDirectoryEmpty(Instance, (PFILE_OBJECT)Object, v18);
        if ( IsDirectoryEmpty >= 0 )
        {
          *a6 = v18[0] == 0;
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_sDZd(
            WPP_GLOBAL_Control->DeviceExtension,
            v15,
            13,
            183,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            220,
            a3,
            IsDirectoryEmpty);
        }
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    v8 = Context;
    v10 = v20;
  }
  IsDirectoryEmpty = 0;
LABEL_18:
  *a6 = false;
LABEL_19:
  if ( v8 != nullptr )
    FltReleaseContext(v8);
  if ( v10 != nullptr )
    FltReleaseContext(v10);
LABEL_23:
  if ( FileHandle[0] != nullptr )
    FltClose(FileHandle[0]);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return (unsigned int)IsDirectoryEmpty;
}

// ==================== 0x140020810: WcOpenDefaultStream ====================
__int64 __fastcall WcOpenDefaultStream(
        PFLT_INSTANCE Instance,
        struct _FILE_OBJECT *a2,
        __int64 a3,
        _QWORD *a4,
        PVOID *a5)
{
  int SetContextFileObject; // ebx
  void *v10; // rdx
  PVOID v11; // rcx
  int FileObject; // [rsp+20h] [rbp-50h]
  PVOID Object; // [rsp+40h] [rbp-30h] BYREF
  void *v15; // [rsp+48h] [rbp-28h]
  PFLT_CONTEXT Context; // [rsp+50h] [rbp-20h] BYREF
  PFLT_CONTEXT v17; // [rsp+58h] [rbp-18h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF

  v15 = nullptr;
  Object = nullptr;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  SetContextFileObject = WcRelativeStreamOpen(Instance, (PFILE_OBJECT *)&Object);
  if ( SetContextFileObject < 0 )
    goto LABEL_9;
  if ( a3 == 0 )
    goto LABEL_8;
  v17 = nullptr;
  Context = nullptr;
  SetContextFileObject = WcGetSetContextFileObject(Instance, a2, FileObject, (__int64)&Context, (__int64)&v17);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v17 != nullptr )
    FltReleaseContext(v17);
  if ( SetContextFileObject < 0 )
  {
LABEL_9:
    v10 = v15;
    v11 = Object;
  }
  else
  {
LABEL_8:
    v10 = nullptr;
    *a4 = v15;
    v15 = nullptr;
    *a5 = Object;
    v11 = nullptr;
    Object = nullptr;
  }
  if ( v10 != nullptr )
  {
    FltClose(v10);
    v11 = Object;
  }
  if ( v11 != nullptr )
    ObfDereferenceObject(v11);
  return (unsigned int)SetContextFileObject;
}

// ==================== 0x140020958: WcPrepareTargetDirectoryForRenameOrLink ====================
__int64 __fastcall WcPrepareTargetDirectoryForRenameOrLink(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  struct _FLT_INSTANCE *v5; // rcx
  _WORD *EaBuffer; // rsi
  NTSTATUS v7; // ebx
  int v8; // eax
  UNICODE_STRING FileName; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING FinalComponent; // [rsp+40h] [rbp-10h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp+20h] BYREF

  Iopb = CallbackData->Iopb;
  v5 = *(struct _FLT_INSTANCE **)(a2 + 24);
  FileHandle = nullptr;
  EaBuffer = Iopb->Parameters.Create.EaBuffer;
  FileName = 0;
  FinalComponent = 0;
  v7 = WcReopenFile(v5, Iopb->Parameters.SetFileInformation.ParentOfTarget, &FileHandle, nullptr);
  if ( v7 >= 0 )
  {
    FileName.MaximumLength = EaBuffer[8];
    FileName.Length = EaBuffer[8];
    FileName.Buffer = EaBuffer + 10;
    if ( (unsigned int)Feature_UndockedWindowsSandboxParity__private_IsEnabledDeviceUsageNoInline() != 0
      && FileName.Buffer[((unsigned __int64)FileName.Length >> 1) - 1] == 92 )
    {
      FileName.Length -= 2;
    }
    v7 = FltParseFileName(&FileName, nullptr, nullptr, &FinalComponent);
    if ( v7 >= 0 )
    {
      v8 = WcPartiallyExpandDirectory(
             CallbackData,
             *(PVOID *)(a2 + 24),
             CallbackData->Iopb->Parameters.SetFileInformation.ParentOfTarget,
             1,
             &FinalComponent);
      v7 = v8;
      if ( v8 >= 0 || v8 == -1073741267 || v8 == -1073741772 )
      {
        v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WcPrepareTargetForRenameOrLink)(
               CallbackData,
               *(_QWORD *)(a2 + 24),
               (LARGE_INTEGER)CallbackData->Iopb->Parameters.Read.ByteOffset.QuadPart,
               FileHandle,
               &FinalComponent);
        if ( v7 >= 0 )
          v7 = 0;
      }
    }
  }
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  return (unsigned int)v7;
}

// ==================== 0x140020ab0: WcPrepareTargetForRenameOrLink ====================
__int64 __fastcall WcPrepareTargetForRenameOrLink(
        struct _FLT_CALLBACK_DATA *a1,
        struct _FLT_INSTANCE *a2,
        struct _FILE_OBJECT *a3,
        void *a4,
        UNICODE_STRING *a5)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  ULONG Options; // eax
  _DWORD *EaBuffer; // rax
  char v12; // di
  int v13; // edx
  int IsTargetPartialDirectory; // ebx
  __int64 UnionContext; // rax
  int v16; // edx
  __int64 v17; // rdi
  int v18; // edx
  __int64 v20; // [rsp+38h] [rbp-A9h]
  __int64 v21; // [rsp+40h] [rbp-A1h] BYREF
  _DWORD v22[2]; // [rsp+48h] [rbp-99h] BYREF
  void *v23; // [rsp+50h] [rbp-91h]
  UNICODE_STRING *v24; // [rsp+58h] [rbp-89h]
  int v25; // [rsp+60h] [rbp-81h]
  int v26; // [rsp+64h] [rbp-7Dh]
  __m128i v27; // [rsp+68h] [rbp-79h]
  __int128 v28; // [rsp+78h] [rbp-69h] BYREF
  _DWORD v29[20]; // [rsp+90h] [rbp-51h] BYREF

  v22[1] = 0;
  v26 = 0;
  v28 = 0;
  memset(v29, 0, 0x48u);
  Iopb = a1->Iopb;
  LOBYTE(v21) = 0;
  Options = Iopb->Parameters.Create.Options;
  if ( Options != 10 && Options != 65
    || *(_BYTE *)(EaBuffer = Iopb->Parameters.Create.EaBuffer) == 0
    || (v12 = 1, (*EaBuffer & 2) == 0) )
  {
    v12 = 0;
  }
  v22[0] = 48;
  v23 = a4;
  v25 = 512;
  v24 = a5;
  v27 = 0;
  IsTargetPartialDirectory = FltQueryInformationByName(Globals, a2, v22, &v28, v29, 72, 68, 0);
  if ( IsTargetPartialDirectory == -1073741772 )
  {
    return 0;
  }
  else if ( IsTargetPartialDirectory >= 0 )
  {
    if ( v29[15] == -1610612705 )
    {
      return (unsigned int)WcDeleteTombstone(a1, a2, a1->Iopb->Parameters.SetFileInformation.ParentOfTarget, a4, a5);
    }
    else if ( v12 != 0 && (v29[14] & 0x10) != 0 )
    {
      UnionContext = WcGetUnionContext(a1, a2, a3);
      v17 = UnionContext;
      if ( UnionContext != 0 )
      {
        IsTargetPartialDirectory = WcIsTargetPartialDirectory(
                                     a2,
                                     UnionContext,
                                     (__int64)a5,
                                     (__int64)a3,
                                     (__int64)a4,
                                     (bool *)&v21);
        if ( IsTargetPartialDirectory >= 0 && (_BYTE)v21 != 0 )
        {
          IsTargetPartialDirectory = -1073741567;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          {
            LODWORD(v20) = -1073741567;
            LOBYTE(v18) = 5;
            WPP_RECORDER_SF_sDd(
              WcVerboseRecorder,
              v18,
              13,
              196,
              (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
              98,
              v20);
          }
        }
        WcReleaseUnionContext(v17);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 3;
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            v16,
            13,
            195,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            71);
        }
        return 0;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = IsTargetPartialDirectory;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      13,
      194,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      47,
      v20);
  }
  return (unsigned int)IsTargetPartialDirectory;
}

// ==================== 0x140020d68: WcProcessGetUnions ====================
__int64 __fastcall WcProcessGetUnions(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 v5; // r12
  struct _RTL_AVL_TABLE *v7; // rsi
  struct _ERESOURCE *v8; // r15
  void *v9; // rdi
  int v10; // eax
  BOOLEAN IsKernelHandle; // al
  NTSTATUS v12; // eax
  int v13; // edx
  NTSTATUS SiloContext; // edi
  int v15; // r9d
  int JobSilo; // eax
  int v17; // edx
  int v18; // r13d
  __int64 v19; // rcx
  int v20; // r14d
  __int64 v21; // rdx
  int v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS VolumeFromFileObject; // eax
  NTSTATUS VolumeInstanceFromName; // eax
  int v26; // eax
  __int64 *v27; // rax
  unsigned int v28; // r15d
  int v29; // r12d
  __int64 v30; // rcx
  unsigned int v31; // eax
  BOOLEAN j; // dl
  __int64 *v33; // rax
  BOOLEAN i; // dl
  __int64 *v35; // rax
  char v37; // [rsp+30h] [rbp-B8h]
  NTSTATUS v38; // [rsp+38h] [rbp-B0h]
  unsigned int v39; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v40; // [rsp+54h] [rbp-94h] BYREF
  char v41; // [rsp+58h] [rbp-90h]
  int v42; // [rsp+5Ch] [rbp-8Ch] BYREF
  PFLT_CONTEXT Context; // [rsp+60h] [rbp-88h] BYREF
  struct _ERESOURCE *v44; // [rsp+68h] [rbp-80h]
  __int64 CurrentSilo; // [rsp+70h] [rbp-78h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+78h] [rbp-70h] BYREF
  PFLT_INSTANCE RetInstance; // [rsp+80h] [rbp-68h] BYREF
  PVOID v48; // [rsp+88h] [rbp-60h] BYREF
  PVOID Object; // [rsp+90h] [rbp-58h] BYREF
  __int64 v50; // [rsp+98h] [rbp-50h] BYREF
  HANDLE Handle[9]; // [rsp+A0h] [rbp-48h] BYREF

  v5 = a3;
  v48 = nullptr;
  RetVolume = nullptr;
  RetInstance = nullptr;
  Object = nullptr;
  CurrentSilo = 0;
  Context = nullptr;
  v50 = 0;
  v7 = nullptr;
  v8 = nullptr;
  v44 = nullptr;
  v41 = 0;
  Handle[0] = nullptr;
  v9 = *(void **)(a1 + 8);
  v10 = *(_DWORD *)(a1 + 4);
  if ( (v10 & 5) == 0 )
  {
    if ( (v10 & 2) != 0 )
    {
      if ( v9 != nullptr )
      {
        IsKernelHandle = ObIsKernelHandle(*(HANDLE *)(a1 + 8));
        v12 = ObReferenceObjectByHandle(v9, 4u, (POBJECT_TYPE)PsJobType, IsKernelHandle == 0, &Object, nullptr);
        SiloContext = v12;
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_58;
          v15 = 18;
          v38 = v12;
          v37 = -15;
          goto LABEL_22;
        }
        JobSilo = PsGetJobSilo(Object, &CurrentSilo);
        SiloContext = JobSilo;
        if ( JobSilo < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_58;
          v15 = 19;
          v38 = JobSilo;
          v37 = -7;
          goto LABEL_22;
        }
        goto LABEL_14;
      }
      CurrentSilo = PsGetCurrentSilo();
      if ( (unsigned __int8)PsIsHostSilo(CurrentSilo) == 0 )
      {
LABEL_14:
        SiloContext = PsGetSiloContext(CurrentSilo, (unsigned int)dword_140010290, &v50);
        if ( SiloContext < 0 )
          goto LABEL_58;
        v7 = (struct _RTL_AVL_TABLE *)(v50 + 112);
        v8 = (struct _ERESOURCE *)(v50 + 8);
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          14,
          20,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          7);
      }
    }
    SiloContext = -1073741811;
    goto LABEL_58;
  }
  LOBYTE(v21) = ObIsKernelHandle(*(HANDLE *)(a1 + 8)) == 0;
  v22 = IoConvertFileHandleToKernelHandle(v9, v21, 0, 0, Handle);
  SiloContext = v22;
  if ( v22 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_58;
    v15 = 14;
    v38 = v22;
    v37 = -82;
    goto LABEL_22;
  }
  v23 = ObReferenceObjectByHandle(Handle[0], 0, (POBJECT_TYPE)IoFileObjectType, 0, &v48, nullptr);
  SiloContext = v23;
  if ( v23 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_58;
    v15 = 15;
    v38 = v23;
    v37 = -74;
    goto LABEL_22;
  }
  VolumeFromFileObject = FltGetVolumeFromFileObject(Globals, (PFILE_OBJECT)v48, &RetVolume);
  SiloContext = VolumeFromFileObject;
  if ( VolumeFromFileObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_58;
    v15 = 16;
    v38 = VolumeFromFileObject;
    v37 = -67;
    goto LABEL_22;
  }
  VolumeInstanceFromName = FltGetVolumeInstanceFromName(Globals, RetVolume, nullptr, &RetInstance);
  SiloContext = VolumeInstanceFromName;
  if ( VolumeInstanceFromName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_58;
    v15 = 17;
    v38 = VolumeInstanceFromName;
    v37 = -60;
LABEL_22:
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      14,
      v15,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v37,
      v38);
    goto LABEL_58;
  }
  SiloContext = FltGetInstanceContext(RetInstance, &Context);
  if ( SiloContext < 0 )
    goto LABEL_58;
  v26 = *(_DWORD *)(a1 + 4);
  if ( (v26 & 4) != 0 )
  {
    v7 = (struct _RTL_AVL_TABLE *)((char *)Context + 176);
    v8 = (struct _ERESOURCE *)((char *)Context + 72);
LABEL_16:
    v44 = v8;
    goto LABEL_17;
  }
  if ( (v26 & 1) != 0 && *((_QWORD *)Context + 7) == 0 )
  {
    *a4 = 0;
    goto LABEL_58;
  }
LABEL_17:
  v39 = 12;
  v40 = 12;
  v18 = 0;
  if ( (*(_DWORD *)(a1 + 4) & 6) != 0 )
  {
    FltAcquireResourceExclusive(v8);
    v41 = 1;
    v27 = (__int64 *)RtlEnumerateGenericTableAvl(v7, 1u);
    v20 = 0;
    if ( v27 != nullptr )
    {
      v28 = 12;
      v29 = 12;
      do
      {
        v30 = *v27;
        v39 = 0;
        v40 = 0;
        WcpCalculateUnionContextSize(v30, &v39, &v40);
        v29 += v39;
        v28 += v40;
        v20 = ++v18;
        v27 = (__int64 *)RtlEnumerateGenericTableAvl(v7, 0);
      }
      while ( v27 != nullptr );
      v40 = v28;
      v39 = v29;
      v8 = v44;
      v5 = a3;
    }
  }
  else
  {
    v19 = *((_QWORD *)Context + 7);
    v39 = 0;
    v40 = 0;
    WcpCalculateUnionContextSize(v19, &v39, &v40);
    v39 += 12;
    v40 += 12;
    v18 = 1;
    v20 = 1;
  }
  v31 = v39;
  if ( v39 > a2 )
  {
    SiloContext = -2147483643;
LABEL_57:
    *a4 = v31;
    goto LABEL_58;
  }
  if ( (unsigned int)Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    v42 = 16 * v20 + 12;
    *(_DWORD *)(v5 + 8) = v18;
    v39 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 6) != 0 )
    {
      for ( i = 1; ; i = 0 )
      {
        v35 = (__int64 *)RtlEnumerateGenericTableAvl(v7, i);
        if ( v35 == nullptr )
          break;
        WcpFillGetUnionsResponseBuffer(*v35, &v40, &v42, &v39, v5);
      }
    }
    else
    {
      WcpFillGetUnionsResponseBuffer(*((_QWORD *)Context + 7), &v40, &v42, &v39, v5);
    }
    v31 = v40;
    goto LABEL_57;
  }
  v42 = 16 * v18 + 12;
  *(_DWORD *)(v5 + 8) = v18;
  v39 = 0;
  if ( (*(_DWORD *)(a1 + 4) & 6) != 0 )
  {
    for ( j = 1; ; j = 0 )
    {
      v33 = (__int64 *)RtlEnumerateGenericTableAvl(v7, j);
      if ( v33 == nullptr )
        break;
      WcpFillGetUnionsResponseBuffer(*v33, &v40, &v42, &v39, v5);
    }
  }
  else
  {
    WcpFillGetUnionsResponseBuffer(*((_QWORD *)Context + 7), &v40, &v42, &v39, v5);
  }
  *a4 = v40;
LABEL_58:
  if ( v41 != 0 )
    FltReleaseResource(v8);
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  if ( RetInstance != nullptr )
    FltObjectDereference(RetInstance);
  if ( v48 != nullptr )
    ObfDereferenceObject(v48);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v50 != 0 )
    PsDereferenceSiloContext(v50);
  return (unsigned int)SiloContext;
}

// ==================== 0x1400214b8: WcQuerySecurity ====================
__int64 __fastcall WcQuerySecurity(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        SECURITY_INFORMATION SecurityInformation,
        _QWORD *a4,
        ULONG *a5)
{
  int v9; // edx
  NTSTATUS SecurityObject; // ebx
  void *Pool2; // rax
  int v12; // edx
  void *v13; // rdi
  int v14; // edx
  ULONG v15; // ecx
  ULONG LengthNeeded[4]; // [rsp+40h] [rbp-28h] BYREF

  LengthNeeded[0] = 0;
  SecurityObject = FltQuerySecurityObject(Instance, FileObject, SecurityInformation, nullptr, 0, LengthNeeded);
  if ( SecurityObject == -1073741789 )
  {
    Pool2 = (void *)ExAllocatePool2(256, LengthNeeded[0], 1936081751);
    v13 = Pool2;
    if ( Pool2 != nullptr )
    {
      SecurityObject = FltQuerySecurityObject(
                         Instance,
                         FileObject,
                         SecurityInformation,
                         Pool2,
                         LengthNeeded[0],
                         LengthNeeded);
      if ( SecurityObject >= 0 )
      {
        v15 = LengthNeeded[0];
        *a4 = v13;
        *a5 = v15;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v14,
            15,
            119,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            109,
            SecurityObject);
        }
        ExFreePoolWithTag(v13, 0x73664357u);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          15,
          118,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          94,
          LengthNeeded[0]);
      }
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        15,
        117,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        78,
        SecurityObject);
    }
    if ( SecurityObject == 0 )
      return (unsigned int)-1073741823;
  }
  return (unsigned int)SecurityObject;
}

// ==================== 0x1400216b4: WcRelativeStreamOpen ====================
__int64 __fastcall WcRelativeStreamOpen(
        PFLT_INSTANCE Instance,
        struct _FILE_OBJECT *a2,
        struct _UNICODE_STRING *a3,
        void **a4,
        PFILE_OBJECT *FileObject)
{
  NTSTATUS v9; // ebx
  PFILE_OBJECT *v10; // rdx
  int v11; // edx
  PVOID Object; // [rsp+80h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-39h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+98h] [rbp-29h] BYREF
  __int64 Silo; // [rsp+B8h] [rbp-9h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-1h] BYREF
  HANDLE FileHandle; // [rsp+130h] [rbp+6Fh] BYREF

  LOWORD(Silo) = 0;
  FileHandle = nullptr;
  Object = nullptr;
  IoStatusBlock = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(&DriverContext, 0, sizeof(DriverContext));
  v9 = WcReopenFile(Instance, a2, &FileHandle, (PFILE_OBJECT *)&Object);
  if ( a3->Length != 0 )
  {
    Silo = 0;
    memset(&DriverContext, 0, sizeof(DriverContext));
    DriverContext.Size = 40;
    Silo = IoGetSilo(a2);
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = a3;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v9 = FltCreateFileEx2(
           Globals,
           Instance,
           a4,
           FileObject,
           0x80000000,
           &ObjectAttributes,
           &IoStatusBlock,
           nullptr,
           0,
           7u,
           1u,
           0x202028u,
           nullptr,
           0,
           0,
           &DriverContext);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        10,
        104,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        118,
        (__int64)a3,
        v9);
    }
    if ( FileHandle != nullptr )
      FltClose(FileHandle);
  }
  else
  {
    v10 = FileObject;
    *a4 = FileHandle;
    FileHandle = nullptr;
    if ( v10 != nullptr )
    {
      *v10 = (PFILE_OBJECT)Object;
      return (unsigned int)v9;
    }
  }
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return (unsigned int)v9;
}

// ==================== 0x1400218b0: WcRemoveUnionContext ====================
__int64 __fastcall WcRemoveUnionContext(__int64 a1, unsigned int a2)
{
  int v4; // edx
  int InstanceContext; // ebx
  int v6; // r9d
  USHORT v7; // cx
  __int64 v8; // rax
  unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // r8
  volatile signed __int32 **v11; // rax
  int v12; // edx
  char v14; // [rsp+38h] [rbp-D0h]
  int v15; // [rsp+40h] [rbp-C8h]
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *Buffer; // [rsp+50h] [rbp-B8h] BYREF
  PFLT_INSTANCE String1; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING String1_8; // [rsp+60h] [rbp-A8h] BYREF
  UNICODE_STRING InstanceName_8; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING VolumeName_8; // [rsp+80h] [rbp-88h] BYREF
  __int128 v22; // [rsp+90h] [rbp-78h]
  struct _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v24[34]; // [rsp+B8h] [rbp-50h] BYREF

  String1 = nullptr;
  Context = nullptr;
  v22 = 0;
  VolumeName_8 = 0;
  DestinationString = 0;
  String1_8 = 0;
  InstanceName_8 = 0;
  memset(v24, 0, 0x104u);
  Buffer = (volatile signed __int32 *)v24;
  RtlInitUnicodeString(&DestinationString, L"\\");
  if ( a2 < 0xA0 )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 76;
    v14 = 40;
LABEL_50:
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      11,
      v6,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v14,
      v15);
    goto LABEL_51;
  }
  if ( *(_DWORD *)(a1 + 4) > a2 )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 77;
    v14 = 47;
    goto LABEL_50;
  }
  if ( *(_DWORD *)a1 != 160 )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 78;
    v14 = 54;
    goto LABEL_50;
  }
  v7 = *(_WORD *)(a1 + 112);
  if ( v7 > 0x64u )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 79;
    v14 = 61;
    goto LABEL_50;
  }
  if ( *(_QWORD *)(a1 + 120) != 0 )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 80;
    v14 = 69;
    goto LABEL_50;
  }
  if ( (*(_DWORD *)(a1 + 144) & 1) == 0 )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 81;
    v14 = 76;
    goto LABEL_50;
  }
  v4 = *(unsigned __int16 *)(a1 + 152);
  InstanceName_8.Buffer = (PWSTR)(a1 + 12);
  v8 = *(unsigned int *)(a1 + 148);
  InstanceName_8.Length = v7;
  InstanceName_8.MaximumLength = v7;
  if ( v4 + (int)v8 < (unsigned int)v8 || v4 + (int)v8 > a2 )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 82;
    v14 = 90;
    goto LABEL_50;
  }
  v9 = (unsigned __int16 *)(a1 + v8);
  InstanceContext = WcValidateContainerRootId((unsigned __int16 *)(a1 + v8), v4);
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = InstanceContext;
    v6 = 83;
    v14 = 99;
    goto LABEL_50;
  }
  v10 = v9[1];
  VolumeName_8.Length = v10;
  VolumeName_8.MaximumLength = v10;
  VolumeName_8.Buffer = v9 + 3;
  LOWORD(v22) = v9[2];
  WORD1(v22) = v22;
  String1_8.Length = v22 - v10;
  *((_QWORD *)&v22 + 1) = v9 + 3;
  String1_8.MaximumLength = v22;
  String1_8.Buffer = &v9[(v10 >> 1) + 3];
  if ( RtlEqualUnicodeString(&String1_8, &DestinationString, 1u) != 0 )
  {
    InstanceContext = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = -1073741811;
    v6 = 84;
    v14 = 121;
    goto LABEL_50;
  }
  WcGetInstanceFromVolumeName(&VolumeName_8, &InstanceName_8, &String1);
  InstanceContext = FltGetInstanceContext(String1, &Context);
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_51;
    v15 = InstanceContext;
    v6 = 85;
    v14 = -124;
    goto LABEL_50;
  }
  if ( *((_DWORD *)Context + 2) == 2 )
  {
    if ( *((_QWORD *)Context + 7) != 0 )
    {
      InstanceContext = -1073741637;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_51;
      v15 = -1073741637;
      v6 = 87;
      v14 = -107;
      goto LABEL_50;
    }
    if ( *((_DWORD *)Context + 16) != 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)Context + 6, 0, 0) != 0 )
      {
        InstanceContext = -1073741637;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_51;
        v15 = -1073741637;
        v6 = 89;
        v14 = -94;
        goto LABEL_50;
      }
      *(__int128 *)&v24[1] = v22;
      FltAcquireResourceExclusive((PERESOURCE)((char *)Context + 72));
      v11 = (volatile signed __int32 **)RtlLookupElementGenericTableAvl(
                                          (PRTL_AVL_TABLE)((char *)Context + 176),
                                          &Buffer);
      if ( v11 != nullptr )
      {
        Buffer = *v11;
        _InterlockedIncrement(Buffer);
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)((char *)Context + 176), v11);
        *((_DWORD *)Buffer + 8) |= 0x20u;
        WcReleaseUnionContext(Buffer);
        --*((_DWORD *)Context + 16);
      }
      else
      {
        InstanceContext = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            11,
            90,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            189,
            -1073741811);
        }
      }
      FltReleaseResource((PERESOURCE)((char *)Context + 72));
    }
    else
    {
      InstanceContext = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 4;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v4,
          11,
          88,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          155);
      }
    }
  }
  else
  {
    InstanceContext = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        11,
        86,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        138);
    }
  }
LABEL_51:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( String1 != nullptr )
    FltObjectDereference(String1);
  return (unsigned int)InstanceContext;
}

// ==================== 0x140021eb4: WcReopenFile ====================
__int64 __fastcall WcReopenFile(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, PHANDLE FileHandle, PFILE_OBJECT *a4)
{
  NTSTATUS VolumeFromInstance; // ebx
  __int64 Silo; // rax
  int v10; // edx
  ULONG BufferSizeNeeded; // [rsp+88h] [rbp-80h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+90h] [rbp-78h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  ULONG LengthReturned; // [rsp+A8h] [rbp-60h] BYREF
  __int64 FileInformation; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-50h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-20h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-18h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+120h] [rbp+18h] BYREF

  FileInformation = 0;
  LengthReturned = 0;
  RetVolume = nullptr;
  BufferSizeNeeded = 0;
  LOWORD(v19) = 0;
  DestinationString = 0;
  Source = 0;
  IoStatusBlock = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(&DriverContext, 0, sizeof(DriverContext));
  RtlInitUnicodeString(&DestinationString, nullptr);
  VolumeFromInstance = FltQueryInformationFile(
                         Instance,
                         FileObject,
                         &FileInformation,
                         8u,
                         FileInternalInformation,
                         &LengthReturned);
  if ( VolumeFromInstance >= 0 )
  {
    VolumeFromInstance = FltGetVolumeFromInstance(Instance, &RetVolume);
    if ( VolumeFromInstance >= 0 )
    {
      VolumeFromInstance = FltGetVolumeName(RetVolume, nullptr, &BufferSizeNeeded);
      if ( (int)(VolumeFromInstance + 0x80000000) < 0 || VolumeFromInstance == -1073741789 )
      {
        VolumeFromInstance = RtlUShortAdd(BufferSizeNeeded, 0xAu, &DestinationString.MaximumLength);
        if ( VolumeFromInstance >= 0 )
        {
          VolumeFromInstance = WcAllocateUnicodeString(1852195671, &DestinationString);
          if ( VolumeFromInstance >= 0 )
          {
            VolumeFromInstance = FltGetVolumeName(RetVolume, &DestinationString, &BufferSizeNeeded);
            if ( VolumeFromInstance >= 0 )
            {
              VolumeFromInstance = RtlAppendUnicodeToString(&DestinationString, L"\\");
              if ( VolumeFromInstance >= 0 )
              {
                Source.Length = 8u;
                Source.MaximumLength = 8u;
                Source.Buffer = (PWSTR)&FileInformation;
                VolumeFromInstance = RtlAppendUnicodeStringToString(&DestinationString, &Source);
                if ( VolumeFromInstance >= 0 )
                {
                  v19 = 0;
                  memset(&DriverContext, 0, sizeof(DriverContext));
                  DriverContext.Size = 40;
                  Silo = IoGetSilo(FileObject);
                  ObjectAttributes.RootDirectory = nullptr;
                  v19 = Silo;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &DestinationString;
                  ObjectAttributes.Attributes = 512;
                  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
                  VolumeFromInstance = FltCreateFileEx2(
                                         Globals,
                                         Instance,
                                         FileHandle,
                                         a4,
                                         0x80000000,
                                         &ObjectAttributes,
                                         &IoStatusBlock,
                                         nullptr,
                                         0,
                                         7u,
                                         1u,
                                         0x202028u,
                                         nullptr,
                                         0,
                                         0x800u,
                                         &DriverContext);
                  if ( VolumeFromInstance < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v10) = 2;
                    WPP_RECORDER_SF_sDZd(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v10,
                      10,
                      103,
                      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
                      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
                      222,
                      (__int64)&DestinationString,
                      VolumeFromInstance);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x6E664357u);
  return (unsigned int)VolumeFromInstance;
}

// ==================== 0x1400221dc: WcSetDispositionFile ====================
__int64 __fastcall WcSetDispositionFile(struct _FLT_INSTANCE *a1, struct _FILE_OBJECT *a2)
{
  NTSTATUS Status; // ebx
  struct _FLT_CALLBACK_DATA *v3; // rcx
  char v5; // [rsp+40h] [rbp+20h] BYREF
  PFLT_CALLBACK_DATA RetNewCallbackData; // [rsp+48h] [rbp+28h] BYREF

  RetNewCallbackData = nullptr;
  v5 = 1;
  Status = FltAllocateCallbackData(a1, a2, &RetNewCallbackData);
  if ( Status < 0 )
  {
    v3 = RetNewCallbackData;
  }
  else
  {
    RetNewCallbackData->Iopb->MajorFunction = 6;
    RetNewCallbackData->Iopb->MinorFunction = 4;
    RetNewCallbackData->Iopb->OperationFlags = 64;
    RetNewCallbackData->Iopb->Parameters.Read.Length = 1;
    RetNewCallbackData->Iopb->Parameters.Create.Options = 13;
    RetNewCallbackData->Iopb->Parameters.Read.ByteOffset.QuadPart = 0;
    RetNewCallbackData->Iopb->Parameters.CreatePipe.Parameters = nullptr;
    RetNewCallbackData->Iopb->Parameters.Create.EaBuffer = &v5;
    FltPerformSynchronousIo(RetNewCallbackData);
    v3 = RetNewCallbackData;
    Status = RetNewCallbackData->IoStatus.Status;
  }
  if ( v3 != nullptr )
    FltFreeCallbackData(v3);
  return (unsigned int)Status;
}

// ==================== 0x1400222c0: WcSetFileAttributes ====================
__int64 __fastcall WcSetFileAttributes(PFILE_OBJECT FileObject, PFLT_INSTANCE Instance)
{
  NTSTATUS v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // r9d
  NTSTATUS v8; // eax
  char v10; // [rsp+30h] [rbp-48h]
  NTSTATUS v11; // [rsp+38h] [rbp-40h]
  __m128i FileInformation; // [rsp+40h] [rbp-38h] BYREF
  __m128i v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-18h]

  FileInformation = 0;
  v13 = 0;
  v14 = 0;
  v4 = FltQueryInformationFile(Instance, FileObject, &FileInformation, 0x28u, FileBasicInformation, nullptr);
  v6 = v4;
  if ( v4 >= 0 )
  {
    LODWORD(v14) = v14 | 1;
    FileInformation = 0;
    v13 = 0;
    v8 = FltSetInformationFile(Instance, FileObject, &FileInformation, 0x28u, FileBasicInformation);
    v6 = v8;
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = v8;
      v7 = 123;
      v10 = 10;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = v4;
    v7 = 122;
    v10 = -10;
LABEL_7:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      15,
      v7,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v10,
      v11);
  }
  return v6;
}

// ==================== 0x140022408: WcSetPlaceHolderFlags ====================
__int64 __fastcall WcSetPlaceHolderFlags(struct _FLT_INSTANCE *a1, struct _FILE_OBJECT *a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  NTSTATUS v5; // ebp
  char v6; // r13
  struct _FAST_MUTEX *v11; // r14
  __int64 v12; // r8
  unsigned int v13; // r12d
  unsigned int i; // esi
  int v15; // edx
  __int64 v16; // rcx
  _QWORD v18[9]; // [rsp+50h] [rbp-48h] BYREF
  int v20; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD *)(a3 + 64);
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(v4 + 12) & a4) != a4 )
  {
    v11 = (struct _FAST_MUTEX *)(a3 + 8);
    ExAcquireFastMutex((PFAST_MUTEX)(a3 + 8));
    *(_DWORD *)(v4 + 12) |= a4;
    v20 = *(_DWORD *)(v4 + 12);
    ExReleaseFastMutex(v11);
    if ( a2->WriteAccess == 0 )
    {
      a2->WriteAccess = 1;
      v6 = 1;
    }
    LOBYTE(v12) = 1;
    v13 = (unsigned int)WcSuppressTimestamps(a1, a2, v12) >> 31;
    for ( i = 0; i < 5; ++i )
    {
      v5 = FltTagFile(
             a1,
             a2,
             **(_DWORD **)(a3 + 64),
             nullptr,
             (PVOID)(*(_QWORD *)(a3 + 64) + 8LL),
             *(_WORD *)(*(_QWORD *)(a3 + 64) + 4LL));
      if ( v5 < 0 )
      {
        v16 = *(_QWORD *)(a3 + 64);
        v18[0] = 0;
        v18[1] = v16 + 34;
        LOWORD(v18[0]) = *(_WORD *)(v16 + 32);
        WORD1(v18[0]) = v18[0];
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_sDdZ(
            WPP_GLOBAL_Control->DeviceExtension,
            v15,
            10,
            146,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            155,
            v5,
            (__int64)v18);
        }
        break;
      }
      if ( *(_DWORD *)(v4 + 12) == v20 )
        break;
      ExAcquireFastMutex(v11);
      v20 = *(_DWORD *)(v4 + 12);
      ExReleaseFastMutex(v11);
    }
    if ( (_BYTE)v13 == 0 )
      WcSuppressTimestamps(a1, a2, 0);
    if ( v6 != 0 )
      a2->WriteAccess = 0;
  }
  return (unsigned int)v5;
}

// ==================== 0x1400225d8: WcSetUnion ====================
__int64 __fastcall WcSetUnion(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // r8d
  __int64 Pool2; // rax
  unsigned int v8; // ebp
  __int64 v9; // rdi
  unsigned __int16 v10; // r8
  unsigned int v11; // edx
  char v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]

  v2 = a2;
  if ( a2 >= 0xA8 )
  {
    if ( *(_DWORD *)(a1 + 4) > a2 )
    {
      v4 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v4;
      v14 = -1073741811;
      v5 = 23;
      v13 = -44;
      goto LABEL_4;
    }
    if ( *(_DWORD *)a1 != 1 )
    {
      v4 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v4;
      v14 = -1073741811;
      v5 = 24;
      v13 = -37;
      goto LABEL_4;
    }
    Pool2 = ExAllocatePool2(256, a2, 1953317719);
    v8 = 0;
    v9 = Pool2;
    if ( Pool2 == 0 )
    {
      v4 = 0xC000009A;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v4;
      v14 = -1073741670;
      v5 = 25;
      v13 = -29;
      v6 = 14;
      goto LABEL_5;
    }
    *(_DWORD *)Pool2 = 168;
    v10 = *(_WORD *)(a1 + 112);
    if ( v10 <= 0x64u )
    {
      v11 = *(_DWORD *)(a1 + 120);
      if ( (v11 & 0xFFF0000) != 0
        || v11 <= 2
        || (v11 & 0xC0000000) == 0x40000000
        || (v11 & 0x30000000) == 805306368
        || (v11 & 0x20000000) == 0
        || v11 == -1610612724
        || v11 == -1610612733 )
      {
        v4 = 0xC000000D;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_sDDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v11,
            11,
            27,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            249,
            v11,
            13);
      }
      else
      {
        *(_WORD *)(Pool2 + 112) = v10;
        memmove((void *)(Pool2 + 12), (const void *)(a1 + 12), *(unsigned __int16 *)(a1 + 112));
        *(_DWORD *)(v9 + 120) = *(_DWORD *)(a1 + 124);
        *(_QWORD *)(v9 + 128) = *(_QWORD *)(a1 + 128);
        *(_DWORD *)(v9 + 116) = *(_DWORD *)(a1 + 116);
        *(_DWORD *)(v9 + 8) = *(_DWORD *)(a1 + 8);
        *(_DWORD *)(v9 + 4) = v2;
        memmove((void *)(v9 + 136), (const void *)(a1 + 136), v2 - 136);
        if ( *(_DWORD *)(v9 + 8) != 0 )
        {
          do
            ++v8;
          while ( v8 < *(_DWORD *)(v9 + 8) );
        }
        v4 = WcSetUnionContext(v9, v2, *(unsigned int *)(a1 + 120));
      }
    }
    else
    {
      v4 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          a2,
          11,
          26,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          236,
          -1073741811);
      }
    }
    ExFreePoolWithTag((PVOID)v9, 0x746D4357u);
  }
  else
  {
    v4 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = -1073741811;
      v5 = 22;
      v13 = -51;
LABEL_4:
      v6 = 11;
LABEL_5:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        v6,
        v5,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        v13,
        v14);
    }
  }
  return v4;
}

// ==================== 0x1400228e4: WcSetUnionContext ====================
__int64 __fastcall WcSetUnionContext(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  __m128i *v6; // rdx
  int v7; // edi
  int v8; // r9d
  USHORT v9; // cx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rsi
  int v13; // eax
  unsigned __int64 v14; // r8
  char v15; // r13
  int InstanceFromVolumeName; // eax
  NTSTATUS InstanceContext; // eax
  int v18; // r9d
  int v19; // eax
  __int64 i; // rax
  __int64 v21; // r8
  __m128i *v22; // r13
  unsigned __int64 v23; // rax
  int v24; // eax
  int v25; // edx
  USHORT v26; // ax
  USHORT v27; // ax
  int v28; // eax
  int v29; // edx
  NTSTATUS VolumeFromName; // eax
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  NTSTATUS IsIoRedirectionAllowed; // eax
  NTSTATUS v35; // eax
  __int64 Pool2; // rax
  char *m128i_i8; // rax
  int UnicodeString; // eax
  NTSTATUS appended; // eax
  __int16 v40; // cx
  int v41; // ecx
  __int64 v42; // rax
  char *v43; // rcx
  char **v44; // rdx
  int v45; // ecx
  HANDLE v46; // r13
  PVOID inserted; // r13
  struct _ERESOURCE *v48; // rcx
  HANDLE v49; // rcx
  BOOLEAN IsKernelHandle; // al
  NTSTATUS v51; // eax
  int JobSilo; // eax
  int SetSiloContext; // eax
  int v54; // r9d
  __int64 v55; // r13
  struct _ERESOURCE *v56; // rbx
  char v58; // [rsp+38h] [rbp-D0h]
  char v59; // [rsp+38h] [rbp-D0h]
  char v60; // [rsp+38h] [rbp-D0h]
  __int64 v61; // [rsp+40h] [rbp-C8h]
  unsigned __int8 RedirectionAllowed[8]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i *Buffer; // [rsp+60h] [rbp-A8h] BYREF
  PFLT_CONTEXT Context; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v65; // [rsp+70h] [rbp-98h]
  __int64 v66; // [rsp+78h] [rbp-90h] BYREF
  PFLT_INSTANCE RetInstance; // [rsp+80h] [rbp-88h] BYREF
  PFLT_CONTEXT v68; // [rsp+88h] [rbp-80h] BYREF
  int v69; // [rsp+90h] [rbp-78h]
  PFLT_INSTANCE Instance; // [rsp+98h] [rbp-70h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-58h] BYREF
  PVOID Object; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING InstanceName; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 *v76; // [rsp+D0h] [rbp-38h]
  HANDLE Handle; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING VolumeName; // [rsp+E0h] [rbp-28h] BYREF
  UNICODE_STRING SourceString; // [rsp+F0h] [rbp-18h] BYREF
  UNICODE_STRING String1; // [rsp+100h] [rbp-8h] BYREF
  UNICODE_STRING v81; // [rsp+110h] [rbp+8h] BYREF
  UNICODE_STRING v82; // [rsp+120h] [rbp+18h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int8 NewElement; // [rsp+1A0h] [rbp+98h] BYREF

  v3 = a2;
  Instance = nullptr;
  RetInstance = nullptr;
  Context = nullptr;
  v68 = nullptr;
  v66 = 0;
  v82 = 0;
  Buffer = nullptr;
  v81 = 0;
  NewElement = 0;
  SourceString = 0;
  RetVolume = nullptr;
  VolumeName = 0;
  RedirectionAllowed[0] = 0;
  DestinationString = 0;
  Object = nullptr;
  String1 = 0;
  v72 = 0;
  InstanceName = 0;
  v73 = 0;
  RtlInitUnicodeString(&DestinationString, L"\\");
  RtlInitUnicodeString(&SourceString, &word_14000B938);
  if ( (unsigned int)v3 < 0xA8 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 28;
      v58 = 109;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  if ( *(_DWORD *)(a1 + 4) > (unsigned int)v3 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 29;
      v58 = 116;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  if ( *(_DWORD *)a1 != 168 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 30;
      v58 = 123;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  v9 = *(_WORD *)(a1 + 112);
  if ( v9 > 0x64u )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 31;
      v58 = -126;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  v6 = (__m128i *)*(unsigned int *)(a1 + 8);
  v10 = 28LL * (_QWORD)v6 + 136;
  if ( v10 > v3 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 32;
      v58 = -120;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  if ( (unsigned int)v6 < 2 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 33;
      v58 = -114;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  LODWORD(v6) = *(unsigned __int16 *)(a1 + 160);
  InstanceName.Buffer = (PWSTR)(a1 + 12);
  Handle = *(HANDLE *)(a1 + 128);
  v11 = *(unsigned int *)(a1 + 156);
  InstanceName.Length = v9;
  InstanceName.MaximumLength = v9;
  if ( (int)v6 + (int)v11 < (unsigned int)v11 || (int)v6 + (int)v11 > (unsigned int)v3 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_193;
    v54 = 34;
    LODWORD(v61) = -1073741811;
    v60 = -98;
    goto LABEL_190;
  }
  if ( v11 < v10 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 35;
      v58 = -90;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  if ( (*(_DWORD *)(a1 + 152) & 1) == 0 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741811;
      v8 = 36;
      v58 = -84;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  v12 = (unsigned __int16 *)((unsigned int)v11 + a1);
  v13 = WcValidateContainerRootId(v12, (int)v6);
  v7 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = v13;
      v8 = 37;
      v58 = -75;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  v14 = v12[1];
  v81.Length = v14;
  v81.MaximumLength = v14;
  v81.Buffer = v12 + 3;
  v82.Length = v12[2];
  v82.MaximumLength = v82.Length;
  String1.Length = v82.Length - v14;
  v82.Buffer = v12 + 3;
  String1.MaximumLength = v82.Length;
  String1.Buffer = &v12[(v14 >> 1) + 3];
  LOBYTE(v65) = RtlEqualUnicodeString(&String1, &DestinationString, 1u);
  v15 = v65;
  InstanceFromVolumeName = WcGetInstanceFromVolumeName(&v81, &InstanceName, &Instance);
  v7 = InstanceFromVolumeName;
  if ( InstanceFromVolumeName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = InstanceFromVolumeName;
      v8 = 38;
      v58 = -46;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  InstanceContext = FltGetInstanceContext(Instance, &Context);
  v7 = InstanceContext;
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = InstanceContext;
      v8 = 39;
      v58 = -39;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  if ( *((_DWORD *)Context + 2) != 2 )
  {
    v7 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_193;
    v18 = 40;
    v59 = -33;
LABEL_58:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_sD(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v6,
      11,
      v18,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v59);
    goto LABEL_193;
  }
  if ( *((_BYTE *)Context + 296) == 0 )
  {
    v7 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_193;
    v18 = 41;
    v59 = -27;
    goto LABEL_58;
  }
  if ( *((_QWORD *)Context + 7) != 0 )
  {
    v7 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v61) = -1073741637;
      v8 = 42;
      v58 = -16;
      goto LABEL_122;
    }
    goto LABEL_193;
  }
  if ( v15 != 0 )
  {
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      v7 = -1073741637;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v61) = -1073741637;
        v8 = 43;
        v58 = -8;
        goto LABEL_122;
      }
      goto LABEL_193;
    }
    *((_DWORD *)Context + 73) = 327680;
    *((_DWORD *)Context + 72) = 5;
  }
  v19 = WcCreateUnionContext(
          &v82,
          (unsigned int)((unsigned int)(*(_DWORD *)(a1 + 120) - 1) <= 1) + 1,
          *(_DWORD *)(a1 + 116),
          a3,
          &v66);
  v7 = v19;
  if ( v19 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 120) == 2 )
      *(_DWORD *)(v66 + 32) |= 2u;
    ExAcquireFastMutex(&FastMutex);
    if ( byte_140010280 != 0 )
    {
      ExReleaseFastMutex(&FastMutex);
      v7 = -1073741637;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_193;
      v18 = 45;
      v59 = 39;
      goto LABEL_58;
    }
    *(_DWORD *)(v66 + 32) |= 1u;
    ++dword_140010284;
    ExReleaseFastMutex(&FastMutex);
    for ( i = 1; ; i = (unsigned int)(v69 + 1) )
    {
      v21 = *(unsigned int *)(a1 + 8);
      v69 = i;
      if ( (unsigned int)i >= (unsigned int)v21 )
        break;
      v22 = (__m128i *)(a1 + 28 * i + 136);
      if ( v22 == nullptr )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741811;
        v8 = 46;
        v58 = 54;
        goto LABEL_122;
      }
      v23 = v22[1].m128i_u32[1];
      LODWORD(v6) = v22[1].m128i_u16[4];
      if ( (int)v6 + (int)v23 < (unsigned int)v23 || (int)v6 + (int)v23 > a2 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741811;
        v8 = 47;
        v58 = 62;
        goto LABEL_122;
      }
      if ( v23 < 28 * v21 + 136 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741811;
        v8 = 48;
        v58 = 70;
        goto LABEL_122;
      }
      if ( (v22[1].m128i_i32[0] & 1) != 0 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741811;
        v8 = 49;
        v58 = 81;
        goto LABEL_122;
      }
      v76 = (unsigned __int16 *)((unsigned int)v23 + a1);
      v24 = WcValidateContainerRootId(v76, (int)v6);
      v7 = v24;
      if ( v24 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v25) = 2;
          WPP_RECORDER_SF_sDdd(
            WPP_GLOBAL_Control->DeviceExtension,
            v25,
            11,
            50,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            90,
            v69,
            v24);
        }
        goto LABEL_193;
      }
      v26 = v76[2];
      SourceString.Buffer = v76 + 3;
      SourceString.Length = v26;
      SourceString.MaximumLength = v26;
      v27 = v76[1];
      VolumeName.Buffer = v76 + 3;
      VolumeName.Length = v27;
      VolumeName.MaximumLength = v27;
      v28 = WcGetInstanceFromVolumeName(&VolumeName, &InstanceName, &RetInstance);
      if ( v28 >= 0 )
      {
        v33 = FltGetInstanceContext(RetInstance, &v68);
        v7 = v33;
        if ( v33 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_193;
          LODWORD(v61) = v33;
          v8 = 55;
          v58 = -116;
          goto LABEL_122;
        }
        if ( *((_QWORD *)v68 + 7) != 0 )
        {
          v7 = -1073741637;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_193;
          LODWORD(v61) = -1073741637;
          v8 = 56;
          v58 = -103;
          goto LABEL_122;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v61) = v28;
          LOBYTE(v29) = 4;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v29,
            11,
            51,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            108,
            v61);
        }
        VolumeFromName = FltGetVolumeFromName(Globals, &VolumeName, &RetVolume);
        v7 = VolumeFromName;
        if ( VolumeFromName < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_193;
          LODWORD(v61) = VolumeFromName;
          v8 = 52;
          v58 = 113;
          goto LABEL_122;
        }
        v31 = FltAttachVolume(Globals, RetVolume, &InstanceName, &RetInstance);
        v7 = v31;
        if ( v31 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_193;
          LODWORD(v61) = v31;
          v8 = 53;
          v58 = 124;
          goto LABEL_122;
        }
        v32 = FltGetInstanceContext(RetInstance, &v68);
        v7 = v32;
        if ( v32 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_193;
          LODWORD(v61) = v32;
          v8 = 54;
          v58 = -125;
          goto LABEL_122;
        }
      }
      if ( Instance != RetInstance )
      {
        IsIoRedirectionAllowed = FltIsIoRedirectionAllowed(Instance, RetInstance, RedirectionAllowed);
        v7 = IsIoRedirectionAllowed;
        if ( IsIoRedirectionAllowed < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_193;
          LODWORD(v61) = IsIoRedirectionAllowed;
          v8 = 57;
          v58 = -93;
          goto LABEL_122;
        }
        if ( RedirectionAllowed[0] == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v6) = 4;
            WPP_RECORDER_SF_sD(
              WPP_GLOBAL_Control->DeviceExtension,
              (_DWORD)v6,
              11,
              58,
              (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
              169);
          }
          v35 = FltAdjustDeviceStackSizeForIoRedirection(Instance, RetInstance, nullptr);
          v7 = v35;
          if ( v35 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_193;
            LODWORD(v61) = v35;
            v8 = 59;
            v58 = -82;
            goto LABEL_122;
          }
        }
      }
      Pool2 = ExAllocatePool2(256, 112, 2037138263);
      Buffer = (__m128i *)Pool2;
      if ( Pool2 == 0 )
      {
        v7 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741670;
        v8 = 60;
        v58 = -72;
        goto LABEL_122;
      }
      RtlInitUnicodeString((PUNICODE_STRING)(Pool2 + 24), nullptr);
      m128i_i8 = Buffer[3].m128i_i8;
      Buffer[3].m128i_i64[1] = (__int64)Buffer[3].m128i_i64;
      *(_QWORD *)m128i_i8 = m128i_i8;
      Buffer[2].m128i_i64[1] = 0;
      Buffer[4].m128i_i64[0] = 0;
      Buffer[1].m128i_i32[0] = 0;
      v7 = RtlUShortAdd(v76[2], 2u, &Buffer[1].m128i_u16[5]);
      if ( v7 < 0 )
        goto LABEL_193;
      UnicodeString = WcAllocateUnicodeString(2037138263, &Buffer[1].m128i_u64[1]);
      v7 = UnicodeString;
      if ( UnicodeString < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = UnicodeString;
        v8 = 61;
        v58 = -53;
        goto LABEL_122;
      }
      Buffer[1].m128i_i8[4] = 1;
      RtlCopyUnicodeString((PUNICODE_STRING)&Buffer[1].m128i_u64[1], &SourceString);
      v6 = Buffer;
      if ( *((_DWORD *)v68 + 2) != 6
        || *(_WORD *)(Buffer[2].m128i_i64[0] + 2 * ((unsigned __int64)Buffer[1].m128i_u16[4] >> 1) - 2) != 92 )
      {
        appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Buffer[1].m128i_u64[1], L"\\");
        v7 = appended;
        if ( appended < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_193;
          LODWORD(v61) = appended;
          v8 = 62;
          v58 = -34;
          goto LABEL_122;
        }
        v6 = Buffer;
      }
      *v6 = *v22;
      v40 = v22[1].m128i_i16[5];
      if ( (v40 & 3) == 3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741811;
        v8 = 63;
        v58 = -23;
        goto LABEL_122;
      }
      if ( (v40 & 2) != 0 )
        Buffer[1].m128i_i32[0] |= 4u;
      if ( (v22[1].m128i_i8[10] & 1) != 0 )
        Buffer[1].m128i_i32[0] |= 2u;
      if ( (v22[1].m128i_i8[10] & 4) != 0 )
        Buffer[1].m128i_i32[0] |= 0x40u;
      v41 = *((_DWORD *)v68 + 2);
      if ( v41 == 13 || v41 == 6 )
        Buffer[1].m128i_i32[0] |= 1u;
      v15 = v65;
      if ( (_BYTE)v65 != 0 )
      {
        v7 = WcInitializeDirectoryTable((__int64)Buffer, 0x2000);
        if ( v7 < 0 )
          goto LABEL_193;
      }
      v42 = v66 + 168;
      v43 = Buffer[3].m128i_i8;
      v44 = *(char ***)(v66 + 176);
      if ( *v44 != (char *)(v66 + 168) )
        __fastfail(3u);
      *(_QWORD *)v43 = v42;
      *((_QWORD *)v43 + 1) = v44;
      *v44 = v43;
      *(_QWORD *)(v42 + 8) = v43;
      Buffer[2].m128i_i64[1] = (__int64)RetInstance;
      if ( v68 == Context )
      {
        FltObjectDereference(RetInstance);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)v68 + 5);
        Buffer[1].m128i_i32[0] |= 8u;
      }
      RetInstance = nullptr;
      if ( RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v66 + 64), &Buffer, 8u, &NewElement) == nullptr )
      {
        v7 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741670;
        v8 = 64;
        v58 = 42;
        goto LABEL_122;
      }
      if ( NewElement == 0 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741811;
        v8 = 65;
        v58 = 47;
        goto LABEL_122;
      }
      if ( v7 < 0 )
        goto LABEL_193;
      Buffer = nullptr;
      FltReleaseContext(v68);
      v68 = nullptr;
      if ( RetVolume != nullptr )
      {
        FltObjectDereference(RetVolume);
        RetVolume = nullptr;
      }
    }
    if ( v15 != 0 )
    {
      if ( *((_QWORD *)Context + 7) != 0 )
      {
        v7 = -1073741637;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741637;
        v8 = 66;
        v58 = 70;
LABEL_122:
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v6,
          11,
          v8,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          v58,
          v61);
        goto LABEL_193;
      }
      *(_DWORD *)(v66 + 28) = 1;
      LODWORD(v6) = (_DWORD)Context;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)Context + 7, v66, 0) != 0 )
      {
        v7 = -1073741637;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741637;
        v8 = 67;
        v58 = 83;
        goto LABEL_122;
      }
LABEL_186:
      v66 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v6,
          11,
          75,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          203);
      }
      goto LABEL_191;
    }
    v45 = *((_DWORD *)Context + 70);
    if ( v45 != 0 && v45 != *(_DWORD *)(a1 + 116) )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_193;
      LODWORD(v61) = -1073741811;
      v8 = 68;
      v58 = 93;
      goto LABEL_122;
    }
    if ( RtlCompareMemory(
           (const void *)(*(_QWORD *)(v66 + 16) + 2 * (((unsigned __int64)*(unsigned __int16 *)(v66 + 8) - 2) >> 1)),
           L"\\",
           2u) == 2 )
      *(_WORD *)(v66 + 8) -= 2;
    v46 = Handle;
    if ( Handle != nullptr )
    {
      v49 = Handle;
      *(_DWORD *)(v66 + 28) = 3;
      IsKernelHandle = ObIsKernelHandle(v49);
      v51 = ObReferenceObjectByHandle(v46, 4u, (POBJECT_TYPE)PsJobType, IsKernelHandle == 0, &Object, nullptr);
      v7 = v51;
      if ( v51 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = v51;
        v8 = 69;
        v58 = -115;
        goto LABEL_122;
      }
      JobSilo = PsGetJobSilo(Object, &v72);
      v7 = JobSilo;
      if ( JobSilo < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = JobSilo;
        v8 = 70;
        v58 = -107;
        goto LABEL_122;
      }
      if ( (unsigned __int8)PsIsHostSilo(v72) != 0 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_193;
        LODWORD(v61) = -1073741811;
        v8 = 71;
        v58 = -96;
        goto LABEL_122;
      }
      SetSiloContext = WcGetSetSiloContext(v72, Instance, *(_DWORD *)(a1 + 116), a3, &v73);
      v7 = SetSiloContext;
      if ( SetSiloContext < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_191;
        LODWORD(v61) = SetSiloContext;
        v54 = 72;
        v60 = -85;
        goto LABEL_190;
      }
      v55 = v73;
      v56 = (struct _ERESOURCE *)(v73 + 8);
      FltAcquireResourceExclusive((PERESOURCE)(v73 + 8));
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v55 + 112), &v66, 8u, &NewElement);
      v48 = v56;
    }
    else
    {
      *(_DWORD *)(v66 + 28) = 2;
      FltAcquireResourceExclusive((PERESOURCE)((char *)Context + 72));
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)((char *)Context + 176), &v66, 8u, &NewElement);
      if ( inserted != nullptr && NewElement != 0 )
        ++*((_DWORD *)Context + 16);
      *((_DWORD *)Context + 70) = *(_DWORD *)(a1 + 116);
      *((_DWORD *)Context + 71) = a3;
      v48 = (struct _ERESOURCE *)((char *)Context + 72);
    }
    FltReleaseResource(v48);
    if ( inserted != nullptr )
    {
      if ( NewElement != 0 )
      {
        if ( v7 < 0 )
          goto LABEL_191;
        goto LABEL_186;
      }
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_191;
      LODWORD(v61) = -1073741811;
      v54 = 74;
      v60 = -63;
    }
    else
    {
      v7 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_191;
      LODWORD(v61) = -1073741670;
      v54 = 73;
      v60 = -68;
    }
LABEL_190:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v6,
      11,
      v54,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v60,
      v61);
LABEL_191:
    if ( v73 != 0 )
      PsDereferenceSiloContext(v73);
    goto LABEL_193;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v61) = v19;
    v8 = 44;
    v58 = 24;
    goto LABEL_122;
  }
LABEL_193:
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( v66 != 0 )
    WcReleaseUnionContext(v66);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v68 != nullptr )
    FltReleaseContext(v68);
  if ( Instance != nullptr )
    FltObjectDereference(Instance);
  if ( RetVolume != nullptr )
    FltObjectDereference(RetVolume);
  if ( RetInstance != nullptr )
    FltObjectDereference(RetInstance);
  if ( Buffer != nullptr )
    WcCleanupLayer(Buffer->m128i_i8);
  return (unsigned int)v7;
}

// ==================== 0x140023bc8: WcSuppressTimestamps ====================
NTSTATUS __fastcall WcSuppressTimestamps(struct _FLT_INSTANCE *a1, struct _FILE_OBJECT *a2, char a3)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i FileInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v8 = 0;
  v7 = 0;
  if ( a3 != 0 )
  {
    v3 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
    v4 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  }
  else
  {
    v3 = (__m128i)_xmm_fffffffffffffffefffffffffffffffe;
    v4 = (__m128i)_xmm_fffffffffffffffefffffffffffffffe;
  }
  FileInformation[1] = v4;
  FileInformation[0] = v3;
  return FltSetInformationFile(a1, a2, FileInformation, 0x28u, FileBasicInformation);
}

// ==================== 0x140023c50: WcInstanceQueryTeardown ====================
__int64 __fastcall WcInstanceQueryTeardown(__int64 a1)
{
  NTSTATUS InstanceContext; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  struct _FLT_INSTANCE *v4; // rcx
  int v5; // edx
  NTSTATUS v7; // [rsp+48h] [rbp-10h]
  PFLT_CONTEXT Context; // [rsp+70h] [rbp+18h] BYREF

  InstanceContext = 0;
  Context = nullptr;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_WcifsInstanceContextTeardown__private_IsEnabledDeviceUsageNoInline();
  v4 = *(struct _FLT_INSTANCE **)(a1 + 24);
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    InstanceContext = FltGetInstanceContext(v4, &Context);
    if ( InstanceContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = InstanceContext;
        WPP_RECORDER_SF_sDqqd(
          WPP_GLOBAL_Control->DeviceExtension,
          v5,
          16,
          39,
          (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
          164,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 16),
          v7);
      }
      return 3223060496LL;
    }
  }
  else
  {
    FltGetInstanceContext(v4, &Context);
  }
  if ( *((_DWORD *)Context + 5) != 0 )
    InstanceContext = -1071906800;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)Context + 6, 0, 0) != 0 )
    InstanceContext = -1071906800;
  FltReleaseContext(Context);
  return (unsigned int)InstanceContext;
}

// ==================== 0x140023d50: WcInstanceTeardownStart ====================
void WcInstanceTeardownStart()
{
  ;
}

// ==================== 0x140023d60: WcPostAcquireForSectionSynchronization ====================
__int64 __fastcall WcPostAcquireForSectionSynchronization(__int64 a1, __int64 a2, struct _EX_RUNDOWN_REF *a3)
{
  return WcSynchronizeExpansionPostOp(a3);
}

// ==================== 0x140023d80: WcUnload ====================
__int64 WcUnload()
{
  int v0; // edx
  __int64 v2; // rcx
  __int64 v3; // r8

  ExAcquireFastMutex(&FastMutex);
  if ( dword_140010284 != 0 )
  {
    ExReleaseFastMutex(&FastMutex);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v0) = 4;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v0,
        16,
        54,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        28,
        -1073741637);
    }
    return 3221225659LL;
  }
  else
  {
    byte_140010280 = 1;
    ExReleaseFastMutex(&FastMutex);
    if ( Context != nullptr )
      FltReleaseContext(Context);
    FltCloseCommunicationPort(ServerPort);
    FltDeleteExtraCreateParameterLookasideList(Globals, &unk_140010340, 0);
    FltDeleteExtraCreateParameterLookasideList(Globals, &unk_1400102C0, 0);
    ExDeletePagedLookasideList(&stru_1400103C0);
    ExDeletePagedLookasideList(&stru_140010440);
    ExDeletePagedLookasideList(&stru_140010540);
    ExDeletePagedLookasideList(&Lookaside);
    ExDeleteNPagedLookasideList(&stru_1400105C0);
    if ( HIBYTE(qword_1400106E2) != 0 )
      ExDeleteNPagedLookasideList(&stru_140010640);
    if ( byte_1400106C0 != 0 )
    {
      ExFreePoolWithTag(P, 0x656C4357u);
      P = nullptr;
    }
    FltUnregisterFilter(Globals);
    PsFreeSiloContextSlot((unsigned int)dword_140010290);
    PsFreeSiloContextSlot((unsigned int)dword_140010294);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0_EtwWriteTransfer(v2, (__int64)&WcifsUnloadSuccessful, v3);
    McGenEventUnregister_EtwUnregister();
    WcTelemetryAndTracingCleanup();
    wil_UninitializeFeatureStaging();
    return 0;
  }
}

// ==================== 0x140023f98: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.SystemArgument1 != nullptr )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.Dpc.SystemArgument1 = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  WPP_MAIN_CB.DeviceLock.Header.LockNV = 0;
  return result;
}

// ==================== 0x140023ff0: wil_details_BuildFeatureStateCacheFromQueryResults ====================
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

// ==================== 0x140024058: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  _QWORD *i; // rcx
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
  for ( i = &wil_details_featureDescriptors_a; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}

// ==================== 0x140024110: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x140024148: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x140024260: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = v3 + 7 )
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

// ==================== 0x1400242c0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x1400242dc: wil_details_RegisterFeatureUsageProvider ====================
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

// ==================== 0x140024390: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  _QWORD *i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = v4 + 7 )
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

// ==================== 0x140024444: CancelTimerCallbacksAndDeleteTimer ====================
__int64 __fastcall CancelTimerCallbacksAndDeleteTimer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 360) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 264);
    v5 = 2;
    LOWORD(v5) = *(_WORD *)(v4 + 56);
    *(_WORD *)(v4 + 56) = 2;
    if ( (_WORD)v5 == 1 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 264) + 32LL), Executive, 0, 0, nullptr);
    v6 = *(_QWORD *)(a1 + 360);
    LOBYTE(a3) = 1;
    LOBYTE(v5) = 1;
    v8 = 0;
    v9 = 0;
    result = ExDeleteTimer(v6, v5, a3, &v8);
    *(_QWORD *)(a1 + 360) = 0;
  }
  return result;
}

// ==================== 0x1400244d4: ComputeFlushPeriod ====================
__int64 __fastcall ComputeFlushPeriod(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned int v3; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  __m128i v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 344);
  v3 = 0;
  v4 = a1 >> 4;
  v5 = *(__m128i *)(*(_QWORD *)(v1 + 8) - 16LL);
  RunningHash(&v3, (__int64)&v5, 0x10u);
  RunningHash(&v3, (__int64)&v4, 8u);
  FinishHash(&v3);
  return v3 % 0x927C0 + 600000;
}

// ==================== 0x1400246d0: DestroyAggregateSession ====================
void __fastcall DestroyAggregateSession(_QWORD *P, __int64 a2, __int64 a3)
{
  void *v4; // rcx

  if ( P != nullptr )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)P, a2, a3);
    v4 = (void *)P[33];
    if ( v4 != nullptr )
      ExFreePoolWithTag(v4, 0);
    ExFreePoolWithTag(P, 0);
  }
}

// ==================== 0x14002471c: FlushEventEntryList ====================
void __fastcall FlushEventEntryList(REGHANDLE RegHandle, PCEVENT_DESCRIPTOR EventDescriptor)
{
  PCEVENT_DESCRIPTOR v2; // rdi
  int v4; // edx
  __int64 v5; // rcx
  const EVENT_DESCRIPTOR *Keyword; // rbx

  if ( EventDescriptor != nullptr )
  {
    v2 = EventDescriptor;
    do
    {
      v4 = 2;
      if ( (unsigned int)BYTE5(v2[2].Keyword) + 2 > 2 )
      {
        v5 = 32;
        do
        {
          v5 += 16;
          ++v4;
          *(_BYTE *)(*(_QWORD *)&v2[1].Id + v5 - 3) = 0;
        }
        while ( v4 < BYTE5(v2[2].Keyword) + 2 );
      }
      EtwWriteTransfer(RegHandle, v2, nullptr, nullptr, BYTE4(v2[2].Keyword), *(PEVENT_DATA_DESCRIPTOR *)&v2[1].Id);
      Keyword = (const EVENT_DESCRIPTOR *)v2[1].Keyword;
      DestroyEventEntry((__int64)v2);
      v2 = Keyword;
    }
    while ( Keyword != nullptr );
  }
}

// ==================== 0x1400247bc: LookUpTableFlushPartial ====================
void __fastcall LookUpTableFlushPartial(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // ebp
  unsigned int v4; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 260);
    v4 = v3;
    do
    {
      if ( *(_QWORD *)(a1 + 8LL * v4) != 0 )
        v1 += FlushLookUpTableBucket(a1, v4);
      v4 = ((_BYTE)v4 + 1) & 0x1F;
    }
    while ( v4 != v3 && v1 < 0x10 );
    *(_DWORD *)(a1 + 260) = v4;
    UpdateInternalStatsOnFlush(a1, v1);
  }
}

// ==================== 0x1400248cc: UpdateInternalStatsOnFlush ====================
void __fastcall UpdateInternalStatsOnFlush(__int64 a1, unsigned int a2)
{
  __int64 *v2; // r8
  __int64 v3; // rax

  if ( a2 != 0 )
  {
    v2 = (__int64 *)(a1 + 296);
    if ( *(_DWORD *)(a1 + 312) > a2 || (v3 = *v2, *v2 == 0) )
    {
      v3 = *v2;
      *(_DWORD *)(a1 + 312) = a2;
    }
    if ( *(_DWORD *)(a1 + 308) < a2 )
      *(_DWORD *)(a1 + 308) = a2;
    *v2 = v3 + 1;
    *(_QWORD *)(a1 + 288) += a2;
  }
}

// ==================== 0x140024a4c: TlgUnregisterAggregateProvider ====================
void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 *i; // rcx
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  REGHANDLE v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  REGHANDLE v9; // rcx

  if ( (void (__fastcall *)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))qword_140010088 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = nullptr;
    ExAcquirePushLockExclusiveEx(&unk_140010780, 0);
    for ( i = &qword_140010788; ; i = (__int64 *)(v2 + 352) )
    {
      v2 = *i;
      if ( *i == 0 )
        break;
      if ( *(int **)(v2 + 344) == &dword_140010060 )
      {
        v0 = (_QWORD *)*i;
        *i = *(_QWORD *)(v2 + 352);
        LookUpTableFlushComplete(v0);
        if ( qword_140010788 == 0 )
        {
          v3 = qword_1400100B8;
          qword_1400100B8 = 0;
          dword_140010098 = 0;
          EtwUnregister(v3);
        }
        break;
      }
    }
    ExReleasePushLockExclusiveEx(&unk_140010780, 0);
    if ( v0 != nullptr )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0, v4, v5);
    v6 = RegHandle;
    RegHandle = 0;
    dword_140010060 = 0;
    EtwUnregister(v6);
    qword_140010088 = 0;
    DestroyAggregateSession(v0, v7, v8);
  }
  else
  {
    v9 = RegHandle;
    RegHandle = 0;
    dword_140010060 = 0;
    EtwUnregister(v9);
  }
}

// ==================== 0x140024c20: WcProcessWciLinkBounce ====================
__int64 __fastcall WcProcessWciLinkBounce(PFLT_CALLBACK_DATA Data, struct _FLT_INSTANCE *a2, struct _FILE_OBJECT *a3)
{
  int v5; // ebx
  __int64 UnionContext; // rax
  int v7; // edx
  __int64 v8; // rdi
  int v9; // ecx
  int v10; // edx
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DestinationString = 0;
  v5 = 0;
  UnionContext = WcGetUnionContext(Data, a2, a3);
  v8 = UnionContext;
  if ( UnionContext != 0 )
  {
    if ( *(_DWORD *)(UnionContext + 40) == Data->IoStatus.Information )
    {
      v9 = *(_DWORD *)(UnionContext + 24);
      if ( v9 == 2 )
      {
        RtlInitUnicodeString(&DestinationString, nullptr);
        v5 = WcRedirectCallbackData(Data, v8, &DestinationString);
        if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 2;
          WPP_RECORDER_SF_sDZd(
            WPP_GLOBAL_Control->DeviceExtension,
            v10,
            5,
            32,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            198,
            (__int64)&a3->FileName,
            v5);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 3;
        WPP_RECORDER_SF_sDdZ(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          5,
          33,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          208,
          v9,
          (__int64)&a3->FileName);
      }
    }
    WcReleaseUnionContext(v8);
  }
  return (unsigned int)v5;
}

// ==================== 0x140024d80: WcPostCreate ====================
__int64 __fastcall WcPostCreate(PFLT_CALLBACK_DATA Data, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  char v6; // cl
  ULONG_PTR *p_Information; // r12
  struct _FLT_INSTANCE **v9; // r13
  IO_STATUS_BLOCK *p_IoStatus; // r14
  int v11; // edx
  USHORT UnparsedNameLength; // di
  unsigned int v13; // eax
  struct _FLT_INSTANCE **v14; // r10
  struct _FLT_INSTANCE **v15; // r11
  ULONG_PTR *v16; // r9
  int v17; // r8d
  char v18; // r12
  NTSTATUS v19; // ecx
  PFILE_OBJECT *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r8
  PFLT_IO_PARAMETER_BLOCK v25; // rcx
  NTSTATUS Status; // eax
  PFLT_IO_PARAMETER_BLOCK v27; // r9
  ULONG Options; // r8d
  int v29; // eax
  int v30; // r9d
  ULONG_PTR v31; // rax
  __int64 v32; // rcx
  ULONG_PTR *v33; // rax
  int v34; // edx
  int v35; // r9d
  int v36; // eax
  int v37; // edx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  int v39; // r9d
  PFLT_INSTANCE *v40; // rax
  NTSTATUS v41; // r8d
  ULONG_PTR *v42; // rax
  struct _FILE_OBJECT *v43; // rdx
  struct _FLT_INSTANCE *v44; // rcx
  PFLT_INSTANCE *v45; // r14
  int SetStreamHandleContext; // eax
  int v47; // edx
  PFLT_CONTEXT v48; // rcx
  int v49; // r8d
  PFILE_OBJECT *v50; // r13
  int v51; // [rsp+20h] [rbp-B8h]
  int v52; // [rsp+28h] [rbp-B0h]
  int v53; // [rsp+30h] [rbp-A8h]
  char v54; // [rsp+30h] [rbp-A8h]
  __int64 v55; // [rsp+38h] [rbp-A0h]
  __int64 v56; // [rsp+38h] [rbp-A0h]
  int IsTombstoneByName; // [rsp+60h] [rbp-78h]
  char v58[4]; // [rsp+64h] [rbp-74h] BYREF
  PFLT_CONTEXT Context; // [rsp+68h] [rbp-70h]
  ULONG_PTR *v60; // [rsp+70h] [rbp-68h]
  int v61; // [rsp+78h] [rbp-60h] BYREF
  PFLT_INSTANCE *v62; // [rsp+80h] [rbp-58h]
  int v63; // [rsp+88h] [rbp-50h] BYREF
  PVOID Object; // [rsp+90h] [rbp-48h] BYREF
  ULONG_PTR *v65; // [rsp+98h] [rbp-40h]
  ULONG_PTR *v66; // [rsp+A0h] [rbp-38h]
  char v67; // [rsp+F0h] [rbp+18h] BYREF

  v3 = 0;
  IsTombstoneByName = 0;
  v6 = 0;
  v58[0] = 0;
  v67 = 0;
  p_Information = &Data->IoStatus.Information;
  v61 = 0;
  v9 = (struct _FLT_INSTANCE **)(a2 + 24);
  Object = nullptr;
  p_IoStatus = &Data->IoStatus;
  v63 = 0;
  v11 = 0;
  UnparsedNameLength = 0;
  while ( 1 )
  {
    v13 = a3[5];
    v14 = v9;
    v66 = p_Information;
    v15 = v9;
    Context = v9;
    v16 = p_Information;
    v65 = p_Information;
    v62 = v9;
    v60 = p_Information;
    if ( (v13 & 1) == 0 )
      goto LABEL_3;
    Status = Data->IoStatus.Status;
    p_IoStatus = &Data->IoStatus;
    if ( Status != 260 )
    {
      if ( Status != 0 )
        goto LABEL_3;
      v29 = WcProcessWciReparsePointOpen(Data, *v9, *(_QWORD *)(a2 + 32), 0);
      IsTombstoneByName = v29;
      v17 = v29;
      if ( v29 == -1073741772 )
      {
        v36 = WcSetDispositionFile(*v9, *(struct _FILE_OBJECT **)(a2 + 32));
        LOBYTE(v20) = v36;
        if ( v36 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v37) = 2;
          WPP_RECORDER_SF_sDqd(
            WPP_GLOBAL_Control->DeviceExtension,
            v37,
            5,
            65,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            162,
            *(_QWORD *)(a2 + 32),
            v36);
        }
        FltCancelFileOpen(*v9, *(PFILE_OBJECT *)(a2 + 32));
        Iopb = Data->Iopb;
        p_IoStatus->Status = -1073741772;
        *p_Information = 0;
        if ( (Iopb->Parameters.Create.Options & 0x2000) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
          {
            goto LABEL_9;
          }
          v39 = 66;
          v56 = *(_QWORD *)(a2 + 32) + 88LL;
          v54 = -84;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
          {
            goto LABEL_9;
          }
          v39 = 67;
          v56 = *((_QWORD *)a3 + 6) + 8LL;
          v54 = -82;
        }
        WPP_RECORDER_SF_sDZ(
          WcVerboseRecorder,
          5,
          5,
          v39,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          v54,
          v56);
        goto LABEL_9;
      }
      if ( v29 == -1073741195 )
      {
        LODWORD(v20) = WcClearOfflineAttribute(*(PFILE_OBJECT *)(a2 + 32), *v9);
        if ( (int)v20 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v34) = 2;
            WPP_RECORDER_SF_sDqd(
              WPP_GLOBAL_Control->DeviceExtension,
              v34,
              5,
              68,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              197,
              *(_QWORD *)(a2 + 32),
              (char)v20);
          }
          FltCancelFileOpen(*v9, *(PFILE_OBJECT *)(a2 + 32));
          p_IoStatus->Status = (int)v20;
          *p_Information = 0;
          goto LABEL_9;
        }
        IsTombstoneByName = WcClearSparseAttribute(*(PFILE_OBJECT *)(a2 + 32), *v9);
        v17 = IsTombstoneByName;
        if ( IsTombstoneByName >= 0 )
        {
          v16 = v60;
          v14 = v9;
          v15 = v9;
          goto LABEL_4;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_sDqd(
            WPP_GLOBAL_Control->DeviceExtension,
            v11,
            5,
            69,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            221,
            *(_QWORD *)(a2 + 32),
            IsTombstoneByName);
        }
      }
      else
      {
        if ( v29 >= 0 )
        {
          if ( v29 != 259 )
          {
            if ( v29 != 260 || (v17 = 0, IsTombstoneByName = 0, *((_QWORD *)a3 + 7) != 0) )
            {
              v16 = v60;
              v18 = 1;
              v14 = v9;
              v15 = v9;
              goto LABEL_5;
            }
            v20 = (PFILE_OBJECT *)a3[4];
            FltCancelFileOpen(*v9, *(PFILE_OBJECT *)(a2 + 32));
            *p_Information = (ULONG_PTR)v20;
            LOBYTE(v20) = 0;
            p_IoStatus->Status = -1073741191;
            goto LABEL_9;
          }
          v3 = 1;
LABEL_110:
          LOBYTE(v20) = v29;
          goto LABEL_9;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_sDqDld(
            WPP_GLOBAL_Control->DeviceExtension,
            Data->Iopb->Parameters.Create.Options & 0xFFFFFF,
            v29,
            70,
            v51,
            v52,
            241,
            *(_QWORD *)(a2 + 32),
            Data->Iopb->Parameters.Create.Options,
            HIBYTE(Data->Iopb->Parameters.SetVolumeInformation.FsInformationClass),
            v29);
      }
      FltCancelFileOpen(*v9, *(PFILE_OBJECT *)(a2 + 32));
      LOBYTE(v20) = IsTombstoneByName;
      p_IoStatus->Status = IsTombstoneByName;
      *p_Information = 0;
      goto LABEL_9;
    }
    v27 = Data->Iopb;
    Options = v27->Parameters.Create.Options;
    if ( (Options & 0x2000) != 0 )
    {
      p_IoStatus->Status = -1073741766;
      *p_Information = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDqZDld(
          WPP_GLOBAL_Control->DeviceExtension,
          v27->Parameters.Create.Options & 0xFFFFFF,
          *(_QWORD *)(a2 + 32),
          (_DWORD)v27,
          v51,
          v52,
          v53,
          *(_QWORD *)(a2 + 32),
          *(_QWORD *)(a2 + 32) + 88LL,
          (char)v27->Parameters.QueryEa.EaList,
          HIBYTE(v27->Parameters.SetVolumeInformation.FsInformationClass),
          58);
      goto LABEL_8;
    }
    if ( v6 != 0 )
    {
      p_IoStatus->Status = -1073741766;
      *p_Information = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDqDld(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          Options,
          60,
          v51,
          v52,
          208,
          *(_QWORD *)(a2 + 32),
          (char)v27->Parameters.QueryEa.EaList,
          HIBYTE(v27->Parameters.SetVolumeInformation.FsInformationClass),
          58);
      goto LABEL_8;
    }
    if ( UnparsedNameLength == Data->TagData->UnparsedNameLength
      && v11 == 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sDDqDlZ(
        WPP_GLOBAL_Control->DeviceExtension,
        a3[12] + 8,
        Options & 0xFFFFFF,
        (_DWORD)v27,
        v51,
        v52,
        v53,
        UnparsedNameLength,
        *(_QWORD *)(a2 + 32),
        Options,
        SHIBYTE(Options),
        *((_QWORD *)a3 + 6) + 8LL);
    }
    v9 = (struct _FLT_INSTANCE **)(a2 + 24);
    UnparsedNameLength = Data->TagData->UnparsedNameLength;
    LOWORD(v51) = UnparsedNameLength;
    v29 = WcProcessWciReparsePointBounce(
            Data,
            *(_QWORD *)(a2 + 24),
            a3[4],
            *((_QWORD *)a3 + 6),
            v51,
            &v63,
            &v67,
            &v61,
            &Object);
    IsTombstoneByName = v29;
    if ( v29 < 0 )
      break;
    if ( v61 == 2 )
      goto LABEL_110;
    a3[5] = 0x80000004;
    *((_WORD *)a3 + 21) = 0;
    if ( v67 != 0 )
      a3[5] = 0x80000000;
    FltReissueSynchronousIo(*v9, Data);
    if ( p_IoStatus->Status < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      {
        WPP_RECORDER_SF_sDZd(
          WcVerboseRecorder,
          5,
          5,
          63,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          83,
          *((_QWORD *)a3 + 6) + 8LL,
          p_IoStatus->Status);
      }
      v14 = (struct _FLT_INSTANCE **)Context;
      v16 = v60;
      v15 = (struct _FLT_INSTANCE **)Context;
LABEL_3:
      v17 = IsTombstoneByName;
LABEL_4:
      v18 = 0;
LABEL_5:
      v19 = p_IoStatus->Status;
      if ( p_IoStatus->Status >= 0 )
        goto LABEL_21;
      if ( (a3[5] & 1) != 0
        || v19 != -1073741638
        && v19 != -1073741565
        && (v19 != -1073741771 || HIBYTE(Data->Iopb->Parameters.SetVolumeInformation.FsInformationClass) != 2) )
      {
        goto LABEL_7;
      }
      if ( (Data->Iopb->Parameters.Create.Options & 0x2000) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_7;
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_sDZ(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          5,
          71,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          63,
          *(_QWORD *)(a2 + 32) + 88LL);
        v17 = IsTombstoneByName;
      }
      else
      {
        IsTombstoneByName = WcIsTombstoneByName(a2, *((_QWORD *)a3 + 6) + 8LL, v58, v16);
        v17 = IsTombstoneByName;
        if ( IsTombstoneByName >= 0 )
        {
          if ( v58[0] == 0 )
            goto LABEL_34;
          v16 = v60;
          p_IoStatus->Status = 260;
          *v16 = 2684354591LL;
LABEL_7:
          v19 = p_IoStatus->Status;
          if ( p_IoStatus->Status < 0 )
          {
LABEL_8:
            LOBYTE(v20) = IsTombstoneByName;
            goto LABEL_9;
          }
          v14 = (struct _FLT_INSTANCE **)Context;
          v15 = (struct _FLT_INSTANCE **)Context;
LABEL_21:
          if ( v19 != 260 )
          {
LABEL_22:
            if ( p_IoStatus->Status == 0 )
            {
              v25 = Data->Iopb;
              if ( (v25->Parameters.Create.Options & 0x1000) != 0 && v61 != 2 && (v25->OperationFlags & 2) == 0 )
              {
                v43 = *(struct _FILE_OBJECT **)(a2 + 32);
                v20 = (PFILE_OBJECT *)(a2 + 32);
                v44 = *(struct _FLT_INSTANCE **)(a2 + 24);
                v45 = (PFLT_INSTANCE *)(a2 + 24);
                Context = nullptr;
                SetStreamHandleContext = WcGetSetStreamHandleContext(v44, v43);
                v48 = Context;
                v49 = SetStreamHandleContext;
                IsTombstoneByName = SetStreamHandleContext;
                if ( SetStreamHandleContext >= 0 )
                  *((_DWORD *)Context + 10) |= 1u;
                Context = (PFLT_CONTEXT)(a2 + 24);
                v50 = (PFILE_OBJECT *)(a2 + 32);
                if ( v48 != nullptr )
                {
                  FltReleaseContext(v48);
                  v49 = IsTombstoneByName;
                  Context = (PFLT_CONTEXT)(a2 + 24);
                  v50 = (PFILE_OBJECT *)(a2 + 32);
                }
                if ( v49 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v55) = v49;
                    LOBYTE(v47) = 2;
                    WPP_RECORDER_SF_sDd(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v47,
                      5,
                      75,
                      (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                      (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                      216,
                      v55);
                    v45 = (PFLT_INSTANCE *)Context;
                    v20 = v50;
                  }
                  FltCancelFileOpen(*v45, *v20);
                  LOBYTE(v20) = IsTombstoneByName;
                  Data->IoStatus.Status = IsTombstoneByName;
                  Data->IoStatus.Information = 0;
                  goto LABEL_9;
                }
              }
            }
            if ( v18 != 0 )
              WcAcknowledgeRedirectionEcp(Data, *(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32));
            WcHandleQueryOnCreateEcp(Data, *(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32));
            goto LABEL_8;
          }
          v31 = *v16;
          if ( *v16 == 2684354591 )
          {
            if ( WcUnionExistsForFileObject(Data, *v15, *(struct _FILE_OBJECT **)(a2 + 32)) != 0 )
            {
              IsTombstoneByName = WcProcessTombstoneBounce(Data, *v62, *(struct _FILE_OBJECT **)(a2 + 32), (__int64)a3);
              v41 = IsTombstoneByName;
              if ( IsTombstoneByName < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = IsTombstoneByName;
                  LOBYTE(v11) = 2;
                  WPP_RECORDER_SF_sDd(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v11,
                    5,
                    73,
                    (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                    (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                    152,
                    v55);
                  v41 = IsTombstoneByName;
                }
                v42 = v65;
                LOBYTE(v20) = IsTombstoneByName;
                p_IoStatus->Status = v41;
                *v42 = 0;
                goto LABEL_9;
              }
            }
            else
            {
              if ( (Data->Iopb->Parameters.Create.Options & 0x200000) == 0 )
                goto LABEL_8;
              FltRemoveOpenReparseEntry(Globals, Data, *((_QWORD *)a3 + 7));
              ExFreeToPagedLookasideList(&stru_1400103C0, *((PVOID *)a3 + 7));
              v40 = v62;
              *((_QWORD *)a3 + 7) = 0;
              FltReissueSynchronousIo(*v40, Data);
            }
            goto LABEL_22;
          }
          v32 = *((_QWORD *)a3 + 8);
          if ( v32 != 0 )
          {
            if ( (*(_DWORD *)(v32 + 20) & 1) != 0 )
LABEL_55:
              v17 = WcProcessWciLinkBounce(Data, *v14, *(struct _FILE_OBJECT **)(a2 + 32));
          }
          else if ( (v31 & 0x20000000) != 0 && v31 != 2684354572 && v31 != 2684354563 )
          {
            goto LABEL_55;
          }
          IsTombstoneByName = v17;
          if ( v17 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v55) = v17;
              LOBYTE(v11) = 2;
              WPP_RECORDER_SF_sDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v11,
                5,
                74,
                (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                189,
                v55);
              v17 = IsTombstoneByName;
            }
            v33 = v66;
            LOBYTE(v20) = IsTombstoneByName;
            p_IoStatus->Status = v17;
            *v33 = 0;
            goto LABEL_9;
          }
          goto LABEL_22;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v55) = IsTombstoneByName;
          LOBYTE(v11) = 3;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v11,
            5,
            72,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            73,
            v55);
        }
        v17 = 0;
        LOBYTE(IsTombstoneByName) = 0;
      }
LABEL_34:
      v16 = v60;
      goto LABEL_7;
    }
    p_Information = &Data->IoStatus.Information;
    if ( Data->IoStatus.Information == 2 )
    {
      IsTombstoneByName = WcSetPlaceHolderFlagsSynchronized(Data, *v9, Object);
      v17 = IsTombstoneByName;
      if ( IsTombstoneByName < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sDDld(
          WPP_GLOBAL_Control->DeviceExtension,
          Data->Iopb->Parameters.Create.Options & 0xFFFFFF,
          IsTombstoneByName,
          v35,
          v51,
          v52,
          v53,
          (char)Data->Iopb->Parameters.QueryEa.EaList,
          HIBYTE(Data->Iopb->Parameters.SetVolumeInformation.FsInformationClass),
          IsTombstoneByName);
        v17 = IsTombstoneByName;
      }
      v14 = (struct _FLT_INSTANCE **)Context;
      v16 = v60;
      v15 = (struct _FLT_INSTANCE **)Context;
      goto LABEL_4;
    }
    if ( Object != nullptr )
    {
      ObfDereferenceObject(Object);
      Object = nullptr;
    }
    v6 = v67;
    v11 = v63;
  }
  p_IoStatus->Status = v29;
  *p_Information = 0;
  if ( v29 == -1073741772 || v29 == -1073741766 )
    goto LABEL_110;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sDZDld(
      WPP_GLOBAL_Control->DeviceExtension,
      Data->Iopb->Parameters.Create.Options & 0xFFFFFF,
      v29,
      v30,
      v51,
      v52,
      v53,
      *((_QWORD *)a3 + 6) + 8LL,
      Data->Iopb->Parameters.Create.Options,
      HIBYTE(Data->Iopb->Parameters.SetVolumeInformation.FsInformationClass),
      v29);
    goto LABEL_8;
  }
  LOBYTE(v20) = v29;
LABEL_9:
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  v21 = *((_QWORD *)a3 + 6);
  if ( v21 != 0 )
  {
    if ( Data->IoStatus.Status == -1073741191 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_sDdZ(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        5,
        76,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        254,
        (char)v20,
        v21 + 8);
    }
    FltReleaseFileNameInformation(*((PFLT_FILE_NAME_INFORMATION *)a3 + 6));
  }
  if ( *(unsigned int **)a3 != a3 )
    FltRemoveOpenReparseEntry(Globals, Data, a3);
  v22 = *((_QWORD *)a3 + 8);
  if ( v22 != 0 )
  {
    FltRemoveOpenReparseEntry(Globals, Data, v22);
    ExFreeToPagedLookasideList(&stru_1400103C0, *((PVOID *)a3 + 8));
  }
  v23 = *((_QWORD *)a3 + 7);
  if ( v23 != 0 )
  {
    FltRemoveOpenReparseEntry(Globals, Data, v23);
    ExFreeToPagedLookasideList(&stru_1400103C0, *((PVOID *)a3 + 7));
  }
  ExFreeToPagedLookasideList(&stru_140010440, a3);
  return v3;
}

// ==================== 0x140025bcc: WcHandleQueryOnCreateEcp ====================
void __fastcall WcHandleQueryOnCreateEcp(
        PFLT_CALLBACK_DATA CallbackData,
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject)
{
  PFLT_CONTEXT v6; // rdi
  PFLT_CONTEXT v7; // rbx
  _DWORD *v8; // rcx
  unsigned int v9; // eax
  char ContextFileObject; // al
  ULONG EcpContextSize; // [rsp+30h] [rbp-30h] BYREF
  PVOID EcpContext; // [rsp+38h] [rbp-28h] BYREF
  PFLT_CONTEXT Context; // [rsp+40h] [rbp-20h] BYREF
  PFLT_CONTEXT v14; // [rsp+48h] [rbp-18h] BYREF
  PECP_LIST EcpList; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+98h] [rbp+38h] BYREF

  EcpList = nullptr;
  EcpContext = nullptr;
  EcpContextSize = 0;
  v16 = 0;
  v6 = nullptr;
  v7 = nullptr;
  Context = nullptr;
  v14 = nullptr;
  if ( FltGetEcpListFromCallbackData(Globals, CallbackData, &EcpList) < 0 )
    return;
  if ( EcpList == nullptr )
    return;
  if ( FltFindExtraCreateParameter(Globals, EcpList, &GUID_ECP_QUERY_ON_CREATE, &EcpContext, &EcpContextSize) < 0 )
    return;
  if ( FltIsEcpAcknowledged(Globals, EcpContext) == 0 )
    return;
  if ( (*((_DWORD *)EcpContext + 1) & 1) == 0 )
    return;
  if ( (unsigned __int8)WcUnionsExistForInstance(Instance, (__int64)FileObject, &v16, nullptr) == 0 )
    return;
  v8 = EcpContext;
  if ( *((_DWORD *)EcpContext + 19) != v16 )
    return;
  if ( CallbackData->Iopb->MajorFunction != 0 )
    goto LABEL_10;
  ContextFileObject = WcGetContextFileObject(Instance, FileObject, &Context, &v14);
  v7 = v14;
  v6 = Context;
  if ( ContextFileObject != 0
    && (WcIsPlaceHolderStream((__int64)Context, (__int64)v14) || WcIsPlaceHolderDirectory((__int64)v6, (__int64)v7)) )
  {
    v8 = EcpContext;
LABEL_10:
    v9 = v8[18] & 0xFFFFE9FF;
    if ( v9 == 0 )
      v9 = 128;
    v8[18] = v9;
    *((_DWORD *)EcpContext + 19) = 0;
  }
  if ( v6 != nullptr )
    FltReleaseContext(v6);
  if ( v7 != nullptr )
    FltReleaseContext(v7);
}

// ==================== 0x140025d60: WcProcessWciReparsePointBounce ====================
__int64 __fastcall WcProcessWciReparsePointBounce(
        struct _FLT_CALLBACK_DATA *a1,
        struct _FLT_INSTANCE *a2,
        unsigned int a3,
        struct _FLT_FILE_NAME_INFORMATION *a4,
        USHORT usSubtrahend,
        _DWORD *a6,
        char *a7,
        _DWORD *a8,
        struct _FILE_OBJECT **a9)
{
  NTSTATUS v11; // eax
  signed int v12; // ebx
  USHORT Length; // cx
  USHORT v14; // dx
  USHORT v15; // dx
  USHORT v16; // dx
  __int64 v17; // r10
  __int64 v18; // r11
  char FsInformationClass_high; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // r9
  PFLT_CALLBACK_DATA v22; // r11
  int v23; // eax
  int v24; // r8d
  int v25; // edx
  int v26; // r9d
  int v27; // edx
  int v28; // r8d
  int v29; // r9d
  struct _FILE_OBJECT *v30; // r15
  __int64 UnionContext; // rax
  int v32; // edx
  __int64 v33; // rbx
  int v34; // eax
  int SetContextFileObject; // eax
  int v36; // edx
  int v37; // eax
  int v38; // edx
  int v39; // r8d
  int v40; // eax
  bool v41; // cf
  __int64 v42; // rcx
  int v44; // eax
  int v45; // edx
  bool v46; // zf
  __int64 v47; // [rsp+38h] [rbp-C8h]
  char v48; // [rsp+50h] [rbp-B0h] BYREF
  char v49; // [rsp+51h] [rbp-AFh] BYREF
  char v50; // [rsp+52h] [rbp-AEh] BYREF
  __int64 v51; // [rsp+58h] [rbp-A8h]
  unsigned int v52; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  PFLT_INSTANCE Instance; // [rsp+70h] [rbp-90h]
  PFLT_CALLBACK_DATA Data; // [rsp+78h] [rbp-88h]
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING v57; // [rsp+88h] [rbp-78h] BYREF
  USHORT pusResult[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-60h]
  struct _FILE_OBJECT **v60; // [rsp+A8h] [rbp-58h]
  PFLT_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  PFLT_CONTEXT v62; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v63; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v64; // [rsp+D0h] [rbp-30h]
  _DWORD *v65; // [rsp+D8h] [rbp-28h]
  char *v66; // [rsp+E0h] [rbp-20h]
  char v67[32]; // [rsp+F0h] [rbp-10h] BYREF
  char *v68; // [rsp+110h] [rbp+10h]
  __int64 v69; // [rsp+118h] [rbp+18h]
  char *v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  unsigned int *v72; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]

  v64 = a6;
  Data = a1;
  v65 = a8;
  v52 = a3;
  Instance = a2;
  v66 = a7;
  v60 = a9;
  *(_QWORD *)pusResult = 0;
  FileHandle = nullptr;
  Object = nullptr;
  v57 = 0;
  v49 = 0;
  v63 = 0;
  v51 = 0;
  v48 = 0;
  Context = nullptr;
  v62 = nullptr;
  v11 = FltParseFileNameInformation(a4);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        5,
        34,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        38,
        v11);
    return (unsigned int)v12;
  }
  if ( a4->ParentDir.Length == 2 )
  {
    *a7 = 1;
    *a9 = nullptr;
    return (unsigned int)v12;
  }
  Length = a4->Name.Length;
  v14 = usSubtrahend + 2;
  if ( a4->Name.Buffer[((unsigned __int64)Length >> 1) - 1] != 92 )
    v14 = usSubtrahend;
  if ( v14 > Length )
    return (unsigned int)-1073741766;
  v12 = RtlUShortSub(Length, v14, pusResult);
  if ( v12 >= 0 )
  {
    v12 = RtlUShortSub(a4->Name.MaximumLength, v15, &pusResult[1]);
    if ( v12 >= 0 )
    {
      v63.Length = v16;
      v63.MaximumLength = v16;
      v59 = v18;
      v63.Buffer = (PWSTR)(v18 + 2 * (v17 - ((unsigned __int64)v16 >> 1)));
      v12 = WcParseNextPathComponentName(&v63, &v57, &v48);
      if ( v12 >= 0 )
      {
        FsInformationClass_high = HIBYTE(a1->Iopb->Parameters.SetVolumeInformation.FsInformationClass);
        if ( v48 == 0 || FsInformationClass_high == 1 || FsInformationClass_high == 4 )
        {
          IsEnabledDeviceUsageNoInline = Feature_1280465209__private_IsEnabledDeviceUsageNoInline();
          v22 = Data;
          if ( IsEnabledDeviceUsageNoInline != 0 )
          {
            v12 = WcValidateTagDataReparseInfo((__int64)Data->TagData);
            if ( v12 < 0 )
              return (unsigned int)v12;
          }
          LOBYTE(v21) = v48;
          v23 = WcFastLookupInLayer(Instance, &v22->TagData->SymbolicLinkReparseBuffer, &v57, v21);
          v12 = v23;
          if ( v23 < 0 )
          {
            v25 = -1073741772;
            if ( v23 == -1073741772 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
              {
                return (unsigned int)v12;
              }
              v26 = 35;
              goto LABEL_23;
            }
            if ( v23 == -1073741766 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
              {
                return (unsigned int)v12;
              }
              v26 = 36;
LABEL_23:
              WPP_RECORDER_SF_sDZZd(0, -1073741772, v24, v26);
              return (unsigned int)v12;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v25) = 3;
              WPP_RECORDER_SF_sDdZ(
                WPP_GLOBAL_Control->DeviceExtension,
                v25,
                5,
                37,
                (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                159,
                v23,
                (__int64)pusResult);
            }
          }
        }
        v12 = WcOpenPlaceHolder(Instance, pusResult, 41, v52);
        if ( v12 < 0 )
        {
          if ( v12 == -1073741191 )
          {
            v12 = -1073741766;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
            {
              goto LABEL_36;
            }
            v29 = 38;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_36;
            LOBYTE(v27) = 2;
            WPP_RECORDER_SF_sDdZ(
              WPP_GLOBAL_Control->DeviceExtension,
              v27,
              5,
              39,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              210,
              v12,
              (__int64)pusResult);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
            {
              goto LABEL_36;
            }
            v29 = 40;
          }
          WPP_RECORDER_SF_sDZZd(0, v27, v28, v29);
LABEL_36:
          v30 = (struct _FILE_OBJECT *)Object;
LABEL_79:
          if ( FileHandle != nullptr )
            FltClose(FileHandle);
          if ( v30 != nullptr )
            ObfDereferenceObject(v30);
          return (unsigned int)v12;
        }
        v30 = (struct _FILE_OBJECT *)Object;
        if ( v49 == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
              WPP_RECORDER_SF_sDZZd(0, v27, v28, 47);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v27) = 4;
              WPP_RECORDER_SF_sDZ(
                WPP_GLOBAL_Control->DeviceExtension,
                v27,
                10,
                48,
                (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                180,
                (__int64)&v57);
            }
          }
LABEL_94:
          v40 = 0;
LABEL_95:
          *v65 = v40;
          v46 = v48 == 0;
          *v66 = v48;
          if ( v46 )
          {
            *v60 = nullptr;
          }
          else
          {
            *v60 = v30;
            v30 = nullptr;
          }
          goto LABEL_98;
        }
        UnionContext = WcGetUnionContext(nullptr, Instance, (struct _FILE_OBJECT *)Object);
        v51 = UnionContext;
        v33 = UnionContext;
        if ( UnionContext == 0 )
        {
          if ( v48 == 0 )
          {
            v12 = -1073741766;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v32) = 3;
              WPP_RECORDER_SF_sDdZ(
                WPP_GLOBAL_Control->DeviceExtension,
                v32,
                5,
                41,
                (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                252,
                58,
                (__int64)pusResult);
            }
            goto LABEL_79;
          }
          v12 = 0;
          goto LABEL_94;
        }
        v34 = *(_DWORD *)(UnionContext + 24);
        if ( v34 == 1 )
        {
          SetContextFileObject = WcGetSetContextFileObject(
                                   Instance,
                                   v30,
                                   (int)&FileHandle,
                                   (__int64)&Context,
                                   (__int64)&v62);
          v12 = SetContextFileObject;
          if ( SetContextFileObject < 0 )
          {
            if ( SetContextFileObject != -1073741195 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v36) = 2;
                WPP_RECORDER_SF_sDdZ(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v36,
                  5,
                  42,
                  (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                  (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                  41,
                  SetContextFileObject,
                  (__int64)pusResult);
              }
LABEL_98:
              if ( Context != nullptr )
                FltReleaseContext(Context);
              if ( v62 != nullptr )
                FltReleaseContext(v62);
              v42 = v51;
              if ( v51 == 0 )
                goto LABEL_79;
              goto LABEL_78;
            }
          }
          else if ( SetContextFileObject != 260 )
          {
            v37 = WcPartiallyExpandDirectory(Data, Instance, v30, v48, &v57);
            v12 = v37;
            if ( v37 >= 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
              {
                WPP_RECORDER_SF_sDZZd(0, v38, v39, 44);
              }
            }
            else
            {
              if ( v37 == -1073741267 )
              {
                if ( *v64 < 0x14u )
                {
                  ++*v64;
                  v48 = 0;
                }
                else
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v38) = 2;
                    WPP_RECORDER_SF_sD(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v38,
                      5,
                      43,
                      (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                      (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                      67);
                  }
                  if ( (unsigned int)dword_140010060 > 5
                    && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
                  {
                    v49 = 4;
                    v68 = &v49;
                    v69 = 1;
                    v70 = &v50;
                    v50 = 8;
                    v72 = &v52;
                    v71 = 1;
                    v52 = 0xC000022D;
                    v73 = 4;
                    tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C4C2, 0, 0, 5, v67);
                  }
                }
              }
              else if ( v37 != -1073741772 )
              {
                goto LABEL_98;
              }
              v12 = 0;
            }
            goto LABEL_60;
          }
          v12 = 0;
          goto LABEL_98;
        }
        if ( v34 != 2 )
        {
          v12 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v32) = 2;
            WPP_RECORDER_SF_sDdd(
              WPP_GLOBAL_Control->DeviceExtension,
              v32,
              5,
              46,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              165,
              v34,
              13);
          }
          goto LABEL_77;
        }
        if ( (unsigned int)Feature_1280465209__private_IsEnabledDeviceUsageNoInline() != 0 )
        {
          v12 = WcValidateTagDataReparseInfo((__int64)Data->TagData);
          if ( v12 < 0 )
            goto LABEL_77;
          v33 = v51;
        }
        if ( (*(_DWORD *)&Data->TagData->GenericGUIDReparseBuffer.TagGuid.Data2 & 4) != 0 )
        {
          v41 = v48 != 0;
          v48 = -v48;
          v12 = v41 ? -1073741772 : -1073741766;
        }
        else
        {
          v44 = WcRedirectCallbackData(Data, v33, &v63);
          v12 = v44;
          if ( v44 >= 0 )
          {
LABEL_60:
            v40 = *(_DWORD *)(v51 + 24);
            goto LABEL_95;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v47) = v44;
            LOBYTE(v45) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v45,
              5,
              45,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              157,
              v47);
          }
        }
LABEL_77:
        v42 = v51;
LABEL_78:
        WcReleaseUnionContext(v42);
        goto LABEL_79;
      }
    }
  }
  return (unsigned int)v12;
}

// ==================== 0x140026708: WcIsTombstoneByName ====================
__int64 __fastcall WcIsTombstoneByName(__int64 a1, __int64 a2, bool *a3)
{
  __int64 v6; // rdx
  int v7; // edx
  int v8; // ebx
  __int64 v10; // [rsp+38h] [rbp-61h]
  _QWORD v11[3]; // [rsp+40h] [rbp-59h] BYREF
  int v12; // [rsp+58h] [rbp-41h]
  int v13; // [rsp+5Ch] [rbp-3Dh]
  __m128i v14; // [rsp+60h] [rbp-39h]
  __int128 v15; // [rsp+70h] [rbp-29h] BYREF
  _DWORD v16[20]; // [rsp+80h] [rbp-19h] BYREF

  v13 = 0;
  v11[0] = 48;
  v15 = 0;
  memset(v16, 0, 0x48u);
  v6 = *(_QWORD *)(a1 + 24);
  v11[1] = 0;
  v14 = 0;
  v12 = 512;
  v11[2] = a2;
  v8 = FltQueryInformationByName(Globals, v6, v11, &v15, v16, 72, 68, 0);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v10) = v8;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        5,
        27,
        (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
        124,
        v10,
        v11[0]);
    }
  }
  else
  {
    *a3 = (v16[14] & 0x400) != 0 && v16[15] == -1610612705;
  }
  return (unsigned int)v8;
}

// ==================== 0x14002684c: WcProcessWciReparsePointOpen ====================
__int64 __fastcall WcProcessWciReparsePointOpen(struct _FLT_CALLBACK_DATA *a1, void *a2, struct _FILE_OBJECT *a3)
{
  PFAST_MUTEX *FsContext; // rax
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  PIO_SECURITY_CONTEXT SecurityContext; // rax
  ULONG Options; // edi
  int SetContextFileObject; // ebx
  ACCESS_MASK DesiredAccess; // r15d
  int v12; // edx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  ULONG_PTR Information; // rax
  char *v17; // rsi
  PFLT_CONTEXT v18; // rdi
  PVOID v19; // rdx
  ULONG_PTR v20; // rax
  int v21; // edx
  int v22; // r9d
  __int64 v23; // rcx
  int v24; // edx
  int v25; // edx
  int v26; // eax
  int v27; // edx
  int v28; // edx
  PFAST_MUTEX *v29; // rsi
  char v30; // cl
  struct _FAST_MUTEX *v31; // rcx
  bool v32; // cf
  PFLT_CALLBACK_DATA v33; // r15
  _QWORD *Source; // rsi
  int v35; // eax
  int v36; // edx
  int FileInformationClass; // [rsp+20h] [rbp-E0h]
  int FileInformationClassa; // [rsp+20h] [rbp-E0h]
  int LengthReturned; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+30h] [rbp-D0h]
  char v42; // [rsp+30h] [rbp-D0h]
  bool v43; // [rsp+50h] [rbp-B0h]
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-A8h] BYREF
  PFLT_CONTEXT v45; // [rsp+60h] [rbp-A0h] BYREF
  USHORT ShareAccess; // [rsp+68h] [rbp-98h]
  PVOID FltObject; // [rsp+70h] [rbp-90h]
  PFLT_CALLBACK_DATA CallbackData; // [rsp+78h] [rbp-88h]
  __int128 v49; // [rsp+80h] [rbp-80h] BYREF
  int v50; // [rsp+90h] [rbp-70h] BYREF
  int v51; // [rsp+94h] [rbp-6Ch] BYREF
  int v52; // [rsp+98h] [rbp-68h] BYREF
  __int64 UnionContext; // [rsp+A0h] [rbp-60h]
  PFAST_MUTEX *v54; // [rsp+A8h] [rbp-58h]
  __int128 FileInformation; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-40h]
  char v57[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v58; // [rsp+F0h] [rbp-10h]
  __int64 v59; // [rsp+F8h] [rbp-8h]
  int *v60; // [rsp+100h] [rbp+0h]
  __int64 v61; // [rsp+108h] [rbp+8h]
  int *v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]

  CallbackData = a1;
  v56 = 0;
  FsContext = (PFAST_MUTEX *)a3->FsContext;
  Iopb = a1->Iopb;
  FileInformation = 0;
  v54 = FsContext;
  v49 = 0;
  SecurityContext = Iopb->Parameters.Create.SecurityContext;
  Options = Iopb->Parameters.Create.Options;
  SetContextFileObject = 0;
  FltObject = a2;
  Context = nullptr;
  DesiredAccess = SecurityContext->DesiredAccess;
  ShareAccess = Iopb->Parameters.Create.ShareAccess;
  v45 = nullptr;
  v43 = ((ShareAccess - 1) & 0xFFFB) == 0
     && (DesiredAccess == 1179808
      || DesiredAccess == 1179680
      || DesiredAccess == 1048737
      || DesiredAccess - 1048608 <= 1
      || DesiredAccess == 32
      || DesiredAccess == 1179817);
  UnionContext = WcGetUnionContext(a1, (struct _FLT_INSTANCE *)a2, a3);
  if ( UnionContext == 0 )
  {
    if ( (Options & 0x41) != 0 )
    {
      if ( (Options & 0x40) == 0 )
        return (unsigned int)SetContextFileObject;
    }
    else
    {
      SetContextFileObject = FltQueryInformationFile(
                               (PFLT_INSTANCE)a2,
                               a3,
                               &FileInformation,
                               0x18u,
                               FileStandardInformation,
                               nullptr);
      if ( SetContextFileObject < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_sDqd(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            5,
            19,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            114,
            (char)a3,
            SetContextFileObject);
        }
        return (unsigned int)-1073741790;
      }
      if ( BYTE5(v56) != 0 )
        return (unsigned int)SetContextFileObject;
    }
    return 260;
  }
  SetContextFileObject = WcGetSetContextFileObject(
                           (PFLT_INSTANCE)a2,
                           a3,
                           FileInformationClass,
                           (__int64)&Context,
                           (__int64)&v45);
  if ( (a1->Iopb->OperationFlags & 2) != 0 )
  {
    Information = a1->IoStatus.Information;
    if ( Information == 0 || (v14 = 0, Information == 3) )
      v14 = 1;
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v51 = v14;
      v58 = &v50;
      v50 = SetContextFileObject;
      v60 = &v51;
      v59 = 4;
      v61 = 4;
      v63 = 4;
      v52 = *(_DWORD *)(UnionContext + 56);
      v62 = &v52;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C520, 0, 0, 5, v57);
    }
  }
  if ( SetContextFileObject < 0 )
  {
    if ( SetContextFileObject == -1073741195 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDq(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          v14,
          v15,
          FileInformationClassa,
          LengthReturned,
          v41,
          (char)a3);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        21,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        196,
        SetContextFileObject);
    }
    goto LABEL_105;
  }
  v17 = (char *)Context;
  if ( SetContextFileObject == 260 )
  {
    SetContextFileObject = 0;
    v18 = v45;
    goto LABEL_107;
  }
  v18 = v45;
  if ( !WcIsPlaceHolderDirectory((__int64)Context, (__int64)v45) )
  {
    if ( WcIsPlaceHolderStream((__int64)v17, (__int64)v18) )
    {
      v20 = CallbackData->IoStatus.Information;
      if ( v20 == 3 || v20 == 0 )
      {
        SetContextFileObject = WcExpandAndWait(CallbackData, FltObject, a3, (__int64)v17, 1, 19);
        if ( SetContextFileObject < 0 )
          goto LABEL_107;
        if ( *((_DWORD *)v18 + 5) == 1 )
        {
          SetContextFileObject = IoSetShadowFileInformation(a3, 0, 0);
          if ( SetContextFileObject < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_52;
            LOBYTE(v21) = 3;
            WPP_RECORDER_SF_sD(
              WPP_GLOBAL_Control->DeviceExtension,
              v21,
              5,
              22,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              245);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = 23;
            v42 = -8;
            goto LABEL_51;
          }
        }
      }
      else if ( (DesiredAccess & 6) != 0 )
      {
        SetContextFileObject = WcExpandAndWait(CallbackData, FltObject, a3, (__int64)v17, 1, 16);
        if ( SetContextFileObject < 0 )
          goto LABEL_107;
        if ( *((_DWORD *)v18 + 5) == 1 )
        {
          SetContextFileObject = IoSetShadowFileInformation(a3, 0, 0);
          if ( SetContextFileObject < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_52;
            LOBYTE(v21) = 3;
            WPP_RECORDER_SF_sD(
              WPP_GLOBAL_Control->DeviceExtension,
              v21,
              5,
              24,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              17);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = 25;
            v42 = 20;
LABEL_51:
            LOBYTE(v21) = 3;
            WPP_RECORDER_SF_sD(
              WPP_GLOBAL_Control->DeviceExtension,
              v21,
              5,
              v22,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              v42);
          }
        }
      }
    }
    else if ( WcIsPlaceHolder((__int64)v17) != 0 )
    {
      if ( (DesiredAccess & 0x116) == 0 )
        goto LABEL_107;
      v19 = FltObject;
      goto LABEL_32;
    }
LABEL_52:
    if ( !WcIsPlaceHolderStream((__int64)v17, (__int64)v18) )
      goto LABEL_107;
    ExAcquireFastMutex((PFAST_MUTEX)(v17 + 8));
    v23 = *((_QWORD *)v17 + 8);
    *((_QWORD *)&v49 + 1) = v23 + 34;
    LOWORD(v49) = *(_WORD *)(v23 + 32);
    WORD1(v49) = *(_WORD *)(v23 + 32);
    v24 = *((_DWORD *)v18 + 5);
    if ( v24 == 2 )
    {
      if ( v43 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        {
          LOBYTE(v24) = 5;
          WPP_RECORDER_SF_sDZ(
            WcVerboseRecorder,
            v24,
            5,
            29,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            172,
            (__int64)&v49);
        }
        SetContextFileObject = WcCopySectionObjectPointers((struct _FLT_INSTANCE *)FltObject, a3);
        if ( SetContextFileObject < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v28) = 3;
            WPP_RECORDER_SF_sDZd(
              WPP_GLOBAL_Control->DeviceExtension,
              v28,
              5,
              30,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              181,
              (__int64)&v49,
              SetContextFileObject);
          }
LABEL_83:
          SetContextFileObject = 0;
        }
      }
    }
    else
    {
      if ( v43 )
      {
        SetContextFileObject = WcCopySectionObjectPointers((struct _FLT_INSTANCE *)FltObject, a3);
        if ( SetContextFileObject >= 0 )
        {
          v26 = 1;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 3;
            WPP_RECORDER_SF_sDZd(
              WPP_GLOBAL_Control->DeviceExtension,
              v25,
              5,
              26,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              92,
              (__int64)&v49,
              SetContextFileObject);
          }
          SetContextFileObject = 0;
          v26 = 2;
        }
        *((_DWORD *)v18 + 5) = v26;
        goto LABEL_84;
      }
      if ( v24 == 1 && (DesiredAccess & 0xFFEDFF76) == 0 && ((ShareAccess & 2) == 0 || (DesiredAccess & 1) == 0) )
      {
        SetContextFileObject = WcCopySectionObjectPointers((struct _FLT_INSTANCE *)FltObject, a3);
        if ( SetContextFileObject >= 0 )
          goto LABEL_84;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v27) = 3;
          WPP_RECORDER_SF_sDZd(
            WPP_GLOBAL_Control->DeviceExtension,
            v27,
            5,
            27,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            129,
            (__int64)&v49,
            SetContextFileObject);
        }
        *((_DWORD *)v18 + 5) = 2;
        goto LABEL_83;
      }
      if ( (DesiredAccess & 0xFFEFFF77) != 0 )
      {
        if ( v24 == 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v24) = 3;
          WPP_RECORDER_SF_sDZ(
            WPP_GLOBAL_Control->DeviceExtension,
            v24,
            5,
            28,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            152,
            (__int64)&v49);
        }
        *((_DWORD *)v18 + 5) = 2;
      }
    }
LABEL_84:
    ExReleaseFastMutex((PFAST_MUTEX)(v17 + 8));
    v29 = v54;
    v30 = *((_BYTE *)v54 + 6);
    if ( (v30 & 4) != 0 )
    {
      if ( (*((_BYTE *)v54 + 4) & 0x40) != 0 )
      {
        ExAcquireFastMutex(v54[6]);
        v31 = v29[6];
        *((_BYTE *)v29 + 6) &= ~4u;
        ExReleaseFastMutex(v31);
      }
      else
      {
        *((_BYTE *)v54 + 6) = v30 & 0xFB;
      }
    }
    v32 = (DesiredAccess & 0x100) != 0;
    v33 = CallbackData;
    if ( v32 )
      SetContextFileObject = WcSetPlaceHolderFlagsSynchronized(CallbackData, FltObject, a3);
    if ( (*((_DWORD *)v18 + 4) & 1) == 0 )
    {
      v18 = v45;
      Source = (_QWORD *)WcGetSource((__int64)v45);
      v35 = FltFlushBuffers2(*Source, Source[2], 2, v33);
      SetContextFileObject = v35;
      if ( v35 < 0 )
      {
        if ( v35 == -1073741662 || v35 == -1073741790 && (*(_DWORD *)(Source[4] + 16LL) & 1) != 0 )
        {
          SetContextFileObject = 0;
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v36) = 2;
          WPP_RECORDER_SF_sDZd(
            WPP_GLOBAL_Control->DeviceExtension,
            v36,
            5,
            31,
            (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
            16,
            (__int64)&v49,
            v35);
        }
        goto LABEL_106;
      }
      _InterlockedOr((volatile signed __int32 *)v18 + 4, 1u);
    }
LABEL_105:
    v18 = v45;
LABEL_106:
    v17 = (char *)Context;
    goto LABEL_107;
  }
  if ( (DesiredAccess & 0x106) != 0 )
  {
    v19 = a2;
LABEL_32:
    SetContextFileObject = WcSetPlaceHolderFlagsSynchronized(CallbackData, v19, a3);
  }
LABEL_107:
  if ( v17 != nullptr )
    FltReleaseContext(v17);
  if ( v18 != nullptr )
    FltReleaseContext(v18);
  WcReleaseUnionContext(UnionContext);
  return (unsigned int)SetContextFileObject;
}

// ==================== 0x140027200: WcPreCleanup ====================
__int64 __fastcall WcPreCleanup(PFLT_CALLBACK_DATA CallbackData, __int64 a2, _QWORD *a3)
{
  struct _FILE_OBJECT *v5; // rdx
  _BYTE *v6; // rdi
  _QWORD *v7; // r12
  unsigned int v8; // r15d
  PFILE_OBJECT v9; // rsi
  __int64 UnionContext; // r14
  struct _FLT_INSTANCE *v11; // rcx
  char ContextFileObject; // al
  _QWORD *v14; // rax
  int v15; // edx
  int v16; // r9d
  void *v17; // rdx
  struct _FLT_INSTANCE *v18; // rdx
  NTSTATUS v19; // ecx
  __int16 v20; // cx
  __int16 v21; // ax
  __int64 v22; // rcx
  char IoStatusBlock; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  char v25; // [rsp+80h] [rbp-80h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+88h] [rbp-78h] BYREF
  int v27; // [rsp+90h] [rbp-70h]
  void *FileHandle; // [rsp+98h] [rbp-68h] BYREF
  PFILE_OBJECT v29; // [rsp+A0h] [rbp-60h]
  PFLT_CONTEXT v30; // [rsp+A8h] [rbp-58h] BYREF
  PFLT_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v32; // [rsp+B8h] [rbp-48h]
  PFLT_CONTEXT v33; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE v34; // [rsp+C8h] [rbp-38h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-30h] BYREF
  PFLT_CONTEXT v36; // [rsp+D8h] [rbp-28h]
  PFLT_CONTEXT v37; // [rsp+E0h] [rbp-20h]
  __m128i Name; // [rsp+E8h] [rbp-18h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  struct _IO_STATUS_BLOCK v40; // [rsp+128h] [rbp+28h] BYREF

  v32 = a3;
  v5 = *(struct _FILE_OBJECT **)(a2 + 32);
  v6 = nullptr;
  v30 = nullptr;
  v33 = nullptr;
  v7 = nullptr;
  v8 = 1;
  Context = nullptr;
  FileNameInformation = nullptr;
  v9 = nullptr;
  v34 = nullptr;
  UnionContext = 0;
  v29 = nullptr;
  v25 = 0;
  FileHandle = nullptr;
  FileObject = nullptr;
  v37 = nullptr;
  v36 = nullptr;
  v11 = *(struct _FLT_INSTANCE **)(a2 + 24);
  Name = 0;
  memset(&ObjectAttributes, 0, 44);
  v40 = 0;
  if ( FltGetStreamHandleContext(v11, v5, &Context) < 0
    || (*((_DWORD *)Context + 10) & 1) == 0
    || (v27 = WcPrepareForDelete(CallbackData)) >= 0 )
  {
    ContextFileObject = WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &v33, &v30);
    v6 = v30;
    if ( ContextFileObject == 0 || v30 == nullptr )
      goto LABEL_3;
    UnionContext = WcGetUnionContext(
                     CallbackData,
                     *(struct _FLT_INSTANCE **)(a2 + 24),
                     *(struct _FILE_OBJECT **)(a2 + 32));
    if ( UnionContext != 0 && v6[28] != 0 )
    {
      v7 = ExAllocateFromPagedLookasideList(&stru_140010540);
      if ( v7 == nullptr )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_3;
        LODWORD(AllocationSize) = -1073741670;
        v16 = 58;
        IoStatusBlock = -40;
        goto LABEL_41;
      }
      if ( FltGetFileNameInformation(CallbackData, 0x301u, &FileNameInformation) >= 0
        && FltParseFileNameInformation(FileNameInformation) >= 0 )
      {
        Name = (__m128i)FileNameInformation->Name;
        v20 = _mm_cvtsi128_si32(Name) - FileNameInformation->FinalComponent.Length;
        v21 = v20 - 2;
        Name.m128i_i16[0] = v20 - 2;
        if ( v20 - 2 == FileNameInformation->Volume.Length )
          v21 = v20;
        v22 = *(_QWORD *)(a2 + 24);
        Name.m128i_i16[0] = v21;
        WcOpenPlaceHolder(v22, &Name, 41, *(unsigned int *)(UnionContext + 36));
        v9 = v29;
      }
      goto LABEL_3;
    }
    v8 = 0;
    goto LABEL_36;
  }
  v14 = ExAllocateFromPagedLookasideList(&stru_140010540);
  v7 = v14;
  if ( v14 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_3;
    LODWORD(AllocationSize) = -1073741670;
    v16 = 55;
    IoStatusBlock = -118;
    goto LABEL_41;
  }
  *((_BYTE *)v14 + 17) = 1;
  v17 = &WPP_fecf2b525f4d3ba93283c09904655356_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v17,
      5,
      56,
      (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
      144,
      v27);
  }
  if ( FltGetFileNameInformation(CallbackData, 0x101u, &FileNameInformation) >= 0 )
  {
    v18 = *(struct _FLT_INSTANCE **)(a2 + 24);
    ObjectAttributes.ObjectName = &FileNameInformation->Name;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v19 = FltCreateFileEx2(
            Globals,
            v18,
            &FileHandle,
            &FileObject,
            0x10000u,
            &ObjectAttributes,
            &v40,
            nullptr,
            0x80u,
            3u,
            1u,
            0x200000u,
            nullptr,
            0,
            0x800u,
            nullptr);
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(AllocationSize) = v19;
        v16 = 57;
        IoStatusBlock = -76;
LABEL_41:
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v15,
          5,
          v16,
          (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
          IoStatusBlock,
          AllocationSize);
        goto LABEL_3;
      }
      goto LABEL_3;
    }
    *v7 = 0;
    v8 = 5;
    v7[1] = 0;
    v7[3] = FileHandle;
    FileHandle = nullptr;
    *v32 = v7;
LABEL_36:
    v7 = nullptr;
  }
LABEL_3:
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( v7 != nullptr )
    ExFreeToPagedLookasideList(&stru_140010540, v7);
  if ( UnionContext != 0 )
    WcReleaseUnionContext(UnionContext);
  if ( v33 != nullptr )
    FltReleaseContext(v33);
  if ( v6 != nullptr )
    FltReleaseContext(v6);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v34 != nullptr )
    FltClose(v34);
  if ( v9 != nullptr )
    ObfDereferenceObject(v9);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( v36 != nullptr )
    FltReleaseContext(v36);
  if ( v37 != nullptr )
    FltReleaseContext(v37);
  return v8;
}

// ==================== 0x140027928: WcReleaseUnionContext ====================
void __fastcall WcReleaseUnionContext(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1, 0xFFFFFFFF) == 1 )
    WcCleanupUnionContext(a1);
}

// ==================== 0x14002794c: WcGetSetContextFileObject ====================
__int64 __fastcall WcGetSetContextFileObject(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        __int64 a3,
        int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  NTSTATUS StreamContext; // ebx
  _DWORD *v11; // r15
  PFLT_CONTEXT v12; // rcx
  NTSTATUS v13; // eax
  __int64 Silo; // rax
  int ParentSilo; // eax
  int SourceList; // eax
  int v17; // edx
  int v18; // edx
  int SetFileContext; // eax
  int v20; // edx
  int SetStreamContext; // eax
  int v22; // edx
  PFLT_CONTEXT v23; // rax
  int ReparseData; // eax
  int v26; // edx
  int v27; // eax
  char ContextFileObject; // [rsp+50h] [rbp-81h]
  PFLT_CONTEXT v29; // [rsp+58h] [rbp-79h] BYREF
  PFLT_CONTEXT Context; // [rsp+60h] [rbp-71h] BYREF
  int v31; // [rsp+68h] [rbp-69h]
  _DWORD Instancea[3]; // [rsp+6Ch] [rbp-65h] BYREF
  __int64 v33[3]; // [rsp+78h] [rbp-59h] BYREF
  _DWORD *v34; // [rsp+90h] [rbp-41h]
  __int128 v35; // [rsp+98h] [rbp-39h] BYREF
  _QWORD *v36; // [rsp+A8h] [rbp-29h]
  _QWORD *v37; // [rsp+B0h] [rbp-21h]
  __int128 FileInformation; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v39; // [rsp+C8h] [rbp-9h]

  v36 = a6;
  v37 = a7;
  v31 = a4;
  v39 = 0;
  v33[2] = a3;
  v33[1] = (__int64)v33;
  *(_QWORD *)&Instancea[1] = Instance;
  v33[0] = (__int64)v33;
  StreamContext = 0;
  Context = nullptr;
  v29 = nullptr;
  v11 = nullptr;
  v34 = nullptr;
  Instancea[0] = 0;
  FileInformation = 0;
  v35 = 0;
  ContextFileObject = WcGetContextFileObject(Instance, FileObject, &v29, &Context);
  if ( ContextFileObject != 0 )
  {
    if ( WcIsExpanded((__int64)v29) != 0 )
    {
LABEL_25:
      v12 = Context;
      goto LABEL_26;
    }
    v12 = Context;
    if ( Context != nullptr )
    {
LABEL_26:
      v23 = v29;
      v29 = nullptr;
      Context = nullptr;
      *v36 = v23;
      *v37 = v12;
      goto LABEL_27;
    }
    v11 = *((_DWORD **)v29 + 8);
  }
  else
  {
    ReparseData = WcGetReparseData(Instance, FileObject, (__int64)Instancea);
    v11 = v34;
    StreamContext = ReparseData;
    if ( ReparseData < 0 )
      goto LABEL_27;
    if ( *v34 != *(_DWORD *)(a3 + 36) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v26) = 3;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v26,
          5,
          11,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          247,
          *v34);
      }
      StreamContext = 260;
      goto LABEL_27;
    }
    v27 = WcValidateWcReparseInfo(v34, Instancea[0]);
    StreamContext = v27;
    if ( v27 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          5,
          12,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          3,
          v27);
      goto LABEL_27;
    }
  }
  WORD1(v35) = *((_WORD *)v11 + 16);
  LOWORD(v35) = WORD1(v35);
  *((_QWORD *)&v35 + 1) = (char *)v11 + 34;
  v13 = FltQueryInformationFile(Instance, FileObject, &FileInformation, 0x18u, FileStandardInformation, nullptr);
  StreamContext = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sDqd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        5,
        13,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        27,
        (char)FileObject,
        v13);
    goto LABEL_44;
  }
  if ( HIWORD(v39) == 0 )
  {
    StreamContext = FltGetStreamContext(*(PFLT_INSTANCE *)&Instancea[1], FileObject, &Context);
    if ( StreamContext < 0 )
    {
      if ( BYTE5(v39) == 0 || (v31 |= 1u, (v11[3] & 4) == 0) )
      {
        Silo = IoGetSilo(FileObject);
        ParentSilo = PsGetParentSilo(Silo);
        SourceList = WcGetSourceList(ParentSilo, (__int64)v33);
        StreamContext = SourceList;
        if ( SourceList < 0 )
        {
          if ( BYTE5(v39) == 0 || SourceList != -1073741772 && SourceList != -1073741766 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_sDZd(
                WPP_GLOBAL_Control->DeviceExtension,
                2,
                5,
                15,
                (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
                (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
                99,
                (__int64)&v35,
                SourceList);
            if ( StreamContext == -1073741766 )
              StreamContext = -1073741772;
            goto LABEL_27;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = 4;
            WPP_RECORDER_SF_sDZ(
              WPP_GLOBAL_Control->DeviceExtension,
              v17,
              5,
              14,
              (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
              80,
              (__int64)&v35);
          }
          StreamContext = 0;
        }
      }
    }
  }
  if ( ContextFileObject == 0 )
  {
    StreamContext = FltGetFileContext(*(PFLT_INSTANCE *)&Instancea[1], FileObject, &v29);
    if ( StreamContext < 0 )
    {
      if ( (v11[3] & 4) != 0 && BYTE5(v39) == 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 3;
        WPP_RECORDER_SF_sDqd(
          WPP_GLOBAL_Control->DeviceExtension,
          v18,
          5,
          16,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          152,
          (char)FileObject,
          StreamContext);
      }
      SetFileContext = WcGetSetFileContext(*(PFLT_INSTANCE *)&Instancea[1], FileObject, (__int64)&v29);
      StreamContext = SetFileContext;
      if ( SetFileContext >= 0 )
      {
        v11 = nullptr;
        goto LABEL_20;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = 4;
        WPP_RECORDER_SF_sDqd(
          WPP_GLOBAL_Control->DeviceExtension,
          v20,
          5,
          17,
          (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
          167,
          (char)FileObject,
          SetFileContext);
      }
LABEL_44:
      StreamContext = -1073741790;
      goto LABEL_27;
    }
  }
LABEL_20:
  if ( HIWORD(v39) != 0 )
    goto LABEL_25;
  v12 = Context;
  if ( Context != nullptr )
    goto LABEL_26;
  if ( (__int64 *)v33[0] == v33 )
    SetStreamContext = WcGetSetStreamContext(
                         *(PFLT_INSTANCE *)&Instancea[1],
                         FileObject,
                         v29,
                         16,
                         *((__int64 *)&FileInformation + 1),
                         (__int64)v33,
                         (__int64)&Context);
  else
    SetStreamContext = WcGetSetStreamContext(
                         *(PFLT_INSTANCE *)&Instancea[1],
                         FileObject,
                         v29,
                         *(_DWORD *)(*(_QWORD *)(v33[0] + 24) + 24LL),
                         *((__int64 *)&FileInformation + 1),
                         (__int64)v33,
                         (__int64)&Context);
  StreamContext = SetStreamContext;
  if ( SetStreamContext >= 0 )
    goto LABEL_25;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v22) = 4;
    WPP_RECORDER_SF_sDqd(
      WPP_GLOBAL_Control->DeviceExtension,
      v22,
      5,
      18,
      (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
      211,
      (char)FileObject,
      SetStreamContext);
  }
LABEL_27:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v29 != nullptr )
    FltReleaseContext(v29);
  if ( ContextFileObject == 0 && v11 != nullptr )
    ExFreePoolWithTag(v11, 0x69724357u);
  WcFreeSourceList(v33);
  return (unsigned int)StreamContext;
}

// ==================== 0x140027fa8: WcFreeSourceList ====================
void __fastcall WcFreeSourceList(_QWORD *a1)
{
  void *v2; // rbx
  _QWORD *v3; // rax
  struct _FLT_GENERIC_WORKITEM *v4; // rdx
  void *v5; // rcx

  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (void *)a1[1];
    if ( *(_QWORD **)v2 != a1 || (void *)*(v3 = *((_QWORD **)v2 + 1)) != v2 )
      __fastfail(3u);
    a1[1] = v3;
    *v3 = a1;
    if ( (*((_DWORD *)v2 + 8) & 1) != 0 )
    {
      v4 = *((struct _FLT_GENERIC_WORKITEM **)v2 + 2);
      v5 = *(void **)(*((_QWORD *)v2 + 3) + 8LL);
      if ( v4 != nullptr )
        WcCloseHandleAsync(v5, v4);
      else
        FltClose(v5);
      ObfDereferenceObject(*(PVOID *)(*((_QWORD *)v2 + 3) + 16LL));
      ExFreePoolWithTag(*((PVOID *)v2 + 3), 0x73734357u);
    }
    ExFreePoolWithTag(v2, 0x65734357u);
  }
}

// ==================== 0x140028064: WcGetReparseData ====================
__int64 __fastcall WcGetReparseData(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        int a3,
        unsigned __int16 **a4,
        ULONG *a5)
{
  ULONG OutputBufferLength; // ebx
  unsigned __int16 *OutputBuffer; // rdi
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  unsigned int v12; // ebx
  int v13; // edx
  ULONG *v14; // rax
  PULONG LengthReturned; // [rsp+38h] [rbp-30h]
  ULONG v17; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0;
  OutputBufferLength = a3 + 36;
  while ( 1 )
  {
    OutputBuffer = (unsigned __int16 *)ExAllocatePool2(256, OutputBufferLength, 1769096023);
    if ( OutputBuffer == nullptr )
      return (unsigned int)-1073741670;
    v10 = FltFsControlFile(Instance, FileObject, 0x900A8u, nullptr, 0, OutputBuffer, OutputBufferLength, &v17);
    v11 = v17;
    v12 = v10;
    if ( v17 < 8 || v10 != -2147483643 )
      break;
    OutputBufferLength = OutputBuffer[2] + 8;
    ExFreePoolWithTag(OutputBuffer, 0x69724357u);
  }
  v13 = -1073741195;
  if ( v10 == -1073741195 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(LengthReturned) = -1073741195;
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        131,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        43,
        LengthReturned);
    }
  }
  else if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(LengthReturned) = v10;
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        132,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        51,
        LengthReturned);
    }
  }
  else
  {
    if ( v17 >= (unsigned int)OutputBuffer[2] + 8 )
    {
      v14 = a5;
      *a4 = OutputBuffer;
      *v14 = v11;
      return v12;
    }
    v12 = 0xC0000102;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_sDqd(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        133,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        65,
        (char)FileObject,
        2);
    }
  }
  ExFreePoolWithTag(OutputBuffer, 0x69724357u);
  return v12;
}

// ==================== 0x14002825c: WcGetSetFileContext ====================
__int64 __fastcall WcGetSetFileContext(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, int a3, __int64 a4, _QWORD *a5)
{
  NTSTATUS v9; // ebx
  char *v10; // rcx
  NTSTATUS v11; // eax
  PFLT_CONTEXT v12; // rcx
  PFLT_CONTEXT NewContext; // [rsp+30h] [rbp-20h] BYREF
  PFLT_CONTEXT Context; // [rsp+38h] [rbp-18h] BYREF
  PFLT_CONTEXT OldContext; // [rsp+40h] [rbp-10h] BYREF

  NewContext = nullptr;
  OldContext = nullptr;
  Context = nullptr;
  v9 = FltAllocateContext(Globals, 4u, 0x60u, (POOL_TYPE)512, &NewContext);
  if ( v9 >= 0 )
  {
    FltGetInstanceContext(Instance, &Context);
    FltReferenceContext(Context);
    *(_QWORD *)NewContext = Context;
    *((_DWORD *)NewContext + 22) = a3;
    *((_QWORD *)NewContext + 10) = 0;
    *((_QWORD *)NewContext + 8) = a4;
    v10 = (char *)NewContext;
    *((_QWORD *)NewContext + 2) = 0;
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 2) = 1;
    KeInitializeEvent((PRKEVENT)(v10 + 32), SynchronizationEvent, 0);
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)NewContext + 9);
    v11 = FltSetFileContext(Instance, FileObject, FLT_SET_CONTEXT_KEEP_IF_EXISTS, NewContext, &OldContext);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v12 = NewContext;
    }
    else
    {
      if ( v11 != -1071906814 )
      {
        *((_QWORD *)NewContext + 8) = 0;
        FltReleaseContext(NewContext);
        goto LABEL_8;
      }
      FltReleaseContext(NewContext);
      v12 = OldContext;
      v9 = 0;
      NewContext = OldContext;
    }
    *a5 = v12;
  }
LABEL_8:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)v9;
}

// ==================== 0x1400283f4: WcGetSetStreamContext ====================
NTSTATUS __fastcall WcGetSetStreamContext(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        PFLT_CONTEXT Context,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  NTSTATUS result; // eax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  PFLT_CONTEXT v15; // rcx
  __int64 Source; // rax
  __int64 v17; // rdi
  NTSTATUS InstanceContext; // ebx
  _QWORD *i; // rbx
  PFLT_GENERIC_WORKITEM GenericWorkItem; // rax
  NTSTATUS v21; // eax
  int v22; // edx
  PFLT_CONTEXT v23; // rax
  char v24; // bl
  int v25; // edx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // r9d
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  char v31; // [rsp+30h] [rbp-71h]
  NTSTATUS Status; // [rsp+38h] [rbp-69h]
  PFLT_CONTEXT NewContext; // [rsp+40h] [rbp-61h] BYREF
  ULONG LengthReturned; // [rsp+48h] [rbp-59h] BYREF
  PFLT_CONTEXT Contexta; // [rsp+50h] [rbp-51h] BYREF
  PFLT_CONTEXT OldContext; // [rsp+58h] [rbp-49h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-41h]
  struct _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-39h] BYREF
  _QWORD FileInformation[3]; // [rsp+78h] [rbp-29h] BYREF

  NewContext = nullptr;
  OldContext = nullptr;
  v37 = a8;
  LengthReturned = 0;
  Contexta = nullptr;
  memset(FileInformation, 0, sizeof(FileInformation));
  IoStatus = 0;
  result = FltAllocateContext(Globals, 8u, 0x108u, (POOL_TYPE)512, &NewContext);
  if ( result < 0 )
    return result;
  memset(NewContext, 0, 0x108u);
  FltReferenceContext(Context);
  _InterlockedIncrement((volatile signed __int32 *)a4);
  v13 = NewContext;
  *((_QWORD *)NewContext + 1) = NewContext;
  *v13 = v13;
  *((_DWORD *)NewContext + 4) = 0;
  *((_DWORD *)NewContext + 5) = 0;
  *((_QWORD *)NewContext + 4) = Context;
  *((_DWORD *)NewContext + 6) = a5;
  *((_QWORD *)NewContext + 6) = FileObject->SectionObjectPointer;
  *((_QWORD *)NewContext + 32) = 0;
  *((_BYTE *)NewContext + 28) = 0;
  *((_BYTE *)NewContext + 29) = 0;
  *((_QWORD *)NewContext + 5) = a4;
  *((_QWORD *)NewContext + 28) = 0;
  ExInitializeResourceLite((PERESOURCE)((char *)NewContext + 120));
  KeInitializeEvent((PRKEVENT)((char *)NewContext + 232), SynchronizationEvent, 1u);
  v14 = (char *)NewContext + 56;
  *((_QWORD *)NewContext + 8) = (char *)NewContext + 56;
  *v14 = v14;
  if ( a7 != nullptr && (_QWORD *)*a7 != a7 )
  {
    *((_QWORD *)NewContext + 9) = a6;
    *((_QWORD *)NewContext + 7) = *a7;
    *((_QWORD *)NewContext + 8) = a7[1];
    *(_QWORD *)(*a7 + 8LL) = (char *)NewContext + 56;
    *(_QWORD *)a7[1] = (char *)NewContext + 56;
    v15 = NewContext;
    a7[1] = a7;
    *a7 = a7;
    Source = WcGetSource((__int64)v15);
    v17 = Source;
    if ( (*(_DWORD *)(*(_QWORD *)(Source + 32) + 16LL) & 1) == 0 )
    {
      InstanceContext = FltGetInstanceContext(*(PFLT_INSTANCE *)Source, &Contexta);
      if ( InstanceContext < 0 )
        goto LABEL_18;
      InstanceContext = FltQueryInformationFile(
                          *(PFLT_INSTANCE *)v17,
                          *(PFILE_OBJECT *)(v17 + 16),
                          FileInformation,
                          0x18u,
                          FileMaximumInformation|FileBothDirectoryInformation,
                          &LengthReturned);
      if ( InstanceContext < 0 )
        goto LABEL_18;
      *(__m128i *)((char *)NewContext + 100) = *(__m128i *)((char *)Contexta + 40);
      *(_OWORD *)((char *)NewContext + 84) = *(_OWORD *)&FileInformation[1];
    }
  }
  for ( i = *((_QWORD **)NewContext + 7); i != (_QWORD *)((char *)NewContext + 56); i = (_QWORD *)*i )
  {
    if ( (i[4] & 1) != 0 )
    {
      GenericWorkItem = FltAllocateGenericWorkItem();
      i[2] = GenericWorkItem;
      if ( GenericWorkItem == nullptr )
      {
        InstanceContext = -1073741670;
        goto LABEL_18;
      }
    }
  }
  if ( (*((_BYTE *)Context + 88) & 1) != 0 || (a5 & 0x10) != 0 )
    goto LABEL_14;
  v24 = 0;
  if ( IoGetTopLevelIrp() == nullptr )
  {
    IoSetTopLevelIrp((PIRP)1);
    v24 = 1;
  }
  FsRtlAcquireFileExclusive(FileObject);
  CcCoherencyFlushAndPurgeCache(FileObject->SectionObjectPointer, nullptr, 0, &IoStatus, 0);
  if ( v24 != 0 )
    IoSetTopLevelIrp(nullptr);
  FsRtlReleaseFile(FileObject);
  InstanceContext = IoStatus.Status;
  if ( IoStatus.Status >= 0 )
  {
    if ( WcIsSourceAvailable((__int64)NewContext) )
    {
      v27 = WcSyncPlaceholderFileSize(Instance, FileObject, v26, a6);
      InstanceContext = v27;
      if ( v27 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_18;
        Status = v27;
        v28 = 12;
        v31 = 95;
        goto LABEL_36;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v25) = 2;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v25,
        5,
        13,
        (__int64)&WPP_2b73349c3ae735a72745210a57314671_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\context.c",
        111);
    }
LABEL_14:
    v21 = FltSetStreamContext(Instance, FileObject, FLT_SET_CONTEXT_KEEP_IF_EXISTS, NewContext, &OldContext);
    InstanceContext = v21;
    if ( v21 >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)(a4 + 28) - 2) <= 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a4 + 200));
        v29 = NewContext;
        v30 = *(_QWORD **)(a4 + 192);
        if ( *v30 != a4 + 184 )
          __fastfail(3u);
        *(_QWORD *)NewContext = a4 + 184;
        v29[1] = v30;
        *v30 = v29;
        *(_QWORD *)(a4 + 192) = v29;
        FltReferenceContext(NewContext);
        ExReleaseFastMutex((PFAST_MUTEX)(a4 + 200));
      }
      v23 = NewContext;
      goto LABEL_17;
    }
    if ( v21 == -1071906814 )
    {
      FltReleaseContext(NewContext);
      v23 = OldContext;
      InstanceContext = 0;
LABEL_17:
      NewContext = nullptr;
      *v37 = v23;
      goto LABEL_18;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_18;
    Status = v21;
    v28 = 14;
    v31 = -122;
    goto LABEL_36;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Status = IoStatus.Status;
    v28 = 11;
    v31 = 70;
LABEL_36:
    LOBYTE(v22) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v22,
      5,
      v28,
      (__int64)&WPP_2b73349c3ae735a72745210a57314671_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\context.c",
      v31,
      Status);
  }
LABEL_18:
  if ( Contexta != nullptr )
    FltReleaseContext(Contexta);
  if ( NewContext != nullptr )
    FltReleaseContext(NewContext);
  return InstanceContext;
}

// ==================== 0x140028994: WcGetSourceList ====================
__int64 __fastcall WcGetSourceList(__int64 a1, __int64 a2, __int64 a3, ULONG a4, __int64 **a5)
{
  __int64 Pool2; // rdi
  __int64 v6; // r15
  int v7; // r14d
  _QWORD *v8; // rcx
  USHORT v9; // ax
  __int64 v11; // r12
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  int ReparseData; // ebx
  __int64 v16; // r14
  int v17; // eax
  __int64 v18; // r12
  __int64 *v19; // rax
  __int64 v20; // rax
  int v21; // eax
  int v22; // edx
  int v23; // r8d
  int v24; // eax
  int v25; // edx
  int v26; // r8d
  __int64 v27; // rax
  int v28; // r9d
  int v29; // r9d
  int inserted; // eax
  int v31; // edx
  int v32; // eax
  int v33; // eax
  int v34; // edx
  int v35; // r8d
  __int64 v36; // rax
  __int64 *v37; // rax
  int Source; // [rsp+20h] [rbp-81h]
  int Sourcea; // [rsp+20h] [rbp-81h]
  int v41; // [rsp+28h] [rbp-79h]
  int v42; // [rsp+28h] [rbp-79h]
  char v43; // [rsp+30h] [rbp-71h]
  char v44; // [rsp+30h] [rbp-71h]
  __m128i *v45; // [rsp+38h] [rbp-69h]
  __m128i *v46; // [rsp+38h] [rbp-69h]
  char v47; // [rsp+48h] [rbp-59h]
  char v48; // [rsp+48h] [rbp-59h]
  UNICODE_STRING v49; // [rsp+50h] [rbp-51h] BYREF
  __int64 v50; // [rsp+60h] [rbp-41h] BYREF
  ULONG v51; // [rsp+68h] [rbp-39h]
  ULONG v52[3]; // [rsp+6Ch] [rbp-35h] BYREF
  int v53[2]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v54; // [rsp+80h] [rbp-21h]
  __int64 v55; // [rsp+88h] [rbp-19h]
  int v56[2]; // [rsp+90h] [rbp-11h]
  __int64 v57; // [rsp+98h] [rbp-9h]
  __m128i v58; // [rsp+A0h] [rbp-1h] BYREF

  *(_QWORD *)v53 = 0;
  Pool2 = 0;
  v50 = 0;
  v6 = 0;
  memset(v52, 0, sizeof(v52));
  v57 = a2 + 168;
  v7 = a1;
  *(_QWORD *)v56 = a1;
  v8 = (_QWORD *)(a2 + 168);
  v9 = *(_WORD *)(a3 + 24);
  v51 = a4;
  v11 = a2;
  v55 = a2;
  *(_DWORD *)(&v49.MaximumLength + 1) = 0;
  v49.MaximumLength = v9;
  v49.Length = v9;
  v49.Buffer = (PWSTR)(a3 + 26);
  v58 = *(__m128i *)(a3 + 8);
  if ( (a4 & 1) != 0 )
  {
    while ( 1 )
    {
      v12 = WcLookupLayer(v11, v8, &v58, v53);
      ReparseData = v12;
      if ( v12 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_48;
        v47 = v12;
        v28 = 96;
        v45 = &v58;
        v43 = 26;
        goto LABEL_47;
      }
      v16 = *(_QWORD *)v53;
      v54 = *(_QWORD *)v53 + 48LL;
      if ( Pool2 != 0 )
      {
        *(_OWORD *)Pool2 = 0;
        *(_OWORD *)(Pool2 + 16) = 0;
        *(_QWORD *)(Pool2 + 32) = 0;
      }
      else
      {
        Pool2 = ExAllocatePool2(256, 40, 1702052695);
        if ( Pool2 == 0 )
          goto LABEL_5;
      }
      v50 = 0;
      if ( *(_DWORD *)(v11 + 28) == 1 && (ReparseData = WcLookupDirectoryTableEntry(v16, &v49, &v50)) >= 0
        || (v17 = WcOpenSourceFile(v56[0], v16, 0, 0, &v49, v51, (__int64)&v50),
            *(_DWORD *)(Pool2 + 32) |= 1u,
            ReparseData = v17,
            v17 >= 0) )
      {
        v18 = v50;
        *(_QWORD *)(Pool2 + 24) = v50;
        v19 = a5[1];
        if ( (__int64 **)*v19 != a5 )
          goto LABEL_61;
        v8 = (_QWORD *)v54;
        *(_QWORD *)(Pool2 + 8) = v19;
        *(_QWORD *)Pool2 = a5;
        *v19 = Pool2;
        v20 = v57;
        a5[1] = (__int64 *)Pool2;
        Pool2 = 0;
        if ( *v8 == v20 )
          goto LABEL_40;
        v21 = *(_DWORD *)(v16 + 16);
        if ( (v21 & 2) != 0 )
          goto LABEL_40;
        if ( (v21 & 4) != 0 )
        {
          v11 = v55;
          v58 = (__m128i)GUID_NULL;
          goto LABEL_27;
        }
        if ( v6 != 0 )
        {
          ExFreePoolWithTag((PVOID)v6, 0x69724357u);
          v6 = 0;
          *(_QWORD *)&v52[1] = 0;
        }
        if ( (*(_DWORD *)(v18 + 24) & 0x400) == 0 )
          goto LABEL_40;
        ReparseData = WcGetReparseData(
                        *(PFLT_INSTANCE *)v18,
                        *(PFILE_OBJECT *)(v18 + 16),
                        *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 88LL),
                        (unsigned __int16 **)&v52[1],
                        v52);
        if ( ReparseData == -1073741195 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v22) = 3;
            WPP_RECORDER_SF_sD_guid_Zd(
              WPP_GLOBAL_Control->DeviceExtension,
              v22,
              v23,
              98,
              Source,
              v41,
              156,
              v16,
              (__int64)&v49,
              117);
          }
          v6 = *(_QWORD *)&v52[1];
          ReparseData = 0;
LABEL_40:
          if ( *(_DWORD *)(v55 + 28) == 1 )
          {
            inserted = WcInsertDirectoryTableSourceList(a5, &v49);
            ReparseData = inserted;
            if ( inserted < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v31) = 2;
                WPP_RECORDER_SF_sDZd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v31,
                  5,
                  102,
                  (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
                  (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
                  24,
                  (__int64)&v49,
                  inserted);
              }
              ReparseData = 0;
            }
          }
LABEL_48:
          if ( Pool2 != 0 )
            goto LABEL_57;
LABEL_58:
          if ( ReparseData < 0 )
LABEL_59:
            WcFreeSourceList(a5);
          goto LABEL_63;
        }
        v11 = v55;
        v6 = *(_QWORD *)&v52[1];
        if ( **(_DWORD **)&v52[1] != *(_DWORD *)(v55 + 36) )
          goto LABEL_40;
        v24 = WcValidateWcReparseInfo(*(_QWORD *)&v52[1], v52[0]);
        ReparseData = v24;
        if ( v24 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_59;
          v48 = v24;
          v29 = 99;
          v46 = (__m128i *)v16;
          v44 = -72;
          goto LABEL_36;
        }
        v58 = *(__m128i *)(v6 + 16);
        v49.MaximumLength = *(_WORD *)(v6 + 32);
        v49.Length = v49.MaximumLength;
        v49.Buffer = (PWSTR)(v6 + 34);
      }
      else
      {
        if ( (*(_DWORD *)(v16 + 16) & 4) == 0 || v17 != -1073741772 && v17 != -1073741766 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_48;
          v47 = v17;
          v28 = 97;
          v45 = (__m128i *)v16;
          v43 = 104;
LABEL_47:
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_sD_guid_Zd(
            WPP_GLOBAL_Control->DeviceExtension,
            v13,
            v14,
            v28,
            Source,
            v41,
            v43,
            (__int64)v45,
            (__int64)&v49,
            v47);
          goto LABEL_48;
        }
        ReparseData = 0;
        v58 = (__m128i)GUID_NULL;
      }
      v8 = (_QWORD *)v54;
LABEL_27:
      if ( (*(_DWORD *)(v16 + 16) & 4) == 0 )
      {
        v27 = v58.m128i_i64[0];
        if ( v58.m128i_i64[0] == 0 )
          v27 = v58.m128i_i64[1];
        if ( v27 != 0 )
          goto LABEL_40;
      }
    }
  }
  v32 = WcLookupLayer(a2, a2 + 168, &v58, v53);
  ReparseData = v32;
  if ( v32 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = v32;
      v29 = 100;
      v46 = &v58;
      v44 = -31;
LABEL_36:
      LOBYTE(v25) = 2;
      WPP_RECORDER_SF_sD_guid_Zd(
        WPP_GLOBAL_Control->DeviceExtension,
        v25,
        v26,
        v29,
        Source,
        v41,
        v44,
        (__int64)v46,
        (__int64)&v49,
        v48);
    }
    goto LABEL_59;
  }
  Pool2 = ExAllocatePool2(256, 40, 1702052695);
  if ( Pool2 == 0 )
  {
LABEL_5:
    ReparseData = -1073741670;
    goto LABEL_59;
  }
  v33 = WcOpenSourceFile(v7, v53[0], 0, 0, &v49, a4, (__int64)&v50);
  ReparseData = v33;
  if ( v33 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v34) = 2;
      WPP_RECORDER_SF_sD_guid_Zd(
        WPP_GLOBAL_Control->DeviceExtension,
        v34,
        v35,
        101,
        Sourcea,
        v42,
        253,
        (__int64)&v58,
        (__int64)&v49,
        v33);
    }
LABEL_57:
    ExFreePoolWithTag((PVOID)Pool2, 0x65734357u);
    goto LABEL_58;
  }
  v36 = v50;
  *(_DWORD *)(Pool2 + 32) |= 1u;
  *(_QWORD *)(Pool2 + 24) = v36;
  v37 = a5[1];
  if ( (__int64 **)*v37 != a5 )
LABEL_61:
    __fastfail(3u);
  *(_QWORD *)Pool2 = a5;
  *(_QWORD *)(Pool2 + 8) = v37;
  *v37 = Pool2;
  a5[1] = (__int64 *)Pool2;
LABEL_63:
  if ( v6 != 0 )
    ExFreePoolWithTag((PVOID)v6, 0x69724357u);
  return (unsigned int)ReparseData;
}

// ==================== 0x140028f80: WcPreSetInformation ====================
__int64 __fastcall WcPreSetInformation(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  unsigned int v4; // ebx
  PFLT_IO_PARAMETER_BLOCK Iopb; // r8
  ULONG Options; // edx
  _BYTE *EaBuffer; // rax
  unsigned int v9; // ebx
  NTSTATUS SetInformation; // eax

  v4 = 1;
  if ( (unsigned __int8)WcUnionsExistForInstance(
                          *(struct _FLT_INSTANCE **)(a2 + 24),
                          *(_QWORD *)(a2 + 32),
                          nullptr,
                          nullptr) != 0 )
  {
    Iopb = CallbackData->Iopb;
    Options = Iopb->Parameters.Create.Options;
    switch ( Options )
    {
      case 0xAu:
      case 0x41u:
        SetInformation = WcProcessSetRenameInformation(CallbackData);
        if ( SetInformation < 0 )
          goto LABEL_16;
        return v4;
      case 0xBu:
      case 0x48u:
        SetInformation = WcProcessSetLinkInformation(CallbackData, a2);
        if ( SetInformation < 0 )
          goto LABEL_16;
        return 0;
      case 0xDu:
      case 0x40u:
        EaBuffer = Iopb->Parameters.Create.EaBuffer;
        v9 = 0;
        if ( Options == 13 )
        {
          if ( *EaBuffer != 1 )
            goto LABEL_8;
        }
        else if ( Options != 64 || (*(_DWORD *)EaBuffer & 1) == 0 )
        {
          goto LABEL_8;
        }
        v9 = WcPrepareForDelete(CallbackData);
LABEL_8:
        SetInformation = v9;
        v4 = v9 >> 31;
        goto LABEL_9;
      case 0x15u:
        if ( BYTE3(qword_1400106E2) == 0 )
        {
          SetInformation = WcBlockQuerySetInformation(CallbackData, a2);
LABEL_9:
          if ( SetInformation < 0 )
          {
LABEL_16:
            CallbackData->IoStatus.Status = SetInformation;
            v4 = 4;
            CallbackData->IoStatus.Information = 0;
          }
        }
        return v4;
      default:
        return v4;
    }
  }
  return v4;
}

// ==================== 0x1400290bc: WcPrepareForDelete ====================
__int64 __fastcall WcPrepareForDelete(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  struct _FILE_OBJECT *v2; // r8
  struct _FLT_INSTANCE *v4; // rdx
  int IsDirectoryEmpty; // edi
  __int64 UnionContext; // rax
  int v8; // edx
  __int64 v9; // r13
  __int64 v11; // r14
  int v12; // edx
  int v13; // r9d
  PFLT_CONTEXT v14; // r14
  __int16 v15; // cx
  __int16 v16; // ax
  __int64 v17; // rcx
  int v18; // edx
  char *v19; // rbx
  char FileName; // [rsp+30h] [rbp-89h]
  int RestartScan; // [rsp+38h] [rbp-81h]
  char v22[8]; // [rsp+50h] [rbp-69h] BYREF
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-61h] BYREF
  _BYTE *v24; // [rsp+60h] [rbp-59h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation[3]; // [rsp+68h] [rbp-51h] BYREF
  PVOID Object; // [rsp+80h] [rbp-39h]
  HANDLE FileHandle; // [rsp+88h] [rbp-31h]
  __m128i v28[2]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v29[4]; // [rsp+B0h] [rbp-9h] BYREF
  int v30[2]; // [rsp+D0h] [rbp+17h]

  v2 = *(struct _FILE_OBJECT **)(a2 + 32);
  v24 = nullptr;
  Context = nullptr;
  v4 = *(struct _FLT_INSTANCE **)(a2 + 24);
  IsDirectoryEmpty = 0;
  v22[0] = 0;
  memset(FileNameInformation, 0, sizeof(FileNameInformation));
  memset(v28, 0, sizeof(v28));
  FileHandle = nullptr;
  Object = nullptr;
  v22[1] = 0;
  *(_QWORD *)v30 = 0;
  memset(v29, 0, sizeof(v29));
  UnionContext = WcGetUnionContext(CallbackData, v4, v2);
  v9 = UnionContext;
  if ( UnionContext != 0 )
  {
    if ( *(_DWORD *)(UnionContext + 24) == 2 )
    {
      IsDirectoryEmpty = -1073741637;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          13,
          184,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          51);
      }
      goto LABEL_48;
    }
    if ( WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context, (PFLT_CONTEXT *)&v24) == 0 )
    {
      IsDirectoryEmpty = FltGetFileNameInformation(CallbackData, 0x101u, FileNameInformation);
      if ( IsDirectoryEmpty >= 0 )
      {
        IsDirectoryEmpty = FltParseFileNameInformation(FileNameInformation[0]);
        if ( IsDirectoryEmpty >= 0 && FileNameInformation[0]->Stream.Length == 0 )
        {
          v28[0] = (__m128i)FileNameInformation[0]->Name;
          v15 = _mm_cvtsi128_si32(v28[0]) - FileNameInformation[0]->FinalComponent.Length;
          v16 = v15 - 2;
          v28[0].m128i_i16[0] = v15 - 2;
          if ( v15 - 2 == FileNameInformation[0]->Volume.Length )
            v16 = v15;
          v17 = *(_QWORD *)(a2 + 24);
          v28[0].m128i_i16[0] = v16;
          IsDirectoryEmpty = WcOpenPlaceHolder(v17, v28, 41, *(unsigned int *)(v9 + 36));
          if ( IsDirectoryEmpty >= 0 )
          {
            IsDirectoryEmpty = 0;
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v18) = 2;
            WPP_RECORDER_SF_sDdZ(
              WPP_GLOBAL_Control->DeviceExtension,
              v18,
              10,
              189,
              (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
              202,
              IsDirectoryEmpty,
              (__int64)v28);
          }
        }
      }
      goto LABEL_48;
    }
    v11 = (__int64)v24;
    if ( WcIsPlaceHolderDirectory((__int64)Context, (__int64)v24) )
    {
      if ( WcIsSourcedStream(v11) )
      {
        IsDirectoryEmpty = WcIsDirectoryEmpty(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), v22);
        if ( IsDirectoryEmpty < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_48:
            WcReleaseUnionContext((volatile signed __int32 *)v9);
            goto LABEL_2;
          }
          RestartScan = IsDirectoryEmpty;
          v13 = 185;
          FileName = 79;
          LOBYTE(v12) = 2;
LABEL_22:
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            13,
            v13,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            FileName,
            RestartScan);
          goto LABEL_48;
        }
        if ( v22[0] == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v12) = 4;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v12,
              13,
              186,
              (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
              94,
              IsDirectoryEmpty);
          }
          IsDirectoryEmpty = -1073741567;
          goto LABEL_48;
        }
      }
      IsDirectoryEmpty = WcRemoveTombstonesFromDirectory(
                           CallbackData,
                           *(struct _FLT_INSTANCE **)(a2 + 24),
                           *(struct _FILE_OBJECT **)(a2 + 32));
      if ( IsDirectoryEmpty < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_48;
        RestartScan = IsDirectoryEmpty;
        v13 = 187;
        FileName = 109;
        LOBYTE(v12) = 4;
        goto LABEL_22;
      }
    }
    else
    {
      v14 = Context;
      if ( !WcIsPlaceHolderStream((__int64)Context, (__int64)v24) && WcIsPlaceHolder((__int64)v14) != 0 )
      {
        IsDirectoryEmpty = WcSetPlaceHolderFlagsSynchronized(CallbackData, *(PVOID *)(a2 + 24), *(PVOID *)(a2 + 32));
        if ( IsDirectoryEmpty >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_48;
        RestartScan = IsDirectoryEmpty;
        v13 = 188;
        FileName = -124;
        LOBYTE(v12) = 3;
        goto LABEL_22;
      }
    }
    if ( v24 != nullptr
      || (IsDirectoryEmpty = FltQueryInformationFile(
                               *(PFLT_INSTANCE *)(a2 + 24),
                               *(PFILE_OBJECT *)(a2 + 32),
                               v29,
                               0x28u,
                               FileBasicInformation,
                               nullptr)) >= 0
      && (IsDirectoryEmpty = WcGetSetStreamContext(
                               *(PFLT_INSTANCE *)(a2 + 24),
                               *(PFILE_OBJECT *)(a2 + 32),
                               Context,
                               v9,
                               v30[0],
                               0,
                               nullptr,
                               &v24)) >= 0 )
    {
      v19 = (char *)Context;
      ExAcquireFastMutex((PFAST_MUTEX)((char *)Context + 8));
      v24[28] = 1;
      ExReleaseFastMutex((PFAST_MUTEX)(v19 + 8));
    }
    goto LABEL_48;
  }
LABEL_2:
  if ( FileNameInformation[0] != nullptr )
    FltReleaseFileNameInformation(FileNameInformation[0]);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v24 != nullptr )
    FltReleaseContext(v24);
  return (unsigned int)IsDirectoryEmpty;
}

// ==================== 0x14002978c: WcProcessSetRenameInformation ====================
__int64 __fastcall WcProcessSetRenameInformation(PFLT_CALLBACK_DATA CallbackData, __int64 a2, _QWORD *a3)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  int v6; // ebx
  _DWORD **v7; // r15
  void *v8; // rdi
  struct _FILE_OBJECT *v9; // r14
  char v10; // r12
  struct _FILE_OBJECT *ParentOfTarget; // rdx
  int v12; // edx
  char ContextFileObject; // al
  PFLT_CONTEXT v15; // rbx
  void *v16; // r8
  void *v17; // rdx
  NTSTATUS v18; // eax
  int v19; // r9d
  int v20; // r8d
  char v21; // bl
  unsigned int v22; // r12d
  PVOID v23; // rax
  __int16 v24; // cx
  USHORT v25; // cx
  USHORT v26; // ax
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  _QWORD *v30; // rax
  char v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-C8h]
  int v33; // [rsp+38h] [rbp-C8h]
  char v34; // [rsp+50h] [rbp-B0h] BYREF
  char v35; // [rsp+51h] [rbp-AFh]
  char v36; // [rsp+52h] [rbp-AEh] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+58h] [rbp-A8h] BYREF
  struct _FILE_OBJECT *v38; // [rsp+60h] [rbp-A0h] BYREF
  PFLT_CONTEXT v39; // [rsp+68h] [rbp-98h] BYREF
  ULONG LengthReturned; // [rsp+70h] [rbp-90h] BYREF
  PFLT_CONTEXT Context; // [rsp+78h] [rbp-88h] BYREF
  PFLT_CONTEXT v42; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *UnionContext; // [rsp+88h] [rbp-78h]
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  HANDLE FileHandle; // [rsp+98h] [rbp-68h]
  UNICODE_STRING Name; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v47; // [rsp+B0h] [rbp-50h]
  __int128 FileInformation; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-38h]
  char v50[32]; // [rsp+D0h] [rbp-30h] BYREF
  char *v51; // [rsp+F0h] [rbp-10h]
  int v52; // [rsp+F8h] [rbp-8h]
  int v53; // [rsp+FCh] [rbp-4h]
  char *v54; // [rsp+100h] [rbp+0h]
  int v55; // [rsp+108h] [rbp+8h]
  int v56; // [rsp+10Ch] [rbp+Ch]
  struct _FILE_OBJECT **v57; // [rsp+110h] [rbp+10h]
  int v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+11Ch] [rbp+1Ch]

  v47 = a3;
  FileNameInformation = nullptr;
  LengthReturned = 0;
  Iopb = CallbackData->Iopb;
  Context = nullptr;
  v6 = 0;
  v39 = nullptr;
  v7 = nullptr;
  v44 = 0;
  v42 = nullptr;
  v8 = nullptr;
  UnionContext = nullptr;
  v9 = nullptr;
  Name = 0;
  FileHandle = nullptr;
  v10 = 0;
  v38 = nullptr;
  v34 = 0;
  FileInformation = 0;
  v49 = 0;
  ParentOfTarget = Iopb->Parameters.SetFileInformation.ParentOfTarget;
  v36 = 0;
  v35 = 0;
  if ( WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), ParentOfTarget, &Context, &v39) != 0
    && WcIsPlaceHolderDirectory((__int64)Context, (__int64)v39)
    && WcIsUnionValid(*((_QWORD *)v39 + 5)) )
  {
    v6 = WcPrepareTargetDirectoryForRenameOrLink(CallbackData, a2);
    if ( v6 < 0 )
      goto LABEL_3;
  }
  UnionContext = (volatile signed __int32 *)WcGetUnionContext(
                                              CallbackData,
                                              *(struct _FLT_INSTANCE **)(a2 + 24),
                                              *(struct _FILE_OBJECT **)(a2 + 32));
  if ( UnionContext == nullptr )
    goto LABEL_3;
  ContextFileObject = WcGetContextFileObject(
                        *(PFLT_INSTANCE *)(a2 + 24),
                        *(PFILE_OBJECT *)(a2 + 32),
                        (PFLT_CONTEXT *)&v44,
                        &v42);
  v7 = (_DWORD **)v44;
  if ( ContextFileObject != 0 )
  {
    v15 = v42;
    if ( WcIsPlaceHolderDirectory(v44, (__int64)v42) )
    {
      v10 = 1;
      v35 = 1;
    }
    else if ( WcIsPlaceHolderStream((__int64)v7, (__int64)v15) )
    {
      v36 = 1;
    }
    else if ( WcIsPlaceHolder((__int64)v7) == 0 )
    {
      goto LABEL_36;
    }
    v16 = *(void **)(a2 + 32);
    v17 = *(void **)(a2 + 24);
    v34 = 1;
    v6 = WcSetPlaceHolderFlagsSynchronized(CallbackData, v17, v16);
    if ( v6 < 0 )
      goto LABEL_3;
    if ( v10 != 0 || v36 != 0 )
    {
      v21 = v35;
      goto LABEL_47;
    }
  }
LABEL_36:
  v18 = FltQueryInformationFile(
          *(PFLT_INSTANCE *)(a2 + 24),
          *(PFILE_OBJECT *)(a2 + 32),
          &FileInformation,
          0x18u,
          FileStandardInformation,
          &LengthReturned);
  v6 = v18;
  if ( v18 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_3;
    v33 = v18;
    v19 = 10;
    v31 = -92;
    v20 = 13;
    goto LABEL_39;
  }
  if ( BYTE5(v49) != 0 )
  {
    v21 = 1;
  }
  else
  {
    if ( __PAIR16__(BYTE6(v49), 0) != HIBYTE(v49) )
      goto LABEL_3;
    v21 = v35;
  }
  if ( v34 == 0 )
  {
    v22 = *((_DWORD *)UnionContext + 9);
    goto LABEL_48;
  }
LABEL_47:
  v22 = *v7[8];
LABEL_48:
  v23 = ExAllocateFromPagedLookasideList(&stru_140010540);
  v8 = v23;
  if ( v23 == nullptr )
  {
    v6 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_3;
    v19 = 11;
    v33 = -1073741670;
    v31 = -61;
    v20 = 5;
LABEL_39:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      v20,
      v19,
      (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
      v31,
      v33);
    goto LABEL_3;
  }
  *((_BYTE *)v23 + 16) = v21;
  v6 = FltGetFileNameInformation(CallbackData, 0x101u, &FileNameInformation);
  if ( v6 >= 0 )
  {
    v6 = FltParseFileNameInformation(FileNameInformation);
    if ( v6 >= 0 )
    {
      v24 = _mm_cvtsi128_si32((__m128i)FileNameInformation->Name);
      Name = FileNameInformation->Name;
      v25 = v24 - FileNameInformation->FinalComponent.Length;
      v26 = v25 - 2;
      Name.Length = v25 - 2;
      if ( v25 - 2 == FileNameInformation->Volume.Length )
        v26 = v25;
      v27 = *(_QWORD *)(a2 + 24);
      Name.Length = v26;
      v28 = WcOpenPlaceHolder(v27, &Name, 41, v22);
      v6 = v28;
      if ( v28 >= 0 )
      {
        v9 = v38;
        if ( v34 != 0
          && (v29 = WcAddInMemoryTombstone(
                      CallbackData,
                      *(struct _FLT_INSTANCE **)(a2 + 24),
                      &FileNameInformation->FinalComponent,
                      *((_BYTE *)v8 + 16),
                      v38),
              v6 = v29,
              v29 < 0) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v12) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v12,
              5,
              13,
              (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
              8,
              v29);
          }
          if ( (unsigned int)dword_140010060 > 5
            && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
          {
            v53 = 0;
            v56 = 0;
            v59 = 0;
            v51 = &v36;
            v52 = 1;
            v54 = &v34;
            v55 = 1;
            v57 = &v38;
            v36 = 3;
            v34 = 9;
            LODWORD(v38) = v6;
            v58 = 4;
            tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C77A, 0, 0, 5, v50);
          }
        }
        else
        {
          *(_QWORD *)v8 = FileNameInformation;
          FileNameInformation = nullptr;
          v30 = v47;
          *((_QWORD *)v8 + 1) = v9;
          v9 = nullptr;
          *v30 = v8;
          v8 = nullptr;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_sDdZ(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            5,
            12,
            (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
            242,
            v28,
            (__int64)&Name);
        }
        v9 = v38;
      }
    }
  }
LABEL_3:
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( v8 != nullptr )
    ExFreeToPagedLookasideList(&stru_140010540, v8);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( v9 != nullptr )
    ObfDereferenceObject(v9);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v39 != nullptr )
    FltReleaseContext(v39);
  if ( v7 != nullptr )
    FltReleaseContext(v7);
  if ( v42 != nullptr )
    FltReleaseContext(v42);
  if ( UnionContext != nullptr )
    WcReleaseUnionContext(UnionContext);
  if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v32) = v6;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      10,
      14,
      (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
      78,
      v32);
  }
  return (unsigned int)v6;
}

// ==================== 0x140029e74: WcProcessSetLinkInformation ====================
__int64 __fastcall WcProcessSetLinkInformation(struct _FLT_CALLBACK_DATA *a1, __int64 a2)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  unsigned int v5; // esi
  struct _FLT_INSTANCE *v6; // rcx
  struct _FILE_OBJECT *ParentOfTarget; // rdx
  char ContextFileObject; // al
  __int64 *v9; // rbx
  PFLT_CONTEXT Context; // [rsp+40h] [rbp+8h] BYREF
  PFLT_CONTEXT v12; // [rsp+48h] [rbp+10h] BYREF

  Iopb = a1->Iopb;
  v5 = 0;
  Context = nullptr;
  v6 = *(struct _FLT_INSTANCE **)(a2 + 24);
  ParentOfTarget = Iopb->Parameters.SetFileInformation.ParentOfTarget;
  v12 = nullptr;
  ContextFileObject = WcGetContextFileObject(v6, ParentOfTarget, &Context, &v12);
  v9 = (__int64 *)v12;
  if ( ContextFileObject != 0 && WcIsPlaceHolderDirectory((__int64)Context, (__int64)v12) && WcIsUnionValid(v9[5]) )
    v5 = WcPrepareTargetDirectoryForRenameOrLink(a1, a2);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v9 != nullptr )
    FltReleaseContext(v9);
  return v5;
}

// ==================== 0x140029f24: WcLookupLayer ====================
__int64 __fastcall WcLookupLayer(__int64 a1, _QWORD *a2, __int64 *a3, __m128i **a4)
{
  unsigned int v7; // ebx
  __int64 v9; // rax
  __m128i *v10; // rdx
  bool v11; // zf
  _QWORD *v12; // rcx
  __m128i **v13; // rax
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  __m128i *Buffer; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v19[7]; // [rsp+60h] [rbp-A8h] BYREF

  v7 = 0;
  memset(v19, 0, sizeof(v19));
  v9 = *a3;
  v10 = v19;
  v11 = *a3 == 0;
  Buffer = v19;
  if ( v11 )
    v9 = a3[1];
  if ( v9 == 0 )
  {
    v12 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 == a2 || v12 == (_QWORD *)(a1 + 168) )
      v7 = 0xC0000001;
    else
      v10 = (__m128i *)(v12 - 6);
    goto LABEL_12;
  }
  v19[0] = *(__m128i *)a3;
  v13 = (__m128i **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 64), &Buffer);
  if ( v13 != nullptr )
  {
    v10 = *v13;
LABEL_12:
    *a4 = v10;
    return v7;
  }
  v7 = 0xC0000034;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_sD_guid_d(WPP_GLOBAL_Control->DeviceExtension, v14, v15, v16);
  return v7;
}

// ==================== 0x14002a028: WcOpenSourceFile ====================
__int64 __fastcall WcOpenSourceFile(
        __int64 a1,
        __int64 a2,
        struct _FLT_INSTANCE *a3,
        void *a4,
        UNICODE_STRING *Source,
        ULONG CreateOptions,
        _QWORD *a7)
{
  char *v9; // rdi
  struct _FLT_FILE_NAME_INFORMATION *v10; // r14
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // cx
  NTSTATUS Parameter; // ebx
  __int64 Pool2; // rax
  int v16; // edx
  PFILE_OBJECT *v17; // r13
  NTSTATUS v18; // eax
  _QWORD *v20; // rdx
  void *v21; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v22; // rcx
  BOOLEAN IsEcpAcknowledged; // al
  int v24; // edx
  int v25; // r9d
  NTSTATUS v26; // eax
  PVOID *v27; // rax
  void *v28; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v29; // rbx
  int v30; // r9d
  void *v31; // rcx
  void *v32; // rcx
  char IoStatusBlock; // [rsp+30h] [rbp-D0h]
  char IoStatusBlocka; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  struct _UNICODE_STRING *AllocationSizea; // [rsp+38h] [rbp-C8h]
  char FileAttributes; // [rsp+40h] [rbp-C0h]
  PVOID EcpContext; // [rsp+80h] [rbp-80h] BYREF
  struct _FLT_FILE_NAME_INFORMATION *v39; // [rsp+88h] [rbp-78h]
  PECP_LIST EcpList; // [rsp+90h] [rbp-70h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  ULONG ShareAccess; // [rsp+A8h] [rbp-58h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  PFLT_INSTANCE RetInstance; // [rsp+110h] [rbp+10h] BYREF
  __int64 v48; // [rsp+118h] [rbp+18h]
  _QWORD *v49; // [rsp+120h] [rbp+20h]
  struct _IO_STATUS_BLOCK v50; // [rsp+128h] [rbp+28h] BYREF
  _QWORD FileInformation[4]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v52; // [rsp+158h] [rbp+58h]

  v46 = a1;
  v49 = a7;
  EcpList = nullptr;
  v9 = nullptr;
  EcpContext = nullptr;
  RetInstance = nullptr;
  v10 = nullptr;
  v39 = nullptr;
  v48 = a2;
  LOWORD(v45) = 0;
  v52 = 0;
  DestinationString = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(&DriverContext, 0, sizeof(DriverContext));
  v50 = 0;
  memset(FileInformation, 0, sizeof(FileInformation));
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( a4 != nullptr )
  {
    ObjectAttributes.RootDirectory = a4;
    ObjectAttributes.ObjectName = Source;
LABEL_7:
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    Pool2 = ExAllocatePool2(256, 40, 1936933719);
    v9 = (char *)Pool2;
    if ( Pool2 == 0 )
    {
      Parameter = -1073741670;
      goto LABEL_22;
    }
    memset(&DriverContext, 0, sizeof(DriverContext));
    DriverContext.Size = 40;
    ShareAccess = 2 * ((CreateOptions & 1) == 0) + 3;
    v45 = v46;
    Parameter = FltCreateFileEx2(
                  Globals,
                  a3,
                  (PHANDLE)(Pool2 + 8),
                  (PFILE_OBJECT *)(Pool2 + 16),
                  0x80000000,
                  &ObjectAttributes,
                  &v50,
                  nullptr,
                  0,
                  ShareAccess,
                  1u,
                  CreateOptions,
                  nullptr,
                  0,
                  0,
                  &DriverContext);
    if ( (unsigned int)(Parameter + 1073740952) > 1 )
    {
      v17 = (PFILE_OBJECT *)(v9 + 16);
    }
    else
    {
      Parameter = FltAllocateExtraCreateParameterList(Globals, 0, &EcpList);
      if ( Parameter < 0 )
      {
        v10 = nullptr;
        goto LABEL_23;
      }
      Parameter = FltAllocateExtraCreateParameter(
                    Globals,
                    &GUID_ECP_FLT_CREATEFILE_TARGET,
                    0x20u,
                    0,
                    nullptr,
                    0x63744357u,
                    &EcpContext);
      if ( Parameter < 0 )
        goto LABEL_42;
      *((_WORD *)EcpContext + 12) = 1;
      *(_QWORD *)EcpContext = 0;
      *((_QWORD *)EcpContext + 1) = 0;
      *((_QWORD *)EcpContext + 2) = 0;
      Parameter = FltInsertExtraCreateParameter(Globals, EcpList, EcpContext);
      if ( Parameter < 0 )
        goto LABEL_42;
      DriverContext.Size = 40;
      v45 = v46;
      DriverContext.ExtraCreateParameter = EcpList;
      *(_DWORD *)(&DriverContext.Size + 1) = 0;
      *(&DriverContext.Size + 3) = 0;
      *(__m128i *)&DriverContext.DeviceObjectHint = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      if ( DestinationString.Length != 0 )
      {
        ObjectAttributes.RootDirectory = nullptr;
        ObjectAttributes.ObjectName = &DestinationString;
      }
      else
      {
        ObjectAttributes.RootDirectory = a4;
        ObjectAttributes.ObjectName = Source;
      }
      v17 = (PFILE_OBJECT *)(v9 + 16);
      v18 = FltCreateFileEx2(
              Globals,
              a3,
              (PHANDLE)v9 + 1,
              (PFILE_OBJECT *)v9 + 2,
              0x80000000,
              &ObjectAttributes,
              &v50,
              nullptr,
              0,
              ShareAccess,
              1u,
              CreateOptions,
              nullptr,
              0,
              0,
              &DriverContext);
      Parameter = v18;
      if ( v18 >= 0 )
      {
        if ( FltIsEcpAcknowledged(Globals, EcpContext) != 0 && *(_QWORD *)EcpContext != 0 )
          a3 = *(struct _FLT_INSTANCE **)EcpContext;
        goto LABEL_20;
      }
      if ( (unsigned int)(v18 + 1073740952) > 1 )
        goto LABEL_63;
      IsEcpAcknowledged = FltIsEcpAcknowledged(Globals, EcpContext);
      v24 = 0;
      if ( IsEcpAcknowledged == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        {
          LODWORD(AllocationSize) = Parameter;
          v25 = 92;
          IoStatusBlock = 27;
LABEL_53:
          LOBYTE(v24) = 5;
          WPP_RECORDER_SF_sDd(
            WcVerboseRecorder,
            v24,
            5,
            v25,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            IoStatusBlock,
            AllocationSize);
          goto LABEL_22;
        }
        goto LABEL_42;
      }
      v26 = FltAttachVolume(Globals, *((PFLT_VOLUME *)EcpContext + 1), &stru_14000B4F0, &RetInstance);
      v24 = 0;
      Parameter = v26;
      if ( v26 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        {
          LODWORD(AllocationSize) = v26;
          v25 = 93;
          IoStatusBlock = 50;
          goto LABEL_53;
        }
LABEL_42:
        v10 = nullptr;
        goto LABEL_23;
      }
      v27 = (PVOID *)EcpContext;
      a3 = RetInstance;
      v28 = *((void **)EcpContext + 1);
      if ( v28 != nullptr )
      {
        FltObjectDereference(v28);
        *((_QWORD *)EcpContext + 1) = 0;
        v27 = (PVOID *)EcpContext;
      }
      if ( *v27 != nullptr )
      {
        FltObjectDereference(*v27);
        *(_QWORD *)EcpContext = 0;
        v27 = (PVOID *)EcpContext;
      }
      v29 = (struct _FLT_FILE_NAME_INFORMATION *)v27[2];
      v27[2] = nullptr;
      v39 = v29;
      FltPrepareToReuseEcp(Globals, EcpContext);
      ObjectAttributes.Length = 48;
      *(_DWORD *)(&DriverContext.Size + 1) = 0;
      *(&DriverContext.Size + 3) = 0;
      ObjectAttributes.RootDirectory = nullptr;
      DriverContext.Size = 40;
      v45 = v46;
      DriverContext.ExtraCreateParameter = EcpList;
      ObjectAttributes.ObjectName = &v29->Name;
      *(__m128i *)&DriverContext.DeviceObjectHint = 0;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      Parameter = FltCreateFileEx2(
                    Globals,
                    a3,
                    (PHANDLE)v9 + 1,
                    (PFILE_OBJECT *)v9 + 2,
                    0x80000000,
                    &ObjectAttributes,
                    &v50,
                    nullptr,
                    0,
                    ShareAccess,
                    1u,
                    CreateOptions,
                    nullptr,
                    0,
                    0,
                    &DriverContext);
    }
    if ( Parameter >= 0 )
    {
LABEL_20:
      Parameter = FltQueryInformationFile(a3, *v17, FileInformation, 0x28u, FileBasicInformation, nullptr);
      if ( Parameter >= 0 )
      {
        *((_QWORD *)v9 + 4) = v48;
        *(_QWORD *)v9 = a3;
        *((_DWORD *)v9 + 6) = v52;
        *v49 = v9;
        v9 = nullptr;
      }
      goto LABEL_22;
    }
LABEL_63:
    if ( DestinationString.Length != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
      {
        goto LABEL_22;
      }
      FileAttributes = Parameter;
      AllocationSizea = &DestinationString;
      v30 = 94;
      IoStatusBlocka = 109;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
      {
        goto LABEL_22;
      }
      FileAttributes = Parameter;
      v30 = 95;
      AllocationSizea = Source;
      IoStatusBlocka = 116;
    }
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_sDZd(
      WcVerboseRecorder,
      v16,
      5,
      v30,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      IoStatusBlocka,
      (__int64)AllocationSizea,
      FileAttributes);
LABEL_22:
    v10 = v39;
    goto LABEL_23;
  }
  v12 = *(_WORD *)(a2 + 24);
  v13 = Source->Length + v12;
  if ( v13 < v12 )
  {
    Parameter = -1073741675;
    DestinationString.MaximumLength = 0xFFFFu;
    goto LABEL_23;
  }
  DestinationString.MaximumLength = Source->Length + v12;
  DestinationString.Buffer = (PWSTR)ExAllocatePool2(256, v13, 1852195671);
  if ( DestinationString.Buffer == nullptr )
  {
    Parameter = -1073741670;
    goto LABEL_23;
  }
  DestinationString.Length = 0;
  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(a2 + 24));
  Parameter = RtlAppendUnicodeStringToString(&DestinationString, Source);
  if ( Parameter >= 0 )
  {
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = nullptr;
    a3 = *(struct _FLT_INSTANCE **)(v48 + 40);
    goto LABEL_7;
  }
LABEL_23:
  if ( EcpContext != nullptr && FltIsEcpAcknowledged(Globals, EcpContext) != 0 )
  {
    FltRemoveExtraCreateParameter(Globals, EcpList, &GUID_ECP_FLT_CREATEFILE_TARGET, &EcpContext, nullptr);
    v20 = EcpContext;
    if ( *(_QWORD *)EcpContext != 0 )
    {
      FltObjectDereference(*(PVOID *)EcpContext);
      v20 = EcpContext;
    }
    v21 = (void *)v20[1];
    if ( v21 != nullptr )
    {
      FltObjectDereference(v21);
      v20 = EcpContext;
    }
    v22 = (struct _FLT_FILE_NAME_INFORMATION *)v20[2];
    if ( v22 != nullptr )
    {
      FltReleaseFileNameInformation(v22);
      v20 = EcpContext;
    }
    FltFreeExtraCreateParameter(Globals, v20);
  }
  if ( EcpList != nullptr )
    FltFreeExtraCreateParameterList(Globals, EcpList);
  if ( v10 != nullptr )
    FltReleaseFileNameInformation(v10);
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x6E664357u);
  if ( RetInstance != nullptr )
    FltObjectDereference(RetInstance);
  if ( v9 != nullptr )
  {
    v31 = *((void **)v9 + 1);
    if ( v31 != nullptr )
      FltClose(v31);
    v32 = *((void **)v9 + 2);
    if ( v32 != nullptr )
      ObfDereferenceObject(v32);
    ExFreePoolWithTag(v9, 0x73734357u);
  }
  return (unsigned int)Parameter;
}

// ==================== 0x14002a95c: WcCopySourceList ====================
__int64 __fastcall WcCopySourceList(__int64 ***a1, __int64 a2, __int64 a3)
{
  __int64 **v3; // rsi
  int v4; // edi
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  int v10; // edx
  _QWORD *v11; // rax
  UNICODE_STRING Source; // [rsp+40h] [rbp-48h] BYREF

  v3 = *a1;
  Source.Buffer = L"::$DATA";
  v4 = 0;
  *(_QWORD *)&Source.Length = 917504;
  while ( v3 != (__int64 **)a1 )
  {
    Pool2 = ExAllocatePool2(256, 40, 1702052695);
    v9 = (_QWORD *)Pool2;
    if ( Pool2 == 0 )
      return (unsigned int)-1073741670;
    *(_QWORD *)(Pool2 + 16) = 0;
    v4 = WcOpenSourceFile(
           a2,
           v3[3][4],
           (struct _FLT_INSTANCE *)*v3[3],
           (void *)v3[3][1],
           &Source,
           0x21u,
           (_QWORD *)(Pool2 + 24));
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          10,
          15,
          (__int64)&WPP_2b73349c3ae735a72745210a57314671_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\context.c",
          253,
          v4,
          *(_QWORD *)&Source.Length,
          Source.Buffer);
      }
      ExFreePoolWithTag(v9, 0x65734357u);
      return (unsigned int)v4;
    }
    *((_DWORD *)v9 + 8) |= 1u;
    v11 = *(_QWORD **)(a3 + 8);
    if ( *v11 != a3 )
      __fastfail(3u);
    *v9 = a3;
    v9[1] = v11;
    *v11 = v9;
    *(_QWORD *)(a3 + 8) = v9;
    v3 = (__int64 **)*v3;
  }
  return (unsigned int)v4;
}

// ==================== 0x14002aab0: WcPreLockControl ====================
__int64 __fastcall WcPreLockControl(struct _FLT_CALLBACK_DATA *a1, __int64 a2, struct _EX_RUNDOWN_REF **a3)
{
  struct _FILE_OBJECT *v6; // rdx
  struct _FILE_OBJECT *v7; // rdx
  struct _FLT_INSTANCE *v8; // rcx
  int v9; // r12d
  unsigned int v10; // ebx
  char ContextFileObject; // al
  PFLT_CONTEXT v12; // rsi
  struct _EX_RUNDOWN_REF *v13; // rdi
  bool IsSourcedStream; // al
  NTSTATUS v16; // r14d
  int v17; // edx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  void *MinorFunction; // rdx
  BOOLEAN v20; // al
  void *v21; // r8
  void *v22; // rdx
  NTSTATUS v23; // eax
  PFLT_CALLBACK_DATA v24; // rax
  char v25; // [rsp+48h] [rbp-59h] BYREF
  PFLT_CALLBACK_DATA CallbackData; // [rsp+50h] [rbp-51h]
  PFLT_CONTEXT v27; // [rsp+58h] [rbp-49h] BYREF
  PFLT_CONTEXT Context; // [rsp+60h] [rbp-41h] BYREF
  PFLT_CONTEXT v29; // [rsp+68h] [rbp-39h] BYREF
  PFLT_CONTEXT v30; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v31[32]; // [rsp+78h] [rbp-29h] BYREF
  char *v32; // [rsp+98h] [rbp-9h]
  __int64 v33; // [rsp+A0h] [rbp-1h]
  PFLT_CONTEXT *p_Context; // [rsp+A8h] [rbp+7h]
  __int64 v35; // [rsp+B0h] [rbp+Fh]

  CallbackData = a1;
  v6 = *(struct _FILE_OBJECT **)(a2 + 32);
  v30 = nullptr;
  v27 = nullptr;
  if ( WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), v6, &v30, &v27) != 0
    && WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)v27) )
  {
    v10 = 4;
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v25 = 5;
      v32 = &v25;
      Iopb = a1->Iopb;
      v33 = 1;
      MinorFunction = (void *)Iopb->MinorFunction;
      p_Context = &Context;
      Context = MinorFunction;
      v35 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CDDA, 0, 0, 4, v31);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 3;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        13,
        69,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        246);
    }
    a1->IoStatus.Status = -1073741637;
    goto LABEL_7;
  }
  *a3 = nullptr;
  v7 = *(struct _FILE_OBJECT **)(a2 + 32);
  v8 = *(struct _FLT_INSTANCE **)(a2 + 24);
  v9 = 1;
  v10 = 1;
  v29 = nullptr;
  Context = nullptr;
  ContextFileObject = WcGetContextFileObject(v8, v7, &v29, &Context);
  v12 = Context;
  v13 = (struct _EX_RUNDOWN_REF *)v29;
  if ( ContextFileObject != 0
    && WcIsPlaceHolder((__int64)v29) != 0
    && (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 80LL) & 0x100) == 0 )
  {
    if ( WcIsPlaceHolderDirectory((__int64)v13, (__int64)v12) )
    {
      IsSourcedStream = WcIsSourcedStream((__int64)v12);
      if ( IsSourcedStream )
      {
        v9 = 2;
        if ( !IsSourcedStream )
        {
          if ( IsSourcedStream == 2 )
          {
            v23 = WcExpandAndWait(CallbackData, *(PVOID *)(a2 + 24), *(PVOID *)(a2 + 32), (__int64)v13, 2, 13);
          }
          else
          {
            if ( (unsigned int)IsSourcedStream - 3 >= 2 )
            {
              v16 = -1073741811;
              goto LABEL_37;
            }
            v20 = ExAcquireRundownProtection(v13 + 9);
            v21 = *(void **)(a2 + 32);
            v22 = *(void **)(a2 + 24);
            if ( v20 != 0 )
            {
              v16 = WcSetPlaceHolderFlagsSynchronized(CallbackData, v22, v21);
              if ( v16 >= 0 )
              {
                v10 = 0;
                *a3 = v13;
                v13 = nullptr;
                goto LABEL_3;
              }
              ExReleaseRundownProtection(v13 + 9);
LABEL_37:
              v24 = CallbackData;
              v10 = 4;
              CallbackData->IoStatus.Status = v16;
              v24->IoStatus.Information = 0;
              goto LABEL_3;
            }
            v23 = WcExpandAndWait(CallbackData, v22, v21, (__int64)v13, 2, 13);
          }
          v16 = v23;
LABEL_36:
          if ( v16 >= 0 )
            goto LABEL_3;
          goto LABEL_37;
        }
LABEL_28:
        if ( (CallbackData->Flags & 2) != 0 )
        {
          v10 = 3;
          goto LABEL_3;
        }
        v16 = WcExpandAndPend((__int64)CallbackData, *(void **)(a2 + 24), *(void **)(a2 + 32), (__int64)v13, v9, 13);
        if ( v16 == 259 )
        {
          v10 = 2;
          goto LABEL_3;
        }
        goto LABEL_36;
      }
    }
    else if ( WcIsPlaceHolderStream((__int64)v13, (__int64)v12) )
    {
      goto LABEL_28;
    }
  }
LABEL_3:
  if ( v12 != nullptr )
    FltReleaseContext(v12);
  if ( v13 != nullptr )
    FltReleaseContext(v13);
LABEL_7:
  if ( v30 != nullptr )
    FltReleaseContext(v30);
  if ( v27 != nullptr )
    FltReleaseContext(v27);
  return v10;
}

// ==================== 0x14002ae80: WcGenerateFileName ====================
__int64 __fastcall WcGenerateFileName(
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject,
        PFLT_CALLBACK_DATA CallbackData,
        int a4,
        _BYTE *a5,
        PFLT_NAME_CONTROL NameCtrl)
{
  FLT_FILE_NAME_OPTIONS v6; // eax
  NTSTATUS FileNameInformationUnsafe; // eax
  NTSTATUS v8; // ebx
  PFLT_NAME_CONTROL v9; // rdi
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+40h] [rbp+18h] BYREF

  FileNameInformation = nullptr;
  v6 = a4 & 0xFEFFFFFF;
  if ( CallbackData != nullptr )
    FileNameInformationUnsafe = FltGetFileNameInformation(CallbackData, v6, &FileNameInformation);
  else
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(FileObject, Instance, v6, &FileNameInformation);
  v8 = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe >= 0 )
  {
    v9 = NameCtrl;
    v8 = FltCheckAndGrowNameControl(NameCtrl, FileNameInformation->Name.Length);
    if ( v8 >= 0 )
    {
      RtlCopyUnicodeString(&v9->Name, &FileNameInformation->Name);
      *a5 = 0;
    }
  }
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  return (unsigned int)v8;
}

// ==================== 0x14002af60: WcPreFsControl ====================
__int64 __fastcall WcPreFsControl(PFLT_CALLBACK_DATA CallbackData, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  PFLT_CALLBACK_DATA v4; // rdi
  unsigned int v5; // ebx
  DWORD LowPart; // eax
  DWORD v8; // eax
  struct _FILE_OBJECT *v10; // rdx
  struct _FLT_INSTANCE *v11; // rcx
  NTSTATUS StreamContext; // ebp
  __int64 v13; // rdx
  struct _FLT_INSTANCE *v14; // rcx
  char ContextFileObject; // al
  PFLT_CONTEXT v16; // rsi
  bool v17; // zf
  DWORD v18; // eax
  DWORD v19; // eax
  __int64 Source; // rax
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  DWORD v22; // r8d
  NTSTATUS v23; // eax
  DWORD v24; // eax
  PFLT_CONTEXT LengthReturned; // [rsp+60h] [rbp+8h] BYREF
  PFLT_CONTEXT Context; // [rsp+70h] [rbp+18h] BYREF

  v3 = a2;
  *a3 = 0;
  v4 = CallbackData;
  v5 = 1;
  LowPart = CallbackData->Iopb->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart > 0x9013C )
  {
    if ( LowPart > 0x90394 )
    {
      if ( LowPart <= 0x90C23 )
      {
        if ( LowPart != 592931 )
        {
          switch ( LowPart )
          {
            case 0x9039Bu:
            case 0x903A4u:
              return (unsigned int)WcFsctlRedirectDirectMappedRequest(CallbackData);
            case 0x903ABu:
              goto LABEL_22;
            case 0x9040Cu:
LABEL_48:
              v5 = WcPreFsctlSetReparsePoint(CallbackData);
              break;
            case 0x9042Bu:
              goto LABEL_72;
            case 0x90448u:
              return (unsigned int)WcFsctlManageBypassIo((__int64)CallbackData, a2);
            default:
              return v5;
          }
          return v5;
        }
        return (unsigned int)WcPreGetUnions((__int64)CallbackData);
      }
      else
      {
        if ( LowPart <= 0x98344 )
        {
          if ( LowPart != 623428 )
          {
            v18 = LowPart - 606415;
            if ( v18 == 0 )
              return (unsigned int)WcPreFsctlQueryAllocatedRanges();
            v19 = v18 - 79;
            if ( v19 != 0 )
            {
              if ( v19 == 16298 )
                return (unsigned int)WcSynchronizeExpansionPreopWithReason(CallbackData, 11, (__int64)a3);
              return v5;
            }
            goto LABEL_76;
          }
        }
        else
        {
          v8 = LowPart - 639616;
          if ( v8 != 0 && v8 != 52 )
            return v5;
        }
LABEL_10:
        if ( BYTE6(qword_1400106E2) == 0 )
        {
          v5 = WcFsctlBlockOperation(CallbackData, a2);
          if ( v5 == 4 )
            return v5;
        }
        return (unsigned int)WcFailFsctlIfPlaceHolderStream((__int64)v4, v3);
      }
    }
    if ( LowPart == 590740 )
      return (unsigned int)WcFsctlSetLayerRoot(CallbackData);
    if ( LowPart > 0x901FC )
    {
      switch ( LowPart )
      {
        case 0x90230u:
        case 0x9024Cu:
        case 0x902ECu:
          goto LABEL_76;
        case 0x90234u:
        case 0x90277u:
        case 0x902F0u:
          goto LABEL_72;
        case 0x9027Cu:
        case 0x902B0u:
          goto LABEL_10;
        case 0x902D0u:
        case 0x902F4u:
LABEL_22:
          if ( BYTE5(qword_1400106E2) == 0 && (unsigned __int8)PsIsCurrentThreadInServerSilo() != 0 )
            goto LABEL_34;
          break;
        case 0x90390u:
          return (unsigned int)WcPreFsctlQueryContainerState();
        default:
          return v5;
      }
      return v5;
    }
    if ( LowPart == 590332 )
    {
LABEL_72:
      v17 = BYTE4(qword_1400106E2) == 0;
LABEL_33:
      if ( !v17 )
        return v5;
LABEL_34:
      a2 = v3;
      CallbackData = v4;
      return (unsigned int)WcFsctlBlockOperation(CallbackData, a2);
    }
    v24 = LowPart - 590256;
    if ( v24 != 0 )
    {
      if ( v24 != 4 || BYTE3(qword_1400106E2) != 0 )
        return v5;
      return (unsigned int)WcFsctlBlockOperation(CallbackData, a2);
    }
LABEL_76:
    v17 = BYTE2(qword_1400106E2) == 0;
    goto LABEL_33;
  }
  if ( LowPart == 590140 )
    goto LABEL_76;
  switch ( LowPart )
  {
    case 0x90018u:
      if ( BYTE2(qword_1400106E2) == 0 )
      {
        v5 = WcFsctlBlockOperation(CallbackData, a2);
        if ( v5 == 4 )
          return v5;
      }
      return (unsigned int)WcPreDismountLockRemove((__int64)v4, v3);
    case 0x9001Cu:
    case 0x90030u:
    case 0x900F0u:
      goto LABEL_76;
    case 0x90020u:
      if ( BYTE2(qword_1400106E2) != 0 || (v5 = WcFsctlBlockOperation(CallbackData, a2)) != 4 )
      {
        v5 = WcPreDismountLockRemove((__int64)v4, v3);
        if ( v5 != 4 )
          return 0;
      }
      return v5;
    case 0x9006Fu:
    case 0x90073u:
    case 0x90074u:
      goto LABEL_72;
    case 0x9008Fu:
      return (unsigned int)WcPreFsctlFindFilesBySid(CallbackData, a2);
    case 0x90098u:
    case 0x9009Cu:
    case 0x900A0u:
    case 0x900BCu:
    case 0x900C0u:
      v17 = (_BYTE)qword_1400106E2 == 0;
      goto LABEL_33;
    case 0x900A4u:
      goto LABEL_48;
    case 0x900A8u:
    case 0x900ACu:
      v13 = *(_QWORD *)(a2 + 32);
      v14 = *(struct _FLT_INSTANCE **)(v3 + 24);
      LengthReturned = nullptr;
      Context = nullptr;
      if ( !WcIsSiloFileObject(v14, v13)
        && WcUnionExistsForFileObject(v4, *(struct _FLT_INSTANCE **)(v3 + 24), *(struct _FILE_OBJECT **)(v3 + 32)) == 0 )
      {
        return v5;
      }
      ContextFileObject = WcGetContextFileObject(
                            *(PFLT_INSTANCE *)(v3 + 24),
                            *(PFILE_OBJECT *)(v3 + 32),
                            &LengthReturned,
                            &Context);
      v16 = LengthReturned;
      if ( ContextFileObject != 0 && WcIsPlaceHolder((__int64)LengthReturned) != 0 )
      {
        v4->IoStatus.Status = -1073741195;
        v5 = 4;
      }
      if ( v16 != nullptr )
        FltReleaseContext(v16);
      goto LABEL_16;
    case 0x900B3u:
    case 0x900BBu:
    case 0x900E7u:
    case 0x900EFu:
    case 0x900F8u:
    case 0x900FCu:
      goto LABEL_22;
    case 0x900C4u:
      return (unsigned int)WcSynchronizeExpansionPreopWithReason(CallbackData, 12, (__int64)a3);
    case 0x900D7u:
    case 0x900DBu:
    case 0x900DFu:
    case 0x900E3u:
      v17 = BYTE1(qword_1400106E2) == 0;
      goto LABEL_33;
    case 0x900EBu:
    case 0x900F4u:
      v10 = *(struct _FILE_OBJECT **)(a2 + 32);
      v11 = *(struct _FLT_INSTANCE **)(v3 + 24);
      LODWORD(LengthReturned) = 0;
      Context = nullptr;
      StreamContext = FltGetStreamContext(v11, v10, &Context);
      if ( StreamContext >= 0
        && WcShouldRedirectEaAndUsn(v4->RequestorMode, *(_QWORD *)(v3 + 32), *((_QWORD *)Context + 4), (__int64)Context) != 0 )
      {
        Source = WcGetSource((__int64)Context);
        Iopb = v4->Iopb;
        v22 = Iopb->Parameters.Read.ByteOffset.LowPart;
        if ( v22 == 590068 )
        {
          v23 = FltFsControlFile(
                  *(PFLT_INSTANCE *)Source,
                  *(PFILE_OBJECT *)(Source + 16),
                  0x900F4u,
                  Iopb->Parameters.CreatePipe.Parameters,
                  Iopb->Parameters.Create.Options,
                  Iopb->Parameters.CreatePipe.Parameters,
                  Iopb->Parameters.Read.Length,
                  (PULONG)&LengthReturned);
        }
        else
        {
          if ( v22 != 590059 )
          {
LABEL_66:
            v5 = 4;
            v4->IoStatus.Information = (unsigned int)LengthReturned;
            v4->IoStatus.Status = StreamContext;
            goto LABEL_16;
          }
          v23 = FltFsControlFile(
                  *(PFLT_INSTANCE *)Source,
                  *(PFILE_OBJECT *)(Source + 16),
                  0x900EBu,
                  Iopb->Parameters.CreatePipe.Parameters,
                  Iopb->Parameters.Create.Options,
                  Iopb->Parameters.Create.EaBuffer,
                  Iopb->Parameters.Read.Length,
                  (PULONG)&LengthReturned);
        }
        StreamContext = v23;
        goto LABEL_66;
      }
      if ( BYTE5(qword_1400106E2) == 0 && (unsigned __int8)PsIsCurrentThreadInServerSilo() != 0 )
        v5 = WcFsctlBlockOperation(v4, v3);
LABEL_16:
      if ( Context != nullptr )
        FltReleaseContext(Context);
      break;
    default:
      return v5;
  }
  return v5;
}

// ==================== 0x14002b44c: WcFsctlBlockOperation ====================
__int64 __fastcall WcFsctlBlockOperation(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rsi
  int v6; // edx
  char v7; // [rsp+40h] [rbp-68h] BYREF
  __int64 v8; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-58h] BYREF
  char *v10; // [rsp+70h] [rbp-38h]
  int v11; // [rsp+78h] [rbp-30h]
  int v12; // [rsp+7Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+80h] [rbp-28h]
  int v14; // [rsp+88h] [rbp-20h]
  int v15; // [rsp+8Ch] [rbp-1Ch]

  v2 = 1;
  v4 = *(unsigned int *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( *(_BYTE *)(a1 + 80) == 1 && WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), *(_QWORD *)(a2 + 32)) )
  {
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v7;
      v7 = 3;
      v13 = &v8;
      v11 = 1;
      v8 = v4;
      v14 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C858, 0, 0, 4, v9);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_sDD(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        7,
        17,
        (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
        113,
        v4);
    }
    *(_QWORD *)(a1 + 32) = 0;
    v2 = 4;
    *(_DWORD *)(a1 + 24) = -1073741637;
  }
  return v2;
}

// ==================== 0x14002b5bc: WcPreFsctlQueryContainerState ====================
__int64 __fastcall WcPreFsctlQueryContainerState(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  PFLT_CONTEXT v4; // rcx
  __int64 v6; // rax
  PFLT_CONTEXT Context; // [rsp+38h] [rbp+10h] BYREF

  Context = nullptr;
  v3 = 1;
  FltGetInstanceContext(*(PFLT_INSTANCE *)(a2 + 24), &Context);
  v4 = Context;
  if ( Context != nullptr )
  {
    if ( *((_QWORD *)Context + 7) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24) >= 4u )
      {
        **(_DWORD **)(v6 + 48) = 1;
        v3 = 4;
        *(_DWORD *)(a1 + 24) = 0;
        *(_QWORD *)(a1 + 32) = 0;
        v4 = Context;
      }
    }
    FltReleaseContext(v4);
  }
  return v3;
}

// ==================== 0x14002b644: WcPreFsctlQueryAllocatedRanges ====================
__int64 __fastcall WcPreFsctlQueryAllocatedRanges(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned int v5; // r15d
  _QWORD *v7; // rdi
  PFLT_CONTEXT v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rdi
  unsigned int v12; // r12d
  __m128i *v13; // rsi
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __m128i v17; // [rsp+28h] [rbp-50h]
  PFLT_CONTEXT Context; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h]
  PFLT_CONTEXT v20; // [rsp+98h] [rbp+20h] BYREF

  v19 = a3;
  v20 = nullptr;
  Context = nullptr;
  v4 = 0;
  v5 = 1;
  if ( WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context, &v20) != 0 )
  {
    v7 = v20;
    v8 = Context;
    if ( WcIsPlaceHolderStream((__int64)Context, (__int64)v20) )
    {
      *(_QWORD *)(a1 + 32) = 0;
      v5 = 4;
      LODWORD(v19) = 4;
      v9 = -(__int64)*(unsigned int *)(*(_QWORD *)v8 + 12LL) & (*(unsigned int *)(*(_QWORD *)v8 + 12LL) + v7[9] - 1LL);
      v10 = *(_QWORD *)(a1 + 16);
      v11 = *(_QWORD **)(v10 + 56);
      v12 = *(_DWORD *)(v10 + 24);
      v13 = *(__m128i **)(v10 + 48);
      v14 = *(_DWORD *)(v10 + 32);
      if ( v14 < 0x10 )
        goto LABEL_20;
      if ( *(_BYTE *)(a1 + 80) != 0 )
      {
        ProbeForRead(*(volatile void **)(v10 + 48), v14, 4u);
        ProbeForWrite(v11, v12, 4u);
      }
      v17 = *v13;
      if ( v13->m128i_i64[0] < 0
        || (v15 = v13->m128i_i64[1], v17.m128i_i64[1] < 0)
        || v17.m128i_i64[1] > 0x7FFFFFFFFFFFFFFFLL - v17.m128i_i64[0] )
      {
LABEL_20:
        v4 = -1073741811;
      }
      else if ( v17.m128i_i64[1] != 0 && v17.m128i_i64[0] <= v9 )
      {
        v16 = v9 - v17.m128i_i64[0];
        if ( v16 < v17.m128i_i64[1] )
          v15 = v16;
        if ( v12 >= 0x10 )
        {
          *v11 = v17.m128i_i64[0];
          v11[1] = v15;
          *(_QWORD *)(a1 + 32) = 16;
          v4 = 0;
        }
        else
        {
          v4 = -1073741789;
        }
      }
      else
      {
        v4 = 0;
      }
    }
  }
  *(_DWORD *)(a1 + 24) = v4;
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v20 != nullptr )
    FltReleaseContext(v20);
  return v5;
}

// ==================== 0x14002b840: WcSynchronizeExpansionPreopWithReason ====================
__int64 __fastcall WcSynchronizeExpansionPreopWithReason(
        PFLT_CALLBACK_DATA CallbackData,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        struct _EX_RUNDOWN_REF **a6)
{
  struct _EX_RUNDOWN_REF **v6; // r15
  unsigned int v11; // ebx
  char ContextFileObject; // al
  PFLT_CONTEXT v13; // rsi
  struct _EX_RUNDOWN_REF *v14; // rdi
  NTSTATUS v16; // ebp
  int v17; // r12d
  bool IsPlaceHolderStream; // al
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF
  PFLT_CONTEXT v22; // [rsp+78h] [rbp+10h] BYREF

  v6 = a6;
  v22 = nullptr;
  Context = nullptr;
  *a6 = nullptr;
  v11 = 1;
  ContextFileObject = WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &v22, &Context);
  v13 = Context;
  v14 = (struct _EX_RUNDOWN_REF *)v22;
  if ( ContextFileObject != 0
    && WcIsPlaceHolder((__int64)v22) != 0
    && (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 80LL) & 0x100) == 0 )
  {
    if ( WcIsPlaceHolderDirectory((__int64)v14, (__int64)v13) )
    {
      v17 = 2;
      LODWORD(a6) = 2;
      if ( !WcIsSourcedStream((__int64)v13) )
        a3 = 0;
    }
    else
    {
      IsPlaceHolderStream = WcIsPlaceHolderStream((__int64)v14, (__int64)v13);
      LODWORD(a6) = 1;
      if ( !IsPlaceHolderStream )
        a3 = a4;
      v17 = 1;
    }
    if ( a3 != 0 )
    {
      if ( a3 != 1 )
      {
        if ( a3 == 2 )
        {
          v20 = WcExpandAndWait(CallbackData, *(PVOID *)(a2 + 24), *(PVOID *)(a2 + 32), (__int64)v14, v17, a5);
        }
        else
        {
          if ( (unsigned int)(a3 - 3) >= 2 )
          {
            v16 = -1073741811;
LABEL_36:
            CallbackData->IoStatus.Status = v16;
            CallbackData->IoStatus.Information = 0;
            v11 = 4;
            goto LABEL_2;
          }
          if ( ExAcquireRundownProtection(v14 + 9) != 0 )
          {
            v16 = WcSetPlaceHolderFlagsSynchronized(CallbackData, *(PVOID *)(a2 + 24), *(PVOID *)(a2 + 32));
            if ( v16 >= 0 )
            {
              *v6 = v14;
              v11 = 0;
              v14 = nullptr;
              goto LABEL_2;
            }
            ExReleaseRundownProtection(v14 + 9);
            goto LABEL_36;
          }
          if ( a3 == 3 )
          {
            if ( (CallbackData->Flags & 2) != 0 )
            {
              v11 = 3;
              goto LABEL_2;
            }
            v19 = WcExpandAndPend(
                    (__int64)CallbackData,
                    *(void **)(a2 + 24),
                    *(void **)(a2 + 32),
                    (__int64)v14,
                    (int)a6,
                    a5);
LABEL_30:
            v16 = v19;
            if ( v19 == 259 )
            {
              v11 = 2;
              goto LABEL_2;
            }
LABEL_35:
            if ( v16 >= 0 )
              goto LABEL_2;
            goto LABEL_36;
          }
          v20 = WcExpandAndWait(CallbackData, *(PVOID *)(a2 + 24), *(PVOID *)(a2 + 32), (__int64)v14, (int)a6, a5);
        }
        v16 = v20;
        goto LABEL_35;
      }
      if ( (CallbackData->Flags & 2) == 0 )
      {
        v19 = WcExpandAndPend((__int64)CallbackData, *(void **)(a2 + 24), *(void **)(a2 + 32), (__int64)v14, v17, a5);
        goto LABEL_30;
      }
      v11 = 3;
    }
  }
LABEL_2:
  if ( v13 != nullptr )
    FltReleaseContext(v13);
  if ( v14 != nullptr )
    FltReleaseContext(v14);
  return v11;
}

// ==================== 0x14002babc: WcPreFsctlSetReparsePoint ====================
__int64 __fastcall WcPreFsctlSetReparsePoint(PFLT_CALLBACK_DATA CallbackData, __int64 a2, __int64 a3)
{
  struct _FILE_OBJECT *v3; // r8
  struct _FLT_INSTANCE *v5; // rdx
  NTSTATUS IsDirectoryEmpty; // edi
  PFLT_CONTEXT v7; // rbp
  PFLT_CONTEXT v8; // rsi
  unsigned int v10; // ebx
  __int64 UnionContext; // r12
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  struct _REPARSE_DATA_BUFFER *Parameters; // r14
  unsigned int Options; // eax
  ULONG v16; // ecx
  int v17; // edx
  ULONG ReparseTag; // eax
  char ContextFileObject; // al
  char v20; // [rsp+A0h] [rbp+8h] BYREF
  PFLT_CONTEXT Context; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+18h]
  PFLT_CONTEXT v23; // [rsp+B8h] [rbp+20h] BYREF

  v22 = a3;
  v3 = *(struct _FILE_OBJECT **)(a2 + 32);
  v5 = *(struct _FLT_INSTANCE **)(a2 + 24);
  IsDirectoryEmpty = 0;
  v7 = nullptr;
  v20 = 0;
  v8 = nullptr;
  Context = nullptr;
  v23 = nullptr;
  v10 = 1;
  UnionContext = WcGetUnionContext(CallbackData, v5, v3);
  if ( UnionContext != 0 )
  {
    Iopb = CallbackData->Iopb;
    Parameters = (struct _REPARSE_DATA_BUFFER *)Iopb->Parameters.CreatePipe.Parameters;
    if ( Parameters == nullptr )
    {
      IsDirectoryEmpty = -1073741306;
LABEL_5:
      v10 = 4;
LABEL_29:
      WcReleaseUnionContext((volatile signed __int32 *)UnionContext);
      goto LABEL_2;
    }
    Options = Iopb->Parameters.Create.Options;
    if ( Iopb->Parameters.Read.ByteOffset.LowPart == 590860 )
    {
      if ( Options < 0x20 )
      {
        IsDirectoryEmpty = -1073741789;
        goto LABEL_5;
      }
      Parameters = (struct _REPARSE_DATA_BUFFER *)((char *)Parameters + 32);
      v16 = Options - 32;
    }
    else
    {
      v16 = Iopb->Parameters.Create.Options;
    }
    IsDirectoryEmpty = FsRtlValidateReparsePointBuffer(v16, Parameters);
    if ( IsDirectoryEmpty < 0 )
      goto LABEL_5;
    ReparseTag = Parameters->ReparseTag;
    if ( Parameters->ReparseTag == *(_DWORD *)(UnionContext + 36) || ReparseTag == -1610612705 )
    {
      IsDirectoryEmpty = -1073741637;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          7,
          16,
          (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
          197,
          ReparseTag,
          187);
    }
    else
    {
      ContextFileObject = WcGetContextFileObject(
                            *(PFLT_INSTANCE *)(a2 + 24),
                            *(PFILE_OBJECT *)(a2 + 32),
                            &Context,
                            &v23);
      v8 = v23;
      v7 = Context;
      if ( ContextFileObject == 0 )
        goto LABEL_25;
      if ( !WcIsPlaceHolderDirectory((__int64)Context, (__int64)v23) || !WcIsSourcedStream((__int64)v8) )
      {
        if ( WcIsPlaceHolderStream((__int64)v7, (__int64)v8) )
          v10 = WcSynchronizeExpansionPreopWithReason(CallbackData, a2, 1, 3, 15, (struct _EX_RUNDOWN_REF **)v22);
        goto LABEL_25;
      }
      IsDirectoryEmpty = WcIsDirectoryEmpty(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &v20);
      if ( IsDirectoryEmpty < 0 )
        goto LABEL_24;
      if ( v20 != 0 )
      {
LABEL_25:
        if ( v7 != nullptr )
          FltReleaseContext(v7);
        if ( v8 != nullptr )
          FltReleaseContext(v8);
        goto LABEL_29;
      }
      IsDirectoryEmpty = -1073741567;
    }
LABEL_24:
    v10 = 4;
    goto LABEL_25;
  }
LABEL_2:
  CallbackData->IoStatus.Status = IsDirectoryEmpty;
  return v10;
}

// ==================== 0x14002bce8: WcFsctlSetLayerRoot ====================
__int64 __fastcall WcFsctlSetLayerRoot(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  unsigned int v4; // edi
  int *Parameters; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  USHORT *v10; // r9
  __int16 v11; // r10
  __int64 v12; // r9
  USHORT v13; // r10
  _WORD *v14; // r9
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+40h] [rbp+20h] BYREF
  __int64 pusResult; // [rsp+48h] [rbp+28h] BYREF

  pusResult = a2;
  Iopb = CallbackData->Iopb;
  v4 = 4;
  FileNameInformation = nullptr;
  LOWORD(pusResult) = 0;
  Parameters = (int *)Iopb->Parameters.CreatePipe.Parameters;
  if ( Parameters != nullptr && Iopb->Parameters.Create.Options == 4 )
  {
    v6 = *Parameters;
    if ( (v6 & 0xFFFFFC00) == 0 )
    {
      v7 = v6 & 3;
      if ( v7 == 0 )
        return 1;
      if ( v7 != 3 )
      {
        if ( Iopb->Parameters.Read.Length < 2 )
        {
          CallbackData->IoStatus.Status = -1073741789;
LABEL_22:
          CallbackData->IoStatus.Information = 0;
          return v4;
        }
        v8 = FltGetFileNameInformation(CallbackData, 0x101u, &FileNameInformation);
        if ( v8 < 0 )
        {
          CallbackData->IoStatus.Status = v8;
          goto LABEL_22;
        }
        v9 = FltParseFileNameInformation(FileNameInformation);
        if ( v9 >= 0 )
        {
          if ( RtlUShortAdd(
                 FileNameInformation->Name.Length,
                 6u,
                 (USHORT *)CallbackData->Iopb->Parameters.CreatePipe.Parameters) >= 0
            && RtlUShortAdd(*v10, v11 - 4, (USHORT *)&pusResult) >= 0 )
          {
            if ( CallbackData->Iopb->Parameters.Read.Length < (unsigned __int16)pusResult )
            {
              CallbackData->IoStatus.Status = -2147483643;
              CallbackData->IoStatus.Information = 2;
            }
            else if ( RtlUShortAdd(FileNameInformation->Name.Length, v13, (USHORT *)(v12 + 2)) >= 0 )
            {
              v14[2] = FileNameInformation->Volume.Length;
              v14[3] = FileNameInformation->Name.Length;
              memmove(v14 + 4, FileNameInformation->Name.Buffer, FileNameInformation->Name.Length);
              CallbackData->IoStatus.Information = (unsigned __int16)pusResult;
              CallbackData->IoStatus.Status = 0;
            }
          }
        }
        else
        {
          CallbackData->IoStatus.Status = v9;
          CallbackData->IoStatus.Information = 0;
        }
        if ( FileNameInformation != nullptr )
          FltReleaseFileNameInformation(FileNameInformation);
        return v4;
      }
    }
  }
  CallbackData->IoStatus.Status = -1073741811;
  goto LABEL_22;
}

// ==================== 0x14002be90: WcPreQueryInformation ====================
__int64 __fastcall WcPreQueryInformation(PFLT_CALLBACK_DATA Data, __int64 a2)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rbx
  PFLT_CONTEXT v3; // rsi
  unsigned int v6; // edi
  ULONG Options; // ebx
  __int64 v8; // rdx
  char ContextFileObject; // al
  __int64 result; // rax
  NTSTATUS SetInformation; // eax
  __int64 Source; // rax
  PFLT_CONTEXT v13; // [rsp+40h] [rbp+8h] BYREF
  PFLT_CONTEXT Context; // [rsp+58h] [rbp+20h] BYREF

  Iopb = Data->Iopb;
  v3 = nullptr;
  v13 = nullptr;
  Context = nullptr;
  v6 = 1;
  Options = Iopb->Parameters.Create.Options;
  if ( Options == 77 )
  {
LABEL_2:
    v8 = *(_QWORD *)(a2 + 32);
    if ( (*(_DWORD *)(v8 + 80) & 0x100) != 0
      || (unsigned __int8)WcUnionsExistForInstance(*(struct _FLT_INSTANCE **)(a2 + 24), v8, nullptr, nullptr) == 0 )
    {
      return v6;
    }
    ContextFileObject = WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &v13, &Context);
    v3 = Context;
    if ( ContextFileObject == 0 )
    {
LABEL_5:
      if ( v13 != nullptr )
        FltReleaseContext(v13);
LABEL_7:
      if ( v3 != nullptr )
        FltReleaseContext(v3);
      return v6;
    }
    if ( WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)Context) )
    {
      if ( Options == 5 )
      {
        Source = WcGetSource((__int64)v3);
        Data->Iopb->TargetFileObject = *(PFILE_OBJECT *)(Source + 16);
        Data->Iopb->TargetInstance = *(PFLT_INSTANCE *)Source;
        FltSetCallbackDataDirty(Data);
        goto LABEL_5;
      }
    }
    else if ( WcIsPlaceHolder((__int64)v13) == 0 )
    {
      goto LABEL_5;
    }
    v6 = 0;
    goto LABEL_5;
  }
  switch ( Options )
  {
    case 4u:
    case 5u:
    case 0x12u:
    case 0x16u:
    case 0x1Cu:
    case 0x22u:
    case 0x23u:
    case 0x44u:
    case 0x46u:
      goto LABEL_2;
    case 6u:
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x10u:
    case 0x11u:
    case 0x13u:
    case 0x14u:
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Au:
    case 0x1Bu:
    case 0x1Du:
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
    case 0x21u:
    case 0x24u:
    case 0x25u:
    case 0x26u:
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
    case 0x3Cu:
    case 0x3Du:
    case 0x3Eu:
    case 0x3Fu:
    case 0x40u:
    case 0x41u:
    case 0x42u:
    case 0x43u:
    case 0x45u:
      goto LABEL_7;
    case 0x15u:
      if ( BYTE3(qword_1400106E2) != 0 )
        return v6;
      SetInformation = WcBlockQuerySetInformation(Data, a2);
      if ( SetInformation == 0 )
        return v6;
      Data->IoStatus.Status = SetInformation;
      Data->IoStatus.Information = 0;
      result = 4;
      break;
    default:
      return v6;
  }
  return result;
}

// ==================== 0x14002c014: WcBlockQuerySetInformation ====================
__int64 __fastcall WcBlockQuerySetInformation(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rsi
  int v6; // edx
  char v7; // [rsp+40h] [rbp-68h] BYREF
  __int64 v8; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-58h] BYREF
  char *v10; // [rsp+70h] [rbp-38h]
  int v11; // [rsp+78h] [rbp-30h]
  int v12; // [rsp+7Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+80h] [rbp-28h]
  int v14; // [rsp+88h] [rbp-20h]
  int v15; // [rsp+8Ch] [rbp-1Ch]

  v2 = 0;
  v4 = *(int *)(*(_QWORD *)(a1 + 16) + 32LL);
  if ( *(_BYTE *)(a1 + 80) == 1 && WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), *(_QWORD *)(a2 + 32)) )
  {
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v7;
      v7 = 1;
      v13 = &v8;
      v11 = 1;
      v8 = v4;
      v14 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C63E, 0, 0, 4, v9);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_sDD(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        7,
        15,
        (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
        155,
        v4);
    }
    *(_QWORD *)(a1 + 32) = 0;
    v2 = 0xC00000BB;
    *(_DWORD *)(a1 + 24) = -1073741637;
  }
  return v2;
}

// ==================== 0x14002c180: WcPreNetworkQueryOpen ====================
__int64 __fastcall WcPreNetworkQueryOpen(PFLT_CALLBACK_DATA CallbackData, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  _QWORD *v8; // rdi
  struct _FLT_FILE_NAME_INFORMATION *v9; // rcx
  int v11; // edx
  int ExtraCreateParameter; // r15d
  char *v13; // rax
  IRP *Irp; // rbp
  struct _ECP_LIST *UserBuffer; // rdx
  __int64 *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // r9d
  char EcpContext; // [rsp+30h] [rbp-48h]
  int v21; // [rsp+38h] [rbp-40h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+40h] [rbp-38h] BYREF
  PECP_LIST EcpList; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+88h] [rbp+10h] BYREF
  PVOID v25; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v24 = 268369920;
  FileNameInformation = nullptr;
  v5 = *(_QWORD *)(a2 + 32);
  EcpList = nullptr;
  v25 = nullptr;
  v8 = nullptr;
  if ( (unsigned __int8)WcUnionsExistForInstance(*(struct _FLT_INSTANCE **)(a2 + 24), v5, &v24, nullptr) == 0 )
  {
    v3 = 1;
LABEL_3:
    v9 = FileNameInformation;
    goto LABEL_4;
  }
  ExtraCreateParameter = FltGetFileNameInformation(CallbackData, 0x102u, &FileNameInformation);
  if ( ExtraCreateParameter < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = ExtraCreateParameter;
      v19 = 77;
      EcpContext = 73;
      goto LABEL_31;
    }
    goto LABEL_21;
  }
  v13 = (char *)ExAllocateFromPagedLookasideList(&stru_140010440);
  v8 = v13;
  if ( v13 == nullptr )
  {
    ExtraCreateParameter = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = -1073741670;
      v19 = 78;
      EcpContext = 82;
      goto LABEL_31;
    }
    goto LABEL_21;
  }
  *((_QWORD *)v13 + 1) = v13;
  *(_QWORD *)v13 = v13;
  *(_OWORD *)(v13 + 24) = 0;
  *((_DWORD *)v13 + 4) = v24;
  *((_DWORD *)v13 + 5) = -2147483644;
  *((_DWORD *)v13 + 10) = 48;
  Irp = CallbackData->Iopb->Parameters.QueryOpen.Irp;
  UserBuffer = (struct _ECP_LIST *)Irp->UserBuffer;
  EcpList = UserBuffer;
  if ( UserBuffer == nullptr )
  {
    ExtraCreateParameter = FltAllocateExtraCreateParameterList(Globals, 0, &EcpList);
    if ( ExtraCreateParameter >= 0 )
    {
      FsRtlSetEcpListIntoIrp(Irp, EcpList);
      goto LABEL_14;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = ExtraCreateParameter;
      v19 = 79;
      EcpContext = 99;
LABEL_31:
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        5,
        v19,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        EcpContext,
        v21);
      goto LABEL_21;
    }
    goto LABEL_21;
  }
  ExtraCreateParameter = FltFindExtraCreateParameter(Globals, UserBuffer, &ECP_TYPE_OPEN_REPARSE_GUID, &v25, nullptr);
  if ( (int)(ExtraCreateParameter + 0x80000000) >= 0 && ExtraCreateParameter != -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = ExtraCreateParameter;
      v19 = 80;
      EcpContext = 122;
      goto LABEL_31;
    }
LABEL_21:
    CallbackData->IoStatus.Information = 0;
    v3 = 4;
    CallbackData->IoStatus.Status = ExtraCreateParameter;
    goto LABEL_3;
  }
LABEL_14:
  v16 = (__int64 *)v25;
  if ( v25 == nullptr )
  {
    ExtraCreateParameter = FltAllocateExtraCreateParameterFromLookasideList(
                             Globals,
                             &ECP_TYPE_OPEN_REPARSE_GUID,
                             0x10u,
                             0,
                             nullptr,
                             &unk_140010340,
                             &v25);
    if ( ExtraCreateParameter < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_21;
      v21 = ExtraCreateParameter;
      v19 = 81;
      EcpContext = -117;
      goto LABEL_31;
    }
    v17 = v25;
    *((_QWORD *)v25 + 1) = v25;
    *v17 = v17;
    FltInsertExtraCreateParameter(Globals, EcpList, v25);
    v16 = (__int64 *)v25;
  }
  v18 = *v16;
  if ( *(__int64 **)(*v16 + 8) != v16 )
    __fastfail(3u);
  *v8 = v18;
  v8[1] = v16;
  *(_QWORD *)(v18 + 8) = v8;
  *v16 = (__int64)v8;
  ExtraCreateParameter = FltObjectReference(Globals);
  if ( ExtraCreateParameter < 0 )
    goto LABEL_21;
  v9 = nullptr;
  v8[6] = FileNameInformation;
  *a3 = v8;
  v8 = nullptr;
  FileNameInformation = nullptr;
LABEL_4:
  if ( v9 != nullptr )
    FltReleaseFileNameInformation(v9);
  if ( v8 != nullptr )
    ExFreeToPagedLookasideList(&stru_140010440, v8);
  return v3;
}

// ==================== 0x14002c530: WcPreCreate ====================
__int64 __fastcall WcPreCreate(PFLT_CALLBACK_DATA CallbackData, __int64 a2, PFLT_FILE_NAME_INFORMATION **a3)
{
  __int64 v4; // rdx
  unsigned int v7; // ebx
  PFLT_FILE_NAME_INFORMATION *v8; // rsi
  struct _FLT_FILE_NAME_INFORMATION *v9; // r14
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  UCHAR OperationFlags; // al
  int v13; // edx
  int v14; // edi
  char *v15; // rax
  char *v16; // rax
  int v17; // r9d
  char v18; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+38h] [rbp-50h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation[9]; // [rsp+40h] [rbp-48h] BYREF
  int v21; // [rsp+98h] [rbp+10h] BYREF
  int v22; // [rsp+A8h] [rbp+20h] BYREF

  FileNameInformation[0] = nullptr;
  v4 = *(_QWORD *)(a2 + 32);
  v7 = 1;
  v8 = nullptr;
  v9 = nullptr;
  if ( (*(_DWORD *)(v4 + 80) & 0x400000) != 0 )
    return v7;
  if ( (unsigned __int8)WcUnionsExistForInstance(*(struct _FLT_INSTANCE **)(a2 + 24), v4, &v21, &v22) != 0 )
  {
    if ( *(_QWORD *)(a2 + 40) != 0 )
    {
      v14 = WcPreTransaction(CallbackData);
      if ( v14 >= 0 )
        goto LABEL_3;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_22;
      v19 = v14;
      v17 = 51;
      v18 = -74;
    }
    else
    {
      Iopb = CallbackData->Iopb;
      if ( (Iopb->Parameters.Create.Options & 0x2000) != 0
        || (((OperationFlags = Iopb->OperationFlags) & 4) != 0
          ? (Iopb->OperationFlags = OperationFlags & 0xFB,
             v14 = FltGetFileNameInformation(CallbackData, 0x302u, FileNameInformation),
             CallbackData->Iopb->OperationFlags |= 4u)
          : (v14 = FltGetFileNameInformation(CallbackData, 0x102u, FileNameInformation)),
            v14 >= 0) )
      {
        v15 = (char *)ExAllocateFromPagedLookasideList(&stru_140010440);
        v8 = (PFLT_FILE_NAME_INFORMATION *)v15;
        if ( v15 != nullptr )
        {
          *((_QWORD *)v15 + 1) = v15;
          *(_QWORD *)v15 = v15;
          *(_OWORD *)(v15 + 24) = 0;
          *((_DWORD *)v15 + 4) = 268369920;
          *((_DWORD *)v15 + 5) = -2147483644;
          *((_DWORD *)v15 + 10) = 48;
          v14 = FltAddOpenReparseEntry(Globals, CallbackData, v15);
          if ( v14 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_22;
            v19 = v14;
            v17 = 54;
            v18 = -8;
          }
          else
          {
            if ( (CallbackData->Iopb->Parameters.Create.Options & 0x200000) == 0 )
            {
LABEL_20:
              v8[6] = FileNameInformation[0];
              FileNameInformation[0] = nullptr;
              v8[7] = v9;
              v8[8] = nullptr;
              *a3 = v8;
              v7 = 5;
              v8 = nullptr;
              v9 = nullptr;
              goto LABEL_3;
            }
            v16 = (char *)ExAllocateFromPagedLookasideList(&stru_1400103C0);
            v9 = (struct _FLT_FILE_NAME_INFORMATION *)v16;
            if ( v16 != nullptr )
            {
              *((_QWORD *)v16 + 1) = v16;
              *(_QWORD *)v16 = v16;
              *(_OWORD *)(v16 + 24) = 0;
              *((_DWORD *)v16 + 4) = -1610612705;
              *((_DWORD *)v16 + 10) = 48;
              *((_DWORD *)v16 + 5) = -2147483522;
              v14 = FltAddOpenReparseEntry(Globals, CallbackData, v16);
              if ( v14 >= 0 )
                goto LABEL_20;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v19 = v14;
                v17 = 56;
                v18 = 26;
                goto LABEL_23;
              }
LABEL_22:
              CallbackData->IoStatus.Status = v14;
              v7 = 4;
              CallbackData->IoStatus.Information = 0;
              goto LABEL_3;
            }
            v14 = -1073741670;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_22;
            v19 = -1073741670;
            v17 = 55;
            v18 = 8;
          }
        }
        else
        {
          v14 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_22;
          v19 = -1073741670;
          v17 = 53;
          v18 = -20;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_22;
        v19 = v14;
        v17 = 52;
        v18 = -30;
      }
    }
LABEL_23:
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      5,
      v17,
      (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
      v18,
      v19);
    CallbackData->IoStatus.Status = v14;
    v7 = 4;
    CallbackData->IoStatus.Information = 0;
  }
LABEL_3:
  if ( FileNameInformation[0] != nullptr )
    FltReleaseFileNameInformation(FileNameInformation[0]);
  if ( v9 != nullptr )
    ExFreeToPagedLookasideList(&stru_1400103C0, v9);
  if ( v8 != nullptr )
    ExFreeToPagedLookasideList(&stru_140010440, v8);
  return v7;
}

// ==================== 0x14002ca10: WcPreReleaseForSectionSynchronization ====================
__int64 __fastcall WcPreReleaseForSectionSynchronization(PFLT_CALLBACK_DATA Data, __int64 a2)
{
  struct _FILE_OBJECT *v3; // rdx
  struct _FLT_INSTANCE *v5; // rcx
  char ContextFileObject; // al
  PFLT_CONTEXT v7; // rdi
  __int64 Source; // r14
  PFILE_OBJECT v10; // r10
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // eax
  int v14; // edx
  NTSTATUS v15; // eax
  int v16; // edx
  __int64 v17; // [rsp+38h] [rbp-30h]
  NTSTATUS v18; // [rsp+38h] [rbp-30h]
  PFLT_CONTEXT v19; // [rsp+78h] [rbp+10h] BYREF
  PFLT_CONTEXT Context; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(struct _FILE_OBJECT **)(a2 + 32);
  Context = nullptr;
  v5 = *(struct _FLT_INSTANCE **)(a2 + 24);
  v19 = nullptr;
  ContextFileObject = WcGetContextFileObject(v5, v3, &Context, &v19);
  v7 = v19;
  if ( ContextFileObject != 0 && WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)v19) )
  {
    Source = WcGetSource((__int64)v7);
    v11 = FsRtlChangeBackingFileObject(v10, *(PFILE_OBJECT *)(Source + 16), ChangeImageControlArea, 0);
    if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = v11;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        5,
        66,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        136,
        v18);
    }
    v13 = FsRtlChangeBackingFileObject(
            *(PFILE_OBJECT *)(a2 + 32),
            *(PFILE_OBJECT *)(Source + 16),
            ChangeDataControlArea,
            0);
    if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v13;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        5,
        67,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        150,
        v17);
    }
    v15 = FsRtlChangeBackingFileObject(
            *(PFILE_OBJECT *)(a2 + 32),
            *(PFILE_OBJECT *)(Source + 16),
            ChangeSharedCacheMap,
            0);
    if ( v15 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v15;
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        5,
        68,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        164,
        v17);
    }
    Data->Iopb->TargetFileObject = *(PFILE_OBJECT *)(Source + 16);
    Data->Iopb->TargetInstance = *(PFLT_INSTANCE *)Source;
    FltSetCallbackDataDirty(Data);
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v7 != nullptr )
    FltReleaseContext(v7);
  return 1;
}

// ==================== 0x14002cc70: WcPreClose ====================
__int64 __fastcall WcPreClose(__int64 a1, __int64 a2)
{
  struct _FILE_OBJECT *v3; // rdx
  struct _FLT_INSTANCE *v4; // rcx
  char ContextFileObject; // al
  _QWORD *v6; // rbx
  __int64 v8; // rcx
  PFLT_CONTEXT v9; // [rsp+38h] [rbp+10h] BYREF
  PFLT_CONTEXT Context; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(struct _FILE_OBJECT **)(a2 + 32);
  Context = nullptr;
  v4 = *(struct _FLT_INSTANCE **)(a2 + 24);
  v9 = nullptr;
  ContextFileObject = WcGetContextFileObject(v4, v3, &Context, &v9);
  v6 = v9;
  if ( ContextFileObject != 0 && v9 != nullptr )
  {
    if ( !WcIsPlaceHolderDirectory((__int64)Context, (__int64)v9)
      && WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)v6) )
    {
      *(_QWORD *)(v8 + 40) = v6[6];
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v6[4] + 24LL));
      if ( byte_1400106C0 != 0 )
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)v6[4] + 32LL));
      v6 = v9;
    }
    if ( *((_BYTE *)v6 + 29) != 0 )
      FltDeleteContext(v6);
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v6 != nullptr )
    FltReleaseContext(v6);
  return 1;
}

// ==================== 0x14002cd70: WcPreAcquireForSectionSynchronization ====================
__int64 __fastcall WcPreAcquireForSectionSynchronization(
        PFLT_CALLBACK_DATA CallbackData,
        __int64 a2,
        struct _EX_RUNDOWN_REF **a3)
{
  struct _FILE_OBJECT *v4; // rdx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  unsigned int v8; // ebx
  ULONG Length; // r15d
  ULONG PageProtection; // r12d
  char ContextFileObject; // al
  _QWORD *v12; // rsi
  _QWORD *v13; // rdi
  __int64 Silo; // rax
  int v16; // edx
  int v17; // edx
  __int64 v18; // rcx
  __int16 v19; // ax
  __int64 Source; // rax
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  PFLT_CONTEXT Context; // [rsp+90h] [rbp+8h] BYREF
  PFLT_CONTEXT v23; // [rsp+98h] [rbp+10h] BYREF

  Context = nullptr;
  v4 = *(struct _FILE_OBJECT **)(a2 + 32);
  v21 = 0;
  v23 = nullptr;
  Iopb = CallbackData->Iopb;
  v8 = 1;
  Length = Iopb->Parameters.Read.Length;
  PageProtection = Iopb->Parameters.AcquireForSectionSynchronization.PageProtection;
  ContextFileObject = WcGetContextFileObject(*(PFLT_INSTANCE *)(a2 + 24), v4, &Context, &v23);
  v12 = Context;
  v13 = v23;
  if ( ContextFileObject != 0
    && !WcIsPlaceHolderDirectory((__int64)Context, (__int64)v23)
    && (WcIsPlaceHolderStream((__int64)v12, (__int64)v13)
     || WcIsPlaceHolder((__int64)v12) != 0
     || WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)v13)) )
  {
    if ( Length == 1 && (PageProtection & 0x44) != 0 )
    {
      if ( !WcIsPlaceHolderStream((__int64)v12, (__int64)v13) )
        goto LABEL_2;
      Silo = IoGetSilo(*(_QWORD *)(a2 + 32));
      if ( (unsigned __int8)PsIsHostSilo(Silo) != 0 && *(_DWORD *)(v13[5] + 28LL) == 3 )
        goto LABEL_19;
      if ( WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)v13) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            v16,
            5,
            64,
            (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
            195);
        }
LABEL_19:
        CallbackData->IoStatus.Status = -1073741790;
        v8 = 4;
        CallbackData->IoStatus.Information = 0;
        goto LABEL_2;
      }
      v8 = WcSynchronizeExpansionPreopWithReason(CallbackData, a2, 2, 4, 14, a3);
      if ( v8 == 0 )
      {
        v18 = v12[8];
        v19 = *(_WORD *)(v18 + 32);
        *((_QWORD *)&v21 + 1) = v18 + 34;
        WORD1(v21) = v19;
        LOWORD(v21) = v19;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 4;
          WPP_RECORDER_SF_sDZ(
            WPP_GLOBAL_Control->DeviceExtension,
            v17,
            5,
            65,
            (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
            229,
            (__int64)&v21);
        }
      }
    }
    else if ( WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)v13) )
    {
      Source = WcGetSource((__int64)v13);
      CallbackData->Iopb->TargetFileObject = *(PFILE_OBJECT *)(Source + 16);
      CallbackData->Iopb->TargetInstance = *(PFLT_INSTANCE *)Source;
      FltSetCallbackDataDirty(CallbackData);
    }
  }
LABEL_2:
  if ( v12 != nullptr )
    FltReleaseContext(v12);
  if ( v13 != nullptr )
    FltReleaseContext(v13);
  return v8;
}

// ==================== 0x14002d030: WcPreQueryVolumeInformation ====================
__int64 __fastcall WcPreQueryVolumeInformation(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL) == 5 )
    return !WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), *(_QWORD *)(a2 + 32));
  return v2;
}

// ==================== 0x14002d070: WcPreQueryEa ====================
__int64 __fastcall WcPreQueryEa(__int64 a1, __int64 a2)
{
  struct _FILE_OBJECT *v3; // rdx
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  PVOID v9; // r11
  int KernelEaFile; // eax
  __int64 Source; // rax
  __int64 v12; // r8
  __int64 v13; // r11
  PFLT_CONTEXT Context; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(struct _FILE_OBJECT **)(a2 + 32);
  Context = nullptr;
  v5 = 1;
  if ( FltGetStreamContext(*(PFLT_INSTANCE *)(a2 + 24), v3, &Context) >= 0 )
  {
    if ( WcShouldRedirectEaAndUsn(*(_BYTE *)(a1 + 80), *(_QWORD *)(a2 + 32), *((_QWORD *)Context + 4), (__int64)Context) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 16);
      v8 = *(_QWORD *)(v7 + 64);
      v9 = *(PVOID *)(v7 + 56);
      if ( v8 != 0 )
      {
        if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
          v9 = *(PVOID *)(v8 + 24);
        else
          v9 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, nullptr, 0, 0x40000010u);
      }
      if ( v9 != nullptr )
      {
        Source = WcGetSource((__int64)Context);
        KernelEaFile = FsRtlQueryKernelEaFile(*(_QWORD *)(Source + 16), v13, *(unsigned int *)(v12 + 24));
      }
      else
      {
        KernelEaFile = -1073741801;
      }
      *(_DWORD *)(a1 + 24) = KernelEaFile;
      v5 = 4;
      *(_QWORD *)(a1 + 32) = 0;
    }
    FltReleaseContext(Context);
  }
  return v5;
}

// ==================== 0x14002d1d0: WcPreSetSecurity ====================
__int64 __fastcall WcPreSetSecurity(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  struct _FLT_INSTANCE *v2; // r13
  struct _FILE_OBJECT *v3; // r12
  NTSTATUS v5; // edi
  unsigned int v6; // esi
  char ContextFileObject; // al
  struct _EX_RUNDOWN_REF *v8; // rbx
  NTSTATUS v10; // eax
  PFLT_CONTEXT v11; // [rsp+68h] [rbp+10h] BYREF
  PFLT_CONTEXT Context; // [rsp+78h] [rbp+20h] BYREF

  v2 = *(struct _FLT_INSTANCE **)(a2 + 24);
  v3 = *(struct _FILE_OBJECT **)(a2 + 32);
  v5 = 0;
  Context = nullptr;
  v11 = nullptr;
  v6 = 1;
  ContextFileObject = WcGetContextFileObject(v2, v3, &Context, &v11);
  v8 = (struct _EX_RUNDOWN_REF *)Context;
  if ( ContextFileObject != 0 && WcIsPlaceHolder((__int64)Context) != 0 )
  {
    if ( WcIsPlaceHolderDirectory((__int64)v8, (__int64)v11) )
    {
      v10 = WcSetPlaceHolderFlags(v2, v3, (__int64)v8, 2);
    }
    else
    {
      if ( (*(_DWORD *)(v8[8].Count + 12) & 2) != 0 )
        goto LABEL_2;
      if ( ExAcquireRundownProtection(v8 + 9) != 0 )
      {
        v5 = WcSetPlaceHolderFlags(v2, v3, (__int64)v8, 2);
        ExReleaseRundownProtection(v8 + 9);
        goto LABEL_2;
      }
      v10 = WcExpandAndWait(CallbackData, v2, v3, (__int64)v8, 1, 9);
    }
    v5 = v10;
  }
LABEL_2:
  if ( v8 != nullptr )
    FltReleaseContext(v8);
  if ( v11 != nullptr )
    FltReleaseContext(v11);
  if ( v5 < 0 )
  {
    CallbackData->IoStatus.Information = 0;
    v6 = 4;
    CallbackData->IoStatus.Status = v5;
  }
  return v6;
}

// ==================== 0x14002d338: WcSetPlaceHolderFlagsSynchronized ====================
__int64 __fastcall WcSetPlaceHolderFlagsSynchronized(
        PFLT_CALLBACK_DATA CallbackData,
        struct _FLT_INSTANCE *FltObject,
        struct _FILE_OBJECT *Object,
        int a4)
{
  unsigned int v8; // edi
  char ContextFileObject; // al
  struct _EX_RUNDOWN_REF *v10; // rbx
  unsigned int v12; // eax
  PFLT_CONTEXT v13; // [rsp+30h] [rbp-28h] BYREF
  PFLT_CONTEXT Context; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  Context = nullptr;
  v13 = nullptr;
  ContextFileObject = WcGetContextFileObject(FltObject, Object, &Context, &v13);
  v10 = (struct _EX_RUNDOWN_REF *)Context;
  if ( ContextFileObject != 0 && WcIsPlaceHolder((__int64)Context) != 0 )
  {
    if ( WcIsPlaceHolderDirectory((__int64)v10, (__int64)v13) )
    {
      v12 = WcSetPlaceHolderFlags(FltObject, Object, (__int64)v10, a4);
    }
    else
    {
      if ( (a4 & *(_DWORD *)(v10[8].Count + 12)) == a4 )
        goto LABEL_2;
      if ( ExAcquireRundownProtection(v10 + 9) != 0 )
      {
        v8 = WcSetPlaceHolderFlags(FltObject, Object, (__int64)v10, a4);
        ExReleaseRundownProtection(v10 + 9);
        goto LABEL_2;
      }
      v12 = WcExpandAndWait(CallbackData, FltObject, Object, (__int64)v10, 1, 9);
    }
    v8 = v12;
  }
LABEL_2:
  if ( v10 != nullptr )
    FltReleaseContext(v10);
  if ( v13 != nullptr )
    FltReleaseContext(v13);
  return v8;
}

// ==================== 0x14002d490: WcPostNetworkQueryOpen ====================
__int64 __fastcall WcPostNetworkQueryOpen(PFLT_CALLBACK_DATA CallbackData, __int64 a2, __int64 *a3)
{
  struct _FLT_FILE_NAME_INFORMATION *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _DWORD *EaList; // r14
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // [rsp+38h] [rbp-71h]
  __int128 v17; // [rsp+40h] [rbp-69h] BYREF
  __int128 v18; // [rsp+50h] [rbp-59h]
  __m128i v19; // [rsp+60h] [rbp-49h]
  __int128 v20; // [rsp+70h] [rbp-39h] BYREF
  _DWORD v21[20]; // [rsp+80h] [rbp-29h] BYREF

  v19.m128i_i64[0] = 0;
  v19.m128i_i32[2] = 0;
  v17 = 0;
  v18 = 0;
  v20 = 0;
  memset(v21, 0, 0x48u);
  if ( CallbackData->IoStatus.Status < 0 )
    goto LABEL_2;
  EaList = CallbackData->Iopb->Parameters.QueryEa.EaList;
  if ( (EaList[12] & 0x400) == 0 )
    goto LABEL_2;
  v11 = *(_QWORD *)(a2 + 24);
  v12 = a3[6] + 8;
  *((_QWORD *)&v17 + 1) = 0;
  *(_QWORD *)&v18 = v12;
  LODWORD(v17) = 48;
  DWORD2(v18) = 512;
  v19 = 0;
  v13 = FltQueryInformationByName(Globals, v11, &v17, &v20, v21, 72, 68, 0);
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v13;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        5,
        82,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        249,
        v16);
    }
    goto LABEL_15;
  }
  if ( v21[15] != *((_DWORD *)a3 + 4) )
  {
    if ( v21[15] != -1610612705 )
      goto LABEL_2;
    goto LABEL_15;
  }
  if ( !WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), *(_QWORD *)(a2 + 32)) )
  {
LABEL_15:
    CallbackData->IoStatus.Information = 0;
    CallbackData->IoStatus.Status = -1071906812;
    goto LABEL_2;
  }
  v15 = EaList[12] & 0xFFFFE9FF;
  if ( v15 == 0 )
    v15 = 128;
  EaList[12] = v15;
  WcHandleQueryOnCreateEcp(CallbackData, *(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32));
LABEL_2:
  if ( a3 != nullptr )
  {
    v6 = (struct _FLT_FILE_NAME_INFORMATION *)a3[6];
    if ( v6 != nullptr )
      FltReleaseFileNameInformation(v6);
    v7 = *a3;
    if ( (__int64 *)*a3 != a3 )
    {
      if ( *(__int64 **)(v7 + 8) != a3 || (__int64 *)*(v8 = (_QWORD *)a3[1]) != a3 )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      FltObjectDereference(Globals);
    }
    ExFreeToPagedLookasideList(&stru_140010440, a3);
  }
  return 0;
}

// ==================== 0x14002d6b0: WcPreQueryOpen ====================
_BOOL8 __fastcall WcPreQueryOpen(__int64 a1, __int64 a2)
{
  return (unsigned __int8)WcUnionsExistForInstance(
                            *(struct _FLT_INSTANCE **)(a2 + 24),
                            *(_QWORD *)(a2 + 32),
                            nullptr,
                            nullptr) == 0;
}

// ==================== 0x14002d6e0: WcCompareUnionTableEntry ====================
__int64 __fastcall WcCompareUnionTableEntry(struct _RTL_AVL_TABLE *Table, __int64 *FirstStruct, __int64 *SecondStruct)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int16 *v5; // rdi
  unsigned __int16 *v6; // rbx
  __int64 *v7; // rsi
  __int64 *v8; // r14
  const UNICODE_STRING *v9; // rcx
  const UNICODE_STRING *v10; // rdx
  __int64 v11; // rax
  LONG v12; // eax
  unsigned __int64 v13; // rcx
  unsigned int v14; // ebx
  __int16 v16; // [rsp+20h] [rbp-18h] BYREF
  __int16 v17; // [rsp+22h] [rbp-16h]
  int v18; // [rsp+24h] [rbp-14h]
  __int64 v19; // [rsp+28h] [rbp-10h]

  v3 = *FirstStruct;
  v4 = *SecondStruct;
  v18 = 0;
  v5 = (unsigned __int16 *)(v3 + 8);
  v6 = (unsigned __int16 *)(v4 + 8);
  v7 = (__int64 *)(v4 + 16);
  v8 = (__int64 *)(v3 + 16);
  if ( *(_WORD *)(v4 + 8) >= *(_WORD *)(v3 + 8) )
  {
    v16 = *(_WORD *)(v3 + 8);
    v10 = (const UNICODE_STRING *)&v16;
    v9 = (const UNICODE_STRING *)(v3 + 8);
    v17 = *v5;
    v11 = *v7;
  }
  else
  {
    v16 = *(_WORD *)(v4 + 8);
    v9 = (const UNICODE_STRING *)&v16;
    v10 = (const UNICODE_STRING *)(v4 + 8);
    v17 = *v6;
    v11 = *v8;
  }
  v19 = v11;
  v12 = RtlCompareUnicodeString(v9, v10, 1u);
  if ( v12 > 0 )
    return 1;
  if ( v12 < 0 )
    return 0;
  v13 = *v6;
  v14 = 2;
  if ( *v5 >= (unsigned __int16)v13 )
  {
    if ( *v5 > (unsigned __int16)v13 && RtlCompareMemory((const void *)(*v8 + 2 * (v13 >> 1)), L"\\", 2u) != 2 )
      return 0;
  }
  else if ( RtlCompareMemory((const void *)(*v7 + 2 * ((unsigned __int64)*v5 >> 1)), L"\\", 2u) != 2 )
  {
    return 1;
  }
  return v14;
}

// ==================== 0x14002d808: WcMergeEnumerationResults ====================
__int64 __fastcall WcMergeEnumerationResults(
        __int64 *a1,
        int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 *v8; // rax
  unsigned int v9; // r14d
  int v10; // r11d
  int v11; // esi
  int v12; // r10d
  int v13; // edi
  int v14; // r9d
  unsigned int v15; // edx
  int v16; // r15d
  char *v17; // r12
  __int64 *v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdi
  __int64 *v22; // rsi
  int v23; // eax
  int *EnumEntry; // rax
  int v25; // esi
  int *v26; // rax
  int v27; // r9d
  unsigned int **v28; // r8
  int v29; // ecx
  int v31; // eax
  int v32; // [rsp+30h] [rbp-98h]
  char v33; // [rsp+60h] [rbp-68h]
  unsigned int v34; // [rsp+64h] [rbp-64h]
  int v35; // [rsp+68h] [rbp-60h] BYREF
  int v36; // [rsp+6Ch] [rbp-5Ch] BYREF
  int v37; // [rsp+70h] [rbp-58h]
  unsigned int v38; // [rsp+74h] [rbp-54h] BYREF
  int v39; // [rsp+78h] [rbp-50h] BYREF
  int v40; // [rsp+7Ch] [rbp-4Ch] BYREF
  __int64 *v41; // [rsp+80h] [rbp-48h]
  char *v42; // [rsp+88h] [rbp-40h]
  unsigned int *v43; // [rsp+90h] [rbp-38h] BYREF
  unsigned int *v44; // [rsp+98h] [rbp-30h]

  v8 = a1;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v36 = 0;
  v43 = nullptr;
  v15 = 0;
  v34 = 0;
  v37 = 0;
  v44 = nullptr;
  v16 = 0;
  v39 = 0;
  v17 = nullptr;
  v42 = nullptr;
  *a8 = 0;
  v18 = (__int64 *)*a1;
  v19 = 2147483653LL;
  while ( v18 != v8 )
  {
    ++v10;
    v20 = *((_DWORD *)v18 + 6);
    switch ( v20 )
    {
      case -2147483642:
        ++v11;
        break;
      case -1073741809:
        ++v12;
        break;
      case -2147483643:
        ++v13;
        break;
      default:
        if ( v20 < 0 )
        {
          v14 = 1;
          v9 = *((_DWORD *)v18 + 6);
          v8 = a1;
          goto LABEL_9;
        }
        break;
    }
    v18 = (__int64 *)*v18;
    v8 = a1;
  }
LABEL_9:
  if ( v14 != 0 )
    return v9;
  if ( v12 != v10 )
  {
    if ( v12 + v11 == v10 )
    {
      *a6 = 0;
      return 2147483654LL;
    }
    if ( v13 == 0 )
    {
      v33 = 1;
      while ( v15 < a4 )
      {
        v21 = 0;
        v41 = nullptr;
        v22 = (__int64 *)*v8;
        if ( (__int64 *)*v8 != v8 )
        {
          do
          {
            v23 = *((_DWORD *)v22 + 6);
            if ( v23 != -2147483642 && v23 != -1073741809 )
            {
              if ( v21 != 0 && (v31 = WcCompareEnumEntries(v21, v22, v19)) <= 0 )
              {
                if ( v31 == 0 )
                  WcAdvanceNextEnumEntry(v22);
              }
              else
              {
                v21 = (__int64)v22;
                v41 = v22;
              }
            }
            v22 = (__int64 *)*v22;
          }
          while ( v22 != a1 );
          v16 = v39;
        }
        if ( v21 == 0 )
          break;
        v38 = 0;
        v35 = 0;
        EnumEntry = WcGetEnumEntry(v21, *(_DWORD *)(v21 + 56), &v38, &v35, &v40);
        if ( EnumEntry != nullptr )
        {
          v17 = (char *)EnumEntry + v38;
          v42 = v17;
          v25 = v35;
        }
        else
        {
          v25 = 0;
        }
        v35 = v25;
        if ( (unsigned __int8)WcSkipReparsePointInEnumeration(v21, 2684354591LL) != 0 )
        {
          *a7 = v17;
          *a8 = v25;
          v8 = a1;
          v15 = v34;
        }
        else
        {
          v9 = 0;
          v26 = WcGetEnumEntry(v21, *(_DWORD *)(v21 + 56), &v38, &v39, &v40);
          if ( v26 != nullptr )
          {
            LOBYTE(v27) = *(_BYTE *)(v21 + 16) & 1;
            v28 = &v43;
            LOBYTE(v28) = v33;
            v9 = WcMungeDirectoryEntry(
                   *(_DWORD *)(v21 + 52),
                   a2,
                   (_DWORD)v28,
                   v27,
                   a3,
                   268369920,
                   v32,
                   (__int64)v26,
                   a4 - v34,
                   a5 + v34,
                   (__int64)&v43,
                   (__int64)&v36);
            v29 = v36;
          }
          else
          {
            v29 = 0;
            v36 = 0;
          }
          if ( v9 == -2147483643 )
          {
            v16 = v29;
            break;
          }
          if ( (v9 & 0x80000000) != 0 )
            return v9;
          if ( v29 == 0 )
            break;
          if ( v16 != 0 )
            v37 += (v16 + 7) & 0xFFFFFFF8;
          if ( v44 != nullptr )
            *v44 = (v16 + 7) & 0xFFFFFFF8;
          v33 = 0;
          v16 = v29;
          v39 = v29;
          v44 = v43;
          v34 += (v29 + 7) & 0xFFFFFFF8;
          WcAdvanceNextEnumEntry(v21);
          *a7 = v17;
          *a8 = v25;
          v8 = a1;
          v15 = v34;
          if ( (*(_BYTE *)(v21 + 48) & 2) != 0 )
            break;
        }
      }
      *a6 = v16 + v37;
      return v9;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        18,
        25,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        150,
        -2147483643);
    }
  }
  *a6 = 0;
  return 3221225487LL;
}

// ==================== 0x14002dc3c: WcSkipReparsePointInEnumeration ====================
char __fastcall WcSkipReparsePointInEnumeration(__int64 a1, int a2)
{
  int *EnumEntry; // rax
  __int64 v5; // r8
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  EnumEntry = WcGetEnumEntry(a1, *(_DWORD *)(a1 + 56), &v9, &v8, &v7);
  if ( EnumEntry == nullptr
    || !WcShouldSkipReparsePointInDirectoryEntry(*(_DWORD *)(a1 + 52), a2, v5, (__int64)EnumEntry) )
  {
    return 0;
  }
  WcAdvanceNextEnumEntry(a1);
  return 1;
}

// ==================== 0x14002dc9c: WcAdvanceNextEnumEntry ====================
char __fastcall WcAdvanceNextEnumEntry(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // edx
  int v4; // eax
  int v6; // eax
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v1 = *(_DWORD *)(a1 + 56);
  v7 = 0;
  if ( WcGetEnumEntry(a1, v1, &v9, &v8, &v7) != nullptr )
  {
    if ( v7 != 0 )
      v4 = v1 + v7;
    else
      v4 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 56) = v4;
    return 1;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 60);
    if ( v1 != v6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = 3;
        WPP_RECORDER_SF_sDdd(
          WPP_GLOBAL_Control->DeviceExtension,
          v3,
          18,
          24,
          (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
          46,
          v1,
          v6);
      }
      *(_DWORD *)(a1 + 56) = *(_DWORD *)(a1 + 60);
    }
    return 0;
  }
}

// ==================== 0x14002dd5c: WcTranslateNextEnumEntry ====================
__int64 __fastcall WcTranslateNextEnumEntry(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v13; // ebx
  int v14; // r8d
  int v15; // r9d
  int v17; // [rsp+60h] [rbp-28h] BYREF
  _DWORD v18[3]; // [rsp+64h] [rbp-24h] BYREF
  int v19; // [rsp+90h] [rbp+8h] BYREF

  v13 = 0;
  if ( WcGetEnumEntry(a1, *(_DWORD *)(a1 + 56), v18, &v17, &v19) != nullptr )
  {
    LOBYTE(v14) = a5;
    LOBYTE(v15) = *(_BYTE *)(a1 + 16) & 1;
    return (unsigned int)WcMungeDirectoryEntry(*(_DWORD *)(a1 + 52), a2, v14, v15, a3, a4);
  }
  else
  {
    *a9 = 0;
  }
  return v13;
}

// ==================== 0x14002de1c: WcMungeDirectoryEntry ====================
__int64 __fastcall WcMungeDirectoryEntry(
        int a1,
        int a2,
        char a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        __m128i *a8,
        unsigned int a9,
        __m128i *a10,
        _QWORD *a11,
        unsigned int *a12)
{
  switch ( a1 )
  {
    case 12:
      return WcMungeNamesEnumerate(a2, a3, a8, a10, a9, a11, a12);
    case 33:
      return WcMungeReparseEnumerate(a2, a8, a10, a9, a12);
    case 60:
      return WcMungeDirectoryEnumerateWithoutShortname(a2, a3, (__int64)a8, a4, a5, a6, (__int64)a10, a9, a11, a12);
    case 63:
      return WcMungeDirectoryEnumerateWithShortname(a2, a3, (__int64)a8, a4, a5, a6, (__int64)a10, a9, a11, a12);
    case 78:
      return WcMungeDirectoryEnumerateWithoutShortnameFileId64(
               a2,
               a3,
               (__int64)a8,
               a4,
               a5,
               a6,
               (__int64)a10,
               a9,
               a11,
               a12);
    case 79:
      return WcMungeDirectoryEnumerateWithShortnameFileId64(a2, a3, (__int64)a8, a4, a5, a6, (__int64)a10, a9, a11, a12);
    case 80:
      return WcMungeDirectoryEnumerateWithoutShortnameFileIdAll(
               a2,
               a3,
               (__int64)a8,
               a4,
               a5,
               a6,
               (__int64)a10,
               a9,
               a11,
               a12);
    case 81:
      return WcMungeDirectoryEnumerateWithShortnameFileIdAll(
               a2,
               a3,
               (__int64)a8,
               a4,
               a5,
               a6,
               (__int64)a10,
               a9,
               a11,
               a12);
    default:
      return 3221225485LL;
  }
}

// ==================== 0x14002e128: WcCompareEnumEntries ====================
LONG __fastcall WcCompareEnumEntries(__int64 a1, __int64 a2)
{
  WCHAR *v2; // rsi
  unsigned int v4; // edx
  WCHAR *v5; // rdi
  int *EnumEntry; // rax
  int v7; // ebx
  unsigned int v8; // edx
  int *v9; // rax
  UNICODE_STRING String2; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING String1; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF
  int v15; // [rsp+90h] [rbp+40h] BYREF

  v2 = nullptr;
  *(_DWORD *)(&String1.MaximumLength + 1) = 0;
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  v13 = 0;
  v4 = *(_DWORD *)(a1 + 56);
  v5 = nullptr;
  v14 = 0;
  EnumEntry = WcGetEnumEntry(a1, v4, &v13, &v14, &v15);
  if ( EnumEntry != nullptr )
  {
    v7 = v14;
    v5 = (WCHAR *)((char *)EnumEntry + v13);
  }
  else
  {
    v7 = 0;
  }
  v8 = *(_DWORD *)(a2 + 56);
  v13 = 0;
  v14 = 0;
  v9 = WcGetEnumEntry(a2, v8, &v13, &v14, &v15);
  if ( v9 != nullptr )
  {
    v2 = (WCHAR *)((char *)v9 + v13);
    LODWORD(v9) = v14;
  }
  if ( v7 == 0 )
    return -1;
  if ( (_DWORD)v9 == 0 )
    return 1;
  String1.MaximumLength = v7;
  String1.Length = v7;
  String1.Buffer = v5;
  String2.MaximumLength = (unsigned __int16)v9;
  String2.Length = (unsigned __int16)v9;
  String2.Buffer = v2;
  return RtlCompareUnicodeString(&String1, &String2, 1u);
}

// ==================== 0x14002e200: WcPreSetEa ====================
__int64 __fastcall WcPreSetEa(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  PVOID v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 Source; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  PFLT_CONTEXT Context; // [rsp+48h] [rbp+10h] BYREF

  Context = nullptr;
  v4 = 1;
  if ( FltGetStreamContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context) >= 0 )
  {
    if ( *(_BYTE *)(a1 + 80) == 0 && WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)Context) )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_BYTE *)(v6 + 5) == 4 )
      {
        v7 = *(PVOID *)(v6 + 32);
        v8 = *(_QWORD *)(v6 + 40);
        if ( v8 != 0 )
        {
          if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
            v7 = *(PVOID *)(v8 + 24);
          else
            v7 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, nullptr, 0, 0x40000010u);
        }
        if ( v7 != nullptr )
        {
          if ( WcDbgProtectPackage != 0 )
          {
            v9 = -1073741662;
          }
          else
          {
            Source = WcGetSource((__int64)Context);
            v9 = FsRtlSetKernelEaFile(*(_QWORD *)(Source + 16), v12, *(unsigned int *)(v11 + 24));
          }
        }
        else
        {
          v9 = -1073741801;
        }
        *(_QWORD *)(a1 + 32) = 0;
        v4 = 4;
        *(_DWORD *)(a1 + 24) = v9;
      }
    }
    FltReleaseContext(Context);
  }
  return v4;
}

// ==================== 0x14002e330: WcPostSetInformation ====================
__int64 __fastcall WcPostSetInformation(PFLT_CALLBACK_DATA CallbackData, __int64 a2, __int64 a3)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // r8
  volatile signed __int32 *v6; // rsi
  ULONG Options; // edx
  _BYTE *EaBuffer; // rax
  int v10; // edx
  int v11; // ecx
  int v12; // r9d
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // r9d
  __int64 UnionContext; // rax
  int SetContextFileObject; // eax
  int v21; // edx
  int Tombstone; // r14d
  void *v23; // rdx
  char *v24; // rax
  int v25; // edx
  int v26; // edi
  int v27; // ecx
  void *v28; // rcx
  int v29; // [rsp+20h] [rbp-69h]
  char v30; // [rsp+30h] [rbp-59h]
  char v31; // [rsp+30h] [rbp-59h]
  int v32; // [rsp+38h] [rbp-51h]
  int v33; // [rsp+38h] [rbp-51h]
  char v34; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v35[3]; // [rsp+41h] [rbp-48h] BYREF
  int v36; // [rsp+44h] [rbp-45h] BYREF
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-41h] BYREF
  PFLT_CONTEXT v38[2]; // [rsp+50h] [rbp-39h] BYREF
  char v39[32]; // [rsp+60h] [rbp-29h] BYREF
  char *v40; // [rsp+80h] [rbp-9h]
  __int64 v41; // [rsp+88h] [rbp-1h]
  char *v42; // [rsp+90h] [rbp+7h]
  __int64 v43; // [rsp+98h] [rbp+Fh]
  int *v44; // [rsp+A0h] [rbp+17h]
  __int64 v45; // [rsp+A8h] [rbp+1Fh]

  v38[0] = nullptr;
  Iopb = CallbackData->Iopb;
  Context = nullptr;
  v6 = nullptr;
  Options = Iopb->Parameters.Create.Options;
  if ( Options != 10 )
  {
    if ( Iopb->Parameters.Create.Options == 11 )
      goto LABEL_23;
    if ( Iopb->Parameters.Create.Options == 13 || Iopb->Parameters.Create.Options == 64 )
    {
      EaBuffer = Iopb->Parameters.Create.EaBuffer;
      if ( CallbackData->IoStatus.Status != 0 )
      {
        if ( Options == 13 && *EaBuffer == 1 || Options == 64 && (*(_DWORD *)EaBuffer & 1) != 0 )
        {
          v14 = WcRevertDelete(CallbackData);
          if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v32 = v14;
            v12 = 23;
            v30 = -7;
            goto LABEL_34;
          }
        }
      }
      else if ( Options == 13 && *EaBuffer == 0 || Options == 64 && (*(_DWORD *)EaBuffer & 1) == 0 )
      {
        v11 = WcRevertDelete(CallbackData);
        if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v32 = v11;
          v12 = 22;
          v30 = -35;
LABEL_34:
          LOBYTE(v10) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v10,
            5,
            v12,
            (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
            v30,
            v32);
          return 0;
        }
      }
      return 0;
    }
    if ( Iopb->Parameters.Create.Options != 65 )
    {
      if ( Iopb->Parameters.Create.Options != 72 )
      {
LABEL_15:
        if ( Context != nullptr )
          FltReleaseContext(Context);
        if ( v38[0] != nullptr )
          FltReleaseContext(v38[0]);
        if ( v6 != nullptr )
          WcReleaseUnionContext(v6);
        return 0;
      }
LABEL_23:
      if ( CallbackData->IoStatus.Status != 0 )
      {
        v15 = WcRemoveInMemoryTombstoneAfterRenameLink(CallbackData, a2, 0);
        if ( v15 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v32 = v15;
          v12 = 21;
          v30 = -68;
          goto LABEL_34;
        }
      }
      else
      {
        LOBYTE(Iopb) = 1;
        v13 = WcRemoveInMemoryTombstoneAfterRenameLink(CallbackData, a2, Iopb);
        if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v32 = v13;
          v12 = 20;
          v30 = -81;
          goto LABEL_34;
        }
      }
      return 0;
    }
  }
  if ( CallbackData->IoStatus.Status != 0 )
  {
    LOBYTE(Iopb) = 1;
    v27 = WcRemoveInMemoryTombstoneAfterRenameLink(CallbackData, a2, Iopb);
    if ( v27 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = v27;
      v18 = 19;
      v31 = -105;
LABEL_61:
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        5,
        v18,
        (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
        v31,
        v33);
    }
  }
  else
  {
    v17 = WcRemoveInMemoryTombstoneAfterRenameLink(CallbackData, a2, 0);
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_62;
      v33 = v17;
      v18 = 16;
      v31 = 60;
      goto LABEL_61;
    }
    UnionContext = WcGetUnionContext(nullptr, *(struct _FLT_INSTANCE **)(a2 + 24), *(struct _FILE_OBJECT **)(a3 + 8));
    v6 = (volatile signed __int32 *)UnionContext;
    if ( UnionContext != 0 )
    {
      SetContextFileObject = WcGetSetContextFileObject(
                               *(PFLT_INSTANCE *)(a2 + 24),
                               *(PFILE_OBJECT *)(a3 + 8),
                               UnionContext,
                               1,
                               v29,
                               &Context,
                               v38);
      if ( SetContextFileObject >= 0 && SetContextFileObject != 260 )
      {
        Tombstone = WcCreateTombstone(
                      *(PFLT_INSTANCE *)(a2 + 24),
                      (struct _UNICODE_STRING *)(*(_QWORD *)a3 + 8LL),
                      *(_BYTE *)(a3 + 16));
        if ( Tombstone >= 0 )
        {
          v26 = WcRemoveInMemoryTombstone(
                  *(struct _FLT_INSTANCE **)(a2 + 24),
                  *(_QWORD *)a3,
                  *(struct _FILE_OBJECT **)(a3 + 8));
          if ( v26 >= 0 )
            goto LABEL_62;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v25,
              19,
              18,
              (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
              127,
              v26);
          }
          if ( (unsigned int)dword_140010060 <= 5
            || (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) == 0 )
          {
            goto LABEL_62;
          }
          v34 = 2;
          v40 = v35;
          v23 = &unk_14000C71C;
          v24 = &v34;
          v36 = v26;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v21) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v21,
              5,
              17,
              (__int64)&WPP_62cdeb337fdf307834c1a2cccb2efbc6_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\fileinfo.c",
              108,
              Tombstone);
          }
          if ( (unsigned int)dword_140010060 <= 5
            || (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) == 0 )
          {
            goto LABEL_62;
          }
          v34 = 1;
          v40 = &v34;
          v23 = &unk_14000C6BE;
          v24 = v35;
          v36 = Tombstone;
        }
        v42 = v24;
        v45 = 4;
        v44 = &v36;
        v43 = 1;
        v35[0] = 2;
        v41 = 1;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, v23, 0, 0, 5, v39);
      }
    }
  }
LABEL_62:
  if ( a3 != 0 )
  {
    if ( *(_QWORD *)a3 != 0 )
      FltReleaseFileNameInformation(*(PFLT_FILE_NAME_INFORMATION *)a3);
    v28 = *(void **)(a3 + 8);
    if ( v28 != nullptr )
      ObfDereferenceObject(v28);
    ExFreeToPagedLookasideList(&stru_140010540, (PVOID)a3);
  }
  goto LABEL_15;
}

// ==================== 0x14002e8a0: WcRemoveInMemoryTombstoneAfterRenameLink ====================
__int64 __fastcall WcRemoveInMemoryTombstoneAfterRenameLink(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v7; // rbx
  int FileNameInformationUnsafe; // ebx
  char ContextFileObject; // al
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v12; // rsi
  int v13; // edx
  char v15; // [rsp+40h] [rbp-79h] BYREF
  char v16; // [rsp+41h] [rbp-78h] BYREF
  ULONG HashValue[3]; // [rsp+44h] [rbp-75h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-69h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-61h] BYREF
  PFLT_CONTEXT Context; // [rsp+68h] [rbp-51h] BYREF
  UNICODE_STRING FileName; // [rsp+70h] [rbp-49h] BYREF
  struct _UNICODE_STRING FinalComponent; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp-29h] BYREF
  char *v24; // [rsp+B0h] [rbp-9h]
  int v25; // [rsp+B8h] [rbp-1h]
  int v26; // [rsp+BCh] [rbp+3h]
  char *v27; // [rsp+C0h] [rbp+7h]
  int v28; // [rsp+C8h] [rbp+Fh]
  int v29; // [rsp+CCh] [rbp+13h]
  ULONG *v30; // [rsp+D0h] [rbp+17h]
  int v31; // [rsp+D8h] [rbp+1Fh]
  int v32; // [rsp+DCh] [rbp+23h]

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  Context = nullptr;
  v7 = *(_QWORD *)(v3 + 56);
  *(_DWORD *)(&FileName.MaximumLength + 1) = 0;
  memset(HashValue, 0, sizeof(HashValue));
  FileNameInformation = nullptr;
  FinalComponent = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  FileName.MaximumLength = *(_WORD *)(v7 + 16);
  FileName.Length = *(_WORD *)(v7 + 16);
  FileName.Buffer = (PWSTR)(v7 + 20);
  FileNameInformationUnsafe = FltParseFileName(&FileName, nullptr, nullptr, &FinalComponent);
  if ( FileNameInformationUnsafe >= 0 )
  {
    ContextFileObject = WcGetContextFileObject(
                          *(PFLT_INSTANCE *)(a2 + 24),
                          *(PFILE_OBJECT *)(*(_QWORD *)(a1 + 16) + 40LL),
                          &Context,
                          (PFLT_CONTEXT *)&HashValue[1]);
    v4 = *(_QWORD *)&HashValue[1];
    if ( ContextFileObject != 0 && *(_QWORD *)&HashValue[1] != 0 && *(_QWORD *)(*(_QWORD *)&HashValue[1] + 256LL) != 0 )
    {
      FileNameInformationUnsafe = RtlDowncaseUnicodeString(&FinalComponent, &FinalComponent, 0);
      if ( FileNameInformationUnsafe >= 0 )
      {
        FileNameInformationUnsafe = RtlHashUnicodeString(&FinalComponent, 1u, 0, HashValue);
        if ( FileNameInformationUnsafe >= 0 )
        {
          if ( a3 != 0 )
          {
            FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(
                                          *(PFILE_OBJECT *)(*(_QWORD *)(a1 + 16) + 40LL),
                                          *(PFLT_INSTANCE *)(a2 + 24),
                                          0x301u,
                                          &FileNameInformation);
            if ( FileNameInformationUnsafe < 0 )
              goto LABEL_21;
            DestinationString.MaximumLength = FileNameInformation->Name.MaximumLength + 522;
            FileNameInformationUnsafe = WcAllocateUnicodeString(1852195671, &DestinationString);
            if ( FileNameInformationUnsafe < 0 )
              goto LABEL_21;
            RtlAppendUnicodeStringToString(&DestinationString, &FileNameInformation->Name);
            RtlAppendUnicodeToString(&DestinationString, L"\\");
          }
          KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, nullptr);
          v11 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v4 + 256), HashValue[0], nullptr);
          v12 = v11;
          if ( v11 != nullptr )
          {
            RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v4 + 256), v11, nullptr);
            if ( a3 != 0 )
            {
              RtlAppendUnicodeStringToString(&DestinationString, (PCUNICODE_STRING)&v12[1].Linkage.Blink);
              FileNameInformationUnsafe = WcCreateTombstone(
                                            *(PFLT_INSTANCE *)(a2 + 24),
                                            &DestinationString,
                                            (char)v12[1].Linkage.Flink);
              if ( FileNameInformationUnsafe < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v13) = 2;
                  WPP_RECORDER_SF_sDd(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v13,
                    5,
                    28,
                    (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
                    (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
                    31,
                    FileNameInformationUnsafe);
                }
                if ( (unsigned int)dword_140010060 > 5
                  && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
                {
                  v26 = 0;
                  v29 = 0;
                  v32 = 0;
                  v24 = &v15;
                  v15 = 1;
                  v27 = &v16;
                  v25 = 1;
                  v30 = &HashValue[1];
                  v28 = 1;
                  v16 = 7;
                  HashValue[1] = FileNameInformationUnsafe;
                  v31 = 4;
                  tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CCE3, 0, 0, 5, v23);
                }
              }
            }
            ExFreePoolWithTag(v12, 0x74684357u);
          }
          KeSetEvent((PRKEVENT)(v4 + 232), 0, 0);
        }
      }
    }
  }
LABEL_21:
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x6E664357u);
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v4 != 0 )
    FltReleaseContext((PFLT_CONTEXT)v4);
  return (unsigned int)FileNameInformationUnsafe;
}

// ==================== 0x14002ec90: WcPostQueryVolumeInformation ====================
__int64 __fastcall WcPostQueryVolumeInformation(__int64 a1)
{
  int v1; // edx
  _DWORD *v2; // rcx
  int v3; // eax

  v1 = *(_DWORD *)(a1 + 24);
  if ( (int)(v1 + 0x80000000) < 0 || v1 == -2147483643 )
  {
    v2 = *(_DWORD **)(*(_QWORD *)(a1 + 16) + 40LL);
    v3 = 0;
    if ( BYTE1(qword_1400106E2) == 0 )
      v3 = 0x20000;
    if ( (_BYTE)word_1400106E0 == 0 )
      v3 |= 0x200000u;
    if ( BYTE5(qword_1400106E2) == 0 )
      v3 |= 0x2000000u;
    if ( BYTE6(qword_1400106E2) == 0 )
      v3 |= 0x4000000u;
    if ( HIBYTE(word_1400106E0) == 0 )
      v3 |= 0x20u;
    *v2 &= ~v3;
  }
  return 0;
}

// ==================== 0x14002ed0c: WcGetNextEntryFileName ====================
int *__fastcall WcGetNextEntryFileName(__int64 a1, _QWORD *a2)
{
  int *result; // rax
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  result = WcGetEnumEntry(a1, *(_DWORD *)(a1 + 56), &v4, &v5, &v6);
  if ( result != nullptr )
  {
    if ( a2 != nullptr )
      *a2 = (char *)result + v4;
    return (int *)v5;
  }
  return result;
}

// ==================== 0x14002ed60: WcCopyAsPlaceHolder ====================
__int64 __fastcall WcCopyAsPlaceHolder(
        __int64 a1,
        struct _FILE_OBJECT *a2,
        struct _FLT_INSTANCE *a3,
        struct _UNICODE_STRING *a4,
        struct _FLT_INSTANCE *a5,
        void *a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10)
{
  NTSTATUS InstanceContext; // eax
  NTSTATUS v12; // ebx
  int v13; // r9d
  int v14; // r8d
  int v15; // edx
  int v16; // ecx
  NTSTATUS v17; // eax
  int v18; // edx
  ULONG v19; // ebx
  ULONG v20; // eax
  int Ea; // eax
  int v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  ULONG *v25; // r9
  __int16 v26; // r10
  struct _FILE_OBJECT *v27; // rdx
  NTSTATUS v28; // eax
  char v29; // r12
  NTSTATUS Parameter; // eax
  NTSTATUS v31; // eax
  int v32; // edx
  int v33; // r9d
  int v34; // eax
  int v35; // eax
  char OutputBufferLength; // [rsp+30h] [rbp-D0h]
  char OutputBufferLengtha; // [rsp+30h] [rbp-D0h]
  PULONG LengthReturned; // [rsp+38h] [rbp-C8h]
  PULONG LengthReturneda; // [rsp+38h] [rbp-C8h]
  char FileAttributes; // [rsp+40h] [rbp-C0h]
  PVOID EcpContext; // [rsp+80h] [rbp-80h] BYREF
  ULONG CreateOptions; // [rsp+88h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-70h]
  ULONG EaLength; // [rsp+98h] [rbp-68h]
  PFILE_OBJECT v46; // [rsp+A0h] [rbp-60h] BYREF
  PFLT_INSTANCE Instance; // [rsp+A8h] [rbp-58h]
  PECP_LIST EcpList; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-48h] BYREF
  struct _UNICODE_STRING *v50; // [rsp+C0h] [rbp-40h]
  PFLT_CONTEXT Context; // [rsp+C8h] [rbp-38h] BYREF
  PVOID P; // [rsp+D0h] [rbp-30h] BYREF
  PVOID EaBuffer; // [rsp+D8h] [rbp-28h]
  void *FileHandle; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-18h]
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+F0h] [rbp-10h] BYREF
  __int64 Silo; // [rsp+110h] [rbp+10h]
  void *v58; // [rsp+118h] [rbp+18h]
  __int64 v59; // [rsp+120h] [rbp+20h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+128h] [rbp+28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+158h] [rbp+58h] BYREF
  __int128 v62; // [rsp+168h] [rbp+68h] BYREF
  __int128 v63; // [rsp+178h] [rbp+78h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  __int128 FileInformation; // [rsp+190h] [rbp+90h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp+A0h]
  __int128 v67; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v68; // [rsp+1B8h] [rbp+B8h]
  _QWORD InputBuffer[3]; // [rsp+1C8h] [rbp+C8h] BYREF
  int v70; // [rsp+1E0h] [rbp+E0h]
  int v71; // [rsp+1E4h] [rbp+E4h]
  _BYTE v72[32]; // [rsp+1E8h] [rbp+E8h] BYREF
  ULONG *p_CreateOptions; // [rsp+208h] [rbp+108h]
  __int64 v74; // [rsp+210h] [rbp+110h]

  Instance = a5;
  v58 = a6;
  v55 = a7;
  v59 = a1;
  v50 = a4;
  FileObject = a2;
  EaBuffer = nullptr;
  EaLength = 0;
  P = nullptr;
  LODWORD(v49) = 0;
  EcpList = nullptr;
  EcpContext = nullptr;
  LOWORD(Silo) = 0;
  FileHandle = nullptr;
  v46 = nullptr;
  v66 = 0;
  v64 = 0;
  Context = nullptr;
  InputBuffer[0] = 1793;
  InputBuffer[1] = 5633;
  InputBuffer[2] = 3841;
  v70 = 3;
  v71 = 159;
  memset(&DriverContext, 0, sizeof(DriverContext));
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  v67 = 0;
  v68 = 0;
  FileInformation = 0;
  v62 = 0;
  v63 = 0;
  if ( a9 == 0 || a8 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        5,
        147,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        4);
    goto LABEL_72;
  }
  if ( a9 != *(unsigned __int16 *)(a8 + 4) + 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        5,
        148,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        11);
LABEL_72:
    v12 = -1073741811;
    goto LABEL_73;
  }
  InstanceContext = FltGetInstanceContext(a3, &Context);
  v12 = InstanceContext;
  if ( InstanceContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_73;
    LODWORD(LengthReturned) = InstanceContext;
    OutputBufferLength = 38;
    v13 = 149;
LABEL_9:
    v14 = 15;
LABEL_10:
    v15 = 2;
LABEL_11:
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      v14,
      v13,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      OutputBufferLength,
      LengthReturned);
    goto LABEL_73;
  }
  v16 = *((_DWORD *)Context + 2);
  if ( v16 == 13 || v16 == 6 )
  {
    v17 = FltFsControlFile(a3, FileObject, 0x1401C4u, InputBuffer, 0x20u, nullptr, 0, nullptr);
    v19 = v17;
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(LengthReturned) = v17;
        LOBYTE(v18) = 3;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v18,
          15,
          150,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          60,
          LengthReturned);
      }
      if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
      {
        CreateOptions = v19;
        p_CreateOptions = &CreateOptions;
        v74 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CD9F, 0, 0, 3, v72);
      }
    }
  }
  v12 = FltQueryInformationFile(a3, FileObject, &FileInformation, 0x18u, FileStandardInformation, nullptr);
  if ( v12 >= 0 )
  {
    v20 = 2162728;
    if ( BYTE5(v66) != 0 )
      v20 = 2162729;
    CreateOptions = v20;
    Ea = WcQueryEa(a3, FileObject);
    v12 = Ea;
    if ( Ea < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      LODWORD(LengthReturned) = Ea;
      v13 = 151;
      OutputBufferLength = 90;
      goto LABEL_9;
    }
    if ( (a10 & 0x40) == 0 )
    {
      v22 = WcQuerySecurity(a3, FileObject, (unsigned int)(v55 != 0) + 158, &P, (ULONG *)&v49);
      v12 = v22;
      if ( v22 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_73;
        LODWORD(LengthReturned) = v22;
        v13 = 152;
        OutputBufferLength = 107;
        goto LABEL_9;
      }
    }
    v23 = FltAllocateExtraCreateParameterList(Globals, 0, &EcpList);
    v12 = v23;
    if ( v23 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      LODWORD(LengthReturned) = v23;
      v13 = 153;
      OutputBufferLength = 121;
LABEL_33:
      v14 = 5;
      goto LABEL_10;
    }
    v24 = FltAllocateExtraCreateParameterFromLookasideList(
            Globals,
            &GUID_ECP_ATOMIC_CREATE,
            0x58u,
            0,
            nullptr,
            &unk_1400102C0,
            &EcpContext);
    v12 = v24;
    if ( v24 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      LODWORD(LengthReturned) = v24;
      v13 = 154;
      OutputBufferLength = -122;
      goto LABEL_33;
    }
    memset(EcpContext, 0, 0x58u);
    *(_WORD *)EcpContext = 88;
    *((_WORD *)EcpContext + 1) = 2;
    *((_WORD *)EcpContext + 2) = 0;
    v12 = RtlUShortAdd(*(_WORD *)(a8 + 4), 8u, (USHORT *)EcpContext + 3);
    if ( v12 < 0 )
      goto LABEL_73;
    *((_QWORD *)EcpContext + 1) = a8;
    if ( BYTE5(v66) == (_BYTE)v25 )
    {
      *((_WORD *)EcpContext + 1) |= 1u;
      *((_QWORD *)EcpContext + 2) = *((_QWORD *)&FileInformation + 1);
      *((_WORD *)EcpContext + 1) |= 4u;
      *((_QWORD *)EcpContext + 3) = *((_QWORD *)&FileInformation + 1);
      *((_WORD *)EcpContext + 1) |= v26;
    }
    v27 = FileObject;
    *((_WORD *)EcpContext + 1) |= 0x400u;
    *((_WORD *)EcpContext + 1) |= 0x200u;
    v28 = FltQueryInformationFile(a3, v27, &v62, 0x28u, FileBasicInformation, v25);
    v12 = v28;
    if ( v28 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      LODWORD(LengthReturned) = v28;
      v13 = 155;
      OutputBufferLength = -64;
LABEL_43:
      v14 = 15;
      LOBYTE(v15) = 2;
      goto LABEL_11;
    }
    v29 = v64 & 1;
    if ( (v64 & 1) != 0 )
      LODWORD(v64) = v64 & 0xFFFFFFFE;
    v67 = v62;
    v68 = v63;
    *((_QWORD *)EcpContext + 4) = &v67;
    *((_WORD *)EcpContext + 1) |= 0x10u;
    Parameter = FltInsertExtraCreateParameter(Globals, EcpList, EcpContext);
    v12 = Parameter;
    if ( Parameter < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      LODWORD(LengthReturned) = Parameter;
      v13 = 156;
      OutputBufferLength = -40;
      goto LABEL_43;
    }
    *(_DWORD *)(&DriverContext.Size + 1) = 0;
    *(&DriverContext.Size + 3) = 0;
    *(__m128i *)&DriverContext.DeviceObjectHint = 0;
    DriverContext.Size = 40;
    Silo = 1;
    if ( v55 != 0 )
      Silo = IoGetSilo(v55);
    DriverContext.ExtraCreateParameter = EcpList;
    ObjectAttributes.RootDirectory = v58;
    ObjectAttributes.ObjectName = v50;
    ObjectAttributes.SecurityDescriptor = P;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.SecurityQualityOfService = nullptr;
    v31 = FltCreateFileEx2(
            Globals,
            Instance,
            &FileHandle,
            &v46,
            0x40040000u,
            &ObjectAttributes,
            &IoStatusBlock,
            nullptr,
            v64 & 0xFFFFAFFF | 0x1000,
            0,
            2u,
            CreateOptions,
            EaBuffer,
            EaLength,
            0,
            &DriverContext);
    v12 = v31;
    if ( v31 < 0 )
    {
      if ( v31 == -1073741771 || v31 == -1073739511 )
      {
        v12 = 0;
        goto LABEL_73;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      FileAttributes = v31;
      v33 = 157;
      LengthReturneda = (PULONG)&v50->Length;
      OutputBufferLengtha = 17;
LABEL_60:
      LOBYTE(v32) = 2;
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        v32,
        10,
        v33,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        OutputBufferLengtha,
        (__int64)LengthReturneda,
        FileAttributes);
      goto LABEL_73;
    }
    if ( FltIsEcpAcknowledged(Globals, EcpContext) == 0 )
    {
      v12 = -1073741637;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      v33 = 158;
      FileAttributes = -69;
      LengthReturneda = (PULONG)&v50->Length;
      OutputBufferLengtha = 32;
      goto LABEL_60;
    }
    if ( (v64 & 0x800) != 0 )
    {
      v34 = WcCopyFileCompression(FileObject, a3, v46, Instance);
      v12 = v34;
      if ( v34 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_73;
        LODWORD(LengthReturned) = v34;
        v13 = 159;
        OutputBufferLength = 53;
        goto LABEL_43;
      }
    }
    v35 = WcCopyFileDataStreams(v59, FileObject, a3);
    v12 = v35;
    if ( v35 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_73;
      LODWORD(LengthReturned) = v35;
      v13 = 160;
      OutputBufferLength = 70;
      goto LABEL_43;
    }
    if ( v29 != 0 )
      v12 = WcSetFileAttributes(v46, Instance);
  }
LABEL_73:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x73664357u);
  if ( EaBuffer != nullptr )
    ExFreePoolWithTag(EaBuffer, 0x65664357u);
  if ( EcpList != nullptr )
    FltFreeExtraCreateParameterList(Globals, EcpList);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( v46 != nullptr )
    ObfDereferenceObject(v46);
  return (unsigned int)v12;
}

// ==================== 0x14002f708: WcQueryEa ====================
__int64 __fastcall WcQueryEa(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, _QWORD *a3, ULONG *a4)
{
  NTSTATUS v8; // eax
  int v9; // edx
  NTSTATUS EaFile; // ebx
  ULONG v11; // edi
  int v12; // edx
  void *Pool2; // rsi
  int v14; // edx
  PULONG EaIndex; // [rsp+38h] [rbp-50h]
  unsigned int v17; // [rsp+50h] [rbp-38h] BYREF
  ULONG LengthReturned[3]; // [rsp+54h] [rbp-34h] BYREF

  v17 = 0;
  LengthReturned[0] = 0;
  v8 = FltQueryInformationFile(Instance, FileObject, &v17, 4u, FileEaInformation, nullptr);
  EaFile = v8;
  if ( v8 < 0 )
  {
    if ( v8 != -1073741745 && v8 != -1073741637 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          15,
          110,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          234,
          v8);
      }
      return (unsigned int)EaFile;
    }
    EaFile = 0;
LABEL_7:
    *a3 = 0;
    *a4 = 0;
    return (unsigned int)EaFile;
  }
  v11 = v17;
  if ( v17 == 0 )
    goto LABEL_7;
  if ( v17 < 0xC )
    v11 = 12;
  while ( 1 )
  {
    Pool2 = (void *)ExAllocatePool2(256, v11, 1701200727);
    if ( Pool2 == nullptr )
      break;
    EaFile = FltQueryEaFile(Instance, FileObject, Pool2, v11, 0, nullptr, 0, nullptr, 1u, LengthReturned);
    if ( EaFile < 0 )
    {
      ExFreePoolWithTag(Pool2, 0x65664357u);
      v11 += 2048;
      Pool2 = nullptr;
    }
    if ( EaFile != -2147483643 && EaFile != -1073741789 )
    {
      if ( EaFile >= 0 )
      {
        *a4 = LengthReturned[0];
        *a3 = Pool2;
      }
      else
      {
        if ( EaFile == -1073741745 || EaFile == -1073741637 || EaFile == -1073741742 )
        {
          EaFile = 0;
          *a3 = 0;
          *a4 = 0;
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(EaIndex) = EaFile;
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v14,
            15,
            112,
            (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
            42,
            EaIndex);
        }
        if ( Pool2 != nullptr )
          ExFreePoolWithTag(Pool2, 0x65664357u);
      }
      return (unsigned int)EaFile;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(EaIndex) = v11;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      15,
      111,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      255,
      EaIndex);
  }
  return (unsigned int)-1073741801;
}

// ==================== 0x14002f9a0: WcCopyAsPlaceHolderHandler ====================
__int64 __fastcall WcCopyAsPlaceHolderHandler(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  _WORD *v4; // r13
  int InstanceFromVolumeName; // ebx
  int v6; // r9d
  unsigned int v7; // ecx
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  int v10; // ebx
  unsigned int v11; // r11d
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  USHORT v16; // ax
  int v17; // r8d
  USHORT *v18; // r14
  unsigned __int16 *v19; // rsi
  USHORT v20; // ax
  USHORT v21; // cx
  USHORT v22; // cx
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // cx
  USHORT v25; // cx
  __int128 *v26; // r15
  unsigned int v27; // esi
  unsigned __int16 *v28; // r14
  __int64 Pool2; // rax
  char v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-C8h]
  char v33[8]; // [rsp+70h] [rbp-90h] BYREF
  PVOID FltObject; // [rsp+78h] [rbp-88h] BYREF
  USHORT pusResult[4]; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h]
  struct _UNICODE_STRING v37; // [rsp+90h] [rbp-70h] BYREF
  HANDLE FileHandle; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Object; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v40; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING InstanceName; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING VolumeName; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v43; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-8h]
  char v46; // [rsp+150h] [rbp+50h] BYREF
  char v47; // [rsp+158h] [rbp+58h] BYREF
  char v48; // [rsp+160h] [rbp+60h] BYREF
  char v49; // [rsp+168h] [rbp+68h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  FileHandle = nullptr;
  Object = nullptr;
  v45 = 0;
  *(_QWORD *)pusResult = 0;
  *(_QWORD *)&v37.Length = 0;
  v4 = nullptr;
  FltObject = nullptr;
  v40 = nullptr;
  v46 = 0;
  v33[0] = 0;
  v47 = 0;
  v49 = 0;
  v48 = 0;
  P = nullptr;
  v37.Buffer = nullptr;
  v44 = 0;
  VolumeName = 0;
  v43 = 0;
  InstanceName = 0;
  if ( v2 > (unsigned int)a2 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 36;
    v31 = 93;
    goto LABEL_90;
  }
  if ( *(_DWORD *)a1 != 168 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 37;
    v31 = 100;
    goto LABEL_90;
  }
  if ( v2 < 0xA4 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 38;
    v31 = 106;
    goto LABEL_90;
  }
  a2 = *(unsigned int *)(a1 + 120);
  if ( (unsigned int)a2 < 0xA4 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 39;
    v31 = 112;
    goto LABEL_90;
  }
  v7 = *(_DWORD *)(a1 + 132);
  if ( v7 < 0xA4 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 40;
    v31 = 118;
    goto LABEL_90;
  }
  v8 = *(_DWORD *)(a1 + 140);
  if ( v8 < 0xA4 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 41;
    v31 = 124;
    goto LABEL_90;
  }
  v9 = *(_DWORD *)(a1 + 148);
  if ( v9 < 0xA4 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 42;
    v31 = -126;
    goto LABEL_90;
  }
  v10 = *(unsigned __int16 *)(a1 + 124);
  if ( (int)a2 + v10 < (unsigned int)a2 || v2 < (int)a2 + v10 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 43;
    v31 = -119;
    goto LABEL_90;
  }
  v11 = v7 + *(unsigned __int16 *)(a1 + 136);
  if ( v11 < v7 || v2 < v11 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 44;
    v31 = -112;
    goto LABEL_90;
  }
  v12 = v8 + *(unsigned __int16 *)(a1 + 144);
  if ( v12 < v8 || v2 < v12 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 45;
    v31 = -105;
    goto LABEL_90;
  }
  v13 = v9 + *(unsigned __int16 *)(a1 + 152);
  if ( v13 < v9 || v2 < v13 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 46;
    v31 = -98;
    goto LABEL_90;
  }
  v14 = *(_DWORD *)(a1 + 156);
  v15 = v14 + *(_DWORD *)(a1 + 160);
  if ( v15 < v14 || v2 < v15 )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    LODWORD(v32) = -1073741811;
    v6 = 47;
    v31 = -91;
    goto LABEL_90;
  }
  v16 = *(_WORD *)(a1 + 112);
  if ( v16 > 0x64u )
  {
    InstanceFromVolumeName = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)InstanceFromVolumeName;
    v6 = 48;
    LODWORD(v32) = -1073741811;
    v31 = -85;
    v17 = 11;
    goto LABEL_91;
  }
  v18 = (USHORT *)(a1 + a2);
  InstanceName.Length = *(_WORD *)(a1 + 112);
  InstanceName.MaximumLength = v16;
  InstanceName.Buffer = (PWSTR)(a1 + 12);
  InstanceFromVolumeName = WcValidateContainerRootId((unsigned __int16 *)(a1 + a2), v10);
  if ( InstanceFromVolumeName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v32) = InstanceFromVolumeName;
      v6 = 49;
      v31 = -72;
LABEL_90:
      v17 = 14;
LABEL_91:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        v17,
        v6,
        (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
        v31,
        v32);
      goto LABEL_92;
    }
    goto LABEL_92;
  }
  v19 = (unsigned __int16 *)(a1 + *(unsigned int *)(a1 + 132));
  InstanceFromVolumeName = WcValidateContainerRootId(v19, *(unsigned __int16 *)(a1 + 136));
  if ( InstanceFromVolumeName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v32) = InstanceFromVolumeName;
      v6 = 50;
      v31 = -63;
      goto LABEL_90;
    }
    goto LABEL_92;
  }
  v20 = v18[2];
  v21 = *(_WORD *)(a1 + 144) + v20;
  if ( v21 < v20 || (v22 = v21 + 2) < 2u )
  {
    pusResult[1] = 0xFFFFu;
    goto LABEL_78;
  }
  pusResult[1] = v22;
  pusResult[0] = 0;
  P = (PVOID)ExAllocatePool2(256, v22, 1953317719);
  if ( P == nullptr )
  {
LABEL_44:
    InstanceFromVolumeName = -1073741670;
    goto LABEL_92;
  }
  v23 = v19[2];
  v24 = *(_WORD *)(a1 + 152) + v23;
  if ( v24 < v23 || (v25 = v24 + 2) < 2u )
  {
    v37.MaximumLength = 0xFFFFu;
LABEL_78:
    InstanceFromVolumeName = -1073741675;
    goto LABEL_92;
  }
  v37.MaximumLength = v25;
  v37.Length = 0;
  v37.Buffer = (PWSTR)ExAllocatePool2(256, v25, 1953317719);
  if ( v37.Buffer == nullptr )
    goto LABEL_44;
  InstanceFromVolumeName = WcRelPathToFullPath(pusResult, *(_WORD *)(a1 + 144));
  if ( InstanceFromVolumeName >= 0 )
  {
    InstanceFromVolumeName = WcRelPathToFullPath(&v37.Length, *(_WORD *)(a1 + 152));
    if ( InstanceFromVolumeName >= 0 )
    {
      VolumeName.Length = v18[1];
      VolumeName.MaximumLength = VolumeName.Length;
      VolumeName.Buffer = v18 + 3;
      v43.Length = v19[1];
      v43.MaximumLength = v43.Length;
      v43.Buffer = v19 + 3;
      InstanceFromVolumeName = WcGetInstanceFromVolumeName(&VolumeName, &InstanceName, (PFLT_INSTANCE *)&FltObject);
      if ( InstanceFromVolumeName >= 0 )
      {
        InstanceFromVolumeName = WcGetInstanceFromVolumeName(&v43, &InstanceName, (PFLT_INSTANCE *)&v40);
        if ( InstanceFromVolumeName >= 0 )
        {
          InstanceFromVolumeName = WcOpenAsReparsePoint(
                                     pusResult,
                                     0,
                                     0,
                                     FltObject,
                                     -2147352576,
                                     *(_DWORD *)(a1 + 116),
                                     &FileHandle,
                                     &Object,
                                     v33,
                                     &v46,
                                     &v47,
                                     &v49,
                                     &v48);
          if ( InstanceFromVolumeName >= 0 )
          {
            if ( v46 != 0 || v47 != 0 || v48 != 0 )
            {
              InstanceFromVolumeName = -1073741811;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v32) = -1073741811;
                v6 = 56;
                v31 = 54;
                goto LABEL_90;
              }
              goto LABEL_92;
            }
            if ( v49 != 0 )
            {
              LODWORD(v44) = -2147483616;
              v26 = &v44;
              WORD2(v44) = 0;
              v27 = 8;
            }
            else
            {
              v28 = (unsigned __int16 *)(a1 + *(unsigned int *)(a1 + 156));
              v27 = v28[12] + 34;
              Pool2 = ExAllocatePool2(256, v27, 1953317719);
              v4 = (_WORD *)Pool2;
              if ( Pool2 == 0 )
              {
                InstanceFromVolumeName = -1073741670;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v32) = -1073741670;
                  v6 = 57;
                  v31 = 85;
                  goto LABEL_90;
                }
                goto LABEL_92;
              }
              v26 = (__int128 *)Pool2;
              memmove((void *)(Pool2 + 8), v28, *(unsigned int *)(a1 + 160));
              *(_DWORD *)v4 = *(_DWORD *)(a1 + 128);
              InstanceFromVolumeName = RtlUShortAdd(0x1Au, v4[16], v4 + 2);
              if ( InstanceFromVolumeName < 0 )
                goto LABEL_92;
            }
            InstanceFromVolumeName = WcCopyAsPlaceHolder(
                                       (__int64)FileHandle,
                                       (struct _FILE_OBJECT *)Object,
                                       (struct _FLT_INSTANCE *)FltObject,
                                       &v37,
                                       (struct _FLT_INSTANCE *)v40,
                                       nullptr,
                                       0,
                                       (__int64)v26,
                                       v27,
                                       (*(_BYTE *)(a1 + 8) & 1u) << 6);
            if ( InstanceFromVolumeName >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_92;
            LODWORD(v32) = InstanceFromVolumeName;
            v6 = 58;
            v31 = 124;
            goto LABEL_90;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v32) = InstanceFromVolumeName;
            v6 = 55;
            v31 = 48;
            goto LABEL_90;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v32) = InstanceFromVolumeName;
          v6 = 54;
          v31 = 29;
          goto LABEL_90;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v32) = InstanceFromVolumeName;
        v6 = 53;
        v31 = 20;
        goto LABEL_90;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v32) = InstanceFromVolumeName;
      v6 = 52;
      v31 = 3;
      goto LABEL_90;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v32) = InstanceFromVolumeName;
    v6 = 51;
    v31 = -8;
    goto LABEL_90;
  }
LABEL_92:
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( FltObject != nullptr )
    FltObjectDereference(FltObject);
  if ( v40 != nullptr )
    FltObjectDereference(v40);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x746D4357u);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x746D4357u);
  if ( v37.Buffer != nullptr )
    ExFreePoolWithTag(v37.Buffer, 0x746D4357u);
  return (unsigned int)InstanceFromVolumeName;
}

// ==================== 0x14003033c: WcPopulateFile ====================
__int64 __fastcall WcPopulateFile(
        PUNICODE_STRING FileName,
        _QWORD *a2,
        __int64 a3,
        void *a4,
        struct _LIST_ENTRY *a5,
        PFILE_OBJECT FileObject,
        char a7,
        char a8)
{
  __m128i *v9; // rdi
  struct _KEVENT *v10; // r14
  NTSTATUS v13; // eax
  unsigned int v14; // edx
  _QWORD *v15; // rbx
  struct _KEVENT *v16; // rsi
  __int64 v17; // rax
  int SourceDirectory; // ebx
  int v19; // edx
  int v20; // r9d
  PVOID DeviceExtension; // rcx
  int v22; // r8d
  __int64 v23; // r13
  int v24; // eax
  USHORT Length; // cx
  UNICODE_STRING *p_FinalComponent; // rsi
  _QWORD *v27; // r15
  unsigned int v28; // r15d
  int v29; // edx
  int v30; // edx
  int v31; // r9d
  __int64 v32; // rax
  int v33; // r15d
  int v34; // eax
  __m128i *Pool2; // rax
  USHORT *v36; // r8
  USHORT *v37; // r9
  USHORT *v38; // r9
  USHORT *v39; // r9
  USHORT v40; // r10
  _QWORD *v41; // r12
  int v42; // eax
  struct _KEVENT *v43; // rax
  struct _LIST_ENTRY *v44; // rbx
  struct _LIST_ENTRY *v45; // rcx
  PFILE_OBJECT v46; // rax
  struct _FLT_GENERIC_WORKITEM *GenericWorkItem; // rax
  struct _FLT_GENERIC_WORKITEM *v48; // r15
  PFLT_CONTEXT v49; // rsi
  char FileNamea; // [rsp+30h] [rbp-D0h]
  char FileNameb; // [rsp+30h] [rbp-D0h]
  PUNICODE_STRING RestartScan; // [rsp+38h] [rbp-C8h]
  BOOLEAN RestartScana[8]; // [rsp+38h] [rbp-C8h]
  char LengthReturned; // [rsp+40h] [rbp-C0h]
  char v56; // [rsp+70h] [rbp-90h]
  char v57; // [rsp+71h] [rbp-8Fh] BYREF
  char v58; // [rsp+72h] [rbp-8Eh] BYREF
  char v59; // [rsp+73h] [rbp-8Dh] BYREF
  char v60; // [rsp+74h] [rbp-8Ch] BYREF
  char v61; // [rsp+75h] [rbp-8Bh] BYREF
  char v62; // [rsp+76h] [rbp-8Ah]
  __int64 v63; // [rsp+78h] [rbp-88h] BYREF
  PFILE_OBJECT v64; // [rsp+80h] [rbp-80h] BYREF
  ULONG HashValue; // [rsp+88h] [rbp-78h] BYREF
  ULONG v66; // [rsp+8Ch] [rbp-74h] BYREF
  PFLT_CONTEXT v67; // [rsp+90h] [rbp-70h] BYREF
  HANDLE FileHandle; // [rsp+98h] [rbp-68h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING SourceString; // [rsp+B0h] [rbp-50h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+C0h] [rbp-40h] BYREF
  PFILE_OBJECT v72; // [rsp+C8h] [rbp-38h]
  struct _LIST_ENTRY *v73; // [rsp+D0h] [rbp-30h]
  PVOID FltObject; // [rsp+D8h] [rbp-28h]
  PFLT_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v76; // [rsp+E8h] [rbp-18h]
  struct _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v78; // [rsp+100h] [rbp+0h] BYREF
  __int64 v79; // [rsp+110h] [rbp+10h]
  __int128 FileInformation; // [rsp+118h] [rbp+18h] BYREF
  char v81[32]; // [rsp+128h] [rbp+28h] BYREF
  struct _UNICODE_STRING *p_Destination; // [rsp+148h] [rbp+48h]
  __int64 v83; // [rsp+150h] [rbp+50h]

  v73 = a5;
  *(_QWORD *)&Destination.Length = 0;
  FileHandle = nullptr;
  v9 = nullptr;
  v64 = nullptr;
  v10 = nullptr;
  *(_QWORD *)&SourceString.Length = 0;
  v62 = 0;
  LODWORD(v63) = 0;
  v61 = 0;
  v59 = 0;
  v58 = 0;
  v60 = 0;
  v57 = 0;
  FileNameInformation = nullptr;
  v66 = 0;
  v67 = nullptr;
  Context = nullptr;
  HashValue = 0;
  v56 = 0;
  v76 = a2;
  v79 = 0;
  FltObject = a4;
  v72 = FileObject;
  DestinationString = 0;
  v78 = 0;
  FileInformation = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  WcGetContextFileObject((PFLT_INSTANCE)a4, FileObject, &Context, &v67);
  v13 = FltQueryDirectoryFile(
          (PFLT_INSTANCE)a4,
          FileObject,
          &FileInformation,
          0x10u,
          FileNamesInformation,
          1u,
          FileName,
          1u,
          nullptr);
  v14 = 0x80000000;
  if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      LOBYTE(v14) = 5;
      WPP_RECORDER_SF_sDZ(
        WcVerboseRecorder,
        v14,
        10,
        26,
        (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
        40,
        (__int64)FileName);
    }
    goto LABEL_84;
  }
  v15 = v67;
  v16 = (struct _KEVENT *)((char *)v67 + 232);
  KeWaitForSingleObject((char *)v67 + 232, Executive, 0, 0, nullptr);
  v17 = v15[32];
  v56 = 1;
  if ( v17 != 0 && *(_DWORD *)(v17 + 20) != 0 )
  {
    SourceDirectory = RtlDowncaseUnicodeString(&DestinationString, FileName, 1u);
    if ( SourceDirectory < 0 )
      goto LABEL_85;
    SourceDirectory = RtlHashUnicodeString(&DestinationString, 1u, 0, &HashValue);
    if ( SourceDirectory < 0 )
      goto LABEL_85;
    if ( RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v67 + 32), HashValue, nullptr) != nullptr )
    {
      SourceDirectory = -1073741267;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      {
        LengthReturned = 45;
        v20 = 27;
        RestartScan = FileName;
        FileNamea = 98;
LABEL_11:
        LODWORD(DeviceExtension) = WcVerboseRecorder;
        v22 = 10;
        LOBYTE(v19) = 5;
LABEL_12:
        WPP_RECORDER_SF_sDZd(
          (_DWORD)DeviceExtension,
          v19,
          v22,
          v20,
          (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
          FileNamea,
          (__int64)RestartScan,
          LengthReturned);
        goto LABEL_85;
      }
      goto LABEL_85;
    }
  }
  KeSetEvent(v16, 0, 0);
  v56 = 0;
  SourceDirectory = WcLocateSourceDirectory(FileName);
  if ( SourceDirectory < 0 )
    goto LABEL_85;
  v23 = *(_QWORD *)&Destination.Length;
  v24 = WcOpenAsReparsePoint(
          FileName,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Destination.Length + 24LL) + 8LL),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Destination.Length + 24LL) + 16LL),
          **(_QWORD **)(*(_QWORD *)&Destination.Length + 24LL),
          1179784,
          **((_DWORD **)Context + 8),
          &FileHandle,
          &v64,
          &v61,
          &v59,
          &v58,
          &v60,
          &v57);
  v19 = 0;
  SourceDirectory = v24;
  if ( v24 < 0 )
    goto LABEL_85;
  if ( a8 != 0 )
  {
    SourceDirectory = -1073741772;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      LengthReturned = 52;
      v20 = 28;
      RestartScan = FileName;
      FileNamea = -108;
      goto LABEL_11;
    }
    goto LABEL_85;
  }
  if ( v57 != 0 )
  {
LABEL_20:
    SourceDirectory = -1073741772;
    goto LABEL_85;
  }
  if ( a7 != 0 )
  {
    SourceDirectory = FltGetFileNameInformationUnsafe(v64, **(PFLT_INSTANCE **)(v23 + 24), 0x101u, &FileNameInformation);
    if ( SourceDirectory < 0 )
      goto LABEL_85;
    SourceDirectory = FltParseFileNameInformation(FileNameInformation);
    if ( SourceDirectory < 0 )
      goto LABEL_85;
    Length = FileNameInformation->Stream.Length;
    p_FinalComponent = &FileNameInformation->FinalComponent;
    if ( Length != 0 )
      p_FinalComponent->Length -= Length;
    if ( FileName->Length <= 0x18u && RtlCompareUnicodeString(p_FinalComponent, FileName, 1u) != 0 )
    {
      RtlHashUnicodeString(p_FinalComponent, 1u, 0, &v66);
      if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
      {
        *(_QWORD *)&Destination.Length = v66;
        v83 = 8;
        p_Destination = &Destination;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C611, 0, 0, 3, v81);
      }
      goto LABEL_20;
    }
  }
  else
  {
    p_FinalComponent = FileName;
  }
  v27 = (_QWORD *)*v76;
  v76 = (_QWORD *)*v76;
  if ( v58 != 0 || v59 != 0 )
  {
    SourceDirectory = WcCopyFile(
                        (__int64)FileHandle,
                        v64,
                        **(struct _FLT_INSTANCE ***)(v23 + 24),
                        p_FinalComponent,
                        (struct _FLT_INSTANCE *)FltObject,
                        v73,
                        (__int64)v72,
                        0,
                        *(_DWORD *)(*(_QWORD *)(v27[3] + 32LL) + 16LL));
    if ( SourceDirectory >= 0 )
      goto LABEL_85;
    if ( SourceDirectory != -1073741771 && SourceDirectory != -1073739511 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_85;
      LengthReturned = SourceDirectory;
      v20 = 29;
      RestartScan = p_FinalComponent;
      FileNamea = 19;
      v22 = 10;
      goto LABEL_80;
    }
LABEL_84:
    SourceDirectory = 0;
    goto LABEL_85;
  }
  if ( v60 != 0 )
  {
    LODWORD(v78) = -2147483616;
    v9 = (__m128i *)&v78;
    WORD2(v78) = 0;
    v28 = 8;
    v62 = 1;
    goto LABEL_58;
  }
  if ( v61 != 0 )
  {
    SourceDirectory = WcGetReparseData(
                        **(PFLT_INSTANCE **)(v23 + 24),
                        v64,
                        512,
                        (unsigned __int16 **)&SourceString,
                        (ULONG *)&v63);
    if ( SourceDirectory < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)RestartScana = SourceDirectory;
        LOBYTE(v29) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v29,
          15,
          30,
          (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
          50,
          *(_QWORD *)RestartScana);
      }
      v9 = *(__m128i **)&SourceString.Length;
      goto LABEL_85;
    }
    v9 = *(__m128i **)&SourceString.Length;
    v28 = v63;
    SourceDirectory = WcValidateWcReparseInfo(*(_QWORD *)&SourceString.Length, (unsigned int)v63);
    if ( SourceDirectory < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_85;
      *(_DWORD *)RestartScana = SourceDirectory;
      v31 = 31;
      FileNameb = 57;
      goto LABEL_44;
    }
    v32 = v9[1].m128i_i64[0];
    if ( v32 == 0 )
      v32 = v9[1].m128i_i64[1];
    if ( v32 == 0 )
      v9[1] = *(__m128i *)*(_QWORD *)(*(_QWORD *)(v23 + 24) + 32LL);
    v9->m128i_i32[3] &= 0xFFFFFFF1;
    goto LABEL_58;
  }
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  v33 = *(unsigned __int16 *)(a3 + 32) + 34;
  v34 = (*(_WORD *)(a3 + 32) != 0 ? 2 : 0) + p_FinalComponent->Length;
  LODWORD(v63) = *(_WORD *)(a3 + 32) != 0 ? 2 : 0;
  v28 = v34 + v33;
  Pool2 = (__m128i *)ExAllocatePool2(256, v28, 1769096023);
  v9 = Pool2;
  if ( Pool2 == nullptr )
  {
    SourceDirectory = -1073741670;
    goto LABEL_85;
  }
  Pool2->m128i_i64[1] = 1;
  Pool2[1] = *(__m128i *)*(_QWORD *)(*(_QWORD *)(v23 + 24) + 32LL);
  SourceDirectory = RtlUShortAdd(p_FinalComponent->Length, *(_WORD *)(a3 + 32), (USHORT *)&Pool2[2]);
  if ( SourceDirectory >= 0 )
  {
    SourceDirectory = RtlUShortAdd(*v37, v63, v36);
    if ( SourceDirectory >= 0 )
    {
      v9->m128i_i32[0] = *(_DWORD *)a3;
      SourceDirectory = RtlUShortAdd(0x1Au, *v38, &v9->m128i_u16[2]);
      if ( SourceDirectory >= 0 )
      {
        Destination.MaximumLength = *v39;
        Destination.Length = v40;
        Destination.Buffer = &v9[2].m128i_u16[1];
        SourceString.MaximumLength = *(_WORD *)(a3 + 32);
        SourceString.Length = SourceString.MaximumLength;
        SourceString.Buffer = (PWSTR)(a3 + 34);
        RtlCopyUnicodeString(&Destination, &SourceString);
        if ( *(_WORD *)(a3 + 32) == 0 || (SourceDirectory = RtlAppendUnicodeToString(&Destination, L"\\")) >= 0 )
        {
          SourceDirectory = RtlAppendUnicodeStringToString(&Destination, p_FinalComponent);
          if ( SourceDirectory >= 0 )
          {
LABEL_58:
            v41 = v76;
            v42 = *(_DWORD *)(*(_QWORD *)(v76[3] + 32LL) + 16LL);
            if ( (v42 & 0x20) != 0 )
            {
              v43 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&stru_140010640);
              v10 = v43;
              if ( v43 == nullptr )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_85;
                *(_DWORD *)RestartScana = SourceDirectory;
                v31 = 32;
                FileNameb = -93;
                goto LABEL_44;
              }
              v44 = (struct _LIST_ENTRY *)FltObject;
              *(_QWORD *)&v43->Header.Lock = FileHandle;
              v43->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v64;
              v45 = **(struct _LIST_ENTRY ***)(v23 + 24);
              v43[1].Header.WaitListHead.Blink = v73;
              v46 = v72;
              v10->Header.WaitListHead.Blink = v45;
              *(_QWORD *)&v10[2].Header.Lock = v46;
              *(_QWORD *)&v10[1].Header.Lock = p_FinalComponent;
              v10[1].Header.WaitListHead.Flink = v44;
              v10[2].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v9;
              LODWORD(v10[2].Header.WaitListHead.Blink) = v28;
              v10[4].Header.LockNV = 0;
              v10[4].Header.SignalState = *(_DWORD *)(*(_QWORD *)(v41[3] + 32LL) + 16LL);
              KeInitializeEvent(v10 + 3, NotificationEvent, 0);
              GenericWorkItem = FltAllocateGenericWorkItem();
              v48 = GenericWorkItem;
              if ( GenericWorkItem == nullptr )
              {
                SourceDirectory = -1073741670;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_85;
                *(_DWORD *)RestartScana = -1073741670;
                v31 = 33;
                FileNameb = -70;
                goto LABEL_44;
              }
              SourceDirectory = FltQueueGenericWorkItem(
                                  GenericWorkItem,
                                  v44,
                                  (PFLT_GENERIC_WORKITEM_ROUTINE)WcCopyAsPlaceHolderWorker,
                                  CriticalWorkQueue,
                                  v10);
              if ( SourceDirectory < 0 )
              {
                FltFreeGenericWorkItem(v48);
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_85;
                *(_DWORD *)RestartScana = SourceDirectory;
                v31 = 34;
                FileNameb = -57;
LABEL_44:
                LOBYTE(v30) = 2;
                WPP_RECORDER_SF_sDd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v30,
                  15,
                  v31,
                  (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
                  (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
                  FileNameb,
                  *(_QWORD *)RestartScana);
                goto LABEL_85;
              }
              KeWaitForSingleObject(&v10[3], Executive, 0, 0, nullptr);
              SourceDirectory = v10[4].Header.Lock;
              if ( SourceDirectory >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_85;
              LengthReturned = v10[4].Header.LockNV;
              v20 = 35;
              RestartScan = p_FinalComponent;
              FileNamea = -44;
            }
            else
            {
              SourceDirectory = WcCopyAsPlaceHolder(
                                  (__int64)FileHandle,
                                  v64,
                                  **(struct _FLT_INSTANCE ***)(v23 + 24),
                                  p_FinalComponent,
                                  (struct _FLT_INSTANCE *)FltObject,
                                  v73,
                                  (__int64)v72,
                                  (__int64)v9,
                                  v28,
                                  v42);
              if ( SourceDirectory >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_85;
              LengthReturned = SourceDirectory;
              v20 = 36;
              RestartScan = p_FinalComponent;
              FileNamea = -26;
            }
            v22 = 15;
LABEL_80:
            LOBYTE(v19) = 2;
            DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
            goto LABEL_12;
          }
        }
      }
    }
  }
LABEL_85:
  RtlFreeUnicodeString(&DestinationString);
  v49 = v67;
  if ( v56 != 0 )
    KeSetEvent((PRKEVENT)((char *)v67 + 232), 0, 0);
  if ( v9 != nullptr && v62 == 0 )
    ExFreePoolWithTag(v9, 0x69724357u);
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( v64 != nullptr )
    ObfDereferenceObject(v64);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v49 != nullptr )
    FltReleaseContext(v49);
  if ( v10 != nullptr )
    ExFreeToNPagedLookasideList(&stru_140010640, v10);
  return (unsigned int)SourceDirectory;
}

// ==================== 0x140030ed4: WcLocateSourceDirectory ====================
__int64 __fastcall WcLocateSourceDirectory(PUNICODE_STRING FileName, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax
  NTSTATUS v8; // eax
  __int128 FileInformation; // [rsp+50h] [rbp-48h] BYREF

  v3 = (_QWORD *)*a2;
  FileInformation = 0;
  while ( v3 != a2 )
  {
    if ( (_QWORD *)*v3 == a2
      || (((v8 = FltQueryDirectoryFile(
                   *(PFLT_INSTANCE *)v3[3],
                   *(PFILE_OBJECT *)(v3[3] + 16LL),
                   &FileInformation,
                   0x10u,
                   FileNamesInformation,
                   1u,
                   FileName,
                   1u,
                   nullptr))
         + 0x80000000)
        & 0x80000000) != 0
      || v8 == -2147483643 )
    {
      *a3 = v3;
      break;
    }
    v3 = (_QWORD *)*v3;
  }
  result = 3221225524LL;
  if ( v3 != a2 )
    return 0;
  return result;
}

// ==================== 0x140030fa8: WcOpenAsReparsePoint ====================
__int64 __fastcall WcOpenAsReparsePoint(
        struct _UNICODE_STRING *a1,
        void *a2,
        __int64 a3,
        struct _FLT_INSTANCE *a4,
        ACCESS_MASK DesiredAccess,
        int a6,
        void **a7,
        PFILE_OBJECT *a8,
        bool *a9,
        bool *a10,
        bool *a11,
        char *a12,
        bool *a13)
{
  __int64 **v15; // rsi
  __int64 **v16; // r14
  __int64 **v17; // r15
  __int64 **v18; // r12
  int v19; // ecx
  NTSTATUS v20; // eax
  int v21; // edx
  NTSTATUS v22; // ebx
  int v23; // r9d
  bool *v24; // r8
  bool v25; // r11
  bool *v26; // r9
  bool v27; // di
  bool *v28; // rdx
  bool v29; // r13
  bool *v30; // rcx
  HANDLE v31; // rax
  struct _FILE_OBJECT *v32; // rax
  char v33; // r10
  void *v34; // rax
  PFILE_OBJECT v35; // rax
  char *v36; // rax
  int v37; // edx
  int v38; // r9d
  __int64 ***v39; // rax
  char *v40; // rax
  __int64 ***v41; // rax
  char *v42; // rax
  __int64 ***v43; // rax
  char *v44; // rax
  __int64 ***v45; // rax
  NTSTATUS v46; // eax
  void *v47; // rax
  char v48; // dl
  PFILE_OBJECT v49; // rax
  char IoStatusBlock; // [rsp+38h] [rbp-D0h]
  char IoStatusBlocka; // [rsp+38h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+40h] [rbp-C8h]
  char FileAttributes; // [rsp+48h] [rbp-C0h]
  bool v55; // [rsp+8Ch] [rbp-7Ch]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-78h] BYREF
  __int64 v57[2]; // [rsp+98h] [rbp-70h] BYREF
  void *FileHandle; // [rsp+A8h] [rbp-60h] BYREF
  HANDLE v59; // [rsp+B0h] [rbp-58h] BYREF
  PFILE_OBJECT v60; // [rsp+B8h] [rbp-50h] BYREF
  __int64 FileInformation; // [rsp+C0h] [rbp-48h] BYREF
  PFLT_CONTEXT Context; // [rsp+C8h] [rbp-40h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+D0h] [rbp-38h] BYREF
  __int64 Silo; // [rsp+F0h] [rbp-18h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-10h] BYREF
  struct _IO_STATUS_BLOCK v66; // [rsp+128h] [rbp+20h] BYREF

  Context = nullptr;
  FileHandle = nullptr;
  v15 = nullptr;
  v16 = nullptr;
  v17 = nullptr;
  v18 = nullptr;
  *(_OWORD *)v57 = 0;
  memset(&ObjectAttributes, 0, 44);
  FileObject = nullptr;
  v59 = nullptr;
  v66 = 0;
  v60 = nullptr;
  FileInformation = 0;
  v55 = false;
  memset(&DriverContext, 0, sizeof(DriverContext));
  LOWORD(Silo) = 0;
  if ( a8 == nullptr || a7 == nullptr )
    return 3221225485LL;
  FltGetInstanceContext(a4, &Context);
  v19 = *((_DWORD *)Context + 2);
  if ( v19 == 2 || v19 == 28 )
  {
    v57[1] = (__int64)v57;
    v57[0] = (__int64)v57;
    if ( a9 != nullptr )
    {
      v36 = (char *)ExAllocateFromPagedLookasideList(&stru_1400103C0);
      v15 = (__int64 **)v36;
      if ( v36 == nullptr )
      {
        v22 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_98;
        v38 = 134;
        IoStatusBlocka = 17;
LABEL_50:
        LOBYTE(v37) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v37,
          10,
          v38,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          IoStatusBlocka,
          -1073741670);
        goto LABEL_98;
      }
      *((_QWORD *)v36 + 1) = v36;
      *(_QWORD *)v36 = v36;
      *(_OWORD *)(v36 + 24) = 0;
      *((_DWORD *)v36 + 4) = a6;
      *((_DWORD *)v36 + 5) = -2147483644;
      *((_DWORD *)v36 + 10) = 48;
      v39 = (__int64 ***)v57[1];
      if ( *(__int64 **)v57[1] != v57 )
LABEL_70:
        __fastfail(3u);
      v15[1] = (__int64 *)v57[1];
      *v15 = v57;
      *v39 = v15;
      v57[1] = (__int64)v15;
    }
    if ( a10 != nullptr )
    {
      v40 = (char *)ExAllocateFromPagedLookasideList(&stru_1400103C0);
      v16 = (__int64 **)v40;
      if ( v40 == nullptr )
      {
        v22 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_98;
        v38 = 135;
        IoStatusBlocka = 32;
        goto LABEL_50;
      }
      *((_QWORD *)v40 + 1) = v40;
      *(_QWORD *)v40 = v40;
      *(_OWORD *)(v40 + 24) = 0;
      *((_DWORD *)v40 + 4) = -1610612724;
      *((_DWORD *)v40 + 5) = -2147483644;
      *((_DWORD *)v40 + 10) = 48;
      v41 = (__int64 ***)v57[1];
      if ( *(__int64 **)v57[1] != v57 )
        goto LABEL_70;
      v16[1] = (__int64 *)v57[1];
      *v16 = v57;
      *v41 = v16;
      v57[1] = (__int64)v16;
    }
    if ( a11 != nullptr )
    {
      v42 = (char *)ExAllocateFromPagedLookasideList(&stru_1400103C0);
      v17 = (__int64 **)v42;
      if ( v42 == nullptr )
      {
        v22 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_98;
        v38 = 136;
        IoStatusBlocka = 47;
        goto LABEL_50;
      }
      *((_QWORD *)v42 + 1) = v42;
      *(_QWORD *)v42 = v42;
      *(_OWORD *)(v42 + 24) = 0;
      *((_DWORD *)v42 + 4) = -1610612733;
      *((_DWORD *)v42 + 5) = -2147483644;
      *((_DWORD *)v42 + 10) = 48;
      v43 = (__int64 ***)v57[1];
      if ( *(__int64 **)v57[1] != v57 )
        goto LABEL_70;
      v17[1] = (__int64 *)v57[1];
      *v17 = v57;
      *v43 = v17;
      v57[1] = (__int64)v17;
    }
    if ( a13 != nullptr )
    {
      v44 = (char *)ExAllocateFromPagedLookasideList(&stru_1400103C0);
      v18 = (__int64 **)v44;
      if ( v44 == nullptr )
      {
        v22 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_98;
        v38 = 137;
        IoStatusBlocka = 62;
        goto LABEL_50;
      }
      *((_QWORD *)v44 + 1) = v44;
      *(_QWORD *)v44 = v44;
      *(_OWORD *)(v44 + 24) = 0;
      *((_DWORD *)v44 + 4) = -1610612705;
      *((_DWORD *)v44 + 5) = -2147483644;
      *((_DWORD *)v44 + 10) = 48;
      v45 = (__int64 ***)v57[1];
      if ( *(__int64 **)v57[1] != v57 )
        goto LABEL_70;
      v18[1] = (__int64 *)v57[1];
      *v18 = v57;
      *v45 = v18;
      v57[1] = (__int64)v18;
    }
    v22 = WcOpenReparsePoint(a4, DesiredAccess, 0x28u, 3u, (__int64)v57, a7, a8);
    if ( v22 == -1073741191 )
    {
      Silo = 1;
      memset(&DriverContext, 0, sizeof(DriverContext));
      DriverContext.Size = 40;
      if ( a3 != 0 )
        Silo = IoGetSilo(a3);
      ObjectAttributes.Attributes = 576;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = a2;
      ObjectAttributes.ObjectName = a1;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      v46 = FltCreateFileEx2(
              Globals,
              a4,
              &FileHandle,
              &FileObject,
              DesiredAccess,
              &ObjectAttributes,
              &v66,
              nullptr,
              0,
              3u,
              1u,
              0x200028u,
              nullptr,
              0,
              0x800u,
              &DriverContext);
      v22 = v46;
      if ( v46 < 0 )
      {
        if ( v46 == -1073741772
          || v46 == -1073741766
          || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_98;
        }
        v23 = 138;
        FileAttributes = v46;
        AllocationSize = (PLARGE_INTEGER)a1;
        IoStatusBlock = -116;
        goto LABEL_80;
      }
      v47 = FileHandle;
      v48 = 1;
      FileHandle = nullptr;
      *a7 = v47;
      v49 = FileObject;
      FileObject = nullptr;
      *a8 = v49;
    }
    else
    {
      if ( v22 < 0 )
      {
        if ( v22 == -1073741772
          || v22 == -1073741766
          || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_98;
        }
        v23 = 139;
        FileAttributes = v22;
        AllocationSize = (PLARGE_INTEGER)a1;
        IoStatusBlock = -95;
        goto LABEL_80;
      }
      v48 = 0;
    }
    if ( a9 != nullptr )
      *a9 = *((_BYTE *)v15 + 20) & 1;
    if ( a10 != nullptr )
      *a10 = *((_BYTE *)v16 + 20) & 1;
    if ( a11 != nullptr )
      *a11 = *((_BYTE *)v17 + 20) & 1;
    if ( a12 != nullptr )
      *a12 = v48;
    if ( a13 != nullptr )
      *a13 = *((_BYTE *)v18 + 20) & 1;
    goto LABEL_98;
  }
  Silo = 1;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  if ( a3 != 0 )
    Silo = IoGetSilo(a3);
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a1;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v20 = FltCreateFileEx2(
          Globals,
          a4,
          &FileHandle,
          &FileObject,
          DesiredAccess,
          &ObjectAttributes,
          &v66,
          nullptr,
          0,
          3u,
          1u,
          0x200028u,
          nullptr,
          0,
          0x800u,
          &DriverContext);
  v22 = v20;
  if ( v20 < 0 )
  {
    if ( v20 == -1073741772 || v20 == -1073741766 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_98;
    FileAttributes = v20;
    v23 = 140;
    AllocationSize = (PLARGE_INTEGER)a1;
    IoStatusBlock = -2;
    goto LABEL_80;
  }
  v22 = FltQueryInformationFile(a4, FileObject, &FileInformation, 8u, FileAttributeTagInformation, nullptr);
  if ( v22 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      FileAttributes = v22;
      v23 = 141;
      AllocationSize = (PLARGE_INTEGER)a1;
      IoStatusBlock = 16;
LABEL_80:
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        v21,
        10,
        v23,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        IoStatusBlock,
        (__int64)AllocationSize,
        FileAttributes);
      goto LABEL_98;
    }
    goto LABEL_98;
  }
  if ( (FileInformation & 0x400) == 0 )
    goto LABEL_26;
  if ( HIDWORD(FileInformation) == a6 )
  {
    v24 = a9;
    v25 = a9 != nullptr;
LABEL_27:
    v26 = a10;
    v27 = false;
    goto LABEL_28;
  }
  switch ( HIDWORD(FileInformation) )
  {
    case 0xA000000C:
      v26 = a10;
      v25 = false;
      v24 = a9;
      v27 = a10 != nullptr;
LABEL_28:
      v28 = a11;
      v29 = false;
      goto LABEL_29;
    case 0xA0000003:
      v28 = a11;
      v25 = false;
      v24 = a9;
      v26 = a10;
      v27 = false;
      v29 = a11 != nullptr;
LABEL_29:
      v30 = a13;
      goto LABEL_30;
    case 0xA000001F:
      v30 = a13;
      v25 = false;
      v28 = a11;
      v24 = a9;
      v27 = false;
      v26 = a10;
      v55 = a13 != nullptr;
      v29 = false;
LABEL_30:
      v33 = 0;
LABEL_31:
      if ( a12 != nullptr )
        *a12 = v33;
      if ( v24 != nullptr )
        *v24 = v25;
      if ( v26 != nullptr )
        *v26 = v27;
      if ( v28 != nullptr )
        *v28 = v29;
      if ( v30 != nullptr )
        *v30 = v55;
      v34 = FileHandle;
      FileHandle = nullptr;
      *a7 = v34;
      v35 = FileObject;
      FileObject = nullptr;
      *a8 = v35;
      goto LABEL_98;
    default:
      break;
  }
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.ObjectName = a1;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v22 = FltCreateFileEx2(
          Globals,
          a4,
          &v59,
          &v60,
          DesiredAccess,
          &ObjectAttributes,
          &v66,
          nullptr,
          0,
          3u,
          1u,
          0x28u,
          nullptr,
          0,
          0x800u,
          &DriverContext);
  if ( v22 >= 0 )
  {
    FltClose(FileHandle);
    ObfDereferenceObject(FileObject);
    v31 = v59;
    v59 = nullptr;
    FileHandle = v31;
    v32 = v60;
    v60 = nullptr;
    FileObject = v32;
LABEL_26:
    v24 = a9;
    v25 = false;
    goto LABEL_27;
  }
  if ( v22 == -1073741191 )
  {
    v30 = a13;
    v22 = 0;
    v28 = a11;
    v33 = 1;
    v24 = a9;
    v25 = false;
    v26 = a10;
    v27 = false;
    v29 = false;
    goto LABEL_31;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    FileAttributes = v22;
    v23 = 142;
    AllocationSize = (PLARGE_INTEGER)a1;
    IoStatusBlock = 107;
    goto LABEL_80;
  }
LABEL_98:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v15 != nullptr )
    ExFreeToPagedLookasideList(&stru_1400103C0, v15);
  if ( v16 != nullptr )
    ExFreeToPagedLookasideList(&stru_1400103C0, v16);
  if ( v17 != nullptr )
    ExFreeToPagedLookasideList(&stru_1400103C0, v17);
  if ( v18 != nullptr )
    ExFreeToPagedLookasideList(&stru_1400103C0, v18);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( v59 != nullptr )
    FltClose(v59);
  if ( v60 != nullptr )
    ObfDereferenceObject(v60);
  return (unsigned int)v22;
}

// ==================== 0x140031ae8: WcRelPathToFullPath ====================
int __fastcall WcRelPathToFullPath(USHORT *pusResult, unsigned __int16 a2, const void *a3, const void *a4, USHORT a5)
{
  __int64 v6; // rsi
  unsigned int v7; // r15d
  char v9; // bp
  int v10; // r9d
  _WORD *v11; // r9
  int result; // eax
  USHORT *v13; // r8
  char v14; // [rsp+30h] [rbp-28h]

  v6 = a2;
  v7 = a2 + a5;
  v9 = 0;
  if ( pusResult[1] < v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 10;
      v14 = 101;
LABEL_9:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        14,
        v10,
        (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
        v14,
        -1073741789);
      return -1073741789;
    }
    return -1073741789;
  }
  memmove(*((void **)pusResult + 1), a3, a2);
  HIBYTE(a2) = 0;
  v11 = (_WORD *)(v6 + *((_QWORD *)pusResult + 1));
  if ( (_WORD)v6 == 0 || *(v11 - 1) != 92 )
  {
    if ( pusResult[1] < (unsigned __int64)v7 + 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = 11;
        v14 = 118;
        goto LABEL_9;
      }
      return -1073741789;
    }
    *v11 = 92;
    v9 = 1;
    ++v11;
  }
  memmove(v11, a4, a5);
  result = RtlUShortAdd(v6, a5, pusResult);
  if ( result >= 0 && v9 != 0 )
    return RtlUShortAdd(2u, *pusResult, v13);
  return result;
}

// ==================== 0x140031c60: WcGetInstanceFromVolumeName ====================
__int64 __fastcall WcGetInstanceFromVolumeName(
        PCUNICODE_STRING VolumeName,
        PCUNICODE_STRING InstanceName,
        PFLT_INSTANCE *RetInstance)
{
  NTSTATUS VolumeFromName; // eax
  int v6; // edx
  unsigned int v7; // ebx
  int v8; // r9d
  NTSTATUS VolumeInstanceFromName; // eax
  char v11; // [rsp+30h] [rbp-18h]
  NTSTATUS v12; // [rsp+38h] [rbp-10h]
  PFLT_VOLUME Volume; // [rsp+68h] [rbp+20h] BYREF

  Volume = nullptr;
  VolumeFromName = FltGetVolumeFromName(Globals, VolumeName, &Volume);
  v7 = VolumeFromName;
  if ( VolumeFromName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_8;
    v12 = VolumeFromName;
    v8 = 198;
    v11 = 0x80;
    goto LABEL_7;
  }
  VolumeInstanceFromName = FltGetVolumeInstanceFromName(Globals, Volume, InstanceName, RetInstance);
  v7 = VolumeInstanceFromName;
  if ( VolumeInstanceFromName < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = VolumeInstanceFromName;
    v8 = 199;
    v11 = -121;
LABEL_7:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      14,
      v8,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v11,
      v12);
  }
LABEL_8:
  if ( Volume != nullptr )
    FltObjectDereference(Volume);
  return v7;
}

// ==================== 0x140031d68: WcOpenPlaceHolder ====================
__int64 __fastcall WcOpenPlaceHolder(
        struct _FLT_INSTANCE *a1,
        __int64 a2,
        ULONG a3,
        int a4,
        void **a5,
        PVOID *a6,
        _BYTE *a7)
{
  int v8; // edx
  int v9; // esi
  void *v10; // rcx
  void *FileHandle; // [rsp+50h] [rbp-41h] BYREF
  PVOID Object; // [rsp+58h] [rbp-39h] BYREF
  __int64 v14[2]; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp-21h] BYREF
  int v16; // [rsp+80h] [rbp-11h]
  int v17; // [rsp+84h] [rbp-Dh]
  __int128 v18; // [rsp+88h] [rbp-9h]
  __int64 v19; // [rsp+98h] [rbp+7h]

  v15[0] = v14;
  v16 = a4;
  v15[1] = v14;
  v19 = 48;
  v14[0] = (__int64)v15;
  v14[1] = (__int64)v15;
  FileHandle = nullptr;
  Object = nullptr;
  v18 = 0;
  v17 = -2147483644;
  v9 = WcOpenReparsePoint(a1, 0x80u, a3, 7u, (__int64)v14, &FileHandle, (PFILE_OBJECT *)&Object);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sDZd(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        10,
        145,
        (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
        153,
        a2,
        v9);
    }
    v10 = FileHandle;
    goto LABEL_9;
  }
  if ( a7 != nullptr )
    *a7 = v17 & 1;
  v10 = nullptr;
  *a5 = FileHandle;
  FileHandle = nullptr;
  if ( a6 != nullptr )
  {
    *a6 = Object;
    Object = nullptr;
LABEL_9:
    if ( v10 != nullptr )
      FltClose(v10);
  }
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return (unsigned int)v9;
}

// ==================== 0x140031f08: WcOpenReparsePoint ====================
__int64 __fastcall WcOpenReparsePoint(
        PFLT_INSTANCE Instance,
        struct _UNICODE_STRING *a2,
        void *a3,
        __int64 a4,
        ACCESS_MASK DesiredAccess,
        ULONG CreateOptions,
        ULONG ShareAccess,
        PVOID **a8,
        PHANDLE FileHandle,
        PFILE_OBJECT *FileObject)
{
  int v14; // edx
  NTSTATUS v15; // ebx
  int v16; // r9d
  _QWORD *v17; // rax
  PVOID *v18; // rax
  PVOID *v19; // rdx
  _QWORD *v20; // rdx
  PVOID **v21; // r8
  char EcpContext; // [rsp+38h] [rbp-B9h]
  NTSTATUS AllocationSize; // [rsp+40h] [rbp-B1h]
  PVOID v25; // [rsp+88h] [rbp-69h] BYREF
  PECP_LIST EcpList; // [rsp+90h] [rbp-61h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+98h] [rbp-59h] BYREF
  __int64 Silo; // [rsp+B8h] [rbp-39h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-31h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-1h] BYREF

  LOWORD(Silo) = 0;
  v25 = nullptr;
  EcpList = nullptr;
  memset(&DriverContext, 0, sizeof(DriverContext));
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  v15 = FltAllocateExtraCreateParameterList(Globals, 0, &EcpList);
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_18;
    AllocationSize = v15;
    v16 = 143;
    EcpContext = -3;
    goto LABEL_4;
  }
  v15 = FltAllocateExtraCreateParameterFromLookasideList(
          Globals,
          &ECP_TYPE_OPEN_REPARSE_GUID,
          0x10u,
          0,
          nullptr,
          &unk_140010340,
          &v25);
  if ( v15 >= 0 )
  {
    v17 = v25;
    *((_QWORD *)v25 + 1) = v25;
    *v17 = v17;
    while ( 1 )
    {
      v18 = *a8;
      if ( *a8 == (PVOID *)a8 )
        break;
      if ( v18[1] != a8
        || (v19 = (PVOID *)*v18, *((PVOID **)*v18 + 1) != v18)
        || (*a8 = v19, v19[1] = a8, v20 = v25, *(v21 = *((PVOID ***)v25 + 1)) != v25) )
      {
        __fastfail(3u);
      }
      *v18 = v25;
      v18[1] = v21;
      *v21 = v18;
      v20[1] = v18;
    }
    FltInsertExtraCreateParameter(Globals, EcpList, v25);
    *(_DWORD *)(&DriverContext.Size + 1) = 0;
    DriverContext.Size = 40;
    *(&DriverContext.Size + 3) = 0;
    *(__m128i *)&DriverContext.DeviceObjectHint = 0;
    DriverContext.ExtraCreateParameter = EcpList;
    Silo = 1;
    if ( a4 != 0 )
      Silo = IoGetSilo(a4);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = a3;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = a2;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v15 = FltCreateFileEx2(
            Globals,
            Instance,
            FileHandle,
            FileObject,
            DesiredAccess,
            &ObjectAttributes,
            &IoStatusBlock,
            nullptr,
            0,
            ShareAccess,
            1u,
            CreateOptions,
            nullptr,
            0,
            0,
            &DriverContext);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    AllocationSize = v15;
    v16 = 144;
    EcpContext = 10;
LABEL_4:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      5,
      v16,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      EcpContext,
      AllocationSize);
  }
LABEL_18:
  if ( EcpList != nullptr )
    FltFreeExtraCreateParameterList(Globals, EcpList);
  return (unsigned int)v15;
}

// ==================== 0x1400321cc: WcPrepareEnumerationContexts ====================
__int64 __fastcall WcPrepareEnumerationContexts(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 ***a4,
        unsigned int a5,
        int a6,
        char a7,
        int a8)
{
  int v8; // edi
  __int64 **j; // rbx
  _QWORD *i; // rbx
  void *v13; // rcx
  char v14; // dl
  char v15; // r12
  __int64 Pool2; // rax
  int v17; // edx
  int v18; // edx
  __int64 v20; // [rsp+38h] [rbp-40h]

  v8 = 0;
  if ( (_QWORD *)*a1 != a1 )
  {
LABEL_8:
    for ( i = (_QWORD *)*a1; ; i = (_QWORD *)*i )
    {
      if ( i == a1 )
        return (unsigned int)v8;
      v13 = (void *)i[9];
      v14 = 0;
      if ( v13 != nullptr && *((_DWORD *)i + 15) != 0 && (a7 & 1) == 0 )
      {
        v18 = a6;
        if ( a6 == *((_DWORD *)i + 13) )
          continue;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v18) = 4;
          WPP_RECORDER_SF_sDdd(
            WPP_GLOBAL_Control->DeviceExtension,
            v18,
            18,
            22,
            (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
            103,
            a6,
            *((_DWORD *)i + 13));
          v13 = (void *)i[9];
        }
        v14 = 1;
      }
      v15 = v14;
      if ( (i[2] & 1) != 0 )
        v15 = 1;
      if ( v13 == nullptr )
        goto LABEL_14;
      if ( *((_DWORD *)i + 16) != a5 )
        break;
LABEL_16:
      *((_DWORD *)i + 15) = 0;
      *((_DWORD *)i + 14) = 0;
      *((_DWORD *)i + 6) = 0;
      *((_DWORD *)i + 13) = a6;
      *((_BYTE *)i + 48) = a7;
      if ( v15 != 0 && (a7 & 1) == 0 && a8 != 0 )
        *((_BYTE *)i + 48) = a7 | 4;
    }
    ExFreePoolWithTag(v13, 0x6E654357u);
    i[9] = 0;
LABEL_14:
    Pool2 = ExAllocatePool2(256, a5, 1852130135);
    i[9] = Pool2;
    if ( Pool2 == 0 )
    {
      v8 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = -1073741670;
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          18,
          23,
          (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
          139,
          v20);
      }
      return (unsigned int)v8;
    }
    *((_DWORD *)i + 16) = a5;
    goto LABEL_16;
  }
  v8 = WcAddSubContext(a1, a2, a3, 1);
  if ( v8 >= 0 )
  {
    if ( a4 != nullptr )
    {
      for ( j = *a4; j != (__int64 **)a4; j = (__int64 **)*j )
      {
        v8 = WcAddSubContext(a1, *j[3], j[3][2], 0);
        if ( v8 < 0 )
          return (unsigned int)v8;
      }
    }
    goto LABEL_8;
  }
  return (unsigned int)v8;
}

// ==================== 0x140032454: WcAddSubContext ====================
__int64 __fastcall WcAddSubContext(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // esi
  _DWORD *v9; // rax
  int v10; // edx
  _DWORD *v11; // rbx
  _QWORD *v12; // rax

  v8 = 0;
  v9 = ExAllocateFromPagedLookasideList(&Lookaside);
  v11 = v9;
  if ( v9 != nullptr )
  {
    memset(v9, 0, 0x50u);
    v11[4] = a4;
    *((_QWORD *)v11 + 4) = a3;
    *((_QWORD *)v11 + 5) = a2;
    v12 = *(_QWORD **)(a1 + 8);
    if ( *v12 != a1 )
      __fastfail(3u);
    *(_QWORD *)v11 = a1;
    *((_QWORD *)v11 + 1) = v12;
    *v12 = v11;
    *(_QWORD *)(a1 + 8) = v11;
  }
  else
  {
    v8 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        18,
        21,
        (__int64)&WPP_795aeb0acc6f36f288a32122a031d179_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\dir.c",
        225,
        -1073741670);
    }
  }
  return v8;
}

// ==================== 0x14003254c: WcEnumerateLayeredDirectories ====================
__int64 __fastcall WcEnumerateLayeredDirectories(__int64 **a1, int a2, __int64 a3, int a4, int a5)
{
  __int64 *v5; // rbx
  __int128 *p_i; // rbp
  __int128 i; // [rsp+50h] [rbp-28h] BYREF

  v5 = *a1;
  LODWORD(p_i) = a2;
  for ( i = 0; v5 != (__int64 *)a1; v5 = (__int64 *)*v5 )
  {
    if ( *((_DWORD *)v5 + 15) == 0 )
    {
      if ( (v5[6] & 4) != 0 && a4 != 0 )
      {
        *((_QWORD *)&i + 1) = a3;
        p_i = &i;
        WORD1(i) = a4;
        LOWORD(i) = a4;
      }
      *((_DWORD *)v5 + 6) = WcEnumerateDirectory(
                              v5[5],
                              v5[4],
                              *((_DWORD *)v5 + 13),
                              (_DWORD)p_i,
                              a5,
                              *((_BYTE *)v5 + 48),
                              *((_DWORD *)v5 + 16),
                              v5[9],
                              (__int64)v5 + 60);
    }
  }
  return 0;
}

// ==================== 0x140032614: WcEnumerateDirectory ====================
__int64 __fastcall WcEnumerateDirectory(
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
  if ( Status >= 0 )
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
  else
  {
    v12 = RetNewCallbackData;
  }
  FltFreeCallbackData(v12);
  return (unsigned int)Status;
}

// ==================== 0x140032718: WcGetSetStreamHandleContext ====================
NTSTATUS __fastcall WcGetSetStreamHandleContext(PFLT_INSTANCE Instance, PFILE_OBJECT FileObject, _QWORD *a3)
{
  NTSTATUS StreamHandleContext; // eax
  NTSTATUS v7; // ebx
  NTSTATUS result; // eax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  PFLT_CONTEXT v11; // rcx
  PFLT_CONTEXT v12; // rdi
  PFLT_CONTEXT v13; // rax
  PFLT_CONTEXT v14; // [rsp+30h] [rbp-20h] BYREF
  PFLT_CONTEXT OldContext; // [rsp+38h] [rbp-18h] BYREF
  PFLT_CONTEXT v16; // [rsp+40h] [rbp-10h] BYREF
  PFLT_CONTEXT Context; // [rsp+88h] [rbp+38h] BYREF

  v16 = nullptr;
  v14 = nullptr;
  Context = nullptr;
  OldContext = nullptr;
  WcGetContextFileObject(Instance, FileObject, &v16, &v14);
  StreamHandleContext = FltGetStreamHandleContext(Instance, FileObject, &Context);
  v7 = StreamHandleContext;
  if ( StreamHandleContext != -1073741275 )
  {
    v12 = v14;
    if ( StreamHandleContext < 0 )
    {
LABEL_10:
      if ( v16 != nullptr )
        FltReleaseContext(v16);
      if ( v12 != nullptr )
        FltReleaseContext(v12);
      if ( Context != nullptr )
        FltReleaseContext(Context);
      return v7;
    }
    v13 = Context;
LABEL_9:
    Context = nullptr;
    *a3 = v13;
    goto LABEL_10;
  }
  result = FltAllocateContext(Globals, 0x10u, 0x258u, (POOL_TYPE)512, &Context);
  if ( result < 0 )
    return result;
  v9 = Context;
  *((_QWORD *)Context + 1) = Context;
  *v9 = v9;
  v10 = (char *)Context + 48;
  *((_QWORD *)Context + 7) = (char *)Context + 48;
  *v10 = v10;
  KeInitializeEvent((PRKEVENT)((char *)Context + 16), SynchronizationEvent, 1u);
  v11 = v14;
  *((_DWORD *)Context + 11) = 0;
  *((_DWORD *)Context + 10) = 0;
  *((_QWORD *)Context + 8) = v11;
  *((_DWORD *)Context + 149) = 0;
  *((_DWORD *)Context + 18) = 0;
  v7 = FltSetStreamHandleContext(Instance, FileObject, FLT_SET_CONTEXT_KEEP_IF_EXISTS, Context, &OldContext);
  if ( v7 >= 0 )
  {
    v13 = Context;
LABEL_17:
    v12 = nullptr;
    goto LABEL_9;
  }
  FltReleaseContext(Context);
  if ( v7 == -1071906814 )
  {
    v13 = OldContext;
    v7 = 0;
    goto LABEL_17;
  }
  return v7;
}

// ==================== 0x14003295c: WcShouldAutoAttach ====================
bool __fastcall WcShouldAutoAttach(PFLT_INSTANCE InitiatingInstance, PFLT_VOLUME Volume)
{
  bool v2; // di
  int v5; // edx
  unsigned int v6; // eax
  int v7; // r9d
  NTSTATUS VolumeName; // ecx
  NTSTATUS appended; // ecx
  _DWORD *PoolAlignedWithTag; // rbx
  NTSTATUS v12; // ecx
  char IoStatusBlock; // [rsp+30h] [rbp-89h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-81h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-39h] BYREF
  union _LARGE_INTEGER ByteOffset; // [rsp+88h] [rbp-31h] BYREF
  void *FileHandle; // [rsp+90h] [rbp-29h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK v19; // [rsp+A8h] [rbp-11h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-1h] BYREF
  ULONG BufferSizeNeeded; // [rsp+130h] [rbp+77h] BYREF
  ULONG BytesRead; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = false;
  BufferSizeNeeded = 0;
  FileHandle = nullptr;
  FileObject = nullptr;
  DestinationString = 0;
  memset(&ObjectAttributes, 0, 44);
  ByteOffset.QuadPart = 0;
  BytesRead = 0;
  v19 = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( FltGetVolumeName(Volume, nullptr, &BufferSizeNeeded) == -1073741789 )
  {
    v5 = 0xFFFF;
    v6 = 2 * (unsigned __int16)BufferSizeNeeded;
    if ( v6 > 0xFFFF )
    {
      DestinationString.MaximumLength = 0xFFFFu;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_7;
      LODWORD(AllocationSize) = -1073741675;
      v7 = 175;
      IoStatusBlock = 13;
      goto LABEL_5;
    }
    if ( (unsigned __int16)(v6 + 8) < (unsigned __int16)v6 )
    {
      DestinationString.MaximumLength = 0xFFFFu;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(AllocationSize) = -1073741675;
        v7 = 176;
        IoStatusBlock = 20;
        goto LABEL_5;
      }
    }
    else if ( (unsigned __int16)(v6 + 80) < (unsigned __int16)(v6 + 8) )
    {
      DestinationString.MaximumLength = 0xFFFFu;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(AllocationSize) = -1073741675;
        v7 = 177;
        IoStatusBlock = 27;
        goto LABEL_5;
      }
    }
    else
    {
      DestinationString.MaximumLength = v6 + 80;
      DestinationString.Buffer = (PWSTR)ExAllocatePool2(256, (unsigned __int16)(v6 + 80), 1852195671);
      if ( DestinationString.Buffer != nullptr )
      {
        DestinationString.Length = 0;
        VolumeName = FltGetVolumeName(Volume, &DestinationString, &BufferSizeNeeded);
        if ( VolumeName < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(AllocationSize) = VolumeName;
            v7 = 179;
            IoStatusBlock = 41;
            goto LABEL_5;
          }
        }
        else
        {
          appended = RtlAppendUnicodeToString(&DestinationString, L"\\System Volume Information\\Wcifs.md");
          if ( appended < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(AllocationSize) = appended;
              v7 = 180;
              IoStatusBlock = 48;
              goto LABEL_5;
            }
          }
          else
          {
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = nullptr;
            ObjectAttributes.Attributes = 512;
            *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
            if ( FltCreateFileEx(
                   Globals,
                   InitiatingInstance,
                   &FileHandle,
                   &FileObject,
                   1u,
                   &ObjectAttributes,
                   &v19,
                   nullptr,
                   0,
                   5u,
                   1u,
                   0,
                   nullptr,
                   0,
                   0) >= 0 )
            {
              ByteOffset.QuadPart = 0;
              PoolAlignedWithTag = FltAllocatePoolAlignedWithTag(InitiatingInstance, PagedPool, 0x1000u, 0x61614357u);
              if ( PoolAlignedWithTag != nullptr )
              {
                v12 = FltReadFile(
                        InitiatingInstance,
                        FileObject,
                        &ByteOffset,
                        0x1000u,
                        PoolAlignedWithTag,
                        1u,
                        &BytesRead,
                        nullptr,
                        nullptr);
                if ( v12 >= 0 )
                {
                  if ( BytesRead >= 4 )
                    v2 = (*PoolAlignedWithTag & 1) != 0;
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(AllocationSize) = v12;
                  v7 = 181;
                  IoStatusBlock = 103;
LABEL_5:
                  LOBYTE(v5) = 2;
                  WPP_RECORDER_SF_sDd(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v5,
                    14,
                    v7,
                    (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
                    (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
                    IoStatusBlock,
                    AllocationSize);
                }
              }
            }
          }
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(AllocationSize) = -1073741670;
        v7 = 178;
        IoStatusBlock = 34;
        goto LABEL_5;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(AllocationSize) = -1073741808;
    v7 = 174;
    IoStatusBlock = 5;
    goto LABEL_5;
  }
LABEL_7:
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x6E664357u);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  return v2;
}

// ==================== 0x140032e2c: LookUpTableFlushComplete ====================
_UNKNOWN **__fastcall LookUpTableFlushComplete(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned int v2; // edx
  unsigned int v3; // edi
  __int64 v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  __int64 v8; // rax
  const struct _tlgProvider_t *v9; // rcx
  __m128i v10; // xmm0
  char v11; // [rsp+128h] [rbp-80h] BYREF
  char v12; // [rsp+129h] [rbp-7Fh] BYREF
  char v13; // [rsp+12Ah] [rbp-7Eh] BYREF
  char v14; // [rsp+12Bh] [rbp-7Dh] BYREF
  char v15; // [rsp+12Ch] [rbp-7Ch] BYREF
  char v16; // [rsp+12Dh] [rbp-7Bh] BYREF
  char v17; // [rsp+12Eh] [rbp-7Ah] BYREF
  char v18; // [rsp+12Fh] [rbp-79h] BYREF
  char v19; // [rsp+130h] [rbp-78h] BYREF
  _BYTE v20[3]; // [rsp+131h] [rbp-77h] BYREF
  int v21; // [rsp+134h] [rbp-74h] BYREF
  int v22; // [rsp+138h] [rbp-70h] BYREF
  int v23; // [rsp+13Ch] [rbp-6Ch] BYREF
  __int64 v24; // [rsp+140h] [rbp-68h] BYREF
  __int64 v25; // [rsp+148h] [rbp-60h] BYREF
  __int64 v26; // [rsp+150h] [rbp-58h] BYREF
  __int64 v27; // [rsp+158h] [rbp-50h] BYREF
  __int64 v28; // [rsp+160h] [rbp-48h] BYREF
  const _GUID *v29; // [rsp+168h] [rbp-40h] BYREF
  __int64 v30; // [rsp+170h] [rbp-38h] BYREF
  __int64 v31; // [rsp+178h] [rbp-30h] BYREF
  __m128i *v32; // [rsp+180h] [rbp-28h] BYREF
  __int64 v33; // [rsp+188h] [rbp-20h] BYREF
  const wchar_t *v34; // [rsp+190h] [rbp-18h] BYREF
  __int16 v35; // [rsp+198h] [rbp-10h]
  const wchar_t *v36; // [rsp+1A0h] [rbp-8h] BYREF
  __int16 v37; // [rsp+1A8h] [rbp+0h]
  const wchar_t *v38; // [rsp+1B0h] [rbp+8h] BYREF
  __int16 v39; // [rsp+1B8h] [rbp+10h]
  const wchar_t *v40; // [rsp+1C0h] [rbp+18h] BYREF
  __int16 v41; // [rsp+1C8h] [rbp+20h]
  const wchar_t *v42; // [rsp+1D0h] [rbp+28h] BYREF
  __int16 v43; // [rsp+1D8h] [rbp+30h]
  const wchar_t *v44; // [rsp+1E0h] [rbp+38h] BYREF
  __int16 v45; // [rsp+1E8h] [rbp+40h]
  const wchar_t *v46; // [rsp+1F0h] [rbp+48h] BYREF
  __int16 v47; // [rsp+1F8h] [rbp+50h]
  const wchar_t *v48; // [rsp+200h] [rbp+58h] BYREF
  __int16 v49; // [rsp+208h] [rbp+60h]
  const wchar_t *v50; // [rsp+210h] [rbp+68h] BYREF
  __int16 v51; // [rsp+218h] [rbp+70h]
  __int64 v52; // [rsp+240h] [rbp+98h]
  __m128i v53; // [rsp+248h] [rbp+A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+270h] [rbp+C8h] BYREF

  result = &retaddr;
  v2 = *(_DWORD *)(a1 + 256);
  v3 = 0;
  if ( v2 != 0 )
  {
    UpdateInternalStatsOnFlush(a1, v2);
    if ( *(_QWORD *)(v5 + 288) != 0 )
    {
      if ( (unsigned int)dword_140010098 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010098, 0x200000000000LL) != 0 )
      {
        v11 = 4;
        v37 = 42;
        v34 = L"SummaryCount";
        v35 = 24;
        v24 = *(unsigned int *)(a1 + 324);
        v36 = L"NumLargeEventFailures";
        v25 = *(unsigned int *)(a1 + 320);
        v38 = L"NumAllocationFailures";
        v26 = *(unsigned int *)(a1 + 316);
        v40 = L"NumBucketLimitReached";
        v27 = *(unsigned int *)(a1 + 312);
        v42 = L"MinEntriesFlushed";
        v28 = *(unsigned int *)(a1 + 308);
        v44 = L"MaxEntriesFlushed";
        v46 = L"TotalEntriesFlushed";
        v47 = 38;
        v30 = *(unsigned int *)(a1 + 304);
        v48 = L"MaxEntriesStored";
        v31 = *(_QWORD *)(a1 + 296);
        v50 = L"NumFlushes";
        v51 = 20;
        v8 = *(_QWORD *)(a1 + 344);
        v39 = 42;
        v41 = 42;
        v21 = 1;
        v12 = 4;
        v13 = 4;
        v14 = 4;
        v15 = 4;
        v16 = 4;
        v17 = 4;
        v29 = v6;
        v18 = 4;
        v19 = 4;
        v43 = 34;
        v45 = 34;
        v9 = *(const struct _tlgProvider_t **)(v8 + 8);
        v32 = &v53;
        v10 = *((__m128i *)v9 - 1);
        v22 = -1;
        v49 = 32;
        v53 = v10;
        v20[0] = 0;
        v23 = 300;
        v33 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v9,
          &unk_14000CF34,
          v6,
          v7,
          (const struct _tlgWrapperByVal<8> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapperByVal<1> *)v20,
          (const struct _tlgWrapperByRef<16> *)&v32,
          (const struct _tlgWrapperBinary *)&v50,
          (const struct _tlgWrapperByVal<8> *)&v31,
          (const struct _tlgWrapperByVal<1> *)&v19,
          (const struct _tlgWrapperBinary *)&v48,
          (const struct _tlgWrapperByVal<8> *)&v30,
          (const struct _tlgWrapperByVal<1> *)&v18,
          (const struct _tlgWrapperBinary *)&v46,
          (const struct _tlgWrapperByVal<8> *)&v29,
          (const struct _tlgWrapperByVal<1> *)&v17,
          (const struct _tlgWrapperBinary *)&v44,
          (const struct _tlgWrapperByVal<8> *)&v28,
          (const struct _tlgWrapperByVal<1> *)&v16,
          (const struct _tlgWrapperBinary *)&v42,
          (const struct _tlgWrapperByVal<8> *)&v27,
          (const struct _tlgWrapperByVal<1> *)&v15,
          (const struct _tlgWrapperBinary *)&v40,
          (const struct _tlgWrapperByVal<8> *)&v26,
          (const struct _tlgWrapperByVal<1> *)&v14,
          (const struct _tlgWrapperBinary *)&v38,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<1> *)&v13,
          (const struct _tlgWrapperBinary *)&v36,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<1> *)&v12,
          (const struct _tlgWrapperBinary *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapperByVal<1> *)&v11);
      }
      *(_OWORD *)(a1 + 288) = 0;
      v52 = 0;
      *(_OWORD *)(a1 + 304) = 0;
      *(_QWORD *)(a1 + 320) = v52;
    }
    do
      result = (_UNKNOWN **)FlushLookUpTableBucket(a1, v3++);
    while ( v3 < 0x20 );
  }
  return result;
}

// ==================== 0x1400331cc: WcResetEnumContexts ====================
void __fastcall WcResetEnumContexts(_QWORD *a1, char a2)
{
  _QWORD *v2; // rbx
  unsigned int v5; // eax

  v2 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != a1 )
  {
    while ( (v2[2] & 1) == 0 )
    {
      v5 = *((_DWORD *)v2 + 15);
      if ( *((_DWORD *)v2 + 14) >= v5 )
        break;
      if ( v5 == 0 )
        goto LABEL_8;
LABEL_5:
      *((_DWORD *)v2 + 6) = 0;
      *((_DWORD *)v2 + 4) &= 1u;
      *((_BYTE *)v2 + 48) = 0;
      v2 = (_QWORD *)*v2;
      if ( v2 == a1 )
        return;
    }
    *((_DWORD *)v2 + 15) = 0;
LABEL_8:
    *((_DWORD *)v2 + 14) = 0;
    if ( a2 == 0 )
    {
      ExFreePoolWithTag((PVOID)v2[9], 0x6E654357u);
      v2[9] = 0;
      *((_DWORD *)v2 + 16) = 0;
    }
    goto LABEL_5;
  }
}

// ==================== 0x140033254: WcPreTransaction ====================
__int64 __fastcall WcPreTransaction(PFLT_CALLBACK_DATA CallbackData, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdx
  unsigned int Expansion; // edi
  volatile signed __int32 *UnionContext; // r14
  int v9; // edx
  int v11; // r10d
  __int64 v12; // rcx
  __int64 Silo; // rax
  int SiloIdentifier; // eax
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  char v19; // [rsp+30h] [rbp-59h]
  int v20; // [rsp+40h] [rbp-49h] BYREF
  int v21; // [rsp+44h] [rbp-45h] BYREF
  ULONG HashValue; // [rsp+48h] [rbp-41h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-29h] BYREF
  int *v26; // [rsp+80h] [rbp-9h]
  int v27; // [rsp+88h] [rbp-1h]
  int v28; // [rsp+8Ch] [rbp+3h]
  __int64 *v29; // [rsp+90h] [rbp+7h]
  int v30; // [rsp+98h] [rbp+Fh]
  int v31; // [rsp+9Ch] [rbp+13h]
  int *v32; // [rsp+A0h] [rbp+17h]
  int v33; // [rsp+A8h] [rbp+1Fh]
  int v34; // [rsp+ACh] [rbp+23h]

  v5 = *(_QWORD *)(a2 + 32);
  Expansion = 0;
  FileNameInformation = nullptr;
  HashValue = 0;
  UnionContext = nullptr;
  if ( WcIsSiloFileObject(*(struct _FLT_INSTANCE **)(a2 + 24), v5) )
  {
    if ( (_BYTE)word_1400106E0 != 0 )
    {
      Expansion = WcPreCreateExpansion(CallbackData, a2, a3);
      goto LABEL_3;
    }
    if ( (CallbackData->Iopb->Parameters.Create.Options & 0x2000) == 0
      && FltGetFileNameInformation(CallbackData, 0x102u, &FileNameInformation) >= 0
      && FltParseFileNameInformation(FileNameInformation) >= 0 )
    {
      RtlHashUnicodeString(&FileNameInformation->FinalComponent, 1u, 0, &HashValue);
    }
    if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
    {
      v12 = *(_QWORD *)(a2 + 32);
      v28 = 0;
      v31 = 0;
      v26 = &v20;
      v24 = HashValue;
      v29 = &v24;
      v20 = v11;
      v27 = 4;
      v30 = 8;
      Silo = IoGetSilo(v12);
      SiloIdentifier = PsGetSiloIdentifier(Silo);
      v34 = 0;
      v21 = SiloIdentifier;
      v33 = 4;
      v32 = &v21;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C580, 0, 0, 5, v25);
    }
    Expansion = 0xC019003F;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 49;
      v19 = 48;
LABEL_24:
      LOBYTE(v9) = 3;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        5,
        v15,
        (__int64)&WPP_f0814e6c447a328576e13f442d5bd6ed_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\create.c",
        v19,
        -1072103361);
    }
  }
  else
  {
    UnionContext = (volatile signed __int32 *)WcGetUnionContext(
                                                CallbackData,
                                                *(struct _FLT_INSTANCE **)(a2 + 24),
                                                *(struct _FILE_OBJECT **)(a2 + 32));
    if ( UnionContext != nullptr )
    {
      if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
      {
        v21 = 0;
        v16 = *(_QWORD *)(a2 + 32);
        v28 = 0;
        v24 = 0;
        v31 = 0;
        v26 = &v21;
        v29 = &v24;
        v27 = 4;
        v30 = 8;
        v17 = IoGetSilo(v16);
        v18 = PsGetSiloIdentifier(v17);
        v34 = 0;
        v20 = v18;
        v33 = 4;
        v32 = &v20;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000C471, 0, 0, 5, v25);
      }
      Expansion = 0xC019003F;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 50;
        v19 = 77;
        goto LABEL_24;
      }
    }
  }
LABEL_3:
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( UnionContext != nullptr )
    WcReleaseUnionContext(UnionContext);
  return Expansion;
}

// ==================== 0x1400335a0: WcPostCleanup ====================
__int64 __fastcall WcPostCleanup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // r9d
  NTSTATUS v10; // eax
  int Tombstone; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // eax
  int v15; // edx
  int v16; // esi
  __int64 v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  char v21; // [rsp+30h] [rbp-59h]
  __int64 v22; // [rsp+38h] [rbp-51h]
  NTSTATUS v23; // [rsp+38h] [rbp-51h]
  int v24; // [rsp+38h] [rbp-51h]
  char v25; // [rsp+40h] [rbp-49h] BYREF
  char v26; // [rsp+41h] [rbp-48h] BYREF
  char FileInformation[2]; // [rsp+42h] [rbp-47h] BYREF
  int v28; // [rsp+44h] [rbp-45h] BYREF
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-41h] BYREF
  PVOID Object; // [rsp+50h] [rbp-39h] BYREF
  __int64 v31; // [rsp+58h] [rbp-31h]
  _BYTE v32[32]; // [rsp+60h] [rbp-29h] BYREF
  char *v33; // [rsp+80h] [rbp-9h]
  int v34; // [rsp+88h] [rbp-1h]
  int v35; // [rsp+8Ch] [rbp+3h]
  char *v36; // [rsp+90h] [rbp+7h]
  int v37; // [rsp+98h] [rbp+Fh]
  int v38; // [rsp+9Ch] [rbp+13h]
  int *v39; // [rsp+A0h] [rbp+17h]
  int v40; // [rsp+A8h] [rbp+1Fh]
  int v41; // [rsp+ACh] [rbp+23h]

  v3 = 0;
  v31 = a1;
  Object = nullptr;
  Context = nullptr;
  FileInformation[0] = 0;
  v6 = a1;
  if ( a3 != 0 )
  {
    v3 = a3;
    if ( *(_BYTE *)(a3 + 17) != 0 )
    {
      v7 = ObReferenceObjectByHandle(
             *(HANDLE *)(a3 + 24),
             0x10000u,
             (POBJECT_TYPE)IoFileObjectType,
             0,
             &Object,
             nullptr);
      if ( v7 >= 0 )
      {
        v10 = FltSetInformationFile(
                *(PFLT_INSTANCE *)(a2 + 24),
                (PFILE_OBJECT)Object,
                FileInformation,
                1u,
                FileDispositionInformation);
        if ( v10 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_29;
        v23 = v10;
        v9 = 61;
        v21 = -60;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_29:
          if ( *(_QWORD *)v3 != 0 )
            FltReleaseFileNameInformation(*(PFLT_FILE_NAME_INFORMATION *)v3);
          v18 = *(void **)(v3 + 8);
          if ( v18 != nullptr )
            ObfDereferenceObject(v18);
          v19 = *(void **)(v3 + 24);
          if ( v19 != nullptr )
            FltClose(v19);
          ExFreeToPagedLookasideList(&stru_140010540, (PVOID)v3);
          goto LABEL_36;
        }
        v23 = v7;
        v9 = 60;
        v21 = -74;
      }
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        6,
        v9,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        v21,
        v23);
      goto LABEL_29;
    }
    if ( (*(_BYTE *)(a1 + 32) & 0xC) != 0 )
    {
      Tombstone = WcCreateTombstone(
                    *(PFLT_INSTANCE *)(a2 + 24),
                    (struct _UNICODE_STRING *)(*(_QWORD *)a3 + 8LL),
                    *(_BYTE *)(a3 + 16));
      v28 = Tombstone;
      if ( Tombstone < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = Tombstone;
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_sDd(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            6,
            62,
            (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
            214,
            v24);
        }
        if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
        {
          v35 = 0;
          v38 = 0;
          v41 = 0;
          v33 = &v25;
          v28 = v13;
          v36 = &v26;
          v25 = 1;
          v39 = &v28;
          v34 = 1;
          v26 = 5;
          v37 = 1;
          v40 = 4;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CE1A, 0, 0, 5, v32);
        }
      }
    }
    v14 = WcRemoveInMemoryTombstone(
            *(struct _FLT_INSTANCE **)(a2 + 24),
            *(_QWORD *)a3,
            *(struct _FILE_OBJECT **)(a3 + 8));
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v14;
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v15,
          5,
          63,
          (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
          234,
          v22);
      }
      if ( (unsigned int)dword_140010060 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
      {
        v35 = 0;
        v38 = 0;
        v41 = 0;
        v33 = &v26;
        v26 = 2;
        v36 = &v25;
        v34 = 1;
        v39 = &v28;
        v25 = 5;
        v37 = 1;
        v28 = v16;
        v40 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CE78, 0, 0, 5, v32);
      }
      goto LABEL_29;
    }
    v6 = v31;
  }
  v17 = *(_QWORD *)(v6 + 32);
  if ( (v17 & 4) != 0
    && (v17 & 0x20) == 0
    && FltGetStreamContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context) >= 0 )
  {
    *((_BYTE *)Context + 29) = 1;
    FltReleaseContext(Context);
  }
  if ( v3 != 0 )
    goto LABEL_29;
LABEL_36:
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return 0;
}

// ==================== 0x1400339d0: WcPreDirectoryControl ====================
__int64 __fastcall WcPreDirectoryControl(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  int v3; // edi
  unsigned int v4; // r14d
  __int64 UnionContext; // r13
  const PFLT_IO_PARAMETER_BLOCK *p_Iopb; // r12
  int LowPart; // esi
  PFLT_IO_PARAMETER_BLOCK v8; // r14
  SIZE_T Length; // rax
  LARGE_INTEGER AllocationSize; // rcx
  PVOID EaBuffer; // r14
  PFLT_CONTEXT v12; // rdi
  int v13; // eax
  unsigned int v15; // [rsp+64h] [rbp-74h]
  __int64 v16; // [rsp+68h] [rbp-70h] BYREF
  PFILE_OBJECT *v17; // [rsp+70h] [rbp-68h]
  PFLT_INSTANCE *v18; // [rsp+78h] [rbp-60h]
  int v19; // [rsp+80h] [rbp-58h]
  unsigned int v20; // [rsp+84h] [rbp-54h]
  PFLT_CONTEXT Context; // [rsp+88h] [rbp-50h] BYREF
  PFLT_CONTEXT v22[9]; // [rsp+90h] [rbp-48h] BYREF
  char ContextFileObject; // [rsp+F8h] [rbp+20h]

  v3 = 0;
  v4 = 1;
  UnionContext = 0;
  v22[0] = nullptr;
  Context = nullptr;
  LODWORD(v16) = 0;
  p_Iopb = &CallbackData->Iopb;
  v22[3] = (PFLT_CONTEXT)&CallbackData->Iopb;
  if ( CallbackData->Iopb->MinorFunction == 1 )
  {
    v17 = (PFILE_OBJECT *)(a2 + 32);
    v18 = (PFLT_INSTANCE *)(a2 + 24);
    UnionContext = WcGetUnionContext(
                     CallbackData,
                     *(struct _FLT_INSTANCE **)(a2 + 24),
                     *(struct _FILE_OBJECT **)(a2 + 32));
    v22[1] = (PFLT_CONTEXT)UnionContext;
    if ( UnionContext != 0 )
    {
      LowPart = (*p_Iopb)->Parameters.Read.ByteOffset.LowPart;
      v19 = LowPart;
      ContextFileObject = WcGetContextFileObject(*v18, *v17, v22, &Context);
      if ( ContextFileObject != 0 || LowPart == 33 || WcIsInstanceUnionRootDirectory(*v18, *v17) )
      {
        if ( LowPart > 38 )
        {
          if ( LowPart == 60 || LowPart == 63 || LowPart == 78 || LowPart == 79 || (unsigned int)(LowPart - 80) <= 1 )
          {
LABEL_20:
            v8 = *p_Iopb;
            Length = (*p_Iopb)->Parameters.Read.Length;
            v15 = (*p_Iopb)->Parameters.Read.Length;
            v20 = v15;
            if ( v8->Parameters.Create.AllocationSize.QuadPart != 0 )
            {
              v3 = FltLockUserBuffer(CallbackData);
              if ( v3 < 0 )
              {
LABEL_38:
                v4 = 4;
                goto LABEL_39;
              }
              AllocationSize = (*p_Iopb)->Parameters.Create.AllocationSize;
              if ( (*(_BYTE *)(AllocationSize.QuadPart + 10) & 5) != 0 )
                EaBuffer = *(PVOID *)(AllocationSize.QuadPart + 24);
              else
                EaBuffer = MmMapLockedPagesSpecifyCache(
                             (PMDL)AllocationSize.QuadPart,
                             0,
                             MmCached,
                             nullptr,
                             0,
                             0x40000010u);
              if ( EaBuffer == nullptr )
              {
                v3 = -1073741801;
                goto LABEL_38;
              }
            }
            else
            {
              EaBuffer = v8->Parameters.Create.EaBuffer;
              v22[2] = EaBuffer;
              if ( CallbackData->RequestorMode != 0 )
                ProbeForWrite(EaBuffer, Length, 1u);
            }
            if ( ContextFileObject != 0
              && (v12 = Context, WcIsPlaceHolderDirectory((__int64)v22[0], (__int64)Context))
              && WcIsSourcedStream((__int64)v12)
              && LowPart != 33 )
            {
              v13 = WcEnumerateDirectoryWithMerge(
                      *v18,
                      *v17,
                      LowPart,
                      (*p_Iopb)->Parameters.DirectoryControl.QueryDirectory.FileName,
                      (*p_Iopb)->Parameters.Create.EaLength,
                      (*p_Iopb)->OperationFlags,
                      v15,
                      (__int64)EaBuffer,
                      &v16);
            }
            else
            {
              v13 = WcEnumerateDirectoryWithMunge(
                      (int)*v18,
                      (int)*v17,
                      LowPart,
                      (__int64)(*p_Iopb)->Parameters.QueryEa.EaList,
                      (*p_Iopb)->Parameters.Create.EaLength,
                      (*p_Iopb)->OperationFlags,
                      *(_DWORD *)(UnionContext + 36),
                      *(_DWORD *)(UnionContext + 40),
                      v15,
                      (__int64)EaBuffer,
                      &v16);
            }
            v3 = v13;
            if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
              CallbackData->IoStatus.Information = (unsigned int)v16;
            goto LABEL_38;
          }
        }
        else if ( LowPart == 38
               || LowPart == 1
               || LowPart == 2
               || LowPart == 3
               || LowPart == 12
               || LowPart == 33
               || LowPart == 37 )
        {
          goto LABEL_20;
        }
      }
    }
  }
LABEL_39:
  if ( v4 == 4 )
    CallbackData->IoStatus.Status = v3;
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v22[0] != nullptr )
    FltReleaseContext(v22[0]);
  if ( UnionContext != 0 )
    WcReleaseUnionContext((volatile signed __int32 *)UnionContext);
  return v4;
}

// ==================== 0x140033d58: WcRevertDelete ====================
__int64 __fastcall WcRevertDelete(PFLT_CALLBACK_DATA CallbackData, __int64 a2)
{
  struct _FILE_OBJECT *v3; // rdx
  struct _FLT_INSTANCE *v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE *v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edx
  NTSTATUS v9; // edi
  char ContextFileObject; // al
  struct _KEVENT *v11; // rsi
  struct _RTL_DYNAMIC_HASH_TABLE *v12; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // r14
  int v14; // eax
  int v15; // edx
  __int64 v17; // [rsp+38h] [rbp-C8h]
  char v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+41h] [rbp-BFh] BYREF
  USHORT Length; // [rsp+42h] [rbp-BEh]
  PRTL_DYNAMIC_HASH_TABLE *v21; // [rsp+48h] [rbp-B8h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+58h] [rbp-A8h] BYREF
  PFLT_CONTEXT Context; // [rsp+68h] [rbp-98h] BYREF
  struct _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp-90h] BYREF
  __int128 FileInformation; // [rsp+98h] [rbp-68h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-58h]
  char v28[32]; // [rsp+B0h] [rbp-50h] BYREF
  char *v29; // [rsp+D0h] [rbp-30h]
  int v30; // [rsp+D8h] [rbp-28h]
  int v31; // [rsp+DCh] [rbp-24h]
  char *v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+ECh] [rbp-14h]
  PRTL_DYNAMIC_HASH_TABLE **v35; // [rsp+F0h] [rbp-10h]
  int v36; // [rsp+F8h] [rbp-8h]
  int v37; // [rsp+FCh] [rbp-4h]

  Context = nullptr;
  v3 = *(struct _FILE_OBJECT **)(a2 + 32);
  FileNameInformation = nullptr;
  v5 = *(struct _FLT_INSTANCE **)(a2 + 24);
  v6 = nullptr;
  v21 = nullptr;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v27 = 0;
  FileInformation = 0;
  Destination = 0;
  v7 = FltQueryInformationFile(v5, v3, &FileInformation, 0x18u, FileStandardInformation, nullptr);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( BYTE6(v27) == 0 )
    {
      ContextFileObject = WcGetContextFileObject(
                            *(PFLT_INSTANCE *)(a2 + 24),
                            *(PFILE_OBJECT *)(a2 + 32),
                            &Context,
                            (PFLT_CONTEXT *)&v21);
      v6 = v21;
      if ( ContextFileObject != 0 && v21 != nullptr && *((_BYTE *)v21 + 28) != 0 )
      {
        v9 = FltGetFileNameInformation(CallbackData, 0x301u, &FileNameInformation);
        if ( v9 >= 0 )
        {
          Destination.MaximumLength = FileNameInformation->Name.MaximumLength + 522;
          v9 = WcAllocateUnicodeString(1852195671, &Destination);
          if ( v9 >= 0 )
          {
            RtlAppendUnicodeStringToString(&Destination, &FileNameInformation->Name);
            RtlAppendUnicodeToString(&Destination, L"\\");
            v11 = (struct _KEVENT *)(v6 + 29);
            Length = Destination.Length;
            KeWaitForSingleObject(v6 + 29, Executive, 0, 0, nullptr);
            v12 = v6[32];
            if ( v12 != nullptr && v12->NumEntries != 0 )
            {
              RtlInitEnumerationHashTable(v12, &Enumerator);
              v13 = RtlEnumerateEntryHashTable(v6[32], &Enumerator);
              if ( v13 != nullptr )
              {
                do
                {
                  Destination.Length = Length;
                  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)&v13[1].Linkage.Blink);
                  v14 = WcCreateTombstone(*(PFLT_INSTANCE *)(a2 + 24), &Destination, (char)v13[1].Linkage.Flink);
                  v9 = v14;
                  if ( v14 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LODWORD(v17) = v14;
                      LOBYTE(v15) = 2;
                      WPP_RECORDER_SF_sDd(
                        WPP_GLOBAL_Control->DeviceExtension,
                        v15,
                        5,
                        30,
                        (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
                        (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
                        197,
                        v17);
                    }
                    if ( (unsigned int)dword_140010060 > 5
                      && (unsigned __int8)tlgKeywordOn(&dword_140010060, 0x400000000000LL) != 0 )
                    {
                      v31 = 0;
                      v34 = 0;
                      v37 = 0;
                      v29 = &v18;
                      v18 = 1;
                      v32 = &v19;
                      v30 = 1;
                      v35 = &v21;
                      v33 = 1;
                      v19 = 6;
                      LODWORD(v21) = v9;
                      v36 = 4;
                      tlgWriteTransfer_EtwWriteTransfer(&dword_140010060, &unk_14000CB6B, 0, 0, 5, v28);
                    }
                  }
                  RtlRemoveEntryHashTable(v6[32], v13, nullptr);
                  ExFreePoolWithTag(v13, 0x74684357u);
                  v13 = RtlEnumerateEntryHashTable(v6[32], &Enumerator);
                }
                while ( v13 != nullptr );
                v11 = (struct _KEVENT *)(v6 + 29);
              }
              RtlEndEnumerationHashTable(v6[32], &Enumerator);
            }
            KeSetEvent(v11, 0, 0);
            if ( Destination.Buffer != nullptr )
              ExFreePoolWithTag(Destination.Buffer, 0x6E664357u);
          }
        }
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      5,
      29,
      (__int64)&WPP_6c993b8198b53d328fc429e03cc469de_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\tombstone.c",
      126,
      v7);
  }
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v6 != nullptr )
    FltReleaseContext(v6);
  return (unsigned int)v9;
}

// ==================== 0x1400341c0: WcPrePnp ====================
__int64 __fastcall WcPrePnp(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = 1;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 5LL) == 1 )
    return (unsigned int)WcPreDismountLockRemove(a1, a2);
  return v2;
}

// ==================== 0x1400341f0: WcAllocateUnicodeString ====================
__int64 __fastcall WcAllocateUnicodeString(unsigned int a1, __int64 a2)
{
  __int64 Pool2; // rax

  Pool2 = ExAllocatePool2(256, *(unsigned __int16 *)(a2 + 2), a1);
  *(_QWORD *)(a2 + 8) = Pool2;
  if ( Pool2 == 0 )
    return 3221225626LL;
  *(_WORD *)a2 = 0;
  return 0;
}

// ==================== 0x140034238: WcPartiallyExpandDirectory ====================
__int64 __fastcall WcPartiallyExpandDirectory(
        PFLT_CALLBACK_DATA CallbackData,
        struct _FLT_INSTANCE *FltObject,
        PFILE_OBJECT FileObject,
        struct _LIST_ENTRY *a4,
        char a5,
        PUNICODE_STRING a6)
{
  int v9; // ebx
  char ContextFileObject; // al
  _QWORD *v11; // rsi
  struct _EX_RUNDOWN_REF *v12; // rdi
  int v13; // edx
  PFLT_CONTEXT v15; // [rsp+50h] [rbp-30h] BYREF
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-28h] BYREF
  UNICODE_STRING FileName; // [rsp+60h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-10h] BYREF

  Context = nullptr;
  v15 = nullptr;
  v9 = 0;
  FileName = 0;
  DestinationString = 0;
  ContextFileObject = WcGetContextFileObject(FltObject, FileObject, &Context, &v15);
  v11 = v15;
  v12 = (struct _EX_RUNDOWN_REF *)Context;
  if ( ContextFileObject == 0 )
    goto LABEL_21;
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)Context + 9) != 0 )
  {
    if ( WcIsExpanded((__int64)v12) != 0 )
    {
      v9 = -1073741772;
    }
    else if ( WcIsPlaceHolderDirectory((__int64)v12, (__int64)v11) )
    {
      FileName = *a6;
      if ( a5 != 0 )
      {
        RtlInitUnicodeString(&DestinationString, nullptr);
        if ( FltParseFileName(&FileName, nullptr, &DestinationString, nullptr) >= 0 && DestinationString.Length != 0 )
          FileName.Length -= DestinationString.Length;
      }
      v9 = WcPopulateFile(&FileName, v11 + 7, v12[8].Count, FltObject, a4, FileObject, 1, 0);
    }
    ExReleaseRundownProtection(v12 + 9);
    if ( a5 != 0 )
      goto LABEL_21;
    goto LABEL_19;
  }
  v9 = WcExpandAndWait(CallbackData, FltObject, FileObject, (__int64)v12, 2, 8);
  if ( v9 >= 0 )
  {
    if ( a5 != 0 )
      goto LABEL_21;
    if ( WcIsExpanded((__int64)v12) != 0 )
    {
LABEL_20:
      v9 = -1073741766;
      goto LABEL_21;
    }
    v9 = WcPopulateFile(a6, v11 + 7, v12[8].Count, FltObject, a4, FileObject, 1, 1);
LABEL_19:
    if ( v9 != -1073741772 )
      goto LABEL_21;
    goto LABEL_20;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_sDdZ(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      10,
      37,
      (__int64)&WPP_258dc4bb20423ae59ba1107eb987efad_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\expansion.c",
      165,
      v9,
      (__int64)&FileName);
  }
LABEL_21:
  if ( v12 != nullptr )
    FltReleaseContext(v12);
  if ( v11 != nullptr )
    FltReleaseContext(v11);
  return (unsigned int)v9;
}

// ==================== 0x14003452c: WcAcknowledgeRedirectionEcp ====================
void __fastcall WcAcknowledgeRedirectionEcp(
        PFLT_CALLBACK_DATA CallbackData,
        PFLT_INSTANCE Instance,
        PFILE_OBJECT FileObject)
{
  char ContextFileObject; // al
  PFLT_CONTEXT v6; // rdi
  char *v7; // rbx
  __int64 Source; // r8
  PVOID EcpContext; // [rsp+30h] [rbp-20h] BYREF
  PECP_LIST EcpList; // [rsp+38h] [rbp-18h] BYREF
  PFLT_CONTEXT Context; // [rsp+40h] [rbp-10h] BYREF
  PFLT_CONTEXT v12; // [rsp+48h] [rbp-8h] BYREF
  ULONG EcpContextSize; // [rsp+78h] [rbp+28h] BYREF

  EcpList = nullptr;
  EcpContext = nullptr;
  Context = nullptr;
  v12 = nullptr;
  EcpContextSize = 0;
  if ( FltGetEcpListFromCallbackData(Globals, CallbackData, &EcpList) >= 0
    && FltFindExtraCreateParameter(Globals, EcpList, &GUID_ECP_CREATE_REDIRECTION, &EcpContext, &EcpContextSize) >= 0 )
  {
    *((_WORD *)EcpContext + 1) |= 2u;
    ContextFileObject = WcGetContextFileObject(Instance, FileObject, &Context, &v12);
    v6 = Context;
    v7 = (char *)v12;
    if ( ContextFileObject != 0
      && (WcIsPlaceHolderStream((__int64)Context, (__int64)v12) || WcIsPlaceHolderDirectory((__int64)v6, (__int64)v7))
      && WcIsSourcedStream((__int64)v7) )
    {
      Source = WcGetSource((__int64)v7);
      *((_WORD *)EcpContext + 1) &= ~2u;
      *((_WORD *)EcpContext + 1) |= 1u;
      if ( (*(_DWORD *)(*(_QWORD *)(Source + 32) + 16LL) & 2) != 0 )
        *((_WORD *)EcpContext + 1) |= 4u;
      if ( (*(_DWORD *)(*(_QWORD *)(Source + 32) + 16LL) & 1) != 0 )
      {
        *((_WORD *)EcpContext + 1) |= 8u;
      }
      else if ( EcpContextSize >= 0x24 )
      {
        *(__m128i *)((char *)EcpContext + 4) = *(__m128i *)(v7 + 84);
        *(__m128i *)((char *)EcpContext + 20) = *(__m128i *)(v7 + 100);
      }
    }
    FltAcknowledgeEcp(Globals, EcpContext);
    if ( v6 != nullptr )
      FltReleaseContext(v6);
    if ( v7 != nullptr )
      FltReleaseContext(v7);
  }
}

// ==================== 0x1400346cc: WcReferenceUnionContext ====================
void __fastcall WcReferenceUnionContext(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1);
}

// ==================== 0x1400346d8: WcParseNextPathComponentName ====================
__int64 __fastcall WcParseNextPathComponentName(unsigned __int16 *a1, __int64 a2, char *a3)
{
  _WORD *v3; // r11
  bool v4; // r10
  int v6; // r9d
  unsigned __int16 i; // dx
  __int16 v8; // dx
  char v9; // cl
  __int16 v10; // dx

  v3 = *((_WORD **)a1 + 1);
  v4 = false;
  if ( *v3 != 92 )
    return 3221225485LL;
  v6 = *a1;
  if ( v3[((unsigned __int64)*a1 >> 1) - 1] == 92 && v6 == 2 )
    return 3221225485LL;
  for ( i = 4; i <= (unsigned __int16)v6; i += 2 )
  {
    if ( v3[((unsigned __int64)i >> 1) - 1] == 92 )
    {
      v4 = i == (unsigned __int16)v6;
      break;
    }
  }
  v8 = i - 2;
  v9 = v4;
  *(_QWORD *)(a2 + 8) = v3 + 1;
  if ( v8 == (_WORD)v6 )
    v9 = 1;
  v10 = v8 - 2;
  *(_WORD *)a2 = v10;
  *(_WORD *)(a2 + 2) = v10;
  *a3 = v9;
  return 0;
}

// ==================== 0x140034780: WcCompareLayerTableEntry ====================
__int64 __fastcall WcCompareLayerTableEntry(
        struct _RTL_AVL_TABLE *Table,
        const void **FirstStruct,
        const void **SecondStruct)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = memcmp(*FirstStruct, *SecondStruct, 0x10u);
  if ( v3 > 0 )
    return 1;
  result = 2;
  if ( v3 < 0 )
    return 0;
  return result;
}

// ==================== 0x1400347bc: WcPostDismountVolume ====================
void __fastcall WcPostDismountVolume(__int64 a1, __int64 a2)
{
  PFLT_CONTEXT v2; // rcx
  BOOLEAN i; // dl
  PVOID v4; // rax
  PFLT_CONTEXT Context; // [rsp+30h] [rbp+8h] BYREF

  Context = nullptr;
  if ( *(int *)(a1 + 24) >= 0 && FltGetInstanceContext(*(PFLT_INSTANCE *)(a2 + 24), &Context) >= 0 )
  {
    v2 = Context;
    if ( *((_QWORD *)Context + 7) != 0 )
    {
      ExAcquireFastMutex(&FastMutex);
      --dword_140010284;
      *(_DWORD *)(*((_QWORD *)Context + 7) + 32LL) &= ~1u;
    }
    else
    {
      if ( *((_DWORD *)Context + 16) == 0 )
      {
LABEL_11:
        FltReleaseContext(v2);
        return;
      }
      ExAcquireFastMutex(&FastMutex);
      FltAcquireResourceExclusive((PERESOURCE)((char *)Context + 72));
      for ( i = 1; ; i = 0 )
      {
        v4 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)((char *)Context + 176), i);
        if ( v4 == nullptr )
          break;
        --dword_140010284;
        *(_DWORD *)(*(_QWORD *)v4 + 32LL) &= ~1u;
      }
      FltReleaseResource((PERESOURCE)((char *)Context + 72));
    }
    ExReleaseFastMutex(&FastMutex);
    v2 = Context;
    goto LABEL_11;
  }
}

// ==================== 0x1400348d0: WcContextCleanup ====================
void __fastcall WcContextCleanup(__int64 a1, __int16 a2)
{
  void *v3; // rcx
  struct _RTL_DYNAMIC_HASH_TABLE *v4; // rcx
  int v5; // edx
  void *v6; // rdx
  void *v7; // rcx
  int *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rcx

  switch ( a2 )
  {
    case 2:
      v8 = (int *)P;
      if ( byte_1400106C0 != 0 && P != nullptr )
      {
        ExAcquireFastMutex(&FastMutex);
        v9 = *(_QWORD *)(a1 + 32);
        v10 = 3LL * *v8;
        *(_QWORD *)&v8[v10 + 1] = *(_QWORD *)v9;
        v8[v10 + 3] = *(_DWORD *)(v9 + 8);
        *v8 = (*v8 + 1) % 3;
        ExReleaseFastMutex(&FastMutex);
      }
      v11 = *(volatile signed __int32 **)(a1 + 56);
      if ( v11 != nullptr )
      {
        WcReleaseUnionContext(v11);
      }
      else if ( *(_DWORD *)(a1 + 64) != 0 )
      {
        WcClearUnionTable((PRTL_AVL_TABLE)(a1 + 176));
        *(_DWORD *)(a1 + 64) = 0;
      }
      ExDeleteResourceLite((PERESOURCE)(a1 + 72));
      break;
    case 4:
      FltReleaseContext(*(PFLT_CONTEXT *)a1);
      v6 = *(void **)(a1 + 80);
      if ( v6 != nullptr )
        ExFreeToNPagedLookasideList(&stru_1400105C0, v6);
      v7 = *(void **)(a1 + 64);
      if ( v7 != nullptr )
        ExFreePoolWithTag(v7, 0x69724357u);
      break;
    case 8:
      v4 = *(struct _RTL_DYNAMIC_HASH_TABLE **)(a1 + 256);
      if ( v4 != nullptr )
        WcFreeInMemoryTombstoneHashTable(v4);
      ExDeleteResourceLite((PERESOURCE)(a1 + 120));
      WcFreeSourceList((_QWORD *)(a1 + 56));
      FltReleaseContext(*(PFLT_CONTEXT *)(a1 + 32));
      WcReleaseUnionContext(*(volatile signed __int32 **)(a1 + 40));
      if ( *(_QWORD *)a1 != a1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = 3;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v5,
          9,
          10,
          (__int64)&WPP_2b73349c3ae735a72745210a57314671_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\context.c",
          235);
      }
      break;
    case 16:
      WcFreeEnumContexts((_QWORD **)a1);
      WcFreeSourceList((_QWORD *)(a1 + 48));
      v3 = *(void **)(a1 + 64);
      if ( v3 != nullptr )
        FltReleaseContext(v3);
      break;
    default:
      break;
  }
}

// ==================== 0x140034ae0: WcPortConnect ====================
__int64 __fastcall WcPortConnect(
        PFLT_PORT ClientPort,
        PVOID ServerPortCookie,
        PVOID ConnectionContext,
        ULONG SizeOfContext,
        PVOID *ConnectionPortCookie)
{
  *ConnectionPortCookie = ClientPort;
  return 0;
}

// ==================== 0x140034b00: WcPortDisconnect ====================
void __fastcall WcPortDisconnect(struct _FLT_PORT *ConnectionCookie)
{
  PFLT_PORT ClientPort; // [rsp+30h] [rbp+8h] BYREF

  ClientPort = ConnectionCookie;
  FltCloseClientPort(Globals, &ClientPort);
}

// ==================== 0x140034b30: WcLookupDirectoryTableEntry ====================
__int64 __fastcall WcLookupDirectoryTableEntry(__int64 a1, const UNICODE_STRING *a2, ULONG_PTR *a3)
{
  NTSTATUS v6; // edi
  struct _ERESOURCE *v7; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  struct _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR Signature; // [rsp+78h] [rbp+20h] BYREF

  Context.Signature = 0;
  LODWORD(Signature) = 0;
  v6 = RtlHashUnicodeString(a2, 0, 0, (PULONG)&Signature);
  if ( v6 >= 0 )
  {
    v7 = *(struct _ERESOURCE **)(a1 + 64);
    *(__m128i *)&Context.ChainHead = 0;
    v6 = -1073741766;
    FltAcquireResourceShared(v7);
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 72), (unsigned int)Signature, &Context);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 72), &Context) )
    {
      v9 = i;
      if ( i == nullptr )
        break;
      if ( RtlEqualUnicodeString(a2, (PCUNICODE_STRING)&i[1], 0) != 0 )
      {
        v6 = 0;
        *a3 = v9[1].Signature;
        break;
      }
    }
    FltReleaseResource(*(PERESOURCE *)(a1 + 64));
  }
  return (unsigned int)v6;
}

// ==================== 0x140034c28: WcFsctlRedirectDirectMappedRequest ====================
__int64 __fastcall WcFsctlRedirectDirectMappedRequest(PFLT_CALLBACK_DATA Data, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 Source; // rax
  int v7; // edx
  PFLT_CONTEXT Context; // [rsp+68h] [rbp+10h] BYREF

  Context = nullptr;
  v4 = 1;
  if ( FltGetStreamContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context) >= 0 )
  {
    if ( WcUsesSourceSectionObjectPointers(*(_QWORD *)(a2 + 32), (__int64)Context) )
    {
      Source = WcGetSource(v5);
      Data->Iopb->TargetFileObject = *(PFILE_OBJECT *)(Source + 16);
      Data->Iopb->TargetInstance = *(PFLT_INSTANCE *)Source;
      FltSetCallbackDataDirty(Data);
    }
    else if ( WcIsPlaceHolder(*(_QWORD *)(v5 + 32)) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_sDqd(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          7,
          20,
          (__int64)&WPP_2acba8e0c6e939165b7c163893cca9cd_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\fsctrl.c",
          175,
          *(_QWORD *)(a2 + 32),
          187);
      }
      Data->IoStatus.Status = -1073741637;
      v4 = 4;
    }
    FltReleaseContext(Context);
  }
  return v4;
}

// ==================== 0x140034d4c: WcCopyFileDataStreams ====================
__int64 __fastcall WcCopyFileDataStreams(
        void *a1,
        struct _FILE_OBJECT *a2,
        struct _FLT_INSTANCE *a3,
        void *a4,
        struct _FILE_OBJECT *FileObject,
        struct _FLT_INSTANCE *a6,
        char a7)
{
  _DWORD *Pool2; // rsi
  int v10; // ebx
  ULONG v11; // edi
  __int64 v12; // rdx
  int v13; // edx
  NTSTATUS v14; // eax
  int v15; // edx
  int v16; // r9d
  unsigned int *i; // rdi
  __int64 v18; // rax
  char v20; // [rsp+30h] [rbp-71h]
  __int64 v21; // [rsp+38h] [rbp-69h]
  ULONG LengthReturned; // [rsp+50h] [rbp-51h] BYREF
  PFLT_INSTANCE Instance; // [rsp+58h] [rbp-49h]
  UNICODE_STRING String1; // [rsp+60h] [rbp-41h] BYREF
  UNICODE_STRING String2; // [rsp+70h] [rbp-31h] BYREF
  __int64 FileInformation; // [rsp+80h] [rbp-21h] BYREF
  void *v27; // [rsp+88h] [rbp-19h]
  void *v28; // [rsp+90h] [rbp-11h]
  wchar_t v29[8]; // [rsp+98h] [rbp-9h] BYREF

  Pool2 = nullptr;
  LengthReturned = 0;
  wcscpy(v29, L"::$DATA");
  Instance = a6;
  v27 = a4;
  String1 = 0;
  v28 = a1;
  *(_QWORD *)&String2.Length = 1048590;
  String2.Buffer = v29;
  if ( (a7 & 3) == 0 )
    return (unsigned int)-1073741811;
  v11 = 32;
  do
  {
    if ( Pool2 != nullptr )
      ExFreePoolWithTag(Pool2, 0x69664357u);
    v11 += 2048;
    v12 = 32;
    if ( v11 >= 0x20 )
      v12 = v11;
    Pool2 = (_DWORD *)ExAllocatePool2(256, v12, 1768309591);
    if ( Pool2 == nullptr )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          15,
          113,
          (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
          150,
          v11);
      }
      return (unsigned int)-1073741801;
    }
    v14 = FltQueryInformationFile(a3, a2, Pool2, v11, FileStreamInformation, &LengthReturned);
    v10 = v14;
  }
  while ( v14 == -2147483643 || v14 == -1073741789 );
  if ( v14 < 0 )
  {
    if ( v14 == -1073741811 || v14 == -1073741822 )
    {
      v10 = 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = v14;
      v16 = 114;
      v20 = -77;
      goto LABEL_32;
    }
    goto LABEL_33;
  }
  if ( LengthReturned == 0 || Pool2[1] == 0 )
    goto LABEL_33;
  for ( i = Pool2; ; i = (unsigned int *)((char *)i + v18) )
  {
    String1.Buffer = (PWSTR)(i + 6);
    String1.Length = *((_WORD *)i + 2);
    String1.MaximumLength = *((_WORD *)i + 2);
    if ( RtlCompareUnicodeString(&String1, &String2, 1u) != 0 )
      break;
    if ( (a7 & 2) != 0 )
    {
      FileInformation = *((_QWORD *)i + 1);
      v10 = FltSetInformationFile(Instance, FileObject, &FileInformation, 8u, FileEndOfFileInformation);
      if ( v10 < 0 )
        goto LABEL_33;
      v10 = WcCopyStreamData(a3, a2, *((_QWORD *)i + 1), Instance, FileObject, 0);
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_33;
        LODWORD(v21) = v10;
        v16 = 115;
        v20 = 6;
        goto LABEL_32;
      }
    }
LABEL_28:
    v18 = *i;
    if ( (_DWORD)v18 == 0 )
      goto LABEL_33;
  }
  if ( (a7 & 1) == 0 )
    goto LABEL_28;
  v10 = WcCopyDataStreamByName(
          &String1,
          v28,
          (__int64)a2,
          a3,
          &String1,
          v27,
          (__int64)FileObject,
          Instance,
          *((_QWORD *)i + 1));
  if ( v10 >= 0 )
    goto LABEL_28;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v21) = v10;
    v16 = 116;
    v20 = 27;
LABEL_32:
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      15,
      v16,
      (__int64)&WPP_1b943872337939bed7f8c9c7ab2649f8_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\utils.c",
      v20,
      v21);
  }
LABEL_33:
  ExFreePoolWithTag(Pool2, 0x69664357u);
  return (unsigned int)v10;
}

// ==================== 0x1400350ac: WcEnumerateDirectorySingleEntry ====================
__int64 __fastcall WcEnumerateDirectorySingleEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        unsigned __int8 a8,
        int a9,
        int a10,
        unsigned int a11,
        __m128i *a12,
        unsigned int *a13)
{
  char v16; // r15
  _QWORD *v17; // rdi
  __m128i *Pool2; // rsi
  unsigned int v19; // ebx
  int v20; // ebp
  __int64 *v21; // rax
  int DirectoryFile; // eax
  __int64 v23; // r8
  _QWORD *v24; // rax
  __int64 v26; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp+10h] BYREF

  a10 = 0;
  v16 = 1;
  v17 = nullptr;
  Pool2 = (__m128i *)ExAllocatePool2(256, a7, 1852130135);
  if ( Pool2 != nullptr )
  {
    v20 = a8 | 0x10;
    while ( 1 )
    {
      if ( v17 != nullptr )
      {
        v21 = (__int64 *)v17[3];
        a2 = *v21;
        a3 = v21[2];
      }
      v26 = a6;
      DirectoryFile = FltQueryDirectoryFileEx(a2, a3, Pool2, a7, a4, v20);
      v19 = DirectoryFile;
      if ( DirectoryFile >= 0 )
        break;
      if ( DirectoryFile == -1073741809 || DirectoryFile == -2147483642 )
      {
        v24 = (_QWORD *)(a1 + 56);
        v17 = (_QWORD *)(v17 != nullptr ? *v17 : *v24);
        v16 = 0;
        if ( v17 != v24 )
          continue;
      }
      goto LABEL_17;
    }
    if ( WcShouldSkipReparsePointInDirectoryEntry(a4, -1610612705, v23, (__int64)Pool2) )
      v19 = 0xC000000F;
    else
      v19 = WcMungeDirectoryEntry(a4, a5, 1, v16, a9, 0xFFF0000u, v26, Pool2, a11, a12, &v28, a13);
LABEL_17:
    ExFreePoolWithTag(Pool2, 0x6E654357u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v19;
}

// ==================== 0x140035254: WcFastLookupInLayer ====================
__int64 __fastcall WcFastLookupInLayer(struct _FLT_INSTANCE *a1, __int64 a2, __int64 a3, char a4)
{
  int InstanceContext; // ebx
  __m128i *v7; // rsi
  int v8; // eax
  int v9; // eax
  PFLT_CONTEXT Context; // [rsp+40h] [rbp-40h] BYREF
  __m128i *v12; // [rsp+48h] [rbp-38h] BYREF
  ULONG_PTR v13; // [rsp+50h] [rbp-30h] BYREF
  UNICODE_STRING v14; // [rsp+58h] [rbp-28h] BYREF
  __int128 v15; // [rsp+68h] [rbp-18h] BYREF

  Context = nullptr;
  v12 = nullptr;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  InstanceContext = FltGetInstanceContext(a1, &Context);
  if ( *((_QWORD *)Context + 7) == 0 )
    goto LABEL_12;
  v14.Length = *(_WORD *)(a2 + 24);
  v14.MaximumLength = v14.Length;
  v14.Buffer = (PWSTR)(a2 + 26);
  InstanceContext = WcLookupLayer(
                      *((_QWORD *)Context + 7),
                      (_QWORD *)(*((_QWORD *)Context + 7) + 168LL),
                      (__int64 *)(a2 + 8),
                      &v12);
  if ( InstanceContext < 0 )
  {
LABEL_11:
    InstanceContext = a4 != 0 ? -1073741772 : -1073741766;
    goto LABEL_12;
  }
  v7 = v12;
  if ( (v12[1].m128i_i32[0] & 0x24) == 0 )
  {
    v8 = WcLookupDirectoryTableEntry((__int64)v12, &v14, &v13);
    if ( v8 >= 0 )
    {
      v9 = FltQueryDirectoryFileEx(v7[2].m128i_i64[1], *(_QWORD *)(v13 + 16), &v15, 16, 12, 19);
      if ( v9 != -1073741809 && v9 != -2147483642 )
      {
        InstanceContext = 0;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    InstanceContext = 0;
    if ( v8 != -1073741766 )
      InstanceContext = v8;
  }
LABEL_12:
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)InstanceContext;
}

// ==================== 0x1400353b0: WcPortMessage ====================
__int64 __fastcall WcPortMessage(
        PVOID PortCookie,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        ULONG *OutputBuffer,
        SIZE_T OutputBufferLength,
        PULONG ReturnOutputBufferLength)
{
  SIZE_T v7; // r14
  unsigned int v9; // esi
  unsigned int *Pool2; // rdi
  _UNKNOWN **v11; // rdx
  int v12; // r9d
  SIZE_T v13; // r15
  __int64 v14; // rax
  unsigned int v15; // ecx
  ULONG Unions; // r14d
  ULONG v17; // ecx
  ULONG v18; // eax
  char v20; // [rsp+30h] [rbp-58h]
  ULONG v21; // [rsp+A0h] [rbp+18h] BYREF
  ULONG *v22; // [rsp+A8h] [rbp+20h]

  v22 = OutputBuffer;
  v7 = InputBufferLength;
  v9 = 0;
  Pool2 = nullptr;
  v21 = 0;
  if ( InputBufferLength < 0xC )
  {
    v9 = 0xC000000D;
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_55;
    v12 = 70;
    v20 = 24;
    goto LABEL_4;
  }
  v13 = (unsigned int)OutputBufferLength;
  if ( (unsigned int)OutputBufferLength >= 0xC )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(256, InputBufferLength, 1953317719);
    if ( Pool2 == nullptr )
    {
      v9 = 0xC000009A;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_sDDd(
          WPP_GLOBAL_Control->DeviceExtension,
          (unsigned int)&WPP_RECORDER_INITIALIZED,
          14,
          72,
          (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
          38,
          v7,
          154);
      goto LABEL_55;
    }
    ProbeForRead(InputBuffer, v7, 1u);
    ProbeForWrite(OutputBuffer, v13, 1u);
    memmove(Pool2, InputBuffer, v7);
    v14 = Pool2[1];
    if ( (_DWORD)v14 == (_DWORD)v7 )
    {
      v15 = *Pool2;
      if ( *Pool2 != 0 )
      {
        if ( v15 == 2 )
        {
          if ( (unsigned int)v14 < 0xAC )
          {
            v9 = 0xC000000D;
            v11 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 76;
              v20 = 105;
              goto LABEL_4;
            }
            goto LABEL_55;
          }
          if ( v14 != Pool2[3] + 8LL )
          {
            v9 = 0xC000000D;
            v11 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 79;
              v20 = 127;
              goto LABEL_4;
            }
            goto LABEL_55;
          }
          *OutputBuffer = 3;
          OutputBuffer[1] = 12;
          v18 = WcCopyAsPlaceHolderHandler((__int64)(Pool2 + 2), Pool2[1] - 8);
        }
        else if ( v15 == 4 )
        {
          if ( (unsigned int)v14 < 0x9A )
          {
            v9 = 0xC000000D;
            v11 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 80;
              v20 = -105;
              goto LABEL_4;
            }
            goto LABEL_55;
          }
          if ( v14 != Pool2[3] + 8LL )
          {
            v9 = 0xC000000D;
            v11 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 83;
              v20 = -83;
              goto LABEL_4;
            }
            goto LABEL_55;
          }
          *OutputBuffer = 5;
          OutputBuffer[1] = 12;
          v18 = WcCopyFileHandler((__int64)(Pool2 + 2), Pool2[1] - 8);
        }
        else if ( v15 == 6 )
        {
          if ( (unsigned int)v14 < 0x7C )
          {
            v9 = 0xC000000D;
            v11 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 84;
              v20 = -59;
              goto LABEL_4;
            }
            goto LABEL_55;
          }
          if ( v14 != Pool2[3] + 8LL )
          {
            v9 = 0xC000000D;
            v11 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 87;
              v20 = -37;
              goto LABEL_4;
            }
            goto LABEL_55;
          }
          *OutputBuffer = 7;
          OutputBuffer[1] = 12;
          v18 = WcSetupVolumeInformationHandler((__int64)(Pool2 + 2), Pool2[1] - 8);
        }
        else if ( v15 == 8 )
        {
          *OutputBuffer = 9;
          OutputBuffer[1] = 12;
          v18 = WcRemoveUnionContext((__int64)(Pool2 + 2), Pool2[1] - 8);
        }
        else
        {
          if ( v15 != 10 )
          {
            if ( v15 == 12 )
            {
              if ( (unsigned int)v14 >= 0x18 )
              {
                if ( (unsigned int)v13 >= 0x1C )
                {
                  Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline();
                  memset(OutputBuffer, 0, v13);
                  Unions = WcProcessGetUnions((__int64)(Pool2 + 2), v13, (__int64)OutputBuffer, &v21);
                  Feature_Servicing_MSRC111069__private_IsEnabledDeviceUsageNoInline();
                  OutputBuffer[1] = Unions;
                  v17 = v21;
                  *OutputBuffer = v21;
                  *ReturnOutputBufferLength = v17;
                }
                else
                {
                  v9 = 0xC000000D;
                  v11 = &WPP_RECORDER_INITIALIZED;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v12 = 93;
                    v20 = 55;
                    goto LABEL_4;
                  }
                }
              }
              else
              {
                v9 = 0xC000000D;
                v11 = &WPP_RECORDER_INITIALIZED;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v12 = 92;
                  v20 = 47;
                  goto LABEL_4;
                }
              }
            }
            else
            {
              v9 = 0xC000000D;
              v11 = &WPP_RECORDER_INITIALIZED;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v12 = 97;
                v20 = -126;
                goto LABEL_4;
              }
            }
            goto LABEL_55;
          }
          *OutputBuffer = 11;
          OutputBuffer[1] = 12;
          v18 = WcSetUnion((__int64)(Pool2 + 2), Pool2[1] - 8);
        }
      }
      else
      {
        *OutputBuffer = 1;
        OutputBuffer[1] = 12;
        v18 = WcSetUnionContext((__int64)(Pool2 + 2), Pool2[1] - 8, 0xFFF0000u);
      }
      OutputBuffer[2] = v18;
      *ReturnOutputBufferLength = 12;
      goto LABEL_55;
    }
    v9 = 0xC000000D;
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 73;
      v20 = 64;
      goto LABEL_4;
    }
  }
  else
  {
    v9 = 0xC000000D;
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 71;
      v20 = 30;
LABEL_4:
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        14,
        v12,
        (__int64)&WPP_7d7d94759364354f22bf482899a0aa6b_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\message.c",
        v20,
        -1073741811);
    }
  }
LABEL_55:
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x746D4357u);
  return v9;
}

// ==================== 0x140035a30: WcValidateWcReparseInfo ====================
__int64 __fastcall WcValidateWcReparseInfo(__int64 a1, unsigned int a2)
{
  int v3; // ecx
  USHORT v4; // dx
  USHORT pusResult; // [rsp+38h] [rbp+10h] BYREF

  pusResult = 0;
  if ( a2 >= 8 )
  {
    v3 = *(unsigned __int16 *)(a1 + 4);
    if ( a2 >= v3 + 8 && (unsigned __int16)v3 >= 0x1Au )
    {
      if ( (unsigned int)Feature_1280465209__private_IsEnabledDeviceUsageNoInline() != 0 )
        return WcValidateReparseInfo(a1 + 8);
      if ( *(_DWORD *)(a1 + 8) <= 1u )
      {
        v4 = *(_WORD *)(a1 + 32);
        if ( (v4 & 1) == 0 && RtlUShortAdd(0x1Au, v4, &pusResult) >= 0 && pusResult <= *(_WORD *)(a1 + 4) )
          return 0;
      }
    }
  }
  return 3221225730LL;
}

// ==================== 0x140035ad0: WcInstanceSetup ====================
__int64 __fastcall WcInstanceSetup(struct _FLT_FILTER **a1, int a2, int a3, unsigned int a4)
{
  _QWORD *v4; // r12
  int v7; // eax
  __int64 v8; // rdx
  NTSTATUS InstanceInformation; // ebx
  __int64 v10; // r8
  BOOLEAN v11; // al
  int v12; // edx
  struct _FLT_VOLUME *v13; // rcx
  NTSTATUS v14; // eax
  int v15; // r9d
  __int64 v16; // rcx
  ULONG Flags; // ebx
  ULONG v18; // ebx
  bool ShouldAutoAttach; // al
  int v20; // eax
  NTSTATUS IsVolumeSnapshot; // eax
  int v22; // r8d
  int v23; // edx
  struct _FLT_FILTER *v24; // rcx
  NTSTATUS v25; // eax
  int v26; // edx
  int v27; // edx
  char *v28; // rcx
  NTSTATUS v29; // eax
  int v30; // ecx
  struct _FLT_VOLUME_PROPERTIES *Pool2; // rax
  NTSTATUS VolumeProperties; // eax
  struct _FLT_INSTANCE *v33; // rdx
  unsigned int v34; // eax
  int v35; // r9d
  NTSTATUS v36; // eax
  struct _FLT_VOLUME *v37; // rcx
  NTSTATUS v38; // eax
  NTSTATUS v39; // eax
  NTSTATUS v40; // eax
  int v41; // r9d
  int BytesReturned; // [rsp+28h] [rbp-F0h]
  int BytesReturneda; // [rsp+28h] [rbp-F0h]
  int ObjectAttributes; // [rsp+30h] [rbp-E8h]
  char IoStatusBlock; // [rsp+38h] [rbp-E0h]
  char IoStatusBlocka; // [rsp+38h] [rbp-E0h]
  PLARGE_INTEGER AllocationSize; // [rsp+40h] [rbp-D8h]
  NTSTATUS AllocationSizea; // [rsp+40h] [rbp-D8h]
  ULONG FileAttributes[2]; // [rsp+48h] [rbp-D0h]
  __int64 ShareAccess; // [rsp+50h] [rbp-C8h]
  __int64 CreateDisposition; // [rsp+58h] [rbp-C0h]
  BOOLEAN v53; // [rsp+98h] [rbp-80h]
  unsigned int v54; // [rsp+9Ch] [rbp-7Ch]
  unsigned __int8 IsSnapshotVolume; // [rsp+A0h] [rbp-78h] BYREF
  BOOLEAN v56; // [rsp+A1h] [rbp-77h]
  PFLT_CONTEXT ReturnedContext; // [rsp+A8h] [rbp-70h] BYREF
  _QWORD *v58; // [rsp+B0h] [rbp-68h]
  int v59; // [rsp+B8h] [rbp-60h]
  ULONG LengthReturned; // [rsp+BCh] [rbp-5Ch] BYREF
  int v61; // [rsp+C0h] [rbp-58h]
  PDEVICE_OBJECT DiskDeviceObject; // [rsp+C8h] [rbp-50h] BYREF
  PVOID P; // [rsp+D0h] [rbp-48h]
  struct _UNICODE_STRING VolumeGuidName; // [rsp+D8h] [rbp-40h] BYREF
  ULONG v65; // [rsp+E8h] [rbp-30h] BYREF
  PFILE_OBJECT FileObject; // [rsp+F0h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+F8h] [rbp-20h] BYREF
  void *FileHandle; // [rsp+108h] [rbp-10h] BYREF
  struct _OBJECT_ATTRIBUTES v69; // [rsp+110h] [rbp-8h] BYREF
  struct _IO_STATUS_BLOCK Iosb; // [rsp+140h] [rbp+28h] BYREF
  __int128 FsInformation; // [rsp+150h] [rbp+38h] BYREF
  __int64 v72; // [rsp+160h] [rbp+48h]
  __int128 v73; // [rsp+168h] [rbp+50h] BYREF
  _QWORD v74[6]; // [rsp+178h] [rbp+60h] BYREF
  char v75; // [rsp+1A8h] [rbp+90h] BYREF
  _BYTE Buffer[4]; // [rsp+218h] [rbp+100h] BYREF
  USHORT v77; // [rsp+21Ch] [rbp+104h]
  unsigned __int16 v78; // [rsp+21Eh] [rbp+106h]

  v61 = a3;
  v59 = a2;
  v72 = 0;
  v4 = v74;
  v54 = 19;
  ReturnedContext = nullptr;
  LOBYTE(DiskDeviceObject) = 0;
  IsSnapshotVolume = 0;
  P = nullptr;
  LengthReturned = 0;
  FileObject = nullptr;
  FileHandle = nullptr;
  v58 = v74;
  v65 = 0;
  FsInformation = 0;
  memset(&v69, 0, 44);
  Iosb = 0;
  wcscpy((wchar_t *)v74, L"Name Not Available");
  v73 = 0;
  String1 = 0;
  VolumeGuidName = 0;
  if ( a4 > 0x1C )
    return (unsigned int)-1071906801;
  v7 = 268443716;
  if ( !_bittest(&v7, (unsigned __int8)a4) )
    return (unsigned int)-1071906801;
  InstanceInformation = FltGetInstanceInformation(a1[3], InstanceBasicInformation, Buffer, 0x210u, &v65);
  if ( InstanceInformation < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_sDlLDd(WPP_GLOBAL_Control->DeviceExtension, v8, v10, 21, BytesReturned);
    }
    goto LABEL_16;
  }
  String1.Length = v77;
  String1.MaximumLength = v77;
  String1.Buffer = (PWSTR)&Buffer[v78];
  v53 = RtlEqualUnicodeString(&String1, &SourceString, 0);
  v11 = RtlEqualUnicodeString(&String1, &stru_14000B540, 0);
  v12 = v59;
  v56 = v11;
  if ( (v59 & 1) == 0 )
    goto LABEL_32;
  if ( a4 != 2 )
  {
    LOBYTE(DiskDeviceObject) = 0;
    if ( a4 == 6 )
    {
      LOBYTE(DiskDeviceObject) = 0;
      if ( Context != nullptr )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 4;
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            4,
            23,
            (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
            (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
            29);
        }
        LOBYTE(DiskDeviceObject) = 1;
        goto LABEL_35;
      }
    }
    goto LABEL_32;
  }
  if ( Guid.Data1 == 0u && Guid.Data2 == 0u && Guid.Data3 == 0u && *(_QWORD *)Guid.Data4 == 0
    || RtlCompareUnicodeString(&String1, &DestinationString, 0) != 0 )
  {
    LOBYTE(v18) = (_BYTE)DiskDeviceObject;
    goto LABEL_22;
  }
  v13 = a1[2];
  DiskDeviceObject = nullptr;
  v14 = FltGetDiskDeviceObject(v13, &DiskDeviceObject);
  InstanceInformation = v14;
  if ( v14 >= 0 )
  {
    Flags = DiskDeviceObject->Flags;
    ObfDereferenceObject(DiskDeviceObject);
    v18 = Flags >> 8;
    LOBYTE(v18) = v18 & 1;
    LODWORD(DiskDeviceObject) = v18;
LABEL_22:
    ShouldAutoAttach = v18;
    if ( (_BYTE)v18 != 0 )
      goto LABEL_25;
    if ( v53 != 0 )
    {
      ShouldAutoAttach = WcShouldAutoAttach(a1[3], a1[2]);
LABEL_25:
      if ( ShouldAutoAttach )
        goto LABEL_35;
    }
LABEL_32:
    if ( (v59 & 2) == 0 || a4 > 0x1C || (v20 = 268443716, !_bittest(&v20, (unsigned __int8)a4)) )
    {
      InstanceInformation = -1071906801;
      if ( (unsigned int)Feature_Servicing_WcifsInstanceContextTeardown__private_IsEnabledDeviceUsageNoInline() != 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sDqqZDDDlLDd(WPP_GLOBAL_Control->DeviceExtension, v61, 0, v41, BytesReturned);
      }
      goto LABEL_106;
    }
LABEL_35:
    IsVolumeSnapshot = FltIsVolumeSnapshot(a1[2], &IsSnapshotVolume);
    if ( IsVolumeSnapshot >= 0 )
    {
      if ( IsSnapshotVolume != 0 )
      {
        InstanceInformation = -1071906801;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        {
          v26 = v61;
          LOBYTE(v26) = 5;
          WPP_RECORDER_SF_sDlLD(WcVerboseRecorder, v26, v22, 25, BytesReturned, ObjectAttributes, 68, v61, a4, v59);
        }
        goto LABEL_106;
      }
    }
    else if ( IsVolumeSnapshot != -1071906791 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = v61;
      LODWORD(CreateDisposition) = IsVolumeSnapshot;
      LODWORD(ShareAccess) = v59;
      FileAttributes[0] = a4;
      LOBYTE(v23) = 3;
      WPP_RECORDER_SF_sDlLDd(WPP_GLOBAL_Control->DeviceExtension, v23, v22, 24, BytesReturned);
    }
    v24 = a1[1];
    if ( byte_1400106C0 != 0 )
    {
      v25 = FltAllocateContext(v24, 2u, 0x13Cu, (POOL_TYPE)512, &ReturnedContext);
      InstanceInformation = v25;
      if ( v25 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_15;
        AllocationSizea = v25;
        v15 = 26;
        IoStatusBlock = 88;
        goto LABEL_14;
      }
      memset(ReturnedContext, 0, 0x130u);
      v28 = (char *)ReturnedContext + 304;
      *((_QWORD *)ReturnedContext + 4) = (char *)ReturnedContext + 304;
      *(_QWORD *)v28 = 0;
      *((_DWORD *)v28 + 2) = 0;
    }
    else
    {
      v29 = FltAllocateContext(v24, 2u, 0x130u, (POOL_TYPE)512, &ReturnedContext);
      InstanceInformation = v29;
      if ( v29 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_15;
        AllocationSizea = v29;
        v15 = 27;
        IoStatusBlock = 108;
        goto LABEL_14;
      }
      memset(ReturnedContext, 0, 0x130u);
    }
    *(_QWORD *)ReturnedContext = a1[3];
    *((_DWORD *)ReturnedContext + 2) = a4;
    if ( v53 != 0 )
    {
      *((_DWORD *)ReturnedContext + 4) = dword_140010290;
    }
    else if ( v56 != 0 )
    {
      v30 = -1;
      if ( HIBYTE(qword_1400106E2) == 0 )
        v30 = dword_140010294;
      *((_DWORD *)ReturnedContext + 4) = v30;
    }
    else
    {
      *((_DWORD *)ReturnedContext + 4) = -1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v27) = 3;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->DeviceExtension,
          v27,
          4,
          28,
          (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
          134);
      }
    }
    ExInitializeResourceLite((PERESOURCE)((char *)ReturnedContext + 72));
    if ( a4 == 2 || a4 == 28 )
    {
      InstanceInformation = FltGetVolumeProperties(a1[2], nullptr, 0, &LengthReturned);
      if ( InstanceInformation == -1073741789 )
      {
        Pool2 = (struct _FLT_VOLUME_PROPERTIES *)ExAllocatePool2(256, LengthReturned, 1667842903);
        P = Pool2;
        if ( Pool2 == nullptr )
        {
          InstanceInformation = -1073741670;
LABEL_66:
          P = nullptr;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 2;
            WPP_RECORDER_SF_sDd(
              WPP_GLOBAL_Control->DeviceExtension,
              v8,
              4,
              29,
              (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
              162,
              InstanceInformation);
          }
          v4 = v74;
          v16 = 19;
          goto LABEL_17;
        }
      }
      else
      {
        P = nullptr;
        Pool2 = nullptr;
        if ( InstanceInformation < 0 )
          goto LABEL_66;
      }
      VolumeProperties = FltGetVolumeProperties(a1[2], Pool2, LengthReturned, &LengthReturned);
      InstanceInformation = VolumeProperties;
      if ( VolumeProperties < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_15;
        AllocationSizea = VolumeProperties;
        v15 = 30;
        IoStatusBlock = -83;
        goto LABEL_14;
      }
      v33 = a1[3];
      v58 = *((_QWORD **)P + 8);
      v34 = *((unsigned __int16 *)P + 28);
      LOWORD(v34) = (unsigned __int16)v34 >> 1;
      v54 = v34;
      v69.RootDirectory = nullptr;
      v69.ObjectName = (PUNICODE_STRING)((char *)P + 56);
      v69.Length = 48;
      v69.Attributes = 576;
      *(__m128i *)&v69.SecurityDescriptor = 0;
      InstanceInformation = FltCreateFileEx(
                              Globals,
                              v33,
                              &FileHandle,
                              &FileObject,
                              0x180u,
                              &v69,
                              &Iosb,
                              nullptr,
                              0,
                              7u,
                              1u,
                              0x20u,
                              nullptr,
                              0,
                              0);
      if ( InstanceInformation < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_76:
          v4 = v58;
          v16 = v54;
          goto LABEL_17;
        }
        LODWORD(AllocationSize) = InstanceInformation;
        v35 = 31;
        IoStatusBlocka = -47;
LABEL_75:
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_sDd(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          4,
          v35,
          (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
          IoStatusBlocka,
          AllocationSize,
          *(_QWORD *)FileAttributes,
          ShareAccess,
          CreateDisposition);
        goto LABEL_76;
      }
      v36 = FltQueryVolumeInformationFile(a1[3], FileObject, &FsInformation, 0x18u, FileFsSizeInformation, nullptr);
      InstanceInformation = v36;
      if ( v36 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_76;
        LODWORD(AllocationSize) = v36;
        v35 = 32;
        IoStatusBlocka = -34;
        goto LABEL_75;
      }
      *((_DWORD *)ReturnedContext + 3) = HIDWORD(v72) * v72;
      v37 = a1[2];
      VolumeGuidName.Buffer = (PWSTR)&v75;
      VolumeGuidName.Length = 0u;
      VolumeGuidName.MaximumLength = 0x62u;
      v38 = FltGetVolumeGuidName(v37, &VolumeGuidName, &LengthReturned);
      InstanceInformation = v38;
      if ( v38 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_76;
        LODWORD(AllocationSize) = v38;
        v35 = 33;
        IoStatusBlocka = -20;
        goto LABEL_75;
      }
      VolumeGuidName.Buffer += 10;
      VolumeGuidName.Length -= 20;
      v39 = RtlGUIDFromString(&VolumeGuidName, (GUID *)((char *)ReturnedContext + 40));
      InstanceInformation = v39;
      if ( v39 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_76;
        LODWORD(AllocationSize) = v39;
        v35 = 34;
        IoStatusBlocka = -9;
        goto LABEL_75;
      }
    }
    v40 = FltQueryVolumeInformation(a1[3], &Iosb, &v73, 0x10u, FileFsAttributeInformation);
    *((_BYTE *)ReturnedContext + 296) = ((int)(v40 + 0x80000000) < 0 || v40 == -2147483643) && (v73 & 0x200) != 0;
    *((_DWORD *)ReturnedContext + 16) = 0;
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)((char *)ReturnedContext + 176),
      (PRTL_AVL_COMPARE_ROUTINE)WcCompareUnionTableEntry,
      (PRTL_AVL_ALLOCATE_ROUTINE)WcAllocateUnionTableEntry,
      (PRTL_AVL_FREE_ROUTINE)WcFreeUnionTableEntry,
      nullptr);
    InstanceInformation = FltSetInstanceContext(a1[3], FLT_SET_CONTEXT_KEEP_IF_EXISTS, ReturnedContext, nullptr);
    if ( InstanceInformation >= 0 )
    {
      if ( (_BYTE)DiskDeviceObject == 0
        || (a4 != 2
          ? (InstanceInformation = WcSetupVsmbBootUnionContext(Context, ReturnedContext),
             FltReleaseContext(Context),
             Context = nullptr)
          : (PFLT_CONTEXT)(InstanceInformation = WcSetupVsmbBootUnionContext(ReturnedContext, nullptr)),
            InstanceInformation >= 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_sDlLD(
            WPP_GLOBAL_Control->DeviceExtension,
            v8,
            v10,
            37,
            BytesReturneda,
            ObjectAttributes,
            66,
            v61,
            a4,
            v59);
        }
        InstanceInformation = 0;
        goto LABEL_106;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_76;
      LODWORD(AllocationSize) = InstanceInformation;
      v35 = 36;
      IoStatusBlocka = 58;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_76;
      LODWORD(AllocationSize) = InstanceInformation;
      v35 = 35;
      IoStatusBlocka = 28;
    }
    goto LABEL_75;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    AllocationSizea = v14;
    IoStatusBlock = -1;
    v15 = 22;
LABEL_14:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      4,
      v15,
      (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
      IoStatusBlock,
      AllocationSizea,
      FileAttributes[0],
      ShareAccess,
      CreateDisposition);
  }
LABEL_15:
  v4 = v74;
LABEL_16:
  v16 = 19;
LABEL_17:
  if ( InstanceInformation != -1071906801 && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    McTemplateK0dhzr1_EtwWriteTransfer(v16, v8, v10, InstanceInformation, v16, (__int64)v4);
LABEL_106:
  if ( ReturnedContext != nullptr )
    FltReleaseContext(ReturnedContext);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x63694357u);
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  return (unsigned int)InstanceInformation;
}

// ==================== 0x140036630: WcNormalizeNameComponent ====================
__int64 __fastcall WcNormalizeNameComponent(
        struct _FLT_INSTANCE *FltObject,
        PFILE_OBJECT FileObject,
        struct _UNICODE_STRING *a3,
        __int64 a4,
        struct _UNICODE_STRING *a5,
        void *a6,
        ULONG Length,
        char a8)
{
  unsigned __int8 v9; // di
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 UnionContext; // rax
  __int64 v15; // rbx
  NTSTATUS v16; // eax
  int v17; // edx
  NTSTATUS v18; // edi
  int v19; // r9d
  NTSTATUS v20; // eax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  PVOID *v23; // rcx
  NTSTATUS v24; // eax
  int v25; // edx
  int SetContextFileObject; // eax
  struct _UNICODE_STRING *v27; // rdi
  int v28; // eax
  int v29; // edx
  NTSTATUS DirectoryFile; // eax
  PVOID i; // rax
  int CleanupCallback; // [rsp+20h] [rbp-E0h]
  char EcpContext; // [rsp+30h] [rbp-D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+38h] [rbp-C8h]
  PFILE_OBJECT FileObjecta; // [rsp+88h] [rbp-78h] BYREF
  PVOID v36; // [rsp+90h] [rbp-70h] BYREF
  void *FileHandle; // [rsp+98h] [rbp-68h] BYREF
  PECP_LIST EcpList; // [rsp+A0h] [rbp-60h] BYREF
  PFLT_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  PFLT_CONTEXT v40; // [rsp+B0h] [rbp-50h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v42; // [rsp+E8h] [rbp-18h] BYREF
  PVOID FileInformation; // [rsp+F8h] [rbp-8h]
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+100h] [rbp+0h] BYREF
  __int64 v45; // [rsp+120h] [rbp+20h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v47[6]; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int8 v48; // [rsp+1E8h] [rbp+E8h]

  v9 = a8 & 1;
  FileInformation = a6;
  v36 = nullptr;
  memset(v47, 0, sizeof(v47));
  EcpList = nullptr;
  FileHandle = nullptr;
  FileObjecta = nullptr;
  v42 = 0;
  memset(&ObjectAttributes, 0, 44);
  Context = nullptr;
  IoStatusBlock = 0;
  v40 = nullptr;
  v48 = a8 & 1;
  if ( Length < 0x10 )
    return 3221225485LL;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  v45 = 1;
  TransactionParameterBlock = IoGetTransactionParameterBlock(FileObject);
  if ( TransactionParameterBlock != nullptr )
  {
    LODWORD(v42) = -131056;
    *((_QWORD *)&v42 + 1) = TransactionParameterBlock->TransactionObject;
    DriverContext.TxnParameters = (PTXN_PARAMETER_BLOCK)&v42;
  }
  UnionContext = WcpGetUnionContext(nullptr, FltObject, FileObject, a3);
  v15 = UnionContext;
  if ( UnionContext == 0 )
  {
    ObjectAttributes.ObjectName = a3;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = ((v9 ^ 1) << 6) | 0x200;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v18 = FltCreateFileEx2(
            Globals,
            FltObject,
            &FileHandle,
            &FileObjecta,
            0x100001u,
            &ObjectAttributes,
            &IoStatusBlock,
            nullptr,
            0x90u,
            7u,
            1u,
            0x4021u,
            nullptr,
            0,
            0x800u,
            &DriverContext);
    if ( v18 < 0 )
      goto LABEL_38;
    goto LABEL_31;
  }
  LODWORD(v47[2]) = *(_DWORD *)(UnionContext + 36);
  v47[1] = v47;
  v47[0] = v47;
  *(_OWORD *)&v47[3] = 0;
  HIDWORD(v47[2]) = -2147483644;
  LODWORD(v47[5]) = 48;
  v16 = FltAllocateExtraCreateParameterList(Globals, 0, &EcpList);
  v18 = v16;
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(AllocationSize) = v16;
      v19 = 40;
      EcpContext = -11;
LABEL_9:
      LOBYTE(v17) = 2;
LABEL_37:
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        17,
        v19,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        EcpContext,
        AllocationSize);
      goto LABEL_38;
    }
    goto LABEL_38;
  }
  v20 = FltAllocateExtraCreateParameterFromLookasideList(
          Globals,
          &ECP_TYPE_OPEN_REPARSE_GUID,
          0x10u,
          0,
          nullptr,
          &unk_140010340,
          &v36);
  v18 = v20;
  if ( v20 >= 0 )
  {
    v21 = v36;
    *((_QWORD *)v36 + 1) = v36;
    *v21 = v21;
    v22 = v36;
    v23 = *((PVOID **)v36 + 1);
    if ( *v23 != v36 )
      __fastfail(3u);
    v47[1] = *((_QWORD *)v36 + 1);
    v47[0] = v36;
    *v23 = v47;
    v22[1] = v47;
    FltInsertExtraCreateParameter(Globals, EcpList, v36);
    DriverContext.ExtraCreateParameter = EcpList;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = ((v48 ^ 1) << 6) | 0x200;
    ObjectAttributes.ObjectName = a3;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v24 = FltCreateFileEx2(
            Globals,
            FltObject,
            &FileHandle,
            &FileObjecta,
            0x100001u,
            &ObjectAttributes,
            &IoStatusBlock,
            nullptr,
            0x90u,
            7u,
            1u,
            0x4021u,
            nullptr,
            0,
            0x800u,
            &DriverContext);
    v18 = v24;
    if ( v24 < 0 )
    {
      if ( v24 == -1073741191 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v25) = 3;
        WPP_RECORDER_SF_sDdZ(
          WPP_GLOBAL_Control->DeviceExtension,
          v25,
          17,
          42,
          (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
          (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
          54,
          121,
          (__int64)a3);
      }
      goto LABEL_38;
    }
    if ( *(_DWORD *)(v15 + 24) != 2 && (v47[2] & 0x100000000LL) != 0 )
    {
      SetContextFileObject = WcGetSetContextFileObject(FltObject, FileObjecta, v15, 1, CleanupCallback, &Context, &v40);
      v18 = SetContextFileObject;
      if ( SetContextFileObject >= 0 )
      {
        v27 = a5;
        if ( SetContextFileObject != 260 )
        {
          v28 = WcPartiallyExpandDirectory(nullptr, FltObject, FileObjecta, (struct _LIST_ENTRY *)FileHandle, 0, a5);
          if ( v28 < 0
            && (unsigned int)(v28 + 1073741773) > 1
            && v28 != -1073741766
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v29) = 3;
            WPP_RECORDER_SF_sDdZ(
              WPP_GLOBAL_Control->DeviceExtension,
              v29,
              17,
              43,
              (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
              112,
              v28,
              (__int64)a3);
          }
        }
        goto LABEL_32;
      }
      if ( SetContextFileObject != -1073741195 )
        goto LABEL_38;
    }
LABEL_31:
    v27 = a5;
LABEL_32:
    DirectoryFile = FltQueryDirectoryFile(
                      FltObject,
                      FileObjecta,
                      FileInformation,
                      Length,
                      FileNamesInformation,
                      1u,
                      v27,
                      1u,
                      nullptr);
    v18 = DirectoryFile;
    if ( DirectoryFile >= 0
      || v15 == 0
      || *(_DWORD *)(v15 + 24) != 2
      || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_38;
    }
    LODWORD(AllocationSize) = DirectoryFile;
    v19 = 44;
    EcpContext = -78;
    LOBYTE(v17) = 3;
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(AllocationSize) = v20;
    v19 = 41;
    EcpContext = 2;
    goto LABEL_9;
  }
LABEL_38:
  if ( FileHandle != nullptr )
    FltClose(FileHandle);
  if ( FileObjecta != nullptr )
    ObfDereferenceObject(FileObjecta);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( v40 != nullptr )
    FltReleaseContext(v40);
  if ( EcpList != nullptr )
    FltFreeExtraCreateParameterList(Globals, EcpList);
  if ( v15 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v15, 0xFFFFFFFF) == 1 )
  {
    for ( i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v15 + 64), 1u);
          i != nullptr;
          i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v15 + 64), 0) )
    {
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v15 + 64), i);
    }
    if ( (*(_DWORD *)(v15 + 32) & 1) != 0 )
    {
      ExAcquireFastMutex(&FastMutex);
      --dword_140010284;
      *(_DWORD *)(v15 + 32) &= ~1u;
      ExReleaseFastMutex(&FastMutex);
    }
    ExFreePoolWithTag((PVOID)v15, 0x63754357u);
  }
  return (unsigned int)v18;
}

// ==================== 0x140037010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

// ==================== 0x140037078: WcTelemetryAndTracingInit ====================
__int64 __fastcall WcTelemetryAndTracingInit(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // [rsp+38h] [rbp-30h]
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_WcifsTrace;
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
  result = TlgRegisterAggregateProvider();
  if ( (int)result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = result;
    LOBYTE(v5) = 2;
    return WPP_RECORDER_SF_sDd(
             WPP_GLOBAL_Control->DeviceExtension,
             v5,
             1,
             10,
             (__int64)&WPP_fd6e5da2a1a53c4972de035ee243e502_Traceguids,
             (__int64)"onecore\\base\\fs\\wci\\wcifs\\telemetry.c",
             97,
             v6);
  }
  return result;
}

// ==================== 0x1400371a8: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // eax
  int v5; // edx
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  NTSTATUS v10; // ebx
  int v11; // r9d
  NTSTATUS v12; // eax
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // eax
  NTSTATUS started; // eax
  char MessageNotifyCallback; // [rsp+30h] [rbp-88h]
  __int64 MaxConnections; // [rsp+38h] [rbp-80h]
  _QWORD v21[2]; // [rsp+40h] [rbp-78h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-68h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D0h] [rbp+18h] BYREF

  v21[0] = 6684772;
  memset(&ObjectAttributes, 0, 44);
  v21[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
  DestinationString = 0;
  SecurityDescriptor = nullptr;
  wil_InitializeFeatureStaging();
  WcTelemetryAndTracingInit((__int64)DriverObject, (__int64)RegistryPath);
  FastMutex.Owner = nullptr;
  FastMutex.Count = 1;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  qword_1400106E2 = 0;
  ::DestinationString.Buffer = (PWSTR)&unk_140010708;
  word_1400106E0 = 0;
  byte_1400106C0 = 0;
  P = nullptr;
  dword_1400106EC = -2147483624;
  ::DestinationString.Length = 0u;
  ::DestinationString.MaximumLength = 0x64u;
  RtlCopyUnicodeString(&::DestinationString, &SourceString);
  v4 = WcSetConfiguration(DriverObject);
  if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      1,
      45,
      (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
      38,
      v4);
  }
  v6 = FltRegisterFilter(DriverObject, &FilterRegistration, &Globals);
  v10 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = v6;
      v11 = 46;
      MessageNotifyCallback = 50;
LABEL_31:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_sDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        1,
        v11,
        (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
        (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
        MessageNotifyCallback,
        MaxConnections);
      goto LABEL_32;
    }
    goto LABEL_32;
  }
  if ( byte_1400106C0 != 0 )
  {
    P = (PVOID)ExAllocatePool2(256, 40, 1701593943);
    if ( P == nullptr )
    {
      v10 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(MaxConnections) = -1073741670;
        v11 = 47;
        MessageNotifyCallback = 63;
        goto LABEL_31;
      }
LABEL_32:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
        McTemplateK0d_EtwWriteTransfer(v8, v7, v9, v10);
      if ( ServerPort != nullptr )
        FltCloseCommunicationPort(ServerPort);
      if ( Globals != nullptr )
        FltUnregisterFilter(Globals);
      if ( P != nullptr )
        ExFreePoolWithTag(P, 0x656C4357u);
      WcTelemetryAndTracingCleanup();
      wil_UninitializeFeatureStaging();
      return v10;
    }
  }
  McGenEventRegister_EtwRegister();
  RtlInitUnicodeString(&DestinationString, L"\\WcifsPort");
  v12 = FltBuildDefaultSecurityDescriptor(&SecurityDescriptor, 0x1F0001u);
  v10 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = v12;
      v11 = 48;
      MessageNotifyCallback = 79;
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.SecurityQualityOfService = nullptr;
  v10 = FltCreateCommunicationPort(
          Globals,
          &ServerPort,
          &ObjectAttributes,
          nullptr,
          (PFLT_CONNECT_NOTIFY)WcPortConnect,
          (PFLT_DISCONNECT_NOTIFY)WcPortDisconnect,
          (PFLT_MESSAGE_NOTIFY)WcPortMessage,
          1000);
  FltFreeSecurityDescriptor(SecurityDescriptor);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = v10;
      v11 = 49;
      MessageNotifyCallback = 101;
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  v13 = WcSetBootConfiguration(v21);
  if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(MaxConnections) = v13;
    LOBYTE(v14) = 4;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      1,
      50,
      (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
      117,
      MaxConnections);
  }
  FltInitExtraCreateParameterLookasideList(Globals, &unk_140010340, 0, 0x10u, 0x6F724357u);
  FltInitExtraCreateParameterLookasideList(Globals, &unk_1400102C0, 0, 0x58u, 0x6F724357u);
  ExInitializePagedLookasideList(&stru_1400103C0, nullptr, nullptr, 0, 0x30u, 0x62724357u, 0);
  ExInitializePagedLookasideList(&stru_140010440, nullptr, nullptr, 0, 0x48u, 0x65634357u, 0);
  ExInitializePagedLookasideList(&stru_140010540, nullptr, nullptr, 0, 0x20u, 0x63634357u, 0);
  ExInitializePagedLookasideList(&Lookaside, nullptr, nullptr, 0, 0x50u, 0x6E654357u, 0);
  ExInitializeNPagedLookasideList(&stru_1400105C0, nullptr, nullptr, 0x200u, 0x108u, 0x63654357u, 0);
  if ( HIBYTE(qword_1400106E2) != 0 )
    ExInitializeNPagedLookasideList(&stru_140010640, nullptr, nullptr, 0x200u, 0x68u, 0x70634357u, 0);
  v15 = PsAllocSiloContextSlot(0, &dword_140010290);
  v10 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = v15;
      v11 = 51;
      MessageNotifyCallback = -65;
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  v16 = PsAllocSiloContextSlot(0, &dword_140010294);
  v10 = v16;
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = v16;
      v11 = 52;
      MessageNotifyCallback = -54;
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  Context = nullptr;
  started = FltStartFiltering(Globals);
  v10 = started;
  if ( started < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(MaxConnections) = started;
      v11 = 53;
      MessageNotifyCallback = -41;
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0_EtwWriteTransfer(v8, (__int64)&WcifsDriverEntrySuccess, v9);
  return v10;
}

// ==================== 0x140037800: WcSetBootConfiguration ====================
__int64 __fastcall WcSetBootConfiguration(struct _UNICODE_STRING *a1)
{
  _BYTE *v1; // r14
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  int v4; // r9d
  int v5; // edx
  NTSTATUS v6; // eax
  int v7; // r9d
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  void *v13; // rcx
  char v15; // [rsp+30h] [rbp-D0h]
  char v16; // [rsp+30h] [rbp-D0h]
  NTSTATUS v17; // [rsp+38h] [rbp-C8h]
  char v18; // [rsp+38h] [rbp-C8h]
  __int64 ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  void *KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING GuidString; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v23; // [rsp+68h] [rbp-98h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v26[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _UNICODE_STRING v27; // [rsp+C0h] [rbp-40h] BYREF
  struct _UNICODE_STRING v28; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v29[2]; // [rsp+E0h] [rbp-20h] BYREF
  struct _UNICODE_STRING v30; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+100h] [rbp+0h] BYREF
  int v32; // [rsp+104h] [rbp+4h]
  USHORT v33; // [rsp+108h] [rbp+8h]
  _DWORD v34[29]; // [rsp+10Ch] [rbp+Ch] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = nullptr;
  Handle = nullptr;
  v23 = nullptr;
  v1 = nullptr;
  LODWORD(ResultLength) = 0;
  ObjectAttributes.RootDirectory = nullptr;
  v26[1] = L"BootContainer";
  v29[1] = L"Hvsi";
  v30.Buffer = L"WCIFSContainerMode";
  ValueName.Buffer = L"BootContainerGuid";
  v27.Buffer = L"InstanceName";
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  v28.Buffer = L"ReparseTag";
  v26[0] = 1835034;
  v29[0] = 655368;
  *(_QWORD *)&v30.Length = 2490404;
  *(_QWORD *)&ValueName.Length = 2359330;
  *(_QWORD *)&v27.Length = 1703960;
  *(_QWORD *)&v28.Length = 1441812;
  GuidString = 0;
  ObjectAttributes.Attributes = 576;
  v2 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v1 = KeyValueInformation;
    v6 = ZwQueryValueKey(
           KeyHandle,
           &ValueName,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x74u,
           (PULONG)&ResultLength);
    v3 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -1073741772 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v17 = v6;
      v4 = 73;
      v15 = -31;
      goto LABEL_10;
    }
    if ( v32 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v18 = v32;
      v7 = 74;
      v16 = -24;
      goto LABEL_14;
    }
    GuidString.Buffer = (PWSTR)v34;
    GuidString.MaximumLength = v33;
    GuidString.Length = v33 - 2;
    v3 = RtlGUIDFromString(&GuidString, &Guid);
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v17 = v3;
      v4 = 75;
      v15 = -5;
      goto LABEL_10;
    }
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v26;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v8 = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
    v3 = v8;
    if ( v8 < 0 )
    {
      if ( v8 == -1073741772 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v17 = v8;
      v4 = 76;
      v15 = 16;
      goto LABEL_10;
    }
    v9 = ZwQueryValueKey(Handle, &v27, KeyValuePartialInformation, KeyValueInformation, 0x74u, (PULONG)&ResultLength);
    v3 = v9;
    if ( v9 < 0 )
    {
      if ( v9 == -1073741772 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v17 = v9;
      v4 = 77;
      v15 = 36;
      goto LABEL_10;
    }
    if ( v32 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v18 = v32;
      v7 = 78;
      v16 = 43;
      goto LABEL_14;
    }
    GuidString.Buffer = (PWSTR)v34;
    GuidString.MaximumLength = v33;
    GuidString.Length = v33 - 2;
    RtlCopyUnicodeString(&DestinationString, &GuidString);
    v10 = ZwQueryValueKey(Handle, &v28, KeyValuePartialInformation, KeyValueInformation, 0x74u, (PULONG)&ResultLength);
    v3 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -1073741772 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v17 = v10;
      v4 = 79;
      v15 = 67;
      goto LABEL_10;
    }
    if ( v32 == 4 )
    {
      dword_1400106EC = v34[0];
      if ( v34[0] == -2147483624 )
      {
        dword_1400106F0 = -1610612697;
      }
      else if ( v34[0] == -1879044072 )
      {
        dword_1400106F0 = -1610608601;
      }
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v29;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      v11 = ZwOpenKey(&v23, 0x20019u, &ObjectAttributes);
      v3 = v11;
      if ( v11 < 0 )
      {
        if ( v11 == -1073741772 )
        {
          v3 = 0;
          goto LABEL_56;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_56;
        v17 = v11;
        v4 = 81;
        v15 = 107;
        goto LABEL_10;
      }
      v12 = ZwQueryValueKey(v23, &v30, KeyValuePartialInformation, KeyValueInformation, 0x74u, (PULONG)&ResultLength);
      v3 = v12;
      if ( v12 < 0 )
      {
        if ( v12 == -1073741772 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_56;
        v17 = v12;
        v4 = 82;
        v15 = -127;
LABEL_10:
        LOBYTE(v5) = 2;
        goto LABEL_5;
      }
      if ( v32 == 4 )
      {
        if ( v34[0] == 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v5) = 4;
            WPP_RECORDER_SF_sD(
              WPP_GLOBAL_Control->DeviceExtension,
              v5,
              1,
              84,
              (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
              (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
              141);
          }
          HIBYTE(qword_1400106E2) = 1;
        }
        goto LABEL_56;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v18 = v32;
      v7 = 83;
      v16 = -120;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_56;
      v18 = v32;
      v7 = 80;
      v16 = 74;
    }
LABEL_14:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_sDD(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      1,
      v7,
      (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
      v16,
      v18);
    goto LABEL_56;
  }
  if ( v2 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = v2;
    v4 = 72;
    v15 = -55;
    v5 = 2;
LABEL_5:
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      1,
      v4,
      (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
      v15,
      v17,
      ResultLength);
  }
LABEL_56:
  v13 = KeyHandle;
  if ( KeyHandle != nullptr )
  {
    ZwClose(KeyHandle);
    v13 = KeyHandle;
  }
  if ( Handle != nullptr )
  {
    ZwClose(Handle);
    v13 = KeyHandle;
  }
  if ( v23 != nullptr )
    ZwClose(v13);
  if ( v1 != nullptr && v1 != KeyValueInformation )
    ExFreePoolWithTag(v1, 0x6E664357u);
  return (unsigned int)v3;
}

// ==================== 0x140037ee4: WcSetConfiguration ====================
__int64 __fastcall WcSetConfiguration(__int64 a1)
{
  int v1; // eax
  int v2; // edx
  unsigned int v3; // ebx
  int v4; // r9d
  NTSTATUS v5; // eax
  char v7; // [rsp+30h] [rbp-50h]
  int v8; // [rsp+38h] [rbp-48h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-38h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+50h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+6Ch] [rbp-14h]

  KeyHandle = nullptr;
  ResultLength = 0;
  ValueName.Buffer = L"DebugOptions";
  *(_QWORD *)&ValueName.Length = 1703960;
  v1 = IoOpenDriverRegistryKey(a1, 0, 131097, 0, &KeyHandle);
  v3 = v1;
  if ( v1 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_28;
    v8 = v1;
    v4 = 70;
    v7 = 75;
    goto LABEL_4;
  }
  v5 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength);
  v3 = v5;
  if ( v5 >= 0 )
  {
    if ( (v13 & 1) != 0 )
      byte_1400106C0 = 1;
    if ( (v13 & 8) != 0 )
      BYTE1(qword_1400106E2) = 1;
    if ( (v13 & 4) != 0 )
      LOBYTE(qword_1400106E2) = 1;
    if ( (v13 & 0x40) != 0 )
      BYTE2(qword_1400106E2) = 1;
    if ( (v13 & 0x10) != 0 )
      HIBYTE(word_1400106E0) = 1;
    if ( (v13 & 0x20) != 0 )
      BYTE3(qword_1400106E2) = 1;
    if ( (v13 & 2) != 0 )
      LOBYTE(word_1400106E0) = 1;
    if ( (v13 & 0x80u) != 0LL )
      BYTE4(qword_1400106E2) = 1;
    if ( (v13 & 0x100) != 0 )
      BYTE5(qword_1400106E2) = 1;
    if ( (v13 & 0x200) != 0 )
      BYTE6(qword_1400106E2) = 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = v5;
    v4 = 71;
    v7 = 92;
LABEL_4:
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_sDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      1,
      v4,
      (__int64)&WPP_fecf2b525f4d3ba93283c09904655356_Traceguids,
      (__int64)"onecore\\base\\fs\\wci\\wcifs\\wcifs.c",
      v7,
      v8);
  }
LABEL_28:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return v3;
}

// ==================== 0x1400380b0: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( WPP_MAIN_CB.DeviceLock.Header.LockNV != 0 )
    return 0;
  WPP_MAIN_CB.DeviceLock.Header.LockNV = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = v2 + 56 )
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
                           &WPP_MAIN_CB.Dpc.SystemArgument1) != 0 )
        WPP_MAIN_CB.Dpc.SystemArgument1 = nullptr;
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

// ==================== 0x140038174: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = v4 + 7;
    *(_QWORD *)*v4 = v5;
  }
  return result;
}


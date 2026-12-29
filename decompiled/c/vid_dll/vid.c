// Binary: vid.dll
// Group:  vid.c
// Functions: 251

// ==================== 0x180001110: VidMessageSlotHandleAndGetNext ====================
__int64 __fastcall VidMessageSlotHandleAndGetNext(HANDLE FileHandle, int a2, int a3, void *a4)
{
  HANDLE EventW; // r14
  int Status; // eax
  unsigned int v8; // ebx
  DWORD LastError; // edi
  DWORD v11; // eax
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v14[3]; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v19; // [rsp+A0h] [rbp-60h]
  int v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+ACh] [rbp-54h]
  const char *v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  const char *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  int *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  _DWORD *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  const char *v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  if ( a4 != nullptr )
  {
    EventW = a4;
  }
  else
  {
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW == nullptr )
    {
      v8 = 0;
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_13:
      if ( GetLastError() != 995 )
      {
        LastError = GetLastError();
        if ( (unsigned int)dword_18002E000 > 2
          && (qword_18002E010 & 0x100) != 0
          && (qword_18002E018 & 0x100) == qword_18002E018 )
        {
          v23 = 31;
          v22 = "VidMessageSlotHandleAndGetNext";
          v24 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
          v26 = &v13;
          v25 = 32;
          v28 = v14;
          v13 = 2734;
          v30 = "(DWORD) VID_IOCTL_MESSAGE_SLOT_HANDLE_AND_GET_NEXT";
          EventDescriptor.Level = 2u;
          EventDescriptor.Opcode = 0u;
          EventDescriptor.Task = 0u;
          UserData.Ptr = (ULONGLONG)off_18002E008;
          v27 = 4;
          v14[0] = LastError;
          v29 = 4;
          v31 = 51;
          EventDescriptor.Id = 0u;
          EventDescriptor.Version = 0u;
          EventDescriptor.Channel = 0xBu;
          EventDescriptor.Keyword = 256;
          UserData.Size = *(unsigned __int16 *)off_18002E008;
          v19 = &unk_180029ECF;
          UserData.Reserved = 2;
          v20 = 68;
          v21 = 1;
          v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 7u, &UserData);
        }
        SetLastError(LastError);
      }
      return v8;
    }
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221107u,
             InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( a4 == nullptr )
    CloseHandle(EventW);
  if ( v8 == 0 )
    goto LABEL_13;
  return v8;
}

// ==================== 0x180001400: VidGetHvPartitionId ====================
__int64 __fastcall VidGetHvPartitionId(HANDLE FileHandle, PVOID OutputBuffer)
{
  HANDLE EventW; // rdi
  int Status; // eax
  unsigned int v6; // ebx
  DWORD LastError; // edi
  DWORD v9; // eax
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  DWORD v13; // [rsp+50h] [rbp-B8h] BYREF
  int v14; // [rsp+54h] [rbp-B4h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-98h] BYREF
  const char *v17; // [rsp+90h] [rbp-78h]
  __int64 v18; // [rsp+98h] [rbp-70h]
  const char *v19; // [rsp+A0h] [rbp-68h]
  __int64 v20; // [rsp+A8h] [rbp-60h]
  int *v21; // [rsp+B0h] [rbp-58h]
  __int64 v22; // [rsp+B8h] [rbp-50h]
  DWORD *v23; // [rsp+C0h] [rbp-48h]
  __int64 v24; // [rsp+C8h] [rbp-40h]
  const char *v25; // [rsp+D0h] [rbp-38h]
  __int64 v26; // [rsp+D8h] [rbp-30h]

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v18 = 20;
      v17 = "VidGetHvPartitionId";
      v19 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v21 = &v14;
      v23 = &v13;
      v25 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionGetHvPartitionId) | (0x1 << 10)) << 2) | (3) )";
      v20 = 32;
      v14 = 3068;
      v22 = 4;
      v13 = LastError;
      v24 = 4;
      v26 = 106;
      tlgWriteTransfer_EventWriteTransfer(v10, (int)&unk_180029EC4, v11, v12, 7u, &v16);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210C3u,
             nullptr,
             0,
             OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  CloseHandle(EventW);
  if ( v6 == 0 )
    goto LABEL_8;
  return v6;
}

// ==================== 0x180001640: VidCreateMmioGpaRange ====================
__int64 __fastcall VidCreateMmioGpaRange(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HANDLE EventW; // rsi
  int Status; // eax
  unsigned int v8; // ebx
  DWORD LastError; // edi
  DWORD v11; // eax
  int v12; // r8d
  int v13; // r9d
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v15; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD InputBuffer[4]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+90h] [rbp-70h] BYREF
  const char *v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  const char *v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  int *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  DWORD *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  const char *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]

  OutputBuffer = 0;
  if ( a5 != nullptr )
  {
    InputBuffer[0] = a2;
    InputBuffer[1] = a3;
    InputBuffer[2] = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221038u,
                 InputBuffer,
                 0x18u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v11 = RtlNtStatusToDosError(Status);
        SetLastError(v11);
        v8 = 0;
      }
      else
      {
        v8 = 1;
      }
      CloseHandle(EventW);
      if ( v8 != 0 )
      {
        *a5 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v21 = 22;
      v24 = &v14;
      v20 = "VidCreateMmioGpaRange";
      v26 = &v15;
      v22 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v28 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCreateMmioGpaRange) | (0x1 << 10)) << 2) | (0) )";
      v23 = 32;
      v14 = 5305;
      v25 = 4;
      v15 = LastError;
      v27 = 4;
      v29 = 108;
      tlgWriteTransfer_EventWriteTransfer((int)"VidCreateMmioGpaRange", (int)&unk_180029EC4, v12, v13, 7u, &v19);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0("VidCreateMmioGpaRange", "onecore\\vm\\vid\\dll\\src\\viddll.c", 5293);
  return 0;
}

// ==================== 0x1800018c0: VidAssertVirtualProcessorInterrupt ====================
__int64 __fastcall VidAssertVirtualProcessorInterrupt(HANDLE FileHandle, __int64 a2, __int64 a3, int a4, char a5)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  int Status; // eax
  unsigned int v9; // ebx
  DWORD LastError; // edi
  DWORD v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  DWORD v16; // [rsp+50h] [rbp-81h] BYREF
  int v17; // [rsp+54h] [rbp-7Dh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-79h] BYREF
  _QWORD InputBuffer[2]; // [rsp+68h] [rbp-69h] BYREF
  int v20; // [rsp+78h] [rbp-59h]
  char v21; // [rsp+7Ch] [rbp-55h]
  __int16 v22; // [rsp+7Dh] [rbp-54h]
  char v23; // [rsp+7Fh] [rbp-52h]
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-51h] BYREF
  const char *v25; // [rsp+A0h] [rbp-31h]
  __int64 v26; // [rsp+A8h] [rbp-29h]
  const char *v27; // [rsp+B0h] [rbp-21h]
  __int64 v28; // [rsp+B8h] [rbp-19h]
  int *v29; // [rsp+C0h] [rbp-11h]
  __int64 v30; // [rsp+C8h] [rbp-9h]
  DWORD *v31; // [rsp+D0h] [rbp-1h]
  __int64 v32; // [rsp+D8h] [rbp+7h]
  const char *v33; // [rsp+E0h] [rbp+Fh]
  __int64 v34; // [rsp+E8h] [rbp+17h]

  v22 = 0;
  v23 = 0;
  v21 = a5;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v20 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    if ( GetLastError() != -1070268394 )
    {
      LastError = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        v26 = 35;
        v25 = "VidAssertVirtualProcessorInterrupt";
        v27 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
        v29 = &v17;
        v31 = &v16;
        v33 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionAssertInterrupt) | (0x1 << 10)) << 2) | (3) )";
        v28 = 32;
        v17 = 1756;
        v30 = 4;
        v16 = LastError;
        v32 = 4;
        v34 = 105;
        tlgWriteTransfer_EventWriteTransfer(v13, (int)&unk_180029EC4, v14, v15, 7u, &v24);
      }
      SetLastError(LastError);
    }
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221013u,
             InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  CloseHandle(v7);
  if ( v9 == 0 )
    goto LABEL_8;
  return v9;
}

// ==================== 0x180001af0: VidHandleMessageAndGetNextMessage ====================
__int64 __fastcall VidHandleMessageAndGetNextMessage(
        void *a1,
        ULONG a2,
        void **a3,
        ULONG_PTR *a4,
        ULONG OutputBufferLength,
        HANDLE Event)
{
  ULONG_PTR Information; // r15
  unsigned int v9; // esi
  int v10; // esi
  void *InputBuffer; // r13
  HANDLE EventW; // rdi
  int Status; // eax
  unsigned int v14; // ebx
  DWORD v16; // esi
  DWORD v17; // eax
  int v18; // ecx
  int v19; // r8d
  int v20; // r9d
  DWORD LastError; // r14d
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  ULONG_PTR *v25; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v30[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v31[2]; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  ULONG_PTR **v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  HANDLE *p_FileHandle; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]

  Information = 0;
  FileHandle = a1;
  v25 = a4;
  v9 = a2 & 3;
  if ( (a2 & 3) == 0 )
  {
    SetLastError(0x57u);
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v30, "VidHandleMessageAndGetNextMessage");
      tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v27 = 2580;
      v32 = (HANDLE *)&v27;
      v33 = 4;
      v34 = &v25;
      p_FileHandle = &FileHandle;
      LODWORD(v25) = LastError;
      v35 = 4;
      LODWORD(FileHandle) = a2;
      v37 = 4;
      tlgWriteTransfer_EventWriteTransfer(v22, (int)&dword_180029B7A, v23, v24, 7u, &v29);
    }
    SetLastError(LastError);
    return v9;
  }
  if ( a3 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0("VidHandleMessageAndGetNextMessage", "onecore\\vm\\vid\\dll\\src\\viddll.c", 2591);
    return 0;
  }
  v10 = a2 & 1;
  if ( (a2 & 1) != 0 && a4 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0("VidHandleMessageAndGetNextMessage", "onecore\\vm\\vid\\dll\\src\\viddll.c", 2604);
    return 0;
  }
  InputBuffer = *a3;
  IoStatusBlock = 0;
  if ( Event != nullptr )
  {
    EventW = Event;
  }
  else
  {
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW == nullptr )
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v14 = 0;
LABEL_20:
      GetLastError();
      v16 = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        v30[1] = 34;
        v30[0] = "VidHandleMessageAndGetNextMessage";
        v31[0] = "onecore\\vm\\vid\\dll\\src\\viddll.c";
        v32 = &FileHandle;
        v34 = &v25;
        p_FileHandle = (HANDLE *)"(DWORD) VID_IOCTL_HANDLE_AND_GET_NEXT";
        v31[1] = 32;
        LODWORD(FileHandle) = 2629;
        v33 = 4;
        LODWORD(v25) = v16;
        v35 = 4;
        v37 = 38;
        tlgWriteTransfer_EventWriteTransfer(v18, (int)&unk_180029EC4, v19, v20, 7u, &v29);
      }
      SetLastError(v16);
      return v14;
    }
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210DBu,
             InputBuffer,
             a2,
             nullptr,
             OutputBufferLength);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v17 = RtlNtStatusToDosError(Status);
    SetLastError(v17);
    v14 = 0;
  }
  else
  {
    Information = IoStatusBlock.Information;
    v14 = 1;
  }
  if ( Event == nullptr )
    CloseHandle(EventW);
  if ( v14 == 0 )
    goto LABEL_20;
  if ( (_DWORD)Information != 258 )
  {
    if ( v10 != 0 )
    {
      *v25 = Information;
      *a3 = (void *)(Information + 320);
    }
    return v14;
  }
  SetLastError(0x102u);
  return 0;
}

// ==================== 0x180001ef0: VidGetPartitionProperty ====================
__int64 __fastcall VidGetPartitionProperty(HANDLE FileHandle, __int64 a2, void *a3)
{
  HANDLE GlobalVidObject; // rbx
  HANDLE EventW; // rax
  void *v6; // rdi
  int Status; // eax
  unsigned int v8; // ebx
  DWORD LastError; // edi
  DWORD v11; // eax
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  DWORD v15; // [rsp+50h] [rbp-69h] BYREF
  int v16; // [rsp+54h] [rbp-65h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-61h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+70h] [rbp-49h] BYREF
  const char *v20; // [rsp+90h] [rbp-29h]
  __int64 v21; // [rsp+98h] [rbp-21h]
  const char *v22; // [rsp+A0h] [rbp-19h]
  __int64 v23; // [rsp+A8h] [rbp-11h]
  int *v24; // [rsp+B0h] [rbp-9h]
  __int64 v25; // [rsp+B8h] [rbp-1h]
  DWORD *v26; // [rsp+C0h] [rbp+7h]
  __int64 v27; // [rsp+C8h] [rbp+Fh]
  const char *v28; // [rsp+D0h] [rbp+17h]
  __int64 v29; // [rsp+D8h] [rbp+1Fh]

  InputBuffer = a2;
  GlobalVidObject = FileHandle;
  if ( FileHandle == (HANDLE)-1LL )
    GlobalVidObject = (HANDLE)VidpGetGlobalVidObject(0);
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_10:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v21 = 24;
      v20 = "VidGetPartitionProperty";
      v22 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v24 = &v16;
      v26 = &v15;
      v28 = "( ((0x00000022) << 16) | ((0) << 14) | ((VidIoctlDualGetPartitionProperty) << 2) | (3) )";
      v23 = 32;
      v16 = 3128;
      v25 = 4;
      v15 = LastError;
      v27 = 4;
      v29 = 89;
      tlgWriteTransfer_EventWriteTransfer(v12, (int)&unk_180029EC4, v13, v14, 7u, &v19);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             GlobalVidObject,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220003u,
             &InputBuffer,
             8u,
             a3,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  CloseHandle(v6);
  if ( v8 == 0 )
    goto LABEL_10;
  return v8;
}

// ==================== 0x180002110: VidOpenStatisticsHandle ====================
HANDLE VidOpenStatisticsHandle()
{
  void *GlobalVidObject; // rbx
  HANDLE CurrentProcess; // rdi
  HANDLE v2; // rax
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF

  TargetHandle = (HANDLE)-1LL;
  GlobalVidObject = (void *)VidpGetGlobalVidObject(0);
  if ( GlobalVidObject == (void *)-1LL )
  {
    VidlpTraceError0("VidOpenStatisticsHandle", "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c", 782);
  }
  else
  {
    CurrentProcess = GetCurrentProcess();
    v2 = GetCurrentProcess();
    DuplicateHandle(v2, GlobalVidObject, CurrentProcess, &TargetHandle, 0, false, 2u);
  }
  return TargetHandle;
}

// ==================== 0x1800021b0: VidpGetGlobalVidObject ====================
HANDLE __fastcall VidpGetGlobalVidObject(int a1)
{
  HANDLE result; // rax

  if ( a1 != 0 )
  {
    result = qword_180032E58;
    if ( qword_180032E58 == (HANDLE)-1LL )
    {
      EnterCriticalSection(&CriticalSection);
      if ( qword_180032E58 == (HANDLE)-1LL )
        qword_180032E58 = (HANDLE)VidpCreateVidObject(&psz);
      LeaveCriticalSection(&CriticalSection);
      return qword_180032E58;
    }
  }
  else
  {
    result = hObject;
    if ( hObject == (HANDLE)-1LL )
    {
      EnterCriticalSection(&CriticalSection);
      if ( hObject == (HANDLE)-1LL )
        hObject = (HANDLE)VidpCreateVidObject(&psz);
      LeaveCriticalSection(&CriticalSection);
      return hObject;
    }
  }
  return result;
}

// ==================== 0x180002280: VidExoControlGpaAccessTracking ====================
__int64 __fastcall VidExoControlGpaAccessTracking(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  int Status; // eax
  unsigned int v9; // ebx
  DWORD LastError; // edi
  DWORD v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  DWORD v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+84h] [rbp-7Ch]
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+90h] [rbp-70h] BYREF
  const char *v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  const char *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  int *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  DWORD *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  const char *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]

  v21 = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  v20 = a5;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v24 = 31;
      v23 = "VidExoControlGpaAccessTracking";
      v25 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v27 = &v17;
      v29 = &v16;
      v31 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoControlGpaAccessTracking) | (0x1 << 10)) << 2) | (0) )";
      v26 = 32;
      v17 = 1013;
      v28 = 4;
      v16 = LastError;
      v30 = 4;
      v32 = 117;
      tlgWriteTransfer_EventWriteTransfer(v13, (int)&unk_180029EC4, v14, v15, 7u, &v22);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221260u,
             InputBuffer,
             0x20u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  CloseHandle(v7);
  if ( v9 == 0 )
    goto LABEL_8;
  return v9;
}

// ==================== 0x1800024b0: VidGetVirtualProcessorRunningStatus ====================
__int64 __fastcall VidGetVirtualProcessorRunningStatus(HANDLE FileHandle, int a2, void *a3)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  int Status; // eax
  unsigned int v8; // ebx
  DWORD LastError; // edi
  DWORD v11; // eax
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  DWORD v15; // [rsp+50h] [rbp-79h] BYREF
  int InputBuffer; // [rsp+58h] [rbp-71h] BYREF
  int v17; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-49h] BYREF
  const char *v20; // [rsp+A0h] [rbp-29h]
  __int64 v21; // [rsp+A8h] [rbp-21h]
  const char *v22; // [rsp+B0h] [rbp-19h]
  __int64 v23; // [rsp+B8h] [rbp-11h]
  int *v24; // [rsp+C0h] [rbp-9h]
  __int64 v25; // [rsp+C8h] [rbp-1h]
  DWORD *v26; // [rsp+D0h] [rbp+7h]
  __int64 v27; // [rsp+D8h] [rbp+Fh]
  const char *v28; // [rsp+E0h] [rbp+17h]
  __int64 v29; // [rsp+E8h] [rbp+1Fh]

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v21 = 36;
      v20 = "VidGetVirtualProcessorRunningStatus";
      v22 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v24 = &v17;
      v26 = &v15;
      v28 = "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionGetVirtualProcessorStatus) | (0x1 << 10)) << 2) | (0) )";
      v23 = 32;
      v17 = 1459;
      v25 = 4;
      v15 = LastError;
      v27 = 4;
      v29 = 123;
      tlgWriteTransfer_EventWriteTransfer(v12, (int)&unk_180029EC4, v13, v14, 7u, &v19);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210CCu,
             &InputBuffer,
             4u,
             a3,
             4u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  CloseHandle(v6);
  if ( v8 == 0 )
    goto LABEL_8;
  return v8;
}

// ==================== 0x1800026c0: VidTranslateGvaToGpa ====================
__int64 __fastcall VidTranslateGvaToGpa(
        void *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        __int64 a9,
        _QWORD *a10)
{
  HANDLE EventW; // rax
  void *v14; // rdi
  int Status; // eax
  unsigned int v16; // ebx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  DWORD LastError; // edi
  DWORD v23; // eax
  int v24; // r8d
  int v25; // r9d
  _QWORD *v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  _OWORD OutputBuffer[3]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  _DWORD InputBuffer[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+100h] [rbp+0h] BYREF
  const char *v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  const char *v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+138h] [rbp+38h]
  _QWORD **v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  __int64 *v46; // [rsp+150h] [rbp+50h]
  __int64 v47; // [rsp+158h] [rbp+58h]
  const char *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]

  v27 = a9;
  v26 = a10;
  FileHandle = a1;
  InputBuffer[1] = 0;
  memset_0(OutputBuffer, 0, 0x60u);
  InputBuffer[0] = a2;
  v37 = a3;
  v38 = a4;
  if ( a5 != nullptr && a6 != nullptr && a7 != nullptr && a8 != nullptr && v27 != 0 && v26 != nullptr )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v14 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2211CBu,
                 InputBuffer,
                 0x18u,
                 OutputBuffer,
                 0x60u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v14, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v23 = RtlNtStatusToDosError(Status);
        SetLastError(v23);
        v16 = 0;
      }
      else
      {
        v16 = 1;
      }
      CloseHandle(v14);
      if ( v16 != 0 )
      {
        v17 = v31;
        v18 = (_QWORD *)v27;
        v19 = OutputBuffer[1];
        *a5 = OutputBuffer[0];
        v20 = OutputBuffer[2];
        a5[1] = v19;
        a5[2] = v20;
        *a6 = v17;
        *a7 = v32;
        *a8 = v33;
        *v18 = v34;
        *v26 = v35;
        return v16;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v16 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v41 = 21;
      v44 = &v26;
      v40 = "VidTranslateGvaToGpa";
      v46 = &v27;
      v42 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v48 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionTranslateGva) | (0x1 << 10)) << 2) | (3) )";
      v43 = 32;
      LODWORD(v26) = 6963;
      v45 = 4;
      LODWORD(v27) = LastError;
      v47 = 4;
      v49 = 102;
      tlgWriteTransfer_EventWriteTransfer((int)"VidTranslateGvaToGpa", (int)&unk_180029EC4, v24, v25, 7u, &v39);
    }
    SetLastError(LastError);
    return v16;
  }
  else
  {
    SetLastError(0x57u);
    VidlpTraceError0("VidTranslateGvaToGpa", "onecore\\vm\\vid\\dll\\src\\viddll.c", 6949);
    return 0;
  }
}

// ==================== 0x1800029f0: VidVsmCheckGpaPageVtlAccess ====================
__int64 __fastcall VidVsmCheckGpaPageVtlAccess(HANDLE FileHandle, char a2, int a3, __int64 a4, _QWORD *a5)
{
  HANDLE EventW; // rdi
  int Status; // eax
  unsigned int v8; // ebx
  DWORD LastError; // edi
  DWORD v11; // eax
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  int v15; // [rsp+50h] [rbp-81h] BYREF
  DWORD v16; // [rsp+54h] [rbp-7Dh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-79h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-71h] BYREF
  char InputBuffer; // [rsp+70h] [rbp-61h] BYREF
  __int16 v20; // [rsp+71h] [rbp-60h]
  char v21; // [rsp+73h] [rbp-5Eh]
  int v22; // [rsp+74h] [rbp-5Dh]
  __int64 v23; // [rsp+78h] [rbp-59h]
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-51h] BYREF
  const char *v25; // [rsp+A0h] [rbp-31h]
  __int64 v26; // [rsp+A8h] [rbp-29h]
  const char *v27; // [rsp+B0h] [rbp-21h]
  __int64 v28; // [rsp+B8h] [rbp-19h]
  int *v29; // [rsp+C0h] [rbp-11h]
  __int64 v30; // [rsp+C8h] [rbp-9h]
  DWORD *v31; // [rsp+D0h] [rbp-1h]
  __int64 v32; // [rsp+D8h] [rbp+7h]
  const char *v33; // [rsp+E0h] [rbp+Fh]
  __int64 v34; // [rsp+E8h] [rbp+17h]

  v21 = 0;
  v20 = 0;
  OutputBuffer = 0;
  InputBuffer = a2;
  v22 = a3;
  v23 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x22121Bu,
               &InputBuffer,
               0x10u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status < 0 )
    {
      v11 = RtlNtStatusToDosError(Status);
      SetLastError(v11);
      v8 = 0;
    }
    else
    {
      v8 = 1;
    }
    CloseHandle(EventW);
    if ( v8 != 0 )
    {
      *a5 = OutputBuffer;
      return v8;
    }
  }
  else
  {
    v8 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    v26 = 28;
    v25 = "VidVsmCheckGpaPageVtlAccess";
    v27 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
    v29 = &v15;
    v31 = &v16;
    v33 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmCheckGpaPageVtlAccess) | (0x1 << 10)) << 2) | (3) )";
    v28 = 32;
    v15 = 10633;
    v30 = 4;
    v16 = LastError;
    v32 = 4;
    v34 = 114;
    tlgWriteTransfer_EventWriteTransfer(v12, (int)&unk_180029EC4, v13, v14, 7u, &v24);
  }
  SetLastError(LastError);
  return v8;
}

// ==================== 0x180002c20: VidTranslateGpa ====================
__int64 __fastcall VidTranslateGpa(HANDLE FileHandle, __int64 a2, _QWORD *a3, _QWORD *a4, _OWORD *a5, __int64 a6)
{
  HANDLE EventW; // r12
  int Status; // eax
  unsigned int v11; // r15d
  DWORD LastError; // ebx
  DWORD v14; // ebx
  DWORD v15; // eax
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  DWORD v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-ACh] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  __int128 OutputBuffer; // [rsp+78h] [rbp-88h] BYREF
  __int128 v25; // [rsp+88h] [rbp-78h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  void *v28; // [rsp+C0h] [rbp-40h]
  int v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+CCh] [rbp-34h]
  _QWORD v31[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v32[2]; // [rsp+E0h] [rbp-20h] BYREF
  int *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  DWORD *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  const char *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]

  InputBuffer = a2;
  OutputBuffer = 0;
  v25 = 0;
  if ( a3 != nullptr && a4 != nullptr && a5 != nullptr && a6 != 0 )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2211C7u,
                 &InputBuffer,
                 8u,
                 &OutputBuffer,
                 0x20u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v15 = RtlNtStatusToDosError(Status);
        SetLastError(v15);
        v11 = 0;
      }
      else
      {
        v11 = 1;
      }
      CloseHandle(EventW);
      if ( v11 != 0 )
      {
        *a3 = OutputBuffer;
        *a4 = *((_QWORD *)&OutputBuffer + 1);
        *a5 = v25;
        return v11;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v11 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v31[1] = 16;
      v33 = &v21;
      v31[0] = "VidTranslateGpa";
      v35 = &v19;
      v32[0] = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v37 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionTranslateGpa) | (0x1 << 10)) << 2) | (3) )";
      EventDescriptor.Level = 2u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      UserData.Ptr = (ULONGLONG)off_18002E008;
      v32[1] = 32;
      v21 = 7061;
      v34 = 4;
      v19 = LastError;
      v36 = 4;
      v38 = 102;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Keyword = 256;
      UserData.Size = *(unsigned __int16 *)off_18002E008;
      v28 = &unk_180029ECF;
      UserData.Reserved = 2;
      v29 = 68;
      v30 = 1;
      v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 7u, &UserData);
    }
    SetLastError(LastError);
    return v11;
  }
  SetLastError(0x57u);
  v14 = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v31, "VidTranslateGpa");
    tlgCreate1Sz_char(v32, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v20 = 7047;
    v33 = (int *)&v20;
    v34 = 4;
    v35 = &v19;
    v19 = v14;
    v36 = 4;
    tlgWriteTransfer_EventWriteTransfer(v16, (int)&dword_180029BC3, v17, v18, 6u, &UserData);
  }
  SetLastError(v14);
  return 0;
}

// ==================== 0x180002ff0: VidMapMemoryBlockPageRangeEx ====================
__int64 __fastcall VidMapMemoryBlockPageRangeEx(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _OWORD *a6,
        __int64 a7)
{
  HANDLE EventW; // r14
  int Status; // eax
  unsigned int v10; // edi
  DWORD v12; // ebx
  DWORD LastError; // ebx
  DWORD v14; // eax
  int v15; // r8d
  int v16; // r9d
  DWORD v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v18; // [rsp+54h] [rbp-ACh] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  __int128 OutputBuffer; // [rsp+70h] [rbp-90h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  _QWORD InputBuffer[3]; // [rsp+90h] [rbp-70h] BYREF
  int v24; // [rsp+A8h] [rbp-58h]
  int v25; // [rsp+ACh] [rbp-54h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  void *v27; // [rsp+C0h] [rbp-40h]
  int v28; // [rsp+C8h] [rbp-38h]
  int v29; // [rsp+CCh] [rbp-34h]
  _QWORD v30[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v31[2]; // [rsp+E0h] [rbp-20h] BYREF
  int *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  DWORD *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  const char *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]

  v25 = 0;
  OutputBuffer = 0;
  if ( a6 != nullptr && a7 != 0 && a5 != nullptr )
  {
    v24 = *a5;
    InputBuffer[0] = a2;
    InputBuffer[1] = a3;
    InputBuffer[2] = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2210EFu,
                 InputBuffer,
                 0x20u,
                 &OutputBuffer,
                 0x10u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v14 = RtlNtStatusToDosError(Status);
        SetLastError(v14);
        v10 = 0;
      }
      else
      {
        v10 = 1;
      }
      CloseHandle(EventW);
      if ( v10 != 0 )
      {
        *a6 = OutputBuffer;
        return v10;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v10 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v30[1] = 29;
      v32 = &v19;
      v30[0] = "VidMapMemoryBlockPageRangeEx";
      v34 = &v17;
      v31[0] = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v36 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMapMemoryBlockPageRange) | (0x1 << 10)) << 2) | (3) )";
      EventDescriptor.Level = 2u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      UserData.Ptr = (ULONGLONG)off_18002E008;
      v31[1] = 32;
      v19 = 5873;
      v33 = 4;
      v17 = LastError;
      v35 = 4;
      v37 = 113;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Keyword = 256;
      UserData.Size = *(unsigned __int16 *)off_18002E008;
      v27 = &unk_180029ECF;
      UserData.Reserved = 2;
      v28 = 68;
      v29 = 1;
      v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 7u, &UserData);
    }
    SetLastError(LastError);
    return v10;
  }
  SetLastError(0x57u);
  v12 = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v30, "VidMapMemoryBlockPageRangeEx");
    tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v18 = 5852;
    v34 = &v17;
    v32 = (int *)&v18;
    v33 = 4;
    v17 = v12;
    v35 = 4;
    tlgWriteTransfer_EventWriteTransfer((int)&UserData, (int)&dword_180029BC3, v15, v16, 6u, &UserData);
  }
  SetLastError(v12);
  return 0;
}

// ==================== 0x180003480: VidCreateMemoryBlock ====================
__int64 __fastcall VidCreateMemoryBlock(HANDLE FileHandle, PVOID InputBuffer, _QWORD *a3)
{
  HANDLE EventW; // r14
  int Status; // eax
  unsigned int v8; // edi
  DWORD LastError; // ebx
  DWORD v11; // eax
  int v12; // r8d
  int v13; // r9d
  int v14; // [rsp+50h] [rbp-79h] BYREF
  DWORD v15; // [rsp+54h] [rbp-75h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp-59h] BYREF
  const char *v19; // [rsp+90h] [rbp-39h]
  __int64 v20; // [rsp+98h] [rbp-31h]
  const char *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  int *v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  DWORD *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  const char *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]

  OutputBuffer = 0;
  if ( a3 != nullptr )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221030u,
                 InputBuffer,
                 0x70u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v11 = RtlNtStatusToDosError(Status);
        SetLastError(v11);
        v8 = 0;
      }
      else
      {
        v8 = 1;
      }
      CloseHandle(EventW);
      if ( v8 != 0 )
      {
        *a3 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v20 = 21;
      v23 = &v14;
      v19 = "VidCreateMemoryBlock";
      v25 = &v15;
      v21 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v27 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCreateMemoryBlock) | (0x1 << 10)) << 2) | (0) )";
      v22 = 32;
      v14 = 4163;
      v24 = 4;
      v15 = LastError;
      v26 = 4;
      v28 = 107;
      tlgWriteTransfer_EventWriteTransfer((int)"VidCreateMemoryBlock", (int)&unk_180029EC4, v12, v13, 7u, &v18);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0("VidCreateMemoryBlock", "onecore\\vm\\vid\\dll\\src\\viddll.c", 4155);
  return 0;
}

// ==================== 0x1800036f0: VidSetMemoryBlockNotificationQueue ====================
__int64 __fastcall VidSetMemoryBlockNotificationQueue(HANDLE FileHandle, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  int Status; // eax
  unsigned int v7; // ebx
  DWORD LastError; // edi
  DWORD v10; // eax
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  DWORD v14; // [rsp+50h] [rbp-79h] BYREF
  int v15; // [rsp+54h] [rbp-75h] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-49h] BYREF
  const char *v19; // [rsp+A0h] [rbp-29h]
  __int64 v20; // [rsp+A8h] [rbp-21h]
  const char *v21; // [rsp+B0h] [rbp-19h]
  __int64 v22; // [rsp+B8h] [rbp-11h]
  int *v23; // [rsp+C0h] [rbp-9h]
  __int64 v24; // [rsp+C8h] [rbp-1h]
  DWORD *v25; // [rsp+D0h] [rbp+7h]
  __int64 v26; // [rsp+D8h] [rbp+Fh]
  const char *v27; // [rsp+E0h] [rbp+17h]
  __int64 v28; // [rsp+E8h] [rbp+1Fh]

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v20 = 35;
      v19 = "VidSetMemoryBlockNotificationQueue";
      v21 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v23 = &v15;
      v25 = &v14;
      v27 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetMemoryBlockNotificationQueue) | (0x1 << 10)) << 2) | (0) )";
      v22 = 32;
      v15 = 5648;
      v24 = 4;
      v14 = LastError;
      v26 = 4;
      v28 = 121;
      tlgWriteTransfer_EventWriteTransfer(v11, (int)&unk_180029EC4, v12, v13, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221190u,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v7 = 0;
  }
  else
  {
    v7 = 1;
  }
  CloseHandle(v5);
  if ( v7 == 0 )
    goto LABEL_8;
  return v7;
}

// ==================== 0x180003900: VidDestroyGpaRange ====================
__int64 __fastcall VidDestroyGpaRange(void *a1)
{
  __int64 result; // rax

  result = VidDestroyGpaRangeInternal(a1);
  if ( (_DWORD)result == 0 )
  {
    VidlpTraceError0("VidDestroyGpaRange", "onecore\\vm\\vid\\dll\\src\\viddll.c", 5532);
    return 0;
  }
  return result;
}

// ==================== 0x180003940: VidDestroyGpaRangeInternal ====================
__int64 __fastcall VidDestroyGpaRangeInternal(HANDLE FileHandle, __int64 a2, int a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  int Status; // eax
  unsigned int v7; // ebx
  DWORD LastError; // edi
  DWORD v10; // eax
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  DWORD v14; // [rsp+50h] [rbp-79h] BYREF
  int v15; // [rsp+54h] [rbp-75h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-71h] BYREF
  int v17; // [rsp+60h] [rbp-69h]
  int v18; // [rsp+64h] [rbp-65h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  const char *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  const char *v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  int *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  DWORD *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]
  const char *v29; // [rsp+E0h] [rbp+17h]
  __int64 v30; // [rsp+E8h] [rbp+1Fh]

  InputBuffer = a2;
  v18 = 0;
  v17 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v22 = 27;
      v21 = "VidDestroyGpaRangeInternal";
      v23 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v25 = &v15;
      v27 = &v14;
      v29 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDestroyGpaRange) | (0x1 << 10)) << 2) | (3) )";
      v24 = 32;
      v15 = 5481;
      v26 = 4;
      v14 = LastError;
      v28 = 4;
      v30 = 105;
      tlgWriteTransfer_EventWriteTransfer(v11, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22105Fu,
             &InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v7 = 0;
  }
  else
  {
    v7 = 1;
  }
  CloseHandle(v5);
  if ( v7 == 0 )
    goto LABEL_8;
  return v7;
}

// ==================== 0x180003b50: VidReadWriteMemoryBlockPageRange ====================
__int64 __fastcall VidReadWriteMemoryBlockPageRange(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 *a10,
        int a11)
{
  __int64 v12; // rsi
  int v13; // r15d
  HANDLE v14; // r14
  int v15; // eax
  unsigned int v16; // ebx
  DWORD LastError; // r14d
  __int64 result; // rax
  HANDLE EventW; // rax
  void *v20; // r14
  int Status; // eax
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  int *v25; // rax
  DWORD v26; // eax
  DWORD v27; // eax
  DWORD v28; // esi
  const wchar_t *v29; // rdx
  int v30; // r8d
  int v31; // r9d
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD InputBuffer[7]; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+ACh] [rbp-54h]
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v40[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v41[2]; // [rsp+E0h] [rbp-20h] BYREF
  int *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  int *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  _QWORD v46[2]; // [rsp+110h] [rbp+10h] BYREF

  v12 = a6;
  InputBuffer[3] = a5;
  InputBuffer[6] = a8;
  v37 = a9;
  v38 = 0;
  OutputBuffer = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  InputBuffer[4] = a6;
  InputBuffer[5] = a7;
  if ( a11 != 0 )
  {
    v13 = 2232815;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v20 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2211EFu,
                 InputBuffer,
                 0x40u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v20, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v27 = RtlNtStatusToDosError(Status);
        SetLastError(v27);
        v16 = 0;
      }
      else
      {
        v16 = 1;
      }
      CloseHandle(v20);
      if ( v16 != 0 )
        goto LABEL_10;
    }
    else
    {
      v16 = 0;
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 <= 2 || (unsigned __int8)tlgKeywordOn() == 0 )
      goto LABEL_9;
    v33 = 6380;
    v42 = &v33;
    v25 = &v32;
    v32 = LastError;
    goto LABEL_29;
  }
  v13 = 2232639;
  IoStatusBlock = 0;
  v14 = CreateEventW(nullptr, false, false, nullptr);
  if ( v14 == nullptr )
  {
    v16 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v32 = 6390;
      v42 = &v32;
      v25 = &v33;
      v33 = LastError;
LABEL_29:
      v44 = v25;
      v46[0] = "ioControlCode";
      v40[0] = "VidReadWriteMemoryBlockPageRange";
      v40[1] = 33;
      v41[0] = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v41[1] = 32;
      v43 = 4;
      v45 = 4;
      v46[1] = 14;
      tlgWriteTransfer_EventWriteTransfer(v22, (int)&unk_180029EC4, v23, v24, 7u, &v39);
    }
LABEL_9:
    SetLastError(LastError);
    goto LABEL_10;
  }
  v15 = NtDeviceIoControlFile(
          FileHandle,
          v14,
          nullptr,
          nullptr,
          &IoStatusBlock,
          0x22113Fu,
          InputBuffer,
          0x40u,
          &OutputBuffer,
          8u);
  if ( v15 == 259 )
  {
    NtWaitForSingleObject(v14, 0, nullptr);
    v15 = IoStatusBlock.Status;
  }
  if ( v15 < 0 )
  {
    v26 = RtlNtStatusToDosError(v15);
    SetLastError(v26);
    v16 = 0;
  }
  else
  {
    v16 = 1;
  }
  CloseHandle(v14);
  if ( v16 == 0 )
    goto LABEL_8;
LABEL_10:
  if ( v16 != 0 )
  {
    result = v16;
    if ( a10 != nullptr )
    {
      if ( v13 == 2232639 )
        v12 = OutputBuffer;
      *a10 = v12;
    }
  }
  else
  {
    v28 = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v40, "VidReadWriteMemoryBlockPageRange");
      tlgCreate1Sz_char(v41, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v32 = 6399;
      v42 = &v32;
      v29 = L"VID_IOCTL_READ_MEMORY_BLOCK_PAGE_RANGE";
      v43 = 4;
      v44 = &v33;
      v33 = v28;
      v45 = 4;
      if ( v13 != 2232639 )
        v29 = L"VID_IOCTL_WRITE_MEMORY_BLOCK_PAGE_RANGE";
      tlgCreate1Sz_wchar_t(v46, v29);
      tlgWriteTransfer_EventWriteTransfer((int)&v39, (int)&dword_180029B29, v30, v31, 7u, &v39);
    }
    SetLastError(v28);
    result = 0;
    if ( a10 != nullptr )
      *a10 = 0;
  }
  return result;
}

// ==================== 0x180004050: VidDestroyMemoryBlock ====================
__int64 __fastcall VidDestroyMemoryBlock(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  int Status; // eax
  unsigned int v6; // ebx
  DWORD LastError; // edi
  DWORD v9; // eax
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  DWORD v13; // [rsp+50h] [rbp-59h] BYREF
  int v14; // [rsp+54h] [rbp-55h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-39h] BYREF
  const char *v18; // [rsp+90h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp-11h]
  const char *v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  int *v22; // [rsp+B0h] [rbp+7h]
  __int64 v23; // [rsp+B8h] [rbp+Fh]
  DWORD *v24; // [rsp+C0h] [rbp+17h]
  __int64 v25; // [rsp+C8h] [rbp+1Fh]
  const char *v26; // [rsp+D0h] [rbp+27h]
  __int64 v27; // [rsp+D8h] [rbp+2Fh]

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v19 = 22;
      v18 = "VidDestroyMemoryBlock";
      v20 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v22 = &v14;
      v24 = &v13;
      v26 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDestroyMemoryBlock) | (0x1 << 10)) << 2) | (3) )";
      v21 = 32;
      v14 = 4217;
      v23 = 4;
      v13 = LastError;
      v25 = 4;
      v27 = 108;
      tlgWriteTransfer_EventWriteTransfer(v10, (int)&unk_180029EC4, v11, v12, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221063u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  CloseHandle(v4);
  if ( v6 == 0 )
    goto LABEL_8;
  return v6;
}

// ==================== 0x180004270: VidExoMapGpaRange ====================
__int64 __fastcall VidExoMapGpaRange(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  HANDLE EventW; // rax
  void *v9; // rsi
  int Status; // eax
  unsigned int v11; // ebx
  DWORD LastError; // esi
  DWORD v14; // eax
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  DWORD v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[4]; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+8Ch] [rbp-74h]
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+90h] [rbp-70h] BYREF
  const char *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  const char *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  int *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  DWORD *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  const char *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]

  InputBuffer[3] = a5;
  v22 = a6;
  v23 = a7;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v9 = EventW;
  if ( EventW == nullptr )
  {
    v11 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v26 = 18;
      v25 = "VidExoMapGpaRange";
      v27 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v29 = &v19;
      v31 = &v18;
      v33 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoMapGpaRange) | (0x1 << 10)) << 2) | (0) )";
      v28 = 32;
      v19 = 902;
      v30 = 4;
      v18 = LastError;
      v32 = 4;
      v34 = 104;
      tlgWriteTransfer_EventWriteTransfer(v15, (int)&unk_180029EC4, v16, v17, 7u, &v24);
    }
    SetLastError(LastError);
    return v11;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221258u,
             InputBuffer,
             0x28u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v9, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v14 = RtlNtStatusToDosError(Status);
    SetLastError(v14);
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  CloseHandle(v9);
  if ( v11 == 0 )
    goto LABEL_8;
  return v11;
}

// ==================== 0x1800044a0: VidCreateVaGpaRange ====================
__int64 __fastcall VidCreateVaGpaRange(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  HANDLE EventW; // rdi
  int Status; // eax
  unsigned int v9; // ebx
  DWORD LastError; // edi
  DWORD v12; // eax
  int v13; // r8d
  int v14; // r9d
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v16; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD InputBuffer[4]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  const char *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  const char *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  DWORD *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  const char *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]

  OutputBuffer = 0;
  if ( a6 != nullptr )
  {
    InputBuffer[3] = a5;
    *a6 = -1;
    InputBuffer[0] = a2;
    InputBuffer[1] = a3;
    InputBuffer[2] = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221040u,
                 InputBuffer,
                 0x20u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v12 = RtlNtStatusToDosError(Status);
        SetLastError(v12);
        v9 = 0;
      }
      else
      {
        v9 = 1;
      }
      CloseHandle(EventW);
      if ( v9 != 0 )
      {
        *a6 = OutputBuffer;
        return v9;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v9 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v22 = 20;
      v25 = &v15;
      v21 = "VidCreateVaGpaRange";
      v27 = &v16;
      v23 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v29 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCreateVaGpaRange) | (0x1 << 10)) << 2) | (0) )";
      v24 = 32;
      v15 = 10229;
      v26 = 4;
      v16 = LastError;
      v28 = 4;
      v30 = 106;
      tlgWriteTransfer_EventWriteTransfer((int)"VidCreateVaGpaRange", (int)&unk_180029EC4, v13, v14, 7u, &v20);
    }
    SetLastError(LastError);
    return v9;
  }
  SetLastError(0x57u);
  VidlpTraceError0("VidCreateVaGpaRange", "onecore\\vm\\vid\\dll\\src\\viddll.c", 10214);
  return 0;
}

// ==================== 0x180004730: VidGetVirtualProcessorState ====================
__int64 __fastcall VidGetVirtualProcessorState(void *a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  return VidGetVirtualProcessorStateEx(a1, a4, a5);
}

// ==================== 0x180004760: VidGetVirtualProcessorStateEx ====================
__int64 __fastcall VidGetVirtualProcessorStateEx(HANDLE FileHandle, int a2, int a3, __int64 a4, char a5, __int64 a6)
{
  HANDLE EventW; // rax
  void *v8; // rdi
  int Status; // eax
  unsigned int v10; // ebx
  DWORD LastError; // edi
  DWORD v13; // eax
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  DWORD v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h]
  char v21; // [rsp+68h] [rbp-98h]
  int v22; // [rsp+69h] [rbp-97h]
  __int16 v23; // [rsp+6Dh] [rbp-93h]
  char v24; // [rsp+6Fh] [rbp-91h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27; // [rsp+90h] [rbp-70h] BYREF
  const char *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  const char *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  DWORD *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  const char *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]

  v22 = 0;
  v25 = a6;
  v23 = 0;
  v24 = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v20 = a4;
  v21 = a5;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v8 = EventW;
  if ( EventW == nullptr )
  {
    v10 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v29 = 30;
      v28 = "VidGetVirtualProcessorStateEx";
      v30 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v32 = &v18;
      v34 = &v17;
      v36 = "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionGetVirtualProcessorState) | (0x1 << 10)) << 2) | (3) )";
      v31 = 32;
      v18 = 1578;
      v33 = 4;
      v17 = LastError;
      v35 = 4;
      v37 = 122;
      tlgWriteTransfer_EventWriteTransfer(v14, (int)&unk_180029EC4, v15, v16, 7u, &v27);
    }
    SetLastError(LastError);
    return v10;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210CBu,
             InputBuffer,
             0x20u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v8, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v13 = RtlNtStatusToDosError(Status);
    SetLastError(v13);
    v10 = 0;
  }
  else
  {
    v10 = 1;
  }
  CloseHandle(v8);
  if ( v10 == 0 )
    goto LABEL_8;
  return v10;
}

// ==================== 0x1800049a0: VidSetPartitionProperty ====================
__int64 __fastcall VidSetPartitionProperty(HANDLE FileHandle, __int64 a2, __int64 a3)
{
  HANDLE GlobalVidObject; // rbx
  HANDLE EventW; // rax
  void *v7; // rdi
  int Status; // eax
  unsigned int v9; // ebx
  DWORD LastError; // edi
  DWORD v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  DWORD v16; // [rsp+50h] [rbp-79h] BYREF
  int v17; // [rsp+54h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-71h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  const char *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  const char *v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  int *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  DWORD *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]
  const char *v29; // [rsp+E0h] [rbp+17h]
  __int64 v30; // [rsp+E8h] [rbp+1Fh]

  GlobalVidObject = FileHandle;
  if ( FileHandle == (HANDLE)-1LL )
    GlobalVidObject = VidpGetGlobalVidObject(0);
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_10:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v22 = 24;
      v21 = "VidSetPartitionProperty";
      v23 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v25 = &v17;
      v27 = &v16;
      v29 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetPartitionProperty) | (0x1 << 10)) << 2) | (3) )";
      v24 = 32;
      v17 = 3188;
      v26 = 4;
      v16 = LastError;
      v28 = 4;
      v30 = 110;
      tlgWriteTransfer_EventWriteTransfer(v13, (int)&unk_180029EC4, v14, v15, 7u, &v20);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             GlobalVidObject,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221197u,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  CloseHandle(v7);
  if ( v9 == 0 )
    goto LABEL_10;
  return v9;
}

// ==================== 0x180004bc0: VidExoInstallIntercept ====================
__int64 __fastcall VidExoInstallIntercept(HANDLE FileHandle, int a2, int a3, __int64 *a4)
{
  __int64 v4; // rax
  HANDLE EventW; // rax
  void *v7; // rdi
  int Status; // eax
  unsigned int v9; // ebx
  DWORD LastError; // edi
  DWORD v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  DWORD v16; // [rsp+50h] [rbp-79h] BYREF
  int v17; // [rsp+54h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-71h] BYREF
  _DWORD InputBuffer[4]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v20; // [rsp+78h] [rbp-51h]
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-49h] BYREF
  const char *v22; // [rsp+A0h] [rbp-29h]
  __int64 v23; // [rsp+A8h] [rbp-21h]
  const char *v24; // [rsp+B0h] [rbp-19h]
  __int64 v25; // [rsp+B8h] [rbp-11h]
  int *v26; // [rsp+C0h] [rbp-9h]
  __int64 v27; // [rsp+C8h] [rbp-1h]
  DWORD *v28; // [rsp+D0h] [rbp+7h]
  __int64 v29; // [rsp+D8h] [rbp+Fh]
  const char *v30; // [rsp+E0h] [rbp+17h]
  __int64 v31; // [rsp+E8h] [rbp+1Fh]

  v4 = *a4;
  InputBuffer[1] = 0;
  InputBuffer[3] = 0;
  v20 = v4;
  InputBuffer[0] = a3;
  InputBuffer[2] = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v23 = 23;
      v22 = "VidExoInstallIntercept";
      v24 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v26 = &v17;
      v28 = &v16;
      v30 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoInstallIntercept) | (0x1 << 10)) << 2) | (0) )";
      v25 = 32;
      v17 = 13785;
      v27 = 4;
      v16 = LastError;
      v29 = 4;
      v31 = 109;
      tlgWriteTransfer_EventWriteTransfer(v13, (int)&unk_180029EC4, v14, v15, 7u, &v21);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22127Cu,
             InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  CloseHandle(v7);
  if ( v9 == 0 )
    goto LABEL_8;
  return v9;
}

// ==================== 0x180004de0: VidQueryVaGpaRangeWorkingSetInfo ====================
__int64 __fastcall VidQueryVaGpaRangeWorkingSetInfo(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-79h] BYREF
  int v16; // [rsp+54h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-71h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-49h] BYREF
  const char *v20; // [rsp+A0h] [rbp-29h]
  __int64 v21; // [rsp+A8h] [rbp-21h]
  const char *v22; // [rsp+B0h] [rbp-19h]
  __int64 v23; // [rsp+B8h] [rbp-11h]
  int *v24; // [rsp+C0h] [rbp-9h]
  __int64 v25; // [rsp+C8h] [rbp-1h]
  DWORD *v26; // [rsp+D0h] [rbp+7h]
  __int64 v27; // [rsp+D8h] [rbp+Fh]
  const char *v28; // [rsp+E0h] [rbp+17h]
  __int64 v29; // [rsp+E8h] [rbp+1Fh]

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v21 = 33;
      v20 = "VidQueryVaGpaRangeWorkingSetInfo";
      v22 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v24 = &v16;
      v26 = &v15;
      v28 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionQueryVaGpaRangeWorkingSetInfo) | (0x1 << 10)) << 2) | (0) )";
      v23 = 32;
      v16 = 12241;
      v25 = 4;
      v15 = LastError;
      v27 = 4;
      v29 = 119;
      tlgWriteTransfer_EventWriteTransfer(v11, (int)&unk_180029EC4, v12, v13, 7u, &v19);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221138u,
             InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x180004fe0: VidStopVirtualProcessor ====================
__int64 __fastcall VidStopVirtualProcessor(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-59h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-55h] BYREF
  int v15; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-39h] BYREF
  const char *v18; // [rsp+90h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp-11h]
  const char *v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  int *v22; // [rsp+B0h] [rbp+7h]
  __int64 v23; // [rsp+B8h] [rbp+Fh]
  DWORD *v24; // [rsp+C0h] [rbp+17h]
  __int64 v25; // [rsp+C8h] [rbp+1Fh]
  const char *v26; // [rsp+D0h] [rbp+27h]
  __int64 v27; // [rsp+D8h] [rbp+2Fh]

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    if ( GetLastError() != -1070137316 )
    {
      LastError = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        v19 = 24;
        v18 = "VidStopVirtualProcessor";
        v20 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
        v22 = &v15;
        v24 = &v13;
        v26 = "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionStopVirtualProcessor) | (0x1 << 10)) << 2) | (0) )";
        v21 = 32;
        v15 = 1410;
        v23 = 4;
        v13 = LastError;
        v25 = 4;
        v27 = 118;
        tlgWriteTransfer_EventWriteTransfer(v9, (int)&unk_180029EC4, v10, v11, 7u, &v17);
      }
      SetLastError(LastError);
    }
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211B8u,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x1800051f0: VidMessageSlotMap ====================
__int64 __fastcall VidMessageSlotMap(HANDLE FileHandle, __int64 a2, int a3)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  int InputBuffer; // [rsp+50h] [rbp-79h] BYREF
  int v16; // [rsp+54h] [rbp-75h] BYREF
  DWORD v17; // [rsp+58h] [rbp-71h] BYREF
  __int64 OutputBuffer; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  const char *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  const char *v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  int *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  DWORD *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]
  const char *v29; // [rsp+E0h] [rbp+17h]
  __int64 v30; // [rsp+E8h] [rbp+1Fh]

  InputBuffer = a3;
  OutputBuffer = 0;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221108u,
               &InputBuffer,
               4u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *(_QWORD *)a2 = OutputBuffer;
      *(_DWORD *)(a2 + 8) = a3;
      return v7;
    }
  }
  else
  {
    v7 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    v22 = 18;
    v21 = "VidMessageSlotMap";
    v23 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
    v25 = &v16;
    v27 = &v17;
    v29 = "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMessageSlotMap) | (0x1 << 10)) << 2) | (0) )";
    v24 = 32;
    v16 = 2788;
    v26 = 4;
    v17 = LastError;
    v28 = 4;
    v30 = 112;
    tlgWriteTransfer_EventWriteTransfer(v11, (int)&unk_180029EC4, v12, v13, 7u, &v20);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x180005420: VidExoAccessVaFault ====================
__int64 __fastcall VidExoAccessVaFault(HANDLE FileHandle, __int64 a2, int a3, unsigned __int8 a4, unsigned int a5)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  int Status; // eax
  unsigned int v9; // ebx
  DWORD LastError; // edi
  DWORD v12; // eax
  int v14; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v15; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[3]; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v20; // [rsp+B0h] [rbp-50h]
  int v21; // [rsp+B8h] [rbp-48h]
  int v22; // [rsp+BCh] [rbp-44h]
  const char *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  const char *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  DWORD *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  const char *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]

  InputBuffer[2] = a5;
  InputBuffer[0] = a2;
  LODWORD(InputBuffer[1]) = a3;
  HIDWORD(InputBuffer[1]) = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2
      && (qword_18002E010 & 0x100) != 0
      && (qword_18002E018 & 0x100) == qword_18002E018 )
    {
      v24 = 20;
      v23 = "VidExoAccessVaFault";
      v25 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v27 = &v14;
      v26 = 32;
      v29 = &v15;
      v14 = 12613;
      v31 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoAccessFault) | (0x1 << 10)) << 2) | (3) )";
      EventDescriptor.Level = 2u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      UserData.Ptr = (ULONGLONG)off_18002E008;
      v28 = 4;
      v15 = LastError;
      v30 = 4;
      v32 = 104;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Keyword = 256;
      UserData.Size = *(unsigned __int16 *)off_18002E008;
      v20 = &unk_180029ECF;
      UserData.Reserved = 2;
      v21 = 68;
      v22 = 1;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 7u, &UserData);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221267u,
             InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  CloseHandle(v7);
  if ( v9 == 0 )
    goto LABEL_8;
  return v9;
}

// ==================== 0x1800056f0: VidUnmapMemoryBlockPageRange ====================
__int64 __fastcall VidUnmapMemoryBlockPageRange(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rsi
  int Status; // eax
  unsigned int v6; // ebx
  DWORD LastError; // esi
  DWORD v9; // eax
  int v11; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v17; // [rsp+A0h] [rbp-60h]
  int v18; // [rsp+A8h] [rbp-58h]
  int v19; // [rsp+ACh] [rbp-54h]
  const char *v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  const char *v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  int *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  DWORD *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  const char *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]

  if ( a2 != -1 )
  {
    InputBuffer = a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v4 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2211E3u,
                 &InputBuffer,
                 8u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v4, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v9 = RtlNtStatusToDosError(Status);
        SetLastError(v9);
        v6 = 0;
      }
      else
      {
        v6 = 1;
      }
      CloseHandle(v4);
      if ( v6 != 0 )
        return v6;
    }
    else
    {
      v6 = 0;
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2
      && (qword_18002E010 & 0x100) != 0
      && (qword_18002E018 & 0x100) == qword_18002E018 )
    {
      v21 = 29;
      v20 = "VidUnmapMemoryBlockPageRange";
      v22 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v24 = &v11;
      v23 = 32;
      v26 = &v12;
      v11 = 6026;
      v28 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionUnmapMemoryBlockPageRange) | (0x1 << 10)) << 2) | (3) )";
      EventDescriptor.Level = 2u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      UserData.Ptr = (ULONGLONG)off_18002E008;
      v25 = 4;
      v12 = LastError;
      v27 = 4;
      v29 = 115;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Keyword = 256;
      UserData.Size = *(unsigned __int16 *)off_18002E008;
      v17 = &unk_180029ECF;
      UserData.Reserved = 2;
      v18 = 68;
      v19 = 1;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 7u, &UserData);
    }
    SetLastError(LastError);
    return v6;
  }
  SetLastError(0x57u);
  VidlpTraceError0("VidUnmapMemoryBlockPageRange", "onecore\\vm\\vid\\dll\\src\\viddll.c", 6012);
  return 0;
}

// ==================== 0x1800059f0: VidDmBalloon ====================
__int64 __fastcall VidDmBalloon(void *a1, const void *a2, unsigned int a3, _QWORD *a4, _DWORD *a5, _QWORD *a6)
{
  HANDLE EventW; // rdi
  unsigned int v11; // ebx
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // edi
  int v15; // r8d
  int v16; // r9d
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v19; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __int128 OutputBuffer; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h]
  _BYTE InputBuffer[4096]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v24; // [rsp+1080h] [rbp+F80h]
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+1090h] [rbp+F90h] BYREF
  char v26[16]; // [rsp+10B0h] [rbp+FB0h] BYREF
  char v27[16]; // [rsp+10C0h] [rbp+FC0h] BYREF
  int *v28; // [rsp+10D0h] [rbp+FD0h]
  __int64 v29; // [rsp+10D8h] [rbp+FD8h]
  DWORD *v30; // [rsp+10E0h] [rbp+FE0h]
  __int64 v31; // [rsp+10E8h] [rbp+FE8h]
  char v32[16]; // [rsp+10F0h] [rbp+FF0h] BYREF

  memset_0(InputBuffer, 0, 0x1008u);
  v22 = 0;
  OutputBuffer = 0;
  if ( a2 != nullptr && a3 <= 0x200 && a4 != nullptr && a5 != nullptr && a6 != nullptr )
  {
    *a4 = 0;
    *a5 = 0;
    *a6 = 0;
    memcpy_0(InputBuffer, a2, 8LL * a3);
    v24 = a3;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 a1,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221077u,
                 InputBuffer,
                 0x1008u,
                 &OutputBuffer,
                 0x18u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v11 = 1;
      }
      else
      {
        v13 = RtlNtStatusToDosError(Status);
        SetLastError(v13);
        v11 = 0;
      }
      CloseHandle(EventW);
      if ( v11 != 0 )
      {
        *a4 = OutputBuffer;
        *a5 = DWORD2(OutputBuffer);
        *a6 = v22;
        return v11;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v11 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v26, "VidDmBalloon");
      tlgCreate1Sz_char(v27, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 7284;
      v28 = &v18;
      v29 = 4;
      v30 = &v19;
      v19 = LastError;
      v31 = 4;
      tlgCreate1Sz_char(
        v32,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmBalloon) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v25, (int)&unk_180029EC4, v15, v16, 7u, &v25);
    }
    SetLastError(LastError);
    return v11;
  }
  else
  {
    SetLastError(0x57u);
    VidlpTraceError0("VidDmBalloon", "onecore\\vm\\vid\\dll\\src\\viddll.c", 7267);
    return 0;
  }
}

// ==================== 0x180005cf0: VidDllStatsPartitionSetup ====================
bool __fastcall VidDllStatsPartitionSetup(__int128 *a1, __int64 a2, void *a3)
{
  __int64 v6; // rax
  DWORD v7; // ebx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 Instance; // rax
  DWORD LastError; // eax
  __int64 v16; // r8
  ULONG v17; // ebx
  PPERF_COUNTERSET_INSTANCE *v18; // rdx
  struct _UNICODE_STRING GuidString; // [rsp+30h] [rbp-A8h] BYREF
  GUID Guid; // [rsp+40h] [rbp-98h] BYREF
  __int16 v22; // [rsp+50h] [rbp-88h] BYREF
  __int128 v23; // [rsp+52h] [rbp-86h]
  __int128 v24; // [rsp+62h] [rbp-76h]
  __int128 v25; // [rsp+72h] [rbp-66h]
  __int128 v26; // [rsp+82h] [rbp-56h]
  __int64 v27; // [rsp+92h] [rbp-46h]
  __int16 v28; // [rsp+9Ah] [rbp-3Eh]

  GuidString = 0;
  Guid = 0;
  AcquireSRWLockExclusive(&g_VidStatsContext);
  v6 = -1;
  do
    ++v6;
  while ( *((_WORD *)a1 + v6) != 0 );
  if ( v6 != 36 )
  {
    v7 = 87;
    VidlpTraceError0("VidDllStatsPartitionSetup", "onecore\\vm\\vid\\dll\\src\\viddllstats.c", 287);
LABEL_5:
    ReleaseSRWLockExclusive(&g_VidStatsContext);
    VidDllStatsPartitionTeardown(a3);
    goto LABEL_21;
  }
  v8 = *a1;
  v9 = a1[1];
  v22 = 123;
  v23 = v8;
  v28 = 125;
  v10 = a1[2];
  GuidString.Buffer = (PWSTR)&v22;
  v24 = v9;
  GuidString.Length = 0x4Cu;
  GuidString.MaximumLength = 0x4Cu;
  v11 = a1[3];
  v25 = v10;
  v27 = *((_QWORD *)a1 + 8);
  v26 = v11;
  if ( RtlGUIDFromString(&GuidString, &Guid) < 0 )
  {
    v7 = 87;
    VidlpTraceError0("VidDllStatsPartitionSetup", "onecore\\vm\\vid\\dll\\src\\viddllstats.c", 301);
    goto LABEL_5;
  }
  v13 = VidDllPartitionContextGet(a3);
  if ( v13 == 0 )
  {
    v7 = 87;
    VidlpTraceError0("VidDllStatsPartitionSetup", "onecore\\vm\\vid\\dll\\src\\viddllstats.c", 309);
    goto LABEL_5;
  }
  Instance = VmPerfCreateInstance(ProviderHandle, v12, a2, Guid.Data1);
  *(_QWORD *)(v13 + 32) = Instance;
  if ( Instance == 0 )
  {
    LastError = GetLastError();
    v16 = 337;
    goto LABEL_14;
  }
  qword_180032E00 = Instance;
  if ( (unsigned int)VidDllStatspMapPartition(a3) == 0 )
  {
    LastError = GetLastError();
    v16 = 349;
LABEL_14:
    v7 = LastError;
    VidlpTraceError0("VidDllStatsPartitionSetup", "onecore\\vm\\vid\\dll\\src\\viddllstats.c", v16);
    ReleaseSRWLockExclusive(&g_VidStatsContext);
    if ( v7 != 0 )
      VidDllStatsPartitionTeardown(a3);
    goto LABEL_21;
  }
  v17 = 1;
  if ( *(_DWORD *)(v13 + 48) > 1u )
  {
    do
    {
      v18 = *(PPERF_COUNTERSET_INSTANCE **)(v13 + 32);
      if ( v18 != nullptr )
        PerfSetCounterRefValue(ProviderHandle, *v18, v17, (PVOID)(*(_QWORD *)(v13 + 40) + 8LL * v17));
      ++v17;
    }
    while ( v17 < *(_DWORD *)(v13 + 48) );
  }
  v7 = 0;
  ReleaseSRWLockExclusive(&g_VidStatsContext);
LABEL_21:
  SetLastError(v7);
  return v7 == 0;
}

// ==================== 0x180005fa0: VidDllStatsGetPartitionCounters ====================
__int64 __fastcall VidDllStatsGetPartitionCounters(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  DWORD LastError; // edi
  unsigned int i; // r8d
  __int64 v13; // r10
  unsigned int v14; // ecx
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  const int *v18; // rdx
  int *v19; // rax
  int v20; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v21[3]; // [rsp+34h] [rbp-35h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v24[16]; // [rsp+70h] [rbp+7h] BYREF
  int *v25; // [rsp+80h] [rbp+17h]
  __int64 v26; // [rsp+88h] [rbp+1Fh]
  int *v27; // [rsp+90h] [rbp+27h]
  __int64 v28; // [rsp+98h] [rbp+2Fh]

  v8 = 0x80004005;
  AcquireSRWLockShared(&g_VidStatsContext);
  if ( byte_180032DE0 == 0 )
  {
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 <= 2 || (unsigned __int8)tlgKeywordOn() == 0 )
      goto LABEL_4;
    tlgCreate1Sz_char(v23, "VidDllStatsGetPartitionCounters");
    tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddllstats.c");
    v20 = 479;
    v25 = &v20;
    v18 = (const int *)&unk_180029E83;
    v19 = v21;
    v21[0] = LastError;
    goto LABEL_18;
  }
  v9 = VidDllPartitionContextGet(a1);
  if ( v9 == 0 || *(_QWORD *)(v9 + 40) == 0 )
  {
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidDllStatsGetPartitionCounters");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddllstats.c");
      v21[0] = 486;
      v25 = v21;
      v18 = &dword_180029E42;
      v19 = &v20;
      v20 = LastError;
LABEL_18:
      v27 = v19;
      v26 = 4;
      v28 = 4;
      tlgWriteTransfer_EventWriteTransfer(v15, (int)v18, v16, v17, 6u, &v22);
    }
LABEL_4:
    SetLastError(LastError);
    goto LABEL_5;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= a2 )
    {
      v8 = 0;
      goto LABEL_5;
    }
    v13 = i;
    v14 = *(_DWORD *)(a3 + 4LL * i);
    if ( v14 >= *(_DWORD *)(v9 + 48) )
      break;
    *(_QWORD *)(a4 + 8 * v13) = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 8LL * v14);
  }
  VidlpTraceError0("VidDllStatsGetPartitionCounters", "onecore\\vm\\vid\\dll\\src\\viddllstats.c", 497);
LABEL_5:
  ReleaseSRWLockShared(&g_VidStatsContext);
  return v8;
}

// ==================== 0x1800061b0: VidDllPartitionContextGet ====================
unsigned __int64 __fastcall VidDllPartitionContextGet(unsigned __int64 a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rcx

  result = xmmword_180032DE8;
  if ( (BYTE8(xmmword_180032DE8) & 1) != 0 )
  {
    if ( (_QWORD)xmmword_180032DE8 == 0 )
      goto LABEL_17;
    result = (unsigned __int64)&xmmword_180032DE8 ^ xmmword_180032DE8;
  }
  if ( result == 0 )
  {
LABEL_17:
    VidlpTraceError0("VidDllPartitionContextGet", "onecore\\vm\\vid\\dll\\src\\viddllpartition.c", 344);
    return 0;
  }
  do
  {
    if ( a1 > *(_QWORD *)(result + 24) )
    {
      v3 = *(_QWORD *)(result + 8);
      if ( (BYTE8(xmmword_180032DE8) & 1) == 0 || v3 == 0 )
        goto LABEL_6;
    }
    else
    {
      if ( a1 >= *(_QWORD *)(result + 24) )
        break;
      v3 = *(_QWORD *)result;
      if ( (BYTE8(xmmword_180032DE8) & 1) == 0 || v3 == 0 )
      {
LABEL_6:
        result = v3;
        continue;
      }
    }
    result ^= v3;
  }
  while ( result != 0 );
  if ( result == 0 )
    goto LABEL_17;
  return result;
}

// ==================== 0x180006250: VidDllStatspMapPartition ====================
__int64 __fastcall VidDllStatspMapPartition(HANDLE FileHandle, _QWORD *a2, _DWORD *a3)
{
  HANDLE EventW; // r14
  unsigned int v7; // ebp
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // ebx
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-D8h] BYREF
  DWORD v15; // [rsp+54h] [rbp-D4h] BYREF
  __int128 OutputBuffer; // [rsp+58h] [rbp-D0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-A8h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-88h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-78h] BYREF
  int *v21; // [rsp+C0h] [rbp-68h]
  __int64 v22; // [rsp+C8h] [rbp-60h]
  DWORD *v23; // [rsp+D0h] [rbp-58h]
  __int64 v24; // [rsp+D8h] [rbp-50h]
  char v25[16]; // [rsp+E0h] [rbp-48h] BYREF

  OutputBuffer = 0;
  if ( a2 != nullptr && a3 != nullptr )
  {
    *a2 = 0;
    *a3 = 0;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2211B0u,
                 nullptr,
                 0,
                 &OutputBuffer,
                 0x10u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v7 = 1;
      }
      else
      {
        v9 = RtlNtStatusToDosError(Status);
        SetLastError(v9);
        v7 = 0;
      }
      CloseHandle(EventW);
      if ( v7 != 0 )
      {
        *a2 = OutputBuffer;
        *a3 = DWORD2(OutputBuffer);
        return v7;
      }
    }
    else
    {
      VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v7 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidDllStatspMapPartition");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddllstats.c");
      v14 = 183;
      v21 = &v14;
      v22 = 4;
      v23 = &v15;
      v15 = LastError;
      v24 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionStatisticsMap) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  SetLastError(0x57u);
  VidlpTraceError0("VidDllStatspMapPartition", "onecore\\vm\\vid\\dll\\src\\viddllstats.c", 172);
  return 0;
}

// ==================== 0x180006510: VidDllStatspComparePartitionHandles ====================
__int64 __fastcall VidDllStatspComparePartitionHandles(_QWORD *a1, __int64 a2)
{
  if ( *a1 > *(_QWORD *)(a2 + 24) )
    return 1;
  else
    return (unsigned int)-(*a1 < *(_QWORD *)(a2 + 24));
}

// ==================== 0x180006530: VidGetSystemInformation ====================
__int64 __fastcall VidGetSystemInformation(
        HANDLE FileHandle,
        int a2,
        const void *a3,
        unsigned int a4,
        void *a5,
        ULONG OutputBufferLength,
        _DWORD *a7)
{
  int Information; // r14d
  size_t v9; // rdi
  unsigned int v12; // ebp
  HANDLE ProcessHeap; // rax
  _DWORD *v14; // rax
  void *InputBuffer; // rbx
  HANDLE EventW; // rax
  void *v18; // r15
  unsigned int v19; // edi
  DWORD LastError; // ebx
  int v21; // r8d
  int v22; // r9d
  int Status; // eax
  DWORD v24; // eax
  int v25; // [rsp+50h] [rbp-D8h] BYREF
  PVOID OutputBuffer; // [rsp+58h] [rbp-D0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v29[16]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v30[16]; // [rsp+A0h] [rbp-88h] BYREF
  int *v31; // [rsp+B0h] [rbp-78h]
  __int64 v32; // [rsp+B8h] [rbp-70h]
  PVOID *p_OutputBuffer; // [rsp+C0h] [rbp-68h]
  __int64 v34; // [rsp+C8h] [rbp-60h]
  _BYTE v35[16]; // [rsp+D0h] [rbp-58h] BYREF

  Information = 0;
  v9 = a4;
  OutputBuffer = a5;
  if ( a7 != nullptr )
    *a7 = 0;
  v12 = a4 + 8;
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 8u, v12);
  InputBuffer = v14;
  if ( v14 == nullptr )
  {
    SetLastError(0xEu);
    VidlpTraceError0("VidGetSystemInformation", "onecore\\vm\\vid\\dll\\src\\viddll.c", 9445);
    return 0;
  }
  *v14 = a2;
  v14[1] = v9;
  if ( (_DWORD)v9 != 0 )
    memcpy_0(v14 + 2, a3, v9);
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v18 = EventW;
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x220054u,
               InputBuffer,
               v9 + 8,
               OutputBuffer,
               OutputBufferLength);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(v18, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      Information = IoStatusBlock.Information;
      v19 = 1;
    }
    else
    {
      v24 = RtlNtStatusToDosError(Status);
      SetLastError(v24);
      v19 = 0;
    }
    CloseHandle(v18);
    if ( v19 != 0 )
    {
      if ( a7 != nullptr )
        *a7 = Information;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
      return v19;
    }
  }
  else
  {
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v19 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v29, "VidGetSystemInformation");
    tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v25 = 9466;
    v31 = &v25;
    v32 = 4;
    p_OutputBuffer = &OutputBuffer;
    LODWORD(OutputBuffer) = LastError;
    v34 = 4;
    tlgCreate1Sz_char(v35, "VID_IOCTL_GET_SYSTEM_INFORMATION");
    tlgWriteTransfer_EventWriteTransfer((int)&v28, (int)&unk_180029EC4, v21, v22, 7u, &v28);
  }
  SetLastError(LastError);
  return v19;
}

// ==================== 0x180006830: VidMapVpStatePage ====================
__int64 __fastcall VidMapVpStatePage(HANDLE FileHandle, int a2, int a3, _QWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-79h] BYREF
  DWORD v16; // [rsp+54h] [rbp-75h] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-71h] BYREF
  __int64 OutputBuffer; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  const char *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  const char *v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  int *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  DWORD *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]
  const char *v29; // [rsp+E0h] [rbp+17h]
  __int64 v30; // [rsp+E8h] [rbp+1Fh]

  InputBuffer[0] = a2;
  OutputBuffer = 0;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x2210F0u,
               InputBuffer,
               8u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a4 = OutputBuffer;
      return v7;
    }
  }
  else
  {
    v7 = 0;
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    v22 = 18;
    v21 = "VidMapVpStatePage";
    v23 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
    v25 = &v15;
    v27 = &v16;
    v29 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMapVpStatePage) | (0x1 << 10)) << 2) | (0) )";
    v24 = 32;
    v15 = 12349;
    v26 = 4;
    v16 = LastError;
    v28 = 4;
    v30 = 104;
    tlgWriteTransfer_EventWriteTransfer(v11, (int)&unk_180029EC4, v12, v13, 7u, &v20);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x180006ad0: VmPerfCreateInstance2 ====================
__int64 __fastcall VmPerfCreateInstance2(
        HANDLE ProviderHandle,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        ULONG Id,
        _QWORD *a6)
{
  __int64 v9; // rbp
  HANDLE ProcessHeap; // rax
  LPVOID v11; // rdi
  __int64 v13; // rsi
  size_t v14; // rsi
  HANDLE v15; // rax
  wchar_t *v16; // rax
  DWORD LastError; // ebx
  PPERF_COUNTERSET_INSTANCE Instance; // rax

  v9 = 0;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 0x18u);
  if ( v11 == nullptr )
  {
    *a6 = 0;
    return 14;
  }
  v13 = -1;
  do
    ++v13;
  while ( a3[v13] != 0 );
  v14 = v13 + 1;
  if ( a4 != 0 )
  {
    v9 = -1;
    do
      ++v9;
    while ( *(_WORD *)(a4 + 2 * v9) != 0 );
    v14 += v9 + 1;
  }
  v15 = GetProcessHeap();
  v16 = (wchar_t *)HeapAlloc(v15, 8u, 2 * v14);
  *((_QWORD *)v11 + 1) = v16;
  if ( v16 == nullptr )
  {
    LastError = 14;
LABEL_17:
    VmPerfDeleteInstance(ProviderHandle, v11);
    *a6 = 0;
    return LastError;
  }
  if ( v9 != 0 )
  {
    if ( StringCchPrintfW(v16, v14, L"%s:%s", a4, a3) < 0 )
    {
      LastError = 111;
      goto LABEL_17;
    }
  }
  else
  {
    wcscpy_s(v16, v14, a3);
  }
  VmPerfpCleanNameString(*((_QWORD *)v11 + 1), v14);
  Instance = PerfCreateInstance(ProviderHandle, &VidPartitionObjectGuid, *((PCWSTR *)v11 + 1), Id);
  *(_QWORD *)v11 = Instance;
  if ( Instance != nullptr )
  {
    *a6 = v11;
    return 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError != 0 )
      goto LABEL_17;
    *a6 = v11;
    return 0;
  }
}

// ==================== 0x180006c70: VidQueryMemoryBlockInformation ====================
__int64 __fastcall VidQueryMemoryBlockInformation(
        void *a1,
        __int64 a2,
        int a3,
        const void *a4,
        unsigned int Size,
        void *a6,
        unsigned int a7,
        unsigned int *a8)
{
  unsigned int v10; // ebx
  DWORD LastError; // esi
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  _DWORD *InputBuffer; // r12
  unsigned int *OutputBuffer; // rsi
  HANDLE EventW; // r15
  int Status; // eax
  DWORD v19; // eax
  DWORD v20; // r15d
  int v21; // r8d
  int v22; // r9d
  DWORD v23; // ecx
  HANDLE FileHandle; // [rsp+50h] [rbp-99h] BYREF
  __int64 v26; // [rsp+58h] [rbp-91h] BYREF
  unsigned int *v27; // [rsp+60h] [rbp-89h]
  void *v28; // [rsp+68h] [rbp-81h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-79h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+80h] [rbp-69h] BYREF
  const char *v31; // [rsp+A0h] [rbp-49h] BYREF
  int v32; // [rsp+A8h] [rbp-41h]
  int v33; // [rsp+ACh] [rbp-3Dh]
  const char *v34; // [rsp+B0h] [rbp-39h] BYREF
  int v35; // [rsp+B8h] [rbp-31h]
  int v36; // [rsp+BCh] [rbp-2Dh]
  HANDLE *p_FileHandle; // [rsp+C0h] [rbp-29h]
  int v38; // [rsp+C8h] [rbp-21h]
  int v39; // [rsp+CCh] [rbp-1Dh]
  HANDLE *v40; // [rsp+D0h] [rbp-19h]
  int v41; // [rsp+D8h] [rbp-11h]
  int v42; // [rsp+DCh] [rbp-Dh]
  const char *v43; // [rsp+E0h] [rbp-9h]
  int v44; // [rsp+E8h] [rbp-1h]
  int v45; // [rsp+ECh] [rbp+3h]

  v28 = a6;
  FileHandle = a1;
  v27 = a8;
  v26 = a2;
  if ( (a4 != nullptr) != (Size != 0) )
  {
    v10 = 0;
    SetLastError(0x57u);
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(&v31, "VidQueryMemoryBlockInformation");
      tlgCreate1Sz_char(&v34, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v39 = 0;
      v42 = 0;
      p_FileHandle = &FileHandle;
      v40 = (HANDLE *)&v26;
      LODWORD(FileHandle) = 13260;
      v38 = 4;
      LODWORD(v26) = LastError;
      v41 = 4;
      tlgWriteTransfer_EventWriteTransfer(v12, (int)&dword_180029BC3, v13, v14, 6u, &v30);
    }
    SetLastError(LastError);
    return v10;
  }
  if ( Size >= 0xFFFFFFF4 )
  {
    v10 = 0;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741675);
    VidlpTraceError0("VidQueryMemoryBlockInformation", "onecore\\vm\\vid\\dll\\src\\viddll.c", 13280);
    return v10;
  }
  if ( a7 >= 0xFFFFFFFC )
  {
    v10 = 0;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741675);
    VidlpTraceError0("VidQueryMemoryBlockInformation", "onecore\\vm\\vid\\dll\\src\\viddll.c", 13297);
    return v10;
  }
  InputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 12);
  if ( InputBuffer == nullptr )
  {
    v10 = 0;
    SetLastError(0xEu);
    VidlpTraceError0("VidQueryMemoryBlockInformation", "onecore\\vm\\vid\\dll\\src\\viddll.c", 13313);
    return v10;
  }
  OutputBuffer = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, a7 + 4);
  if ( OutputBuffer == nullptr )
  {
    v10 = 0;
    SetLastError(0xEu);
    VidlpTraceError0("VidQueryMemoryBlockInformation", "onecore\\vm\\vid\\dll\\src\\viddll.c", 13326);
    goto LABEL_32;
  }
  *(_QWORD *)InputBuffer = v26;
  InputBuffer[2] = a3;
  if ( a4 != nullptr )
    memcpy_0(InputBuffer + 3, a4, Size);
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0("VidIoControl", "onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v10 = 0;
LABEL_22:
    GetLastError();
    v20 = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v45 = 0;
      p_FileHandle = (HANDLE *)&v26;
      v40 = &FileHandle;
      v43 = "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionQueryMemoryBlockInformation) | (0x1 << 10)) << 2) | (0) )";
      v31 = "VidQueryMemoryBlockInformation";
      v32 = 31;
      v34 = "onecore\\vm\\vid\\dll\\src\\viddll.c";
      v35 = 32;
      LODWORD(v26) = 13350;
      v38 = 4;
      LODWORD(FileHandle) = v20;
      v41 = 4;
      v44 = 117;
      tlgWriteTransfer_EventWriteTransfer(
        (int)"VidQueryMemoryBlockInformation",
        (int)&unk_180029EC4,
        v21,
        v22,
        7u,
        &v30);
    }
    v23 = v20;
    goto LABEL_30;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221248u,
             InputBuffer,
             Size + 12,
             OutputBuffer,
             a7 + 4);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v10 = 1;
  }
  else
  {
    v19 = RtlNtStatusToDosError(Status);
    SetLastError(v19);
    v10 = 0;
  }
  CloseHandle(EventW);
  if ( v10 == 0 )
    goto LABEL_22;
  if ( v27 != nullptr )
    *v27 = *OutputBuffer;
  if ( *OutputBuffer > a7 )
  {
    v10 = 0;
    v23 = 122;
LABEL_30:
    SetLastError(v23);
    goto LABEL_32;
  }
  memcpy_0(v28, OutputBuffer + 1, *OutputBuffer);
  v10 = 1;
LABEL_32:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
  if ( OutputBuffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  return v10;
}

// ==================== 0x180007140: VidlpTraceError0 ====================
void __fastcall VidlpTraceError0(__int64 a1, __int64 a2, int a3)
{
  DWORD LastError; // ebx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  int v10; // [rsp+30h] [rbp-98h] BYREF
  DWORD v11; // [rsp+34h] [rbp-94h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-88h] BYREF
  char v13[16]; // [rsp+60h] [rbp-68h] BYREF
  char v14[16]; // [rsp+70h] [rbp-58h] BYREF
  int *v15; // [rsp+80h] [rbp-48h]
  __int64 v16; // [rsp+88h] [rbp-40h]
  DWORD *v17; // [rsp+90h] [rbp-38h]
  __int64 v18; // [rsp+98h] [rbp-30h]

  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v13, a1);
    tlgCreate1Sz_char(v14, a2);
    v10 = a3;
    v15 = &v10;
    v16 = 4;
    v17 = &v11;
    v11 = LastError;
    v18 = 4;
    tlgWriteTransfer_EventWriteTransfer(v7, (int)&dword_180029BC3, v8, v9, 6u, &v12);
  }
  SetLastError(LastError);
}

// ==================== 0x180007240: VidMapHvLocalStatsPage ====================
__int64 __fastcall VidMapHvLocalStatsPage(HANDLE FileHandle, unsigned __int8 a2, int a3, char a4, PVOID OutputBuffer)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  char v19; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  DWORD *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  char v27[16]; // [rsp+E0h] [rbp-20h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v19 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidMapHvLocalStatsPage");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 3597;
      v23 = &v16;
      v24 = 4;
      v25 = &v15;
      v15 = LastError;
      v26 = 4;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMapHvStatsPageLocal) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210E4u,
             InputBuffer,
             0xCu,
             OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x180007450: VidRegisterIoPortHandler ====================
__int64 __fastcall VidRegisterIoPortHandler(
        HANDLE FileHandle,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        PVOID OutputBuffer)
{
  HANDLE EventW; // rax
  void *v8; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  DWORD v16; // [rsp+50h] [rbp-C8h] BYREF
  int v17; // [rsp+54h] [rbp-C4h] BYREF
  _WORD InputBuffer[2]; // [rsp+58h] [rbp-C0h] BYREF
  int v19; // [rsp+5Ch] [rbp-BCh]
  __int64 v20; // [rsp+60h] [rbp-B8h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+80h] [rbp-98h] BYREF
  char v23[16]; // [rsp+A0h] [rbp-78h] BYREF
  char v24[16]; // [rsp+B0h] [rbp-68h] BYREF
  int *v25; // [rsp+C0h] [rbp-58h]
  __int64 v26; // [rsp+C8h] [rbp-50h]
  DWORD *v27; // [rsp+D0h] [rbp-48h]
  __int64 v28; // [rsp+D8h] [rbp-40h]
  char v29[16]; // [rsp+E0h] [rbp-38h] BYREF

  v20 = a5;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v19 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v8 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidRegisterIoPortHandler");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v17 = 1984;
      v25 = &v17;
      v26 = 4;
      v27 = &v16;
      v16 = LastError;
      v28 = 4;
      tlgCreate1Sz_char(
        v29,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterIoPortHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v13, v14, 7u, &v22);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221150u,
             InputBuffer,
             0x10u,
             OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v8, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v9 = 1;
  }
  else
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v9 = 0;
  }
  CloseHandle(v8);
  if ( v9 == 0 )
    goto LABEL_9;
  return v9;
}

// ==================== 0x180007690: VmPerfCreateInstance ====================
__int64 __fastcall VmPerfCreateInstance(void *a1, __int64 a2, const wchar_t *a3, ULONG a4)
{
  __int64 v5; // r9
  DWORD v6; // eax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v8 = 0;
  if ( qword_180032E00 != 0 )
  {
    v5 = *(_QWORD *)(qword_180032E00 + 8);
    a4 = *(_DWORD *)(*(_QWORD *)qword_180032E00 + 20LL);
  }
  v6 = VmPerfCreateInstance2(a1, a2, a3, v5, a4, &v8);
  if ( v6 != 0 )
    SetLastError(v6);
  return v8;
}

// ==================== 0x180007700: VidCloseStatisticsHandle ====================
// attributes: thunk
BOOL __stdcall VidCloseStatisticsHandle(HANDLE hObject)
{
  return CloseHandle(hObject);
}

// ==================== 0x180007a50: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180007a70: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  HANDLE ProcessHeap; // rax
  REGHANDLE v5; // rcx

  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(hinstDLL, fdwReason, lpReserved);
      _security_init_cookie();
      DisableThreadLibraryCalls(hinstDLL);
      lpMem = nullptr;
      qword_180032E20 = 0;
      InitializeCriticalSection(&stru_180032E28);
      hObject = (HANDLE)-1LL;
      qword_180032E58 = (HANDLE)-1LL;
      InitializeCriticalSection(&CriticalSection);
      dword_180032DE4 = 0;
      byte_180032DE0 = 0;
      InitializeSRWLock(&g_VidStatsContext);
      xmmword_180032DE8 = 0;
    }
  }
  else
  {
    if ( lpMem != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      if ( !HeapFree(ProcessHeap, 0, lpMem) )
        VidlpTraceError0(
          (__int64)"VidpUninitializeSymbolicLink",
          (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c",
          392);
    }
    DeleteCriticalSection(&stru_180032E28);
    if ( hObject != (HANDLE)-1LL )
    {
      CloseHandle(hObject);
      hObject = (HANDLE)-1LL;
    }
    if ( qword_180032E58 != (HANDLE)-1LL )
    {
      CloseHandle(qword_180032E58);
      qword_180032E58 = (HANDLE)-1LL;
    }
    DeleteCriticalSection(&CriticalSection);
    VidDllPartitionsTeardown();
    v5 = RegHandle;
    RegHandle = 0;
    dword_18002E000 = 0;
    EventUnregister(v5);
  }
  return true;
}

// ==================== 0x180007c08: StringCchCopyW ====================
HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT result; // eax

  if ( cchDest - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW(pszDest, cchDest, (size_t *)pszSrc, pszSrc, 0x7FFFFFFEu);
  result = -2147024809;
  if ( cchDest != 0 )
    *pszDest = 0;
  return result;
}

// ==================== 0x180007c48: StringCopyWorkerW ====================
static HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPWSTR v5; // r8
  signed __int64 v7; // r9
  wchar_t v8; // cx
  STRSAFE_LPWSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( cchToCopy == 0 )
        break;
      v8 = *(STRSAFE_LPWSTR)((char *)v5 + v7);
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --cchToCopy;
      ++v5;
      --cchDest;
    }
    while ( cchDest != 0 );
  }
  v9 = v5 - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest != 0 )
    v9 = v5;
  *v9 = 0;
  return result;
}

// ==================== 0x180007cb0: VidAdjustNestedTlbSize ====================
__int64 __fastcall VidAdjustNestedTlbSize(HANDLE FileHandle, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-39h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v19[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v20; // [rsp+C0h] [rbp+7h]
  int v21; // [rsp+C8h] [rbp+Fh]
  int v22; // [rsp+CCh] [rbp+13h]
  DWORD *v23; // [rsp+D0h] [rbp+17h]
  int v24; // [rsp+D8h] [rbp+1Fh]
  int v25; // [rsp+DCh] [rbp+23h]
  char v26[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidAdjustNestedTlbSize");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v14;
      v21 = 4;
      v24 = 4;
      v23 = &v13;
      v14 = 12140;
      v13 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionAdjustNestedTlbSize) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22100Cu,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x180007ea0: VidAllocateMemoryBlockReadWriteBuffers ====================
__int64 __fastcall VidAllocateMemoryBlockReadWriteBuffers(HANDLE FileHandle, int a2, int a3, int a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _DWORD InputBuffer[6]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v21; // [rsp+C0h] [rbp+7h]
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]
  DWORD *v24; // [rsp+D0h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+DCh] [rbp+23h]
  char v27[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidAllocateMemoryBlockReadWriteBuffers");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v15;
      v22 = 4;
      v25 = 4;
      v24 = &v14;
      v15 = 8917;
      v14 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMemoryBlockReadWriteAllocateBuffers) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210FCu,
             InputBuffer,
             0xCu,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x180008090: VidAttachPartition ====================
__int64 __fastcall VidAttachPartition(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidAttachPartition");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 14200;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionAttach) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221014u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x180008280: VidChangePartitionLifeState ====================
__int64 __fastcall VidChangePartitionLifeState(HANDLE FileHandle, int a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  HANDLE EventW; // rax
  void *v7; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-80h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  DWORD *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  char v28[16]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = 0;
  InputBuffer[1] = 0;
  if ( a3 != 0 || a4 == 0 )
  {
    InputBuffer[0] = a2;
    v18 = a3;
    v19 = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v7 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221018u,
                 InputBuffer,
                 0x18u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v7, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(v7);
      if ( v8 != 0 )
        return v8;
    }
    else
    {
      v8 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidChangePartitionLifeState");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 9823;
      v24 = &v16;
      v25 = 4;
      v26 = &v15;
      v15 = LastError;
      v27 = 4;
      tlgCreate1Sz_char(
        v28,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionChangeLifeState) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v12, v13, 7u, &v21);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidChangePartitionLifeState", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 9812);
  return v4;
}

// ==================== 0x1800084c0: VidCheckForIoIntercept ====================
__int64 __fastcall VidCheckForIoIntercept(HANDLE FileHandle, int a2, __int16 a3, char a4, char a5, _DWORD *a6)
{
  HANDLE EventW; // rax
  void *v8; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  char OutputBuffer[8]; // [rsp+50h] [rbp-89h] BYREF
  int InputBuffer; // [rsp+58h] [rbp-81h] BYREF
  __int16 v18; // [rsp+5Ch] [rbp-7Dh]
  char v19; // [rsp+5Eh] [rbp-7Bh]
  char v20; // [rsp+5Fh] [rbp-7Ah]
  int v21; // [rsp+60h] [rbp-79h] BYREF
  DWORD v22; // [rsp+64h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-59h] BYREF
  char v25[16]; // [rsp+A0h] [rbp-39h] BYREF
  char v26[16]; // [rsp+B0h] [rbp-29h] BYREF
  int *v27; // [rsp+C0h] [rbp-19h]
  int v28; // [rsp+C8h] [rbp-11h]
  int v29; // [rsp+CCh] [rbp-Dh]
  DWORD *v30; // [rsp+D0h] [rbp-9h]
  int v31; // [rsp+D8h] [rbp-1h]
  int v32; // [rsp+DCh] [rbp+3h]
  char v33[16]; // [rsp+E0h] [rbp+7h] BYREF

  v20 = a5;
  OutputBuffer[0] = 0;
  InputBuffer = a2;
  v18 = a3;
  v19 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v8 = EventW;
  if ( EventW != nullptr )
  {
    v9 = 1;
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x22101Cu,
               &InputBuffer,
               8u,
               OutputBuffer,
               1u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(v8, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status < 0 )
    {
      v11 = RtlNtStatusToDosError(Status);
      SetLastError(v11);
      v9 = 0;
    }
    CloseHandle(v8);
    if ( v9 != 0 )
    {
      *a6 = (unsigned __int8)OutputBuffer[0];
      return v9;
    }
  }
  else
  {
    v9 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v25, "VidCheckForIoIntercept");
    tlgCreate1Sz_char(v26, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v29 = 0;
    v32 = 0;
    v27 = &v21;
    v28 = 4;
    v31 = 4;
    v30 = &v22;
    v21 = 10810;
    v22 = LastError;
    tlgCreate1Sz_char(
      v33,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCheckForIoIntercept) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v24, (int)&unk_180029EC4, v13, v14, 7u, &v24);
  }
  SetLastError(LastError);
  return v9;
}

// ==================== 0x1800086d0: VidClearVirtualProcessorInterrupt ====================
__int64 __fastcall VidClearVirtualProcessorInterrupt(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    if ( GetLastError() != -1070268396 )
    {
      LastError = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        tlgCreate1Sz_char(v14, "VidClearVirtualProcessorInterrupt");
        tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
        v18 = 0;
        v21 = 0;
        v16 = &v11;
        v17 = 4;
        v20 = 4;
        v19 = &v10;
        v11 = 1797;
        v10 = LastError;
        tlgCreate1Sz_char(
          v22,
          "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionClearInterrupt) | (0x1 << 10)) << 2) | (3) )");
        tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
      }
      SetLastError(LastError);
    }
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221023u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x1800088d0: VidCloneTemplateCreate ====================
__int64 __fastcall VidCloneTemplateCreate(HANDLE FileHandle, int a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rsi
  unsigned int v7; // edi
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // esi
  int v11; // r8d
  int v12; // r9d
  int InputBuffer; // [rsp+50h] [rbp-79h] BYREF
  int v15; // [rsp+54h] [rbp-75h] BYREF
  DWORD v16; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-69h] BYREF
  __int128 OutputBuffer; // [rsp+70h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-49h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v22; // [rsp+C0h] [rbp-9h]
  __int64 v23; // [rsp+C8h] [rbp-1h]
  DWORD *v24; // [rsp+D0h] [rbp+7h]
  __int64 v25; // [rsp+D8h] [rbp+Fh]
  char v26[16]; // [rsp+E0h] [rbp+17h] BYREF

  v3 = 0;
  OutputBuffer = 0;
  if ( a3 != nullptr )
  {
    InputBuffer = a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221024u,
                 &InputBuffer,
                 4u,
                 &OutputBuffer,
                 0x10u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v7 = 1;
      }
      else
      {
        v9 = RtlNtStatusToDosError(Status);
        SetLastError(v9);
        v7 = 0;
      }
      CloseHandle(EventW);
      if ( v7 != 0 )
      {
        *a3 = OutputBuffer;
        return v7;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v7 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidCloneTemplateCreate");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 10874;
      v22 = &v15;
      v23 = 4;
      v24 = &v16;
      v16 = LastError;
      v25 = 4;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCloneTemplateCreate) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
    }
    SetLastError(LastError);
    return v7;
  }
  VidlpTraceError0((__int64)"VidCloneTemplateCreate", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 10864);
  return v3;
}

// ==================== 0x180008b00: VidCloneTemplateDestroy ====================
__int64 __fastcall VidCloneTemplateDestroy(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidCloneTemplateDestroy");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 10917;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCloneTemplateDestroy) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221028u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x180008cf0: VidCloneTemplateDestroyDetached ====================
__int64 __fastcall VidCloneTemplateDestroyDetached(HANDLE FileHandle, __m128i *a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-59h] BYREF
  int v13; // [rsp+54h] [rbp-55h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-51h] BYREF
  __m128i InputBuffer; // [rsp+68h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+80h] [rbp-29h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  char v18[16]; // [rsp+B0h] [rbp+7h] BYREF
  int *v19; // [rsp+C0h] [rbp+17h]
  int v20; // [rsp+C8h] [rbp+1Fh]
  int v21; // [rsp+CCh] [rbp+23h]
  DWORD *v22; // [rsp+D0h] [rbp+27h]
  int v23; // [rsp+D8h] [rbp+2Fh]
  int v24; // [rsp+DCh] [rbp+33h]
  char v25[16]; // [rsp+E0h] [rbp+37h] BYREF

  InputBuffer = *a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidCloneTemplateDestroyDetached");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 11026;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverCloneTemplateDestroyDetached) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220094u,
             &InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x180008ef0: VidCloneTemplateDetach ====================
__int64 __fastcall VidCloneTemplateDetach(HANDLE FileHandle, __m128i *a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rax
  void *v7; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __m128i InputBuffer; // [rsp+68h] [rbp-98h] BYREF
  __int128 OutputBuffer; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v22[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  DWORD *v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  char v27[16]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = 0;
  InputBuffer = 0;
  OutputBuffer = 0;
  if ( a3 != nullptr )
  {
    InputBuffer = *a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v7 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x220090u,
                 &InputBuffer,
                 0x10u,
                 &OutputBuffer,
                 0x10u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v7, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(v7);
      if ( v8 != 0 )
      {
        *a3 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidCloneTemplateDetach");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 10976;
      v23 = &v15;
      v24 = 4;
      v25 = &v16;
      v16 = LastError;
      v26 = 4;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverCloneTemplateDetach) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  VidlpTraceError0((__int64)"VidCloneTemplateDetach", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 10966);
  return v3;
}

// ==================== 0x180009130: VidControlGpaAccessTracking ====================
__int64 __fastcall VidControlGpaAccessTracking(
        HANDLE FileHandle,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        int a8)
{
  HANDLE EventW; // rdi
  int Status; // eax
  DWORD v11; // eax
  int v12; // ebx
  DWORD LastError; // ebx
  int v14; // r8d
  int v15; // r9d
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v18; // [rsp+54h] [rbp-ACh] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  int v21; // [rsp+64h] [rbp-9Ch]
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  __int128 OutputBuffer; // [rsp+90h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+A0h] [rbp-60h] BYREF
  char v29[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v30[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v31; // [rsp+E0h] [rbp-20h]
  int v32; // [rsp+E8h] [rbp-18h]
  int v33; // [rsp+ECh] [rbp-14h]
  DWORD *v34; // [rsp+F0h] [rbp-10h]
  int v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+FCh] [rbp-4h]
  char v37[16]; // [rsp+100h] [rbp+0h] BYREF

  v21 = 0;
  v25 = 0;
  v23 = a5;
  v24 = a8;
  OutputBuffer = 0;
  InputBuffer = a2;
  v20 = a3;
  v22 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v29, "VidControlGpaAccessTracking");
      tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v33 = 0;
      v36 = 0;
      v31 = &v17;
      v32 = 4;
      v35 = 4;
      v34 = &v18;
      v17 = 12731;
      v18 = LastError;
      tlgCreate1Sz_char(
        v37,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionControlGpaAccessTracking) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v28, (int)&unk_180029EC4, v14, v15, 7u, &v28);
    }
    SetLastError(LastError);
    return (unsigned int)EventW;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22122Fu,
             &InputBuffer,
             0x28u,
             &OutputBuffer,
             0x10u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v12 = 1;
  }
  else
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v12 = 0;
  }
  CloseHandle(EventW);
  LODWORD(EventW) = v12;
  if ( v12 == 0 )
    goto LABEL_9;
  if ( a6 != nullptr )
    *a6 = OutputBuffer;
  if ( a7 != nullptr )
    *a7 = *((_QWORD *)&OutputBuffer + 1);
  return (unsigned int)EventW;
}

// ==================== 0x180009380: VidCreateCpuGroup ====================
__int64 __fastcall VidCreateCpuGroup(HANDLE FileHandle, __int64 a2, int a3, _QWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v15; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+6Ch] [rbp-94h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-80h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+CCh] [rbp-34h]
  DWORD *v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+D8h] [rbp-28h]
  int v29; // [rsp+DCh] [rbp-24h]
  char v30[16]; // [rsp+E0h] [rbp-20h] BYREF

  v19 = 0;
  OutputBuffer = 0;
  InputBuffer = a2;
  v18 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x220080u,
               &InputBuffer,
               0x10u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a4 = OutputBuffer;
      return v7;
    }
  }
  else
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v22, "VidCreateCpuGroup");
    tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v26 = 0;
    v29 = 0;
    v24 = &v14;
    v25 = 4;
    v28 = 4;
    v27 = &v15;
    v14 = 11873;
    v15 = LastError;
    tlgCreate1Sz_char(
      v30,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverCpuGroupCreate) | (0x0 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v11, v12, 7u, &v21);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x1800095a0: VidCreateDaxFileMemoryBlock ====================
__int64 __fastcall VidCreateDaxFileMemoryBlock(
        void *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned int v7; // ebx
  ULONG InputBufferLength; // r15d
  SIZE_T v10; // rdi
  size_t v11; // r14
  unsigned __int64 v12; // rax
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  void *InputBuffer; // rdi
  HANDLE EventW; // r14
  int v17; // esi
  int Status; // eax
  DWORD v19; // eax
  DWORD LastError; // r14d
  int v21; // r8d
  int v22; // r9d
  __int64 v24; // [rsp+58h] [rbp-91h] BYREF
  __int64 v25; // [rsp+60h] [rbp-89h] BYREF
  __int64 OutputBuffer; // [rsp+68h] [rbp-81h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-79h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+88h] [rbp-61h] BYREF
  char v30[16]; // [rsp+A8h] [rbp-41h] BYREF
  char v31[16]; // [rsp+B8h] [rbp-31h] BYREF
  __int64 *v32; // [rsp+C8h] [rbp-21h]
  __int64 v33; // [rsp+D0h] [rbp-19h]
  __int64 *v34; // [rsp+D8h] [rbp-11h]
  __int64 v35; // [rsp+E0h] [rbp-9h]
  char v36[16]; // [rsp+E8h] [rbp-1h] BYREF

  v7 = 0;
  v24 = a3;
  v25 = a2;
  FileHandle = a1;
  OutputBuffer = 0;
  if ( a7 != nullptr )
  {
    InputBufferLength = 0xFFFFFFFF;
    if ( a6 != nullptr )
    {
      v10 = -1;
      IoStatusBlock.Pointer = nullptr;
      v11 = -1;
      if ( is_mul_ok(a6[1], 0x18u) )
        v11 = 24LL * a6[1];
      v12 = v11 + 48;
      if ( v11 >= 0xFFFFFFFFFFFFFFD0uLL )
      {
LABEL_11:
        ProcessHeap = GetProcessHeap();
        v14 = (char *)HeapAlloc(ProcessHeap, 8u, v10);
        InputBuffer = v14;
        if ( v14 == nullptr )
        {
          SetLastError(0xEu);
          VidlpTraceError0(
            (__int64)"VidCreateDaxFileMemoryBlock",
            (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c",
            4328);
          return v7;
        }
        *(_QWORD *)v14 = v25;
        *((_QWORD *)v14 + 1) = v24;
        *((_QWORD *)v14 + 3) = a5;
        v14[16] = a4;
        if ( a6 != nullptr )
        {
          *((_QWORD *)v14 + 4) = *a6;
          *((_QWORD *)v14 + 5) = a6[1];
          memcpy_0(v14 + 48, a6 + 2, v11);
        }
        IoStatusBlock = 0;
        EventW = CreateEventW(nullptr, false, false, nullptr);
        if ( EventW != nullptr )
        {
          Status = NtDeviceIoControlFile(
                     FileHandle,
                     EventW,
                     nullptr,
                     nullptr,
                     &IoStatusBlock,
                     0x22102Cu,
                     InputBuffer,
                     InputBufferLength,
                     &OutputBuffer,
                     8u);
          if ( Status == 259 )
          {
            NtWaitForSingleObject(EventW, 0, nullptr);
            Status = IoStatusBlock.Status;
          }
          if ( Status >= 0 )
          {
            v17 = 1;
          }
          else
          {
            v19 = RtlNtStatusToDosError(Status);
            SetLastError(v19);
            v17 = 0;
          }
          CloseHandle(EventW);
          if ( v17 != 0 )
          {
            *a7 = OutputBuffer;
LABEL_28:
            v7 = v17;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
            return v7;
          }
        }
        else
        {
          VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
          v17 = 0;
        }
        GetLastError();
        LastError = GetLastError();
        if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
        {
          tlgCreate1Sz_char(v30, "VidCreateDaxFileMemoryBlock");
          tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\dll\\src\\viddll.c");
          LODWORD(v24) = 4354;
          v32 = &v24;
          v33 = 4;
          v34 = &v25;
          LODWORD(v25) = LastError;
          v35 = 4;
          tlgCreate1Sz_char(
            v36,
            "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCreateDaxFileMemoryBlock) | (0x1 << 10)) << 2) | (0) )");
          tlgWriteTransfer_EventWriteTransfer((int)&v29, (int)&unk_180029EC4, v21, v22, 7u, &v29);
        }
        SetLastError(LastError);
        goto LABEL_28;
      }
    }
    else
    {
      v11 = 0;
      v12 = 48;
    }
    v10 = v12;
    if ( v12 <= 0xFFFFFFFF )
      InputBufferLength = v12;
    goto LABEL_11;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidCreateDaxFileMemoryBlock", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 4296);
  return v7;
}

// ==================== 0x180009910: VidCreateExoPartition ====================
__int64 __fastcall VidCreateExoPartition(STRSAFE_PCNZWCH psz, _DWORD *InputBuffer)
{
  char v2; // si
  DWORD LastError; // ebx
  __int64 VidObject; // rax
  __int64 v7; // rdi
  int v8; // r8d

  v2 = 0;
  if ( psz == nullptr )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreateExoPartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 707);
LABEL_16:
    v7 = -1;
    VidlpTraceError0((__int64)"VidCreateExoPartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 784);
    goto LABEL_18;
  }
  if ( InputBuffer[10] > 0x800u )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreateExoPartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 714);
    goto LABEL_16;
  }
  if ( (InputBuffer[12] & 0x7Fu) > 0x40 )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreateExoPartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 721);
    goto LABEL_16;
  }
  if ( wcschr(psz, 0x5Cu) != nullptr )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreateExoPartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 731);
    goto LABEL_16;
  }
  VidObject = VidpCreateVidObject(psz);
  v7 = VidObject;
  if ( VidObject == -1 )
  {
    LastError = GetLastError();
    v8 = 742;
  }
  else
  {
    v7 = VidObject | 1;
    v2 = 1;
    if ( (unsigned int)VidpSetupPartition((HANDLE)(VidObject | 1), InputBuffer) != 0 )
    {
      LastError = 0;
      goto LABEL_18;
    }
    LastError = GetLastError();
    v8 = 767;
  }
  VidlpTraceError0((__int64)"VidCreateExoPartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", v8);
  if ( LastError != 0 )
  {
    if ( v2 != 0 )
      CloseHandle((HANDLE)v7);
    goto LABEL_16;
  }
LABEL_18:
  SetLastError(LastError);
  return v7;
}

// ==================== 0x180009ab0: VidCreateMemoryBlockGpaRange ====================
__int64 __fastcall VidCreateMemoryBlockGpaRange(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned int v8; // ebx
  HANDLE EventW; // rsi
  unsigned int v11; // edi
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // esi
  int v15; // r8d
  int v16; // r9d
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v19; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD InputBuffer[6]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+A0h] [rbp-60h] BYREF
  char v24[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v25[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  DWORD *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  char v30[16]; // [rsp+100h] [rbp+0h] BYREF

  v8 = 0;
  OutputBuffer = 0;
  if ( a8 != nullptr )
  {
    InputBuffer[3] = a5;
    InputBuffer[4] = a6;
    InputBuffer[5] = a7;
    InputBuffer[0] = a2;
    InputBuffer[1] = a3;
    InputBuffer[2] = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221034u,
                 InputBuffer,
                 0x30u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v11 = 1;
      }
      else
      {
        v13 = RtlNtStatusToDosError(Status);
        SetLastError(v13);
        v11 = 0;
      }
      CloseHandle(EventW);
      if ( v11 != 0 )
      {
        *a8 = OutputBuffer;
        return v11;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v11 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v24, "VidCreateMemoryBlockGpaRange");
      tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 4991;
      v26 = &v18;
      v27 = 4;
      v28 = &v19;
      v19 = LastError;
      v29 = 4;
      tlgCreate1Sz_char(
        v30,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCreateMemoryBlockGpaRange) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v15, v16, 7u, &v23);
    }
    SetLastError(LastError);
    return v11;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidCreateMemoryBlockGpaRange", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 4976);
  return v8;
}

// ==================== 0x180009d20: VidCreatePartition ====================
__int64 __fastcall VidCreatePartition(wchar_t *psz, __int64 a2, _DWORD *a3)
{
  char v3; // bp
  char v4; // r14
  DWORD LastError; // ebx
  __int64 VidObject; // rax
  __int64 v10; // rdi
  int v11; // r8d

  v3 = 0;
  v4 = 0;
  if ( psz == nullptr )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreatePartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 572);
LABEL_20:
    v10 = -1;
    VidlpTraceError0((__int64)"VidCreatePartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 660);
    goto LABEL_22;
  }
  if ( a3[10] > 0x800u )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreatePartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 579);
    goto LABEL_20;
  }
  if ( (a3[12] & 0x7Fu) > 0x40 )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreatePartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 586);
    goto LABEL_20;
  }
  if ( wcschr(psz, 0x5Cu) != nullptr )
  {
    LastError = 87;
    VidlpTraceError0((__int64)"VidCreatePartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 596);
    goto LABEL_20;
  }
  VidObject = VidpCreateVidObject(psz);
  v10 = VidObject;
  if ( VidObject == -1 )
  {
    LastError = GetLastError();
    v11 = 610;
  }
  else
  {
    v3 = 1;
    if ( (unsigned __int8)VidDllPartitionTrack(VidObject) != 0 )
    {
      v4 = 1;
      if ( (unsigned int)VidpSetupPartition((HANDLE)v10, a3) != 0 )
      {
        LastError = 0;
        VidDllStatsPartitionSetup((__int128 *)psz, a2, (void *)v10);
        goto LABEL_22;
      }
      LastError = GetLastError();
      v11 = 633;
    }
    else
    {
      LastError = GetLastError();
      v11 = 621;
    }
  }
  VidlpTraceError0((__int64)"VidCreatePartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", v11);
  if ( LastError != 0 )
  {
    if ( v4 != 0 )
      VidDllPartitionUntrack(v10);
    if ( v3 != 0 )
      CloseHandle((HANDLE)v10);
    goto LABEL_20;
  }
LABEL_22:
  SetLastError(LastError);
  return v10;
}

// ==================== 0x180009f10: VidCreateSynicPort ====================
__int64 __fastcall VidCreateSynicPort(
        HANDLE FileHandle,
        char a2,
        char a3,
        int a4,
        __int128 *a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v7; // ebx
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  HANDLE EventW; // rsi
  unsigned int v12; // edi
  int Status; // eax
  DWORD v14; // eax
  DWORD LastError; // esi
  int v16; // r8d
  int v17; // r9d
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v20; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[6]; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+A0h] [rbp-60h] BYREF
  char v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v26[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  DWORD *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  char v31[16]; // [rsp+100h] [rbp+0h] BYREF

  v7 = 0;
  OutputBuffer = 0;
  memset(InputBuffer, 0, sizeof(InputBuffer));
  if ( a7 != nullptr )
  {
    v9 = *a5;
    LOBYTE(InputBuffer[0]) = a2;
    v10 = a5[1];
    BYTE1(InputBuffer[0]) = a3;
    *(_OWORD *)&InputBuffer[1] = v9;
    HIDWORD(InputBuffer[0]) = a4;
    *(_OWORD *)&InputBuffer[3] = v10;
    InputBuffer[5] = a6;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22103Cu,
                 InputBuffer,
                 0x30u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v12 = 1;
      }
      else
      {
        v14 = RtlNtStatusToDosError(Status);
        SetLastError(v14);
        v12 = 0;
      }
      CloseHandle(EventW);
      if ( v12 != 0 )
      {
        *a7 = OutputBuffer;
        return v12;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v12 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v25, "VidCreateSynicPort");
      tlgCreate1Sz_char(v26, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v19 = 5221;
      v27 = &v19;
      v28 = 4;
      v29 = &v20;
      v20 = LastError;
      v30 = 4;
      tlgCreate1Sz_char(
        v31,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCreateSynicPort) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v24, (int)&unk_180029EC4, v16, v17, 7u, &v24);
    }
    SetLastError(LastError);
    return v12;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidCreateSynicPort", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 5207);
  return v7;
}

// ==================== 0x18000a190: VidDeleteCpuGroup ====================
__int64 __fastcall VidDeleteCpuGroup(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidDeleteCpuGroup");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 11975;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverCpuGroupDelete) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220084u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18000a390: VidDeletePartition ====================
BOOL __fastcall VidDeletePartition(void *a1)
{
  if ( ((unsigned __int8)a1 & 1) == 0 )
  {
    VidDllStatsPartitionTeardown(a1);
    VidDllPartitionUntrack(a1);
  }
  return CloseHandle(a1);
}

// ==================== 0x18000a3d0: VidDepositPartitionMemory ====================
__int64 __fastcall VidDepositPartitionMemory(HANDLE FileHandle, __int64 a2, unsigned __int8 a3, _QWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v15; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD InputBuffer[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-80h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v22; // [rsp+C0h] [rbp-40h]
  int v23; // [rsp+C8h] [rbp-38h]
  int v24; // [rsp+CCh] [rbp-34h]
  DWORD *v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  int v27; // [rsp+DCh] [rbp-24h]
  char v28[16]; // [rsp+E0h] [rbp-20h] BYREF

  OutputBuffer = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221058u,
               InputBuffer,
               0x10u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a4 = OutputBuffer;
      return v7;
    }
  }
  else
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v20, "VidDepositPartitionMemory");
    tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v24 = 0;
    v27 = 0;
    v22 = &v14;
    v23 = 4;
    v26 = 4;
    v25 = &v15;
    v14 = 14250;
    v15 = LastError;
    tlgCreate1Sz_char(
      v28,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDepositPartitionMemory) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x18000a5f0: VidDestroyGpaRangeCheckSecure ====================
__int64 __fastcall VidDestroyGpaRangeCheckSecure(void *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = VidDestroyGpaRangeInternal(a1, a2, 1);
  if ( v2 == 0 )
    VidlpTraceError0((__int64)"VidDestroyGpaRangeCheckSecure", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 5581);
  return v2;
}

// ==================== 0x18000a630: VidDestroyMemoryBlockReadWriteBuffers ====================
__int64 __fastcall VidDestroyMemoryBlockReadWriteBuffers(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidDestroyMemoryBlockReadWriteBuffers");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 9037;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMemoryBlockReadWriteDestroyBuffers) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221100u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18000a820: VidDestroySynicPort ====================
__int64 __fastcall VidDestroySynicPort(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidDestroySynicPort");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 5360;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDestroySynicPort) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221067u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18000aa20: VidDetachPartition ====================
__int64 __fastcall VidDetachPartition(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidDetachPartition");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 14170;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDetach) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221068u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18000ac10: VidDisablePartitionVtl ====================
__int64 __fastcall VidDisablePartitionVtl(HANDLE FileHandle, char a2, char a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  _BYTE InputBuffer[4]; // [rsp+50h] [rbp-59h] BYREF
  DWORD v14; // [rsp+54h] [rbp-55h] BYREF
  int v15; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-39h] BYREF
  char v18[16]; // [rsp+90h] [rbp-19h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v20; // [rsp+B0h] [rbp+7h]
  int v21; // [rsp+B8h] [rbp+Fh]
  int v22; // [rsp+BCh] [rbp+13h]
  DWORD *v23; // [rsp+C0h] [rbp+17h]
  int v24; // [rsp+C8h] [rbp+1Fh]
  int v25; // [rsp+CCh] [rbp+23h]
  char v26[16]; // [rsp+D0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidDisablePartitionVtl");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v15;
      v21 = 4;
      v24 = 4;
      v23 = &v14;
      v15 = 14440;
      v14 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDisableVtl) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221070u,
             InputBuffer,
             2u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x18000ae00: VidDisableVpVtl ====================
__int64 __fastcall VidDisableVpVtl(HANDLE FileHandle, int a2, char a3, char a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-61h] BYREF
  int v16; // [rsp+60h] [rbp-59h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v21; // [rsp+C0h] [rbp+7h]
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]
  DWORD *v24; // [rsp+D0h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+DCh] [rbp+23h]
  char v27[16]; // [rsp+E0h] [rbp+27h] BYREF

  HIWORD(InputBuffer[1]) = 0;
  InputBuffer[0] = a2;
  LOBYTE(InputBuffer[1]) = a3;
  BYTE1(InputBuffer[1]) = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidDisableVpVtl");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v16;
      v22 = 4;
      v25 = 4;
      v24 = &v14;
      v16 = 14485;
      v14 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDisableVpVtl) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22106Cu,
             InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18000b000: VidDmConsolidationDisable ====================
__int64 __fastcall VidDmConsolidationDisable(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidDmConsolidationDisable");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 7951;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmConsolidationDisable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22107Cu,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18000b1f0: VidDmConsolidationEnable ====================
__int64 __fastcall VidDmConsolidationEnable(HANDLE FileHandle)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  unsigned int v4; // ebx
  int Status; // eax
  DWORD v6; // eax
  DWORD LastError; // edi
  int v8; // r8d
  int v9; // r9d
  DWORD v11; // [rsp+50h] [rbp-49h] BYREF
  int v12; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-29h] BYREF
  char v16[16]; // [rsp+90h] [rbp-9h] BYREF
  char v17[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v18; // [rsp+B0h] [rbp+17h]
  int v19; // [rsp+B8h] [rbp+1Fh]
  int v20; // [rsp+BCh] [rbp+23h]
  DWORD *v21; // [rsp+C0h] [rbp+27h]
  int v22; // [rsp+C8h] [rbp+2Fh]
  int v23; // [rsp+CCh] [rbp+33h]
  char v24[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = 0;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v3 = EventW;
  if ( EventW == nullptr )
  {
    v4 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidDmConsolidationEnable");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v12;
      v19 = 4;
      v22 = 4;
      v21 = &v11;
      v12 = 7913;
      v11 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmConsolidationEnable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v8, v9, 7u, &v15);
    }
    SetLastError(LastError);
    return v4;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221078u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v3, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v4 = 1;
  }
  else
  {
    v6 = RtlNtStatusToDosError(Status);
    SetLastError(v6);
    v4 = 0;
  }
  CloseHandle(v3);
  if ( v4 == 0 )
    goto LABEL_9;
  return v4;
}

// ==================== 0x18000b3f0: VidDmHotAdd ====================
__int64 __fastcall VidDmHotAdd(HANDLE FileHandle, __int64 *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rax
  void *v7; // r14
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-79h] BYREF
  DWORD v16; // [rsp+54h] [rbp-75h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v23; // [rsp+C0h] [rbp-9h]
  __int64 v24; // [rsp+C8h] [rbp-1h]
  DWORD *v25; // [rsp+D0h] [rbp+7h]
  __int64 v26; // [rsp+D8h] [rbp+Fh]
  char v27[16]; // [rsp+E0h] [rbp+17h] BYREF

  v3 = 0;
  OutputBuffer = 0;
  if ( a2 == nullptr || a3 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmHotAdd", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7339);
    return v3;
  }
  *a3 = 0;
  InputBuffer = *a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221080u,
               &InputBuffer,
               8u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(v7, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v8 = 1;
    }
    else
    {
      v10 = RtlNtStatusToDosError(Status);
      SetLastError(v10);
      v8 = 0;
    }
    CloseHandle(v7);
    if ( v8 != 0 )
    {
      v3 = v8;
      *a3 = OutputBuffer;
      return v3;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v8 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v21, "VidDmHotAdd");
    tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v15 = 7350;
    v23 = &v15;
    v24 = 4;
    v25 = &v16;
    v16 = LastError;
    v26 = 4;
    tlgCreate1Sz_char(
      v27,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmHotAdd) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
  }
  SetLastError(LastError);
  return v8;
}

// ==================== 0x18000b640: VidDmHotAddUndo ====================
__int64 __fastcall VidDmHotAddUndo(HANDLE FileHandle, __int64 *a2)
{
  unsigned int v2; // ebx
  HANDLE EventW; // rax
  void *v5; // rsi
  unsigned int v6; // edi
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // esi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-59h] BYREF
  int v14; // [rsp+54h] [rbp-55h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-39h] BYREF
  char v18[16]; // [rsp+90h] [rbp-19h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v20; // [rsp+B0h] [rbp+7h]
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  DWORD *v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  v2 = 0;
  if ( a2 != nullptr )
  {
    InputBuffer = *a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v5 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221087u,
                 &InputBuffer,
                 8u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v5, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v6 = 1;
      }
      else
      {
        v8 = RtlNtStatusToDosError(Status);
        SetLastError(v8);
        v6 = 0;
      }
      CloseHandle(v5);
      if ( v6 != 0 )
        return v6;
    }
    else
    {
      v6 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidDmHotAddUndo");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v14 = 7407;
      v20 = &v14;
      v21 = 4;
      v22 = &v13;
      v13 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmHotAddUndo) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidDmHotAddUndo", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7398);
  return v2;
}

// ==================== 0x18000b870: VidDmMemoryBlockQueryTopology ====================
__int64 __fastcall VidDmMemoryBlockQueryTopology(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned int v7; // ebx
  HANDLE EventW; // rax
  void *v10; // rsi
  unsigned int v11; // edi
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // esi
  int v15; // r8d
  int v16; // r9d
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v19; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-98h] BYREF
  __int128 OutputBuffer; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+A0h] [rbp-60h] BYREF
  char v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v26[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  DWORD *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  char v31[16]; // [rsp+100h] [rbp+0h] BYREF

  v7 = 0;
  v23 = 0;
  OutputBuffer = 0;
  if ( a5 == nullptr || a6 == nullptr || a7 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmMemoryBlockQueryTopology", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7469);
    return v7;
  }
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v10 = EventW;
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221088u,
               InputBuffer,
               0x18u,
               &OutputBuffer,
               0x18u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(v10, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v11 = 1;
    }
    else
    {
      v13 = RtlNtStatusToDosError(Status);
      SetLastError(v13);
      v11 = 0;
    }
    CloseHandle(v10);
    if ( v11 != 0 )
    {
      v7 = v11;
      *(_OWORD *)a5 = OutputBuffer;
      *a7 = v23;
      return v7;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v11 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v25, "VidDmMemoryBlockQueryTopology");
    tlgCreate1Sz_char(v26, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v18 = 7484;
    v27 = &v18;
    v28 = 4;
    v29 = &v19;
    v19 = LastError;
    v30 = 4;
    tlgCreate1Sz_char(
      v31,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmQueryBackingState) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v24, (int)&unk_180029EC4, v15, v16, 7u, &v24);
  }
  SetLastError(LastError);
  return v11;
}

// ==================== 0x18000bb10: VidDmSlpDisable ====================
__int64 __fastcall VidDmSlpDisable(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidDmSlpDisable");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 7629;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmSlpDisable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22108Cu,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18000bd00: VidDmSlpQuery ====================
__int64 __fastcall VidDmSlpQuery(HANDLE FileHandle, _BYTE *a2, _QWORD *a3)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-79h] BYREF
  DWORD v15; // [rsp+54h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-71h] BYREF
  __int64 OutputBuffer; // [rsp+68h] [rbp-61h] BYREF
  __int64 v18; // [rsp+70h] [rbp-59h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-49h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v22; // [rsp+C0h] [rbp-9h]
  int v23; // [rsp+C8h] [rbp-1h]
  int v24; // [rsp+CCh] [rbp+3h]
  DWORD *v25; // [rsp+D0h] [rbp+7h]
  int v26; // [rsp+D8h] [rbp+Fh]
  int v27; // [rsp+DCh] [rbp+13h]
  char v28[16]; // [rsp+E0h] [rbp+17h] BYREF

  LOBYTE(v18) = 0;
  OutputBuffer = 0;
  if ( a2 == nullptr || a3 == nullptr )
  {
    v7 = 0;
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmSlpQuery", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7801);
    return v7;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221090u,
               nullptr,
               0,
               &OutputBuffer,
               0x10u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a2 = OutputBuffer;
      *a3 = v18;
      return v7;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v7 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v20, "VidDmSlpQuery");
    tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v24 = 0;
    v27 = 0;
    v22 = &v14;
    v23 = 4;
    v26 = 4;
    v25 = &v15;
    v14 = 7808;
    v15 = LastError;
    tlgCreate1Sz_char(
      v28,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmSlpQuery) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x18000bf50: VidDmSlpSetup ====================
__int64 __fastcall VidDmSlpSetup(HANDLE FileHandle, PCWSTR DosPathName)
{
  unsigned int v4; // ebx
  size_t *v5; // r8
  HANDLE EventW; // rax
  void *v7; // rdi
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+54h] [rbp-ACh] BYREF
  struct _UNICODE_STRING NtPathName; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  wchar_t pszDest[256]; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+280h] [rbp+180h] BYREF
  char v20[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v21[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  int *v22; // [rsp+2C0h] [rbp+1C0h]
  int v23; // [rsp+2C8h] [rbp+1C8h]
  int v24; // [rsp+2CCh] [rbp+1CCh]
  DWORD *v25; // [rsp+2D0h] [rbp+1D0h]
  int v26; // [rsp+2D8h] [rbp+1D8h]
  int v27; // [rsp+2DCh] [rbp+1DCh]
  char v28[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  v4 = 0;
  NtPathName = 0;
  if ( DosPathName == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmSlpSetup", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7717);
    goto LABEL_21;
  }
  if ( RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, nullptr, nullptr) == 0 )
    NtPathName = 0;
  if ( NtPathName.Buffer == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmSlpSetup", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7727);
    goto LABEL_21;
  }
  if ( StringCopyWorkerW(pszDest, 0x100u, v5, NtPathName.Buffer, (unsigned __int64)NtPathName.MaximumLength >> 1) < 0 )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmSlpSetup", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7739);
    goto LABEL_21;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_17:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidDmSlpSetup");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v24 = 0;
      v27 = 0;
      v22 = &v15;
      v23 = 4;
      v26 = 4;
      v25 = &v14;
      v15 = 7746;
      v14 = LastError;
      tlgCreate1Sz_char(
        v28,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmSlpSetup) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
    }
    SetLastError(LastError);
    goto LABEL_21;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221094u,
             pszDest,
             0x200u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v4 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
  }
  CloseHandle(v7);
  if ( v4 == 0 )
    goto LABEL_17;
LABEL_21:
  if ( NtPathName.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  return v4;
}

// ==================== 0x18000c290: VidDmSlpWaitForDisable ====================
__int64 __fastcall VidDmSlpWaitForDisable(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidDmSlpWaitForDisable");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 7667;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmSlpWaitForDisable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221098u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18000c480: VidDmUnBalloon ====================
__int64 __fastcall VidDmUnBalloon(
        void *a1,
        char a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v11; // ebx
  HANDLE EventW; // rdi
  int Status; // eax
  DWORD v14; // eax
  DWORD LastError; // edi
  int v16; // r8d
  int v17; // r9d
  unsigned int v18; // eax
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v21; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __int128 InputBuffer; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v24; // [rsp+78h] [rbp-88h]
  _BYTE Src[4096]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+1080h] [rbp+F80h]
  unsigned int v27; // [rsp+1088h] [rbp+F88h]
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+1090h] [rbp+F90h] BYREF
  char v29[16]; // [rsp+10B0h] [rbp+FB0h] BYREF
  char v30[16]; // [rsp+10C0h] [rbp+FC0h] BYREF
  int *v31; // [rsp+10D0h] [rbp+FD0h]
  int v32; // [rsp+10D8h] [rbp+FD8h]
  int v33; // [rsp+10DCh] [rbp+FDCh]
  DWORD *v34; // [rsp+10E0h] [rbp+FE0h]
  int v35; // [rsp+10E8h] [rbp+FE8h]
  int v36; // [rsp+10ECh] [rbp+FECh]
  char v37[16]; // [rsp+10F0h] [rbp+FF0h] BYREF

  LOBYTE(v24) = 0;
  InputBuffer = 0;
  memset_0(Src, 0, 0x1010u);
  v11 = 0;
  if ( a4 == nullptr || a7 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmUnBalloon", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7554);
    return v11;
  }
  *a7 = 0;
  if ( a5 > 0x200 || a6 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidDmUnBalloon", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7564);
    return v11;
  }
  *a6 = 0;
  LOBYTE(InputBuffer) = a2;
  *((_QWORD *)&InputBuffer + 1) = a3;
  v24 = a5;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_13:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v29, "VidDmUnBalloon");
      tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v33 = 0;
      v36 = 0;
      v31 = &v20;
      v32 = 4;
      v35 = 4;
      v34 = &v21;
      v20 = 7577;
      v21 = LastError;
      tlgCreate1Sz_char(
        v37,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmUnballoon) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v28, (int)&unk_180029EC4, v16, v17, 7u, &v28);
    }
    SetLastError(LastError);
    return v11;
  }
  Status = NtDeviceIoControlFile(
             a1,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22109Cu,
             &InputBuffer,
             0x18u,
             Src,
             0x1010u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v11 = 1;
  }
  else
  {
    v14 = RtlNtStatusToDosError(Status);
    SetLastError(v14);
  }
  CloseHandle(EventW);
  if ( v11 == 0 )
    goto LABEL_13;
  *a6 = v26;
  v18 = v27;
  *a7 = v27;
  if ( v18 != 0 )
    memcpy_0(a4, Src, 8LL * v18);
  return v11;
}

// ==================== 0x18000c7b0: VidDmWorkingSetModify ====================
__int64 __fastcall VidDmWorkingSetModify(HANDLE FileHandle, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rax
  void *v7; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-79h] BYREF
  DWORD v16; // [rsp+54h] [rbp-75h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v23; // [rsp+C0h] [rbp-9h]
  __int64 v24; // [rsp+C8h] [rbp-1h]
  DWORD *v25; // [rsp+D0h] [rbp+7h]
  __int64 v26; // [rsp+D8h] [rbp+Fh]
  char v27[16]; // [rsp+E0h] [rbp+17h] BYREF

  v3 = 0;
  OutputBuffer = 0;
  if ( a3 != nullptr )
  {
    InputBuffer = a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v7 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2210A0u,
                 &InputBuffer,
                 8u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v7, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(v7);
      if ( v8 != 0 )
      {
        *a3 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidDmWorkingSetModify");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 7869;
      v23 = &v15;
      v24 = 4;
      v25 = &v16;
      v16 = LastError;
      v26 = 4;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDmWorkingSetModify) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidDmWorkingSetModify", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7859);
  return v3;
}

// ==================== 0x18000c9f0: VidEncryptDecryptData ====================
__int64 __fastcall VidEncryptDecryptData(
        HANDLE FileHandle,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        int a5,
        char a6,
        char a7)
{
  unsigned int v9; // ebx
  HANDLE EventW; // rsi
  int Status; // eax
  DWORD v12; // eax
  DWORD LastError; // edi
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // eax
  unsigned int OutputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  unsigned int v25; // [rsp+78h] [rbp-88h]
  char v26; // [rsp+7Ch] [rbp-84h]
  char v27; // [rsp+7Dh] [rbp-83h]
  __int16 v28; // [rsp+7Eh] [rbp-82h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+90h] [rbp-70h] BYREF
  char v31[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v32[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  DWORD *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char v37[16]; // [rsp+F0h] [rbp-10h] BYREF

  v23 = 0;
  v28 = 0;
  OutputBuffer = 0;
  if ( a3 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidEncryptDecryptData", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 6811);
    return 0;
  }
  v22 = a5;
  v25 = *a3;
  v26 = a6;
  v27 = a7;
  InputBuffer = a4;
  v24 = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v9 = 0;
LABEL_11:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v31, "VidEncryptDecryptData");
      tlgCreate1Sz_char(v32, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v19 = 6827;
      v33 = &v19;
      v34 = 4;
      v35 = &v20;
      v20 = LastError;
      v36 = 4;
      tlgCreate1Sz_char(
        v37,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCryptEncryptDecryptData) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v30, (int)&unk_180029EC4, v14, v15, 7u, &v30);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221044u,
             &InputBuffer,
             0x20u,
             &OutputBuffer,
             4u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v9 = 1;
  }
  else
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v9 = 0;
  }
  CloseHandle(EventW);
  if ( v9 == 0 )
    goto LABEL_11;
  v16 = OutputBuffer;
  if ( OutputBuffer > *a3 )
  {
    SetLastError(0x7Au);
    VidlpTraceError0((__int64)"VidEncryptDecryptData", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 6842);
    v16 = OutputBuffer;
    v9 = 0;
  }
  *a3 = v16;
  return v9;
}

// ==================== 0x18000cca0: VidEpfRestore ====================
__int64 __fastcall VidEpfRestore(HANDLE FileHandle, const void *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rax
  void *v6; // rsi
  unsigned int v7; // edi
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // esi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int InputBuffer; // [rsp+68h] [rbp-98h] BYREF
  __m128i v18; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v19; // [rsp+7Ch] [rbp-84h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v22[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  DWORD *v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  char v27[16]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = 0;
  v19 = 0;
  v18 = 0;
  if ( a2 != nullptr )
  {
    if ( a3 > 0x18 )
    {
      SetLastError(0x57u);
      VidlpTraceError0((__int64)"VidEpfRestore", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8185);
      return v3;
    }
LABEL_6:
    InputBuffer = a3;
    memcpy_0(&v18, a2, a3);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v6 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2210A4u,
                 &InputBuffer,
                 0x1Cu,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v6, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v7 = 1;
      }
      else
      {
        v9 = RtlNtStatusToDosError(Status);
        SetLastError(v9);
        v7 = 0;
      }
      CloseHandle(v6);
      if ( v7 != 0 )
        return v7;
    }
    else
    {
      v7 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidEpfRestore");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 8195;
      v23 = &v15;
      v24 = 4;
      v25 = &v14;
      v14 = LastError;
      v26 = 4;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionEpfRestore) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v11, v12, 7u, &v20);
    }
    SetLastError(LastError);
    return v7;
  }
  if ( a3 == 0 )
    goto LABEL_6;
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidEpfRestore", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8178);
  return v3;
}

// ==================== 0x18000cf20: VidEpfSave ====================
__int64 __fastcall VidEpfSave(HANDLE FileHandle, void *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  HANDLE EventW; // rdi
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  int v15; // edi
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v18; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __int128 Src; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+90h] [rbp-70h] BYREF
  char v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  DWORD *v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E8h] [rbp-18h]
  int v31; // [rsp+ECh] [rbp-14h]
  char v32[16]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  v21 = 0;
  v22 = 0;
  Src = 0;
  if ( a2 == nullptr && a3 != 0 )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidEpfSave", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8251);
    return v4;
  }
  *a4 = 0;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x2210A8u,
               nullptr,
               0,
               &Src,
               0x1Cu);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v4 = 1;
    }
    else
    {
      v11 = RtlNtStatusToDosError(Status);
      SetLastError(v11);
    }
    CloseHandle(EventW);
    if ( v4 == 0 )
      goto LABEL_12;
    if ( a2 != nullptr )
    {
      v15 = Src;
      if ( a3 >= (unsigned int)Src )
      {
        memcpy_0(a2, (char *)&Src + 4, (unsigned int)Src);
LABEL_21:
        *a4 = v15;
        return v4;
      }
      SetLastError(0x7Au);
      VidlpTraceError0((__int64)"VidEpfSave", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8276);
      v4 = 0;
    }
    v15 = Src;
    goto LABEL_21;
  }
  VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_12:
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v24, "VidEpfSave");
    tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v28 = 0;
    v31 = 0;
    v26 = &v17;
    v27 = 4;
    v30 = 4;
    v29 = &v18;
    v17 = 8260;
    v18 = LastError;
    tlgCreate1Sz_char(
      v32,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionEpfSave) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v13, v14, 7u, &v23);
  }
  SetLastError(LastError);
  return v4;
}

// ==================== 0x18000d1c0: VidEpfSuspendBegin ====================
__int64 __fastcall VidEpfSuspendBegin(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidEpfSuspendBegin");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 8314;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionEpfSuspendBegin) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210ACu,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18000d3b0: VidEpfSuspendEnd ====================
__int64 __fastcall VidEpfSuspendEnd(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidEpfSuspendEnd");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 8352;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionEpfSuspendEnd) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210B0u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18000d5a0: VidExoBrokerReceive ====================
__int64 __fastcall VidExoBrokerReceive(
        HANDLE FileHandle,
        void *a2,
        unsigned int a3,
        unsigned int *a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  ULONG OutputBufferLength; // esi
  HANDLE ProcessHeap; // rax
  unsigned int *OutputBuffer; // rdi
  DWORD v12; // ebx
  HANDLE EventW; // rbx
  int Status; // eax
  DWORD v15; // eax
  int v16; // esi
  DWORD LastError; // ebx
  int v18; // r8d
  int v19; // r9d
  unsigned int v20; // eax
  HANDLE v21; // rax
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v24; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v25; // [rsp+58h] [rbp-A8h]
  void *v26; // [rsp+60h] [rbp-A0h]
  void *v27; // [rsp+68h] [rbp-98h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+80h] [rbp-80h] BYREF
  char v30[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v31[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  DWORD *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  char v38[16]; // [rsp+E0h] [rbp-20h] BYREF

  v27 = a5;
  OutputBufferLength = a6 + 8 * a3 + 16;
  v25 = a3;
  v26 = a2;
  ProcessHeap = GetProcessHeap();
  OutputBuffer = (unsigned int *)HeapAlloc(ProcessHeap, 0, OutputBufferLength);
  if ( OutputBuffer == nullptr )
  {
    v12 = 14;
LABEL_23:
    SetLastError(v12);
    return 0;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221290u,
               nullptr,
               0,
               OutputBuffer,
               OutputBufferLength);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v16 = 1;
    }
    else
    {
      v15 = RtlNtStatusToDosError(Status);
      SetLastError(v15);
      v16 = 0;
    }
    CloseHandle(EventW);
    if ( v16 != 0 )
    {
      v12 = 0;
      goto LABEL_17;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v30, "VidExoBrokerReceive");
    tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v34 = 0;
    v37 = 0;
    v32 = &v23;
    v33 = 4;
    v36 = 4;
    v35 = &v24;
    v23 = 14102;
    v24 = LastError;
    tlgCreate1Sz_char(
      v38,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoBrokerReceive) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v29, (int)&unk_180029EC4, v18, v19, 7u, &v29);
  }
  SetLastError(LastError);
  v12 = GetLastError();
  if ( v12 != 234 )
  {
    *a4 = 0;
    *a7 = 0;
    VidlpTraceError0((__int64)"VidExoBrokerReceive", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 14109);
    goto LABEL_22;
  }
LABEL_17:
  *a4 = OutputBuffer[1];
  v20 = OutputBuffer[3];
  *a7 = v20;
  if ( v12 == 0 )
  {
    if ( v25 < *a4 || a6 < v20 )
    {
      v12 = 234;
    }
    else
    {
      memcpy_0(v26, (char *)OutputBuffer + *OutputBuffer, 8LL * OutputBuffer[1]);
      memcpy_0(v27, (char *)OutputBuffer + OutputBuffer[2], OutputBuffer[3]);
    }
  }
LABEL_22:
  v21 = GetProcessHeap();
  HeapFree(v21, 0, OutputBuffer);
  if ( v12 != 0 )
    goto LABEL_23;
  return 1;
}

// ==================== 0x18000d8c0: VidExoBrokerSend ====================
__int64 __fastcall VidExoBrokerSend(
        void *a1,
        const void *a2,
        unsigned int a3,
        const void *a4,
        size_t Size,
        LPOVERLAPPED lpOverlapped)
{
  size_t v7; // rdi
  unsigned int v10; // eax
  size_t v11; // r14
  DWORD v12; // ebp
  HANDLE ProcessHeap; // rax
  unsigned int *v14; // rax
  unsigned int *v15; // rsi
  DWORD LastError; // ebx
  HANDLE v17; // rax
  DWORD BytesReturned; // [rsp+90h] [rbp+18h] BYREF

  BytesReturned = 0;
  v7 = 8LL * a3;
  if ( v7 > 0xFFFFFFFF
    || (v10 = v7 + 16, (int)v7 + 16 < (unsigned int)v7)
    || (v11 = (unsigned int)Size, v12 = v10 + Size, v10 + (unsigned int)Size < v10) )
  {
    LastError = 87;
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v14 = (unsigned int *)HeapAlloc(ProcessHeap, 0, v12);
    v15 = v14;
    if ( v14 != nullptr )
    {
      *v14 = 16;
      v14[1] = a3;
      v14[3] = v11;
      v14[2] = 8 * a3 + 16;
      memcpy_0(v14 + 4, a2, v7);
      memcpy_0((char *)v15 + v15[2], a4, v11);
      if ( DeviceIoControl(a1, 0x22128Cu, v15, v12, nullptr, 0, &BytesReturned, lpOverlapped) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError != 997 )
          VidlpTraceError0((__int64)"VidExoBrokerSend", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 14011);
      }
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v15);
      if ( LastError == 0 )
        return 1;
    }
    else
    {
      LastError = 14;
    }
  }
  SetLastError(LastError);
  return 0;
}

// ==================== 0x18000da60: VidExoGetVpState ====================
__int64 __fastcall VidExoGetVpState(
        HANDLE FileHandle,
        int a2,
        char a3,
        __int128 *a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  __int64 v6; // xmm1_8
  __int128 v8; // xmm0
  HANDLE EventW; // rax
  void *v10; // rdi
  unsigned int v11; // ebx
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // edi
  int v15; // r8d
  int v16; // r9d
  DWORD v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD InputBuffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+90h] [rbp-70h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v24[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  int v27; // [rsp+DCh] [rbp-24h]
  DWORD *v28; // [rsp+E0h] [rbp-20h]
  int v29; // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+ECh] [rbp-14h]
  char v31[16]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = *((_QWORD *)a4 + 2);
  memset(InputBuffer, 0, sizeof(InputBuffer));
  LODWORD(InputBuffer[0]) = a2;
  BYTE4(InputBuffer[0]) = a3;
  v8 = *a4;
  InputBuffer[3] = v6;
  *(_OWORD *)&InputBuffer[1] = v8;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v10 = EventW;
  if ( EventW == nullptr )
  {
    v11 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidExoGetVpState");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v27 = 0;
      v30 = 0;
      v25 = &v19;
      v26 = 4;
      v29 = 4;
      v28 = &v18;
      v19 = 12461;
      v18 = LastError;
      tlgCreate1Sz_char(
        v31,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoGetVirtualProcessorState) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v15, v16, 7u, &v22);
    }
    SetLastError(LastError);
    return v11;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221268u,
             InputBuffer,
             0x20u,
             OutputBuffer,
             OutputBufferLength);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v10, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v11 = 1;
  }
  else
  {
    v13 = RtlNtStatusToDosError(Status);
    SetLastError(v13);
    v11 = 0;
  }
  CloseHandle(v10);
  if ( v11 == 0 )
    goto LABEL_9;
  return v11;
}

// ==================== 0x18000dc80: VidExoPinGpaRanges ====================
__int64 __fastcall VidExoPinGpaRanges(HANDLE FileHandle, PVOID InputBuffer, int a3)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-49h] BYREF
  char v18[16]; // [rsp+90h] [rbp-29h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v20; // [rsp+B0h] [rbp-9h]
  int v21; // [rsp+B8h] [rbp-1h]
  int v22; // [rsp+BCh] [rbp+3h]
  DWORD *v23; // [rsp+C0h] [rbp+7h]
  int v24; // [rsp+C8h] [rbp+Fh]
  int v25; // [rsp+CCh] [rbp+13h]
  char v26[16]; // [rsp+D0h] [rbp+17h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidExoPinGpaRanges");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v15;
      v21 = 4;
      v24 = 4;
      v23 = &v14;
      v15 = 13889;
      v14 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoPinGpaRanges) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v11, v12, 7u, &v17);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221284u,
             InputBuffer,
             16 * a3,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(EventW);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18000de70: VidExoRegisterInterceptResult ====================
__int64 __fastcall VidExoRegisterInterceptResult(HANDLE FileHandle, int a2, int a3, __int128 *a4)
{
  __int128 v4; // xmm1
  __int128 v6; // xmm0
  HANDLE EventW; // rax
  void *v8; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  DWORD v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD InputBuffer[14]; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+A0h] [rbp-60h] BYREF
  char v21[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v22[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v23; // [rsp+E0h] [rbp-20h]
  int v24; // [rsp+E8h] [rbp-18h]
  int v25; // [rsp+ECh] [rbp-14h]
  DWORD *v26; // [rsp+F0h] [rbp-10h]
  int v27; // [rsp+F8h] [rbp-8h]
  int v28; // [rsp+FCh] [rbp-4h]
  char v29[16]; // [rsp+100h] [rbp+0h] BYREF

  v4 = a4[1];
  memset(&InputBuffer[2], 0, 40);
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v6 = *a4;
  *(_OWORD *)&InputBuffer[6] = v4;
  *(_OWORD *)&InputBuffer[2] = v6;
  *(_OWORD *)&InputBuffer[10] = a4[2];
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v8 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidExoRegisterInterceptResult");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v17;
      v24 = 4;
      v27 = 4;
      v26 = &v16;
      v17 = 13841;
      v16 = LastError;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoRegisterInterceptResult) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v13, v14, 7u, &v20);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221280u,
             InputBuffer,
             0x38u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v8, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v9 = 1;
  }
  else
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v9 = 0;
  }
  CloseHandle(v8);
  if ( v9 == 0 )
    goto LABEL_9;
  return v9;
}

// ==================== 0x18000e090: VidExoSetVpState ====================
__int64 __fastcall VidExoSetVpState(HANDLE FileHandle, int a2, char a3, __int64 a4, void *a5, size_t Size)
{
  __int64 InputBufferLength; // r14
  HANDLE ProcessHeap; // rax
  char *v12; // rax
  void *InputBuffer; // rsi
  DWORD LastError; // ebx
  void *v15; // rdx
  HANDLE EventW; // rdi
  int Status; // eax
  DWORD v18; // eax
  int v19; // ebx
  DWORD v20; // ebx
  int v21; // r8d
  int v22; // r9d
  HANDLE v23; // rax
  int v25; // [rsp+50h] [rbp-89h] BYREF
  void *Src; // [rsp+58h] [rbp-81h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-79h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+70h] [rbp-69h] BYREF
  char v29[16]; // [rsp+90h] [rbp-49h] BYREF
  char v30[16]; // [rsp+A0h] [rbp-39h] BYREF
  int *v31; // [rsp+B0h] [rbp-29h]
  int v32; // [rsp+B8h] [rbp-21h]
  int v33; // [rsp+BCh] [rbp-1Dh]
  void **p_Src; // [rsp+C0h] [rbp-19h]
  int v35; // [rsp+C8h] [rbp-11h]
  int v36; // [rsp+CCh] [rbp-Dh]
  char v37[16]; // [rsp+D0h] [rbp-9h] BYREF

  Src = a5;
  InputBufferLength = (unsigned int)Size + 32LL;
  ProcessHeap = GetProcessHeap();
  v12 = (char *)HeapAlloc(ProcessHeap, 8u, InputBufferLength);
  InputBuffer = v12;
  if ( v12 == nullptr )
  {
    LastError = GetLastError();
    VidlpTraceError0((__int64)"VidExoSetVpState", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 12528);
    goto LABEL_17;
  }
  v15 = Src;
  *(_DWORD *)v12 = a2;
  v12[4] = a3;
  *(_OWORD *)(v12 + 8) = *(_OWORD *)a4;
  *((_QWORD *)v12 + 3) = *(_QWORD *)(a4 + 16);
  memcpy_0(v12 + 32, v15, (unsigned int)Size);
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_11:
    GetLastError();
    v20 = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v29, "VidExoSetVpState");
      tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v33 = 0;
      v36 = 0;
      v31 = &v25;
      v32 = 4;
      v35 = 4;
      p_Src = &Src;
      v25 = 12543;
      LODWORD(Src) = v20;
      tlgCreate1Sz_char(
        v37,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoSetVirtualProcessorState) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v28, (int)&unk_180029EC4, v21, v22, 7u, &v28);
    }
    SetLastError(v20);
    LastError = GetLastError();
    goto LABEL_16;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22126Cu,
             InputBuffer,
             InputBufferLength,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v19 = 1;
  }
  else
  {
    v18 = RtlNtStatusToDosError(Status);
    SetLastError(v18);
    v19 = 0;
  }
  CloseHandle(EventW);
  if ( v19 == 0 )
    goto LABEL_11;
  LastError = 0;
LABEL_16:
  v23 = GetProcessHeap();
  HeapFree(v23, 0, InputBuffer);
LABEL_17:
  if ( LastError == 0 )
    return 1;
  SetLastError(LastError);
  return 0;
}

// ==================== 0x18000e370: VidExoUnmapGpaRange ====================
__int64 __fastcall VidExoUnmapGpaRange(HANDLE FileHandle, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-39h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v19[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v20; // [rsp+C0h] [rbp+7h]
  int v21; // [rsp+C8h] [rbp+Fh]
  int v22; // [rsp+CCh] [rbp+13h]
  DWORD *v23; // [rsp+D0h] [rbp+17h]
  int v24; // [rsp+D8h] [rbp+1Fh]
  int v25; // [rsp+DCh] [rbp+23h]
  char v26[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidExoUnmapGpaRange");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v14;
      v21 = 4;
      v24 = 4;
      v23 = &v13;
      v14 = 953;
      v13 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoUnmapGpaRange) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22125Cu,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x18000e560: VidExoUnpinGpaRanges ====================
__int64 __fastcall VidExoUnpinGpaRanges(HANDLE FileHandle, PVOID InputBuffer, int a3)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-49h] BYREF
  char v18[16]; // [rsp+90h] [rbp-29h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v20; // [rsp+B0h] [rbp-9h]
  int v21; // [rsp+B8h] [rbp-1h]
  int v22; // [rsp+BCh] [rbp+3h]
  DWORD *v23; // [rsp+C0h] [rbp+7h]
  int v24; // [rsp+C8h] [rbp+Fh]
  int v25; // [rsp+CCh] [rbp+13h]
  char v26[16]; // [rsp+D0h] [rbp+17h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidExoUnpinGpaRanges");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v15;
      v21 = 4;
      v24 = 4;
      v23 = &v14;
      v15 = 13928;
      v14 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoUnpinGpaRanges) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v11, v12, 7u, &v17);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221288u,
             InputBuffer,
             16 * a3,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(EventW);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18000e750: VidExoVpCreate ====================
__int64 __fastcall VidExoVpCreate(HANDLE FileHandle, __int32 a2, __int8 a3, __m128i *a4, __int64 a5)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __m128i InputBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+90h] [rbp-70h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v21[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v22; // [rsp+D0h] [rbp-30h]
  int v23; // [rsp+D8h] [rbp-28h]
  int v24; // [rsp+DCh] [rbp-24h]
  DWORD *v25; // [rsp+E0h] [rbp-20h]
  int v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+ECh] [rbp-14h]
  char v28[16]; // [rsp+F0h] [rbp-10h] BYREF

  memset(InputBuffer, 0, 24);
  InputBuffer[0].m128i_i32[0] = a2;
  InputBuffer[0].m128i_i8[4] = a3;
  InputBuffer[1].m128i_i64[1] = a5;
  if ( a4 != nullptr )
    *(__m128i *)((char *)InputBuffer + 8) = *a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_11:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidExoVpCreate");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v24 = 0;
      v27 = 0;
      v22 = &v16;
      v23 = 4;
      v26 = 4;
      v25 = &v15;
      v16 = 13625;
      v15 = LastError;
      tlgCreate1Sz_char(
        v28,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoVpCreate) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v12, v13, 7u, &v19);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221270u,
             InputBuffer,
             0x20u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_11;
  return v8;
}

// ==================== 0x18000e970: VidExoVpDestroy ====================
__int64 __fastcall VidExoVpDestroy(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-45h] BYREF
  int v14; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidExoVpDestroy");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v14;
      v14 = 13729;
      v22 = &v12;
      v20 = 4;
      v12 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoVpDestroy) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221277u,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18000eb70: VidExoVpMap ====================
__int64 __fastcall VidExoVpMap(HANDLE FileHandle, int a2, _OWORD *a3)
{
  HANDLE EventW; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  __int128 v12; // xmm1
  int InputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v16; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int128 OutputBuffer; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v22[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v23; // [rsp+D0h] [rbp-30h]
  int v24; // [rsp+D8h] [rbp-28h]
  int v25; // [rsp+DCh] [rbp-24h]
  DWORD *v26; // [rsp+E0h] [rbp-20h]
  int v27; // [rsp+E8h] [rbp-18h]
  int v28; // [rsp+ECh] [rbp-14h]
  char v29[16]; // [rsp+F0h] [rbp-10h] BYREF

  InputBuffer = a2;
  OutputBuffer = 0;
  v19 = 0;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221278u,
               &InputBuffer,
               4u,
               &OutputBuffer,
               0x20u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v6 = 1;
    }
    else
    {
      v8 = RtlNtStatusToDosError(Status);
      SetLastError(v8);
      v6 = 0;
    }
    CloseHandle(EventW);
    if ( v6 != 0 )
    {
      v12 = v19;
      *a3 = OutputBuffer;
      a3[1] = v12;
      return v6;
    }
  }
  else
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v21, "VidExoVpMap");
    tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v25 = 0;
    v28 = 0;
    v23 = &v15;
    v15 = 13678;
    v26 = &v16;
    v24 = 4;
    v16 = LastError;
    v27 = 4;
    tlgCreate1Sz_char(
      v29,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionExoVpMap) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v10, v11, 7u, &v20);
  }
  SetLastError(LastError);
  return v6;
}

// ==================== 0x18000eda0: VidFlushMemoryBlockMapping ====================
__int64 __fastcall VidFlushMemoryBlockMapping(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v21; // [rsp+C0h] [rbp+7h]
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]
  DWORD *v24; // [rsp+D0h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+DCh] [rbp+23h]
  char v27[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidFlushMemoryBlockMapping");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v15;
      v22 = 4;
      v25 = 4;
      v24 = &v14;
      v15 = 6158;
      v14 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionFlushMemoryBlockMapping) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210BBu,
             InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18000ef90: VidFlushMemoryBlockPageRange ====================
__int64 __fastcall VidFlushMemoryBlockPageRange(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+84h] [rbp-7Ch]
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+90h] [rbp-70h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v23[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v24; // [rsp+D0h] [rbp-30h]
  int v25; // [rsp+D8h] [rbp-28h]
  int v26; // [rsp+DCh] [rbp-24h]
  DWORD *v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  int v29; // [rsp+ECh] [rbp-14h]
  char v30[16]; // [rsp+F0h] [rbp-10h] BYREF

  v20 = 0;
  v19 = a5;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidFlushMemoryBlockPageRange");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v26 = 0;
      v29 = 0;
      v24 = &v16;
      v25 = 4;
      v28 = 4;
      v27 = &v15;
      v16 = 6087;
      v15 = LastError;
      tlgCreate1Sz_char(
        v30,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionFlushMemoryBlockPageRange) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v12, v13, 7u, &v21);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210B7u,
             InputBuffer,
             0x20u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x18000f1a0: VidGetCpuGroupProperty ====================
__int64 __fastcall VidGetCpuGroupProperty(HANDLE FileHandle, __int64 a2, int a3, _QWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v15; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int64 InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-80h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+CCh] [rbp-34h]
  DWORD *v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+D8h] [rbp-28h]
  int v29; // [rsp+DCh] [rbp-24h]
  char v30[16]; // [rsp+E0h] [rbp-20h] BYREF

  v20 = 0;
  OutputBuffer = 0;
  InputBuffer = a2;
  v19 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x220088u,
               &InputBuffer,
               0x10u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a4 = OutputBuffer;
      return v7;
    }
  }
  else
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v22, "VidGetCpuGroupProperty");
    tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v26 = 0;
    v29 = 0;
    v24 = &v14;
    v25 = 4;
    v28 = 4;
    v27 = &v15;
    v14 = 12032;
    v15 = LastError;
    tlgCreate1Sz_char(
      v30,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverCpuGroupGetProperty) | (0x0 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v11, v12, 7u, &v21);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x18000f3c0: VidGetExoPartitionProperty ====================
__int64 __fastcall VidGetExoPartitionProperty(HANDLE FileHandle, __int64 a2, void *a3)
{
  HANDLE GlobalVidObject; // rsi
  unsigned int v5; // edi
  HANDLE EventW; // rax
  void *v8; // r14
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-69h] BYREF
  int v16; // [rsp+54h] [rbp-65h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-61h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+70h] [rbp-49h] BYREF
  char v20[16]; // [rsp+90h] [rbp-29h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v22; // [rsp+B0h] [rbp-9h]
  __int64 v23; // [rsp+B8h] [rbp-1h]
  DWORD *v24; // [rsp+C0h] [rbp+7h]
  __int64 v25; // [rsp+C8h] [rbp+Fh]
  char v26[16]; // [rsp+D0h] [rbp+17h] BYREF

  InputBuffer = a2;
  GlobalVidObject = FileHandle;
  v5 = 1;
  if ( FileHandle != (HANDLE)-1LL || (GlobalVidObject = VidpGetGlobalVidObject(1)) != (HANDLE)-1LL )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v8 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 GlobalVidObject,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x220003u,
                 &InputBuffer,
                 8u,
                 a3,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v8, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v5 = 0;
      }
      CloseHandle(v8);
      if ( v5 != 0 )
        return v5;
    }
    else
    {
      v5 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidGetExoPartitionProperty");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 1077;
      v22 = &v16;
      v23 = 4;
      v24 = &v15;
      v15 = LastError;
      v25 = 4;
      tlgCreate1Sz_char(v26, "( ((0x00000022) << 16) | ((0) << 14) | ((VidIoctlDualGetPartitionProperty) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v12, v13, 7u, &v19);
    }
    SetLastError(LastError);
    return v5;
  }
  return 0;
}

// ==================== 0x18000f5e0: VidGetExoSystemInformation ====================
__int64 __fastcall VidGetExoSystemInformation(int a1, const void *a2, unsigned int a3, void *a4, ULONG a5, _DWORD *a6)
{
  HANDLE GlobalVidObject; // rcx

  GlobalVidObject = VidpGetGlobalVidObject(1);
  if ( GlobalVidObject == (HANDLE)-1LL )
    return 0;
  else
    return VidGetSystemInformation(GlobalVidObject, a1, a2, a3, a4, a5, a6);
}

// ==================== 0x18000f660: VidGetExoSystemTopology ====================
__int64 __fastcall VidGetExoSystemTopology(int a1, int a2, int a3, __int64 a4, void *a5, __int64 a6)
{
  HANDLE GlobalVidObject; // rax
  unsigned int SystemTopology; // ebx

  GlobalVidObject = VidpGetGlobalVidObject(1);
  if ( GlobalVidObject == (HANDLE)-1LL )
  {
    SystemTopology = 0;
    VidlpTraceError0((__int64)"VidGetExoSystemTopology", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8663);
  }
  else
  {
    SystemTopology = VidGetSystemTopology((int)GlobalVidObject, a1, a2, a3, a4, a5, a6);
    if ( SystemTopology == 0 )
      VidlpTraceError0((__int64)"VidGetExoSystemTopology", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8678);
  }
  return SystemTopology;
}

// ==================== 0x18000f720: VidGetHvLogicalProcessorCount ====================
__int64 __fastcall VidGetHvLogicalProcessorCount(HANDLE FileHandle, _DWORD *a2)
{
  unsigned int v2; // ebx
  HANDLE EventW; // rsi
  unsigned int v6; // edi
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // esi
  int v10; // r8d
  int v11; // r9d
  int OutputBuffer; // [rsp+50h] [rbp-59h] BYREF
  int v14; // [rsp+54h] [rbp-55h] BYREF
  DWORD v15; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-39h] BYREF
  char v18[16]; // [rsp+90h] [rbp-19h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v20; // [rsp+B0h] [rbp+7h]
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  DWORD *v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  if ( a2 != nullptr )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22003Bu,
                 nullptr,
                 0,
                 &OutputBuffer,
                 4u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v6 = 1;
      }
      else
      {
        v8 = RtlNtStatusToDosError(Status);
        SetLastError(v8);
        v6 = 0;
      }
      CloseHandle(EventW);
      if ( v6 != 0 )
      {
        *a2 = OutputBuffer;
        return v6;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v6 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidGetHvLogicalProcessorCount");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v14 = 3955;
      v20 = &v14;
      v21 = 4;
      v22 = &v15;
      v15 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatsGetLogicalProcCount) | (0x0 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidGetHvLogicalProcessorCount", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 3947);
  return v2;
}

// ==================== 0x18000f960: VidGetHvLogicalProcessorRuntime ====================
__int64 __fastcall VidGetHvLogicalProcessorRuntime(HANDLE FileHandle, int a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  HANDLE EventW; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  int InputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v18; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int128 OutputBuffer; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+90h] [rbp-70h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v24[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  int v27; // [rsp+DCh] [rbp-24h]
  DWORD *v28; // [rsp+E0h] [rbp-20h]
  int v29; // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+ECh] [rbp-14h]
  char v31[16]; // [rsp+F0h] [rbp-10h] BYREF

  v21 = 0;
  OutputBuffer = 0;
  if ( a3 == nullptr || a4 == nullptr || a5 == nullptr )
  {
    v9 = 0;
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidGetHvLogicalProcessorRuntime", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 4019);
    return v9;
  }
  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x22003Fu,
               &InputBuffer,
               4u,
               &OutputBuffer,
               0x18u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v9 = 1;
    }
    else
    {
      v11 = RtlNtStatusToDosError(Status);
      SetLastError(v11);
      v9 = 0;
    }
    CloseHandle(EventW);
    if ( v9 != 0 )
    {
      *a3 = OutputBuffer;
      *a4 = *((_QWORD *)&OutputBuffer + 1);
      *a5 = v21;
      return v9;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v9 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v23, "VidGetHvLogicalProcessorRuntime");
    tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v27 = 0;
    v30 = 0;
    v25 = &v17;
    v17 = 4029;
    v28 = &v18;
    v26 = 4;
    v18 = LastError;
    v29 = 4;
    tlgCreate1Sz_char(
      v31,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatsGetLogicalProcRuntime) | (0x0 << 10)) << 2) | (3) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v13, v14, 7u, &v22);
  }
  SetLastError(LastError);
  return v9;
}

// ==================== 0x18000fbe0: VidGetHvMemoryBalance ====================
__int64 __fastcall VidGetHvMemoryBalance(HANDLE FileHandle, _QWORD *a2, _QWORD *a3)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-79h] BYREF
  DWORD v15; // [rsp+54h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-71h] BYREF
  __int128 OutputBuffer; // [rsp+68h] [rbp-61h] BYREF
  __int64 v18; // [rsp+78h] [rbp-51h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-49h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v22; // [rsp+C0h] [rbp-9h]
  int v23; // [rsp+C8h] [rbp-1h]
  int v24; // [rsp+CCh] [rbp+3h]
  DWORD *v25; // [rsp+D0h] [rbp+7h]
  int v26; // [rsp+D8h] [rbp+Fh]
  int v27; // [rsp+DCh] [rbp+13h]
  char v28[16]; // [rsp+E0h] [rbp+17h] BYREF

  v18 = 0;
  OutputBuffer = 0;
  if ( a2 == nullptr || a3 == nullptr )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidGetHvMemoryBalance", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 4083);
    return 0;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x2210BFu,
               nullptr,
               0,
               &OutputBuffer,
               0x18u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a2 = OutputBuffer;
      *a3 = *((_QWORD *)&OutputBuffer + 1);
      return v7;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v7 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v20, "VidGetHvMemoryBalance");
    tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v24 = 0;
    v27 = 0;
    v22 = &v14;
    v23 = 4;
    v26 = 4;
    v25 = &v15;
    v14 = 4091;
    v15 = LastError;
    tlgCreate1Sz_char(
      v28,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionGetHvMemoryBalance) | (0x1 << 10)) << 2) | (3) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x18000fe30: VidGetHvVpRuntime ====================
__int64 __fastcall VidGetHvVpRuntime(HANDLE FileHandle, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  HANDLE EventW; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v16; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int64 InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+7Ch] [rbp-84h]
  int v22; // [rsp+84h] [rbp-7Ch]
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+90h] [rbp-70h] BYREF
  char v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  DWORD *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  char v30[16]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  v21 = 0;
  v22 = 0;
  OutputBuffer = 0;
  if ( a4 != nullptr )
  {
    InputBuffer = a2;
    v20 = a3;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22004Bu,
                 &InputBuffer,
                 0x18u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(EventW);
      if ( v8 != 0 )
      {
        *a4 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v24, "VidGetHvVpRuntime");
      tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 3919;
      v26 = &v15;
      v27 = 4;
      v28 = &v16;
      v16 = LastError;
      v29 = 4;
      tlgCreate1Sz_char(
        v30,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatsGetVpRuntime) | (0x0 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v12, v13, 7u, &v23);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidGetHvVpRuntime", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 3905);
  return v4;
}

// ==================== 0x180010080: VidGetIsolationLuid ====================
__int64 __fastcall VidGetIsolationLuid(HANDLE FileHandle, PVOID OutputBuffer, ULONG OutputBufferLength)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-49h] BYREF
  char v18[16]; // [rsp+90h] [rbp-29h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v20; // [rsp+B0h] [rbp-9h]
  int v21; // [rsp+B8h] [rbp-1h]
  int v22; // [rsp+BCh] [rbp+3h]
  DWORD *v23; // [rsp+C0h] [rbp+7h]
  int v24; // [rsp+C8h] [rbp+Fh]
  int v25; // [rsp+CCh] [rbp+13h]
  char v26[16]; // [rsp+D0h] [rbp+17h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidGetIsolationLuid");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v15;
      v21 = 4;
      v24 = 4;
      v23 = &v14;
      v15 = 9871;
      v14 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionGetIsolationLuid) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v11, v12, 7u, &v17);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210C4u,
             nullptr,
             0,
             OutputBuffer,
             OutputBufferLength);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(EventW);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x180010270: VidGetMemoryBlockProtectionBitmap ====================
__int64 __fastcall VidGetMemoryBlockProtectionBitmap(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v21; // [rsp+C0h] [rbp+7h]
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]
  DWORD *v24; // [rsp+D0h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+DCh] [rbp+23h]
  char v27[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidGetMemoryBlockProtectionBitmap");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v15;
      v22 = 4;
      v25 = 4;
      v24 = &v14;
      v15 = 4889;
      v14 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDbgProtectMemoryBlockGetBitmap) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221254u,
             InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x180010460: VidGetPartitionIds ====================
__int64 VidGetPartitionIds()
{
  SetLastError(0x32u);
  return 0;
}

// ==================== 0x180010490: VidGetProcessorTopology ====================
__int64 __fastcall VidGetProcessorTopology(HANDLE FileHandle, int a2, _BYTE *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  HANDLE EventW; // rdi
  int Status; // eax
  DWORD v11; // eax
  int v12; // ebx
  DWORD LastError; // ebx
  int v14; // r8d
  int v15; // r9d
  int InputBuffer; // [rsp+50h] [rbp-99h] BYREF
  int v18; // [rsp+54h] [rbp-95h] BYREF
  DWORD v19; // [rsp+58h] [rbp-91h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-89h] BYREF
  __int64 OutputBuffer; // [rsp+70h] [rbp-79h] BYREF
  int v22; // [rsp+78h] [rbp-71h]
  int v23; // [rsp+7Ch] [rbp-6Dh]
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-69h] BYREF
  char v25[16]; // [rsp+A0h] [rbp-49h] BYREF
  char v26[16]; // [rsp+B0h] [rbp-39h] BYREF
  int *v27; // [rsp+C0h] [rbp-29h]
  int v28; // [rsp+C8h] [rbp-21h]
  int v29; // [rsp+CCh] [rbp-1Dh]
  DWORD *v30; // [rsp+D0h] [rbp-19h]
  int v31; // [rsp+D8h] [rbp-11h]
  int v32; // [rsp+DCh] [rbp-Dh]
  char v33[16]; // [rsp+E0h] [rbp-9h] BYREF

  OutputBuffer = 0;
  v22 = 0;
  LOBYTE(v23) = 0;
  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v25, "VidGetProcessorTopology");
      tlgCreate1Sz_char(v26, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v29 = 0;
      v32 = 0;
      v27 = &v18;
      v18 = 8843;
      v30 = &v19;
      v28 = 4;
      v19 = LastError;
      v31 = 4;
      tlgCreate1Sz_char(
        v33,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverNumaGetProcessorTopology) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v24, (int)&unk_180029EC4, v14, v15, 7u, &v24);
    }
    SetLastError(LastError);
    return (unsigned int)EventW;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220018u,
             &InputBuffer,
             4u,
             &OutputBuffer,
             0x10u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v12 = 1;
  }
  else
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v12 = 0;
  }
  CloseHandle(EventW);
  LODWORD(EventW) = v12;
  if ( v12 == 0 )
    goto LABEL_9;
  if ( a3 != nullptr )
    *a3 = OutputBuffer;
  if ( a4 != nullptr )
    *a4 = HIDWORD(OutputBuffer);
  if ( a5 != nullptr )
    *a5 = v22;
  if ( a6 != nullptr )
    *a6 = v23;
  return (unsigned int)EventW;
}

// ==================== 0x1800106e0: VidGetRootReferenceTime ====================
__int64 __fastcall VidGetRootReferenceTime(HANDLE FileHandle, PVOID OutputBuffer)
{
  HANDLE EventW; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-59h] BYREF
  int v13; // [rsp+54h] [rbp-55h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  DWORD *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidGetRootReferenceTime");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v19 = 4;
      v22 = 4;
      v21 = &v12;
      v13 = 3305;
      v12 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverGetRootReferenceTime) | (0x0 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v9, v10, 7u, &v15);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22000Bu,
             nullptr,
             0,
             OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(EventW);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x1800108d0: VidGetRpcSession ====================
__int64 __fastcall VidGetRpcSession(HANDLE FileHandle, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v17; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __int128 OutputBuffer; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-80h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+CCh] [rbp-34h]
  DWORD *v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+D8h] [rbp-28h]
  int v29; // [rsp+DCh] [rbp-24h]
  char v30[16]; // [rsp+E0h] [rbp-20h] BYREF

  v20 = 0;
  OutputBuffer = 0;
  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr )
  {
    v9 = 0;
    VidlpTraceError0((__int64)"VidGetRpcSession", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 6600);
    return v9;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221048u,
               nullptr,
               0,
               &OutputBuffer,
               0x18u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v9 = 1;
    }
    else
    {
      v11 = RtlNtStatusToDosError(Status);
      SetLastError(v11);
      v9 = 0;
    }
    CloseHandle(EventW);
    if ( v9 != 0 )
    {
      *a2 = OutputBuffer;
      *a3 = *((_QWORD *)&OutputBuffer + 1);
      *a4 = v20;
      return v9;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v9 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v22, "VidGetRpcSession");
    tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v26 = 0;
    v29 = 0;
    v24 = &v16;
    v25 = 4;
    v28 = 4;
    v27 = &v17;
    v16 = 6607;
    v17 = LastError;
    tlgCreate1Sz_char(
      v30,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCryptGetSession) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v13, v14, 7u, &v21);
  }
  SetLastError(LastError);
  return v9;
}

// ==================== 0x180010b30: VidGetSecurityCookie ====================
__int64 __fastcall VidGetSecurityCookie(HANDLE FileHandle, _QWORD *a2)
{
  unsigned int v2; // ebx
  HANDLE EventW; // rsi
  unsigned int v6; // edi
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // esi
  int v10; // r8d
  int v11; // r9d
  int v13; // [rsp+50h] [rbp-59h] BYREF
  DWORD v14; // [rsp+54h] [rbp-55h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-39h] BYREF
  char v18[16]; // [rsp+90h] [rbp-19h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v20; // [rsp+B0h] [rbp+7h]
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  DWORD *v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  if ( a2 != nullptr )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22104Cu,
                 nullptr,
                 0,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v6 = 1;
      }
      else
      {
        v8 = RtlNtStatusToDosError(Status);
        SetLastError(v8);
        v6 = 0;
      }
      CloseHandle(EventW);
      if ( v6 != 0 )
      {
        *a2 = OutputBuffer;
        return v6;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v6 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidGetSecurityCookie");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v13 = 6665;
      v20 = &v13;
      v21 = 4;
      v22 = &v14;
      v14 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCryptGetSecurityCookie) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  VidlpTraceError0((__int64)"VidGetSecurityCookie", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 6658);
  return v2;
}

// ==================== 0x180010d60: VidGetSystemTopology ====================
__int64 __fastcall VidGetSystemTopology(void *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _BYTE *a5, void *a6, _BYTE *a7)
{
  unsigned int v9; // edi
  HANDLE EventW; // rbx
  int Status; // eax
  DWORD v12; // eax
  DWORD LastError; // ebx
  int v14; // r8d
  int v15; // r9d
  char v16; // bl
  _DWORD *v18; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE OutputBuffer[4]; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+74h] [rbp-8Ch]
  int v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+7Ch] [rbp-84h]
  char v25; // [rsp+80h] [rbp-80h]
  _BYTE Src[1032]; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v28[16]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v29[16]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _DWORD **v30; // [rsp+4D0h] [rbp+3D0h]
  int v31; // [rsp+4D8h] [rbp+3D8h]
  int v32; // [rsp+4DCh] [rbp+3DCh]
  HANDLE *p_FileHandle; // [rsp+4E0h] [rbp+3E0h]
  int v34; // [rsp+4E8h] [rbp+3E8h]
  int v35; // [rsp+4ECh] [rbp+3ECh]
  _BYTE v36[16]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v18 = a2;
  FileHandle = a1;
  memset_0(OutputBuffer, 0, 0x418u);
  v9 = 0;
  if ( a6 != nullptr && (a7 == nullptr || *a7 < 0x40u) )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidGetSystemTopology", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8737);
    return v9;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_13:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v28, "VidGetSystemTopology");
      tlgCreate1Sz_char(v29, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v32 = 0;
      v35 = 0;
      v30 = &v18;
      v31 = 4;
      v34 = 4;
      p_FileHandle = &FileHandle;
      LODWORD(v18) = 8744;
      LODWORD(FileHandle) = LastError;
      tlgCreate1Sz_char(
        v36,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverNumaGetTopology) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v27, (int)&unk_180029EC4, v14, v15, 7u, &v27);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220014u,
             nullptr,
             0,
             OutputBuffer,
             0x418u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v9 = 1;
  }
  else
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
  }
  CloseHandle(EventW);
  if ( v9 == 0 )
    goto LABEL_13;
  if ( v18 != nullptr )
    *v18 = v22;
  if ( a3 != nullptr )
    *a3 = v23;
  if ( a4 != nullptr )
    *a4 = v24;
  if ( a5 != nullptr )
    *a5 = v25;
  if ( a6 != nullptr )
  {
    v16 = OutputBuffer[0];
    memcpy_0(a6, Src, 16LL * OutputBuffer[0]);
    *a7 = v16;
  }
  return v9;
}

// ==================== 0x180011050: VidGpaAccessTrackingDisable ====================
__int64 __fastcall VidGpaAccessTrackingDisable(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidGpaAccessTrackingDisable");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 8955;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionGpaAccessTrackingDisable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210D0u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x180011240: VidGpaAccessTrackingEnable ====================
__int64 __fastcall VidGpaAccessTrackingEnable(HANDLE FileHandle, char a2)
{
  HANDLE EventW; // rdi
  unsigned int v4; // ebx
  int Status; // eax
  DWORD v6; // eax
  DWORD LastError; // edi
  int v8; // r8d
  int v9; // r9d
  char InputBuffer[4]; // [rsp+50h] [rbp-59h] BYREF
  DWORD v12; // [rsp+54h] [rbp-55h] BYREF
  int v13; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  DWORD *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v4 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidGpaAccessTrackingEnable");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v19 = 4;
      v22 = 4;
      v21 = &v12;
      v13 = 8999;
      v12 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionGpaAccessTrackingEnable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v8, v9, 7u, &v15);
    }
    SetLastError(LastError);
    return v4;
  }
  v4 = 1;
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210D4u,
             InputBuffer,
             1u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v6 = RtlNtStatusToDosError(Status);
    SetLastError(v6);
    v4 = 0;
  }
  CloseHandle(EventW);
  if ( v4 == 0 )
    goto LABEL_8;
  return v4;
}

// ==================== 0x180011430: VidInitEncryptionKeys ====================
__int64 __fastcall VidInitEncryptionKeys(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidInitEncryptionKeys");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 6708;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCryptKeysInitialize) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221050u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x180011620: VidInjectSyntheticMachineCheckEvent ====================
__int64 __fastcall VidInjectSyntheticMachineCheckEvent(HANDLE FileHandle, int a2, __int128 *a3)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  HANDLE EventW; // rax
  void *v14; // rdi
  unsigned int v15; // ebx
  int Status; // eax
  DWORD v17; // eax
  DWORD LastError; // edi
  int v19; // r8d
  int v20; // r9d
  DWORD v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  int InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+74h] [rbp-8Ch] BYREF
  __int128 v27; // [rsp+78h] [rbp-88h]
  __int128 v28; // [rsp+88h] [rbp-78h]
  __int128 v29; // [rsp+98h] [rbp-68h]
  __int128 v30; // [rsp+A8h] [rbp-58h]
  __int128 v31; // [rsp+B8h] [rbp-48h]
  __int128 v32; // [rsp+C8h] [rbp-38h]
  __int128 v33; // [rsp+D8h] [rbp-28h]
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+F0h] [rbp-10h] BYREF
  char v35[16]; // [rsp+110h] [rbp+10h] BYREF
  char v36[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v37; // [rsp+130h] [rbp+30h]
  int v38; // [rsp+138h] [rbp+38h]
  int v39; // [rsp+13Ch] [rbp+3Ch]
  DWORD *v40; // [rsp+140h] [rbp+40h]
  int v41; // [rsp+148h] [rbp+48h]
  int v42; // [rsp+14Ch] [rbp+4Ch]
  char v43[16]; // [rsp+150h] [rbp+50h] BYREF

  v26 = 0;
  memset_0(&v26, 0, 0x70u);
  v6 = *a3;
  InputBuffer = a2;
  v7 = a3[1];
  v27 = v6;
  v8 = a3[2];
  v28 = v7;
  v9 = a3[3];
  v29 = v8;
  v10 = a3[4];
  v30 = v9;
  v11 = a3[5];
  v31 = v10;
  v12 = a3[6];
  v32 = v11;
  v33 = v12;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v14 = EventW;
  if ( EventW == nullptr )
  {
    v15 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v35, "VidInjectSyntheticMachineCheckEvent");
      tlgCreate1Sz_char(v36, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v39 = 0;
      v42 = 0;
      v37 = &v23;
      v38 = 4;
      v41 = 4;
      v40 = &v22;
      v23 = 9615;
      v22 = LastError;
      tlgCreate1Sz_char(
        v43,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionInjectSyntheticMachineCheckEvent) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v34, (int)&unk_180029EC4, v19, v20, 7u, &v34);
    }
    SetLastError(LastError);
    return v15;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210DCu,
             &InputBuffer,
             0x78u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v14, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v15 = 1;
  }
  else
  {
    v17 = RtlNtStatusToDosError(Status);
    SetLastError(v17);
    v15 = 0;
  }
  CloseHandle(v14);
  if ( v15 == 0 )
    goto LABEL_9;
  return v15;
}

// ==================== 0x180011870: VidIsolatedInsertPages ====================
__int64 __fastcall VidIsolatedInsertPages(HANDLE FileHandle, int a2, int a3, unsigned __int64 a4, void *a5)
{
  unsigned int v5; // edi
  ULONG InputBufferLength; // r15d
  HANDLE ProcessHeap; // rax
  _DWORD *InputBuffer; // r14
  void *v12; // rdx
  HANDLE EventW; // rsi
  int v14; // ebx
  int Status; // eax
  DWORD v16; // eax
  DWORD LastError; // esi
  int v18; // r8d
  int v19; // r9d
  int v21; // [rsp+50h] [rbp-81h] BYREF
  void *Src; // [rsp+58h] [rbp-79h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+70h] [rbp-61h] BYREF
  _BYTE v25[16]; // [rsp+90h] [rbp-41h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-31h] BYREF
  int *v27; // [rsp+B0h] [rbp-21h]
  __int64 v28; // [rsp+B8h] [rbp-19h]
  void **p_Src; // [rsp+C0h] [rbp-11h]
  __int64 v30; // [rsp+C8h] [rbp-9h]
  _BYTE v31[16]; // [rsp+D0h] [rbp-1h] BYREF

  v5 = 0;
  v21 = a2;
  Src = a5;
  if ( a4 <= 0x1FFFFFFE )
  {
    InputBufferLength = 8 * a4 + 8;
    ProcessHeap = GetProcessHeap();
    InputBuffer = HeapAlloc(ProcessHeap, 0, InputBufferLength);
    if ( InputBuffer == nullptr )
    {
      SetLastError(0xEu);
      VidlpTraceError0((__int64)"VidIsolatedInsertPages", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 12904);
      return v5;
    }
    v12 = Src;
    *InputBuffer = v21;
    InputBuffer[1] = a3;
    memcpy_0(InputBuffer + 2, v12, 8 * a4);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2210E0u,
                 InputBuffer,
                 InputBufferLength,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v14 = 1;
      }
      else
      {
        v16 = RtlNtStatusToDosError(Status);
        SetLastError(v16);
        v14 = 0;
      }
      CloseHandle(EventW);
      if ( v14 != 0 )
        goto LABEL_17;
    }
    else
    {
      v14 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v25, "VidIsolatedInsertPages");
      tlgCreate1Sz_char(v26, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 12921;
      v27 = &v21;
      v28 = 4;
      p_Src = &Src;
      LODWORD(Src) = LastError;
      v30 = 4;
      tlgCreate1Sz_char(
        v31,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionIsolationInsertPages) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v24, (int)&unk_180029EC4, v18, v19, 7u, &v24);
    }
    SetLastError(LastError);
LABEL_17:
    v5 = v14;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
    return v5;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidIsolatedInsertPages", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 12892);
  return v5;
}

// ==================== 0x180011b50: VidMapHvGlobalStatsPage ====================
__int64 __fastcall VidMapHvGlobalStatsPage(HANDLE FileHandle, unsigned __int8 a2, int a3, char a4, PVOID OutputBuffer)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  char v19; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  DWORD *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v19 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidMapHvGlobalStatsPage");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 3365;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMapHvStatsPageGlobal) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22000Cu,
             InputBuffer,
             0xCu,
             OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x180011d60: VidMapHvRootStatsPage ====================
__int64 __fastcall VidMapHvRootStatsPage(HANDLE FileHandle, unsigned __int8 a2, int a3, char a4, PVOID OutputBuffer)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  char v19; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  DWORD *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v19 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidMapHvRootStatsPage");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 3481;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMapHvStatsPageRoot) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220010u,
             InputBuffer,
             0xCu,
             OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x180011f70: VidMapHypercallDoorbellPage ====================
__int64 __fastcall VidMapHypercallDoorbellPage(HANDLE FileHandle, _QWORD *a2)
{
  HANDLE EventW; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  int v12; // [rsp+50h] [rbp-59h] BYREF
  DWORD v13; // [rsp+54h] [rbp-55h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-39h] BYREF
  char v17[16]; // [rsp+90h] [rbp-19h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v19; // [rsp+B0h] [rbp+7h]
  int v20; // [rsp+B8h] [rbp+Fh]
  int v21; // [rsp+BCh] [rbp+13h]
  DWORD *v22; // [rsp+C0h] [rbp+17h]
  int v23; // [rsp+C8h] [rbp+1Fh]
  int v24; // [rsp+CCh] [rbp+23h]
  char v25[16]; // [rsp+D0h] [rbp+27h] BYREF

  OutputBuffer = 0;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x2210E8u,
               nullptr,
               0,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v5 = 1;
    }
    else
    {
      v7 = RtlNtStatusToDosError(Status);
      SetLastError(v7);
      v5 = 0;
    }
    CloseHandle(EventW);
    if ( v5 != 0 )
    {
      *a2 = OutputBuffer;
      return v5;
    }
  }
  else
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v17, "VidMapHypercallDoorbellPage");
    tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v21 = 0;
    v24 = 0;
    v19 = &v12;
    v20 = 4;
    v23 = 4;
    v22 = &v13;
    v12 = 12657;
    v13 = LastError;
    tlgCreate1Sz_char(
      v25,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMapHypercallDoorbellPage) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
  }
  SetLastError(LastError);
  return v5;
}

// ==================== 0x180012170: VidMapMemoryBlockPageRange ====================
__int64 __fastcall VidMapMemoryBlockPageRange(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _OWORD *a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0;
  LODWORD(v9[0]) = 0;
  if ( a5 != 1 )
  {
    if ( a5 != 2 )
    {
      SetLastError(0x57u);
      VidlpTraceError0((__int64)"VidMapMemoryBlockPageRange", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 5947);
      return v7;
    }
    LODWORD(v9[0]) = 1;
  }
  v7 = VidMapMemoryBlockPageRangeEx(a1, a2, a3, a4, (int *)v9, a6, a7);
  if ( v7 == 0 )
    VidlpTraceError0((__int64)"VidMapMemoryBlockPageRange", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 5967);
  return v7;
}

// ==================== 0x180012220: VidMarkPagePoisoned ====================
__int64 __fastcall VidMarkPagePoisoned(HANDLE FileHandle, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+54h] [rbp-65h] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-61h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-39h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v19[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v20; // [rsp+C0h] [rbp+7h]
  int v21; // [rsp+C8h] [rbp+Fh]
  int v22; // [rsp+CCh] [rbp+13h]
  DWORD *v23; // [rsp+D0h] [rbp+17h]
  int v24; // [rsp+D8h] [rbp+1Fh]
  int v25; // [rsp+DCh] [rbp+23h]
  char v26[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidMarkPagePoisoned");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v14;
      v21 = 4;
      v24 = 4;
      v23 = &v13;
      v14 = 9666;
      v13 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMarkPagePoisoned) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210F4u,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x180012410: VidMemPartEnumerate ====================
__int64 __fastcall VidMemPartEnumerate(HANDLE FileHandle, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  HANDLE EventW; // rax
  void *v7; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // eax
  DWORD v12; // esi
  int v13; // r8d
  int v14; // r9d
  DWORD v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+80h] [rbp-80h] BYREF
  char v23[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  DWORD *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = 0;
  InputBuffer[1] = 0;
  if ( a3 != 0 )
  {
    InputBuffer[0] = a2;
    v19 = a3;
    v20 = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v7 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x220060u,
                 InputBuffer,
                 0x18u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v7, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(v7);
      if ( v8 != 0 )
        return v8;
    }
    else
    {
      v8 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    LastError = GetLastError();
    if ( LastError != 122 && LastError != -1073741789 )
    {
      v12 = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        tlgCreate1Sz_char(v23, "VidMemPartEnumerate");
        tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
        v17 = 11821;
        v25 = &v17;
        v26 = 4;
        v27 = &v16;
        v16 = v12;
        v28 = 4;
        tlgCreate1Sz_char(
          v29,
          "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemPartEnumerate) | (0x0 << 10)) << 2) | (0) )");
        tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v13, v14, 7u, &v22);
      }
      SetLastError(v12);
    }
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidMemPartEnumerate", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11810);
  return v4;
}

// ==================== 0x180012660: VidMemPartGetIndexFromName ====================
__int64 __fastcall VidMemPartGetIndexFromName(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  __int64 v6; // rbx
  DWORD LastError; // ebx
  int v8; // r8d
  int v9; // r9d
  int v11; // [rsp+30h] [rbp-59h] BYREF
  DWORD v12; // [rsp+34h] [rbp-55h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-49h] BYREF
  char v14[16]; // [rsp+60h] [rbp-29h] BYREF
  char v15[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+88h] [rbp-1h]
  int v18; // [rsp+8Ch] [rbp+3h]
  DWORD *v19; // [rsp+90h] [rbp+7h]
  int v20; // [rsp+98h] [rbp+Fh]
  int v21; // [rsp+9Ch] [rbp+13h]
  char v22[16]; // [rsp+A0h] [rbp+17h] BYREF

  v3 = 0;
  if ( a3 != nullptr )
  {
    v6 = 0;
    v3 = 1;
    while ( (unsigned int)v6 < 3 )
    {
      if ( CompareStringW(0x7Fu, 0, a2, -1, (&g_VidMemPartIndexToString)[v6], -1) == 2 )
      {
        *a3 = g_VidMemPartId[v6];
        return v3;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    if ( (_DWORD)v6 == 3 )
    {
      SetLastError(0x57u);
      v3 = 0;
      LastError = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        tlgCreate1Sz_char(v14, "VidMemPartGetIndexFromName");
        tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
        v18 = 0;
        v21 = 0;
        v16 = &v11;
        v17 = 4;
        v20 = 4;
        v19 = &v12;
        v11 = 11662;
        v12 = LastError;
        tlgCreate1Sz_wchar_t(v22, a2);
        tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&dword_180029AD3, v8, v9, 7u, &v13);
      }
      SetLastError(LastError);
    }
  }
  else
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidMemPartGetIndexFromName", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11636);
  }
  return v3;
}

// ==================== 0x180012810: VidMemPartGetNameFromIndex ====================
__int64 __fastcall VidMemPartGetNameFromIndex(__int64 a1, int a2, wchar_t *a3, size_t a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  const wchar_t *v9; // r8
  HRESULT v10; // esi
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  int *v14; // rax
  int *v15; // rcx
  const int *v16; // rdx
  int v18; // [rsp+30h] [rbp-49h] BYREF
  DWORD v19; // [rsp+34h] [rbp-45h] BYREF
  int v20; // [rsp+38h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp-9h] BYREF
  int *v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]
  DWORD *v27; // [rsp+90h] [rbp+17h]
  int v28; // [rsp+98h] [rbp+1Fh]
  int v29; // [rsp+9Ch] [rbp+23h]
  int *v30; // [rsp+A0h] [rbp+27h]
  int v31; // [rsp+A8h] [rbp+2Fh]
  int v32; // [rsp+ACh] [rbp+33h]

  if ( a3 != nullptr )
  {
    v8 = 0;
    v7 = 1;
    while ( (unsigned int)v8 < 3 )
    {
      if ( g_VidMemPartId[v8] == a2 )
      {
        v9 = (&g_VidMemPartIndexToString)[v8];
        goto LABEL_8;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    v9 = nullptr;
    if ( (_DWORD)v8 == 3 )
    {
      SetLastError(0x57u);
      v7 = 0;
      LastError = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        tlgCreate1Sz_char(v22, "VidMemPartGetNameFromIndex");
        tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
        v18 = 11739;
        v27 = &v19;
        v14 = &v18;
        v15 = &v20;
        v20 = a2;
        v16 = (const int *)&unk_180029A7C;
        goto LABEL_12;
      }
    }
    else
    {
LABEL_8:
      v10 = StringCchCopyW(a3, a4, v9);
      if ( v10 >= 0 )
        return v7;
      SetLastError(0x57u);
      v7 = 0;
      LastError = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        tlgCreate1Sz_char(v22, "VidMemPartGetNameFromIndex");
        tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
        v20 = 11751;
        v27 = &v19;
        v14 = &v20;
        v15 = &v18;
        v18 = v10;
        v16 = &dword_180029A31;
LABEL_12:
        v26 = 0;
        v29 = 0;
        v32 = 0;
        v24 = v14;
        v25 = 4;
        v28 = 4;
        v31 = 4;
        v19 = LastError;
        v30 = v15;
        tlgWriteTransfer_EventWriteTransfer((int)v15, (int)v16, v12, v13, 7u, &v21);
      }
    }
    SetLastError(LastError);
    return v7;
  }
  SetLastError(0x57u);
  v7 = 0;
  VidlpTraceError0((__int64)"VidMemPartGetNameFromIndex", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11719);
  return v7;
}

// ==================== 0x180012a20: VidMemReserveGetTarget ====================
__int64 __fastcall VidMemReserveGetTarget(HANDLE FileHandle, int a2, unsigned __int8 *a3, void *a4)
{
  HANDLE EventW; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // r8
  int InputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v19; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  char OutputBuffer[8]; // [rsp+70h] [rbp-90h] BYREF
  char Src[520]; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+280h] [rbp+180h] BYREF
  char v24[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v25[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  int *v26; // [rsp+2C0h] [rbp+1C0h]
  int v27; // [rsp+2C8h] [rbp+1C8h]
  int v28; // [rsp+2CCh] [rbp+1CCh]
  DWORD *v29; // [rsp+2D0h] [rbp+1D0h]
  int v30; // [rsp+2D8h] [rbp+1D8h]
  int v31; // [rsp+2DCh] [rbp+1DCh]
  char v32[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset_0(OutputBuffer, 0, 0x208u);
  if ( a4 == nullptr || a3 == nullptr )
  {
    v9 = 0;
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidMemReserveGetTarget", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11425);
    return v9;
  }
  *a3 = 0;
  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x220078u,
               &InputBuffer,
               4u,
               OutputBuffer,
               0x208u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v9 = 1;
    }
    else
    {
      v11 = RtlNtStatusToDosError(Status);
      SetLastError(v11);
      v9 = 0;
    }
    CloseHandle(EventW);
    if ( v9 != 0 )
    {
      v15 = (unsigned __int8)OutputBuffer[0];
      *a3 = OutputBuffer[0];
      memcpy_0(a4, Src, 8 * v15);
      return v9;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v9 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v24, "VidMemReserveGetTarget");
    tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v28 = 0;
    v31 = 0;
    v26 = &v18;
    v18 = 11437;
    v29 = &v19;
    v27 = 4;
    v19 = LastError;
    v30 = 4;
    tlgCreate1Sz_char(
      v32,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemReserveTargetGet) | (0x0 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v13, v14, 7u, &v23);
  }
  SetLastError(LastError);
  return v9;
}

// ==================== 0x180012cd0: VidMemReserveIoSpaceConvert ====================
__int64 __fastcall VidMemReserveIoSpaceConvert(HANDLE FileHandle, unsigned __int8 a2, int a3, int a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _DWORD InputBuffer[6]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v21; // [rsp+C0h] [rbp+7h]
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]
  DWORD *v24; // [rsp+D0h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+DCh] [rbp+23h]
  char v27[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[2] = a4;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidMemReserveIoSpaceConvert");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v15;
      v22 = 4;
      v25 = 4;
      v24 = &v14;
      v15 = 11581;
      v14 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemReserveIoSpaceConvert) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220070u,
             InputBuffer,
             0xCu,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x180012ed0: VidMemReserveIoSpacePagesAdd ====================
__int64 __fastcall VidMemReserveIoSpacePagesAdd(HANDLE FileHandle, char a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  HANDLE EventW; // rsi
  unsigned int v9; // edi
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // esi
  int v13; // r8d
  int v14; // r9d
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v17; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int128 InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+90h] [rbp-70h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v24[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  DWORD *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  char v29[16]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = 0;
  OutputBuffer = 0;
  InputBuffer = 0;
  v21 = 0;
  if ( a6 != nullptr )
  {
    DWORD2(v21) = a5;
    *a6 = 0;
    BYTE8(InputBuffer) = a2;
    *(_QWORD *)&InputBuffer = a3;
    DWORD1(v21) = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22006Cu,
                 &InputBuffer,
                 0x20u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v9 = 1;
      }
      else
      {
        v11 = RtlNtStatusToDosError(Status);
        SetLastError(v11);
        v9 = 0;
      }
      CloseHandle(EventW);
      if ( v9 != 0 )
      {
        *a6 = OutputBuffer;
        return v9;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v9 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidMemReserveIoSpacePagesAdd");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 11310;
      v25 = &v16;
      v26 = 4;
      v27 = &v17;
      v17 = LastError;
      v28 = 4;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemReserveIoSpaceAdd) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v13, v14, 7u, &v22);
    }
    SetLastError(LastError);
    return v9;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidMemReserveIoSpacePagesAdd", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11295);
  return v6;
}

// ==================== 0x180013130: VidMemReserveIoSpacePagesRelease ====================
__int64 __fastcall VidMemReserveIoSpacePagesRelease(
        HANDLE FileHandle,
        unsigned __int8 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v19; // [rsp+78h] [rbp-88h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v22[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v23; // [rsp+D0h] [rbp-30h]
  int v24; // [rsp+D8h] [rbp-28h]
  int v25; // [rsp+DCh] [rbp-24h]
  DWORD *v26; // [rsp+E0h] [rbp-20h]
  int v27; // [rsp+E8h] [rbp-18h]
  int v28; // [rsp+ECh] [rbp-14h]
  char v29[16]; // [rsp+F0h] [rbp-10h] BYREF

  InputBuffer[1] = a2;
  v19 = 0;
  InputBuffer[0] = a3;
  *(_QWORD *)((char *)&v19 + 4) = __PAIR64__(a5, a4);
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidMemReserveIoSpacePagesRelease");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 11369;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemReserveIoSpaceRelease) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220074u,
             InputBuffer,
             0x20u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x180013340: VidMemReservePagesAdd ====================
__int64 __fastcall VidMemReservePagesAdd(HANDLE FileHandle, char a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  HANDLE EventW; // rsi
  unsigned int v9; // edi
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // esi
  int v13; // r8d
  int v14; // r9d
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v17; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int128 InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+90h] [rbp-70h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v24[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  DWORD *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  char v29[16]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = 0;
  OutputBuffer = 0;
  InputBuffer = 0;
  v21 = 0;
  if ( a6 != nullptr )
  {
    DWORD2(v21) = a5;
    *a6 = 0;
    BYTE8(InputBuffer) = a2;
    *(_QWORD *)&InputBuffer = a3;
    DWORD1(v21) = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x220064u,
                 &InputBuffer,
                 0x20u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v9 = 1;
      }
      else
      {
        v11 = RtlNtStatusToDosError(Status);
        SetLastError(v11);
        v9 = 0;
      }
      CloseHandle(EventW);
      if ( v9 != 0 )
      {
        *a6 = OutputBuffer;
        return v9;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v9 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidMemReservePagesAdd");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 11181;
      v25 = &v16;
      v26 = 4;
      v27 = &v17;
      v17 = LastError;
      v28 = 4;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemReserveAdd) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v13, v14, 7u, &v22);
    }
    SetLastError(LastError);
    return v9;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidMemReservePagesAdd", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11166);
  return v6;
}

// ==================== 0x1800135a0: VidMemReservePagesRelease ====================
__int64 __fastcall VidMemReservePagesRelease(
        HANDLE FileHandle,
        unsigned __int8 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v19; // [rsp+78h] [rbp-88h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v22[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v23; // [rsp+D0h] [rbp-30h]
  int v24; // [rsp+D8h] [rbp-28h]
  int v25; // [rsp+DCh] [rbp-24h]
  DWORD *v26; // [rsp+E0h] [rbp-20h]
  int v27; // [rsp+E8h] [rbp-18h]
  int v28; // [rsp+ECh] [rbp-14h]
  char v29[16]; // [rsp+F0h] [rbp-10h] BYREF

  InputBuffer[1] = a2;
  v19 = 0;
  InputBuffer[0] = a3;
  *(_QWORD *)((char *)&v19 + 4) = __PAIR64__(a5, a4);
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidMemReservePagesRelease");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 11238;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemReserveRelease) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220068u,
             InputBuffer,
             0x20u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x1800137b0: VidMemReserveSetTarget ====================
__int64 __fastcall VidMemReserveSetTarget(HANDLE FileHandle, int a2, unsigned __int8 a3, const void *a4)
{
  __int64 v4; // rsi
  unsigned int v8; // ebx
  HANDLE EventW; // rax
  void *v10; // rsi
  unsigned int v11; // edi
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // esi
  int v15; // r8d
  int v16; // r9d
  DWORD v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  int InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  char v22; // [rsp+74h] [rbp-8Ch]
  char v23[3]; // [rsp+75h] [rbp-8Bh] BYREF
  char v24[520]; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+280h] [rbp+180h] BYREF
  char v26[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v27[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  int *v28; // [rsp+2C0h] [rbp+1C0h]
  __int64 v29; // [rsp+2C8h] [rbp+1C8h]
  DWORD *v30; // [rsp+2D0h] [rbp+1D0h]
  __int64 v31; // [rsp+2D8h] [rbp+1D8h]
  char v32[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v4 = a3;
  memset_0(v23, 0, 0x203u);
  v8 = 0;
  if ( (unsigned __int8)v4 <= 0x40u )
  {
    if ( a4 == nullptr )
    {
      SetLastError(0x57u);
      VidlpTraceError0((__int64)"VidMemReserveSetTarget", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11509);
      return v8;
    }
    InputBuffer = a2;
    v22 = v4;
    memcpy_0(v24, a4, 8 * v4);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v10 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22007Cu,
                 &InputBuffer,
                 0x208u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v10, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v11 = 1;
      }
      else
      {
        v13 = RtlNtStatusToDosError(Status);
        SetLastError(v13);
        v11 = 0;
      }
      CloseHandle(v10);
      if ( v11 != 0 )
        return v11;
    }
    else
    {
      v11 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v26, "VidMemReserveSetTarget");
      tlgCreate1Sz_char(v27, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v19 = 11526;
      v28 = &v19;
      v29 = 4;
      v30 = &v18;
      v18 = LastError;
      v31 = 4;
      tlgCreate1Sz_char(
        v32,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverMemReserveTargetSet) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v25, (int)&unk_180029EC4, v15, v16, 7u, &v25);
    }
    SetLastError(LastError);
    return v11;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidMemReserveSetTarget", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 11501);
  return v8;
}

// ==================== 0x180013a70: VidMemXferConnectClose ====================
__int64 __fastcall VidMemXferConnectClose(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidMemXferConnectClose");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 10113;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMemoryXferConnectClose) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211FCu,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x180013c60: VidMemXferConnectDisable ====================
__int64 __fastcall VidMemXferConnectDisable(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidMemXferConnectDisable");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 10154;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMemoryXferConnectDisable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221200u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x180013e50: VidMemXferConnectEnable ====================
__int64 __fastcall VidMemXferConnectEnable(HANDLE FileHandle, STRSAFE_LPWSTR pszDest, size_t cchDest)
{
  unsigned int v6; // ebx
  HANDLE EventW; // rdi
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v15; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t pszSrc[264]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+280h] [rbp+180h] BYREF
  char v19[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v20[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  int *v21; // [rsp+2C0h] [rbp+1C0h]
  int v22; // [rsp+2C8h] [rbp+1C8h]
  int v23; // [rsp+2CCh] [rbp+1CCh]
  DWORD *v24; // [rsp+2D0h] [rbp+1D0h]
  int v25; // [rsp+2D8h] [rbp+1D8h]
  int v26; // [rsp+2DCh] [rbp+1DCh]
  char v27[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset_0(pszSrc, 0, 0x208u);
  if ( pszDest == nullptr )
  {
    SetLastError(0x57u);
    v6 = 0;
    VidlpTraceError0((__int64)"VidMemXferConnectEnable", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 9924);
    return v6;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v6 = 0;
LABEL_11:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidMemXferConnectEnable");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v14;
      v22 = 4;
      v25 = 4;
      v24 = &v15;
      v14 = 9931;
      v15 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMemoryXferConnectEnable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211F4u,
             nullptr,
             0,
             pszSrc,
             0x208u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v6 = 0;
  }
  CloseHandle(EventW);
  if ( v6 == 0 )
    goto LABEL_11;
  if ( StringCchCopyW(pszDest, cchDest, pszSrc) < 0 )
  {
    SetLastError(0x57u);
    v6 = 0;
    VidlpTraceError0((__int64)"VidMemXferConnectEnable", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 9947);
  }
  return v6;
}

// ==================== 0x180014100: VidMemXferConnectOpen ====================
__int64 __fastcall VidMemXferConnectOpen(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidMemXferConnectOpen");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 9992;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMemoryXferConnectOpen) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211F0u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x180014300: VidMemXferSendAsync ====================
__int64 __fastcall VidMemXferSendAsync(void *a1, __int64 a2, __int64 a3, __int64 a4, LPOVERLAPPED lpOverlapped)
{
  unsigned int v5; // ebx
  _QWORD InBuffer[5]; // [rsp+40h] [rbp-28h] BYREF
  DWORD BytesReturned; // [rsp+78h] [rbp+10h] BYREF

  v5 = 0;
  InBuffer[0] = a2;
  BytesReturned = 0;
  InBuffer[1] = a3;
  InBuffer[2] = a4;
  if ( lpOverlapped != nullptr )
  {
    if ( DeviceIoControl(a1, 0x2211F8u, InBuffer, 0x18u, nullptr, 0, &BytesReturned, lpOverlapped) )
    {
      return 1;
    }
    else if ( GetLastError() != 997 )
    {
      VidlpTraceError0((__int64)"VidMemXferSendAsync", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 10069);
    }
  }
  else
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidMemXferSendAsync", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 10053);
  }
  return v5;
}

// ==================== 0x1800143d0: VidPhuBegin ====================
__int64 __fastcall VidPhuBegin(HANDLE FileHandle, int a2, _DWORD *a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-59h] BYREF
  int v14; // [rsp+54h] [rbp-55h] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-39h] BYREF
  char v18[16]; // [rsp+90h] [rbp-19h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v20; // [rsp+B0h] [rbp+7h]
  int v21; // [rsp+B8h] [rbp+Fh]
  int v22; // [rsp+BCh] [rbp+13h]
  DWORD *v23; // [rsp+C0h] [rbp+17h]
  int v24; // [rsp+C8h] [rbp+1Fh]
  int v25; // [rsp+CCh] [rbp+23h]
  char v26[16]; // [rsp+D0h] [rbp+27h] BYREF

  InputBuffer[1] = *a3;
  InputBuffer[0] = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidPhuBegin");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v14;
      v21 = 4;
      v24 = 4;
      v23 = &v13;
      v14 = 4412;
      v13 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPhuBegin) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221118u,
             InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x1800145c0: VidPhuCommit ====================
__int64 __fastcall VidPhuCommit(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidPhuCommit");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 4450;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPhuCommit) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22111Cu,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x1800147b0: VidPhuEnd ====================
__int64 __fastcall VidPhuEnd(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidPhuEnd");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 4481;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPhuEnd) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221120u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x1800149a0: VidPhuFreePersistedData ====================
__int64 __fastcall VidPhuFreePersistedData(HANDLE FileHandle, PVOID InputBuffer)
{
  HANDLE EventW; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-59h] BYREF
  int v13; // [rsp+54h] [rbp-55h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  DWORD *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidPhuFreePersistedData");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v19 = 4;
      v22 = 4;
      v21 = &v12;
      v13 = 4725;
      v12 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverPhuFreePersistedData) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v9, v10, 7u, &v15);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22005Cu,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(EventW);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x180014b90: VidPhuOpenMemoryBlockFile ====================
__int64 __fastcall VidPhuOpenMemoryBlockFile(HANDLE FileHandle, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  HANDLE EventW; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-79h] BYREF
  DWORD v16; // [rsp+54h] [rbp-75h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-69h] BYREF
  __int64 InputBuffer; // [rsp+70h] [rbp-59h] BYREF
  int v20; // [rsp+78h] [rbp-51h]
  int v21; // [rsp+7Ch] [rbp-4Dh]
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+80h] [rbp-49h] BYREF
  char v23[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v24[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  DWORD *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]
  char v29[16]; // [rsp+E0h] [rbp+17h] BYREF

  v4 = 0;
  v21 = 0;
  OutputBuffer = 0;
  if ( a4 != nullptr )
  {
    InputBuffer = a2;
    v20 = a3;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221124u,
                 &InputBuffer,
                 0x10u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(EventW);
      if ( v8 != 0 )
      {
        *a4 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidPhuOpenMemoryBlockFile");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 4545;
      v25 = &v15;
      v26 = 4;
      v27 = &v16;
      v16 = LastError;
      v28 = 4;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPhuOpenMemoryBlockFile) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v12, v13, 7u, &v22);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidPhuOpenMemoryBlockFile", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 4534);
  return v4;
}

// ==================== 0x180014dd0: VidPhuPersistGpaRange ====================
__int64 __fastcall VidPhuPersistGpaRange(HANDLE FileHandle, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rax
  void *v7; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-79h] BYREF
  DWORD v16; // [rsp+54h] [rbp-75h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v23; // [rsp+C0h] [rbp-9h]
  __int64 v24; // [rsp+C8h] [rbp-1h]
  DWORD *v25; // [rsp+D0h] [rbp+7h]
  __int64 v26; // [rsp+D8h] [rbp+Fh]
  char v27[16]; // [rsp+E0h] [rbp+17h] BYREF

  v3 = 0;
  OutputBuffer = 0;
  if ( a3 != nullptr )
  {
    InputBuffer = a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v7 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221128u,
                 &InputBuffer,
                 8u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v7, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(v7);
      if ( v8 != 0 )
      {
        *a3 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidPhuPersistGpaRange");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 4611;
      v23 = &v15;
      v24 = 4;
      v25 = &v16;
      v16 = LastError;
      v26 = 4;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPhuPersistGpaRange) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidPhuPersistGpaRange", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 4601);
  return v3;
}

// ==================== 0x180015010: VidPhuPersistMemoryBlock ====================
__int64 __fastcall VidPhuPersistMemoryBlock(HANDLE FileHandle, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rax
  void *v7; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-79h] BYREF
  DWORD v16; // [rsp+54h] [rbp-75h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v23; // [rsp+C0h] [rbp-9h]
  __int64 v24; // [rsp+C8h] [rbp-1h]
  DWORD *v25; // [rsp+D0h] [rbp+7h]
  __int64 v26; // [rsp+D8h] [rbp+Fh]
  char v27[16]; // [rsp+E0h] [rbp+17h] BYREF

  v3 = 0;
  OutputBuffer = 0;
  if ( a3 != nullptr )
  {
    InputBuffer = a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v7 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22112Cu,
                 &InputBuffer,
                 8u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v7, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(v7);
      if ( v8 != 0 )
      {
        *a3 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidPhuPersistMemoryBlock");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 4678;
      v23 = &v15;
      v24 = 4;
      v25 = &v16;
      v16 = LastError;
      v26 = 4;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPhuPersistMemoryBlock) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidPhuPersistMemoryBlock", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 4668);
  return v3;
}

// ==================== 0x180015250: VidPopulateCpuidInformation ====================
__int64 __fastcall VidPopulateCpuidInformation(void *a1, int a2, void *a3, unsigned int a4)
{
  unsigned int v4; // edi
  size_t OutputBufferLength; // rsi
  HANDLE ProcessHeap; // rax
  _DWORD *v9; // rax
  void *InputBuffer; // r12
  HANDLE EventW; // r15
  int v12; // ebx
  int Status; // eax
  DWORD v14; // eax
  DWORD LastError; // esi
  int v16; // r8d
  int v17; // r9d
  HANDLE FileHandle; // [rsp+50h] [rbp-79h] BYREF
  int v20; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v24[16]; // [rsp+A0h] [rbp-29h] BYREF
  int *v25; // [rsp+B0h] [rbp-19h]
  __int64 v26; // [rsp+B8h] [rbp-11h]
  HANDLE *p_FileHandle; // [rsp+C0h] [rbp-9h]
  __int64 v28; // [rsp+C8h] [rbp-1h]
  _BYTE v29[16]; // [rsp+D0h] [rbp+7h] BYREF

  v4 = 0;
  OutputBufferLength = a4;
  FileHandle = a1;
  if ( a4 != 0 )
  {
    if ( a4 >= 0xFFFFFFFC )
    {
      VidlpTraceError0((__int64)"VidPopulateCpuidInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 12993);
      return v4;
    }
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, (unsigned int)(OutputBufferLength + 4));
    InputBuffer = v9;
    if ( v9 == nullptr )
    {
      SetLastError(0xEu);
      VidlpTraceError0((__int64)"VidPopulateCpuidInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 13005);
      return v4;
    }
    *v9 = a2;
    memcpy_0(v9 + 1, a3, OutputBufferLength);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221238u,
                 InputBuffer,
                 OutputBufferLength + 4,
                 a3,
                 OutputBufferLength);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v12 = 1;
      }
      else
      {
        v14 = RtlNtStatusToDosError(Status);
        SetLastError(v14);
        v12 = 0;
      }
      CloseHandle(EventW);
      if ( v12 != 0 )
        goto LABEL_18;
    }
    else
    {
      v12 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidPopulateCpuidInformation");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 13023;
      v25 = &v20;
      v26 = 4;
      p_FileHandle = &FileHandle;
      LODWORD(FileHandle) = LastError;
      v28 = 4;
      tlgCreate1Sz_char(v29, "VID_IOCTL_POPULATE_CPUID_INFORMATION");
      tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v16, v17, 7u, &v22);
    }
    SetLastError(LastError);
LABEL_18:
    v4 = v12;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
    return v4;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidPopulateCpuidInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 12984);
  return v4;
}

// ==================== 0x180015540: VidPrefetchDirectMapRanges ====================
__int64 __fastcall VidPrefetchDirectMapRanges(HANDLE FileHandle, int a2, __int64 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+54h] [rbp-65h] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v16; // [rsp+60h] [rbp-59h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v21; // [rsp+C0h] [rbp+7h]
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]
  DWORD *v24; // [rsp+D0h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+DCh] [rbp+23h]
  char v27[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = 0;
  v16 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidPrefetchDirectMapRanges");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v14;
      v22 = 4;
      v25 = 4;
      v24 = &v13;
      v14 = 12292;
      v13 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPrefetchDirectMapRanges) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v10, v11, 7u, &v18);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221130u,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x180015730: VidPreparePartitionOperation ====================
__int64 __fastcall VidPreparePartitionOperation(HANDLE FileHandle, int a2, const void *a3, unsigned int a4)
{
  unsigned int v4; // edi
  size_t v5; // r15
  ULONG InputBufferLength; // r14d
  HANDLE ProcessHeap; // rax
  _DWORD *v11; // rax
  void *InputBuffer; // rbx
  HANDLE EventW; // rsi
  unsigned int v14; // ebx
  int Status; // eax
  DWORD v16; // eax
  DWORD LastError; // esi
  int v18; // r8d
  int v19; // r9d
  DWORD v21; // [rsp+50h] [rbp-79h] BYREF
  int v22; // [rsp+54h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+70h] [rbp-59h] BYREF
  char v25[16]; // [rsp+90h] [rbp-39h] BYREF
  char v26[16]; // [rsp+A0h] [rbp-29h] BYREF
  int *v27; // [rsp+B0h] [rbp-19h]
  __int64 v28; // [rsp+B8h] [rbp-11h]
  DWORD *v29; // [rsp+C0h] [rbp-9h]
  __int64 v30; // [rsp+C8h] [rbp-1h]
  char v31[16]; // [rsp+D0h] [rbp+7h] BYREF

  v4 = 0;
  v5 = a4;
  if ( a3 != nullptr || a4 == 0 )
  {
    InputBufferLength = 4;
    if ( a3 != nullptr )
    {
      InputBufferLength = a4 + 4;
      if ( a4 >= 0xFFFFFFFC )
      {
        VidlpTraceError0(
          (__int64)"VidPreparePartitionOperation",
          (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c",
          14322);
        return v4;
      }
    }
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, InputBufferLength);
    InputBuffer = v11;
    if ( v11 == nullptr )
    {
      SetLastError(0xEu);
      VidlpTraceError0((__int64)"VidPreparePartitionOperation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 14334);
      return v4;
    }
    *v11 = a2;
    if ( a3 != nullptr )
      memcpy_0(v11 + 1, a3, v5);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22110Cu,
                 InputBuffer,
                 InputBufferLength,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v14 = 1;
      }
      else
      {
        v16 = RtlNtStatusToDosError(Status);
        SetLastError(v16);
        v14 = 0;
      }
      CloseHandle(EventW);
      if ( v14 != 0 )
        return v14;
    }
    else
    {
      v14 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v25, "VidPreparePartitionOperation");
      tlgCreate1Sz_char(v26, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 14354;
      v27 = &v22;
      v28 = 4;
      v29 = &v21;
      v21 = LastError;
      v30 = 4;
      tlgCreate1Sz_char(
        v31,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionOperationPrepare) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v24, (int)&unk_180029EC4, v18, v19, 7u, &v24);
    }
    SetLastError(LastError);
    return v14;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidPreparePartitionOperation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 14306);
  return v4;
}

// ==================== 0x180015a10: VidProtectMemoryBlockPages ====================
__int64 __fastcall VidProtectMemoryBlockPages(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidProtectMemoryBlockPages");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 4777;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDbgProtectMemoryBlockEnable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22124Cu,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x180015c10: VidQueryMemoryBlockFaultClusterInfo ====================
__int64 __fastcall VidQueryMemoryBlockFaultClusterInfo(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        _BYTE *a5)
{
  HANDLE EventW; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  unsigned __int64 v14; // rcx
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v17; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-98h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  __int64 OutputBuffer; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-78h]
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+90h] [rbp-70h] BYREF
  char v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  DWORD *v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E8h] [rbp-18h]
  int v31; // [rsp+ECh] [rbp-14h]
  char v32[16]; // [rsp+F0h] [rbp-10h] BYREF

  LOBYTE(v22) = 0;
  OutputBuffer = 0;
  v19 = *a4;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v8 = 0;
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v24, "VidQueryMemoryBlockFaultClusterInfo");
      tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v28 = 0;
      v31 = 0;
      v26 = &v16;
      v27 = 4;
      v30 = 4;
      v29 = &v17;
      v16 = 5058;
      v17 = LastError;
      tlgCreate1Sz_char(
        v32,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionMemoryBlockQueryFaultClusterInfo) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v12, v13, 7u, &v23);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2210F8u,
             InputBuffer,
             0x18u,
             &OutputBuffer,
             0x10u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(EventW);
  if ( v8 == 0 )
    goto LABEL_9;
  v14 = v22;
  *a4 = v22;
  if ( a5 != nullptr )
    *a5 = OutputBuffer;
  if ( v19 < v14 )
  {
    SetLastError(0x7Au);
    return 0;
  }
  return v8;
}

// ==================== 0x180015e60: VidQueryPartitionInformation ====================
__int64 __fastcall VidQueryPartitionInformation(
        void *a1,
        int a2,
        const void *a3,
        unsigned int a4,
        void *a5,
        unsigned int *a6)
{
  unsigned int v7; // edi
  size_t v8; // r14
  unsigned int v9; // edx
  ULONG InputBufferLength; // r13d
  HANDLE ProcessHeap; // rax
  _DWORD *InputBuffer; // rsi
  HANDLE v13; // rax
  unsigned int *OutputBuffer; // rbx
  HANDLE EventW; // rax
  void *v16; // r14
  int Status; // eax
  DWORD v18; // eax
  ULONG LastError; // r14d
  int v20; // r8d
  int v21; // r9d
  ULONG dwBytes; // [rsp+50h] [rbp-99h] BYREF
  int dwBytes_4; // [rsp+54h] [rbp-95h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-91h]
  void *v26; // [rsp+60h] [rbp-89h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-81h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+80h] [rbp-69h] BYREF
  char v29[16]; // [rsp+A0h] [rbp-49h] BYREF
  char v30[16]; // [rsp+B0h] [rbp-39h] BYREF
  int *p_dwBytes_4; // [rsp+C0h] [rbp-29h]
  int v32; // [rsp+C8h] [rbp-21h]
  int v33; // [rsp+CCh] [rbp-1Dh]
  ULONG *p_dwBytes; // [rsp+D0h] [rbp-19h]
  int v35; // [rsp+D8h] [rbp-11h]
  int v36; // [rsp+DCh] [rbp-Dh]
  char v37[16]; // [rsp+E0h] [rbp-9h] BYREF

  v7 = 0;
  v26 = a5;
  v8 = a4;
  dwBytes_4 = a2;
  FileHandle = a1;
  if ( a6 == nullptr || (a3 != nullptr) != (a4 != 0) || (v9 = *a6, (a5 != nullptr) != (*a6 != 0)) )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidQueryPartitionInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 13100);
    return v7;
  }
  InputBufferLength = a4 + 4;
  if ( a4 >= 0xFFFFFFFC )
  {
    VidlpTraceError0((__int64)"VidQueryPartitionInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 13108);
    return v7;
  }
  dwBytes = v9 + 4;
  if ( v9 >= 0xFFFFFFFC )
  {
    VidlpTraceError0((__int64)"VidQueryPartitionInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 13116);
    return v7;
  }
  ProcessHeap = GetProcessHeap();
  InputBuffer = HeapAlloc(ProcessHeap, 8u, InputBufferLength);
  if ( InputBuffer == nullptr )
  {
    SetLastError(0xEu);
    VidlpTraceError0((__int64)"VidQueryPartitionInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 13127);
    return v7;
  }
  v13 = GetProcessHeap();
  OutputBuffer = (unsigned int *)HeapAlloc(v13, 8u, dwBytes);
  if ( OutputBuffer != nullptr )
  {
    *InputBuffer = dwBytes_4;
    if ( a3 != nullptr )
      memcpy_0(InputBuffer + 1, a3, v8);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v16 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221134u,
                 InputBuffer,
                 InputBufferLength,
                 OutputBuffer,
                 dwBytes);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v16, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v7 = 1;
      }
      else
      {
        v18 = RtlNtStatusToDosError(Status);
        SetLastError(v18);
      }
      CloseHandle(v16);
      if ( v7 != 0 )
      {
        if ( *OutputBuffer > *a6 )
        {
          SetLastError(0x7Au);
          v7 = 0;
        }
        *a6 = *OutputBuffer;
        goto LABEL_27;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v29, "VidQueryPartitionInformation");
      tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v33 = 0;
      v36 = 0;
      p_dwBytes_4 = &dwBytes_4;
      v32 = 4;
      v35 = 4;
      p_dwBytes = &dwBytes;
      dwBytes_4 = 13155;
      dwBytes = LastError;
      tlgCreate1Sz_char(
        v37,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionQueryInformation) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v28, (int)&unk_180029EC4, v20, v21, 7u, &v28);
    }
    SetLastError(LastError);
LABEL_27:
    if ( v7 != 0 && v26 != nullptr )
      memcpy_0(v26, OutputBuffer + 1, *OutputBuffer);
    goto LABEL_30;
  }
  SetLastError(0xEu);
  VidlpTraceError0((__int64)"VidQueryPartitionInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 13138);
LABEL_30:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
  if ( OutputBuffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  return v7;
}

// ==================== 0x180016290: VidReadMemoryBlockPageRange ====================
__int64 __fastcall VidReadMemoryBlockPageRange(void *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  return VidReadWriteMemoryBlockPageRange(a1, a2, a3, a4, a5, a6, 0, 0, 0, nullptr, 0);
}

// ==================== 0x1800162e0: VidReadWriteMappedMemoryBlockPageRange ====================
__int64 __fastcall VidReadWriteMappedMemoryBlockPageRange(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  unsigned int v6; // ebx
  HANDLE EventW; // rax
  void *v9; // rsi
  unsigned int v10; // edi
  int Status; // eax
  DWORD v12; // eax
  DWORD LastError; // esi
  int v14; // r8d
  int v15; // r9d
  DWORD v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD InputBuffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  bool v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+79h] [rbp-87h]
  __int16 v22; // [rsp+7Dh] [rbp-83h]
  char v23; // [rsp+7Fh] [rbp-81h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+90h] [rbp-70h] BYREF
  char v26[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v27[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  DWORD *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  char v32[16]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( a2 != -1 )
  {
    v20 = a6 != 0;
    InputBuffer[0] = a2;
    InputBuffer[1] = a3;
    InputBuffer[3] = a5;
    InputBuffer[2] = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v9 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22122Bu,
                 InputBuffer,
                 0x28u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v9, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v10 = 1;
      }
      else
      {
        v12 = RtlNtStatusToDosError(Status);
        SetLastError(v12);
        v10 = 0;
      }
      CloseHandle(v9);
      if ( v10 != 0 )
        return v10;
    }
    else
    {
      v10 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v26, "VidReadWriteMappedMemoryBlockPageRange");
      tlgCreate1Sz_char(v27, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 6494;
      v28 = &v18;
      v29 = 4;
      v30 = &v17;
      v17 = LastError;
      v31 = 4;
      tlgCreate1Sz_char(
        v32,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionReadWriteMappedMemoryBlockPageRange) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v25, (int)&unk_180029EC4, v14, v15, 7u, &v25);
    }
    SetLastError(LastError);
    return v10;
  }
  SetLastError(0x57u);
  VidlpTraceError0(
    (__int64)"VidReadWriteMappedMemoryBlockPageRange",
    (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c",
    6480);
  return v6;
}

// ==================== 0x180016530: VidRegisterApicEoiHandler ====================
__int64 __fastcall VidRegisterApicEoiHandler(HANDLE FileHandle, int a2, __int64 a3, void *a4)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  DWORD *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = 0;
  v18 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidRegisterApicEoiHandler");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 2452;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterApicEoiHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221140u,
             InputBuffer,
             0x10u,
             a4,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x180016740: VidRegisterCpuidHandler ====================
__int64 __fastcall VidRegisterCpuidHandler(HANDLE FileHandle, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  HANDLE EventW; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+50h] [rbp-79h] BYREF
  DWORD v16; // [rsp+54h] [rbp-75h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  _DWORD InputBuffer[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v19; // [rsp+68h] [rbp-61h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-49h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v24; // [rsp+C0h] [rbp-9h]
  __int64 v25; // [rsp+C8h] [rbp-1h]
  DWORD *v26; // [rsp+D0h] [rbp+7h]
  __int64 v27; // [rsp+D8h] [rbp+Fh]
  char v28[16]; // [rsp+E0h] [rbp+17h] BYREF

  v4 = 0;
  InputBuffer[0] = a2;
  OutputBuffer = 0;
  InputBuffer[1] = 0;
  v19 = a3;
  if ( a4 != nullptr )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221144u,
                 InputBuffer,
                 0x10u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(EventW);
      if ( v8 != 0 )
      {
        *a4 = OutputBuffer;
        return v8;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v8 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidRegisterCpuidHandler");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 1918;
      v24 = &v15;
      v25 = 4;
      v26 = &v16;
      v16 = LastError;
      v27 = 4;
      tlgCreate1Sz_char(
        v28,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterCpuidHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v12, v13, 7u, &v21);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidRegisterCpuidHandler", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 1910);
  return v4;
}

// ==================== 0x180016980: VidRegisterCpuidResult ====================
__int64 __fastcall VidRegisterCpuidResult(
        HANDLE FileHandle,
        unsigned int a2,
        unsigned int a3,
        __int128 *a4,
        __int128 *a5,
        int a6)
{
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  HANDLE EventW; // rax
  void *v10; // rdi
  unsigned int v11; // ebx
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // edi
  int v15; // r8d
  int v16; // r9d
  DWORD v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __m128i InputBuffer[3]; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+A0h] [rbp-60h] BYREF
  char v23[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v24[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v25; // [rsp+E0h] [rbp-20h]
  int v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+ECh] [rbp-14h]
  DWORD *v28; // [rsp+F0h] [rbp-10h]
  int v29; // [rsp+F8h] [rbp-8h]
  int v30; // [rsp+FCh] [rbp-4h]
  char v31[16]; // [rsp+100h] [rbp+0h] BYREF

  memset(&InputBuffer[0].m128i_u64[1], 0, 40);
  InputBuffer[0].m128i_i64[0] = __PAIR64__(a3, a2);
  v7 = *a5;
  InputBuffer[2].m128i_i32[2] = a6;
  v8 = *a4;
  *(__int128 *)((char *)&InputBuffer[1] + 8) = v7;
  *(__int128 *)((char *)InputBuffer + 8) = v8;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v10 = EventW;
  if ( EventW == nullptr )
  {
    v11 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v23, "VidRegisterCpuidResult");
      tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v27 = 0;
      v30 = 0;
      v25 = &v19;
      v26 = 4;
      v29 = 4;
      v28 = &v18;
      v19 = 2338;
      v18 = LastError;
      tlgCreate1Sz_char(
        v31,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterCpuidResult) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v15, v16, 7u, &v22);
    }
    SetLastError(LastError);
    return v11;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22115Cu,
             InputBuffer,
             0x30u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v10, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v11 = 1;
  }
  else
  {
    v13 = RtlNtStatusToDosError(Status);
    SetLastError(v13);
    v11 = 0;
  }
  CloseHandle(v10);
  if ( v11 == 0 )
    goto LABEL_9;
  return v11;
}

// ==================== 0x180016ba0: VidRegisterExceptionHandler ====================
__int64 __fastcall VidRegisterExceptionHandler(HANDLE FileHandle, char a2, int a3, __int64 a4, PVOID OutputBuffer)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-81h] BYREF
  int v16; // [rsp+54h] [rbp-7Dh] BYREF
  char InputBuffer; // [rsp+58h] [rbp-79h] BYREF
  __int16 v18; // [rsp+59h] [rbp-78h]
  char v19; // [rsp+5Bh] [rbp-76h]
  int v20; // [rsp+5Ch] [rbp-75h]
  __int64 v21; // [rsp+60h] [rbp-71h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+80h] [rbp-51h] BYREF
  char v24[16]; // [rsp+A0h] [rbp-31h] BYREF
  char v25[16]; // [rsp+B0h] [rbp-21h] BYREF
  int *v26; // [rsp+C0h] [rbp-11h]
  __int64 v27; // [rsp+C8h] [rbp-9h]
  DWORD *v28; // [rsp+D0h] [rbp-1h]
  __int64 v29; // [rsp+D8h] [rbp+7h]
  char v30[16]; // [rsp+E0h] [rbp+Fh] BYREF

  v18 = 0;
  v19 = 0;
  InputBuffer = a2;
  v20 = a3;
  v21 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v24, "VidRegisterExceptionHandler");
      tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 2159;
      v26 = &v16;
      v27 = 4;
      v28 = &v15;
      v15 = LastError;
      v29 = 4;
      tlgCreate1Sz_char(
        v30,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterExceptionHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v12, v13, 7u, &v23);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221148u,
             &InputBuffer,
             0x10u,
             OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x180016db0: VidRegisterHypervisorRestartHandler ====================
__int64 __fastcall VidRegisterHypervisorRestartHandler(HANDLE FileHandle, int a2, __int64 a3, void *a4)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  DWORD *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = 0;
  v18 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidRegisterHypervisorRestartHandler");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 2273;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterHypervisorRestartHandler) | (0x1 << 1"
        "0)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22114Cu,
             InputBuffer,
             0x10u,
             a4,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x180016fc0: VidRegisterMsrAddressHandler ====================
__int64 __fastcall VidRegisterMsrAddressHandler(HANDLE FileHandle, unsigned int a2, __int64 a3, void *a4)
{
  unsigned int v6; // ebx
  HANDLE EventW; // rax
  void *v8; // rdi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-79h] BYREF
  int v16; // [rsp+54h] [rbp-75h] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-71h] BYREF
  int v18; // [rsp+68h] [rbp-61h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v23; // [rsp+C0h] [rbp-9h]
  int v24; // [rsp+C8h] [rbp-1h]
  int v25; // [rsp+CCh] [rbp+3h]
  DWORD *v26; // [rsp+D0h] [rbp+7h]
  int v27; // [rsp+D8h] [rbp+Fh]
  int v28; // [rsp+DCh] [rbp+13h]
  char v29[16]; // [rsp+E0h] [rbp+17h] BYREF

  v18 = 1;
  InputBuffer[0] = a2;
  v6 = 1;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v8 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidRegisterMsrAddressHandler");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 2042;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterMsrHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221154u,
             InputBuffer,
             0x18u,
             a4,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v8, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v6 = 0;
  }
  CloseHandle(v8);
  if ( v6 == 0 )
    goto LABEL_8;
  return v6;
}

// ==================== 0x1800171c0: VidRegisterMsrHandler ====================
__int64 __fastcall VidRegisterMsrHandler(HANDLE FileHandle, unsigned __int64 a2, void *a3)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  unsigned __int128 InputBuffer; // [rsp+58h] [rbp-61h] BYREF
  int v17; // [rsp+68h] [rbp-51h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-39h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v22; // [rsp+C0h] [rbp+7h]
  int v23; // [rsp+C8h] [rbp+Fh]
  int v24; // [rsp+CCh] [rbp+13h]
  DWORD *v25; // [rsp+D0h] [rbp+17h]
  int v26; // [rsp+D8h] [rbp+1Fh]
  int v27; // [rsp+DCh] [rbp+23h]
  char v28[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer = __PAIR128__(a2, 0);
  v17 = 0;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidRegisterMsrHandler");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v24 = 0;
      v27 = 0;
      v22 = &v15;
      v23 = 4;
      v26 = 4;
      v25 = &v14;
      v15 = 2096;
      v14 = LastError;
      tlgCreate1Sz_char(
        v28,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterMsrHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221154u,
             &InputBuffer,
             0x18u,
             a3,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x1800173d0: VidRegisterTripleFaultHandler ====================
__int64 __fastcall VidRegisterTripleFaultHandler(HANDLE FileHandle, int a2, __int64 a3, void *a4)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  DWORD *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = 0;
  v18 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidRegisterTripleFaultHandler");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v16;
      v24 = 4;
      v27 = 4;
      v26 = &v15;
      v16 = 2216;
      v15 = LastError;
      tlgCreate1Sz_char(
        v29,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRegisterTripleFaultHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221158u,
             InputBuffer,
             0x10u,
             a4,
             8u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x1800175e0: VidReleaseEncryptionKeys ====================
__int64 __fastcall VidReleaseEncryptionKeys(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidReleaseEncryptionKeys");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 6748;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionCryptKeysRelease) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221054u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x1800177d0: VidReleasePages ====================
__int64 __fastcall VidReleasePages(HANDLE FileHandle, unsigned __int8 a2, __int64 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-39h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v19[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v20; // [rsp+C0h] [rbp+7h]
  int v21; // [rsp+C8h] [rbp+Fh]
  int v22; // [rsp+CCh] [rbp+13h]
  DWORD *v23; // [rsp+D0h] [rbp+17h]
  int v24; // [rsp+D8h] [rbp+1Fh]
  int v25; // [rsp+DCh] [rbp+23h]
  char v26[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidReleasePages");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v14;
      v21 = 4;
      v24 = 4;
      v23 = &v13;
      v14 = 7202;
      v13 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionRelease) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221163u,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x1800179c0: VidReopenExoPartition ====================
HANDLE __fastcall VidReopenExoPartition(void *a1)
{
  __int64 v1; // rdi
  HANDLE v2; // rax
  DWORD LastError; // ebx

  v1 = -1;
  v2 = ReOpenFile(a1, 0x80000000, 0, 0x40000000u);
  if ( v2 != (HANDLE)-1LL )
    return v2;
  LastError = GetLastError();
  VidlpTraceError0((__int64)"VidpReopenVidObject", (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c", 627);
  SetLastError(LastError);
  return (HANDLE)v1;
}

// ==================== 0x180017a40: VidReservePages ====================
__int64 __fastcall VidReservePages(HANDLE FileHandle, char a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  HANDLE EventW; // rdi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int128 InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  __int128 v20; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+90h] [rbp-70h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v23[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v24; // [rsp+D0h] [rbp-30h]
  int v25; // [rsp+D8h] [rbp-28h]
  int v26; // [rsp+DCh] [rbp-24h]
  DWORD *v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  int v29; // [rsp+ECh] [rbp-14h]
  char v30[16]; // [rsp+F0h] [rbp-10h] BYREF

  OutputBuffer = 0;
  v6 = 0;
  InputBuffer = 0;
  v20 = 0;
  if ( a6 != nullptr )
  {
    *a6 = 0;
    LODWORD(v20) = a5;
    *(_QWORD *)&InputBuffer = a3;
    BYTE8(InputBuffer) = a2;
    HIDWORD(InputBuffer) = a4;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221168u,
                 &InputBuffer,
                 0x20u,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v6 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
      }
      CloseHandle(EventW);
      if ( v6 != 0 )
        goto LABEL_16;
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidReservePages");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v26 = 0;
      v29 = 0;
      v24 = &v16;
      v25 = 4;
      v28 = 4;
      v27 = &v15;
      v16 = 7140;
      v15 = LastError;
      tlgCreate1Sz_char(
        v30,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionReserve) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v12, v13, 7u, &v21);
    }
    SetLastError(LastError);
  }
  else
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidReservePages", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 7126);
  }
  if ( GetLastError() == -2143879167 )
LABEL_16:
    *a6 = OutputBuffer;
  return v6;
}

// ==================== 0x180017cb0: VidResetPartition ====================
__int64 __fastcall VidResetPartition(HANDLE FileHandle, char a2)
{
  HANDLE EventW; // rdi
  unsigned int v4; // ebx
  int Status; // eax
  DWORD v6; // eax
  DWORD LastError; // edi
  int v8; // r8d
  int v9; // r9d
  char InputBuffer[4]; // [rsp+50h] [rbp-59h] BYREF
  DWORD v12; // [rsp+54h] [rbp-55h] BYREF
  int v13; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  DWORD *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v4 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidResetPartition");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v19 = 4;
      v22 = 4;
      v21 = &v12;
      v13 = 9763;
      v12 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionReset) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v8, v9, 7u, &v15);
    }
    SetLastError(LastError);
    return v4;
  }
  v4 = 1;
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22116Fu,
             InputBuffer,
             1u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v6 = RtlNtStatusToDosError(Status);
    SetLastError(v6);
    v4 = 0;
  }
  CloseHandle(EventW);
  if ( v4 == 0 )
    goto LABEL_8;
  return v4;
}

// ==================== 0x180017ea0: VidResetPoisonedPage ====================
__int64 __fastcall VidResetPoisonedPage(HANDLE FileHandle, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+54h] [rbp-65h] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-61h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-39h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v19[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v20; // [rsp+C0h] [rbp+7h]
  int v21; // [rsp+C8h] [rbp+Fh]
  int v22; // [rsp+CCh] [rbp+13h]
  DWORD *v23; // [rsp+D0h] [rbp+17h]
  int v24; // [rsp+D8h] [rbp+1Fh]
  int v25; // [rsp+DCh] [rbp+23h]
  char v26[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW == nullptr )
  {
    v6 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidResetPoisonedPage");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v14;
      v21 = 4;
      v24 = 4;
      v23 = &v13;
      v14 = 9717;
      v13 = LastError;
      tlgCreate1Sz_char(
        v26,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionResetPoisonedPage) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221170u,
             InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v5, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(Status);
    SetLastError(v8);
    v6 = 0;
  }
  CloseHandle(v5);
  if ( v6 == 0 )
    goto LABEL_9;
  return v6;
}

// ==================== 0x180018090: VidRestorePartitionState ====================
__int64 __fastcall VidRestorePartitionState(HANDLE FileHandle, int a2, __int64 a3, int a4)
{
  HANDLE EventW; // rax
  void *v9; // rdi
  unsigned int v10; // ebx
  int Status; // eax
  DWORD v12; // eax
  DWORD LastError; // edi
  int v14; // r8d
  int v15; // r9d
  DWORD v17; // [rsp+50h] [rbp-79h] BYREF
  int v18; // [rsp+54h] [rbp-75h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-71h] BYREF
  int v20; // [rsp+60h] [rbp-69h]
  int v21; // [rsp+64h] [rbp-65h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+80h] [rbp-49h] BYREF
  char v24[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v25[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v26; // [rsp+C0h] [rbp-9h]
  __int64 v27; // [rsp+C8h] [rbp-1h]
  DWORD *v28; // [rsp+D0h] [rbp+7h]
  __int64 v29; // [rsp+D8h] [rbp+Fh]
  char v30[16]; // [rsp+E0h] [rbp+17h] BYREF

  if ( (a2 & 4) != 0 )
    FileHandle = VidpGetGlobalVidObject(0);
  v21 = a2;
  InputBuffer = a3;
  v20 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v9 = EventW;
  if ( EventW == nullptr )
  {
    v10 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_11:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v24, "VidRestorePartitionState");
      tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 3025;
      v26 = &v18;
      v27 = 4;
      v28 = &v17;
      v17 = LastError;
      v29 = 4;
      tlgCreate1Sz_char(
        v30,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | ((VidIoctlDualRestorePartitionState) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v14, v15, 7u, &v23);
    }
    SetLastError(LastError);
    return v10;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220004u,
             &InputBuffer,
             0x10u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v9, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v10 = 1;
  }
  else
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v10 = 0;
  }
  CloseHandle(v9);
  if ( v10 == 0 )
    goto LABEL_11;
  return v10;
}

// ==================== 0x1800182a0: VidSavePartitionState ====================
__int64 __fastcall VidSavePartitionState(HANDLE FileHandle, int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // ebx
  HANDLE EventW; // rsi
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // eax
  DWORD v11; // edi
  int v12; // r8d
  int v13; // r9d
  unsigned int v14; // eax
  unsigned int OutputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+6Ch] [rbp-94h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+80h] [rbp-80h] BYREF
  char v24[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v25[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v26; // [rsp+C0h] [rbp-40h]
  int v27; // [rsp+C8h] [rbp-38h]
  int v28; // [rsp+CCh] [rbp-34h]
  DWORD *v29; // [rsp+D0h] [rbp-30h]
  int v30; // [rsp+D8h] [rbp-28h]
  int v31; // [rsp+DCh] [rbp-24h]
  char v32[16]; // [rsp+E0h] [rbp-20h] BYREF

  OutputBuffer = 0;
  if ( a4 == nullptr )
  {
    v6 = 0;
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidSavePartitionState", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 2893);
    return v6;
  }
  v20 = *a4;
  v21 = a2;
  InputBuffer = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v6 = 0;
LABEL_11:
    LastError = GetLastError();
    if ( LastError == 122 || LastError == -1073741789 )
    {
      return (unsigned int)EventW;
    }
    else
    {
      v11 = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        tlgCreate1Sz_char(v24, "VidSavePartitionState");
        tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
        v28 = 0;
        v31 = 0;
        v26 = &v17;
        v17 = 2905;
        v29 = &v18;
        v27 = 4;
        v18 = v11;
        v30 = 4;
        tlgCreate1Sz_char(
          v32,
          "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSavePartitionState) | (0x1 << 10)) << 2) | (0) )");
        tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v12, v13, 7u, &v23);
      }
      SetLastError(v11);
    }
    return v6;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221174u,
             &InputBuffer,
             0x10u,
             &OutputBuffer,
             4u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v6 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v6 = 0;
  }
  CloseHandle(EventW);
  LODWORD(EventW) = v6;
  if ( v6 == 0 )
    goto LABEL_11;
  v14 = OutputBuffer;
  if ( OutputBuffer > *a4 )
  {
    SetLastError(0x7Au);
    v14 = OutputBuffer;
    v6 = 0;
  }
  *a4 = v14;
  return v6;
}

// ==================== 0x180018530: VidSchedulerAssistRestore ====================
__int64 __fastcall VidSchedulerAssistRestore(HANDLE FileHandle, PVOID InputBuffer, ULONG InputBufferLength)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-69h] BYREF
  int v16; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp-49h] BYREF
  char v19[16]; // [rsp+90h] [rbp-29h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v21; // [rsp+B0h] [rbp-9h]
  __int64 v22; // [rsp+B8h] [rbp-1h]
  DWORD *v23; // [rsp+C0h] [rbp+7h]
  __int64 v24; // [rsp+C8h] [rbp+Fh]
  char v25[16]; // [rsp+D0h] [rbp+17h] BYREF

  v3 = 0;
  if ( InputBuffer != nullptr || InputBufferLength == 0 )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221178u,
                 InputBuffer,
                 InputBufferLength,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(EventW);
      if ( v8 != 0 )
        return v8;
    }
    else
    {
      v8 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidSchedulerAssistRestore");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 8011;
      v21 = &v16;
      v22 = 4;
      v23 = &v15;
      v15 = LastError;
      v24 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSchedulerAssistRestore) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v12, v13, 7u, &v18);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidSchedulerAssistRestore", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8001);
  return v3;
}

// ==================== 0x180018760: VidSchedulerAssistSave ====================
__int64 __fastcall VidSchedulerAssistSave(HANDLE FileHandle, PVOID OutputBuffer, ULONG OutputBufferLength, _DWORD *a4)
{
  unsigned int v4; // ebx
  int Information; // r14d
  HANDLE EventW; // rsi
  unsigned int v11; // edi
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // esi
  int v15; // r8d
  int v16; // r9d
  int v18; // [rsp+50h] [rbp-89h] BYREF
  DWORD v19; // [rsp+54h] [rbp-85h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-81h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+70h] [rbp-69h] BYREF
  char v22[16]; // [rsp+90h] [rbp-49h] BYREF
  char v23[16]; // [rsp+A0h] [rbp-39h] BYREF
  int *v24; // [rsp+B0h] [rbp-29h]
  __int64 v25; // [rsp+B8h] [rbp-21h]
  DWORD *v26; // [rsp+C0h] [rbp-19h]
  __int64 v27; // [rsp+C8h] [rbp-11h]
  char v28[16]; // [rsp+D0h] [rbp-9h] BYREF

  v4 = 0;
  Information = 0;
  if ( OutputBuffer != nullptr || OutputBufferLength == 0 )
  {
    *a4 = 0;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22117Cu,
                 nullptr,
                 0,
                 OutputBuffer,
                 OutputBufferLength);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        Information = IoStatusBlock.Information;
        v11 = 1;
      }
      else
      {
        v13 = RtlNtStatusToDosError(Status);
        SetLastError(v13);
        v11 = 0;
      }
      CloseHandle(EventW);
      if ( v11 != 0 )
      {
        *a4 = Information;
        return v11;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v11 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidSchedulerAssistSave");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 8080;
      v24 = &v18;
      v25 = 4;
      v26 = &v19;
      v19 = LastError;
      v27 = 4;
      tlgCreate1Sz_char(v28, "VID_IOCTL_SCHEDULER_ASSIST_SAVE");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v15, v16, 7u, &v21);
    }
    SetLastError(LastError);
    return v11;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidSchedulerAssistSave", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8066);
  return v4;
}

// ==================== 0x1800189a0: VidSchedulerAssistSuspend ====================
__int64 __fastcall VidSchedulerAssistSuspend(HANDLE FileHandle, char a2)
{
  HANDLE EventW; // rdi
  unsigned int v4; // ebx
  int Status; // eax
  DWORD v6; // eax
  DWORD LastError; // edi
  int v8; // r8d
  int v9; // r9d
  char InputBuffer[4]; // [rsp+50h] [rbp-59h] BYREF
  DWORD v12; // [rsp+54h] [rbp-55h] BYREF
  int v13; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  DWORD *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v4 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidSchedulerAssistSuspend");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v19 = 4;
      v22 = 4;
      v21 = &v12;
      v13 = 8127;
      v12 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSchedulerAssistSuspend) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v8, v9, 7u, &v15);
    }
    SetLastError(LastError);
    return v4;
  }
  v4 = 1;
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221180u,
             InputBuffer,
             1u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v6 = RtlNtStatusToDosError(Status);
    SetLastError(v6);
    v4 = 0;
  }
  CloseHandle(EventW);
  if ( v4 == 0 )
    goto LABEL_8;
  return v4;
}

// ==================== 0x180018b90: VidSetCpuGroupAffinity ====================
__int64 __fastcall VidSetCpuGroupAffinity(HANDLE FileHandle, __int64 a2, __int64 a3, int a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-61h] BYREF
  int v17; // [rsp+68h] [rbp-51h]
  int v18; // [rsp+6Ch] [rbp-4Dh]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-39h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v23; // [rsp+C0h] [rbp+7h]
  int v24; // [rsp+C8h] [rbp+Fh]
  int v25; // [rsp+CCh] [rbp+13h]
  DWORD *v26; // [rsp+D0h] [rbp+17h]
  int v27; // [rsp+D8h] [rbp+1Fh]
  int v28; // [rsp+DCh] [rbp+23h]
  char v29[16]; // [rsp+E0h] [rbp+27h] BYREF

  v18 = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v17 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v21, "VidSetCpuGroupAffinity");
      tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v25 = 0;
      v28 = 0;
      v23 = &v15;
      v24 = 4;
      v27 = 4;
      v26 = &v14;
      v15 = 11929;
      v14 = LastError;
      tlgCreate1Sz_char(
        v29,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverCpuGroupUpdate) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v11, v12, 7u, &v20);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220098u,
             InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x180018d90: VidSetCpuGroupProperty ====================
__int64 __fastcall VidSetCpuGroupProperty(HANDLE FileHandle, __int64 a2, int a3, __int64 a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp-51h] BYREF
  int v18; // [rsp+70h] [rbp-49h]
  int v19; // [rsp+74h] [rbp-45h]
  __int64 v20; // [rsp+78h] [rbp-41h]
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-39h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v24; // [rsp+C0h] [rbp+7h]
  int v25; // [rsp+C8h] [rbp+Fh]
  int v26; // [rsp+CCh] [rbp+13h]
  DWORD *v27; // [rsp+D0h] [rbp+17h]
  int v28; // [rsp+D8h] [rbp+1Fh]
  int v29; // [rsp+DCh] [rbp+23h]
  char v30[16]; // [rsp+E0h] [rbp+27h] BYREF

  v19 = 0;
  InputBuffer = a2;
  v18 = a3;
  v20 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidSetCpuGroupProperty");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v26 = 0;
      v29 = 0;
      v24 = &v15;
      v25 = 4;
      v28 = 4;
      v27 = &v14;
      v15 = 12090;
      v14 = LastError;
      tlgCreate1Sz_char(
        v30,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverCpuGroupSetProperty) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v11, v12, 7u, &v21);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22008Cu,
             &InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x180018f90: VidSetMailboxKey ====================
__int64 __fastcall VidSetMailboxKey(HANDLE FileHandle, __m128i *a2)
{
  unsigned int v2; // ebx
  HANDLE EventW; // rax
  void *v5; // rsi
  unsigned int v6; // edi
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // esi
  int v10; // r8d
  int v11; // r9d
  DWORD v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  __m128i InputBuffer; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-39h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v19[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v20; // [rsp+C0h] [rbp+7h]
  __int64 v21; // [rsp+C8h] [rbp+Fh]
  DWORD *v22; // [rsp+D0h] [rbp+17h]
  __int64 v23; // [rsp+D8h] [rbp+1Fh]
  char v24[16]; // [rsp+E0h] [rbp+27h] BYREF

  v2 = 0;
  InputBuffer = 0;
  if ( a2 != nullptr )
  {
    InputBuffer = *a2;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v5 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221184u,
                 &InputBuffer,
                 0x10u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v5, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v6 = 1;
      }
      else
      {
        v8 = RtlNtStatusToDosError(Status);
        SetLastError(v8);
        v6 = 0;
      }
      CloseHandle(v5);
      if ( v6 != 0 )
        return v6;
    }
    else
    {
      v6 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidSetMailboxKey");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v14 = 6546;
      v20 = &v14;
      v21 = 4;
      v22 = &v13;
      v13 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetMailboxKey) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
    }
    SetLastError(LastError);
    return v6;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidSetMailboxKey", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 6537);
  return v2;
}

// ==================== 0x1800191c0: VidSetMemoryBlockClientNotifications ====================
__int64 __fastcall VidSetMemoryBlockClientNotifications(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9)
{
  HANDLE EventW; // r14
  unsigned int v11; // ebx
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // edi
  int v15; // r8d
  int v16; // r9d
  DWORD v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[3]; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+84h] [rbp-7Ch]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int128 OutputBuffer; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27; // [rsp+B0h] [rbp-50h] BYREF
  char v28[16]; // [rsp+D0h] [rbp-30h] BYREF
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F8h] [rbp-8h]
  int v32; // [rsp+FCh] [rbp-4h]
  DWORD *v33; // [rsp+100h] [rbp+0h]
  int v34; // [rsp+108h] [rbp+8h]
  int v35; // [rsp+10Ch] [rbp+Ch]
  char v36[16]; // [rsp+110h] [rbp+10h] BYREF

  v23 = 0;
  OutputBuffer = 0;
  if ( a9 != nullptr )
    *a9 = 0;
  if ( a8 != nullptr )
    *a8 = 0;
  v22 = a5;
  v25 = a7;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  v24 = a6;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x22118Bu,
               InputBuffer,
               0x30u,
               &OutputBuffer,
               0x10u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v11 = 1;
    }
    else
    {
      v13 = RtlNtStatusToDosError(Status);
      SetLastError(v13);
      v11 = 0;
    }
    CloseHandle(EventW);
    if ( v11 != 0 )
    {
      if ( a8 != nullptr )
        *a8 = *((_QWORD *)&OutputBuffer + 1);
      goto LABEL_20;
    }
  }
  else
  {
    v11 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v28, "VidSetMemoryBlockClientNotifications");
    tlgCreate1Sz_char(v29, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v32 = 0;
    v35 = 0;
    v30 = &v19;
    v31 = 4;
    v34 = 4;
    v33 = &v18;
    v19 = 5775;
    v18 = LastError;
    tlgCreate1Sz_char(
      v36,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetMemoryBlockClientNotifications) | (0x1 << 10)) << 2) | (3) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v27, (int)&unk_180029EC4, v15, v16, 7u, &v27);
  }
  SetLastError(LastError);
  if ( GetLastError() == -1070137319 )
  {
LABEL_20:
    if ( a9 != nullptr )
      *a9 = OutputBuffer;
  }
  return v11;
}

// ==================== 0x180019440: VidSetMemoryBlockFlushAfterWrite ====================
__int64 __fastcall VidSetMemoryBlockFlushAfterWrite(HANDLE FileHandle, __int64 a2, unsigned __int8 a3)
{
  HANDLE EventW; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  int Status; // eax
  DWORD v8; // eax
  DWORD LastError; // edi
  int v10; // r8d
  int v11; // r9d
  int v13; // [rsp+50h] [rbp-69h] BYREF
  DWORD v14; // [rsp+54h] [rbp-65h] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-61h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-39h] BYREF
  char v18[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v19[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v20; // [rsp+C0h] [rbp+7h]
  int v21; // [rsp+C8h] [rbp+Fh]
  int v22; // [rsp+CCh] [rbp+13h]
  DWORD *v23; // [rsp+D0h] [rbp+17h]
  int v24; // [rsp+D8h] [rbp+1Fh]
  int v25; // [rsp+DCh] [rbp+23h]
  char v26[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x22118Cu,
               InputBuffer,
               0x10u,
               nullptr,
               0);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(v5, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v6 = 1;
    }
    else
    {
      v8 = RtlNtStatusToDosError(Status);
      SetLastError(v8);
      v6 = 0;
    }
    CloseHandle(v5);
    if ( v6 != 0 )
      return 1;
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v6 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v18, "VidSetMemoryBlockFlushAfterWrite");
    tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v22 = 0;
    v25 = 0;
    v20 = &v13;
    v21 = 4;
    v24 = 4;
    v23 = &v14;
    v13 = 5130;
    v14 = LastError;
    tlgCreate1Sz_char(
      v26,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetMemoryBlockFlushAfterWrite) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v10, v11, 7u, &v17);
  }
  SetLastError(LastError);
  return v6;
}

// ==================== 0x180019640: VidSetPartitionCpuFrequencyCap ====================
__int64 __fastcall VidSetPartitionCpuFrequencyCap(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-45h] BYREF
  int v14; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidSetPartitionCpuFrequencyCap");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v14;
      v14 = 12787;
      v22 = &v12;
      v20 = 4;
      v12 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetPartitionFrequencyCap) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221233u,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x180019840: VidSetPartitionCpuResourcePriorities ====================
__int64 __fastcall VidSetPartitionCpuResourcePriorities(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-45h] BYREF
  int v14; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidSetPartitionCpuResourcePriorities");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v14;
      v14 = 12834;
      v22 = &v12;
      v20 = 4;
      v12 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetPartitionResourcePriorities) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221237u,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x180019a40: VidSetPartitionFriendlyName ====================
__int64 __fastcall VidSetPartitionFriendlyName(HANDLE FileHandle, STRSAFE_LPCWSTR pszSrc)
{
  unsigned int v4; // ebx
  HANDLE EventW; // rax
  void *v6; // rsi
  unsigned int v7; // edi
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // esi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t pszDest[256]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+270h] [rbp+170h] BYREF
  char v19[16]; // [rsp+290h] [rbp+190h] BYREF
  char v20[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int *v21; // [rsp+2B0h] [rbp+1B0h]
  __int64 v22; // [rsp+2B8h] [rbp+1B8h]
  DWORD *v23; // [rsp+2C0h] [rbp+1C0h]
  __int64 v24; // [rsp+2C8h] [rbp+1C8h]
  char v25[16]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  v4 = 0;
  if ( pszSrc != nullptr )
  {
    if ( StringCchCopyW(pszDest, 0x100u, pszSrc) < 0 )
    {
      SetLastError(0x57u);
      VidlpTraceError0((__int64)"VidSetPartitionFriendlyName", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 3251);
      return v4;
    }
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v6 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221114u,
                 pszDest,
                 0x200u,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v6, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v7 = 1;
      }
      else
      {
        v9 = RtlNtStatusToDosError(Status);
        SetLastError(v9);
        v7 = 0;
      }
      CloseHandle(v6);
      if ( v7 != 0 )
        return v7;
    }
    else
    {
      v7 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidSetPartitionFriendlyName");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v15 = 3258;
      v21 = &v15;
      v22 = 4;
      v23 = &v14;
      v14 = LastError;
      v24 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionPartitionFriendlyNameSet) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidSetPartitionFriendlyName", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 3239);
  return v4;
}

// ==================== 0x180019cf0: VidSetPeerProcess ====================
__int64 __fastcall VidSetPeerProcess(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidSetPeerProcess");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 12399;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetPeerProcess) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221224u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x180019ef0: VidSetPropertySynicPort ====================
__int64 __fastcall VidSetPropertySynicPort(HANDLE FileHandle, __int64 a2, int a3, __int64 a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-61h] BYREF
  int v17; // [rsp+60h] [rbp-59h]
  int v18; // [rsp+64h] [rbp-55h]
  __int64 v19; // [rsp+68h] [rbp-51h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+80h] [rbp-39h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v23[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v24; // [rsp+C0h] [rbp+7h]
  int v25; // [rsp+C8h] [rbp+Fh]
  int v26; // [rsp+CCh] [rbp+13h]
  DWORD *v27; // [rsp+D0h] [rbp+17h]
  int v28; // [rsp+D8h] [rbp+1Fh]
  int v29; // [rsp+DCh] [rbp+23h]
  char v30[16]; // [rsp+E0h] [rbp+27h] BYREF

  v18 = 0;
  InputBuffer = a2;
  v17 = a3;
  v19 = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidSetPropertySynicPort");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v26 = 0;
      v29 = 0;
      v24 = &v15;
      v25 = 4;
      v28 = 4;
      v27 = &v14;
      v15 = 5421;
      v14 = LastError;
      tlgCreate1Sz_char(
        v30,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetPropertySynicPort) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v11, v12, 7u, &v21);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22119Bu,
             &InputBuffer,
             0x18u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18001a0f0: VidSetSystemInformation ====================
__int64 __fastcall VidSetSystemInformation(HANDLE FileHandle, int a2, const void *a3, unsigned int a4)
{
  size_t v4; // rdi
  ULONG InputBufferLength; // r12d
  HANDLE ProcessHeap; // rax
  _DWORD *v10; // rax
  unsigned int v11; // ebx
  void *InputBuffer; // rsi
  HANDLE EventW; // r14
  unsigned int v14; // edi
  int Status; // eax
  DWORD v16; // eax
  DWORD LastError; // esi
  int v18; // r8d
  int v19; // r9d
  int v21; // [rsp+50h] [rbp-79h] BYREF
  DWORD v22; // [rsp+54h] [rbp-75h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+70h] [rbp-59h] BYREF
  char v25[16]; // [rsp+90h] [rbp-39h] BYREF
  char v26[16]; // [rsp+A0h] [rbp-29h] BYREF
  int *v27; // [rsp+B0h] [rbp-19h]
  __int64 v28; // [rsp+B8h] [rbp-11h]
  DWORD *v29; // [rsp+C0h] [rbp-9h]
  __int64 v30; // [rsp+C8h] [rbp-1h]
  char v31[16]; // [rsp+D0h] [rbp+7h] BYREF

  v4 = a4;
  InputBufferLength = a4 + 8;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, InputBufferLength);
  v11 = 0;
  InputBuffer = v10;
  if ( v10 != nullptr )
  {
    *v10 = a2;
    v10[1] = v4;
    if ( (_DWORD)v4 != 0 )
      memcpy_0(v10 + 2, a3, v4);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x220058u,
                 InputBuffer,
                 InputBufferLength,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v14 = 1;
      }
      else
      {
        v16 = RtlNtStatusToDosError(Status);
        SetLastError(v16);
        v14 = 0;
      }
      CloseHandle(EventW);
      if ( v14 != 0 )
      {
        v11 = v14;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
        return v11;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v14 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v25, "VidSetSystemInformation");
      tlgCreate1Sz_char(v26, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 9560;
      v27 = &v21;
      v28 = 4;
      v29 = &v22;
      v22 = LastError;
      v30 = 4;
      tlgCreate1Sz_char(v31, "VID_IOCTL_SET_SYSTEM_INFORMATION");
      tlgWriteTransfer_EventWriteTransfer((int)&v24, (int)&unk_180029EC4, v18, v19, 7u, &v24);
    }
    SetLastError(LastError);
    return v14;
  }
  else
  {
    SetLastError(0xEu);
    VidlpTraceError0((__int64)"VidSetSystemInformation", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 9539);
  }
  return v11;
}

// ==================== 0x18001a390: VidSetVirtualProcessorState ====================
__int64 __fastcall VidSetVirtualProcessorState(void *a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  return VidSetVirtualProcessorStateEx(a1, a4, a5);
}

// ==================== 0x18001a3c0: VidSetVirtualProcessorStateEx ====================
__int64 __fastcall VidSetVirtualProcessorStateEx(HANDLE FileHandle, int a2, int a3, __int64 a4, char a5, __int64 a6)
{
  HANDLE EventW; // rax
  void *v8; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  DWORD v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  char v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+69h] [rbp-97h]
  __int16 v22; // [rsp+6Dh] [rbp-93h]
  char v23; // [rsp+6Fh] [rbp-91h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v26; // [rsp+90h] [rbp-70h] BYREF
  char v27[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v28[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  DWORD *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  char v33[16]; // [rsp+F0h] [rbp-10h] BYREF

  v21 = 0;
  v24 = a6;
  v22 = 0;
  v23 = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  v19 = a4;
  v20 = a5;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v8 = EventW;
  if ( EventW == nullptr )
  {
    v9 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v27, "VidSetVirtualProcessorStateEx");
      tlgCreate1Sz_char(v28, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v17 = 1695;
      v29 = &v17;
      v30 = 4;
      v31 = &v16;
      v16 = LastError;
      v32 = 4;
      tlgCreate1Sz_char(
        v33,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetVirtualProcessorState) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v26, (int)&unk_180029EC4, v13, v14, 7u, &v26);
    }
    SetLastError(LastError);
    return v9;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211A7u,
             InputBuffer,
             0x20u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v8, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v9 = 1;
  }
  else
  {
    v11 = RtlNtStatusToDosError(Status);
    SetLastError(v11);
    v9 = 0;
  }
  CloseHandle(v8);
  if ( v9 == 0 )
    goto LABEL_9;
  return v9;
}

// ==================== 0x18001a5e0: VidSetupMessageQueue ====================
__int64 __fastcall VidSetupMessageQueue(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-45h] BYREF
  int v14; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidSetupMessageQueue");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v14;
      v14 = 1846;
      v22 = &v12;
      v20 = 4;
      v12 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v25,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetupMessageQueue) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22119Cu,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18001a7e0: VidSevSnpControlStateRestore ====================
__int64 __fastcall VidSevSnpControlStateRestore(HANDLE FileHandle, PVOID InputBuffer, ULONG InputBufferLength)
{
  unsigned int v3; // ebx
  HANDLE EventW; // rsi
  unsigned int v8; // edi
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // esi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-69h] BYREF
  int v16; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp-49h] BYREF
  char v19[16]; // [rsp+90h] [rbp-29h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v21; // [rsp+B0h] [rbp-9h]
  __int64 v22; // [rsp+B8h] [rbp-1h]
  DWORD *v23; // [rsp+C0h] [rbp+7h]
  __int64 v24; // [rsp+C8h] [rbp+Fh]
  char v25[16]; // [rsp+D0h] [rbp+17h] BYREF

  v3 = 0;
  if ( InputBuffer != nullptr || InputBufferLength == 0 )
  {
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22123Cu,
                 InputBuffer,
                 InputBufferLength,
                 nullptr,
                 0);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = 1;
      }
      else
      {
        v10 = RtlNtStatusToDosError(Status);
        SetLastError(v10);
        v8 = 0;
      }
      CloseHandle(EventW);
      if ( v8 != 0 )
        return v8;
    }
    else
    {
      v8 = 0;
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidSevSnpControlStateRestore");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v16 = 8413;
      v21 = &v16;
      v22 = 4;
      v23 = &v15;
      v15 = LastError;
      v24 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSevSnpControlRestore) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v12, v13, 7u, &v18);
    }
    SetLastError(LastError);
    return v8;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidSevSnpControlStateRestore", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8403);
  return v3;
}

// ==================== 0x18001aa10: VidSevSnpControlStateSave ====================
__int64 __fastcall VidSevSnpControlStateSave(
        HANDLE FileHandle,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a4)
{
  unsigned int v4; // ebx
  int Information; // r14d
  HANDLE EventW; // rsi
  unsigned int v11; // edi
  int Status; // eax
  DWORD v13; // eax
  DWORD LastError; // esi
  int v15; // r8d
  int v16; // r9d
  int v18; // [rsp+50h] [rbp-89h] BYREF
  DWORD v19; // [rsp+54h] [rbp-85h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-81h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+70h] [rbp-69h] BYREF
  char v22[16]; // [rsp+90h] [rbp-49h] BYREF
  char v23[16]; // [rsp+A0h] [rbp-39h] BYREF
  int *v24; // [rsp+B0h] [rbp-29h]
  __int64 v25; // [rsp+B8h] [rbp-21h]
  DWORD *v26; // [rsp+C0h] [rbp-19h]
  __int64 v27; // [rsp+C8h] [rbp-11h]
  char v28[16]; // [rsp+D0h] [rbp-9h] BYREF

  v4 = 0;
  Information = 0;
  if ( OutputBuffer != nullptr || OutputBufferLength == 0 )
  {
    *a4 = 0;
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221240u,
                 nullptr,
                 0,
                 OutputBuffer,
                 OutputBufferLength);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventW, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        Information = IoStatusBlock.Information;
        v11 = 1;
      }
      else
      {
        v13 = RtlNtStatusToDosError(Status);
        SetLastError(v13);
        v11 = 0;
      }
      CloseHandle(EventW);
      if ( v11 != 0 )
      {
        *a4 = Information;
        return v11;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v11 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidSevSnpControlStateSave");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 8479;
      v24 = &v18;
      v25 = 4;
      v26 = &v19;
      v19 = LastError;
      v27 = 4;
      tlgCreate1Sz_char(v28, "VID_IOCTL_SEVSNP_CONTROL_SAVE");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v15, v16, 7u, &v21);
    }
    SetLastError(LastError);
    return v11;
  }
  SetLastError(0x57u);
  VidlpTraceError0((__int64)"VidSevSnpControlStateSave", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8465);
  return v4;
}

// ==================== 0x18001ac50: VidSevSnpIssueNestedPspRequests ====================
__int64 __fastcall VidSevSnpIssueNestedPspRequests(
        void *a1,
        void *a2,
        unsigned int a3,
        const void *a4,
        unsigned int Size,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  int v10; // esi
  __int64 v11; // r13
  ULONG v12; // eax
  ULONG v13; // ebx
  HANDLE ProcessHeap; // rax
  char *v15; // rax
  char *InputBuffer; // rbx
  void *v17; // rdx
  HANDLE EventW; // rax
  void *v19; // r14
  int Status; // eax
  DWORD v21; // eax
  DWORD LastError; // r14d
  int v23; // r8d
  int v24; // r9d
  HANDLE v25; // rax
  ULONG InputBufferLength; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  __int64 OutputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h]
  _DWORD *v31; // [rsp+70h] [rbp-90h]
  _DWORD *v32; // [rsp+78h] [rbp-88h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v35[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v36[16]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG *p_InputBufferLength; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  void **p_Src; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  _BYTE v41[16]; // [rsp+F0h] [rbp-10h] BYREF

  v7 = 0;
  FileHandle = a1;
  v32 = a7;
  Src = a2;
  v31 = a6;
  OutputBuffer = 0;
  if ( a2 == nullptr
    || a3 == 0
    || a6 == nullptr
    || a7 == nullptr
    || Size != 0 && a4 == nullptr
    || (v10 = 1, a3 > 1) && Size != 0 )
  {
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidSevSnpIssueNestedPspRequests", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8548);
    return v7;
  }
  v11 = 68 * a3;
  v12 = v11 + 8;
  InputBufferLength = v11 + 8;
  if ( a4 != nullptr )
  {
    v12 = v11 + Size + 8;
    InputBufferLength = v12;
  }
  v13 = v12;
  ProcessHeap = GetProcessHeap();
  v15 = (char *)HeapAlloc(ProcessHeap, 8u, v13);
  InputBuffer = v15;
  if ( v15 != nullptr )
  {
    v17 = Src;
    *(_DWORD *)v15 = a3;
    *((_DWORD *)v15 + 1) = Size;
    memcpy_0(v15 + 8, v17, (unsigned int)v11);
    if ( a4 != nullptr )
      memcpy_0(&InputBuffer[v11 + 8], a4, Size);
    IoStatusBlock = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v19 = EventW;
    if ( EventW != nullptr )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventW,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x221244u,
                 InputBuffer,
                 InputBufferLength,
                 &OutputBuffer,
                 8u);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(v19, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        v21 = RtlNtStatusToDosError(Status);
        SetLastError(v21);
        v10 = 0;
      }
      CloseHandle(v19);
      if ( v10 != 0 )
      {
        *v31 = OutputBuffer;
        *v32 = HIDWORD(OutputBuffer);
LABEL_27:
        v7 = v10;
        v25 = GetProcessHeap();
        HeapFree(v25, 0, InputBuffer);
        return v7;
      }
    }
    else
    {
      VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
      v10 = 0;
    }
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v35, "VidSevSnpIssueNestedPspRequests");
      tlgCreate1Sz_char(v36, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      InputBufferLength = 8597;
      p_InputBufferLength = &InputBufferLength;
      v38 = 4;
      p_Src = &Src;
      LODWORD(Src) = LastError;
      v40 = 4;
      tlgCreate1Sz_char(
        v41,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSevSnpIssueNestedPspRequests) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v34, (int)&unk_180029EC4, v23, v24, 7u, &v34);
    }
    SetLastError(LastError);
    goto LABEL_27;
  }
  SetLastError(0xEu);
  VidlpTraceError0((__int64)"VidSevSnpIssueNestedPspRequests", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 8571);
  return v7;
}

// ==================== 0x18001afd0: VidSgxResetMemoryBlocks ====================
__int64 __fastcall VidSgxResetMemoryBlocks(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidSgxResetMemoryBlocks");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 12182;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSgxResetMemoryBlocks) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211A8u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18001b1c0: VidStartVirtualProcessor ====================
__int64 __fastcall VidStartVirtualProcessor(HANDLE FileHandle, int a2, int a3, _OWORD *a4)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  _OWORD *v15; // rsi
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  HANDLE EventW; // rax
  void *v22; // rdi
  unsigned int v23; // ebx
  int Status; // eax
  DWORD v25; // eax
  DWORD LastError; // edi
  int v27; // r8d
  int v28; // r9d
  DWORD v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD InputBuffer[58]; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+158h] [rbp+58h]
  struct _EVENT_DATA_DESCRIPTOR v35; // [rsp+160h] [rbp+60h] BYREF
  char v36[16]; // [rsp+180h] [rbp+80h] BYREF
  char v37[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v38; // [rsp+1A0h] [rbp+A0h]
  int v39; // [rsp+1A8h] [rbp+A8h]
  int v40; // [rsp+1ACh] [rbp+ACh]
  DWORD *v41; // [rsp+1B0h] [rbp+B0h]
  int v42; // [rsp+1B8h] [rbp+B8h]
  int v43; // [rsp+1BCh] [rbp+BCh]
  char v44[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  memset_0(InputBuffer, 0, 0xF0u);
  InputBuffer[0] = a2;
  if ( a4 != nullptr )
  {
    v8 = a4[1];
    *(_OWORD *)&InputBuffer[2] = *a4;
    v9 = a4[2];
    *(_OWORD *)&InputBuffer[6] = v8;
    v10 = a4[3];
    *(_OWORD *)&InputBuffer[10] = v9;
    v11 = a4[4];
    *(_OWORD *)&InputBuffer[14] = v10;
    v12 = a4[5];
    *(_OWORD *)&InputBuffer[18] = v11;
    v13 = a4[6];
    *(_OWORD *)&InputBuffer[22] = v12;
    *(_OWORD *)&InputBuffer[26] = v13;
    v14 = a4[7];
    v15 = a4 + 8;
    *(_OWORD *)&InputBuffer[30] = v14;
    v16 = v15[1];
    *(_OWORD *)&InputBuffer[34] = *v15;
    v17 = v15[2];
    *(_OWORD *)&InputBuffer[38] = v16;
    v18 = v15[3];
    *(_OWORD *)&InputBuffer[42] = v17;
    v19 = v15[4];
    *(_OWORD *)&InputBuffer[46] = v18;
    v20 = v15[5];
    *(_OWORD *)&InputBuffer[50] = v19;
    *(_OWORD *)&InputBuffer[54] = v20;
  }
  v34 = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v22 = EventW;
  if ( EventW == nullptr )
  {
    v23 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_11:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v36, "VidStartVirtualProcessor");
      tlgCreate1Sz_char(v37, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v40 = 0;
      v43 = 0;
      v38 = &v31;
      v39 = 4;
      v42 = 4;
      v41 = &v30;
      v31 = 1372;
      v30 = LastError;
      tlgCreate1Sz_char(
        v44,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionStartVirtualProcessor) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v35, (int)&unk_180029EC4, v27, v28, 7u, &v35);
    }
    SetLastError(LastError);
    return v23;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211ACu,
             InputBuffer,
             0xF0u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v22, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v23 = 1;
  }
  else
  {
    v25 = RtlNtStatusToDosError(Status);
    SetLastError(v25);
    v23 = 0;
  }
  CloseHandle(v22);
  if ( v23 == 0 )
    goto LABEL_11;
  return v23;
}

// ==================== 0x18001b480: VidStatsMap ====================
__int64 __fastcall VidStatsMap(HANDLE FileHandle, _QWORD *a2, _DWORD *a3)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-79h] BYREF
  DWORD v15; // [rsp+54h] [rbp-75h] BYREF
  __int128 OutputBuffer; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-49h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v21; // [rsp+C0h] [rbp-9h]
  int v22; // [rsp+C8h] [rbp-1h]
  int v23; // [rsp+CCh] [rbp+3h]
  DWORD *v24; // [rsp+D0h] [rbp+7h]
  int v25; // [rsp+D8h] [rbp+Fh]
  int v26; // [rsp+DCh] [rbp+13h]
  char v27[16]; // [rsp+E0h] [rbp+17h] BYREF

  OutputBuffer = 0;
  if ( a2 == nullptr || a3 == nullptr )
  {
    v7 = 0;
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidStatsMap", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 9087);
    return v7;
  }
  *a2 = 0;
  *a3 = 0;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x22001Cu,
               nullptr,
               0,
               &OutputBuffer,
               0x10u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a2 = OutputBuffer;
      *a3 = DWORD2(OutputBuffer);
      return v7;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v7 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v19, "VidStatsMap");
    tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v23 = 0;
    v26 = 0;
    v21 = &v14;
    v22 = 4;
    v25 = 4;
    v24 = &v15;
    v14 = 9097;
    v15 = LastError;
    tlgCreate1Sz_char(
      v27,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatisticsMap) | (0x0 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x18001b6d0: VidStatsMapMemoryPartition ====================
__int64 __fastcall VidStatsMapMemoryPartition(HANDLE FileHandle, int a2, _QWORD *a3, _DWORD *a4)
{
  HANDLE EventW; // rsi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  int InputBuffer; // [rsp+50h] [rbp-79h] BYREF
  int v16; // [rsp+54h] [rbp-75h] BYREF
  DWORD v17; // [rsp+58h] [rbp-71h] BYREF
  __int128 OutputBuffer; // [rsp+60h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-49h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v23; // [rsp+C0h] [rbp-9h]
  int v24; // [rsp+C8h] [rbp-1h]
  int v25; // [rsp+CCh] [rbp+3h]
  DWORD *v26; // [rsp+D0h] [rbp+7h]
  int v27; // [rsp+D8h] [rbp+Fh]
  int v28; // [rsp+DCh] [rbp+13h]
  char v29[16]; // [rsp+E0h] [rbp+17h] BYREF

  OutputBuffer = 0;
  if ( a3 == nullptr || a4 == nullptr )
  {
    v8 = 0;
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidStatsMapMemoryPartition", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 9223);
    return v8;
  }
  *a3 = 0;
  *a4 = 0;
  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x220024u,
               &InputBuffer,
               4u,
               &OutputBuffer,
               0x10u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v8 = 1;
    }
    else
    {
      v10 = RtlNtStatusToDosError(Status);
      SetLastError(v10);
      v8 = 0;
    }
    CloseHandle(EventW);
    if ( v8 != 0 )
    {
      *a3 = OutputBuffer;
      *a4 = DWORD2(OutputBuffer);
      return v8;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v8 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v21, "VidStatsMapMemoryPartition");
    tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v25 = 0;
    v28 = 0;
    v23 = &v16;
    v16 = 9236;
    v26 = &v17;
    v24 = 4;
    v17 = LastError;
    v27 = 4;
    tlgCreate1Sz_char(
      v29,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatisticsMapMemoryPartition) | (0x0 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
  }
  SetLastError(LastError);
  return v8;
}

// ==================== 0x18001b930: VidStatsMapNuma ====================
__int64 __fastcall VidStatsMapNuma(HANDLE FileHandle, char a2, _QWORD *a3, _DWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  char InputBuffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v17; // [rsp+58h] [rbp-A8h] BYREF
  __int128 OutputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  DWORD *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF

  OutputBuffer = 0;
  if ( a3 == nullptr || a4 == nullptr )
  {
    v8 = 0;
    SetLastError(0x57u);
    VidlpTraceError0((__int64)"VidStatsMapNuma", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 9153);
    return v8;
  }
  *a3 = 0;
  *a4 = 0;
  InputBuffer[0] = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    v8 = 1;
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x220020u,
               InputBuffer,
               1u,
               &OutputBuffer,
               0x10u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status < 0 )
    {
      v10 = RtlNtStatusToDosError(Status);
      SetLastError(v10);
      v8 = 0;
    }
    CloseHandle(EventW);
    if ( v8 != 0 )
    {
      *a3 = OutputBuffer;
      *a4 = DWORD2(OutputBuffer);
      return v8;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v8 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v21, "VidStatsMapNuma");
    tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v25 = 0;
    v28 = 0;
    v23 = &v16;
    v24 = 4;
    v27 = 4;
    v26 = &v17;
    v16 = 9166;
    v17 = LastError;
    tlgCreate1Sz_char(
      v29,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatisticsMapNuma) | (0x0 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v12, v13, 7u, &v20);
  }
  SetLastError(LastError);
  return v8;
}

// ==================== 0x18001bb90: VidStatsUnMap ====================
__int64 __fastcall VidStatsUnMap(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidStatsUnMap");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 9276;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatisticsUnMap) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220028u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18001bd80: VidStatsUnMapMemoryPartition ====================
__int64 __fastcall VidStatsUnMapMemoryPartition(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-45h] BYREF
  int v14; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidStatsUnMapMemoryPartition");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v14;
      v14 = 9366;
      v22 = &v12;
      v20 = 4;
      v12 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatisticsUnMapMemoryPartition) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220030u,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18001bf80: VidStatsUnMapNuma ====================
__int64 __fastcall VidStatsUnMapNuma(HANDLE FileHandle, char a2)
{
  HANDLE EventW; // rdi
  unsigned int v4; // ebx
  int Status; // eax
  DWORD v6; // eax
  DWORD LastError; // edi
  int v8; // r8d
  int v9; // r9d
  char InputBuffer[4]; // [rsp+50h] [rbp-59h] BYREF
  DWORD v12; // [rsp+54h] [rbp-55h] BYREF
  int v13; // [rsp+58h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  DWORD *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v4 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidStatsUnMapNuma");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v19 = 4;
      v22 = 4;
      v21 = &v12;
      v13 = 9321;
      v12 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverStatisticsUnMapNuma) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v8, v9, 7u, &v15);
    }
    SetLastError(LastError);
    return v4;
  }
  v4 = 1;
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22002Cu,
             InputBuffer,
             1u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v6 = RtlNtStatusToDosError(Status);
    SetLastError(v6);
    v4 = 0;
  }
  CloseHandle(EventW);
  if ( v4 == 0 )
    goto LABEL_8;
  return v4;
}

// ==================== 0x18001c170: VidSuspendApply ====================
__int64 __fastcall VidSuspendApply(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-45h] BYREF
  int v14; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidSuspendApply");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v14;
      v14 = 11073;
      v22 = &v12;
      v20 = 4;
      v12 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSuspendApply) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211BCu,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18001c370: VidSuspendClear ====================
__int64 __fastcall VidSuspendClear(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidSuspendClear");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 11113;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSuspendClear) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211C0u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18001c560: VidTeardownPartitionOperation ====================
__int64 __fastcall VidTeardownPartitionOperation(HANDLE FileHandle, int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int InputBuffer; // [rsp+54h] [rbp-45h] BYREF
  int v14; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidTeardownPartitionOperation");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v14;
      v14 = 14399;
      v22 = &v12;
      v20 = 4;
      v12 = LastError;
      v23 = 4;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionOperationTeardown) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221110u,
             &InputBuffer,
             4u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18001c760: VidTriggerCreate ====================
__int64 __fastcall VidTriggerCreate(HANDLE FileHandle, __int128 *a2, _QWORD *a3, _QWORD *a4)
{
  __int128 v4; // xmm1
  __int128 v8; // xmm0
  HANDLE EventW; // rdi
  unsigned int v10; // ebx
  int Status; // eax
  DWORD v12; // eax
  DWORD LastError; // edi
  int v14; // r8d
  int v15; // r9d
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v18; // [rsp+54h] [rbp-ACh] BYREF
  __int128 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  _OWORD InputBuffer[2]; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+A0h] [rbp-60h] BYREF
  char v23[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v24[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v25; // [rsp+E0h] [rbp-20h]
  int v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+ECh] [rbp-14h]
  DWORD *v28; // [rsp+F0h] [rbp-10h]
  int v29; // [rsp+F8h] [rbp-8h]
  int v30; // [rsp+FCh] [rbp-4h]
  char v31[16]; // [rsp+100h] [rbp+0h] BYREF

  v4 = *a2;
  OutputBuffer = 0;
  v8 = a2[1];
  InputBuffer[0] = v4;
  InputBuffer[1] = v8;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x2211CCu,
               InputBuffer,
               0x20u,
               &OutputBuffer,
               0x10u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v10 = 1;
    }
    else
    {
      v12 = RtlNtStatusToDosError(Status);
      SetLastError(v12);
      v10 = 0;
    }
    CloseHandle(EventW);
    if ( v10 != 0 )
    {
      *a3 = OutputBuffer;
      *a4 = *((_QWORD *)&OutputBuffer + 1);
      return v10;
    }
  }
  else
  {
    v10 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v23, "VidTriggerCreate");
    tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v27 = 0;
    v30 = 0;
    v25 = &v17;
    v26 = 4;
    v29 = 4;
    v28 = &v18;
    v17 = 13449;
    v18 = LastError;
    tlgCreate1Sz_char(
      v31,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionTriggerCreate) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v22, (int)&unk_180029EC4, v14, v15, 7u, &v22);
  }
  SetLastError(LastError);
  return v10;
}

// ==================== 0x18001c990: VidTriggerDestroy ====================
__int64 __fastcall VidTriggerDestroy(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidTriggerDestroy");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 13556;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionTriggerDestroy) | (0x1 << 10)) << 2) | (3) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211D3u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18001cb90: VidTriggerUpdateParameters ====================
__int64 __fastcall VidTriggerUpdateParameters(HANDLE FileHandle, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  HANDLE EventW; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp-98h] BYREF
  __int128 v19; // [rsp+70h] [rbp-90h]
  __int128 v20; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+90h] [rbp-70h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v23[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v24; // [rsp+D0h] [rbp-30h]
  int v25; // [rsp+D8h] [rbp-28h]
  int v26; // [rsp+DCh] [rbp-24h]
  DWORD *v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  int v29; // [rsp+ECh] [rbp-14h]
  char v30[16]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = *a3;
  InputBuffer = a2;
  v5 = a3[1];
  v19 = v3;
  v20 = v5;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v7 = EventW;
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v22, "VidTriggerUpdateParameters");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v26 = 0;
      v29 = 0;
      v24 = &v16;
      v25 = 4;
      v28 = 4;
      v27 = &v15;
      v16 = 13503;
      v15 = LastError;
      tlgCreate1Sz_char(
        v30,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionTriggerUpdateParameters) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v21, (int)&unk_180029EC4, v12, v13, 7u, &v21);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211D4u,
             &InputBuffer,
             0x28u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v7, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(v7);
  if ( v8 == 0 )
    goto LABEL_9;
  return v8;
}

// ==================== 0x18001cd90: VidTrimPartitionMemory ====================
__int64 __fastcall VidTrimPartitionMemory(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidTrimPartitionMemory");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 1219;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionTrimPartitionMemory) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211D8u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18001cf80: VidUnmapHvGlobalStatsPage ====================
__int64 __fastcall VidUnmapHvGlobalStatsPage(HANDLE FileHandle, unsigned __int8 a2, int a3, char a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-51h] BYREF
  char v18; // [rsp+70h] [rbp-49h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-39h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v22; // [rsp+C0h] [rbp+7h]
  int v23; // [rsp+C8h] [rbp+Fh]
  int v24; // [rsp+CCh] [rbp+13h]
  DWORD *v25; // [rsp+D0h] [rbp+17h]
  int v26; // [rsp+D8h] [rbp+1Fh]
  int v27; // [rsp+DCh] [rbp+23h]
  char v28[16]; // [rsp+E0h] [rbp+27h] BYREF

  v18 = a4;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidUnmapHvGlobalStatsPage");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v24 = 0;
      v27 = 0;
      v22 = &v15;
      v23 = 4;
      v26 = 4;
      v25 = &v14;
      v15 = 3421;
      v14 = LastError;
      tlgCreate1Sz_char(
        v28,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverUnmapHvStatsPageGlobal) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22004Cu,
             InputBuffer,
             0xCu,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18001d180: VidUnmapHvLocalStatsPage ====================
__int64 __fastcall VidUnmapHvLocalStatsPage(HANDLE FileHandle, unsigned __int8 a2, int a3, char a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-51h] BYREF
  char v18; // [rsp+70h] [rbp-49h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-39h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v22; // [rsp+C0h] [rbp+7h]
  int v23; // [rsp+C8h] [rbp+Fh]
  int v24; // [rsp+CCh] [rbp+13h]
  DWORD *v25; // [rsp+D0h] [rbp+17h]
  int v26; // [rsp+D8h] [rbp+1Fh]
  int v27; // [rsp+DCh] [rbp+23h]
  char v28[16]; // [rsp+E0h] [rbp+27h] BYREF

  v18 = a4;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidUnmapHvLocalStatsPage");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v24 = 0;
      v27 = 0;
      v22 = &v15;
      v23 = 4;
      v26 = 4;
      v25 = &v14;
      v15 = 3653;
      v14 = LastError;
      tlgCreate1Sz_char(
        v28,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionUnmapHvStatsPageLocal) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211DCu,
             InputBuffer,
             0xCu,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18001d380: VidUnmapHvRootStatsPage ====================
__int64 __fastcall VidUnmapHvRootStatsPage(HANDLE FileHandle, unsigned __int8 a2, int a3, char a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-51h] BYREF
  char v18; // [rsp+70h] [rbp-49h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-39h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v22; // [rsp+C0h] [rbp+7h]
  int v23; // [rsp+C8h] [rbp+Fh]
  int v24; // [rsp+CCh] [rbp+13h]
  DWORD *v25; // [rsp+D0h] [rbp+17h]
  int v26; // [rsp+D8h] [rbp+1Fh]
  int v27; // [rsp+DCh] [rbp+23h]
  char v28[16]; // [rsp+E0h] [rbp+27h] BYREF

  v18 = a4;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v20, "VidUnmapHvRootStatsPage");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v24 = 0;
      v27 = 0;
      v22 = &v15;
      v23 = 4;
      v26 = 4;
      v25 = &v14;
      v15 = 3537;
      v14 = LastError;
      tlgCreate1Sz_char(
        v28,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlDriverUnmapHvStatsPageRoot) | (0x0 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220050u,
             InputBuffer,
             0xCu,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18001d580: VidUnprotectMemoryBlockPages ====================
__int64 __fastcall VidUnprotectMemoryBlockPages(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidUnprotectMemoryBlockPages");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 4829;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionDbgProtectMemoryBlockDisable) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221250u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18001d780: VidUnregisterCpuidResult ====================
__int64 __fastcall VidUnregisterCpuidResult(HANDLE FileHandle, int a2, int a3, unsigned __int8 a4)
{
  HANDLE EventW; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  _DWORD InputBuffer[6]; // [rsp+68h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-9h] BYREF
  int *v21; // [rsp+C0h] [rbp+7h]
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]
  DWORD *v24; // [rsp+D0h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+DCh] [rbp+23h]
  char v27[16]; // [rsp+E0h] [rbp+27h] BYREF

  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v6 = EventW;
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidUnregisterCpuidResult");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v15;
      v22 = 4;
      v25 = 4;
      v24 = &v14;
      v15 = 2394;
      v14 = LastError;
      tlgCreate1Sz_char(
        v27,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionUnregisterCpuidResult) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v11, v12, 7u, &v18);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211E4u,
             InputBuffer,
             0xCu,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v6, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(v6);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18001d980: VidUnregisterHandler ====================
__int64 __fastcall VidUnregisterHandler(HANDLE FileHandle, __int64 a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+54h] [rbp-45h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-29h] BYREF
  char v17[16]; // [rsp+90h] [rbp-9h] BYREF
  char v18[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v19; // [rsp+B0h] [rbp+17h]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]
  DWORD *v22; // [rsp+C0h] [rbp+27h]
  int v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+CCh] [rbp+33h]
  char v25[16]; // [rsp+D0h] [rbp+37h] BYREF

  InputBuffer = a2;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v4 = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v17, "VidUnregisterHandler");
      tlgCreate1Sz_char(v18, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v21 = 0;
      v24 = 0;
      v19 = &v13;
      v20 = 4;
      v23 = 4;
      v22 = &v12;
      v13 = 2499;
      v12 = LastError;
      tlgCreate1Sz_char(
        v25,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionUnregisterHandler) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v16, (int)&unk_180029EC4, v9, v10, 7u, &v16);
    }
    SetLastError(LastError);
    return v5;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211E8u,
             &InputBuffer,
             8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v4, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(v4);
  if ( v5 == 0 )
    goto LABEL_9;
  return v5;
}

// ==================== 0x18001db80: VidVsmEnableVpVtl ====================
__int64 __fastcall VidVsmEnableVpVtl(HANDLE FileHandle, int a2, char a3, __int128 *a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  HANDLE EventW; // rax
  void *v22; // rdi
  unsigned int v23; // ebx
  int Status; // eax
  DWORD v25; // eax
  DWORD LastError; // edi
  int v27; // r8d
  int v28; // r9d
  DWORD v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  int InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  char v34; // [rsp+74h] [rbp-8Ch]
  _BYTE v35[235]; // [rsp+75h] [rbp-8Bh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36; // [rsp+160h] [rbp+60h] BYREF
  char v37[16]; // [rsp+180h] [rbp+80h] BYREF
  char v38[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v39; // [rsp+1A0h] [rbp+A0h]
  __int64 v40; // [rsp+1A8h] [rbp+A8h]
  DWORD *v41; // [rsp+1B0h] [rbp+B0h]
  __int64 v42; // [rsp+1B8h] [rbp+B8h]
  char v43[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  memset_0(v35, 0, 0xE3u);
  v8 = *a4;
  InputBuffer = a2;
  v9 = a4[1];
  v34 = a3;
  *(_OWORD *)&v35[3] = v8;
  v10 = a4[2];
  *(_OWORD *)&v35[19] = v9;
  v11 = a4[3];
  *(_OWORD *)&v35[35] = v10;
  v12 = a4[4];
  *(_OWORD *)&v35[51] = v11;
  v13 = a4[5];
  *(_OWORD *)&v35[67] = v12;
  v14 = a4[6];
  *(_OWORD *)&v35[83] = v13;
  *(_OWORD *)&v35[99] = v14;
  v15 = a4[7];
  a4 += 8;
  *(_OWORD *)&v35[115] = v15;
  v16 = a4[1];
  *(_OWORD *)&v35[131] = *a4;
  v17 = a4[2];
  *(_OWORD *)&v35[147] = v16;
  v18 = a4[3];
  *(_OWORD *)&v35[163] = v17;
  v19 = a4[4];
  *(_OWORD *)&v35[179] = v18;
  v20 = a4[5];
  *(_OWORD *)&v35[195] = v19;
  *(_OWORD *)&v35[211] = v20;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v22 = EventW;
  if ( EventW == nullptr )
  {
    v23 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v37, "VidVsmEnableVpVtl");
      tlgCreate1Sz_char(v38, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v31 = 10571;
      v39 = &v31;
      v40 = 4;
      v41 = &v30;
      v30 = LastError;
      v42 = 4;
      tlgCreate1Sz_char(
        v43,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmEnableVpVtl) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v36, (int)&unk_180029EC4, v27, v28, 7u, &v36);
    }
    SetLastError(LastError);
    return v23;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221214u,
             &InputBuffer,
             0xE8u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v22, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v23 = 1;
  }
  else
  {
    v25 = RtlNtStatusToDosError(Status);
    SetLastError(v25);
    v23 = 0;
  }
  CloseHandle(v22);
  if ( v23 == 0 )
    goto LABEL_9;
  return v23;
}

// ==================== 0x18001de30: VidVsmGetMemoryBlockProtections ====================
__int64 __fastcall VidVsmGetMemoryBlockProtections(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned int a7,
        unsigned int *a8)
{
  HANDLE EventW; // rdi
  unsigned int v10; // ebx
  int Status; // eax
  DWORD v12; // eax
  DWORD LastError; // edi
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // eax
  unsigned int OutputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v20; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v22; // [rsp+80h] [rbp-80h]
  char v23; // [rsp+84h] [rbp-7Ch]
  __int16 v24; // [rsp+85h] [rbp-7Bh]
  char v25; // [rsp+87h] [rbp-79h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27; // [rsp+A0h] [rbp-60h] BYREF
  char v28[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v29[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  DWORD *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  char v34[16]; // [rsp+100h] [rbp+0h] BYREF

  InputBuffer[3] = a6;
  v23 = a5;
  v24 = 0;
  v25 = 0;
  OutputBuffer = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  v22 = a7;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v10 = 0;
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v28, "VidVsmGetMemoryBlockProtections");
      tlgCreate1Sz_char(v29, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v19 = 10306;
      v30 = &v19;
      v31 = 4;
      v32 = &v20;
      v20 = LastError;
      v33 = 4;
      tlgCreate1Sz_char(
        v34,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmGetMemoryBlockProtections) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v27, (int)&unk_180029EC4, v14, v15, 7u, &v27);
    }
    SetLastError(LastError);
    return v10;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22120Cu,
             InputBuffer,
             0x28u,
             &OutputBuffer,
             4u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v10 = 1;
  }
  else
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v10 = 0;
  }
  CloseHandle(EventW);
  if ( v10 == 0 )
    goto LABEL_9;
  v16 = OutputBuffer;
  *a8 = OutputBuffer;
  if ( a7 < v16 )
  {
    SetLastError(0x7Au);
    v10 = 0;
    VidlpTraceError0((__int64)"VidVsmGetMemoryBlockProtections", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 10319);
  }
  return v10;
}

// ==================== 0x18001e0b0: VidVsmGetPartitionConfig ====================
__int64 __fastcall VidVsmGetPartitionConfig(HANDLE FileHandle, unsigned int a2, void *a3, _DWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v9; // ebx
  int Status; // eax
  DWORD v11; // eax
  DWORD LastError; // edi
  int v13; // r8d
  int v14; // r9d
  int v15; // ebx
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v18; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+70h] [rbp-90h] BYREF
  char v21[16]; // [rsp+90h] [rbp-70h] BYREF
  char v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v23; // [rsp+B0h] [rbp-50h]
  int v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+BCh] [rbp-44h]
  DWORD *v26; // [rsp+C0h] [rbp-40h]
  int v27; // [rsp+C8h] [rbp-38h]
  int v28; // [rsp+CCh] [rbp-34h]
  char v29[16]; // [rsp+D0h] [rbp-30h] BYREF
  size_t Size; // [rsp+E0h] [rbp-20h] BYREF
  char Src[40]; // [rsp+E8h] [rbp-18h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221204u,
               nullptr,
               0,
               &Size,
               0x30u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v9 = 1;
    }
    else
    {
      v11 = RtlNtStatusToDosError(Status);
      SetLastError(v11);
      v9 = 0;
    }
    CloseHandle(EventW);
    if ( v9 != 0 )
    {
      v15 = Size;
      if ( a2 >= (unsigned int)Size )
      {
        memcpy_0(a3, Src, (unsigned int)Size);
        *a4 = v15;
        return 1;
      }
      else
      {
        SetLastError(0x7Au);
        v9 = 0;
        VidlpTraceError0((__int64)"VidVsmGetPartitionConfig", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 10461);
      }
      return v9;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
    v9 = 0;
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v21, "VidVsmGetPartitionConfig");
    tlgCreate1Sz_char(v22, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v25 = 0;
    v28 = 0;
    v23 = &v17;
    v24 = 4;
    v27 = 4;
    v26 = &v18;
    v17 = 10445;
    v18 = LastError;
    tlgCreate1Sz_char(
      v29,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmGetPartitionConfig) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v20, (int)&unk_180029EC4, v13, v14, 7u, &v20);
  }
  SetLastError(LastError);
  return v9;
}

// ==================== 0x18001e310: VidVsmPrecommitMgmtVtlPageRange ====================
__int64 __fastcall VidVsmPrecommitMgmtVtlPageRange(HANDLE FileHandle, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v15; // [rsp+54h] [rbp-ACh] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD InputBuffer[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-80h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v21[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v22; // [rsp+C0h] [rbp-40h]
  int v23; // [rsp+C8h] [rbp-38h]
  int v24; // [rsp+CCh] [rbp-34h]
  DWORD *v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  int v27; // [rsp+DCh] [rbp-24h]
  char v28[16]; // [rsp+E0h] [rbp-20h] BYREF

  OutputBuffer = 0;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW != nullptr )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventW,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x221220u,
               InputBuffer,
               0x10u,
               &OutputBuffer,
               8u);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventW, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = RtlNtStatusToDosError(Status);
      SetLastError(v9);
      v7 = 0;
    }
    CloseHandle(EventW);
    if ( v7 != 0 )
    {
      *a4 = OutputBuffer;
      return v7;
    }
  }
  else
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
  }
  GetLastError();
  LastError = GetLastError();
  if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    tlgCreate1Sz_char(v20, "VidVsmPrecommitMgmtVtlPageRange");
    tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\dll\\src\\viddll.c");
    v24 = 0;
    v27 = 0;
    v22 = &v14;
    v23 = 4;
    v26 = 4;
    v25 = &v15;
    v14 = 10740;
    v15 = LastError;
    tlgCreate1Sz_char(
      v28,
      "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmPrecommitMgmtVtlPageRange) | (0x1 << 10)) << 2) | (0) )");
    tlgWriteTransfer_EventWriteTransfer((int)&v19, (int)&unk_180029EC4, v11, v12, 7u, &v19);
  }
  SetLastError(LastError);
  return v7;
}

// ==================== 0x18001e520: VidVsmQueryProtectionsDirty ====================
__int64 __fastcall VidVsmQueryProtectionsDirty(HANDLE FileHandle, PVOID OutputBuffer)
{
  HANDLE EventW; // rdi
  unsigned int v5; // ebx
  int Status; // eax
  DWORD v7; // eax
  DWORD LastError; // edi
  int v9; // r8d
  int v10; // r9d
  DWORD v12; // [rsp+50h] [rbp-59h] BYREF
  int v13; // [rsp+54h] [rbp-55h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  DWORD *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  char v24[16]; // [rsp+D0h] [rbp+27h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v5 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_8:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v16, "VidVsmQueryProtectionsDirty");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v19 = 4;
      v22 = 4;
      v21 = &v12;
      v13 = 10679;
      v12 = LastError;
      tlgCreate1Sz_char(
        v24,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmQueryProtectionsDirty) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v15, (int)&unk_180029EC4, v9, v10, 7u, &v15);
    }
    SetLastError(LastError);
    return v5;
  }
  v5 = 1;
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x22121Cu,
             nullptr,
             0,
             OutputBuffer,
             1u);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v7 = RtlNtStatusToDosError(Status);
    SetLastError(v7);
    v5 = 0;
  }
  CloseHandle(EventW);
  if ( v5 == 0 )
    goto LABEL_8;
  return v5;
}

// ==================== 0x18001e720: VidVsmSetMemoryBlockProtections ====================
__int64 __fastcall VidVsmSetMemoryBlockProtections(
        HANDLE FileHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7)
{
  HANDLE EventW; // rax
  void *v9; // rdi
  unsigned int v10; // ebx
  int Status; // eax
  DWORD v12; // eax
  DWORD LastError; // edi
  int v14; // r8d
  int v15; // r9d
  DWORD v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD InputBuffer[4]; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+8Ch] [rbp-74h]
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+90h] [rbp-70h] BYREF
  char v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  DWORD *v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E8h] [rbp-18h]
  int v31; // [rsp+ECh] [rbp-14h]
  char v32[16]; // [rsp+F0h] [rbp-10h] BYREF

  v21 = a6;
  InputBuffer[3] = a5;
  v22 = a7;
  InputBuffer[0] = a2;
  InputBuffer[1] = a3;
  InputBuffer[2] = a4;
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v9 = EventW;
  if ( EventW == nullptr )
  {
    v10 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v24, "VidVsmSetMemoryBlockProtections");
      tlgCreate1Sz_char(v25, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v28 = 0;
      v31 = 0;
      v26 = &v18;
      v27 = 4;
      v30 = 4;
      v29 = &v17;
      v18 = 10386;
      v17 = LastError;
      tlgCreate1Sz_char(
        v32,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmSetMemoryBlockProtections) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v23, (int)&unk_180029EC4, v14, v15, 7u, &v23);
    }
    SetLastError(LastError);
    return v10;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221210u,
             InputBuffer,
             0x28u,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(v9, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v10 = 1;
  }
  else
  {
    v12 = RtlNtStatusToDosError(Status);
    SetLastError(v12);
    v10 = 0;
  }
  CloseHandle(v9);
  if ( v10 == 0 )
    goto LABEL_9;
  return v10;
}

// ==================== 0x18001e930: VidVsmSetPartitionConfig ====================
__int64 __fastcall VidVsmSetPartitionConfig(HANDLE FileHandle, ULONG InputBufferLength, PVOID InputBuffer)
{
  HANDLE EventW; // rdi
  unsigned int v7; // ebx
  int Status; // eax
  DWORD v9; // eax
  DWORD LastError; // edi
  int v11; // r8d
  int v12; // r9d
  DWORD v14; // [rsp+50h] [rbp-69h] BYREF
  int v15; // [rsp+54h] [rbp-65h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-49h] BYREF
  char v18[16]; // [rsp+90h] [rbp-29h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v20; // [rsp+B0h] [rbp-9h]
  int v21; // [rsp+B8h] [rbp-1h]
  int v22; // [rsp+BCh] [rbp+3h]
  DWORD *v23; // [rsp+C0h] [rbp+7h]
  int v24; // [rsp+C8h] [rbp+Fh]
  int v25; // [rsp+CCh] [rbp+13h]
  char v26[16]; // [rsp+D0h] [rbp+17h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v7 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v18, "VidVsmSetPartitionConfig");
      tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v22 = 0;
      v25 = 0;
      v20 = &v15;
      v21 = 4;
      v24 = 4;
      v23 = &v14;
      v15 = 10514;
      v14 = LastError;
      tlgCreate1Sz_char(
        v26,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionVsmSetPartitionConfig) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v17, (int)&unk_180029EC4, v11, v12, 7u, &v17);
    }
    SetLastError(LastError);
    return v7;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x221208u,
             InputBuffer,
             InputBufferLength,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(Status);
    SetLastError(v9);
    v7 = 0;
  }
  CloseHandle(EventW);
  if ( v7 == 0 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x18001eb20: VidWriteMemoryBlockPageRange ====================
__int64 __fastcall VidWriteMemoryBlockPageRange(void *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  return VidReadWriteMemoryBlockPageRange(a1, a2, a3, a4, a5, a6, 0, 0, 0, nullptr, 1);
}

// ==================== 0x18001eb6c: VidpSetupPartition ====================
__int64 __fastcall VidpSetupPartition(HANDLE FileHandle, _DWORD *InputBuffer)
{
  int v2; // eax
  ULONG InputBufferLength; // ebx
  unsigned int v6; // eax
  HANDLE EventW; // rdi
  unsigned int v8; // ebx
  int Status; // eax
  DWORD v10; // eax
  DWORD LastError; // edi
  int v12; // r8d
  int v13; // r9d
  DWORD v15; // [rsp+50h] [rbp-59h] BYREF
  int v16; // [rsp+54h] [rbp-55h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp-39h] BYREF
  char v19[16]; // [rsp+90h] [rbp-19h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v21; // [rsp+B0h] [rbp+7h]
  int v22; // [rsp+B8h] [rbp+Fh]
  int v23; // [rsp+BCh] [rbp+13h]
  DWORD *v24; // [rsp+C0h] [rbp+17h]
  int v25; // [rsp+C8h] [rbp+1Fh]
  int v26; // [rsp+CCh] [rbp+23h]
  char v27[16]; // [rsp+D0h] [rbp+27h] BYREF

  v2 = InputBuffer[12982];
  InputBufferLength = 51936;
  if ( v2 != 0 )
  {
    v6 = InputBuffer[12983] + 16 * v2;
    if ( v6 > 0xCAE0 )
      InputBufferLength = v6;
  }
  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v8 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_12:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v19, "VidpSetupPartition");
      tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\dll\\src\\viddll.c");
      v23 = 0;
      v26 = 0;
      v21 = &v16;
      v22 = 4;
      v25 = 4;
      v24 = &v15;
      v16 = 518;
      v15 = LastError;
      tlgCreate1Sz_char(
        v27,
        "(DWORD) ( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionSetupPartition) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v18, (int)&unk_180029EC4, v12, v13, 7u, &v18);
    }
    SetLastError(LastError);
    return v8;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211A0u,
             InputBuffer,
             InputBufferLength,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v10 = RtlNtStatusToDosError(Status);
    SetLastError(v10);
    v8 = 0;
  }
  CloseHandle(EventW);
  if ( v8 == 0 )
    goto LABEL_12;
  return v8;
}

// ==================== 0x18001ed88: StringCchLengthW ====================
HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  if ( psz == nullptr || cchMax > 0x7FFFFFFF )
  {
    result = -2147024809;
LABEL_13:
    if ( pcchLength != nullptr )
      *pcchLength = 0;
    return result;
  }
  for ( i = cchMax; i != 0; --i )
  {
    if ( *psz == 0 )
      break;
    ++psz;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( pcchLength != nullptr )
  {
    if ( i != 0 )
      *pcchLength = cchMax - i;
    else
      *pcchLength = 0;
  }
  if ( i == 0 )
    goto LABEL_13;
  return result;
}

// ==================== 0x18001edf4: StringCchPrintfW ====================
HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  HRESULT v4; // edi
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147024774;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    pszDest[v5] = 0;
    return v4;
  }
  v4 = -2147024809;
  if ( cchDest != 0 )
    *pszDest = 0;
  return v4;
}

// ==================== 0x18001ee70: VidpCreateVidObject ====================
__int64 __fastcall VidpCreateVidObject(STRSAFE_PCNZWCH psz, __int64 a2, char a3)
{
  DWORD v5; // ebx
  int LastError; // ebx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // r11
  int v10; // r8d
  int v11; // r9d
  int v12; // edi
  size_t v13; // rdx
  size_t v14; // r12
  SIZE_T v15; // r15
  HANDLE ProcessHeap; // rax
  wchar_t *v17; // r14
  int v18; // ebx
  int v19; // r8d
  int v20; // r9d
  wchar_t *v21; // r9
  HRESULT v22; // esi
  int v23; // ebx
  int v24; // r8d
  int v25; // r9d
  HANDLE v26; // rax
  int v28[2]; // [rsp+48h] [rbp-89h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-81h] BYREF
  size_t v30; // [rsp+58h] [rbp-79h] BYREF
  __int64 FileW; // [rsp+60h] [rbp-71h]
  struct _EVENT_DATA_DESCRIPTOR v32; // [rsp+68h] [rbp-69h] BYREF
  _BYTE v33[16]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v34[16]; // [rsp+98h] [rbp-39h] BYREF
  int *v35; // [rsp+A8h] [rbp-29h]
  __int64 v36; // [rsp+B0h] [rbp-21h]
  int *v37; // [rsp+B8h] [rbp-19h]
  __int64 v38; // [rsp+C0h] [rbp-11h]
  size_t *p_pcchLength; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-1h]
  size_t *v41; // [rsp+D8h] [rbp+7h]
  __int64 v42; // [rsp+E0h] [rbp+Fh]
  wchar_t psza[12]; // [rsp+E8h] [rbp+17h] BYREF

  FileW = -1;
  v5 = 0;
  pcchLength = 0;
  v30 = 0;
  wcscpy(psza, L"\\\\?\\VidExo");
  if ( a3 != 0 && StringCchLengthW(psza, 0x100u, &pcchLength) < 0 )
  {
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v33, "VidpCreateVidObject");
      tlgCreate1Sz_char(v34, "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c");
      v28[0] = 461;
      v35 = v28;
      p_pcchLength = &pcchLength;
      v36 = 4;
      v28[1] = LastError;
      v37 = &v28[1];
      v38 = 4;
      v40 = 8;
      tlgWriteTransfer_EventWriteTransfer((int)&v28[1], (int)&unk_180029D00, v7, v8, 7u, &v32);
    }
LABEL_10:
    SetLastError(LastError);
    v5 = 87;
LABEL_38:
    SetLastError(v5);
    return FileW;
  }
  if ( StringCchLengthW(psz, 0x100u, &v30) < 0 )
  {
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v33, "VidpCreateVidObject");
      tlgCreate1Sz_char(v34, "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c");
      v28[1] = 481;
      v37 = v28;
      v35 = &v28[1];
      v36 = 4;
      v28[0] = LastError;
      v38 = 4;
      tlgCreate1Sz_wchar_t(&p_pcchLength, psz);
      v41 = &pcchLength;
      pcchLength = v30;
      v42 = 8;
      tlgWriteTransfer_EventWriteTransfer(v30, (int)&dword_180029C9C, v10, v11, 8u, &v32);
    }
    goto LABEL_10;
  }
  if ( a3 != 0 )
  {
    v12 = 0;
    v13 = v9 + v30;
  }
  else
  {
    EnterCriticalSection(&stru_180032E28);
    if ( (unsigned int)VidpInitializeSymbolicLink() == 0 )
    {
      v5 = GetLastError();
      VidlpTraceError0((__int64)"VidpCreateVidObject", (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c", 500);
LABEL_36:
      LeaveCriticalSection(&stru_180032E28);
      goto LABEL_37;
    }
    v12 = 1;
    v13 = v30 + qword_180032E20;
  }
  v14 = v13 + 2;
  v15 = 2 * (v13 + 2);
  ProcessHeap = GetProcessHeap();
  v17 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( v17 != nullptr )
  {
    if ( v12 != 0 )
    {
      LeaveCriticalSection(&stru_180032E28);
      v12 = 0;
    }
    if ( a3 != 0 )
      v21 = psza;
    else
      v21 = (wchar_t *)((char *)lpMem + 4);
    v22 = StringCchPrintfW(v17, v14, L"%s\\%s", v21, psz);
    if ( v22 >= 0 )
    {
      FileW = (__int64)CreateFileW(v17, 0x80000000, 1u, nullptr, 3u, 0x40100080u, nullptr);
      if ( FileW == -1 )
      {
        v5 = GetLastError();
        VidlpTraceError0((__int64)"VidpCreateVidObject", (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c", 564);
      }
    }
    else
    {
      v23 = GetLastError();
      if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        tlgCreate1Sz_char(v33, "VidpCreateVidObject");
        tlgCreate1Sz_char(v34, "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c");
        v28[1] = 542;
        v35 = &v28[1];
        v37 = v28;
        v36 = 4;
        v28[0] = v23;
        v38 = 4;
        LODWORD(v30) = v22;
        p_pcchLength = &v30;
        v40 = 4;
        tlgWriteTransfer_EventWriteTransfer((int)&v30, (int)&dword_180029C04, v24, v25, 7u, &v32);
      }
      SetLastError(v23);
      v5 = 87;
    }
    v26 = GetProcessHeap();
    if ( !HeapFree(v26, 0, v17) )
      VidlpTraceError0((__int64)"VidpCreateVidObject", (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c", 575);
  }
  else
  {
    v18 = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v33, "VidpCreateVidObject");
      tlgCreate1Sz_char(v34, "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c");
      v35 = &v28[1];
      v28[1] = 522;
      v36 = 4;
      v38 = 4;
      p_pcchLength = &pcchLength;
      v28[0] = v18;
      v37 = v28;
      pcchLength = v15;
      v40 = 8;
      tlgWriteTransfer_EventWriteTransfer((int)v28, (int)&dword_180029C4F, v19, v20, 7u, &v32);
    }
    SetLastError(v18);
    v5 = 14;
  }
  if ( v12 != 0 )
    goto LABEL_36;
LABEL_37:
  if ( v5 != 0 )
    goto LABEL_38;
  return FileW;
}

// ==================== 0x18001f40c: VidpInitializeSymbolicLink ====================
__int64 VidpInitializeSymbolicLink()
{
  unsigned int v0; // edi
  wchar_t *v1; // r12
  DWORD v2; // esi
  __int64 DeviceInfoList; // rax
  __int64 v4; // r13
  DWORD LastError; // ebx
  unsigned int v6; // ebx
  HANDLE ProcessHeap; // rax
  wchar_t *v8; // rax
  DWORD v9; // esi
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  DWORD v13; // esi
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  DWORD v17; // esi
  int v18; // ecx
  int v19; // r8d
  int v20; // r9d
  HANDLE v21; // rax
  HRESULT v23; // [rsp+38h] [rbp-89h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-85h] BYREF
  DWORD dwBytes_4; // [rsp+40h] [rbp-81h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-79h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27[2]; // [rsp+50h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v29[16]; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v30[16]; // [rsp+A8h] [rbp-19h] BYREF
  size_t *p_pcchLength; // [rsp+B8h] [rbp-9h]
  __int64 v32; // [rsp+C0h] [rbp-1h]
  DWORD *p_dwBytes_4; // [rsp+C8h] [rbp+7h]
  __int64 v34; // [rsp+D0h] [rbp+Fh]
  size_t *v35; // [rsp+D8h] [rbp+17h]
  __int64 v36; // [rsp+E0h] [rbp+1Fh]

  v0 = 0;
  memset(v27, 0, sizeof(v27));
  dwBytes = 0;
  v1 = nullptr;
  pcchLength = 0;
  v2 = 0;
  if ( lpMem == nullptr )
  {
    DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
    v4 = DeviceInfoList;
    if ( DeviceInfoList == -1 )
    {
      VidlpTraceError0(
        (__int64)"VidpInitializeSymbolicLink",
        (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c",
        210);
      LastError = GetLastError();
      goto LABEL_34;
    }
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVICEINTERFACE_VID, 0, 18, 0, 0) != 0 )
    {
      LODWORD(v27[0].Ptr) = 32;
      if ( (unsigned int)DevObjEnumDeviceInterfaces(v4, 0, &GUID_DEVICEINTERFACE_VID, 0, v27) != 0 )
      {
        DevObjGetDeviceInterfaceDetail(v4, v27, 0, 0, &dwBytes, 0);
        if ( GetLastError() == 122 )
        {
          if ( dwBytes - 1 > 0x7FFFFFFD )
          {
            v17 = GetLastError();
            if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
            {
              tlgCreate1Sz_char(v29, "VidpInitializeSymbolicLink");
              tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c");
              LODWORD(pcchLength) = 274;
              p_pcchLength = &pcchLength;
              v32 = 4;
              p_dwBytes_4 = &dwBytes_4;
              v23 = dwBytes;
              v35 = (size_t *)&v23;
              dwBytes_4 = v17;
              v34 = 4;
              v36 = 4;
              tlgWriteTransfer_EventWriteTransfer(v18, (int)&dword_180029DF2, v19, v20, 7u, &v28);
            }
            SetLastError(v17);
          }
          else
          {
            v6 = dwBytes;
            ProcessHeap = GetProcessHeap();
            v8 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v6);
            v1 = v8;
            if ( v8 == nullptr )
            {
              v9 = GetLastError();
              if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
              {
                tlgCreate1Sz_char(v29, "VidpInitializeSymbolicLink");
                tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c");
                v23 = 285;
                p_pcchLength = (size_t *)&v23;
                v32 = 4;
                p_dwBytes_4 = &dwBytes_4;
                LODWORD(pcchLength) = dwBytes;
                v35 = &pcchLength;
                dwBytes_4 = v9;
                v34 = 4;
                v36 = 4;
                tlgWriteTransfer_EventWriteTransfer(v10, (int)&dword_180029DA2, v11, v12, 7u, &v28);
              }
              SetLastError(v9);
              v2 = 14;
              goto LABEL_30;
            }
            *(_DWORD *)v8 = 8;
            if ( (unsigned int)DevObjGetDeviceInterfaceDetail(v4, v27, v8, dwBytes, 0, 0) != 0 )
            {
              v23 = StringCchLengthW(v1 + 2, dwBytes - 4LL, &pcchLength);
              if ( v23 >= 0 )
              {
                v0 = 1;
                qword_180032E20 = pcchLength;
                lpMem = v1;
              }
              else
              {
                v13 = GetLastError();
                if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
                {
                  tlgCreate1Sz_char(v29, "VidpInitializeSymbolicLink");
                  tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\dll\\src\\viddriverconnect.c");
                  LODWORD(pcchLength) = 316;
                  p_pcchLength = &pcchLength;
                  v32 = 4;
                  p_dwBytes_4 = &dwBytes_4;
                  v35 = (size_t *)&v23;
                  dwBytes_4 = v13;
                  v34 = 4;
                  v36 = 4;
                  tlgWriteTransfer_EventWriteTransfer(v14, (int)&dword_180029D57, v15, v16, 7u, &v28);
                }
                SetLastError(v13);
                v2 = 87;
              }
              goto LABEL_30;
            }
            VidlpTraceError0(
              (__int64)"VidpInitializeSymbolicLink",
              (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c",
              299);
          }
        }
        else
        {
          VidlpTraceError0(
            (__int64)"VidpInitializeSymbolicLink",
            (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c",
            267);
        }
      }
      else
      {
        VidlpTraceError0(
          (__int64)"VidpInitializeSymbolicLink",
          (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c",
          242);
      }
    }
    else
    {
      VidlpTraceError0(
        (__int64)"VidpInitializeSymbolicLink",
        (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c",
        225);
    }
    v2 = GetLastError();
LABEL_30:
    DevObjDestroyDeviceInfoList(v4);
    if ( v0 != 0 )
      return v0;
    LastError = v2;
    if ( v1 != nullptr )
    {
      v21 = GetProcessHeap();
      if ( !HeapFree(v21, 0, v1) )
        VidlpTraceError0(
          (__int64)"VidpInitializeSymbolicLink",
          (__int64)"onecore\\vm\\vid\\dll\\src\\viddriverconnect.c",
          344);
    }
LABEL_34:
    SetLastError(LastError);
    return v0;
  }
  return 1;
}

// ==================== 0x18001f910: VidDllPartitionTrack ====================
bool __fastcall VidDllPartitionTrack(__int64 a1)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v3; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  int v7; // esi
  __int64 v8; // rax

  AcquireSRWLockExclusive(&g_VidStatsContext);
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, 0x38u);
  v5 = v3;
  if ( v3 != nullptr )
  {
    v3[3] = a1;
    v6 = xmmword_180032DE8;
    if ( (BYTE8(xmmword_180032DE8) & 1) != 0 && (_QWORD)xmmword_180032DE8 != 0 )
      v6 = (unsigned __int64)&xmmword_180032DE8 ^ xmmword_180032DE8;
    LOBYTE(v4) = 0;
    v7 = BYTE8(xmmword_180032DE8) & 1;
    if ( v6 != 0 )
    {
      while ( 1 )
      {
        if ( (int)VidDllStatspComparePartitionHandles(v5 + 3, v6) < 0 )
        {
          v8 = *(_QWORD *)v6;
          if ( v7 != 0 )
          {
            if ( v8 == 0 )
              goto LABEL_18;
            v8 ^= v6;
          }
          if ( v8 == 0 )
          {
LABEL_18:
            LOBYTE(v4) = 0;
            break;
          }
        }
        else
        {
          v8 = *(_QWORD *)(v6 + 8);
          if ( v7 != 0 )
          {
            if ( v8 == 0 )
              goto LABEL_12;
            v8 ^= v6;
          }
          if ( v8 == 0 )
          {
LABEL_12:
            LOBYTE(v4) = 1;
            break;
          }
        }
        v6 = v8;
      }
    }
    RtlRbInsertNodeEx(&xmmword_180032DE8, v6, v4, v5);
    ++dword_180032DE4;
    if ( byte_180032DE0 == 0 )
      VidDllStatsPerfLibInitialize();
    ReleaseSRWLockExclusive(&g_VidStatsContext);
  }
  else
  {
    VidlpTraceError0((__int64)"VidDllPartitionTrack", (__int64)"onecore\\vm\\vid\\dll\\src\\viddllpartition.c", 169);
  }
  SetLastError(v5 == nullptr ? 0xE : 0);
  return v5 != nullptr;
}

// ==================== 0x18001fa80: VidDllPartitionUntrack ====================
void __fastcall VidDllPartitionUntrack(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  int v3; // eax
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  AcquireSRWLockExclusive(&g_VidStatsContext);
  v1 = xmmword_180032DE8;
  if ( (BYTE8(xmmword_180032DE8) & 1) != 0 && (_QWORD)xmmword_180032DE8 != 0 )
    v1 = (unsigned __int64)&xmmword_180032DE8 ^ xmmword_180032DE8;
  v2 = BYTE8(xmmword_180032DE8) & 1;
  while ( v1 != 0 )
  {
    v3 = VidDllStatspComparePartitionHandles(&v6, v1);
    if ( v3 >= 0 )
    {
      if ( v3 <= 0 )
        break;
      v4 = *(_QWORD *)(v1 + 8);
    }
    else
    {
      v4 = *(_QWORD *)v1;
    }
    if ( v2 != 0 && v4 != 0 )
      v1 ^= v4;
    else
      v1 = v4;
  }
  if ( v1 != 0 )
  {
    RtlRbRemoveNode(&xmmword_180032DE8, v1);
    VidDllPartitionpContextTeardown(v1);
    v5 = --dword_180032DE4;
  }
  else
  {
    VidlpTraceError0((__int64)"VidDllPartitionUntrack", (__int64)"onecore\\vm\\vid\\dll\\src\\viddllpartition.c", 232);
    v5 = dword_180032DE4;
  }
  if ( byte_180032DE0 != 0 && v5 == 0 )
  {
    if ( ProviderHandle != (HANDLE)-1LL )
    {
      PerfStopProvider(ProviderHandle);
      ProviderHandle = (HANDLE)-1LL;
    }
    byte_180032DE0 = 0;
  }
  ReleaseSRWLockExclusive(&g_VidStatsContext);
}

// ==================== 0x18001fbac: VidDllPartitionpContextTeardown ====================
BOOL __fastcall VidDllPartitionpContextTeardown(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}

// ==================== 0x18001fbe0: VidDllPartitionsTeardown ====================
void VidDllPartitionsTeardown()
{
  _QWORD *i; // rbx
  _QWORD **v1; // rax
  void *v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rcx

  AcquireSRWLockExclusive(&g_VidStatsContext);
  if ( (BYTE8(xmmword_180032DE8) & 1) != 0 )
  {
    if ( *((_QWORD *)&xmmword_180032DE8 + 1) == 1 )
      goto LABEL_14;
    i = (_QWORD *)(*((_QWORD *)&xmmword_180032DE8 + 1) ^ ((unsigned __int64)&xmmword_180032DE8 + 1));
  }
  else
  {
    i = *((_QWORD **)&xmmword_180032DE8 + 1);
  }
  while ( i != nullptr )
  {
    v1 = (_QWORD **)i[1];
    v2 = i;
    v3 = i;
    if ( v1 != nullptr )
    {
      v4 = *v1;
      for ( i = (_QWORD *)i[1]; v4 != nullptr; v4 = (_QWORD *)*v4 )
        i = v4;
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( i == nullptr || (_QWORD *)*i == v3 )
          break;
        v3 = i;
      }
    }
    VidDllPartitionpContextTeardown(v2);
  }
LABEL_14:
  ReleaseSRWLockExclusive(&g_VidStatsContext);
}

// ==================== 0x18001fc90: VidDllStatsGetSharedBuffer ====================
char __fastcall VidDllStatsGetSharedBuffer(unsigned __int64 a1, _QWORD *a2, _DWORD *a3)
{
  char v3; // bl
  unsigned __int64 v7; // rax
  __int64 v8; // rcx

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  AcquireSRWLockShared(&g_VidStatsContext);
  if ( byte_180032DE0 != 0 )
  {
    v7 = VidDllPartitionContextGet(a1);
    if ( v7 != 0 && (v8 = *(_QWORD *)(v7 + 40)) != 0 && *(_DWORD *)(v7 + 48) != 0 )
    {
      *a2 = v8;
      v3 = 1;
      *a3 = *(_DWORD *)(v7 + 48);
    }
    else
    {
      VidlpTraceError0((__int64)"VidDllStatsGetSharedBuffer", (__int64)"onecore\\vm\\vid\\dll\\src\\viddllstats.c", 565);
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidDllStatsGetSharedBuffer", (__int64)"onecore\\vm\\vid\\dll\\src\\viddllstats.c", 554);
  }
  ReleaseSRWLockShared(&g_VidStatsContext);
  return v3;
}

// ==================== 0x18001fd60: VidDllStatsGetVmPerfRootInstance ====================
__int64 __fastcall VidDllStatsGetVmPerfRootInstance(unsigned __int64 a1)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rax

  v2 = 0;
  AcquireSRWLockShared(&g_VidStatsContext);
  if ( byte_180032DE0 != 0 )
  {
    v3 = VidDllPartitionContextGet(a1);
    if ( v3 != 0 && *(_QWORD *)(v3 + 32) != 0 )
      v2 = *(_QWORD *)(v3 + 32);
    else
      VidlpTraceError0(
        (__int64)"VidDllStatsGetVmPerfRootInstance",
        (__int64)"onecore\\vm\\vid\\dll\\src\\viddllstats.c",
        622);
  }
  else
  {
    VidlpTraceError0(
      (__int64)"VidDllStatsGetVmPerfRootInstance",
      (__int64)"onecore\\vm\\vid\\dll\\src\\viddllstats.c",
      612);
  }
  ReleaseSRWLockShared(&g_VidStatsContext);
  return v2;
}

// ==================== 0x18001fe00: VidDllStatsPartitionTeardown ====================
void __fastcall VidDllStatsPartitionTeardown(unsigned __int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx

  AcquireSRWLockExclusive(&g_VidStatsContext);
  v2 = VidDllPartitionContextGet(a1);
  v3 = v2;
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 32);
    if ( v4 != 0 )
    {
      VmPerfDeleteInstance(ProviderHandle, v4);
      *(_QWORD *)(v3 + 32) = 0;
    }
    if ( *(_QWORD *)(v3 + 40) != 0 )
    {
      VidDllStatspUnMapPartition(*(HANDLE *)(v3 + 24));
      *(_QWORD *)(v3 + 40) = 0;
      *(_DWORD *)(v3 + 48) = 0;
    }
  }
  else
  {
    VidlpTraceError0((__int64)"VidDllStatsPartitionTeardown", (__int64)"onecore\\vm\\vid\\dll\\src\\viddllstats.c", 415);
  }
  ReleaseSRWLockExclusive(&g_VidStatsContext);
}

// ==================== 0x18001fe98: VidDllStatsPerfLibInitialize ====================
void VidDllStatsPerfLibInitialize()
{
  if ( PerfStartProvider(&VidPerfProviderGuid, nullptr, &ProviderHandle) != 0 )
  {
    VidlpTraceError0((__int64)"VidDllStatsPerfLibInitialize", (__int64)"onecore\\vm\\vid\\dll\\src\\viddllstats.c", 74);
  }
  else if ( PerfSetCounterSetInfo(ProviderHandle, &VidPartitionObjectInfo, 0x47E8u) != 0 )
  {
    VidlpTraceError0((__int64)"VidDllStatsPerfLibInitialize", (__int64)"onecore\\vm\\vid\\dll\\src\\viddllstats.c", 87);
  }
  else
  {
    byte_180032DE0 = 1;
  }
}

// ==================== 0x18001ff30: VidDllStatspUnMapPartition ====================
__int64 __fastcall VidDllStatspUnMapPartition(HANDLE FileHandle)
{
  HANDLE EventW; // rdi
  unsigned int v3; // ebx
  int Status; // eax
  DWORD v5; // eax
  DWORD LastError; // edi
  int v7; // r8d
  int v8; // r9d
  DWORD v10; // [rsp+50h] [rbp-49h] BYREF
  int v11; // [rsp+54h] [rbp-45h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-29h] BYREF
  char v14[16]; // [rsp+90h] [rbp-9h] BYREF
  char v15[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v16; // [rsp+B0h] [rbp+17h]
  int v17; // [rsp+B8h] [rbp+1Fh]
  int v18; // [rsp+BCh] [rbp+23h]
  DWORD *v19; // [rsp+C0h] [rbp+27h]
  int v20; // [rsp+C8h] [rbp+2Fh]
  int v21; // [rsp+CCh] [rbp+33h]
  char v22[16]; // [rsp+D0h] [rbp+37h] BYREF

  IoStatusBlock = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    v3 = 0;
    VidlpTraceError0((__int64)"VidIoControl", (__int64)"onecore\\vm\\vid\\dll\\src\\viddll.c", 297);
LABEL_9:
    GetLastError();
    LastError = GetLastError();
    if ( (unsigned int)dword_18002E000 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
    {
      tlgCreate1Sz_char(v14, "VidDllStatspUnMapPartition");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\dll\\src\\viddllstats.c");
      v18 = 0;
      v21 = 0;
      v16 = &v11;
      v17 = 4;
      v20 = 4;
      v19 = &v10;
      v11 = 224;
      v10 = LastError;
      tlgCreate1Sz_char(
        v22,
        "( ((0x00000022) << 16) | ((0) << 14) | (((VidIoctlPartitionStatisticsUnMap) | (0x1 << 10)) << 2) | (0) )");
      tlgWriteTransfer_EventWriteTransfer((int)&v13, (int)&unk_180029EC4, v7, v8, 7u, &v13);
    }
    SetLastError(LastError);
    return v3;
  }
  Status = NtDeviceIoControlFile(
             FileHandle,
             EventW,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2211B4u,
             nullptr,
             0,
             nullptr,
             0);
  if ( Status == 259 )
  {
    NtWaitForSingleObject(EventW, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(Status);
    SetLastError(v5);
    v3 = 0;
  }
  CloseHandle(EventW);
  if ( v3 == 0 )
    goto LABEL_9;
  return v3;
}

// ==================== 0x18002011c: VmPerfDeleteInstance ====================
__int64 __fastcall VmPerfDeleteInstance(void *a1, struct _PERF_COUNTERSET_INSTANCE **a2)
{
  ULONG v2; // edi
  struct _PERF_COUNTERSET_INSTANCE *v5; // rdx
  struct _PERF_COUNTERSET_INSTANCE *v6; // rsi
  BOOL v7; // ebp
  HANDLE ProcessHeap; // rax
  HANDLE v9; // rax

  v2 = 0;
  if ( a2 == nullptr )
    return 87;
  v5 = *a2;
  if ( v5 != nullptr )
    v2 = PerfDeleteInstance(a1, v5);
  v6 = a2[1];
  v7 = a2 == (struct _PERF_COUNTERSET_INSTANCE **)qword_180032E00;
  if ( v6 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  v9 = GetProcessHeap();
  HeapFree(v9, 0, a2);
  if ( v7 )
    qword_180032E00 = 0;
  return v2;
}

// ==================== 0x1800201d8: VmPerfpCleanNameString ====================
void __fastcall VmPerfpCleanNameString(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 i; // r8

  for ( i = 0; i < a2; ++i )
  {
    if ( *(_WORD *)(a1 + 2 * i) == 35 )
      goto LABEL_11;
    if ( *(_WORD *)(a1 + 2 * i) == 40 )
    {
      *(_WORD *)(a1 + 2 * i) = 91;
    }
    else
    {
      if ( *(_WORD *)(a1 + 2 * i) != 41 )
      {
        if ( *(_WORD *)(a1 + 2 * i) != 42 )
        {
          if ( *(_WORD *)(a1 + 2 * i) == 47 || *(_WORD *)(a1 + 2 * i) == 92 )
            *(_WORD *)(a1 + 2 * i) = 45;
          continue;
        }
LABEL_11:
        *(_WORD *)(a1 + 2 * i) = 95;
        continue;
      }
      *(_WORD *)(a1 + 2 * i) = 93;
    }
  }
}

// ==================== 0x18002023c: DloadAcquireSectionWriteAccess ====================
void DloadAcquireSectionWriteAccess()
{
  AcquireSRWLockExclusive(&DloadSrwLock);
  if ( ++DloadSectionLockCount == 1 )
    DloadProtectSection(4u, &DloadSectionOldProtection);
  ReleaseSRWLockExclusive(&DloadSrwLock);
}

// ==================== 0x1800202a0: DloadMakePermanentImageCommit ====================
SIZE_T __fastcall DloadMakePermanentImageCommit(unsigned __int64 a1, unsigned __int64 a2)
{
  SIZE_T result; // rax
  __int64 dwPageSize; // r9
  volatile signed __int32 *v6; // r8
  unsigned __int64 v7; // rcx
  struct _MEMORY_BASIC_INFORMATION v8; // [rsp+20h] [rbp-68h] BYREF
  struct _SYSTEM_INFO SystemInfo; // [rsp+50h] [rbp-38h] BYREF

  memset(&v8, 0, sizeof(v8));
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  result = VirtualQuery((LPCVOID)a1, &v8, 0x30u);
  if ( result == 0 )
    __fastfail(0x19u);
  if ( (v8.Protect & 0x44) != 0 )
  {
    GetSystemInfo(&SystemInfo);
    dwPageSize = SystemInfo.dwPageSize;
    v6 = (volatile signed __int32 *)(a1 & -(__int64)SystemInfo.dwPageSize);
    v7 = a2 / SystemInfo.dwPageSize
       + (SystemInfo.dwPageSize
        + (unsigned __int64)(((unsigned int)a1 & (SystemInfo.dwPageSize - 1))
                           + ((unsigned int)a2 & (SystemInfo.dwPageSize - 1)))
        - 1)
       / SystemInfo.dwPageSize;
    for ( result = (unsigned int)v7; result != 0; --result )
    {
      _InterlockedOr(v6, 0);
      v6 = (volatile signed __int32 *)((char *)v6 + dwPageSize);
    }
  }
  return result;
}

// ==================== 0x18002036c: DloadObtainSection ====================
char *__fastcall DloadObtainSection(_DWORD *a1, _DWORD *a2)
{
  __int64 v4; // r10
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  _DWORD *v7; // rcx
  __int64 v8; // rdx
  int v9; // r8d

  if ( *(_DWORD *)&byte_180000040[(int)off_18000003C + 68] > 0xDu )
  {
    v4 = *(unsigned int *)((char *)&dword_1800000F0 + (int)off_18000003C);
    v5 = 0;
    if ( (_DWORD)v4 != 0 )
    {
      v6 = *(_DWORD *)((char *)&word_18000000C + v4);
      v7 = (_DWORD *)((char *)&_ImageBase
                    + (int)off_18000003C
                    + *(unsigned __int16 *)((char *)&word_180000014 + (int)off_18000003C)
                    + 24);
      while ( v5 < *(unsigned __int16 *)((char *)&word_180000006 + (int)off_18000003C) )
      {
        v8 = (unsigned int)v7[3];
        if ( v6 >= (unsigned int)v8 )
        {
          v9 = v7[2];
          if ( v6 < (int)v8 + v9 )
          {
            *a2 = v7[9];
            *a1 = v9;
            return (char *)&_ImageBase + v8;
          }
        }
        ++v5;
        v7 += 10;
      }
    }
  }
  return nullptr;
}

// ==================== 0x18002040c: DloadProtectSection ====================
int __fastcall DloadProtectSection(DWORD flNewProtect, PDWORD lpflOldProtect)
{
  char *v4; // rax
  char *v5; // rbx
  SIZE_T dwSize; // [rsp+40h] [rbp+18h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  LODWORD(dwSize) = 0;
  v4 = DloadObtainSection(&dwSize, &v8);
  v5 = v4;
  if ( v4 != nullptr )
  {
    if ( DloadSectionCommitPermanent == 0 )
    {
      DloadSectionCommitPermanent = 1;
      if ( v8 >= 0 )
        __fastfail(0x19u);
      DloadMakePermanentImageCommit((unsigned __int64)v4, (unsigned int)dwSize);
    }
    LODWORD(v4) = VirtualProtect(v5, (unsigned int)dwSize, flNewProtect, lpflOldProtect);
    if ( (_DWORD)v4 == 0 )
      __fastfail(0x19u);
  }
  else
  {
    *lpflOldProtect = 4;
  }
  return (int)v4;
}

// ==================== 0x1800204b0: DloadReleaseSectionWriteAccess ====================
void DloadReleaseSectionWriteAccess()
{
  DWORD flOldProtect; // [rsp+30h] [rbp+8h] BYREF

  flOldProtect = 0;
  AcquireSRWLockExclusive(&DloadSrwLock);
  if ( --DloadSectionLockCount == 0 )
    DloadProtectSection(DloadSectionOldProtection, &flOldProtect);
  ReleaseSRWLockExclusive(&DloadSrwLock);
}

// ==================== 0x18002091d: __chkstk_0 ====================
// attributes: thunk
__int64 _chkstk_0()
{
  return __chkstk();
}

// ==================== 0x180020929: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180020935: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x1800209c0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}


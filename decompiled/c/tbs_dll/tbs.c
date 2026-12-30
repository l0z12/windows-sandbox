// Binary: tbs.dll
// Group:  tbs.c
// Functions: 293

// ==================== 0x180001008: ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<unsigned short> *a5)
{
  _WORD *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  _BYTE v9[32]; // [rsp+30h] [rbp-48h] BYREF
  _WORD *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v5 = *(_WORD **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( v5[v6] != 0 );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v5 = &unk_1800112D0;
    v7 = 2;
  }
  v11 = v7;
  v10 = v5;
  v12 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180015080, a2, 0, 0, 3, v9);
}


// ==================== 0x18000109c: ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<unsigned short> *a5,
        const struct _tlgWrapperByVal<4> *a6)
{
  _WORD *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  _WORD *v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  const struct _tlgWrapperByVal<4> *v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]

  v14 = a6;
  v15 = 4;
  v6 = *(_WORD **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v6 = &unk_1800112D0;
    v8 = 2;
  }
  v12 = v8;
  v11 = v6;
  v13 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180015080, a2, 0, 0, 4, v10);
}


// ==================== 0x180001148: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  const struct _tlgWrapperByVal<4> *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v12 = 0;
  v11 = 4;
  v7[4] = a5;
  v9 = 0;
  v8 = 8;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180015080, a2, 0, 0, 4, v7);
}


// ==================== 0x1800011d0: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@555@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<1> *a7,
        const struct _tlgWrapperByVal<1> *a8,
        const struct _tlgWrapperByVal<1> *a9,
        const struct _tlgWrapperByVal<1> *a10)
{
  _BYTE v11[32]; // [rsp+30h] [rbp-69h] BYREF
  const struct _tlgWrapperByVal<8> *v12; // [rsp+50h] [rbp-49h]
  __int64 v13; // [rsp+58h] [rbp-41h]
  const struct _tlgWrapperByVal<4> *v14; // [rsp+60h] [rbp-39h]
  __int64 v15; // [rsp+68h] [rbp-31h]
  const struct _tlgWrapperByVal<1> *v16; // [rsp+70h] [rbp-29h]
  __int64 v17; // [rsp+78h] [rbp-21h]
  const struct _tlgWrapperByVal<1> *v18; // [rsp+80h] [rbp-19h]
  __int64 v19; // [rsp+88h] [rbp-11h]
  const struct _tlgWrapperByVal<1> *v20; // [rsp+90h] [rbp-9h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  const struct _tlgWrapperByVal<1> *v22; // [rsp+A0h] [rbp+7h]
  __int64 v23; // [rsp+A8h] [rbp+Fh]

  v22 = a10;
  v20 = a9;
  v18 = a8;
  v16 = a7;
  v14 = a6;
  v12 = a5;
  v13 = 8;
  v23 = 1;
  v21 = 1;
  v19 = 1;
  v17 = 1;
  v15 = 4;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180015048, a2, 0, 0, 8, v11);
}


// ==================== 0x180001510: TpmDeviceIoControl ====================
signed int __fastcall TpmDeviceIoControl(
        HANDLE FileHandle,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG *a6)
{
  ULONG OutputBufferLength; // edi
  int Status; // ebx
  signed int result; // eax
  void *EventHandle; // [rsp+50h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-60h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-50h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = nullptr;
  OutputBufferLength = 0;
  IoStatusBlock = 0;
  if ( a6 != nullptr )
    OutputBufferLength = *a6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Status = NtCreateEvent(&EventHandle, 0x10000000u, &ObjectAttributes, NotificationEvent, 0);
  if ( Status >= 0 )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               EventHandle,
               nullptr,
               nullptr,
               &IoStatusBlock,
               IoControlCode,
               InputBuffer,
               InputBufferLength,
               OutputBuffer,
               OutputBufferLength);
    if ( Status == 259 )
      Status = NtWaitForSingleObject(EventHandle, 0, nullptr);
    if ( Status >= 0 )
    {
      Status = IoStatusBlock.Status;
      if ( IoStatusBlock.Status >= 0 && a6 != nullptr )
        *a6 = IoStatusBlock.Information;
    }
  }
  if ( EventHandle != nullptr )
    CloseHandle(EventHandle);
  result = RtlNtStatusToDosError(Status);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x1800016a0: Tbsi_Is_Tpm_Present ====================
_BOOL8 Tbsi_Is_Tpm_Present()
{
  int v0; // ebx
  void *FileHandle; // [rsp+30h] [rbp+8h] BYREF

  FileHandle = nullptr;
  v0 = TpmOpen(&FileHandle);
  if ( FileHandle != nullptr )
    TpmClose(FileHandle);
  return v0 >= 0;
}


// ==================== 0x1800016e0: Tbsi_GetDeviceInfo ====================
__int64 __fastcall Tbsi_GetDeviceInfo(ULONG OutputBufferLength, PVOID OutputBuffer)
{
  unsigned int v4; // eax
  int v5; // ebx
  HANDLE v6; // rbp
  int Status; // ebx
  signed int v8; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-58h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-48h] BYREF
  void *EventHandle; // [rsp+C0h] [rbp+18h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+20h] BYREF

  FileHandle = nullptr;
  v4 = TpmOpen(&FileHandle);
  if ( v4 == -2147024894 )
    v4 = 0x8028400F;
  v5 = TbsRemapError(v4, 869);
  if ( v5 >= 0 )
  {
    v6 = FileHandle;
    EventHandle = nullptr;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    *(_QWORD *)&ObjectAttributes.Attributes = 64;
    IoStatusBlock = 0;
    ObjectAttributes.RootDirectory = nullptr;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    ObjectAttributes.ObjectName = nullptr;
    Status = NtCreateEvent(&EventHandle, 0x10000000u, &ObjectAttributes, NotificationEvent, 0);
    if ( Status >= 0 )
    {
      Status = NtDeviceIoControlFile(
                 v6,
                 EventHandle,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x22C01Cu,
                 nullptr,
                 0,
                 OutputBuffer,
                 OutputBufferLength);
      if ( Status == 259 )
        Status = NtWaitForSingleObject(EventHandle, 0, nullptr);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( EventHandle != nullptr )
      CloseHandle(EventHandle);
    v8 = RtlNtStatusToDosError(Status);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v5 = TbsRemapError((unsigned int)v8, 872);
  }
  if ( FileHandle != nullptr )
    TpmClose(FileHandle);
  return (unsigned int)v5;
}


// ==================== 0x1800018a0: ?TpmOpen@@YAJPEAPEAX@Z ====================
signed int __fastcall TpmOpen(PHANDLE FileHandle)
{
  signed int result; // eax
  NTSTATUS v3; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-58h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-38h] BYREF

  if ( FileHandle == nullptr )
    return -2147024890;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0;
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, L"\\??\\TPM");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v3 = NtCreateFile(FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, nullptr, 0, 1u, 1u, 0, nullptr, 0);
  result = RtlNtStatusToDosError(v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x1800019b0: Tbsip_Submit_Command ====================
TBS_RESULT __stdcall Tbsip_Submit_Command(
        TBS_HCONTEXT hContext,
        TBS_COMMAND_LOCALITY Locality,
        TBS_COMMAND_PRIORITY Priority,
        PCBYTE pabCommand,
        UINT32 cbCommand,
        PBYTE pabResult,
        PUINT32 pcbResult)
{
  SIZE_T dwBytes; // [rsp+20h] [rbp-28h]

  LODWORD(dwBytes) = cbCommand;
  return Tbsip_Submit_Command_Internal(hContext, Locality, Priority, pabCommand, dwBytes, pabResult, pcbResult, 0);
}


// ==================== 0x1800019f0: ?Tbsip_Submit_Command_Internal@@YAIPEAXIIPEBEIPEAEPEAII@Z ====================
__int64 __fastcall Tbsip_Submit_Command_Internal(
        HANDLE FileHandle,
        int a2,
        unsigned int a3,
        const unsigned __int8 *a4,
        SIZE_T dwBytes,
        unsigned __int8 *a6,
        unsigned int *a7,
        ULONG a8)
{
  ULONG IoControlCode; // r15d
  unsigned __int8 *OutputBuffer; // rsi
  ULONG *v13; // rdi
  unsigned int v14; // r12d
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v16; // rax
  unsigned __int8 *InputBuffer; // r12
  char v18; // al
  ULONG v19; // r14d
  int Status; // ebx
  signed int v21; // eax
  unsigned int v22; // ebx
  int v23; // ebx
  const _GUID *v24; // r8
  const _GUID *v25; // r9
  int v26; // eax
  const struct _tlgProvider_t *v27; // rcx
  HANDLE v28; // rax
  const wchar_t *v30; // rax
  struct _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-39h] BYREF
  size_t Size; // [rsp+60h] [rbp-31h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-29h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-19h] BYREF
  int v35; // [rsp+E0h] [rbp+4Fh] BYREF

  IoControlCode = a8;
  if ( a2 != 0 || a3 > 0x80000000 )
    return 2150121474LL;
  OutputBuffer = a6;
  if ( a6 == nullptr )
    return 2150121475LL;
  v13 = a7;
  if ( a7 == nullptr )
    return 2150121475LL;
  if ( *a7 < 0xA )
    return 2150121477LL;
  if ( a4 == nullptr || (_DWORD)dwBytes == 0 )
    return 2150121474LL;
  v14 = dwBytes;
  Size = (unsigned int)dwBytes;
  ProcessHeap = GetProcessHeap();
  v16 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 0, v14);
  InputBuffer = v16;
  if ( v16 == nullptr )
    return 2147942408LL;
  memcpy_0(v16, a4, Size);
  if ( a3 >= 0xC8 )
  {
    if ( a3 >= 0x12C )
      v18 = (a3 >= 0x190) + 3;
    else
      v18 = 2;
  }
  else
  {
    v18 = 1;
  }
  *InputBuffer = v18;
  SystemTimeAsFileTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v19 = *v13;
  SystemTimeAsFileTime = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 64;
  ObjectAttributes.RootDirectory = nullptr;
  if ( IoControlCode == 0 )
    IoControlCode = 2277388;
  ObjectAttributes.ObjectName = nullptr;
  IoStatusBlock = 0;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Status = NtCreateEvent((PHANDLE)&SystemTimeAsFileTime, 0x10000000u, &ObjectAttributes, NotificationEvent, 0);
  if ( Status >= 0 )
  {
    Status = NtDeviceIoControlFile(
               FileHandle,
               *(HANDLE *)&SystemTimeAsFileTime,
               nullptr,
               nullptr,
               &IoStatusBlock,
               IoControlCode,
               InputBuffer,
               dwBytes,
               OutputBuffer,
               v19);
    if ( Status == 259 )
      Status = NtWaitForSingleObject(*(HANDLE *)&SystemTimeAsFileTime, 0, nullptr);
    if ( Status >= 0 )
    {
      Status = IoStatusBlock.Status;
      if ( IoStatusBlock.Status >= 0 )
        *v13 = IoStatusBlock.Information;
    }
  }
  if ( SystemTimeAsFileTime != 0 )
    CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
  v21 = RtlNtStatusToDosError(Status);
  v22 = v21;
  if ( v21 > 0 )
    v22 = (unsigned __int16)v21 | 0x80070000;
  SystemTimeAsFileTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( v22 == -2147024890 )
    v22 = 0x80284004;
  v23 = TbsRemapError(v22, 1188);
  if ( v23 >= 0 && *v13 >= 0xA )
  {
    v26 = OutputBuffer[9];
    v27 = (const struct _tlgProvider_t *)(v26
                                        | ((OutputBuffer[8] | ((OutputBuffer[7] | (OutputBuffer[6] << 8)) << 8)) << 8));
    if ( (v26 & 0x80u) != 0 )
    {
      v27 = (const struct _tlgProvider_t *)((unsigned int)v27 & 0xFFFFF0BF);
      OutputBuffer[9] = (unsigned __int8)v27;
      OutputBuffer[6] = BYTE3(v27);
      OutputBuffer[7] = BYTE2(v27);
      OutputBuffer[8] = BYTE1(v27);
    }
    if ( (_DWORD)v27 != 142 )
    {
      if ( (_DWORD)v27 == 2337 )
      {
LABEL_46:
        if ( (unsigned int)dword_180015080 <= 5
          || (qword_180015090 & 0x400000000000LL) == 0
          || (qword_180015098 & 0x400000000000LL) != qword_180015098 )
        {
          goto LABEL_34;
        }
        v30 = L"TpmLockedOut";
        goto LABEL_43;
      }
      if ( (_DWORD)v27 != 1 && (_DWORD)v27 != 29 )
      {
        if ( (_DWORD)v27 != 2051 )
        {
          if ( (_DWORD)v27 == 257 )
          {
            if ( (unsigned int)dword_180015080 > 5
              && (qword_180015090 & 0x400000000000LL) != 0
              && (qword_180015098 & 0x400000000000LL) == qword_180015098 )
            {
              v35 = InputBuffer[9] | ((InputBuffer[8] | ((InputBuffer[7] | (InputBuffer[6] << 8)) << 8)) << 8);
              SystemTimeAsFileTime = (struct _FILETIME)L"TpmInFailureMode";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v27,
                &unk_180011A6E,
                v24,
                v25,
                (const struct _tlgWrapSz<unsigned short> *)&SystemTimeAsFileTime,
                (const struct _tlgWrapperByVal<4> *)&v35);
            }
          }
          else if ( (_DWORD)v27 == 256
                 && (unsigned int)dword_180015080 > 5
                 && (qword_180015090 & 0x400000000000LL) != 0
                 && (qword_180015098 & 0x400000000000LL) == qword_180015098 )
          {
            v35 = InputBuffer[9] | ((InputBuffer[8] | ((InputBuffer[7] | (InputBuffer[6] << 8)) << 8)) << 8);
            SystemTimeAsFileTime = (struct _FILETIME)L"TpmFailedToInitialize";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v27,
              &unk_180011A6E,
              v24,
              v25,
              (const struct _tlgWrapSz<unsigned short> *)&SystemTimeAsFileTime,
              (const struct _tlgWrapperByVal<4> *)&v35);
          }
          goto LABEL_34;
        }
        goto LABEL_46;
      }
    }
    if ( (unsigned int)dword_180015080 <= 5
      || (qword_180015090 & 0x400000000000LL) == 0
      || (qword_180015098 & 0x400000000000LL) != qword_180015098 )
    {
      goto LABEL_34;
    }
    v30 = L"TpmLockoutCountIncreased";
LABEL_43:
    SystemTimeAsFileTime = (struct _FILETIME)v30;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v27,
      &unk_180011AAD,
      v24,
      v25,
      (const struct _tlgWrapSz<unsigned short> *)&SystemTimeAsFileTime);
  }
LABEL_34:
  memset(InputBuffer, 0, Size);
  v28 = GetProcessHeap();
  HeapFree(v28, 0, InputBuffer);
  return (unsigned int)v23;
}


// ==================== 0x180001f40: TbsRemapError ====================
__int64 __fastcall TbsRemapError(int a1, int a2)
{
  unsigned int v5; // ebx
  int v6; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-45h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v9; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v12; // [rsp+70h] [rbp-9h]
  int v13; // [rsp+78h] [rbp-1h]
  int v14; // [rsp+7Ch] [rbp+3h]
  __int64 *v15; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+88h] [rbp+Fh]
  _DWORD *v17; // [rsp+90h] [rbp+17h]
  __int64 v18; // [rsp+98h] [rbp+1Fh]
  unsigned int *v19; // [rsp+A0h] [rbp+27h]
  __int64 v20; // [rsp+A8h] [rbp+2Fh]
  int *v21; // [rsp+B0h] [rbp+37h]
  __int64 v22; // [rsp+B8h] [rbp+3Fh]

  if ( a1 >= 0 )
    return 0;
  if ( (a1 & 0x1FFF0000) == 0x280000 && (unsigned int)(unsigned __int16)a1 - 0x4000 <= 0xFFF )
    return (unsigned int)a1;
  if ( (unsigned int)Feature_TbsWin32ErrorRemapping__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( a1 <= -2147024463 )
    {
      if ( a1 != -2147024463 )
      {
        if ( a1 == -2147024891 )
        {
          v5 = 0x80284012;
          goto LABEL_14;
        }
        if ( a1 == -2147024874 )
        {
LABEL_13:
          v5 = 0x80284002;
          goto LABEL_14;
        }
        if ( a1 != -2147024865 )
        {
          if ( a1 == -2147024809 )
            goto LABEL_13;
          goto LABEL_25;
        }
      }
      v5 = 0x8028400F;
      goto LABEL_14;
    }
    if ( a1 == -2147023779 )
    {
      v5 = 0x80284006;
      goto LABEL_14;
    }
    if ( a1 != -2144859895 )
    {
      if ( a1 != -1071050745 )
      {
        if ( a1 != -1071050744 )
        {
LABEL_25:
          v5 = 0x80284001;
          goto LABEL_14;
        }
        goto LABEL_31;
      }
LABEL_32:
      v5 = 0x80284017;
      goto LABEL_14;
    }
  }
  else
  {
    if ( a1 == -2147024809 )
      goto LABEL_13;
    if ( a1 != -2144859895 )
    {
      if ( a1 != -1071050745 )
      {
        if ( a1 != -1071050744 )
          goto LABEL_25;
LABEL_31:
        v5 = 0x80284018;
        goto LABEL_14;
      }
      goto LABEL_32;
    }
  }
  v5 = 0x8028400D;
LABEL_14:
  if ( (unsigned int)dword_180015080 > 5
    && (qword_180015090 & 0x400000000000LL) != 0
    && (qword_180015098 & 0x400000000000LL) == qword_180015098 )
  {
    EventDescriptor.Keyword = 0x400000000000LL;
    v21 = &v6;
    v6 = a2;
    v19 = &v7;
    v7 = v5;
    v17 = v8;
    v8[0] = a1;
    v15 = &v9;
    EventDescriptor.Level = 5u;
    EventDescriptor.Opcode = 0u;
    EventDescriptor.Task = 0u;
    UserData.Ptr = (ULONGLONG)off_180015088;
    v9 = 0x1000000;
    v22 = 4;
    v20 = 4;
    v18 = 4;
    v16 = 8;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    UserData.Size = *(unsigned __int16 *)off_180015088;
    v12 = &unk_180011AEA;
    UserData.Reserved = 2;
    v13 = 63;
    v14 = 1;
    v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 6u, &UserData);
  }
  return v5;
}


// ==================== 0x1800021d0: Tbsip_Context_Close ====================
TBS_RESULT __stdcall Tbsip_Context_Close(TBS_HCONTEXT hContext)
{
  return ((int)TpmClose(hContext) >> 31) & 0x80284004;
}


// ==================== 0x1800021f0: ?TpmClose@@YAJPEAX@Z ====================
signed int __fastcall TpmClose(void *a1)
{
  signed int result; // eax

  if ( CloseHandle(a1) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180002230: GetDeviceIDString ====================
__int64 __fastcall GetDeviceIDString(_WORD *a1, unsigned int a2, unsigned int *a3, _DWORD *a4)
{
  _DWORD *v4; // r15
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rbx
  int *v11; // rsi
  unsigned __int64 v12; // rdx
  int DeviceIDWithTimeout; // edi
  size_t v14; // rdi
  unsigned __int8 *v15; // rax
  unsigned int v16; // r10d
  int v17; // edi
  unsigned int v18; // eax
  unsigned int v19; // r11d
  unsigned int v20; // ebp
  unsigned int v21; // eax
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int8 v24; // di
  unsigned __int8 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned int v28; // r10d
  size_t Size; // [rsp+70h] [rbp+8h] BYREF
  int v30; // [rsp+80h] [rbp+18h] BYREF
  _DWORD *v31; // [rsp+88h] [rbp+20h]

  v31 = a4;
  v4 = a4;
  LODWORD(Size) = 0;
  v30 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a1 != nullptr )
    *a1 = 0;
  v8 = (unsigned __int8 *)operator new[](0x40u);
  v9 = v8;
  if ( v8 == nullptr )
    return 2147942408LL;
  *(_OWORD *)v8 = 0;
  v11 = &v30;
  *((_OWORD *)v8 + 1) = 0;
  if ( v4 == nullptr )
    v11 = nullptr;
  *((_OWORD *)v8 + 2) = 0;
  *((_OWORD *)v8 + 3) = 0;
  DeviceIDWithTimeout = GetDeviceIDWithTimeout(v8, (__int64)v11);
  if ( DeviceIDWithTimeout == -2147024774 )
  {
    operator delete(v9, v12);
    v14 = (unsigned int)Size;
    v15 = (unsigned __int8 *)operator new[]((unsigned int)Size);
    v9 = v15;
    if ( v15 == nullptr )
      return 2147942408LL;
    memset_0(v15, 0, v14);
    DeviceIDWithTimeout = GetDeviceID(v9, (unsigned int)v14, &Size, v11);
  }
  if ( DeviceIDWithTimeout >= 0 )
  {
    v16 = Size;
    v17 = 0;
    v12 = ((int)Size + 2) / 3u;
    v18 = 4 * v12 + 1;
    LODWORD(Size) = v18;
    if ( a2 < v18 )
    {
      if ( a1 != nullptr )
      {
        if ( a2 != 0 )
          v17 = -1073741789;
        v18 = Size;
      }
      if ( v17 == 0 )
        goto LABEL_44;
      goto LABEL_41;
    }
    v19 = 0;
    if ( v16 != 0 )
    {
      v20 = 2;
      v21 = 2;
      do
      {
        if ( v19 > a2 - 4 )
          break;
        v22 = v9[v21 - 2];
        v23 = v21 - 1;
        v24 = (unsigned int)v23 >= v16 ? 0 : v9[v23];
        v25 = v21 >= v16 ? 0 : v9[v21];
        v26 = v19;
        v21 += 3;
        v19 += 4;
        a1[v26] = aAbcdefghijklmn[v22 >> 2];
        a1[v20 - 1] = aAbcdefghijklmn[((unsigned __int64)v24 >> 4) | (unsigned __int8)(16 * (v22 & 3))];
        a1[v20] = aAbcdefghijklmn[((unsigned __int64)v25 >> 6) | (unsigned __int8)(4 * (v24 & 0xF))];
        v27 = v20 + 1;
        v20 += 4;
        a1[v27] = aAbcdefghijklmn[v25 & 0x3F];
      }
      while ( v21 - 2 < v16 );
      v4 = v31;
    }
    v12 = v16 / 3;
    v28 = v16 % 3 - 1;
    if ( v28 != 0 )
    {
      if ( v28 != 1 )
      {
LABEL_39:
        if ( v19 < a2 )
        {
          a1[v19] = 0;
LABEL_44:
          v18 = Size;
          DeviceIDWithTimeout = 0;
LABEL_45:
          if ( a3 != nullptr )
            *a3 = v18;
          if ( DeviceIDWithTimeout >= 0 && v4 != nullptr )
            *v4 = v30;
          goto LABEL_50;
        }
        v18 = Size;
        v17 = -1073741789;
LABEL_41:
        DeviceIDWithTimeout = v17 | 0x10000000;
        if ( DeviceIDWithTimeout == -805306333 )
          DeviceIDWithTimeout = -2147024774;
        goto LABEL_45;
      }
      v12 = 61;
    }
    else
    {
      v12 = 61;
      a1[v19 - 2] = 61;
    }
    a1[v19 - 1] = 61;
    goto LABEL_39;
  }
LABEL_50:
  operator delete(v9, v12);
  return (unsigned int)DeviceIDWithTimeout;
}


// ==================== 0x180002510: GetDeviceIDWithTimeout ====================
__int64 __fastcall GetDeviceIDWithTimeout(void *Buf1, DWORD a2, DWORD *a3, unsigned int a4, _DWORD *a5)
{
  int v5; // ebx
  unsigned int *v9; // r13
  __int64 v10; // r12
  int PersistedStateLocation; // eax
  int v13; // edi
  LSTATUS ValueW; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  int v22; // eax
  int v23; // edi
  ULONGLONG v24; // r12
  ULONGLONG TickCount64; // rax
  unsigned __int64 v26; // rdx
  DWORD v27; // eax
  LSTATUS v28; // eax
  bool v29; // sf
  bool v30; // sf
  LSTATUS v31; // eax
  _DWORD *v32; // rsi
  LSTATUS v33; // eax
  LSTATUS v34; // eax
  unsigned int *v35; // rax
  unsigned int *v36; // r14
  LSTATUS v37; // eax
  unsigned __int64 v38; // rdx
  unsigned int *v39; // rax
  unsigned int *v40; // rcx
  int v41; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v44; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE hHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v47; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  int v49; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v50; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v51; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF

  v5 = 0;
  v50 = a5;
  v46 = 0;
  v47 = 0;
  hHandle = nullptr;
  v48 = 0;
  pcbData = 0;
  v44 = 0;
  v9 = nullptr;
  v10 = a4;
  memset_0(SubKey, 0, 0x208u);
  v49 = 520;
  if ( a3 == nullptr )
    return 2147942487LL;
  *a3 = 0;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"TpmRegDriverPersistedData",
                             0,
                             L"System\\CurrentControlSet\\Services\\TPM\\WMI",
                             0,
                             SubKey,
                             520,
                             &v49);
  v13 = PersistedStateLocation;
  if ( PersistedStateLocation > 0 )
    v13 = (unsigned __int16)PersistedStateLocation | 0x80070000;
  if ( v13 < 0 )
    goto LABEL_102;
  pcbData = a2;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"WindowsAIKHash", 8u, nullptr, Buf1, &pcbData);
  v13 = ValueW;
  if ( ValueW > 0 )
    v13 = (unsigned __int16)ValueW | 0x80070000;
  if ( v13 == -2147024662 )
  {
    v13 = -2147024774;
    *a3 = pcbData;
    goto LABEL_102;
  }
  if ( v13 < 0 )
  {
    v15 = RtlQueryWnfStateData(&v47, 0x418B1E39A3BC1075LL, WnfDeviceIDCallback, 0, 0);
    if ( v15 != 0 )
    {
      if ( (v15 & 0xFFFF000) == 0x290000 )
      {
        v16 = v15 & 0xFFF | 0x80280000;
      }
      else if ( (v15 & 0xFFF0000) == 0x70000 )
      {
        v16 = (unsigned __int16)v15;
        if ( (_WORD)v15 != 0 )
          v16 = (unsigned __int16)v15 | 0x80070000;
      }
      else
      {
        v16 = v15 | 0x10000000;
      }
      if ( v16 < 0 )
        goto LABEL_20;
    }
    if ( dword_180015B10 != 2 )
    {
LABEL_20:
      v46 = 2;
      v17 = RtlPublishWnfStateData(0x418B1E39A3BC1075LL, 0, &v46, 4, 0);
      if ( v17 != 0 )
      {
        if ( (v17 & 0xFFFF000) == 0x290000 )
        {
          v13 = v17 & 0xFFF | 0x80280000;
        }
        else if ( (v17 & 0xFFF0000) == 0x70000 )
        {
          v13 = (unsigned __int16)v17;
          if ( (_WORD)v17 != 0 )
            v13 = (unsigned __int16)v17 | 0x80070000;
        }
        else
        {
          v13 = v17 | 0x10000000;
        }
        if ( v13 < 0 )
          goto LABEL_102;
      }
      McGenEventRegister_EventRegister();
      if ( (Microsoft_Windows_TPM_WMIEnableBits & 1) != 0 )
        McGenEventWrite_EventWriteTransfer(v19, v18, v20, v21, &v51);
      McGenEventUnregister_EventUnregister();
    }
    hHandle = CreateEventW(nullptr, false, false, nullptr);
    if ( hHandle == nullptr )
    {
      v13 = -2147467259;
      goto LABEL_102;
    }
    v22 = RtlSubscribeWnfStateChangeNotification(
            &v48,
            0x418B1E39A3BC1075LL,
            v47,
            WnfDeviceIDCallback,
            &hHandle,
            0,
            0,
            0);
    if ( v22 == 0 )
    {
      v23 = 0;
      v43 = 0;
      goto LABEL_42;
    }
    if ( (v22 & 0xFFFF000) == 0x290000 )
    {
      v23 = v22 & 0xFFF | 0x80280000;
    }
    else if ( (v22 & 0xFFF0000) == 0x70000 )
    {
      v43 = (unsigned __int16)v22;
      v23 = (unsigned __int16)v22;
      if ( (_WORD)v22 == 0 )
        goto LABEL_42;
      v23 = (unsigned __int16)v22 | 0x80070000;
    }
    else
    {
      v23 = v22 | 0x10000000;
    }
    v43 = v23;
LABEL_42:
    v24 = v10 + GetTickCount64();
    while ( 1 )
    {
      TickCount64 = GetTickCount64();
      if ( v24 <= TickCount64 )
        break;
      v26 = v24 - TickCount64;
      if ( v23 < 0 && v26 > 0xC8 )
        LODWORD(v26) = 200;
      v27 = WaitForSingleObject(hHandle, v26);
      pcbData = a2;
      v13 = v27;
      v28 = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"WindowsAIKHash", 8u, nullptr, Buf1, &pcbData);
      v29 = v28 < 0;
      if ( v28 > 0 )
        v29 = true;
      if ( !v29 )
        break;
      if ( v13 != 258 )
      {
        v30 = v13 < 0;
        if ( v13 != 0 )
        {
          if ( v13 > 0 )
          {
            v13 = (unsigned __int16)v13 | 0x80070000;
            v30 = v13 < 0;
          }
          if ( v30 )
            goto LABEL_102;
        }
        break;
      }
      v23 = v43;
    }
    if ( v48 != 0 )
    {
      RtlUnsubscribeWnfStateChangeNotification();
      v48 = 0;
    }
    CloseHandle(hHandle);
    hHandle = nullptr;
    pcbData = a2;
    v31 = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"WindowsAIKHash", 8u, nullptr, Buf1, &pcbData);
    v13 = v31;
    if ( v31 > 0 )
      v13 = (unsigned __int16)v31 | 0x80070000;
    if ( v13 == -2147024662 )
    {
      v13 = -2147024774;
      *a3 = pcbData;
      goto LABEL_102;
    }
  }
  *a3 = pcbData;
  if ( v13 >= 0 && Buf1 != nullptr )
  {
    v32 = v50;
    if ( v50 != nullptr )
    {
      *v50 = 0;
      v33 = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"WindowsAIKPub", 8u, nullptr, nullptr, &v44);
      v13 = v33;
      if ( v33 > 0 )
        v13 = (unsigned __int16)v33 | 0x80070000;
      if ( v13 == -2147024894 )
      {
        v43 = 0;
        LODWORD(v51.Ptr) = 4;
        v34 = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"TpmBackedDeviceID", 0x10u, nullptr, &v43, (LPDWORD)&v51);
        v13 = v34;
        if ( v34 > 0 )
          v13 = (unsigned __int16)v34 | 0x80070000;
        if ( v13 >= 0 )
        {
          if ( v43 != 0 )
            *v32 = 1;
        }
        else
        {
          if ( v13 != -2147024894 )
            v5 = v13;
          v13 = v5;
        }
        goto LABEL_102;
      }
      if ( v13 >= 0 )
      {
        v35 = (unsigned int *)operator new[](v44);
        v36 = v35;
        if ( v35 == nullptr )
        {
          v13 = -2147024888;
          goto LABEL_102;
        }
        memset_0(v35, 0, v44);
        v37 = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"WindowsAIKPub", 8u, nullptr, v36, &v44);
        v13 = v37;
        if ( v37 > 0 )
          v13 = (unsigned __int16)v37 | 0x80070000;
        if ( v13 < 0 )
          goto LABEL_99;
        if ( *v36 != 826364754 || v36[3] == 0 )
          goto LABEL_86;
        v39 = (unsigned int *)operator new[](0x20u);
        v9 = v39;
        if ( v39 == nullptr )
        {
          v13 = -2147024888;
LABEL_86:
          v40 = v36;
LABEL_101:
          operator delete(v40, v38);
          goto LABEL_102;
        }
        *(_OWORD *)v39 = 0;
        *((_OWORD *)v39 + 1) = 0;
        v41 = Tbsi_ShaHash(
                (wchar_t *)L"SHA256",
                nullptr,
                0,
                (PUCHAR)v36 + v36[2] + 24,
                v36[3],
                (PUCHAR)v39,
                0x20u,
                (__int64)&v51);
        if ( v41 != 0 )
        {
          if ( (v41 & 0xFFFF000) == 0x290000 )
          {
            v13 = v41 & 0xFFF | 0x80280000;
          }
          else if ( (v41 & 0xFFF0000) == 0x70000 )
          {
            v13 = (unsigned __int16)v41;
            if ( (_WORD)v41 != 0 )
              v13 = (unsigned __int16)v41 | 0x80070000;
          }
          else
          {
            v13 = v41 | 0x10000000;
          }
          if ( v13 < 0 )
            goto LABEL_99;
        }
        else
        {
          v13 = 0;
        }
        if ( pcbData == 32 && memcmp_0(Buf1, v9, 0x20u) == 0 )
        {
          *v32 = 1;
          operator delete(v36, v38);
LABEL_100:
          v40 = v9;
          goto LABEL_101;
        }
LABEL_99:
        operator delete(v36, v38);
        if ( v9 == nullptr )
          goto LABEL_102;
        goto LABEL_100;
      }
    }
  }
LABEL_102:
  if ( v48 != 0 )
    RtlUnsubscribeWnfStateChangeNotification();
  if ( hHandle != nullptr )
    CloseHandle(hHandle);
  return (unsigned int)v13;
}


// ==================== 0x180002dd0: ?TpmAlloc@@YAPEAEK@Z ====================
unsigned __int8 *__fastcall TpmAlloc(unsigned int a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return (unsigned __int8 *)HeapAlloc(ProcessHeap, 0, a1);
}


// ==================== 0x180002f00: Tbsi_Physical_Presence_Command ====================
TBS_RESULT __stdcall Tbsi_Physical_Presence_Command(
        TBS_HCONTEXT hContext,
        PCBYTE pabInput,
        UINT32 cbInput,
        PBYTE pabOutput,
        PUINT32 pcbOutput)
{
  signed int v6; // eax

  if ( pabInput == nullptr )
    return -2144845822;
  if ( pabOutput == nullptr || pcbOutput == nullptr )
    return -2144845821;
  if ( cbInput > 0x40000 || *pcbOutput > 0x40000 )
    return -2144845810;
  v6 = TpmDeviceIoControl(hContext, 0x22C014u, (PVOID)pabInput, cbInput, pabOutput, pcbOutput);
  if ( v6 == -2147024890 )
    v6 = -2144845820;
  return TbsRemapError(v6, 1490);
}


// ==================== 0x180002f90: Tbsi_Get_TCG_Log_Ex ====================
unsigned int __fastcall Tbsi_Get_TCG_Log_Ex(int a1, unsigned __int8 *a2, unsigned int *a3)
{
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

  if ( a3 == nullptr )
    return -2144845822;
  if ( !Tbsi_Is_Tpm_Present() )
    return -2144845809;
  switch ( a1 )
  {
    case 0:
      v13 = 0;
      return TbsGetCurrentLog(v13, a2, *a3, a3);
    case 1:
      v13 = 1;
      return TbsGetCurrentLog(v13, a2, *a3, a3);
    case 2:
      v12 = 0;
      break;
    case 3:
      v11 = 0;
      return TbsGetCurrentLogIfResumed(v11, a2, *a3, a3);
    case 4:
      v12 = 1;
      break;
    case 5:
      v11 = 1;
      return TbsGetCurrentLogIfResumed(v11, a2, *a3, a3);
    default:
      return -2144845822;
  }
  return TbsGetLastCleanBootLog(v12, a2, a3);
}


// ==================== 0x1800030c0: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        struct _TP_TIMER **this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v2; // rbp
  DWORD LastError; // edi

  v2 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
    SetLastError(LastError);
    *this = a2;
  }
  else
  {
    *this = a2;
  }
}


// ==================== 0x18000312c: ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ ====================
HINSTANCE __fastcall wil_details_GetNtDllModuleHandle()
{
  HINSTANCE result; // rax

  result = (HINSTANCE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == 0 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = (__int64)result;
  }
  return result;
}


// ==================== 0x180003170: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  __int64 (*NtDllProcedureAddress)(); // rax
  char v2; // bl

  NtDllProcedureAddress = (__int64 (*)())`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))NtDllProcedureAddress)(this);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(wil::details *))NtDllProcedureAddress)(this);
  return v2;
}


// ==================== 0x1800031c0: Tbsi_Context_Create ====================
TBS_RESULT __stdcall Tbsi_Context_Create(PCTBS_CONTEXT_PARAMS pContextParams, PTBS_HCONTEXT phContext)
{
  return Tbsi_Context_Create_Ex(pContextParams, phContext, 0);
}


// ==================== 0x1800031d0: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx

  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
    {
      DisableThreadLibraryCalls(hinstDLL);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180015080);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180015048);
    }
  }
  else
  {
    v3 = RegHandle;
    RegHandle = 0;
    dword_180015080 = 0;
    EventUnregister(v3);
    v4 = qword_180015068;
    qword_180015068 = 0;
    dword_180015048 = 0;
    EventUnregister(v4);
  }
  return true;
}


// ==================== 0x180003260: ?ProcessShutdownInProgress@wil@@YA_NXZ ====================
char __fastcall wil::ProcessShutdownInProgress(wil *this)
{
  char v1; // bl

  v1 = 0;
  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
  {
    return 1;
  }
  return v1;
}


// ==================== 0x180003300: GetDeviceID ====================
__int64 __fastcall GetDeviceID(void *a1, DWORD a2, DWORD *a3, _DWORD *a4)
{
  return GetDeviceIDWithTimeout(a1, a2, a3, 0, a4);
}


// ==================== 0x180003460: ??_U@YAPEAX_K@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}


// ==================== 0x18000346c: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180003478: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rdi
  void *v2; // rbx

  for ( i = Size; ; Size = i )
  {
    v2 = o_malloc_0(Size);
    if ( v2 != nullptr || (unsigned int)o__callnewh_0(i) == 0 )
      break;
  }
  return v2;
}


// ==================== 0x1800034b8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800034d0: initialize_legacy_wide_specifiers ====================
__int64 initialize_legacy_wide_specifiers()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 4u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 2u;
  return 0;
}


// ==================== 0x1800034f4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180003504: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180003520: initialize_msvcrt_compatibility ====================
__int64 initialize_msvcrt_compatibility()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x18u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 4u;
  return 0;
}


// ==================== 0x180003550: dllmain_crt_dispatch ====================
__int64 __fastcall dllmain_crt_dispatch(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
          return 1;
        LOBYTE(result) = _scrt_dllmain_crt_thread_detach();
      }
      else
      {
        LOBYTE(result) = _scrt_dllmain_crt_thread_attach();
      }
      return (unsigned __int8)result;
    }
    else
    {
      return dllmain_crt_process_attach(a1, a3);
    }
  }
  else
  {
    LOBYTE(a1) = a3 != 0;
    return dllmain_crt_process_detach(a1);
  }
}


// ==================== 0x1800035a8: dllmain_crt_process_attach ====================
__int64 __fastcall dllmain_crt_process_attach(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // di
  __int64 v6; // rcx
  void (__fastcall **dyn_tls_init_callback)(__int64, __int64, __int64); // rax
  void (__fastcall **v8)(__int64, __int64, __int64); // rbx

  if ( (unsigned __int8)_scrt_initialize_crt(0) == 0 )
    return 0;
  v4 = _scrt_acquire_startup_lock();
  v5 = 1;
  if ( _scrt_current_native_startup_state != 0 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_current_native_startup_state = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() != 0 )
  {
    RTC_Initialize();
    __scrt_initialize_type_info();
    _scrt_initialize_default_local_stdio_options();
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) == 0 && (unsigned __int8)_scrt_dllmain_after_initialize_c() != 0 )
    {
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _scrt_current_native_startup_state = 2;
      v5 = 0;
    }
  }
  LOBYTE(v6) = v4;
  _scrt_release_startup_lock(v6);
  if ( v5 != 0 )
    return 0;
  dyn_tls_init_callback = (void (__fastcall **)(__int64, __int64, __int64))_scrt_get_dyn_tls_init_callback();
  v8 = dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != nullptr
    && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) != 0 )
  {
    (*v8)(a1, 2, a2);
  }
  ++__proc_attached;
  return 1;
}


// ==================== 0x1800036c0: dllmain_crt_process_detach ====================
__int64 __fastcall dllmain_crt_process_detach(char a1)
{
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  if ( __proc_attached <= 0 )
    return 0;
  --__proc_attached;
  v4 = _scrt_acquire_startup_lock();
  if ( _scrt_current_native_startup_state != 2 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_dllmain_uninitialize_c(v3);
  __scrt_uninitialize_type_info();
  RTC_Terminate();
  _scrt_current_native_startup_state = 0;
  LOBYTE(v5) = v4;
  _scrt_release_startup_lock(v5);
  LOBYTE(v6) = a1;
  v7 = (unsigned __int8)_scrt_uninitialize_crt(v6, 0);
  _scrt_dllmain_uninitialize_critical(v8);
  return v7;
}


// ==================== 0x180003748: dllmain_dispatch ====================
__int64 __fastcall dllmain_dispatch(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  unsigned int v7; // ebx
  BOOL v8; // eax

  if ( fdwReason == 0 && __proc_attached <= 0 )
    return 0;
  if ( fdwReason - 1 > 1 || (v7 = dllmain_crt_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpvReserved)) != 0 )
  {
    v8 = DllMain(hinstDLL, fdwReason, lpvReserved);
    v7 = v8;
    if ( fdwReason == 1 && !v8 )
    {
      DllMain(hinstDLL, 0, lpvReserved);
      dllmain_crt_dispatch((__int64)hinstDLL, 0, (__int64)lpvReserved);
    }
    if ( fdwReason == 0 || fdwReason == 3 )
      JUMPOUT(0x180003826LL);
  }
  return v7;
}


// ==================== 0x180003880: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800038f4: __scrt_acquire_startup_lock ====================
char _scrt_acquire_startup_lock()
{
  PVOID StackBase; // rcx
  signed __int64 v1; // rax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v1 = _InterlockedCompareExchange64(&_scrt_native_startup_lock, (signed __int64)StackBase, 0);
      if ( v1 == 0 )
        break;
      if ( StackBase == (PVOID)v1 )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x180003934: __scrt_dllmain_after_initialize_c ====================
char _scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode startup_argv_mode; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    _isa_available_init();
  }
  else
  {
    startup_argv_mode = get_startup_argv_mode();
    if ( o__configure_narrow_argv_0(startup_argv_mode) != 0 )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}


// ==================== 0x180003970: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x18000398c: __scrt_dllmain_crt_thread_attach ====================
char _scrt_dllmain_crt_thread_attach()
{
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical();
    return 0;
  }
  return 1;
}


// ==================== 0x1800039bc: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800039d8: __scrt_dllmain_exception_filter ====================
int __fastcall _scrt_dllmain_exception_filter(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 && a2 == 1 )
    a4(a1, 0, a3);
  return o__seh_filter_dll_0(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180003a40: __scrt_dllmain_uninitialize_c ====================
int _scrt_dllmain_uninitialize_c()
{
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
    return execute_onexit_table(&module_local_atexit_table);
  result = _scrt_stub_for_is_c_termination_complete();
  if ( result == 0 )
    return o__cexit_0();
  return result;
}


// ==================== 0x180003a78: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180003a94: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  if ( a1 == 0 )
    is_initialized_as_dll = true;
  _isa_available_init();
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v1) == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v2) == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(0);
    return 0;
  }
  return 1;
}


// ==================== 0x180003ad4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180003B5ELL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&module_local_atexit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_atexit_table._end = (_PVFV *)-1LL;
      *(__int128 *)&module_local_at_quick_exit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_at_quick_exit_table._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&module_local_atexit_table) != 0
           || initialize_onexit_table(&module_local_at_quick_exit_table) != 0 )
    {
      return 0;
    }
    module_local_atexit_table_initialized = true;
  }
  return 1;
}


// ==================== 0x180003b68: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( _ImageBase != 23117 )
    return false;
  v2 = (_DWORD *)((char *)&_ImageBase + (int)off_18000003C);
  if ( *v2 != 17744 || *(__int16 *)((char *)&word_180000018 + (int)off_18000003C) != 523 )
    return false;
  v3 = a1 - (_QWORD)&_ImageBase;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)((char *)&word_180000014 + (int)off_18000003C) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)((char *)&word_180000006 + (int)off_18000003C)];
  while ( v4 != v5 )
  {
    v6 = (unsigned int)v4[3];
    if ( v3 >= v6 && v3 < (unsigned int)(v6 + v4[2]) )
      return v4 != nullptr && v4[9] >= 0;
    v4 += 10;
  }
  v4 = nullptr;
  return v4 != nullptr && v4[9] >= 0;
}


// ==================== 0x180003c08: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180003c34: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !is_initialized_as_dll || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize_critical(v3);
  }
  return 1;
}


// ==================== 0x180003c64: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( module_local_atexit_table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&module_local_atexit_table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}


// ==================== 0x180003ca4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180003d7c: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180003d90: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180003da4: __scrt_initialize_default_local_stdio_options ====================
unsigned __int64 *_scrt_initialize_default_local_stdio_options()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *result; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x24u;
  result = _local_stdio_scanf_options();
  *result |= 2u;
  return result;
}


// ==================== 0x180003dc8: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180003dd8: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180003de8: __scrt_fastfail ====================
void __fastcall _scrt_fastfail(unsigned int a1)
{
  ULONG64 Rip; // rbx
  struct _RUNTIME_FUNCTION *v3; // rax
  BOOL v4; // ebx
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD64 v7; // [rsp+60h] [rbp-A0h]
  CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
  DWORD64 retaddr; // [rsp+5C8h] [rbp+4C8h]
  __int64 v10; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 ImageBase; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+5E0h] [rbp+4E0h] BYREF
  PVOID HandlerData; // [rsp+5E8h] [rbp+4E8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a1);
  _crt_debugger_hook();
  memset_0(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  ImageBase = 0;
  v3 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v3 != nullptr )
  {
    EstablisherFrame = 0;
    HandlerData = nullptr;
    RtlVirtualUnwind(0, ImageBase, Rip, v3, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  }
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v10;
  memset_0(v6, 0, 0x98u);
  v7 = retaddr;
  v6[0] = 1073741845;
  v6[1] = 1;
  v4 = IsDebuggerPresent();
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v6;
  ExceptionInfo.ContextRecord = &ContextRecord;
  SetUnhandledExceptionFilter(nullptr);
  if ( UnhandledExceptionFilter(&ExceptionInfo) == 0 && !v4 )
    _crt_debugger_hook();
}


// ==================== 0x180003fd8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1800040f8: capture_previous_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rsi
  int i; // edi
  struct _RUNTIME_FUNCTION *result; // rax
  unsigned __int64 ImageBase; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+70h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  for ( i = 0; i < 2; ++i )
  {
    result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
    if ( result == nullptr )
      break;
    result = (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
                                           0,
                                           ImageBase,
                                           Rip,
                                           result,
                                           ContextRecord,
                                           &HandlerData,
                                           &EstablisherFrame,
                                           nullptr);
  }
  return result;
}


// ==================== 0x180004184: __isa_available_init ====================
int __cdecl _isa_available_init()
{
  int v5; // r11d
  int v6; // r9d
  int v7; // esi
  int v9; // r10d
  int v14; // edi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  int v23; // eax
  char v25; // [rsp+20h] [rbp+8h]

  _RAX = 0;
  __asm { cpuid }
  v5 = 0;
  v6 = _RBX;
  v7 = _RAX;
  _RAX = 1;
  v9 = _RCX ^ 0x6C65746E | _RDX ^ 0x49656E69;
  __asm { cpuid }
  v14 = _RCX;
  if ( (v6 ^ 0x756E6547 | v9) == 0
    && ((_memset_nt_threshold = -1, v15 = _RAX & 0xFFF3FF0, _memset_fast_string_threshold = 0x8000, v15 == 67264)
     || v15 == 132704
     || v15 == 132720
     || (unsigned int)(v16 = v15 - 198224) <= 0x20 && (v17 = 0x100010001LL, _bittest64(&v17, (unsigned __int8)v16))) )
  {
    v18 = _favor | 1;
    _favor |= 1u;
  }
  else
  {
    v18 = _favor;
  }
  _RAX = 7;
  if ( v7 >= 7 )
  {
    __asm { cpuid }
    v5 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      _favor = v18 | 2;
  }
  _isa_available = 1;
  _isa_enabled = 2;
  if ( (v14 & 0x100000) != 0 )
  {
    _isa_available = 2;
    _isa_enabled = 6;
    if ( (v14 & 0x8000000) != 0 && (v14 & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v25 = _RAX;
      if ( (_RAX & 6) == 6 )
      {
        v23 = _isa_enabled | 8;
        _isa_available = 3;
        _isa_enabled |= 8u;
        if ( (v5 & 0x20) != 0 )
        {
          _isa_available = 5;
          _isa_enabled = v23 | 0x20;
          if ( (v5 & 0xD0030000) == 0xD0030000 && (v25 & 0xE0) == 0xE0 )
          {
            _isa_enabled |= 0x40u;
            _isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}


// ==================== 0x180004338: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180004344: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180004376: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180004382: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000438e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000439a: _o___stdio_common_vswprintf_0 ====================
// attributes: thunk
int __cdecl o___stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x1800043a6: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x1800043b2: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x1800043be: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x1800043ca: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x1800043d6: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x1800043e2: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x1800043ee: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800043fa: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180004410: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x18000441c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180004428: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180004434: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180004440: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180004464: _vsnwprintf ====================
int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, nullptr, Args);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x1800044c6: __tailMerge_bcrypt_dll ====================
__int64 __fastcall _tailMerge_bcrypt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_bcrypt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180004545: __imp_load_BCryptOpenAlgorithmProvider ====================
__int64 __fastcall load_BCryptOpenAlgorithmProvider(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180004557: __imp_load_BCryptGetProperty ====================
__int64 __fastcall load_BCryptGetProperty(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180004569: __imp_load_BCryptCreateHash ====================
__int64 __fastcall load_BCryptCreateHash(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x18000457b: __imp_load_BCryptHashData ====================
__int64 __fastcall load_BCryptHashData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x18000458d: __imp_load_BCryptFinishHash ====================
__int64 __fastcall load_BCryptFinishHash(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x18000459f: __imp_load_BCryptDestroyHash ====================
__int64 __fastcall load_BCryptDestroyHash(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x1800045b1: __imp_load_BCryptCloseAlgorithmProvider ====================
__int64 __fastcall load_BCryptCloseAlgorithmProvider(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x1800045c4: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800045d0: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x1800045e0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004600: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HINSTANCE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  FormatMessageW(0x1A00u, NtDllModuleHandle, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180004660: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-8h]

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid == 0 )
  {
    wil::details::K32GetModuleInformation(
      (LPCWSTR)wil::details::RecordFailFast,
      nullptr,
      &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
      (char *)0x40,
      v2);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}


// ==================== 0x1800046a4: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::K32GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, char *a3, char *a4)
{
  HMODULE v6; // rcx
  size_t v9; // r8
  __int64 v11; // rax
  CHAR *i; // r9
  size_t *v13; // r8
  const char *v14; // r9
  size_t v15; // [rsp+20h] [rbp-168h]
  HMODULE phModule; // [rsp+30h] [rbp-158h] BYREF
  CHAR Filename[272]; // [rsp+40h] [rbp-148h] BYREF

  v6 = nullptr;
  phModule = nullptr;
  if ( lpModuleName != nullptr )
  {
    if ( !GetModuleHandleExW(6u, lpModuleName, &phModule) )
    {
      if ( a2 != nullptr )
        *a2 = 0;
      return 0;
    }
    v6 = phModule;
  }
  if ( a2 != nullptr )
  {
    if ( lpModuleName != nullptr )
      LODWORD(lpModuleName) = (_DWORD)lpModuleName - (_DWORD)v6;
    *a2 = (_DWORD)lpModuleName;
  }
  if ( a3 != nullptr )
  {
    if ( GetModuleFileNameA(v6, Filename, 0x104u) == 0 )
      return 0;
    v11 = -1;
    do
      ++v11;
    while ( Filename[v11] != 0 );
    for ( i = &Filename[v11]; i > Filename && *(i - 1) != 92; --i )
      ;
    if ( StringValidateDestA(Filename, (size_t)a4, v9) < 0 )
    {
      if ( a4 != nullptr )
        *a3 = 0;
    }
    else
    {
      StringCopyWorkerA(a3, (size_t)a4, v13, v14, v15);
    }
  }
  return 1;
}


// ==================== 0x1800047b0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::MicrosoftInternalNotifyFailure(
        wil::details *this,
        struct wil::FailureInfo *a2,
        __int64 a3,
        struct WilFailureReportInformation *a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  char v10; // [rsp+30h] [rbp-20h]
  char v11; // [rsp+31h] [rbp-1Fh]
  __int16 v12; // [rsp+32h] [rbp-1Eh]
  int v13; // [rsp+34h] [rbp-1Ch]
  __int16 v14; // [rsp+38h] [rbp-18h]
  __int16 v15; // [rsp+3Ah] [rbp-16h]
  int v16; // [rsp+3Ch] [rbp-14h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  __int64 v19; // [rsp+60h] [rbp+10h] BYREF

  v8[1] = 0;
  v11 = 0;
  v8[0] = *((_DWORD *)this + 2);
  v9 = *((_QWORD *)this + 3);
  v10 = *(_BYTE *)this;
  v12 = wil::g_moduleFailureReportFlags;
  v14 = *((_WORD *)this + 32);
  v17 = *((_QWORD *)this + 7);
  v18 = *((_QWORD *)this + 16);
  v13 = 0;
  v15 = 0;
  v16 = 0;
  v19 = 0;
  wil::details::WilFailureNotifyWatchers(nullptr, (unsigned int)v8, (const struct WilFailureReport *)&v19, a4);
  v5 = BYTE4(v19);
  *((_DWORD *)this + 4) = v19;
  v6 = v5 - 1;
  if ( v6 != 0 )
  {
    v7 = v6 - 1;
    if ( v7 != 0 )
    {
      if ( v7 == 1 )
        *((_DWORD *)this + 1) |= 4u;
    }
    else
    {
      *((_DWORD *)this + 1) |= 2u;
    }
  }
  else
  {
    *((_DWORD *)this + 1) |= 1u;
  }
}


// ==================== 0x180004860: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180004880: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  __int64 (*NtDllProcedureAddress)(); // rax
  unsigned int v2; // ebx
  unsigned int v3; // edi

  NtDllProcedureAddress = (__int64 (*)())`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v2 = 0;
  v3 = (unsigned int)this;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb != 0 )
    return ((unsigned int (__fastcall *)(_QWORD))NtDllProcedureAddress)(v3);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((unsigned int (__fastcall *)(_QWORD))NtDllProcedureAddress)(v3);
  return v2;
}


// ==================== 0x1800048d0: StringCopyWorkerA ====================
static HRESULT __stdcall StringCopyWorkerA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPSTR v5; // r8
  __int64 v6; // rax
  signed __int64 v7; // r9
  char v8; // cl
  STRSAFE_LPSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v6 = 2147483646;
    v7 = pszSrc - pszDest;
    do
    {
      if ( v6 == 0 )
        break;
      v8 = v5[v7];
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --v6;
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


// ==================== 0x180004924: StringValidateDestA ====================
static HRESULT __stdcall StringValidateDestA(STRSAFE_PCNZCH pszDest, size_t cchDest, const size_t cchMax)
{
  HRESULT result; // eax

  result = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  return result;
}


// ==================== 0x180004950: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall wil::details::WilDynamicLoadRaiseFailFastException(
        wil::details *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  unsigned int v4; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  v4 = (unsigned int)a3;
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  ProcAddress = GetProcAddress(ModuleHandleW, "RaiseFailFastException");
  if ( ProcAddress != nullptr )
    ((void (__fastcall *)(wil::details *, _EXCEPTION_RECORD *, _QWORD))ProcAddress)(this, a2, v4);
}


// ==================== 0x1800049bc: ?WilFailureNotifyWatchers@details@wil@@YAXIPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z ====================
void __fastcall wil::details::WilFailureNotifyWatchers(
        wil::details *this,
        __int64 a2,
        const struct WilFailureReport *a3,
        struct WilFailureReportInformation *a4)
{
  __int64 (*KernelBaseProcAddress)(); // rax

  KernelBaseProcAddress = (__int64 (*)())`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0
    || (KernelBaseProcAddress = wil_details_GetKernelBaseProcAddress("WilFailureNotifyWatchers"),
        `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)KernelBaseProcAddress,
        KernelBaseProcAddress != nullptr) )
  {
    ((void (__fastcall *)(_QWORD, __int64, const struct WilFailureReport *, struct WilFailureReportInformation *))KernelBaseProcAddress)(
      0,
      a2,
      a3,
      a4);
  }
}


// ==================== 0x180004a10: ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetKernelBaseProcAddress(LPCSTR lpProcName)
{
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rbx

  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  v2 = 0;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW;
  if ( ModuleHandleW != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  return (FARPROC)v2;
}


// ==================== 0x180004a74: ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}


// ==================== 0x180004aa0: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180004ad0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180004b00: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  char *v4; // rbx
  char *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *Context != 0 )
  {
    v4 = Context + 40;
    AcquireSRWLockExclusive((PSRWLOCK)Context + 5);
    v5 = v4;
    if ( *((_QWORD *)Context + 30) - *((_QWORD *)Context + 29) >= 0xCu )
    {
      wil_details_WriteSRUMWnfUsageBuffer((struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *)(Context + 232));
      *((_QWORD *)Context + 30) = *((_QWORD *)Context + 29);
    }
    Context[64] = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
  }
}


// ==================== 0x180004b70: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        wil::details::FeatureStateManager *Context,
        PTP_TIMER Timer)
{
  wil::details::FeatureStateManager::OnTimer(Context);
}


// ==================== 0x180004b80: ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}


// ==================== 0x180004b8c: ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z ====================
struct wistd::unique_ptr<void, struct wil::process_heap_deleter> *__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        wistd::unique_ptr<void, struct wil::process_heap_deleter> *this,
        void *a2)
{
  *(_QWORD *)this = a2;
  return this;
}


// ==================== 0x180004b9c: ??$?0PEAXUprocess_heap_deleter@wil@@@?$__compressed_pair@PEAXUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAPEAX$$QEAUprocess_heap_deleter@wil@@@Z ====================
struct wistd::__compressed_pair<void *, struct wil::process_heap_deleter> *__fastcall wistd::__compressed_pair<void *,wil::process_heap_deleter>::__compressed_pair<void *,wil::process_heap_deleter>(
        wistd::__compressed_pair<void *, struct wil::process_heap_deleter> *this,
        void **a2,
        struct wil::process_heap_deleter *a3)
{
  *(_QWORD *)this = *a2;
  return this;
}


// ==================== 0x180004bb0: ??$?8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV?$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T@Z ====================
bool __fastcall wistd::operator==<void,wil::process_heap_deleter>(_QWORD *a1)
{
  return *a1 == 0;
}


// ==================== 0x180004bc0: ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z ====================
void __fastcall wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        struct _TP_TIMER **this,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *a2,
        PVOID pv,
        struct wil::details::FeatureStateManager *a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)a2 == 0 )
  {
    if ( *this == nullptr )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v8);
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        this,
        ThreadpoolTimer);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
    }
    wil::details::EnsureCoalescedTimer_SetTimer((wil::details *)this, a2, (bool *)0x493E0, (__int64)a4);
  }
}


// ==================== 0x180004c44: ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z ====================
void __fastcall wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
        struct _TP_TIMER **this,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *a2,
        PVOID pv,
        struct wil::details::FeatureStateManager *a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)a2 == 0 )
  {
    if ( *this == nullptr )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v8);
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        this,
        ThreadpoolTimer);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
    }
    wil::details::EnsureCoalescedTimer_SetTimer((wil::details *)this, a2, (bool *)0x1388, (__int64)a4);
  }
}


// ==================== 0x180004cc8: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// attributes: thunk
void __fastcall wil::details::ReportFailure_Base<1,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        enum wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x180004cd4: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Base<2,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  const unsigned __int16 *v7; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v8; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, nullptr, v7, v8);
}


// ==================== 0x180004d18: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x180004d44: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v7; // ebx
  signed int LastErrorFail; // eax
  int v10; // edx
  const char *v11; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  const char *v13; // [rsp+20h] [rbp-48h]
  void *v14; // [rsp+30h] [rbp-38h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-20h]
  _DWORD v18[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
                    a4,
                    v12,
                    a6,
                    v14);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v18[0] = LastErrorFail;
  v18[2] = 0;
  v18[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail, v10);
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
    v11,
    v13,
    a6,
    v18,
    v15,
    v16,
    v17);
}


// ==================== 0x180004db8: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  int LastErrorFail; // eax
  int v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  const char *v12; // r9
  const char *v14; // [rsp+20h] [rbp-48h]
  const char *v15; // [rsp+20h] [rbp-48h]
  void *v16; // [rsp+30h] [rbp-38h]
  const struct wil::details::ResultStatus *v17; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v18; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v19; // [rsp+48h] [rbp-20h]
  _DWORD v20[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, (unsigned int)"wil", a4, v14, a6, v16);
  v10 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v10 = (unsigned __int16)LastErrorFail | 0x80070000;
  v20[0] = v10;
  v20[2] = 0;
  v20[1] = wil::details::HrToNtStatus((wil::details *)v10, v9);
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, v11, v12, v15, a6, v20, v17, v18, v19);
  return v10;
}


// ==================== 0x180004e44: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r8d
  wil::details *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v10; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v8, (void *)v7, v7, (const char *)v8, v9, a6, v13, v10, v11, v12);
}


// ==================== 0x180004e98: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  const char *v9; // r9
  wil::details *v10; // r11
  _DWORD v11[6]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = (_DWORD)a7;
  v11[2] = 0;
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11);
}


// ==================== 0x180004ef8: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  const char *v8; // r9
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v12; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v15[0] = -2147418113;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, (int)a2);
  wil::details::ReportFailure_Base<3,0>(v10, (void *)(unsigned int)v8, v9, v8, v11, a6, v15, v12, v13, v14);
}


// ==================== 0x180004f44: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  unsigned int v11; // esi
  const struct wil::FailureInfo *v13; // rdx
  void *v14; // [rsp+30h] [rbp-1508h]
  const unsigned __int16 *v15; // [rsp+48h] [rbp-14F0h]
  unsigned __int16 *v16; // [rsp+58h] [rbp-14E0h]
  char *v17; // [rsp+68h] [rbp-14D0h]
  struct wil::FailureInfo *v18; // [rsp+78h] [rbp-14C0h]
  unsigned __int64 v19[20]; // [rsp+80h] [rbp-14B8h] BYREF
  unsigned __int64 v20[128]; // [rsp+120h] [rbp-1418h] BYREF
  WCHAR OutputString[2060]; // [rsp+520h] [rbp-1018h] BYREF

  v11 = (unsigned int)a2;
  memset_0(v19, 0, 0x98u);
  LODWORD(v14) = 3;
  wil::details::LogFailure(
    this,
    (void *)v11,
    a3,
    nullptr,
    nullptr,
    a6,
    v14,
    (enum wil::FailureType)a7,
    nullptr,
    v15,
    OutputString,
    v16,
    (unsigned __int64)v20,
    v17,
    (unsigned __int64)v19,
    v18);
  wil::details::WilFailFast((wil::details *)v19, v13);
}


// ==================== 0x180004ff0: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  unsigned int v7; // esi
  const struct wil::FailureInfo *v9; // rdx
  void *v10; // [rsp+30h] [rbp-1508h]
  const unsigned __int16 *v11; // [rsp+48h] [rbp-14F0h]
  unsigned __int16 *v12; // [rsp+58h] [rbp-14E0h]
  char *v13; // [rsp+68h] [rbp-14D0h]
  struct wil::FailureInfo *v14; // [rsp+78h] [rbp-14C0h]
  _BYTE v15[160]; // [rsp+80h] [rbp-14B8h] BYREF
  unsigned __int64 v16[128]; // [rsp+120h] [rbp-1418h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1018h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v15, 0, 0x98u);
  LODWORD(v10) = 1;
  wil::details::LogFailure(
    this,
    (void *)v7,
    (unsigned int)"wil",
    nullptr,
    nullptr,
    a6,
    v10,
    (enum wil::FailureType)a7,
    nullptr,
    v11,
    OutputString,
    v12,
    (unsigned __int64)v16,
    v13,
    (unsigned __int64)v15,
    v14);
  if ( (v15[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v15, v9);
}


// ==================== 0x1800050e4: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  unsigned int v9; // r15d
  const struct wil::FailureInfo *v12; // rdx
  void *v13; // [rsp+30h] [rbp-1548h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-1530h]
  struct wil::FailureInfo *v15; // [rsp+78h] [rbp-1500h]
  _BYTE v16[160]; // [rsp+80h] [rbp-14F8h] BYREF
  unsigned __int64 v17[128]; // [rsp+120h] [rbp-1458h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1058h] BYREF

  v9 = (unsigned int)a2;
  memset_0(v16, 0, 0x98u);
  LOBYTE(v14) = 0;
  LODWORD(v13) = 2;
  wil::details::LogFailure(
    this,
    (void *)v9,
    a3,
    a4,
    a5,
    a6,
    v13,
    (enum wil::FailureType)a7,
    a8,
    v14,
    OutputString,
    (unsigned __int16 *)0x800,
    (unsigned __int64)v17,
    (char *)0x400,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v12);
}


// ==================== 0x180005200: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
wil::details *__fastcall wil::details::WriteResultString<char const *>(
        wil::details *this,
        const char *a2,
        wil::details *a3,
        char *a4)
{
  rsize_t v6; // rax
  const void *v7; // r8
  __int64 v8; // rdx
  rsize_t v9; // rdx
  rsize_t v10; // rsi

  if ( this != (wil::details *)a2
    && a3 != nullptr
    && *(_BYTE *)a3 != 0
    && (v6 = wil::details::ResultStringSize(a3, a2), v9 = v8 - (_QWORD)this, v10 = v6, v9 >= v6) )
  {
    memcpy_s(this, v9, v7, v6);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v10);
  }
  else
  {
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x1800056ec: ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z ====================
void **__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(void **this, void **a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *a2;
  *a2 = nullptr;
  v4 = *this;
  *this = v2;
  if ( v4 != nullptr )
    TpmFree(v4);
  return this;
}


// ==================== 0x180005720: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
        void **a4,
        unsigned __int64 *a5,
        unsigned int *a6)
{
  bool v7; // al
  char v8; // dl

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16)
    || (v7 = wil::details_abi::RawUsageIndex::RecordUsage(
               *(wil::details_abi::RawUsageIndex **)(a1 + 24),
               *a2,
               *a3,
               *a4,
               *a5,
               *a6),
        v8 = 0,
        v7) )
  {
    v8 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v8;
}


// ==================== 0x180005804: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  int Pointer; // eax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v12 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v12,
    Mutex);
  if ( v12 != 0 )
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v12,
      v13);
    v14 = nullptr;
    Pointer = wil::details_abi::SemaphoreValue::TryGetPointer(Name, &v14);
    LastErrorFailHr = Pointer;
    if ( Pointer < 0 )
    {
      v9 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v8, (const char *)(unsigned int)Pointer, 120);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v13);
      goto LABEL_9;
    }
    v10 = v14;
    if ( v14 != nullptr )
    {
      *a2 = (wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v14;
      *(_DWORD *)*a2 = *v10 + 1;
    }
    else
    {
      Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(Name);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v9 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v13);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v12);
  return LastErrorFailHr;
}


// ==================== 0x180005970: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  int Pointer; // eax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v12 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v12,
    Mutex);
  if ( v12 != 0 )
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v12,
      v13);
    v14 = nullptr;
    Pointer = wil::details_abi::SemaphoreValue::TryGetPointer(Name, &v14);
    LastErrorFailHr = Pointer;
    if ( Pointer < 0 )
    {
      v9 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v8, (const char *)(unsigned int)Pointer, 304);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v13);
      goto LABEL_9;
    }
    v10 = v14;
    if ( v14 != nullptr )
    {
      *a2 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v14;
      *(_DWORD *)*a2 = *v10 + 1;
    }
    else
    {
      Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(Name);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v9 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v13);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v12);
  return LastErrorFailHr;
}


// ==================== 0x180005adc: ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdi
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  void *v7; // rbx
  HANDLE v8; // rax

  v1 = *((_QWORD *)this + 3);
  v3 = v1 + 80LL * *((unsigned __int16 *)this + 16);
  if ( v1 != v3 )
  {
    v4 = v1 + 64;
    do
    {
      v5 = *(void **)v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
      *(_QWORD *)v4 = 0;
      *(_QWORD *)(v4 + 8) = 0;
      v4 += 80;
    }
    while ( v4 - 64 != v3 );
  }
  v7 = *((void **)this + 3);
  v8 = GetProcessHeap();
  HeapFree(v8, 0, v7);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
}


// ==================== 0x180005b9c: ?CloseHandle@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}


// ==================== 0x180005bcc: ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z ====================
__int64 __fastcall wil::details_abi::UsageIndexProperty::Compare(const void **this, void *a2, size_t a3)
{
  __int64 v3; // rax

  v3 = *((unsigned __int16 *)this + 4);
  if ( a3 == v3 )
    return (unsigned int)memcmp_0(a2, *(this + 3), a3);
  else
    return (unsigned int)(a3 - v3);
}


// ==================== 0x180005c00: ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        const unsigned __int16 *a2,
        size_t *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  size_t v16; // [rsp+20h] [rbp-258h]
  int v17; // [rsp+20h] [rbp-258h]
  wchar_t pszDest[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  StringCopyWorkerW(pszDest, 0x104u, a3, a2, v16);
  StringCchCatW(pszDest, v6, L"_p0");
  v7 = a4 >> 31;
  v8 = 1;
  v9 = a4 & 0x7FFFFFFF;
  v10 = 1;
  if ( v9 != 0 )
    v10 = v9;
  v12 = ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          this,
          v9,
          v10,
          pszDest);
  if ( v12 < 0 )
  {
    v14 = 136;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v14, v13, (const char *)(unsigned int)v12, v17);
    return (unsigned int)v12;
  }
  StringCchCatW(pszDest, v11, L"h");
  if ( (_DWORD)v7 != 0 )
    v8 = v7;
  v12 = ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          (char *)this + 8,
          (unsigned int)v7,
          v8,
          pszDest);
  if ( v12 < 0 )
  {
    v14 = 141;
    goto LABEL_7;
  }
  return 0;
}


// ==================== 0x180005d08: ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z ====================
static void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(
        PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, nullptr, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, true);
  CloseThreadpoolTimer(pti);
}


// ==================== 0x180005d54: ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::SemaphoreValue::Destroy(wil::details_abi::SemaphoreValue *this)
{
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    this,
    0);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (char *)this + 8,
    0);
}


// ==================== 0x180005d7c: ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z ====================
void __fastcall wil::details::EnsureCoalescedTimer_SetTimer(
        struct _TP_TIMER **this,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *a2,
        bool *a3)
{
  struct _TP_TIMER *v3; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = *this;
  if ( v3 != nullptr )
  {
    pftDueTime = (struct _FILETIME)(-10000LL * (_QWORD)a3);
    SetThreadpoolTimer(v3, &pftDueTime, 0, (unsigned int)a3 >> 2);
    *(_BYTE *)a2 = 1;
  }
}


// ==================== 0x180005dc4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  __int64 v2; // rsi
  const char *v3; // rcx
  bool v4; // zf
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 3) == 0 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v7);
    if ( *((_QWORD *)this + 3) != 0 )
    {
      v2 = 0;
    }
    else
    {
      if ( *((_QWORD *)this + 2) == 0 )
      {
        v3 = *((const char **)this + 1);
        v6 = nullptr;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v3, &v6) >= 0
          && *((_QWORD *)this + 2) == 0 )
        {
          *((_QWORD *)this + 2) = v6;
        }
      }
      v2 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0);
    }
    AcquireSRWLockExclusive(this + 4);
    v4 = *((_QWORD *)this + 3) == 0;
    v6 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(this + 4);
    if ( v4 )
      *((_QWORD *)this + 3) = v2;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v7);
  }
  return *((_QWORD *)this + 3) != 0;
}


// ==================== 0x180005e90: ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ ====================
unsigned int __fastcall wil::details::EnsureSubscribedToFeatureConfigurationChanges(wil::details *this)
{
  unsigned int result; // eax

  result = dword_180015B34;
  if ( dword_180015B34 == 0 )
    return wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  return result;
}


// ==================== 0x180005eb8: ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ ====================
__int64 __fastcall wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl(
        RTL_SRWLOCK *this)
{
  char *v2; // rbx
  _QWORD *v3; // rbx
  unsigned int v4; // ebx
  void (__fastcall *v5)(RTL_SRWLOCK *, void (__fastcall *)(wil::details::EnabledStateManager *), RTL_SRWLOCK *); // rax
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this->Ptr) == 0 )
    return 0;
  v2 = (char *)(this + 1);
  AcquireSRWLockExclusive(this + 1);
  v7 = v2;
  v3 = this + 12;
  if ( *((_QWORD *)this + 12) != 0 )
  {
    v4 = *((_DWORD *)this + 7);
  }
  else
  {
    *v3 = 0;
    v5 = (void (__fastcall *)(RTL_SRWLOCK *, void (__fastcall *)(wil::details::EnabledStateManager *), RTL_SRWLOCK *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
      || (v5 = (void (__fastcall *)(RTL_SRWLOCK *, void (__fastcall *)(wil::details::EnabledStateManager *), RTL_SRWLOCK *))g_wil_details_apiSubscribeFeatureStateChangeNotification,
          g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
    {
      v5(this + 12, <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>, this);
    }
    if ( *v3 != 0 )
    {
      v4 = 1;
      *((_DWORD *)this + 7) = 1;
    }
    else
    {
      v4 = 0;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v7);
  return v4;
}


// ==================== 0x180005f58: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0xC37,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180005f80: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  char v6; // di
  int v7; // r12d
  unsigned __int8 *v9; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  size_t v14; // r15
  unsigned __int8 *v15; // rbx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r8
  unsigned int i; // ebx
  unsigned __int8 *v19; // r8
  char *v20; // rax
  const void *v22; // [rsp+30h] [rbp-20h] BYREF
  __int16 v23; // [rsp+38h] [rbp-18h]
  __m128i v24; // [rsp+40h] [rbp-10h]
  unsigned __int8 *v25; // [rsp+80h] [rbp+30h] BYREF

  v6 = 0;
  LOWORD(v22) = *((_WORD *)this + 3);
  v7 = -1;
  BYTE2(v22) = *((_BYTE *)this + 8);
  v9 = a3;
  HIDWORD(v22) = 0;
  v23 = 0;
  v24 = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    v13 = *((unsigned int *)a2 + 1);
    v14 = a5;
    v15 = &v9[*((_QWORD *)this + 2) * (unsigned int)v13];
    v16 = wil::details_abi::RawUsageIndex::LowerBound(this, v9, v13, a4, a5);
    v9 = v16;
    if ( v16 >= v15 )
      return v9;
    v17 = *((unsigned __int8 **)this + 4);
    v25 = v16;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v25, v17);
    v7 = wil::details_abi::UsageIndexProperty::Compare(&v22, a4, v14);
  }
  else
  {
    for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
    {
      v19 = *((unsigned __int8 **)this + 4);
      v25 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v25, v19) )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
        break;
      }
      v7 = wil::details_abi::UsageIndexProperty::Compare(&v22, a4, a5);
      if ( v7 <= 0 )
        break;
      v9 = v25;
    }
  }
  if ( v7 == 0 )
  {
    if ( BYTE2(v22) != 0 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v22, a6 + HIDWORD(v22));
      v20 = (char *)this + 56;
    }
    else
    {
      v20 = (char *)this + 56;
      if ( *((_BYTE *)this + 56) == 0 )
      {
LABEL_17:
        *v20 = v6;
        return nullptr;
      }
    }
    v6 = 1;
    goto LABEL_17;
  }
  return v9;
}


// ==================== 0x1800060f8: ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::FlushUsage(wil::details::FeatureStateManager *this)
{
  if ( wil::ProcessShutdownInProgress(this) == 0
    && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
  {
    wil::details_abi::SubscriptionList::OnSignaled(
      (LPCRITICAL_SECTION)(*((_QWORD *)this + 3) + 200LL),
      *((PSRWLOCK *)this + 3));
    wil::details_abi::FeatureStateData::RecordUsage(*((wil::details_abi::FeatureStateData **)this + 3));
  }
}


// ==================== 0x18000613c: ?TpmFree@@YAXPEAX@Z ====================
void __fastcall TpmFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a1);
}


// ==================== 0x180006170: ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z ====================
static void __fastcall wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1,
        char *a2,
        unsigned __int64 a3)
{
  char v3; // bl
  struct wil::FailureInfo *v6; // rsi
  char v7; // bp
  struct wil::details::ThreadFailureCallbackHolder **Local; // rax
  struct wil::details::ThreadFailureCallbackHolder **v9; // rdi
  struct wil::details::ThreadFailureCallbackHolder *v10; // rdi
  char v11; // al

  v3 = 0;
  *a2 = 0;
  v6 = a1;
  v7 = 0;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(a1, (bool)a2);
    v9 = Local;
    if ( Local != nullptr && *Local != nullptr )
    {
      *a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(v6, *Local, a2, a3) )
        *((_QWORD *)v6 + 9) = a2;
      v10 = *v9;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v7 |= (***((__int64 (__fastcall ****)(_QWORD, struct wil::FailureInfo *))v10 + 1))(*((_QWORD *)v10 + 1), v6);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v7 != 0 || (*((_BYTE *)v6 + 4) & 2) != 0 )
      v3 = 1;
    LOBYTE(a1) = v3;
    wil::details::g_pfnTelemetryCallback(a1, v6);
  }
}


// ==================== 0x180006250: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
void __fastcall wil::details::GetContextAndNotifyFailure(wil::details *this, struct wil::FailureInfo *a2, char *a3)
{
  DWORD CurrentThreadId; // eax
  wil::details_abi *v5; // rcx
  int v6; // edx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(this, (char *)a2, (unsigned __int64)a3);
  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    v6 = _InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( v6 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v5, v6);
      if ( ThreadLocalDataCache != nullptr )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, this);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x1800062c4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
__int64 __fastcall wil::GetFailureLogString(
        wil *this,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  void (__fastcall *v7)(__int64, wil *, unsigned __int16 *, const struct wil::FailureInfo *); // rax
  const char *v8; // rsi
  const char *v9; // rax
  DWORD v10; // ebp
  const unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // rdi
  __int64 v13; // rax
  unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // r9
  wil::details *v16; // r14
  wil::details *v17; // rax
  const unsigned __int16 *v18; // r9
  unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  WCHAR Buffer[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( a2 == nullptr )
    return 0;
  if ( this == nullptr )
    return 0;
  v7 = (void (__fastcall *)(__int64, wil *, unsigned __int16 *, const struct wil::FailureInfo *))g_pfnResultLoggingCallback;
  *(_WORD *)this = 0;
  if ( v7 != nullptr && wil::details::g_resultMessageCallbackSet )
  {
    v7(a3, this, a2, a4);
    if ( *(_WORD *)this != 0 )
      return 0;
  }
  v8 = (const char *)&word_18001136C;
  if ( *(_DWORD *)a3 != 0 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v9 = "ReturnHr";
      v8 = "ReturnNt";
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        if ( *(_DWORD *)a3 == 3 )
          v8 = "FailFast";
        goto LABEL_17;
      }
      v9 = "LogHr";
      v8 = "LogNt";
    }
    if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
      v8 = v9;
    goto LABEL_17;
  }
  v8 = "Exception";
LABEL_17:
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
  {
    v10 = *(_DWORD *)(a3 + 12);
    if ( wil::details::g_pfnFormatNtStatusMsg != nullptr )
      wil::details::g_pfnFormatNtStatusMsg(v10, Buffer, 0x100u);
  }
  else
  {
    v10 = *(_DWORD *)(a3 + 8);
    FormatMessageW(0x1200u, nullptr, v10, 0x400u, Buffer, 0x100u, nullptr);
  }
  v11 = *(const unsigned __int16 **)(a3 + 56);
  v12 = (unsigned __int16 *)((char *)this + 2 * (_QWORD)a2);
  v13 = *(_QWORD *)(a3 + 136);
  if ( v11 != nullptr )
  {
    LODWORD(lpBuffer) = *(_DWORD *)(a3 + 64);
    v14 = wil::details::LogStringPrintf(this, v12, L"%hs(%u)\\%hs!%p: ", v11, lpBuffer, *(_QWORD *)(a3 + 128), v13);
  }
  else
  {
    v14 = wil::details::LogStringPrintf(this, v12, L"%hs!%p: ", *(const unsigned __int16 **)(a3 + 128), v13);
  }
  v15 = *(const unsigned __int16 **)(a3 + 144);
  v16 = (wil::details *)v14;
  if ( v15 != nullptr )
    v16 = (wil::details *)wil::details::LogStringPrintf((wil::details *)v14, v12, L"(caller: %p) ", v15);
  LODWORD(Arguments) = v10;
  nSize[0] = GetCurrentThreadId();
  LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
  v17 = (wil::details *)wil::details::LogStringPrintf(
                          v16,
                          v12,
                          L"%hs(%d) tid(%x) %08X %ws",
                          (const unsigned __int16 *)v8,
                          lpBuffera,
                          *(_QWORD *)nSize,
                          Arguments,
                          Buffer);
  if ( *(_QWORD *)(a3 + 24) != 0 || *(_QWORD *)(a3 + 72) != 0 || *(_QWORD *)(a3 + 48) != 0 )
  {
    v19 = wil::details::LogStringPrintf(v17, v12, L"    ", v18);
    v20 = *(const unsigned __int16 **)(a3 + 24);
    if ( v20 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v12, L"Msg:[%ws] ", v20);
    v21 = *(const unsigned __int16 **)(a3 + 72);
    if ( v21 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v12, L"CallContext:[%hs] ", v21);
    v22 = *(const unsigned __int16 **)(a3 + 48);
    if ( *(_QWORD *)(a3 + 40) != 0 )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v12, L"[%hs(%hs)]\n", v22, *(_QWORD *)(a3 + 40));
    }
    else if ( v22 != nullptr )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v12, L"[%hs]\n", v22);
    }
    else
    {
      wil::details::LogStringPrintf((wil::details *)v19, v12, L"\n", nullptr);
    }
  }
  return 0;
}


// ==================== 0x18000658c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
DWORD __fastcall wil::details::GetLastErrorFail(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  DWORD result; // eax
  wil::details *v10; // [rsp+30h] [rbp-18h]

  v7 = (unsigned int)a2;
  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v10) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v10);
    return 668;
  }
  return result;
}


// ==================== 0x1800065f8: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this, __int64 a2, __int64 a3, const char *a4)
{
  signed int result; // eax
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(nullptr, nullptr, 0, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18000662c: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
struct wil::details::ThreadFailureCallbackHolder **__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *this)
{
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v1; // rbx
  DWORD CurrentThreadId; // r9d
  struct wil::details::ThreadFailureCallbackHolder **result; // rax

  v1 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  for ( result = *((struct wil::details::ThreadFailureCallbackHolder ***)v1 + CurrentThreadId % 0xAuLL);
        result != nullptr;
        result = (struct wil::details::ThreadFailureCallbackHolder **)result[1] )
  {
    if ( *(_DWORD *)result == CurrentThreadId )
    {
      result += 2;
      return result;
    }
  }
  return result;
}


// ==================== 0x18000668c: ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ ====================
__int64 __fastcall wil::details_abi::UsageIndexProperty::GetSize(wil::details_abi::UsageIndexProperty *this)
{
  __int64 result; // rax
  char v2; // dl

  if ( *(_WORD *)this != 0 )
    result = *(unsigned __int16 *)this;
  else
    result = *((unsigned __int16 *)this + 4) + 2LL;
  v2 = *((_BYTE *)this + 2);
  if ( v2 == 1 )
  {
    result += 2;
  }
  else if ( v2 == 2 )
  {
    result += 4;
  }
  return result;
}


// ==================== 0x1800066c0: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
static bool __fastcall wil::details::ThreadFailureCallbackHolder::GetThreadContext(
        struct wil::FailureInfo *a1,
        struct wil::details::ThreadFailureCallbackHolder **a2,
        char *a3,
        unsigned __int64 a4)
{
  bool result; // al
  struct wil::details::ThreadFailureCallbackHolder *v9; // rdx
  char *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // rdi
  _BYTE *v14; // rdi
  _BYTE *v15; // r8
  rsize_t v16; // rcx
  rsize_t v17; // rbx

  result = false;
  *a3 = 0;
  if ( a2 != nullptr )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a1, a2[2], a3, a4);
    v9 = a2[4];
    if ( v9 != nullptr )
    {
      if ( *(_DWORD *)v9 == 0 )
        *(_DWORD *)v9 = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( *((_DWORD *)a1 + 20) == 0 )
      {
        *((_OWORD *)a1 + 5) = *(_OWORD *)v9;
        *((_QWORD *)a1 + 12) = *((_QWORD *)v9 + 2);
      }
      v10 = &a3[a4];
      *(_OWORD *)((char *)a1 + 104) = *(_OWORD *)v9;
      *((_QWORD *)a1 + 15) = *((_QWORD *)v9 + 2);
      v11 = -1;
      v12 = -1;
      do
        ++v12;
      while ( a3[v12] != 0 );
      v13 = &a3[v12];
      if ( v10 - v13 > 2 )
      {
        *v13 = 92;
        v14 = v13 + 1;
        v15 = *((_BYTE **)v9 + 1);
        do
          ++v11;
        while ( v15[v11] != 0 );
        v16 = v10 - v14;
        v17 = v11 + 1;
        if ( v17 >= v16 )
          v17 = v16;
        memcpy_s(v14, v16, v15, v17);
        v14[v17 - 1] = 0;
      }
      return true;
    }
  }
  return result;
}


// ==================== 0x1800067b8: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  struct wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v1; // rbx
  __int64 v2; // rdi
  const char *v3; // rcx
  __int64 v4; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = 0;
  if ( wil::details_abi::g_pProcessLocalData != nullptr )
  {
    if ( *((_QWORD *)wil::details_abi::g_pProcessLocalData + 1) == 0 )
    {
      v3 = *(const char **)wil::details_abi::g_pProcessLocalData;
      v10 = nullptr;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v3, &v10) >= 0
        && *((_QWORD *)v1 + 1) == 0 )
      {
        *((_QWORD *)v1 + 1) = v10;
      }
    }
    v4 = (*((_QWORD *)v1 + 1) + 32LL) & -(__int64)(*((_QWORD *)v1 + 1) != 0);
    if ( v4 != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v4 + 8 * (CurrentThreadId % 0xAuLL) + 8); i != 0; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v7 = i == -16;
          v8 = i + 16;
          v2 = v8;
          if ( !v7 && *(_QWORD *)(v8 + 8) == 0 )
            *(_QWORD *)(v8 + 8) = v4 + 4;
          return (wil::details_abi::ThreadLocalData *)v2;
        }
      }
    }
  }
  return (wil::details_abi::ThreadLocalData *)v2;
}


// ==================== 0x180006884: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v7 = 153;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
  }
  if ( v4 == 0 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 != 0 )
    {
      v14 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v14) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v14 != 0 )
      {
        v9 = 178;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 181;
        goto LABEL_25;
      }
      v10 = WaitForSingleObject(hHandle, 0);
      if ( v10 == -1 )
      {
        v7 = 184;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v10 != 0 )
      {
        v9 = 185;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        v7 = 162;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 167;
        goto LABEL_25;
      }
    }
    *a2 = PreviousCount;
    return 0;
  }
  v9 = 154;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v5, (const char *)0x8000FFFFLL, v11);
  return 2147549183LL;
}


// ==================== 0x1800069fc: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::HrToNtStatus(wil::details *this)
{
  unsigned int v1; // edx

  v1 = (unsigned int)this;
  if ( (int)this > -2147024662 )
  {
    if ( (int)this > -2147023746 )
    {
      switch ( (_DWORD)this )
      {
        case 0x8007050C:
          return (unsigned int)-1073740757;
        case 0x8007054F:
          return (unsigned int)-1073741595;
        case 0x800705B9:
          return (unsigned int)-1073700733;
        case 0:
          return 0;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x8007047E:
          return (unsigned int)-1073741735;
        case 0x80070216:
          return (unsigned int)-1073741675;
        case 0x8007023E:
          return (unsigned int)-1073741787;
        case 0x80070246:
          return (unsigned int)-1073741471;
        case 0x80070247:
          return (unsigned int)-1073741469;
        case 0x80070272:
          return (unsigned int)-1073741197;
        default:
          break;
      }
    }
  }
  else
  {
    if ( (_DWORD)this == -2147024662 )
      return (unsigned int)-2147483643;
    if ( (int)this > -2147024809 )
    {
      switch ( (_DWORD)this )
      {
        case 0x80070070:
          return (unsigned int)-1073741697;
        case 0x8007007A:
          return (unsigned int)-1073741789;
        case 0x8007007B:
          return (unsigned int)-1073741773;
        case 0x8007007E:
          return (unsigned int)-1073741515;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x80070057:
          return (unsigned int)-1073741811;
        case 0x80004005:
          return (unsigned int)-1073741823;
        case 0x80070001:
          return (unsigned int)-1073741822;
        case 0x80070002:
          return (unsigned int)-1073741772;
        case 0x80070003:
          return (unsigned int)-1073741766;
        case 0x8007000E:
          return (unsigned int)-1073741801;
        default:
          break;
      }
    }
  }
  if ( ((unsigned int)this & 0x10000000) != 0 )
    return (unsigned int)this & 0xEFFFFFFF;
  if ( ((unsigned int)this & 0x1FFF0000) == 0x70000 )
  {
    v1 = (unsigned __int16)this;
    if ( (_WORD)this != 0 )
      return (unsigned __int16)this | 0xC0070000;
    return v1;
  }
  if ( ((unsigned int)this & 0x1FFF0000) != 0x90000 )
    return (unsigned int)-1073741595;
  if ( (int)this > 0 )
    return (unsigned __int16)this | 0xC0090000;
  return v1;
}


// ==================== 0x180006bcc: ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::Iterate(
        __int64 a1,
        wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  __int64 v4; // r14
  unsigned int i; // edi
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+48h] [rbp-21h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h] BYREF
  __int16 v11; // [rsp+58h] [rbp-11h] BYREF
  char v12; // [rsp+5Ah] [rbp-Fh]
  int v13; // [rsp+5Ch] [rbp-Dh]
  unsigned __int16 v14; // [rsp+60h] [rbp-9h]
  __m128i v15; // [rsp+68h] [rbp-1h]
  __int16 v16; // [rsp+78h] [rbp+Fh] BYREF
  char v17; // [rsp+7Ah] [rbp+11h]
  unsigned int v18; // [rsp+7Ch] [rbp+13h]
  unsigned __int16 v19; // [rsp+80h] [rbp+17h]
  __m128i v20; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 *v22; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v16 = *(_WORD *)(a1 + 2);
  v17 = *(_BYTE *)(a1 + 4);
  v11 = *(_WORD *)(a1 + 6);
  v12 = *(_BYTE *)(a1 + 8);
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v16,
            &v22,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v4 = v20.m128i_i64[1];
    for ( i = 0;
          i < v18
       && wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v11,
            &v22,
            *(unsigned __int8 **)(a1 + 32));
          ++i )
    {
      v6 = *((_QWORD *)a2 + 14);
      v21 = v13;
      v23 = v14;
      v8 = v15.m128i_i64[1];
      v9 = v19;
      v10 = v4;
      if ( v6 == 0 )
        __fastfail(7u);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v6 + 32LL))(
             v6,
             &v10,
             &v9,
             &v8,
             &v23,
             &v21) == 0 )
      {
        wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
        return 0;
      }
    }
  }
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
  return 1;
}


// ==================== 0x180006d08: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::LogFailure(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        void *a7,
        unsigned int *a8,
        const struct wil::details::ResultStatus *a9,
        const unsigned __int16 *a10,
        wil *lpOutputString,
        unsigned __int16 *a12,
        _BYTE *a13,
        char *a14,
        unsigned __int64 a15)
{
  int v17; // esi
  unsigned int v18; // edi
  int v19; // eax
  const struct wil::details::ResultStatus *v20; // rax
  DWORD CurrentThreadId; // eax
  wil::details::in1diag3 *v22; // rcx
  const struct wil::FailureInfo *v23; // r9
  __int64 ModuleName; // rax
  bool v25; // zf
  wil::details *v26; // [rsp+30h] [rbp-48h]
  int v28; // [rsp+88h] [rbp+10h]

  v28 = (int)a2;
  v17 = 0;
  *(_WORD *)lpOutputString = 0;
  *a13 = 0;
  v18 = *a8;
  *(_DWORD *)(a15 + 8) = *a8;
  *(_DWORD *)(a15 + 12) = a8[1];
  switch ( (_DWORD)a7 )
  {
    case 0:
      v19 = wil::details::RecordException((wil::details *)v18, (int)a2);
      break;
    case 1:
      v19 = wil::details::RecordReturn((wil::details *)v18, (int)a2);
      break;
    case 2:
      if ( (v18 & 0x80000000) == 0 )
      {
        v18 = 0x8007029C;
        LODWORD(v26) = -2147024228;
        wil::details::ReportFailure_Hr<2>(this, a2, a3, a4, a5, a6, v26);
        *(_DWORD *)(a15 + 8) = -2147024228;
        *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
      }
      v19 = wil::details::RecordLog((wil::details *)v18, (int)a2);
      break;
    case 3:
      v19 = wil::details::RecordFailFast((wil::details *)v18);
      break;
    default:
      goto LABEL_12;
  }
  v17 = v19;
LABEL_12:
  *(_DWORD *)a15 = (_DWORD)a7;
  *(_DWORD *)(a15 + 4) = 0;
  if ( a8[2] == 1 )
    *(_DWORD *)(a15 + 4) = 8;
  *(_DWORD *)(a15 + 16) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( a9 == nullptr || *(_WORD *)a9 == 0 )
    v20 = nullptr;
  *(_QWORD *)(a15 + 24) = v20;
  CurrentThreadId = GetCurrentThreadId();
  *(_QWORD *)(a15 + 56) = a3;
  *(_DWORD *)(a15 + 32) = CurrentThreadId;
  *(_DWORD *)(a15 + 64) = v28;
  *(_QWORD *)(a15 + 40) = a5;
  *(_QWORD *)(a15 + 136) = a6;
  *(_QWORD *)(a15 + 144) = this;
  *(_DWORD *)(a15 + 68) = v17;
  *(_QWORD *)(a15 + 48) = a4;
  *(_QWORD *)(a15 + 72) = 0;
  *(_OWORD *)(a15 + 104) = 0;
  *(_QWORD *)(a15 + 120) = 0;
  *(_OWORD *)(a15 + 80) = 0;
  *(_QWORD *)(a15 + 96) = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName();
  else
    ModuleName = 0;
  *(_QWORD *)(a15 + 128) = ModuleName;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(a15);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(a15);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (*(_BYTE *)(a15 + 4) & 2) == 0 )
    wil::details::g_pfnOriginateCallback(a15);
  if ( *(int *)(a15 + 8) >= 0 )
  {
    if ( (_DWORD)a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v22);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v25 = !IsDebuggerPresent())
      : (v25 = (unsigned __int8)wil::g_pfnIsDebuggerPresent() == 0),
        v25)
    || (*(_BYTE *)(a15 + 4) & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v23);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak();
}


// ==================== 0x180007014: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wil::details *this,
        char *a2,
        size_t *a3,
        const unsigned __int16 *a4,
        ...)
{
  size_t v5; // rdx
  unsigned __int16 *v6; // rbx
  __int64 v7; // rax
  const unsigned __int16 *v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  v5 = (a2 - (char *)this) >> 1;
  v6 = (unsigned __int16 *)this;
  if ( v5 != 0 )
  {
    if ( v5 > 0x7FFFFFFF )
      *(_WORD *)this = 0;
    else
      StringVPrintfWorkerW((STRSAFE_LPWSTR)this, v5, a3, (STRSAFE_LPCWSTR)a3, (va_list)&v9);
  }
  if ( a2 != (char *)v6 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v6 += v7;
  }
  return v6;
}


// ==================== 0x18000707c: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  const void *v11; // [rsp+20h] [rbp-38h] BYREF
  __int16 v12; // [rsp+28h] [rbp-30h]
  __m128i v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 *v14; // [rsp+60h] [rbp+8h] BYREF

  LOWORD(v11) = *((_WORD *)this + 3);
  BYTE2(v11) = *((_BYTE *)this + 8);
  v6 = a3;
  HIDWORD(v11) = 0;
  v12 = 0;
  v13 = 0;
  while ( v6 != 0 )
  {
    v9 = *((unsigned __int8 **)this + 4);
    v14 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v11, &v14, v9);
    if ( (int)wil::details_abi::UsageIndexProperty::Compare(&v11, a4, a5) <= 0 )
    {
      v6 >>= 1;
    }
    else
    {
      a2 = v14;
      v6 += -1LL - (v6 >> 1);
    }
  }
  return a2;
}


// ==================== 0x180007148: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  _WORD *v10; // rbx
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rax
  __m128i v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v18; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v18,
    v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v18) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)v8,
      (const char *)0x8007000ELL,
      v16.m128i_i32[0]);
    if ( v18 != nullptr )
      TpmFree(v18);
    return 2147942414LL;
  }
  else
  {
    v10 = v18;
    v16 = 0;
    if ( ((unsigned __int8)v18 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v16,
            a1,
            v8,
            (unsigned __int64)v18 >> 2);
    v13 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v10 = 1;
      *((_QWORD *)v10 + 1) = *a2;
      *a2 = 0;
      v14 = v16.m128i_i64[0];
      v16.m128i_i64[0] = 0;
      *((_QWORD *)v10 + 2) = v14;
      v15 = v16.m128i_i64[1];
      v16.m128i_i64[1] = 0;
      *((_QWORD *)v10 + 3) = v15;
      memset_0(v10 + 16, 0, 0x58u);
      v10[16] = 88;
      *((_DWORD *)v10 + 9) = 1;
      memset_0(v10 + 20, 0, 0x50u);
      *a3 = v10;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v12, (const char *)(unsigned int)v11, v16.m128i_i32[0]);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
      if ( v10 != nullptr )
        TpmFree(v10);
      return v13;
    }
  }
}


// ==================== 0x180007298: ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  _QWORD *v10; // rbx
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rax
  __m128i v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v18; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x130u, (unsigned __int64)a3);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v18,
    v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v18) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)v8,
      (const char *)0x8007000ELL,
      v16.m128i_i32[0]);
    if ( v18 != nullptr )
      TpmFree(v18);
    return 2147942414LL;
  }
  else
  {
    v10 = v18;
    v16 = 0;
    if ( ((unsigned __int8)v18 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v16,
            a1,
            v8,
            (unsigned __int64)v18 >> 2);
    v13 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v10 = 1;
      v10[1] = *a2;
      v14 = v16.m128i_i64[0];
      *a2 = 0;
      v16.m128i_i64[0] = 0;
      v10[2] = v14;
      v15 = v16.m128i_i64[1];
      v16.m128i_i64[1] = 0;
      v10[3] = v15;
      memset_0(v10 + 4, 0, 0x110u);
      v10[4] = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v10 + 5));
      wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)(v10 + 29));
      *a3 = v10;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v12, (const char *)(unsigned int)v11, v16.m128i_i32[0]);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
      if ( v10 != nullptr )
        TpmFree(v10);
      return v13;
    }
  }
}


// ==================== 0x1800073e8: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::NtStatusToHr(wil::details *this)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = (int)this;
  if ( (int)this >= 0 )
    return 0;
  if ( (_DWORD)this == -1073741801 )
    return 2147942414LL;
  if ( wil::details::g_pfnRtlNtStatusToDosErrorNoTeb == nullptr )
    return v1 | 0x10000000u;
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb();
  if ( (_DWORD)result == 0 || (_DWORD)result == 317 )
    return v1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180007444: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(unsigned __int64); // r14
  unsigned __int64 v7; // r15
  __int64 v8; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  __m128i v10; // xmm1
  PSRWLOCK v11; // [rsp+50h] [rbp+8h] BYREF
  LPCRITICAL_SECTION v12; // [rsp+58h] [rbp+10h] BYREF

  AcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  v11 = SRWLock;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
  v5 = 0;
  if ( v4 != 0 )
  {
    v12 = lpCriticalSection;
    v11 = SRWLock;
    do
    {
      v6 = nullptr;
      v7 = 0;
      EnterCriticalSection(lpCriticalSection);
      AcquireSRWLockExclusive(SRWLock);
      v8 = 16 * v5;
      while ( v5 < v4 )
      {
        DebugInfo = lpCriticalSection[1].DebugInfo;
        if ( *(_QWORD *)((char *)&DebugInfo->Type + v8) != 0 )
        {
          v10 = *((__m128i *)&DebugInfo->Type + v5++);
          v6 = (void (__fastcall *)(unsigned __int64))v10.m128i_i64[0];
          v7 = _mm_srli_si128(v10, 8).m128i_u64[0];
          break;
        }
        ++v5;
        v8 += 16;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
      if ( v6 != nullptr )
        v6(v7);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v12);
    }
    while ( v5 < v4 );
  }
}


// ==================== 0x180007544: ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  char *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax
  char *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this->Ptr) != 0 )
  {
    v2 = (char *)(this + 1);
    AcquireSRWLockExclusive(this + 1);
    v3 = *((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 9);
    v6 = v2;
    while ( v3 != v4 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v3 + 8), *(_DWORD *)v3 != 0 ? -5 : -2111);
      v3 += 16;
    }
    *(this + 9) = *(this + 8);
    v5 = 1;
    if ( *((_DWORD *)this + 7) != -1 )
      v5 = *((_DWORD *)this + 7) + 1;
    *((_DWORD *)this + 7) = v5;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
  }
}


// ==================== 0x1800075d0: ?OnTimer@FeatureStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::OnTimer(RTL_SRWLOCK *this)
{
  char *v2; // rbx
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->Ptr) != 0 )
  {
    v2 = (char *)(this + 4);
    AcquireSRWLockExclusive(this + 4);
    v3 = v2;
    *((_BYTE *)this + 65) = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v3);
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)this);
  }
}


// ==================== 0x180007624: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
LPVOID __fastcall wil::details::ProcessHeapAlloc(DWORD dwFlags, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rsi
  LPVOID v5; // rbx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, dwFlags, dwBytes);
  ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation != 0
    || `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation == 0
    && ((ModuleHandleW = GetModuleHandleW(L"ntdll.dll")) == nullptr
      ? (ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation)
      : (FARPROC)(ProcAddress = GetProcAddress(ModuleHandleW, "RtlDisownModuleHeapAllocation"),
                  `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation = (__int64)ProcAddress),
        `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation = 1,
        ProcAddress != nullptr) )
  {
    ((void (__fastcall *)(HANDLE, LPVOID))ProcAddress)(ProcessHeap, v5);
  }
  return v5;
}


// ==================== 0x1800076e4: ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  char *v1; // rbx
  struct _TP_TIMER *v2; // rax
  unsigned int v4; // r9d
  unsigned int *v5; // rsi
  unsigned int *v6; // rbx
  const char *v7; // [rsp+20h] [rbp-8h]
  struct _TP_TIMER *v8; // [rsp+30h] [rbp+8h] BYREF
  char *v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(this->Ptr) = 0;
  v1 = (char *)(this + 1);
  v2 = *((struct _TP_TIMER **)this + 2);
  *((_QWORD *)this + 2) = 0;
  v8 = v2;
  AcquireSRWLockExclusive(this + 1);
  v5 = *((unsigned int **)this + 5);
  v9 = v1;
  v6 = *((unsigned int **)this + 4);
  if ( (unsigned __int64)((char *)v5 - (char *)v6) >= 0x10 )
  {
    while ( v6 != v5 )
    {
      wil_details_RecordCachedUsage(*v6, *((_QWORD *)v6 + 1));
      v6 += 4;
    }
    *(this + 5) = *(this + 4);
    wil::details::WilApi_RecordFeatureUsage(nullptr, 0xFEu, 0, v4, v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v9);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &v8,
    nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&v8);
}


// ==================== 0x18000779c: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[200]; // [rsp+20h] [rbp-C8h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(this, (wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v2);
}


// ==================== 0x1800077e4: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        char *pv,
        int a2,
        __int16 a3,
        int a4)
{
  struct wil::details::FeatureStateManager *v8; // r9
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+24h] [rbp-24h]
  __int16 v11; // [rsp+26h] [rbp-22h]
  int v12; // [rsp+28h] [rbp-20h]
  char *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *pv != 0 && wil::ProcessShutdownInProgress((wil *)pv) == 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)pv + 5);
    v13 = pv + 40;
    v11 = 0;
    v9 = a2;
    v10 = a3;
    v12 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)(pv + 232), &v9, 0xCu);
    wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
      (struct _TP_TIMER **)pv + 7,
      (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(pv + 64),
      pv,
      v8);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v13);
  }
}


// ==================== 0x180007898: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v5; // r8
  char *v7; // rbp
  __int16 v8; // ax
  char *v9; // rbp
  unsigned __int8 *v10; // rcx
  unsigned __int16 v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)*a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    v12 = 0;
    memcpy_s(&v12, 2u, v5, 2u);
    *((_DWORD *)this + 1) = v12;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v5 + 4;
    if ( v5 + 4 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    memcpy_s((char *)this + 4, 4u, v5, 4u);
  }
  v5 = v7;
LABEL_8:
  v8 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( v8 == 0 )
  {
    v9 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    memcpy_s((char *)this + 8, 2u, v5, 2u);
    v5 = v9;
  }
  v10 = (unsigned __int8 *)&v5[*((unsigned __int16 *)this + 4)];
  if ( v10 > a3 )
    return 0;
  *((_QWORD *)this + 3) = v5;
  *a2 = v10;
  return 1;
}


// ==================== 0x180007984: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]

  if ( *((_BYTE *)this + 56) != 0 )
  {
    v5 = 0x418A073AA3BC1C75LL;
    v6 = 0x418A073AA3BC2475LL;
    v7 = 0x418A073AA3BC2C75LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this,
      a4);
  }
  if ( *((_BYTE *)this + 120) != 0 )
  {
    v5 = 0x418A073AA3BC3475LL;
    v6 = 0x418A073AA3BC3C75LL;
    v7 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) != 0 )
  {
    v5 = 0x418A073AA3BC4C75LL;
    v6 = 0x418A073AA3BC5475LL;
    v7 = 0x418A073AA3BC5C75LL;
    v8 = 0x418A073AA3BC6475LL;
    v9 = 0x418A073AA3BC6C75LL;
    v10 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}


// ==================== 0x180007a94: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180007ab4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        char *pv,
        unsigned int a2,
        enum wil_details_ServiceReportingKind a3,
        unsigned __int64 a4)
{
  wil::details_abi::FeatureStateData *v8; // rsi
  bool v9; // bl
  wil *v10; // rcx
  struct wil::details::FeatureStateManager *v11; // r9
  wil::details_abi::FeatureStateData *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( *pv != 0 && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)pv) )
  {
    v8 = *((wil::details_abi::FeatureStateData **)pv + 3);
    if ( a3 == 254 )
    {
      wil::details_abi::FeatureStateData::RecordUsage(*((wil::details_abi::FeatureStateData **)pv + 3));
LABEL_10:
      if ( wil::ProcessShutdownInProgress(v10) == 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
        v12 = (wil::details_abi::FeatureStateData *)(pv + 32);
        wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
          (struct _TP_TIMER **)pv + 6,
          (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(pv + 65),
          pv,
          v11);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
      }
      return;
    }
    if ( (unsigned int)a3 < 0xC8 || a3 >= 256 && (unsigned int)a3 < 0x200 )
    {
      AcquireSRWLockExclusive(*((PSRWLOCK *)pv + 3));
      v12 = v8;
      v9 = wil::details_abi::FeatureStateData::RecordFeatureUsageUnderLock(v8, a2, a3, a4);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
      if ( v9 )
        goto LABEL_10;
    }
  }
}


// ==================== 0x180007ba4: ?RecordFeatureUsageUnderLock@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z ====================
char __fastcall wil::details_abi::FeatureStateData::RecordFeatureUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  char *v4; // rbx
  int v5; // eax

  v4 = (char *)this + 8;
  if ( (unsigned int)a3 > 7 || (v5 = 204, !_bittest(&v5, (unsigned __int8)a3)) )
  {
    if ( (unsigned int)(a3 - 256) > 0x7F )
      return wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
               (wil::details_abi::FeatureStateData *)((char *)this + 72),
               a3,
               a2,
               a4);
  }
  wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
    (wil::details_abi::FeatureStateData *)((char *)this + 8),
    a3,
    a2,
    a4);
  return v4[56];
}


// ==================== 0x180007c00: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180007c20: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180007c40: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *this,
        wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v6, 4u, a4);
}


// ==================== 0x180007c78: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *this,
        wil_details_ServiceReportingKind a2,
        int a3)
{
  wil_details_ServiceReportingKind v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v4, 4u, &v5, 4u, 1u);
}


// ==================== 0x180007cb0: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[200]; // [rsp+20h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+F0h] [rbp+8h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(this);
  v6 = this;
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (wil::details_abi::UsageIndexes *)v5);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x180007d1c: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        void **this,
        void *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned __int64 v11; // rdx
  void *v12[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v13[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal((wil::details_abi::RawUsageIndex *)this, a2, a3, a4, a5, a6) )
    return true;
  v11 = a3 + a5 + 32;
  if ( *(this + 3) != nullptr )
  {
    if ( *((_BYTE *)this + 58) != 0 )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(this + 3), v11);
  }
  else
  {
    *(__m128i *)v12 = 0;
    *(__m128i *)v13 = 0;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v12, v11 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)this,
        v12[0],
        0,
        (char *)v13[0] - (char *)v12[0]);
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(this + 6, &v13[1]);
      *((_BYTE *)this + 58) = 1;
    }
    if ( v13[1] != nullptr )
      TpmFree(v13[1]);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(
           (wil::details_abi::RawUsageIndex *)this,
           a2,
           a3,
           a4,
           a5,
           a6);
}


// ==================== 0x180007e20: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // rdi
  char v12; // si
  int v13; // eax
  int v15; // r14d
  __int16 v16; // cx
  __int64 Size; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r15
  unsigned __int8 *v22; // r8
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+30h] [rbp-50h] BYREF
  const void *v24; // [rsp+38h] [rbp-48h] BYREF
  __int16 v25; // [rsp+40h] [rbp-40h]
  __m128i v26; // [rsp+48h] [rbp-38h]
  __int16 v27; // [rsp+58h] [rbp-28h] BYREF
  char v28; // [rsp+5Ah] [rbp-26h]
  unsigned int v29; // [rsp+5Ch] [rbp-24h]
  __int16 v30; // [rsp+60h] [rbp-20h]
  __int64 v31; // [rsp+68h] [rbp-18h]
  void *v32; // [rsp+70h] [rbp-10h]

  v6 = *((_QWORD *)this + 3);
  if ( v6 != 0 )
  {
    v11 = (unsigned __int8 *)(v6 + 10);
    LOWORD(v24) = *((_WORD *)this + 1);
    v12 = 0;
    BYTE2(v24) = *((_BYTE *)this + 4);
    InsertionPointOrIncrement = v11;
    HIDWORD(v24) = 0;
    v25 = 0;
    v26 = 0;
    while ( 1 )
    {
      if ( wil::details_abi::UsageIndexProperty::Read(
             (wil::details_abi::UsageIndexProperty *)&v24,
             &InsertionPointOrIncrement,
             *((unsigned __int8 **)this + 4)) == 0 )
      {
        v11 = InsertionPointOrIncrement;
        *((_QWORD *)this + 4) = InsertionPointOrIncrement;
        goto LABEL_14;
      }
      v13 = wil::details_abi::UsageIndexProperty::Compare(&v24, a2, a3);
      if ( v13 < 0 )
      {
        InsertionPointOrIncrement = v11;
        goto LABEL_11;
      }
      if ( v13 == 0 )
        break;
      v11 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (wil::details_abi::UsageIndexProperty *)&v24,
              InsertionPointOrIncrement);
      InsertionPointOrIncrement = v11;
    }
    InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                  this,
                                  (wil::details_abi::UsageIndexProperty *)&v24,
                                  InsertionPointOrIncrement,
                                  a4,
                                  a5,
                                  a6);
    v11 = InsertionPointOrIncrement;
    if ( InsertionPointOrIncrement == nullptr )
      return 1;
    v12 = 1;
LABEL_11:
    if ( v12 != 0 )
    {
      v15 = HIDWORD(v24);
      goto LABEL_15;
    }
LABEL_14:
    v26.m128i_i64[0] = 0;
    v15 = 1;
    v25 = a3;
    HIDWORD(v24) = 1;
    v26.m128i_i64[1] = (__int64)a2;
    wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v24);
LABEL_15:
    v16 = *((_WORD *)this + 3);
    v31 = 0;
    v27 = v16;
    LOBYTE(v16) = *((_BYTE *)this + 8);
    v29 = a6;
    v28 = v16;
    v30 = a5;
    v32 = a4;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v27);
    v18 = *((_QWORD *)this + 5);
    v19 = *((_QWORD *)this + 4);
    v21 = v20 + Size;
    if ( ((v18 - v19) & -(__int64)(v19 < v18)) >= v20 + Size )
    {
      memmove_s(&v11[v21], v18 - v21 - (_QWORD)v11, v11, v19 - (_QWORD)v11);
      v22 = (unsigned __int8 *)(v21 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v22;
      if ( v12 != 0 )
      {
        if ( BYTE2(v24) != 0 )
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v24, v15 + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v24,
          &InsertionPointOrIncrement,
          v22);
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v27,
        &InsertionPointOrIncrement,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}


// ==================== 0x180008018: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // rsi
  wil::details_abi *v5; // r15
  wil::details_abi *v7; // rdi
  int v8; // edx
  int v9; // r8d
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  char v12; // bl
  int updated; // eax
  void *v14; // rcx
  void *v15; // rcx
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+20h] [rbp-E0h]
  enum wil::details_abi::CountSize v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h]
  _BYTE *v24; // [rsp+70h] [rbp-90h]
  _BYTE v25[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+A0h] [rbp-60h]
  void *v28; // [rsp+B0h] [rbp-50h]
  char v29; // [rsp+B8h] [rbp-48h]
  char v30; // [rsp+B9h] [rbp-47h]
  _BYTE v31[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v32; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v33; // [rsp+D0h] [rbp-30h]
  _BYTE *v34; // [rsp+E0h] [rbp-20h]
  void ***v35; // [rsp+130h] [rbp+30h]
  _BYTE v36[4096]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v22 = 0;
  v7 = this;
  while ( 1 )
  {
    LOBYTE(a4) = *(_BYTE *)(a3 + 4);
    LOBYTE(v18) = *(_BYTE *)(a3 + 8);
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (wil::details_abi::RawUsageIndex *)v25,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      (enum wil::details_abi::CountSize)a4,
      *(_WORD *)(a3 + 6),
      v18);
    v20 = 0;
    v19 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((_DWORD)v7, v8, v9, (unsigned int)&v20, (__int64)v36, (__int64)&v19);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData != 0 )
    {
      v11 = 0;
      v20 = 0;
      v19 = 0;
    }
    else
    {
      v11 = v19;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v25, v36, v11, 0x1000u);
    if ( v30 != 0 )
      break;
    v21 = 0;
    *(_QWORD *)&v23 = &v21;
    *((_QWORD *)&v23 + 1) = &v22;
    v24 = v25;
    v32 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v35 = &v32;
    v33 = v23;
    v34 = v25;
    v12 = wil::details_abi::RawUsageIndex::Iterate(
            a3,
            (wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *)v31);
    if ( v29 == 0 )
      goto LABEL_11;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v7, v26, v27 - (int)v26, (_DWORD)a4, v16, v20, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v7, v26, v27 - v26, (_DWORD)a4, v17, 0, 0);
LABEL_11:
      v7 = (wil::details_abi *)((char *)v7 + 8);
      v22 = v21;
      goto LABEL_12;
    }
    ++v4;
    v12 = 0;
LABEL_12:
    v14 = v28;
    v28 = nullptr;
    if ( v14 != nullptr )
      TpmFree(v14);
    if ( v12 != 0 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  v15 = v28;
  v28 = nullptr;
  if ( v15 != nullptr )
    TpmFree(v15);
}


// ==================== 0x180008214: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  HANDLE ProcessHeap; // rax
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::ProcessShutdownInProgress(this) != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 8,
      &v3);
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v3,
        0);
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(this);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v3);
  }
}


// ==================== 0x1800082a0: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  HANDLE ProcessHeap; // rax
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::ProcessShutdownInProgress(this) != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
  }
  else
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 8,
      &v3);
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v3,
        0);
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>(this);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v3);
  }
}


// ==================== 0x18000833c: ?ReleaseMutex@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::ReleaseMutex(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ReleaseMutex(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v2, v3);
}


// ==================== 0x18000836c: ?ResultStringSize@details@wil@@YA_KPEBD@Z ====================
__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const char *a2)
{
  __int64 v4; // rcx

  if ( this == nullptr )
    return 1;
  v4 = -1;
  do
    ++v4;
  while ( *((_BYTE *)this + v4) != 0 );
  return v4 + 1;
}


// ==================== 0x180008398: ?ResultStringSize@details@wil@@YA_KPEBG@Z ====================
__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const unsigned __int16 *a2)
{
  __int64 v3; // rax

  if ( this == nullptr )
    return 2;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  return 2 * v3 + 2;
}


// ==================== 0x1800083c4: ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z ====================
void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        wil::details_abi::UsageIndexes *a2)
{
  if ( *((_BYTE *)this + 64) != 0 )
    wil::details_abi::RawUsageIndex::Swap(a2, (wil::details_abi::FeatureStateData *)((char *)this + 8));
  if ( *((_BYTE *)this + 128) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::UsageIndexes *)((char *)a2 + 64),
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::UsageIndexes *)((char *)a2 + 128),
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
}


// ==================== 0x18000842c: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x18000844c: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180008470: ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 RtlStringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = 0x80000005;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    a1[v5] = 0;
    return v4;
  }
  v4 = 0xC000000D;
  if ( a2 != 0 )
    *a1 = 0;
  return v4;
}


// ==================== 0x1800084e4: RtlStringCopyWorkerW ====================
__int64 __fastcall RtlStringCopyWorkerW(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // r8
  __int64 v5; // rax
  __int64 v6; // r9
  __int16 v7; // cx
  _WORD *v8; // rcx
  __int64 result; // rax

  v4 = a1;
  if ( a2 != 0 )
  {
    v5 = 2147483646;
    v6 = a4 - (_QWORD)a1;
    do
    {
      if ( v5 == 0 )
        break;
      v7 = *(_WORD *)((char *)v4 + v6);
      if ( v7 == 0 )
        break;
      *v4 = v7;
      --v5;
      ++v4;
      --a2;
    }
    while ( a2 != 0 );
  }
  v8 = v4 - 1;
  result = a2 == 0 ? 0x80000005 : 0;
  if ( a2 != 0 )
    v8 = v4;
  *v8 = 0;
  return result;
}


// ==================== 0x180008540: RtlStringLengthWorkerW ====================
__int64 __fastcall RtlStringLengthWorkerW(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 i; // r9
  __int64 result; // rax

  for ( i = a2; a2 != 0; --a2 )
  {
    if ( *a1 == 0 )
      break;
    ++a1;
  }
  result = a2 == 0 ? 0xC000000D : 0;
  if ( a3 != nullptr )
  {
    if ( a2 != 0 )
      *a3 = i - a2;
    else
      *a3 = 0;
  }
  return result;
}


// ==================== 0x180008588: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  char *v3; // rbx
  wil::details **v4; // rsi
  __int64 v7; // r14
  const char *v8; // rdx
  __int64 v9; // r14
  const char *v10; // rdx
  SIZE_T v11; // r14
  SIZE_T *v12; // rdi
  LPVOID v13; // r15
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v16; // rcx
  const char *v17; // rdi
  wil::details *v18; // rax
  wil::details *v19; // rax
  const unsigned __int16 *v20; // rdx
  wil::details *v21; // rcx
  wil::details *v22; // rbx
  rsize_t v23; // rax
  const void *v24; // rcx
  rsize_t v25; // rbp

  *((_DWORD *)this + 1) = a3;
  v3 = (char *)this + 32;
  v4 = (wil::details **)((char *)this + 56);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 2) = 0;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  *((_BYTE *)this + 26) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0;
  v7 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v9 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v8) + v7;
  v11 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v10) + v9;
  v12 = (SIZE_T *)((char *)this + 72);
  if ( *((_QWORD *)this + 8) == 0 || *v12 < v11 )
  {
    v13 = wil::details::ProcessHeapAlloc(8u, v11);
    if ( v13 != nullptr )
    {
      v14 = *((void **)this + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v14);
      *((_QWORD *)this + 8) = v13;
      v3 = (char *)this + 32;
      *v12 = v11;
    }
  }
  v16 = *((wil::details **)this + 8);
  if ( v16 != nullptr )
  {
    v17 = (char *)v16 + *v12;
    v18 = wil::details::WriteResultString<char const *>(v16, v17, *((wil::details **)a2 + 7), (char *)this + 16);
    v19 = wil::details::WriteResultString<char const *>(v18, v17, *((wil::details **)a2 + 16), v3);
    v21 = *((wil::details **)a2 + 3);
    v22 = v19;
    if ( v19 != (wil::details *)v17
      && v21 != nullptr
      && *(_WORD *)v21 != 0
      && (v23 = wil::details::ResultStringSize(v21, v20), v25 = v23, v17 - (const char *)v22 >= v23) )
    {
      memcpy_s(v22, v17 - (const char *)v22, v24, v23);
      if ( v4 != nullptr )
        *v4 = v22;
      v22 = (wil::details *)((char *)v22 + v25);
    }
    else if ( v4 != nullptr )
    {
      *v4 = nullptr;
    }
    memset_0(v22, 0, v17 - (const char *)v22);
  }
}


// ==================== 0x180008728: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  void *v8; // rcx
  _WORD *v9; // rcx
  char v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, a2, a3, a4);
  v8 = *((void **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr )
    TpmFree(v8);
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = &a2[a3];
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  *((_BYTE *)this + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_15;
  v9 = a2 + 2;
  if ( *(_WORD *)a2 != 0 || (v10 = 0, *v9 > *(_WORD *)this) )
    v10 = 1;
  *((_BYTE *)this + 57) = v10;
  if ( *(_WORD *)a2 != 0
    || *v9 != *(_WORD *)this
    || *((_WORD *)a2 + 2) != *((_WORD *)this + 1)
    || a2[8] != *((_BYTE *)this + 4)
    || *((_WORD *)a2 + 3) != *((_WORD *)this + 3)
    || a2[9] != *((_BYTE *)this + 8) )
  {
LABEL_15:
    *(_WORD *)a2 = 0;
    *((_WORD *)a2 + 1) = *(_WORD *)this;
    *((_WORD *)a2 + 2) = *((_WORD *)this + 1);
    a2[8] = *((_BYTE *)this + 4);
    *((_WORD *)a2 + 3) = *((_WORD *)this + 3);
    a2[9] = *((_BYTE *)this + 8);
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + 10LL;
  }
}


// ==================== 0x180008834: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  __int64 v7; // r8
  _DWORD *i; // rcx
  unsigned __int16 v9; // dx

  v2 = *((_DWORD *)this + 4);
  if ( *((_QWORD *)this + 3) == 0 && v2 != 0 )
  {
    v5 = wil::details::ProcessHeapAlloc(8u, 0x190u);
    *((_QWORD *)this + 3) = v5;
    if ( v5 != nullptr )
    {
      *((_DWORD *)this + 8) = 5;
      v6 = v5 + 200;
      while ( v5 != v6 )
      {
        *v5 = 80;
        v5 += 40;
      }
    }
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
  {
    if ( v2 != 0 )
    {
      for ( i = (_DWORD *)(v7 + 8); i - 2 != (_DWORD *)(v7 + 80LL * *((unsigned __int16 *)this + 16)); i += 20 )
      {
        if ( *(i - 1) > *((_DWORD *)this + 4) && *i == *((_DWORD *)a2 + 2) )
          return;
      }
    }
    v9 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
    *((_WORD *)this + 17) = v9;
    wil::details_abi::ThreadLocalFailureInfo::Set(
      (wil::details_abi::ThreadLocalFailureInfo *)(v7 + 80LL * v9),
      a2,
      _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
  }
}


// ==================== 0x180008934: ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::SkipValues(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rbx
  unsigned __int64 v6; // rax
  unsigned int v7; // esi
  __int16 v9; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+22h] [rbp-36h]
  int v11; // [rsp+24h] [rbp-34h]
  __int16 v12; // [rsp+28h] [rbp-30h]
  __m128i v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v3 = a3;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v6 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v6 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v6);
    v3 += *((_QWORD *)this + 2) * *((unsigned int *)a2 + 1);
  }
  else
  {
    v7 = 0;
    v9 = *((_WORD *)this + 3);
    v10 = *((_BYTE *)this + 8);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    if ( *((_DWORD *)a2 + 1) != 0 )
    {
      do
      {
        if ( wil::details_abi::UsageIndexProperty::Read(
               (wil::details_abi::UsageIndexProperty *)&v9,
               &v14,
               *((unsigned __int8 **)this + 4)) == 0 )
          break;
        ++v7;
      }
      while ( v7 < *((_DWORD *)a2 + 1) );
      v3 = v14;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v7);
  }
  return v3;
}


// ==================== 0x180008a04: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
HRESULT __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  HRESULT result; // eax
  size_t v8; // [rsp+20h] [rbp-18h]

  v4 = 260;
  v5 = a1;
  do
  {
    if ( *v5 == 0 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 != 0 );
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v6 = (260 - v4) & -(__int64)(v4 != 0);
    return StringCopyWorkerW(&a1[v6], 260 - v6, (size_t *)v6, a3, v8);
  }
  return result;
}


// ==================== 0x180008a70: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
HRESULT StringCchPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, ...)
{
  HRESULT result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, va);
  result = -2147024809;
  if ( a2 != 0 )
    *a1 = 0;
  return result;
}


// ==================== 0x180008abc: StringCopyWorkerW ====================
static HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPWSTR v5; // r8
  __int64 v6; // rax
  signed __int64 v7; // r9
  wchar_t v8; // cx
  STRSAFE_LPWSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v6 = 2147483646;
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( v6 == 0 )
        break;
      v8 = *(STRSAFE_LPWSTR)((char *)v5 + v7);
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --v6;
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


// ==================== 0x180008b18: StringVPrintfWorkerW ====================
static HRESULT __stdcall StringVPrintfWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rdi
  HRESULT v7; // ebx
  int v8; // eax

  v5 = cchDest - 1;
  v7 = 0;
  v8 = vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v8 < 0 || v8 > v5 )
  {
    pszDest[v5] = 0;
    return -2147024774;
  }
  else if ( v8 == v5 )
  {
    pszDest[v5] = 0;
  }
  return v7;
}


// ==================== 0x180008b78: ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        RTL_SRWLOCK *this,
        union wil_details_FeatureStateCache *a2,
        enum wil_FeatureChangeTime a3,
        int a4)
{
  char *v8; // rbx
  int v9; // eax
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  union wil_details_FeatureStateCache *v11; // [rsp+28h] [rbp-20h]
  char *v12; // [rsp+50h] [rbp+8h] BYREF

  if ( LODWORD(this->Ptr) != 0 )
  {
    v8 = (char *)(this + 1);
    AcquireSRWLockExclusive(this + 1);
    v9 = *((_DWORD *)this + 7);
    v12 = v8;
    if ( a4 == 0
      || a4 != v9
      || (v10[1] = 0,
          v10[0] = a3,
          v11 = a2,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)(this + 8), v10, 0x10u)) )
    {
      _InterlockedAnd((volatile signed __int32 *)a2, a3 != 0 ? -5 : -2111);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
  }
}


// ==================== 0x180008c20: ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        wil::details *this,
        enum wil_FeatureChangeTime a2,
        int a3)
{
  wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
    (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
    this,
    a2,
    a3);
}


// ==================== 0x180008c3c: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = nullptr;
  if ( *(_BYTE *)this != 0
    && wil::ProcessShutdownInProgress(this) == 0
    && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    v8 = (char *)this + 32;
    if ( *((_QWORD *)this + 28) == 0 )
    {
      v6 = *((RTL_SRWLOCK **)this + 3);
      if ( v6 != nullptr )
      {
        *((_QWORD *)this + 28) = 0;
        AcquireSRWLockExclusive(v6);
        v7 = v6;
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&v6[25],
          (FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 28,
          (void (*)(void *))<lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>,
          this);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v7);
      }
    }
    wil::details_abi::SubscriptionList::SubscribeUnderLock(
      (wil::details::FeatureStateManager *)((char *)this + 152),
      a2,
      a3,
      nullptr);
    if ( *a2 != nullptr )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v8);
  }
}


// ==================== 0x180008d38: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v9; // r8
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rdx
  __int64 v11; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = nullptr;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD *)this + 5);
  v6 = 0;
  v9 = 0;
  while ( v6 < (unsigned __int64)(*((_QWORD *)v4 + 1) - v5) >> 4 )
  {
    v10 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
    if ( *(_QWORD *)(v9 + v5) == 0 )
    {
      v11 = 2 * v6;
      *(_QWORD *)(v5 + 8 * v11) = a3;
      *(_QWORD *)(v5 + 8 * v11 + 8) = a4;
      *a2 = v10;
      return;
    }
    ++v6;
    v9 += 16;
  }
  v12[0] = a3;
  v12[1] = a4;
  if ( wil::details_abi::heap_buffer::push_back(v4, v12, 0x10u) )
    *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
}


// ==================== 0x180008dd4: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v4; // xmm1_8
  char v5; // cl
  char v6; // cl
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  void *v9; // [rsp+38h] [rbp-10h] BYREF

  wil::details_abi::heap_buffer::heap_buffer(
    (wil::details_abi::heap_buffer *)&v7,
    (wil::details_abi::RawUsageIndex *)((char *)this + 24));
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((void **)this + 6, (void **)a2 + 6);
  v4 = v8;
  *(_OWORD *)((char *)a2 + 24) = v7;
  *((_QWORD *)a2 + 5) = v4;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((void **)a2 + 6, &v9);
  if ( v9 != nullptr )
    TpmFree(v9);
  v5 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)a2 + 56) = v5;
  v6 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 57) = v6;
}


// ==================== 0x180008e78: ?TbsBase64Decode@@YAJPEBGPEAEPEAI@Z ====================
__int64 __fastcall TbsBase64Decode(unsigned __int16 *a1, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int v6; // r9d
  __int64 v7; // r11
  unsigned __int64 v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // r10d
  char v11; // r15
  __int64 v12; // r10
  unsigned __int8 v13; // si
  __int64 v14; // r10
  unsigned __int8 v15; // bl
  __int64 v16; // r10
  char v17; // bp
  __int64 v18; // rax
  unsigned __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v20 = 0;
  if ( a1 != nullptr
    && ((v6 = RtlStringLengthWorkerW(a1, 0x7FFFFFFF, &v20)) & 0x80000000) == 0
    && (v8 = v20, v20 != 0)
    && (v20 & 3) == 0 )
  {
    v9 = 3 * ((unsigned int)(v20 + 3) >> 2);
    if ( a1[v20 - 1] == 61 )
    {
      if ( a1[v20 - 2] == 61 )
        v9 -= 2;
      else
        --v9;
    }
    if ( a2 != nullptr && v9 <= *a3 )
    {
      *a3 = v9;
      v10 = v7;
      while ( v10 < v8 )
      {
        if ( a1[v10] >= 0x80u )
          v11 = -1;
        else
          v11 = byte_180011250[a1[v10]];
        v12 = v10 + 1;
        if ( (unsigned int)v12 >= v8 || a1[v12] >= 0x80u )
          v13 = 0xFFu;
        else
          v13 = byte_180011250[a1[v12]];
        v14 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v14 >= v8 || a1[v14] >= 0x80u )
          v15 = 0xFFu;
        else
          v15 = byte_180011250[a1[v14]];
        v16 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v16 >= v8 || a1[v16] >= 0x80u )
          v17 = -1;
        else
          v17 = byte_180011250[a1[v16]];
        v10 = v16 + 1;
        if ( v11 == -1 || v13 == 0xFF || v15 == 0xFF || v17 == -1 )
          return (unsigned int)-1073741811;
        if ( (unsigned int)v7 < v9 )
        {
          v18 = (unsigned int)v7;
          v7 = (unsigned int)(v7 + 1);
          a2[v18] = (4 * v11) | (v13 >> 4);
          if ( (unsigned int)v7 < v9 )
          {
            a2[v7] = (16 * v13) | (v15 >> 2);
            v7 = (unsigned int)(v7 + 1);
            if ( (unsigned int)v7 < v9 )
            {
              a2[v7] = v17 | (v15 << 6);
              LODWORD(v7) = v7 + 1;
            }
          }
        }
      }
    }
    else
    {
      *a3 = v9;
      if ( a2 != nullptr )
        return (unsigned int)-1073741789;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}


// ==================== 0x180009054: ?TbsGetCurrentLog@@YAIHPEAEIPEAI@Z ====================
unsigned int __fastcall TbsGetCurrentLog(int a1, unsigned __int8 *a2, unsigned int a3, unsigned int *a4)
{
  __int128 SystemInformation; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-38h]

  if ( a4 == nullptr )
    return -2144845821;
  if ( a1 == 0 )
    return TbsGetLogNew(a1, 0, a2, a3, a4);
  SystemInformation = 0;
  v10 = 0;
  if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, nullptr) >= 0
    && (BYTE8(v10) & 8) != 0 )
  {
    return TbsGetLogNew(a1, 0, a2, a3, a4);
  }
  return -2144845807;
}


// ==================== 0x180009100: ?TbsGetCurrentLogIfResumed@@YAIHPEAEIPEAI@Z ====================
__int64 __fastcall TbsGetCurrentLogIfResumed(int a1, unsigned __int8 *a2, unsigned int a3, unsigned int *a4)
{
  char v4; // bl
  char v9; // r12
  char v10; // r14
  LSTATUS v11; // eax
  signed int CurrentLog; // edi
  LSTATUS v13; // eax
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  char v16; // [rsp+50h] [rbp-20h] BYREF
  char v17; // [rsp+51h] [rbp-1Fh] BYREF
  _BYTE v18[2]; // [rsp+52h] [rbp-1Eh] BYREF
  BYTE Data[4]; // [rsp+54h] [rbp-1Ch] BYREF
  DWORD cbData; // [rsp+58h] [rbp-18h] BYREF
  signed int v21; // [rsp+5Ch] [rbp-14h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-10h] BYREF
  __int64 v23; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v25; // [rsp+C8h] [rbp+58h] BYREF

  v4 = 0;
  v25 = 0;
  if ( a4 == nullptr )
    return 2150121475LL;
  hKey = nullptr;
  *(_DWORD *)Data = 0;
  cbData = 4;
  v9 = 0;
  v10 = 0;
  if ( Tbsi_Get_TCG_Logs_Internal(0, 1u, nullptr, nullptr, 0, &v25, 0) == 0 )
  {
    v4 = 1;
    goto LABEL_14;
  }
  hKey = nullptr;
  v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\IntegrityServices", 0, 1u, &hKey);
  CurrentLog = v11;
  if ( v11 > 0 )
    CurrentLog = (unsigned __int16)v11 | 0x80070000;
  if ( CurrentLog < 0 )
    goto LABEL_19;
  v13 = RegQueryValueExW(hKey, L"OsResumeCount", nullptr, nullptr, Data, &cbData);
  CurrentLog = v13;
  if ( v13 > 0 )
    CurrentLog = (unsigned __int16)v13 | 0x80070000;
  if ( CurrentLog >= 0 )
  {
    if ( *(_DWORD *)Data != 0 )
    {
      v9 = 1;
LABEL_14:
      CurrentLog = TbsGetCurrentLog(a1, a2, a3, a4);
      goto LABEL_15;
    }
    v10 = 1;
    CurrentLog = -2144845807;
LABEL_15:
    if ( (unsigned int)dword_180015048 > 5
      && (qword_180015058 & 0x800000000000LL) != 0
      && (qword_180015060 & 0x800000000000LL) == qword_180015060 )
    {
      LOBYTE(v25) = v9;
      v16 = v10;
      v17 = v4;
      v18[0] = a1;
      v21 = CurrentLog;
      v23 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (const struct _tlgProvider_t *)(qword_180015060 & 0x800000000000LL),
        &unk_1800119A8,
        v14,
        v15,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<1> *)v18,
        (const struct _tlgWrapperByVal<1> *)&v17,
        (const struct _tlgWrapperByVal<1> *)&v16,
        (const struct _tlgWrapperByVal<1> *)&v25);
    }
  }
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&hKey);
  return (unsigned int)CurrentLog;
}


// ==================== 0x180009314: ?TbsGetLastCleanBootLog@@YAIHPEAEPEAI@Z ====================
__int64 __fastcall TbsGetLastCleanBootLog(int a1, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int v3; // esi
  char v7; // r15
  unsigned int TCG_Logs_Internal; // ebx
  char v10; // [rsp+40h] [rbp-49h] BYREF
  char v11; // [rsp+41h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-45h] BYREF
  __int64 v13; // [rsp+48h] [rbp-41h] BYREF
  char v14[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-19h]
  int v16; // [rsp+78h] [rbp-11h]
  int v17; // [rsp+7Ch] [rbp-Dh]
  unsigned int *v18; // [rsp+80h] [rbp-9h]
  int v19; // [rsp+88h] [rbp-1h]
  int v20; // [rsp+8Ch] [rbp+3h]
  char *v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  char *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]

  v3 = *a3;
  v7 = 0;
  TCG_Logs_Internal = Tbsi_Get_TCG_Logs_Internal(a1, 0, nullptr, a2, *a3, a3, 0);
  if ( TCG_Logs_Internal == -2144845807 )
  {
    *a3 = v3;
    v7 = 1;
    TCG_Logs_Internal = TbsGetLogNew(a1, 1, a2, v3, a3);
  }
  if ( (unsigned int)dword_180015048 > 5
    && (qword_180015058 & 0x800000000000LL) != 0
    && (qword_180015060 & 0x800000000000LL) == qword_180015060 )
  {
    v26 = 0;
    v23 = 0;
    v20 = 0;
    v17 = 0;
    v24 = &v10;
    v10 = a1;
    v21 = &v11;
    v18 = &v12;
    v15 = &v13;
    v11 = v7;
    v12 = TCG_Logs_Internal;
    v13 = 0x1000000;
    v25 = 1;
    v22 = 1;
    v19 = 4;
    v16 = 8;
    tlgWriteTransfer_EventWriteTransfer(&dword_180015048, &unk_180011949, 0, 0, 6, v14);
  }
  return TCG_Logs_Internal;
}


// ==================== 0x180009488: ?TbsGetLogNew@@YAIHHPEAEIPEAI@Z ====================
__int64 __fastcall TbsGetLogNew(int a1, int a2, unsigned __int8 *a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v5; // esi
  size_t v7; // r14
  _DWORD *v10; // rdi
  NTSTATUS v11; // ebx
  unsigned int v12; // ebx
  const WCHAR *v13; // rdx
  NTSTATUS v14; // eax
  _KEY_VALUE_PARTIAL_INFORMATION *v15; // rax
  _DWORD *v16; // rbx
  NTSTATUS v17; // r15d
  unsigned int v19; // r13d
  _KEY_VALUE_PARTIAL_INFORMATION *v20; // rax
  const void *v21; // rdx
  unsigned __int8 *v22; // rcx
  size_t v23; // r8
  ULONG ResultLength; // [rsp+38h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-49h] BYREF
  PVOID v26; // [rsp+48h] [rbp-41h] BYREF
  PVOID KeyValueInformation; // [rsp+50h] [rbp-39h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+58h] [rbp-31h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-9h] BYREF

  v5 = 0;
  v7 = a4;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *a5 = 0;
  ResultLength = 0;
  KeyValueInformation = nullptr;
  v26 = nullptr;
  DestinationString = 0;
  v10 = nullptr;
  ValueName = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\IntegrityServices");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Handle = nullptr;
  v11 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
  if ( v11 < 0 )
    goto LABEL_2;
  if ( a2 != 0 )
  {
    if ( a1 != 0 )
      v13 = L"WBCLDrtmColdboot";
    else
      v13 = L"WBCLColdboot";
  }
  else
  {
    v13 = L"WBCLDrtm";
    if ( a1 == 0 )
      v13 = L"WBCL";
  }
  RtlInitUnicodeString(&ValueName, v13);
  v14 = NtQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, nullptr, 0, &ResultLength);
  v11 = v14;
  if ( v14 == -1073741772 )
    goto LABEL_36;
  if ( v14 == -1073741789 )
  {
    v15 = (_KEY_VALUE_PARTIAL_INFORMATION *)TpmAlloc(ResultLength);
    wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation,
      v15);
    v16 = KeyValueInformation;
    if ( KeyValueInformation == nullptr )
    {
LABEL_35:
      v12 = 0x8007000E;
LABEL_37:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long NtClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v26);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
      return v12;
    }
    v17 = NtQueryValueKey(
            Handle,
            &ValueName,
            KeyValuePartialInformation,
            KeyValueInformation,
            ResultLength,
            &ResultLength);
    if ( v17 < 0 )
    {
LABEL_13:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long NtClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v26);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
      return v17 | 0x10000000u;
    }
    if ( v16[1] == 3 )
    {
      v19 = v16[2];
      RtlInitUnicodeString(&ValueName, L"WBCLTrustPoint");
      if ( NtQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, nullptr, 0, &ResultLength) != -1073741789 )
        goto LABEL_21;
      v20 = (_KEY_VALUE_PARTIAL_INFORMATION *)TpmAlloc(ResultLength);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v26,
        v20);
      v10 = v26;
      if ( v26 != nullptr )
      {
        v17 = NtQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, v26, ResultLength, &ResultLength);
        if ( v17 < 0 )
          goto LABEL_13;
        if ( v10[1] == 3 )
          v19 += v10[2];
        else
          ResultLength = 0;
LABEL_21:
        if ( a3 != nullptr && (_DWORD)v7 != 0 )
        {
          v21 = v16 + 3;
          v22 = a3;
          if ( (unsigned int)v7 < v19 )
          {
            if ( (unsigned int)v7 >= v16[2] )
            {
              memcpy_0(a3, v21, (unsigned int)v16[2]);
              if ( (unsigned int)v7 <= v16[2] || v10 == nullptr )
                goto LABEL_30;
              v21 = v10 + 3;
              v23 = (unsigned int)(v7 - v16[2]);
              v22 = &a3[v16[2]];
            }
            else
            {
              v23 = v7;
            }
            memcpy_0(v22, v21, v23);
LABEL_30:
            v5 = 0x80284005;
            *a5 = v7;
LABEL_34:
            wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long NtClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
            wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v26);
            wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
            return v5;
          }
          memcpy_0(a3, v21, (unsigned int)v16[2]);
          if ( v10 != nullptr )
            memcpy_0(&a3[v16[2]], v10 + 3, (unsigned int)v10[2]);
        }
        *a5 = v19;
        goto LABEL_34;
      }
      goto LABEL_35;
    }
LABEL_36:
    v12 = 0x80284011;
    goto LABEL_37;
  }
LABEL_2:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long NtClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long NtClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
  wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v26);
  wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
  return v11 | 0x10000000u;
}


// ==================== 0x180009838: ?Tbsi_Context_Create_Ex@@YAIPEBUtdTBS_CONTEXT_PARAMS@@PEAPEAXH@Z ====================
__int64 __fastcall Tbsi_Context_Create_Ex(const tdTBS_CONTEXT_PARAMS *a1, void **a2, int a3)
{
  int DeviceInfo; // ebx
  int v7; // eax
  void *v8; // rax
  void *FileHandle; // [rsp+20h] [rbp-38h] BYREF
  __int128 OutputBuffer; // [rsp+28h] [rbp-30h] BYREF

  FileHandle = (void *)-1LL;
  OutputBuffer = 0;
  if ( a1 == nullptr )
    return (unsigned int)-2144845822;
  if ( a2 == nullptr )
    return (unsigned int)-2144845821;
  DeviceInfo = Tbsi_GetDeviceInfo(0x10u, &OutputBuffer);
  if ( DeviceInfo >= 0 )
  {
    if ( a1->version == 1 )
    {
      if ( DWORD1(OutputBuffer) == 1 )
        goto LABEL_13;
    }
    else
    {
      if ( a1->version != 2 )
      {
        DeviceInfo = -2144845817;
        goto LABEL_17;
      }
      if ( (DWORD1(OutputBuffer) != 1 || (a1[1].version & 2) != 0)
        && (DWORD1(OutputBuffer) != 2 || (a1[1].version & 4) != 0) )
      {
LABEL_13:
        v7 = TpmOpenEx(&FileHandle, a3);
        if ( v7 == -2147024894 )
          v7 = -2144845809;
        DeviceInfo = TbsRemapError(v7, 958);
        if ( DeviceInfo >= 0 )
        {
          v8 = FileHandle;
          FileHandle = nullptr;
          *a2 = v8;
        }
        goto LABEL_17;
      }
    }
    DeviceInfo = -2144845809;
  }
LABEL_17:
  if ( FileHandle != (void *)-1LL )
    TpmClose(FileHandle);
  return (unsigned int)DeviceInfo;
}


// ==================== 0x180009950: ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z ====================
unsigned int __fastcall Tbsi_Get_TCG_Logs(
        unsigned int a1,
        unsigned int *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int a6)
{
  return Tbsi_Get_TCG_Logs_Internal(0, a1, a2, a3, a4, a5, a6);
}


// ==================== 0x180009988: ?Tbsi_Get_TCG_Logs_Internal@@YAIHIPEAIPEAEI0I@Z ====================
__int64 __fastcall Tbsi_Get_TCG_Logs_Internal(
        int a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int a7)
{
  unsigned int v7; // edi
  unsigned int v10; // ebx
  __int64 v11; // r12
  size_t v12; // r8
  unsigned int v13; // r13d
  const unsigned __int16 *v14; // rcx
  int v15; // r15d
  DWORD LowPart; // esi
  DWORD v17; // ecx
  DWORD v18; // edx
  DWORD v19; // ecx
  DWORD LastError; // edx
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r9
  DWORD v23; // eax
  DWORD v24; // eax
  bool v25; // zf
  DWORD v26; // ecx
  LPDWORD pdwType; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  char v31; // [rsp+44h] [rbp-BCh]
  DWORD v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  union _LARGE_INTEGER FileSize; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 i; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v37; // [rsp+68h] [rbp-98h]
  unsigned int *v38; // [rsp+70h] [rbp-90h]
  unsigned __int16 v39[264]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Src[528]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR FileName; // [rsp+6B0h] [rbp+5B0h] BYREF
  char v43[526]; // [rsp+6B2h] [rbp+5B2h] BYREF
  WCHAR Buffer[264]; // [rsp+8C0h] [rbp+7C0h] BYREF

  v38 = a3;
  v7 = a2;
  v32 = a2;
  v37 = a6;
  pcbData = 0;
  v33 = 0;
  v10 = 0;
  memset_0(Buffer, 0, 0x208u);
  memset_0(v39, 0, 0x208u);
  memset_0(Src, 0, 0x208u);
  FileName = 0;
  memset_0(v43, 0, 0x206u);
  v11 = -1;
  memset_0(SubKey, 0, 0x208u);
  v35 = 520;
  if ( a6 == nullptr )
  {
    v10 = 0x80284003;
    goto LABEL_60;
  }
  *a6 = 0;
  if ( (a7 & 0xFFFFFFFE) != 0 )
  {
    v10 = 0x80284002;
    goto LABEL_60;
  }
  if ( (unsigned int)RtlGetPersistedStateLocation(
                       L"TpmRegDriverTpm",
                       0,
                       L"System\\CurrentControlSet\\services\\TPM",
                       0,
                       SubKey,
                       520,
                       &v35) != 0 )
    goto LABEL_59;
  pcbData = 4;
  if ( RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"OsBootCount", 0x10u, nullptr, &v33, &pcbData) != 0
    || GetSystemWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
  {
    goto LABEL_59;
  }
  pcbData = 520;
  if ( RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"WBCLPath", 2u, nullptr, Src, &pcbData) != 0 || pcbData == 0 )
  {
    if ( (int)RtlStringCchPrintfW(v39, 260, L"%s\\Logs\\MeasuredBoot", Buffer) >= 0 )
    {
      pcbData = 520;
      if ( (unsigned int)RtlGetPersistedStateLocation(L"TpmDriverLogPath", 0, v39, 1, Src, 520, &pcbData) == 0 )
      {
        v12 = pcbData;
        goto LABEL_14;
      }
    }
LABEL_59:
    v10 = 0x80284001;
    goto LABEL_60;
  }
  v12 = pcbData;
LABEL_14:
  memcpy_0(v39, Src, v12);
  v13 = a7 & 1;
  pcbData = 0;
  v31 = 1;
  v14 = L"%s\\%010u-%010u-DRTM.log";
  if ( a1 == 0 )
    v14 = L"%s\\%010u-%010u.log";
  v15 = 4 * v13;
  for ( i = (__int64)v14; ; v14 = (const unsigned __int16 *)i )
  {
    LODWORD(pvData) = v7;
    LODWORD(pdwType) = v33;
    if ( (int)RtlStringCchPrintfW(&FileName, 260, v14, v39, pdwType, pvData) < 0 )
      goto LABEL_21;
    v11 = (__int64)CreateFileW(&FileName, 0x80000000, 1u, nullptr, 3u, 4u, nullptr);
    if ( v11 == -1 )
      break;
    if ( (unsigned int)Feature_Servicing_UseGetFileSizeExForErrorHandling__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      FileSize.QuadPart = 0;
      if ( !GetFileSizeEx((HANDLE)v11, &FileSize) )
      {
        LastError = GetLastError();
        if ( (unsigned int)dword_180015080 > 5
          && (qword_180015090 & 0x400000000000LL) != 0
          && (qword_180015098 & 0x400000000000LL) == qword_180015098 )
        {
          v32 = LastError;
          i = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v21,
            &unk_180011A2B,
            (const _GUID *)0x400000000000LL,
            v22,
            (const struct _tlgWrapperByVal<8> *)&i,
            (const struct _tlgWrapperByVal<4> *)&v32);
        }
LABEL_21:
        v10 = 0x80284001;
        goto LABEL_22;
      }
      if ( FileSize.HighPart != 0 )
        goto LABEL_21;
      LowPart = FileSize.LowPart;
    }
    else
    {
      LowPart = GetFileSize((HANDLE)v11, nullptr);
      if ( LowPart == -1 )
        goto LABEL_21;
    }
    if ( v31 == 0 )
      goto LABEL_35;
    v17 = pcbData;
    if ( a4 != nullptr && a5 >= pcbData + LowPart + 8 * v13 )
    {
      if ( v15 != 0 )
      {
        a4[pcbData + 3] = HIBYTE(LowPart);
        a4[pcbData + 2] = BYTE2(LowPart);
        a4[pcbData + 1] = BYTE1(LowPart);
        a4[pcbData] = LowPart;
        v17 = pcbData;
      }
      if ( !ReadFile((HANDLE)v11, &a4[v15 + v17], LowPart, nullptr, nullptr) )
        goto LABEL_21;
      if ( v15 != 0 )
      {
        v18 = v15 + LowPart;
        a4[v18 + 3 + pcbData] = 0xFFu;
        a4[v18 + 2 + pcbData] = 0xFFu;
        a4[v18 + 1 + pcbData] = 0xFFu;
        a4[v18 + pcbData] = 0xFFu;
      }
LABEL_35:
      v17 = pcbData;
      goto LABEL_36;
    }
    v31 = 0;
LABEL_36:
    ++v7;
    v19 = v15 + LowPart + v17;
    pcbData = v19;
    if ( (a7 & 1) == 0 )
    {
      v24 = v32;
      goto LABEL_47;
    }
  }
  v23 = GetLastError();
  if ( v23 != 2 )
  {
    if ( v23 != 3 )
      goto LABEL_59;
    goto LABEL_58;
  }
  v24 = v32;
  if ( v7 == v32 )
  {
LABEL_58:
    v10 = 0x80284011;
    goto LABEL_60;
  }
  v19 = pcbData;
LABEL_47:
  v25 = v15 + v19 == 0;
  v26 = v15 + v19;
  pcbData = v26;
  if ( v25 && a4 == nullptr )
  {
    v26 = 1;
    pcbData = 1;
  }
  *v37 = v26;
  if ( v31 != 0 || a4 == nullptr )
  {
    if ( v38 != nullptr )
    {
      if ( a4 == nullptr )
        v7 = v24;
      *v38 = v7;
    }
  }
  else
  {
    v10 = 0x80284005;
  }
LABEL_22:
  if ( v11 == 0 )
    return v10;
LABEL_60:
  CloseHandle((HANDLE)v11);
  return v10;
}


// ==================== 0x180009f4c: ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetPointer(
        const unsigned __int16 *a1,
        void **a2,
        __int64 a3,
        bool *a4)
{
  int ValueInternal; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = nullptr;
  v11 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(a1, (bool)a2, &v11, a4);
  v7 = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    *a2 = (void *)(4 * v11);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v6, (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v8, (const char *)v7);
    return v7;
  }
}


// ==================== 0x180009fbc: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        STRSAFE_PCNZWCH pszSrc,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  HANDLE v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int ValueFromSemaphore; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // edi
  HANDLE v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // eax
  __int64 v18; // r8
  size_t v20; // [rsp+28h] [rbp-E0h]
  int v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE v22; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  LastError = 0;
  *a3 = 0;
  StringCopyWorkerW(pszDest, 0x104u, a3, pszSrc, v20);
  StringCchCatW(pszDest, v6, L"_p0");
  v7 = OpenSemaphoreW(0x1F0003u, false, pszDest);
  v23[0] = v7;
  if ( v7 != nullptr )
  {
    v21[1] = 0;
    v21[0] = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v7, &v21[1]);
    v13 = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      StringCchCatW(pszDest, v11, L"h");
      v14 = OpenSemaphoreW(0x1F0003u, false, pszDest);
      v22 = v14;
      if ( v14 == nullptr )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v15, v16);
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v22);
        goto LABEL_12;
      }
      v17 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v14, v21);
      v13 = v17;
      if ( v17 >= 0 )
      {
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v22);
        *a3 = v21[1] | (unsigned __int64)((__int64)v21[0] << 31);
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, v18, (const char *)(unsigned int)v17);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, v12, (const char *)(unsigned int)ValueFromSemaphore);
    }
    LastError = v13;
  }
  else if ( GetLastError() != 2 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v8, v9);
  }
LABEL_12:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v23);
  return LastError;
}


// ==================== 0x18000a17c: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::Unsubscribe(
        struct _RTL_CRITICAL_SECTION *this,
        RTL_SRWLOCK *a2,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF
  struct _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 != nullptr )
  {
    EnterCriticalSection(this);
    v9 = this;
    AcquireSRWLockExclusive(a2);
    v6 = *((_QWORD *)this + 5);
    v7 = *((_QWORD *)this + 6) - v6;
    v8 = a2;
    if ( (unsigned __int64)a3 - 1 < v7 >> 4 )
      *(__m128i *)(v6 + 16LL * ((_QWORD)a3 - 1)) = (__m128i)0LL;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v8);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v9);
  }
}


// ==================== 0x18000a210: ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::UnsubscribeProcessWideUsageFlush(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( this != nullptr && qword_1800150E0 != nullptr )
    wil::details_abi::SubscriptionList::Unsubscribe(
      (struct _RTL_CRITICAL_SECTION *)qword_1800150E0 + 5,
      (RTL_SRWLOCK *)qword_1800150E0,
      this);
}


// ==================== 0x18000a240: ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z ====================
void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  __int16 *v2; // r8
  char v3; // al
  rsize_t v4; // r9
  rsize_t v5; // rdx
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int16 *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != a2 )
  {
    v3 = *((_BYTE *)this + 2);
    *(_DWORD *)v2 = a2;
    if ( v3 == 1 )
    {
      v4 = 2;
      v6 = a2;
      v2 = &v6;
      v5 = 2;
    }
    else
    {
      if ( v3 != 2 )
        return;
      v5 = 4;
      v4 = 4;
    }
    memcpy_s(*((void *const *)this + 2), v5, v2, v4);
  }
}


// ==================== 0x18000a290: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax

  v3 = a2;
  LODWORD(a2) = a2 & 0x7FFFFFFF;
  v4 = v3 >> 31;
  if ( (_DWORD)this != 0 || a3 != 0 || (_DWORD)a2 != 0 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        &wil::details::g_featureStateManager,
        (int)this,
        a2,
        a3);
    }
    else if ( a3 != 0 || (_DWORD)a2 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        (enum wil_details_ServiceReportingKind)a2,
        a3);
    }
    else
    {
      wil_RtlStagingConfig_RecordFeatureUsage(this, a2, v4);
    }
  }
  else
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}


// ==================== 0x18000a300: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v7; // r8
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == (void (*)(void *))-1LL )
  {
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
  }
  else
  {
    *this = nullptr;
    if ( wil::details::g_featureStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      v8 = &SRWLock;
      if ( qword_180015158 != 0
        || (qword_180015158 = 0,
            (unsigned int)wil_details_RtlRegisterFeatureConfigurationChangeNotification(
                            <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>,
                            &wil::details::g_featureStateManager,
                            v7,
                            &qword_180015158) == 0) )
      {
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&unk_180015110,
          this,
          (void (*)(void *))a2,
          a3);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v8);
    }
  }
}


// ==================== 0x18000a3d0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        unsigned __int64 this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // r8
  struct _RTL_CRITICAL_SECTION *v3; // rcx

  if ( (this & 0x80000000) != 0 )
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0xFFFFFFFF7FFFFFFFuLL);
    v3 = (struct _RTL_CRITICAL_SECTION *)&unk_180015160;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = (struct _RTL_CRITICAL_SECTION *)&unk_180015110;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &SRWLock, v2);
}


// ==================== 0x18000a428: ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
void __fastcall wil::details::WilApi_RecordFeatureUsage(wil::details *this, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(wil::details *, __int64, __int64, _QWORD); // rax

  v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
  if ( g_wil_details_internalRecordFeatureUsage != 0
    || (v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage,
        g_wil_details_apiRecordFeatureUsage != 0) )
  {
    v3(this, a2, a3, 0);
  }
}


// ==================== 0x18000a458: ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z ====================
void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  struct __WIL_RTL_FEATURE_USAGE_DATA *v2; // rdi
  unsigned __int16 *v3; // rbx

  if ( a2 != nullptr )
  {
    v2 = a2;
    v3 = (unsigned __int16 *)((char *)this + 4);
    do
    {
      wil::details::WilApi_RecordFeatureUsage((wil::details *)*((unsigned int *)v3 - 1), *v3, v3[1]);
      v3 += 4;
      v2 = (struct __WIL_RTL_FEATURE_USAGE_DATA *)((char *)v2 - 1);
    }
    while ( v2 != nullptr );
  }
}


// ==================== 0x18000a49c: ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(
        wil::details *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  void (__fastcall *v2)(wil::details *, FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // rax

  v2 = (void (__fastcall *)(wil::details *, FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))g_wil_details_internalUnsubscribeFeatureStateChangeNotification;
  if ( g_wil_details_internalUnsubscribeFeatureStateChangeNotification != 0
    || (v2 = (void (__fastcall *)(wil::details *, FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))g_wil_details_apiUnsubscribeFeatureStateChangeNotification,
        g_wil_details_apiUnsubscribeFeatureStateChangeNotification != 0) )
  {
    v2(this, a2);
  }
}


// ==================== 0x18000a4cc: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::WilFailFast(wil::details *this, const struct wil::FailureInfo *a2)
{
  _EXCEPTION_RECORD *v3; // rdx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+30h] [rbp-98h]
  int v9; // [rsp+38h] [rbp-90h]
  __int64 v10; // [rsp+40h] [rbp-88h]
  __int64 v11; // [rsp+48h] [rbp-80h]
  __int64 v12; // [rsp+50h] [rbp-78h]

  if ( wil::g_pfnWilFailFast != nullptr )
    wil::g_pfnWilFailFast(this, a2);
  if ( wil::details::g_pfnFailfastWithContextCallback != nullptr )
    wil::details::g_pfnFailfastWithContextCallback(this, a2);
  memset_0(v7, 0, 0x98u);
  v5 = *((_QWORD *)this + 17);
  v9 = 1;
  v7[0] = -1073740791;
  v7[1] = 1;
  v10 = 7;
  if ( v5 == 0 )
    wil::details::WilRaiseFailFastException((wil::details *)v7, v3, (_CONTEXT *)1, v4);
  v11 = *((int *)this + 2);
  v6 = *((unsigned int *)this + 16);
  v8 = v5;
  v12 = v6;
  v9 = 3;
  wil::details::WilRaiseFailFastException((wil::details *)v7, v3, nullptr, v4);
}


// ==================== 0x18000a57c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18000a5a8: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v4; // rbx
  char *v7; // r14
  char *v8; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  unsigned __int16 *v11; // r14
  rsize_t v12; // r9
  __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    v8 = (char *)&v14;
    v9 = 2;
    v14 = *((_WORD *)this + 2);
    v10 = 2;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v10 = 4;
    v8 = (char *)this + 4;
    v9 = 4;
  }
  memcpy_s(v4, v10, v8, v9);
  v4 = v7;
LABEL_8:
  if ( *(_WORD *)this == 0 )
  {
    if ( v4 + 2 <= a3 )
    {
      v11 = (unsigned __int16 *)((char *)this + 8);
      memcpy_s(v4, a3 - v4, (char *)this + 8, 2u);
      v4 += 2;
      goto LABEL_12;
    }
    return 0;
  }
  v11 = (unsigned __int16 *)((char *)this + 8);
LABEL_12:
  v12 = *v11;
  if ( &v4[v12] > a3 )
    return 0;
  memcpy_s(v4, a3 - v4, *((const void *const *)this + 3), v12);
  *a2 = &v4[*v11];
  return 1;
}


// ==================== 0x18000a6a0: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x18000a6b0: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000a6cc: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0x148A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x18000a700: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000a724: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
_QWORD *__fastcall ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
        HANDLE *a1,
        _QWORD *a2)
{
  HANDLE v2; // rbx
  DWORD v4; // eax
  void *v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, false);
  if ( v4 == 258 )
  {
    v2 = nullptr;
  }
  else if ( (v4 & 0xFFFFFF7F) != 0 )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, v5, v6, v7);
  }
  *a2 = v2;
  return a2;
}


// ==================== 0x18000a77c: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
__int64 __fastcall ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
        __int64 a1,
        LONG a2,
        LONG a3,
        const WCHAR *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details *v7; // rcx
  HANDLE Semaphore; // rdi
  __int64 v9; // r8
  const char *v10; // r9

  v5 = 0;
  Semaphore = CreateSemaphoreExW(nullptr, a2, a3, a4, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a1,
      Semaphore);
  }
  else
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v7, v6, v9, v10);
  }
  return v5;
}


// ==================== 0x18000a7f0: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x18000a7fc: ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v2 )
    return true;
  if ( a2 < 2 * v2 )
    a2 = 2 * v2;
  return wil::details_abi::heap_buffer::reserve(this, a2);
}


// ==================== 0x18000a82c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::push_back(void **this, const void *a2, unsigned __int64 a3)
{
  bool result; // al

  result = wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)this, a3);
  if ( result )
  {
    memcpy_s(*(this + 1), ((_BYTE *)*(this + 2) - (_BYTE *)*(this + 1)) & -(__int64)(*(this + 1) < *(this + 2)), a2, a3);
    *(this + 1) = (char *)*(this + 1) + a3;
    return true;
  }
  return result;
}


// ==================== 0x18000a890: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  char *v5; // rax
  char *v6; // rsi
  rsize_t v8; // r14
  void *v9; // rcx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v10);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v5 = (char *)wil::details::ProcessHeapAlloc(0, v4);
    v6 = v5;
    if ( v5 == nullptr )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
      return 0;
    }
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v4, *(const void *const *)this, v8);
    v9 = *((void **)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v9 != nullptr )
      TpmFree(v9);
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v8];
    *((_QWORD *)this + 2) = &v6[v4];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
  }
  return 1;
}


// ==================== 0x18000a950: ?reset@?$unique_storage@U?$resource_policy@PEAU_KEY_VALUE_PARTIAL_INFORMATION@@P6AXPEAX@Z$1?TpmFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::reset(
        void **this,
        _KEY_VALUE_PARTIAL_INFORMATION *a2)
{
  void *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( *this != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    TpmFree(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *this = a2;
}


// ==================== 0x18000a9a4: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        wil::details **a1,
        wil::details *a2)
{
  wil::details *v2; // rdi
  void *v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    wil::details::CloseHandle(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}


// ==================== 0x18000a9f8: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        wil::details **a1,
        wil::details *a2)
{
  wil::details *v2; // rdi
  void *v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    wil::details::ReleaseMutex(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}


// ==================== 0x18000aa4c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(
        struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *a1)
{
  unsigned int WnfStateData; // ebx
  unsigned int updated; // edi
  int v4; // esi
  int v5; // edx
  int v6; // r8d
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned __int64 v10; // r11
  _DWORD *v11; // rdx
  _WORD *i; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v17[1024]; // [rsp+50h] [rbp-B0h] BYREF

  WnfStateData = 0;
  updated = 0;
  if ( *((_QWORD *)a1 + 1) - *(_QWORD *)a1 >= 0xCu )
  {
    v4 = 0;
    do
    {
      memset_0(v17, 0, sizeof(v17));
      v16 = 0;
      v15 = 4096;
      WnfStateData = wil_details_NtQueryWnfStateData(
                       (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                       v5,
                       v6,
                       (unsigned int)&v16,
                       (__int64)v17,
                       (__int64)&v15);
      if ( WnfStateData == 0 )
      {
        v7 = v15;
        if ( v15 != 12 * (v15 / 0xCuLL) )
        {
          v7 = 0;
          v15 = 0;
        }
        v8 = *(_QWORD *)a1;
        v9 = v7 / 0xC;
        v10 = *(_QWORD *)a1 + 12 * ((*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 0xCuLL);
        while ( v8 != v10 )
        {
          v11 = &v17[3 * v9];
          for ( i = v17; i != (_WORD *)v11; i += 6 )
          {
            if ( *(_DWORD *)i == *(_DWORD *)v8 && i[2] == *(_WORD *)(v8 + 4) )
            {
              *((_DWORD *)i + 2) += *(_DWORD *)(v8 + 8);
              v7 = v15;
              goto LABEL_15;
            }
          }
          if ( (unsigned __int64)v7 + 12 <= 0x1000 )
          {
            v7 += 12;
            *(_QWORD *)v11 = *(_QWORD *)v8;
            ++v9;
            v11[2] = *(_DWORD *)(v8 + 8);
            v15 = v7;
          }
LABEL_15:
          v8 += 12;
        }
        updated = wil_details_NtUpdateWnfStateData(
                    (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                    (unsigned int)v17,
                    v7,
                    v7,
                    v14,
                    v16,
                    1);
      }
      ++v4;
    }
    while ( updated == -1073741823 && v4 < 100 && WnfStateData == 0 );
  }
  if ( WnfStateData == 0 )
    return updated;
  return WnfStateData;
}


// ==================== 0x18000ac30: Feature_Servicing_UseGetFileSizeExForErrorHandling__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_UseGetFileSizeExForErrorHandling__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_UseGetFileSizeExForErrorHandling__private_featureState & 0x10) != 0 )
    return Feature_Servicing_UseGetFileSizeExForErrorHandling__private_featureState & 1;
  else
    return Feature_Servicing_UseGetFileSizeExForErrorHandling__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_UseGetFileSizeExForErrorHandling__private_featureState,
             3);
}


// ==================== 0x18000ac60: Feature_Servicing_UseGetFileSizeExForErrorHandling__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_UseGetFileSizeExForErrorHandling__private_IsEnabledFallback(
        __int64 a1,
        __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_UseGetFileSizeExForErrorHandling__private_descriptor);
}


// ==================== 0x18000ac74: Feature_TbsWin32ErrorRemapping__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_TbsWin32ErrorRemapping__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TbsWin32ErrorRemapping__private_featureState & 0x10) != 0 )
    return Feature_TbsWin32ErrorRemapping__private_featureState & 1;
  else
    return Feature_TbsWin32ErrorRemapping__private_IsEnabledFallback(
             (unsigned int)Feature_TbsWin32ErrorRemapping__private_featureState,
             3);
}


// ==================== 0x18000aca4: Feature_TbsWin32ErrorRemapping__private_IsEnabledFallback ====================
__int64 __fastcall Feature_TbsWin32ErrorRemapping__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_TbsWin32ErrorRemapping__private_descriptor);
}


// ==================== 0x18000acc0: Tbsi_Create_Windows_Key ====================
__int64 __fastcall Tbsi_Create_Windows_Key(int a1)
{
  signed int v1; // ebx
  signed int v3; // edi
  int InputBuffer; // [rsp+50h] [rbp+8h] BYREF
  PVOID phContext; // [rsp+58h] [rbp+10h] BYREF
  TBS_CONTEXT_PARAMS pContextParams; // [rsp+60h] [rbp+18h] BYREF
  int v8; // [rsp+64h] [rbp+1Ch]

  v1 = 0;
  phContext = nullptr;
  if ( ((a1 + 2130706431) & 0xFFFEFFFF) != 0 )
  {
    v1 = -2147024809;
    return (unsigned int)TbsRemapError(v1, 2467);
  }
  pContextParams.version = 2;
  v8 = 4;
  v3 = Tbsi_Context_Create(&pContextParams, &phContext);
  if ( v3 >= 0 )
  {
    InputBuffer = a1;
    v1 = TpmDeviceIoControl(phContext, 0x22C19Cu, &InputBuffer, 4u, nullptr, nullptr);
  }
  if ( phContext != nullptr )
    Tbsip_Context_Close(phContext);
  if ( v1 < 0 )
    return (unsigned int)TbsRemapError(v1, 2467);
  return (unsigned int)v3;
}


// ==================== 0x18000ad70: Tbsi_Get_OwnerAuth ====================
__int64 __fastcall Tbsi_Get_OwnerAuth(HANDLE FileHandle, int a2, unsigned __int8 *a3, _DWORD *a4)
{
  unsigned __int8 *v8; // r14
  unsigned __int8 *v9; // r15
  int DeviceInfo; // ebx
  WCHAR *v11; // r12
  _QWORD *v12; // rcx
  _QWORD *v13; // r8
  int v14; // edi
  size_t v15; // rsi
  unsigned __int8 *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rsi
  __int64 v19; // r8
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  size_t v22; // rax
  unsigned __int8 *v23; // r9
  bool v24; // cf
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h]
  void *KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  int FileInformation; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h]
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 *v33; // [rsp+68h] [rbp-98h]
  struct _UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-40h] BYREF
  __int128 OutputBuffer; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v39[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v40[8]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v41[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v42[4]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t v43[19]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR SourceString[24]; // [rsp+1A8h] [rbp+A8h] BYREF
  wchar_t v45[17]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v46[10]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v47[8]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v48[12]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v49[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v50[12]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v51[14]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v52[528]; // [rsp+3E0h] [rbp+2E0h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v33 = a3;
  wcscpy((wchar_t *)v40, L"TpmRegDriverPersistedDataAdmin");
  v31 = a2;
  wcscpy((wchar_t *)v50, L"System\\CurrentControlSet\\Services\\TPM\\WMI\\Admin");
  wcscpy((wchar_t *)v46, L"TpmRegDriverPersistedDataEndorsement");
  wcscpy((wchar_t *)v51, L"System\\CurrentControlSet\\Services\\TPM\\WMI\\Endorsement");
  wcscpy((wchar_t *)v47, L"TpmRegDriverPersistedDataUser");
  wcscpy((wchar_t *)v48, L"System\\CurrentControlSet\\Services\\TPM\\WMI\\User");
  v8 = nullptr;
  wcscpy(v43, L"\\Registry\\Machine\\");
  DestinationString = 0;
  wcscpy((wchar_t *)v39, L"OwnerAuthAdmin");
  wcscpy(SourceString, L"OwnerAuthEndorsement");
  wcscpy((wchar_t *)v42, L"OwnerAuthFull");
  v28 = 0;
  KeyHandle = nullptr;
  wcscpy((wchar_t *)v41, L"OwnerAuthUser");
  Length = 0;
  FileInformation = 0;
  wcscpy((wchar_t *)v49, L"EndorsementAuth");
  wcscpy(v45, L"StorageOwnerAuth");
  ValueName = 0;
  OutputBuffer = 0;
  IoStatusBlock = 0;
  memset_0(v52, 0, 0x208u);
  v27 = 520;
  v9 = nullptr;
  if ( a4 == nullptr || *a4 != 0 && a3 == nullptr )
  {
    DeviceInfo = -2144845821;
    goto LABEL_62;
  }
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 4u, FileModeInformation) < 0 )
  {
    DeviceInfo = -2144845817;
    goto LABEL_62;
  }
  DeviceInfo = Tbsi_GetDeviceInfo(0x10u, &OutputBuffer);
  if ( DeviceInfo >= 0 )
  {
    if ( a2 == 1 )
    {
      v11 = (WCHAR *)v42;
      goto LABEL_26;
    }
    if ( a2 == 2 )
    {
      if ( DWORD1(OutputBuffer) == 2 )
        goto LABEL_22;
      v12 = v40;
      v13 = v50;
      v11 = (WCHAR *)v39;
    }
    else if ( a2 == 3 )
    {
      if ( DWORD1(OutputBuffer) == 2 )
        goto LABEL_22;
      v12 = v47;
      v13 = v48;
      v11 = (WCHAR *)v41;
    }
    else
    {
      if ( a2 != 4 )
      {
        if ( a2 == 12 )
        {
          if ( DWORD1(OutputBuffer) != 1 )
          {
            v12 = v46;
            v13 = v51;
            v11 = (WCHAR *)v49;
LABEL_27:
            v14 = 1;
LABEL_28:
            if ( (int)RtlGetPersistedStateLocation(v12, 0, v13, 0, v52, v27, &v27) < 0 )
            {
LABEL_29:
              DeviceInfo = -2144845823;
              goto LABEL_62;
            }
            v15 = (unsigned int)(v27 + 40);
            v16 = TpmAlloc(v27 + 40);
            v9 = v16;
            if ( v16 == nullptr )
              goto LABEL_31;
            memset_0(v16, 0, v15);
            v18 = v15 >> 1;
            if ( v18 != 0 )
            {
              RtlStringCopyWorkerW(v9, v18, v17, (__int64)v43);
              v32 = 0;
              if ( (int)RtlStringLengthWorkerW(v9, v18, &v32) >= 0 )
                RtlStringCopyWorkerW(&v9[2 * v32], v18 - v32, v19, (__int64)v52);
            }
            RtlInitUnicodeString(&DestinationString, (PCWSTR)v9);
            ObjectAttributes.RootDirectory = nullptr;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = 64;
            *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
            v20 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
            if ( v20 == -1073741772 )
              goto LABEL_36;
            if ( v20 < 0 )
              goto LABEL_29;
            RtlInitUnicodeString(&ValueName, v11);
            v21 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, nullptr, 0, &Length);
            if ( v21 == -1073741772 )
            {
LABEL_36:
              DeviceInfo = -2144845803;
            }
            else
            {
              if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741789 )
                goto LABEL_29;
              v8 = TpmAlloc(Length);
              if ( v8 == nullptr )
              {
LABEL_31:
                DeviceInfo = -2147024888;
                goto LABEL_62;
              }
              if ( NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v8, Length, &Length) < 0
                || *((_DWORD *)v8 + 1) != v14 )
              {
                goto LABEL_29;
              }
              v22 = *((unsigned int *)v8 + 2);
              if ( v14 == 1 )
              {
                if ( v22 != 58 )
                {
                  if ( (v22 & 0xFFFFFFFFFFFFFFFDuLL) != 0 || (unsigned int)(v31 - 12) > 1 )
                    goto LABEL_29;
                  v28 = 1;
                }
                v22 = 20;
              }
              v23 = v33;
              if ( v33 != nullptr )
              {
                v24 = *a4 < (unsigned int)v22;
                *a4 = v22;
                if ( v24 )
                {
                  DeviceInfo = -2144845819;
                }
                else if ( v14 == 1 )
                {
                  if ( v28 != 0 )
                  {
                    memset_0(v23, 0, v22);
                  }
                  else
                  {
                    Length = v22;
                    if ( (int)TbsBase64Decode((unsigned __int16 *)v8 + 6, v23, &Length) < 0 || Length != 20 )
                      goto LABEL_29;
                  }
                }
                else
                {
                  memcpy_0(v23, v8 + 12, (unsigned int)v22);
                }
              }
              else
              {
                *a4 = v22;
                DeviceInfo = 0;
              }
            }
            goto LABEL_62;
          }
        }
        else if ( a2 == 13 && DWORD1(OutputBuffer) != 1 )
        {
          v11 = v45;
LABEL_26:
          v13 = v50;
          v12 = v40;
          goto LABEL_27;
        }
LABEL_22:
        DeviceInfo = -2144845822;
        goto LABEL_62;
      }
      if ( DWORD1(OutputBuffer) == 2 )
        goto LABEL_22;
      v12 = v46;
      v13 = v51;
      v11 = SourceString;
    }
    v14 = 3;
    goto LABEL_28;
  }
LABEL_62:
  if ( KeyHandle != nullptr )
    NtClose(KeyHandle);
  if ( v8 != nullptr )
    TpmFree(v8);
  if ( v9 != nullptr )
    TpmFree(v9);
  return (unsigned int)DeviceInfo;
}


// ==================== 0x18000b560: Tbsi_Get_TCG_Log ====================
TBS_RESULT __stdcall Tbsi_Get_TCG_Log(TBS_HCONTEXT hContext, PBYTE pOutputBuf, PUINT32 pOutputBufLen)
{
  if ( pOutputBufLen != nullptr )
    return TbsGetLogNew(0, 0, pOutputBuf, *pOutputBufLen, pOutputBufLen);
  else
    return -2144845821;
}


// ==================== 0x18000b590: Tbsi_Revoke_Attestation ====================
__int64 Tbsi_Revoke_Attestation()
{
  signed int v0; // esi
  signed int v1; // ebx
  TBS_HCONTEXT hContext; // [rsp+40h] [rbp+8h] BYREF
  TBS_CONTEXT_PARAMS v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+4Ch] [rbp+14h]

  v0 = 0;
  v4.version = 2;
  hContext = nullptr;
  v5 = 6;
  v1 = Tbsi_Context_Create(&v4, &hContext);
  if ( v1 >= 0 )
    v0 = TpmDeviceIoControl(hContext, 0x22C018u, nullptr, 0, nullptr, nullptr);
  if ( hContext != nullptr )
    Tbsip_Context_Close(hContext);
  if ( v0 < 0 )
    return (unsigned int)TbsRemapError(v0, 2429);
  return (unsigned int)v1;
}


// ==================== 0x18000b620: Tbsi_Tpm_Vendor_Maintenance_Mode ====================
__int64 __fastcall Tbsi_Tpm_Vendor_Maintenance_Mode(const tdTBS_CONTEXT_PARAMS *a1, void **a2)
{
  return Tbsi_Context_Create_Ex(a1, a2, 1);
}


// ==================== 0x18000b640: Tbsip_Cancel_Commands ====================
TBS_RESULT __stdcall Tbsip_Cancel_Commands(TBS_HCONTEXT hContext)
{
  signed int v1; // eax

  v1 = TpmDeviceIoControl(hContext, 0x22C004u, nullptr, 0, nullptr, nullptr);
  if ( v1 == -2147024890 )
    v1 = -2144845820;
  return TbsRemapError(v1, 1423);
}


// ==================== 0x18000b690: Tbsip_Submit_Command_NonBlocking ====================
__int64 __fastcall Tbsip_Submit_Command_NonBlocking(
        void *a1,
        int a2,
        unsigned int a3,
        const unsigned __int8 *a4,
        SIZE_T a5,
        unsigned __int8 *a6,
        unsigned int *a7)
{
  SIZE_T dwBytes; // [rsp+20h] [rbp-28h]

  LODWORD(dwBytes) = a5;
  return Tbsip_Submit_Command_Internal(a1, a2, a3, a4, dwBytes, a6, a7, 0x22C194u);
}


// ==================== 0x18000b6d0: Tbsip_TestInterruptInformation ====================
__int64 __fastcall Tbsip_TestInterruptInformation(UINT32 *a1)
{
  signed int v2; // esi
  UINT32 version; // ebx
  signed int v4; // edi
  TBS_CONTEXT_PARAMS v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+5Ch] [rbp+14h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  TBS_HCONTEXT hContext; // [rsp+68h] [rbp+20h] BYREF

  hContext = nullptr;
  v6.version = 2;
  v7 = 6;
  v2 = 0;
  version = 0xFFFFFFFF;
  v4 = Tbsi_Context_Create(&v6, &hContext);
  if ( v4 >= 0 )
  {
    v6.version = 0;
    LODWORD(v8) = 4;
    v2 = TpmDeviceIoControl(hContext, 0x22C1A0u, nullptr, 0, &v6, (ULONG *)&v8);
    if ( v2 >= 0 )
      version = v6.version;
  }
  if ( hContext != nullptr )
    Tbsip_Context_Close(hContext);
  if ( v2 >= 0 )
    *a1 = version;
  else
    return (unsigned int)TbsRemapError(v2, 3020);
  return (unsigned int)v4;
}


// ==================== 0x18000b790: Tbsip_TestMorBit ====================
__int64 __fastcall Tbsip_TestMorBit(UINT32 *a1)
{
  signed int v2; // esi
  UINT32 version; // ebx
  signed int v4; // edi
  TBS_CONTEXT_PARAMS v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+5Ch] [rbp+14h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  TBS_HCONTEXT hContext; // [rsp+68h] [rbp+20h] BYREF

  hContext = nullptr;
  v6.version = 2;
  v7 = 6;
  v2 = 0;
  version = 0xFFFFFFFF;
  v4 = Tbsi_Context_Create(&v6, &hContext);
  if ( v4 >= 0 )
  {
    v6.version = 0;
    LODWORD(v8) = 4;
    v2 = TpmDeviceIoControl(hContext, 0x22C198u, nullptr, 0, &v6, (ULONG *)&v8);
    if ( v2 >= 0 )
      version = v6.version;
  }
  if ( hContext != nullptr )
    Tbsip_Context_Close(hContext);
  if ( v2 >= 0 )
  {
    if ( a1 != nullptr )
      *a1 = version;
  }
  else
  {
    return (unsigned int)TbsRemapError(v2, 2960);
  }
  return (unsigned int)v4;
}


// ==================== 0x18000b960: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  BOOL v7; // ebp
  unsigned int v9; // edi
  FARPROC NtDllProcedureAddress; // rax
  int v11; // edx
  int v12; // eax
  unsigned __int16 v13; // cx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-38h]

  v4 = 0;
  v15 = 0;
  v7 = a3 == 0;
  v9 = 0;
  v16 = 0;
  v17 = 0;
  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration == 0 )
  {
    NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)NtDllProcedureAddress;
    if ( NtDllProcedureAddress == nullptr )
    {
      v11 = -1073741511;
      goto LABEL_9;
    }
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))NtDllProcedureAddress)(a2, v7, &v15, &v16);
  v11 = v12;
  if ( v12 != 0 )
  {
    if ( v12 != 279 )
      goto LABEL_9;
    LOBYTE(v13) = BYTE4(v16);
    v9 = 1;
  }
  else
  {
    v13 = WORD2(v16);
    v9 = 1;
    *(_DWORD *)a1 = (HIDWORD(v16) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v13) & 0x3F;
    *(_DWORD *)(a1 + 12) = v17;
    *(_DWORD *)(a1 + 8) = v13 >> 14;
    *(_DWORD *)(a1 + 20) = (v13 & 0x40) != 0;
  }
  *(_DWORD *)(a1 + 16) = (v13 & 0x80) != 0;
LABEL_9:
  if ( a4 != nullptr )
  {
    LOBYTE(v4) = v11 != -2147483614;
    *a4 = v4;
  }
  return v9;
}


// ==================== 0x18000ba78: wil_RtlStagingConfig_RecordFeatureUsage ====================
__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, __int16 a2, int a3)
{
  FARPROC NtDllProcedureAddress; // rax
  _WORD v5[3]; // [rsp+48h] [rbp+20h] BYREF
  __int16 v6; // [rsp+4Eh] [rbp+26h]

  v6 = 0;
  *(_DWORD *)v5 = a1;
  v5[2] = a2;
  if ( a3 != 0 )
    v6 |= 1u;
  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
    return ((__int64 (__fastcall *)(_WORD *))NtDllProcedureAddress)(v5);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(_WORD *))NtDllProcedureAddress)(v5);
  else
    return 3221225785LL;
}


// ==================== 0x18000bad8: wil_details_AreDependenciesEnabled ====================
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


// ==================== 0x18000bb78: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // ebx
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 5;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x400000) != 0) != v8 )
    {
      if ( ((v9 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v9 >> 15) & 0x7F;
        v11 = 5;
        if ( a2 != 1 )
          v11 = 1;
        v9 = result & 0xFFC07FFE | 1;
        a4[2] = v11;
      }
      v12 = 0;
      if ( a2 == 5 )
        v12 = 0x400000;
      v9 = v9 & 0xFFBFFFFF | v12;
    }
    v13 = (v9 >> 15) & 0x7F;
    v14 = v13 + 1;
    if ( v13 + 1 > 0x7F || v14 < v13 )
    {
      v14 = 1;
      a4[2] = a2;
      a4[1] = v13;
    }
    v15 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, (v9 ^ (v14 << 15)) & 0x3F8000 ^ v9, result);
  }
  while ( v15 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x18000bc5c: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // edi
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 4;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x4000) != 0) != v8 )
    {
      if ( ((v9 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v9 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v9 = result & 0xFFFFC01E | 1;
      }
      v11 = 0;
      if ( a2 == 4 )
        v11 = 0x4000;
      v9 = v9 & 0xFFFFBFFF | v11;
    }
    v12 = (v9 >> 5) & 0x1FF;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x1FF || v13 < v12 )
    {
      LOWORD(v13) = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    v14 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v13)) & 0x3FE0 ^ v9,
                             result);
  }
  while ( v14 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x18000bd4c: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v6; // r10d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  signed __int32 v14; // eax
  int v15; // r9d
  char v16; // r10
  signed __int32 v17; // r8d
  signed __int32 v18; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      v10 = 0;
      v11 = a3 - 2;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 != 0 )
        {
          v13 = v12 - 3;
          if ( v13 != 0 )
          {
            if ( v13 == 1 )
              v10 = 16;
          }
          else
          {
            v10 = 4;
          }
        }
        else
        {
          v10 = 8;
        }
      }
      else
      {
        v10 = 2;
      }
      v14 = *a2;
      v15 = 1;
      do
      {
        v16 = v14;
        *(_DWORD *)(a1 + 16) = (v14 | v10) == v14;
        v17 = v14 | v10 | 1;
        if ( (v14 | v10) == v14 )
          v17 = v14 | v10;
        v18 = v14;
        v14 = _InterlockedCompareExchange(a2, v17, v14);
      }
      while ( v18 != v14 );
      if ( (v17 & 1) == 0 || (v16 & 1) != 0 )
        v15 = 0;
      *(_DWORD *)a1 = v15;
      return a1;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return a1;
}


// ==================== 0x18000bed0: wil_details_FeatureReporting_ReportUsageToService ====================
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


// ==================== 0x18000bf54: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  int v5; // edi
  _BYTE v7[40]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+58h] [rbp-30h]

  v3 = a2;
  v5 = a3;
  v8 = *(_QWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v7,
                     *(volatile signed __int32 **)(a1 + 8),
                     a3,
                     SHIDWORD(a2))
                 + 16);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), v5, (v3 & 0x800) != 0);
  return (_DWORD)v8 == 0;
}


// ==================== 0x18000bfdc: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x18000c0f0: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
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


// ==================== 0x18000c154: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  int v4; // esi
  unsigned int v5; // edx
  int FeatureState; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // eax
  int v11; // r14d
  BOOL v12; // ecx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v14 = 0;
  v4 = 1;
  *a2 = 1;
  v5 = *(_DWORD *)(a1 + 24);
  v15 = 0;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((__int64)&v14, v5, v2 <= 1u, nullptr);
  HIDWORD(v16) = 0;
  v7 = (unsigned __int8)v14 & (unsigned __int8)-(FeatureState != 0) & 3;
  v8 = (HIDWORD(v15) != 0 ? 0x800 : 0) | ((_DWORD)v15 != 0 ? 0x400 : 0) | (v7 << 7);
  if ( v7 != 0 )
  {
    v10 = 0;
    if ( (_DWORD)v14 == 2 )
      v10 = 64;
    v9 = v10 | v8;
  }
  else
  {
    v9 = v8 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v9 & 0xC00) == 0xC00 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( (v9 & 0x40) == 0 )
    {
LABEL_17:
      v4 = 0;
      goto LABEL_18;
    }
  }
  v12 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v11 != 0 && !v12 )
    v9 &= ~0x400u;
  if ( (v9 & 0x40) == 0 || !v12 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v16) = v4 | v9 & 0xFFFFFFFE;
  return v16;
}


// ==================== 0x18000c268: wil_details_IsEnabledFallback ====================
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


// ==================== 0x18000c2fc: wil_details_MapReportingKind ====================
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


// ==================== 0x18000c39c: wil_details_NtQueryWnfStateData ====================
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, __int64, __int64); // r10

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  g_wil_details_pfnNtQueryWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  else
    return 3221225785LL;
}


// ==================== 0x18000c414: wil_details_NtUpdateWnfStateData ====================
__int64 __fastcall wil_details_NtUpdateWnfStateData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int); // r10

  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtUpdateWnfStateData");
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  else
    return 3221225785LL;
}


// ==================== 0x18000c4a0: wil_details_RecordCachedUsage ====================
void __fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  __int64 v10; // r8
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  char v12; // [rsp+30h] [rbp-38h] BYREF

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
  v8 = (char *)v11;
  if ( (v7 & 1) != 0 )
  {
    v11[0] = a1;
    v8 = &v12;
    v11[1] = 65538;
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
  v10 = (v8 - (char *)v11) >> 3;
  if ( v10 > 0 )
    wil::details::WilApi_RecordFeatureUsageReports((wil::details *)v11, (struct __WIL_RTL_FEATURE_USAGE_DATA *)v10);
}


// ==================== 0x18000c5ec: wil_details_RtlRegisterFeatureConfigurationChangeNotification ====================
__int64 __fastcall wil_details_RtlRegisterFeatureConfigurationChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  FARPROC NtDllProcedureAddress; // rax

  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlRegisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  else
    return 3221225785LL;
}


// ==================== 0x18000c658: wil_details_RtlUnregisterFeatureConfigurationChangeNotification ====================
FARPROC __fastcall wil_details_RtlUnregisterFeatureConfigurationChangeNotification(__int64 a1)
{
  FARPROC result; // rax

  result = (FARPROC)g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification != 0 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  result = wil_details_GetNtDllProcedureAddress("RtlUnregisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)result;
  if ( result != nullptr )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}


// ==================== 0x18000c69c: ?TpmOpenEx@@YAJPEAPEAXH@Z ====================
signed int __fastcall TpmOpenEx(PHANDLE FileHandle, int a2)
{
  NTSTATUS v4; // eax
  signed int result; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+17h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0;
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, L"\\??\\TPM");
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v4 = NtCreateFile(FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, nullptr, 0, a2 == 0, 1u, 0, nullptr, 0);
  result = RtlNtStatusToDosError(v4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18000c788: ?Tbsi_ComputeSoftPCRs@@YAJPEAEIG0IPEAI@Z ====================
__int64 __fastcall Tbsi_ComputeSoftPCRs(
        unsigned __int8 *a1,
        unsigned int a2,
        __int16 a3,
        unsigned __int8 *a4,
        ULONG Size)
{
  wchar_t *v9; // r13
  ULONG cbOutput; // esi
  signed int Element; // edx
  signed int inited; // eax
  int v13; // eax
  signed int CurrentElement; // eax
  int v15; // eax
  UCHAR *v16; // r15
  unsigned int v18; // [rsp+48h] [rbp-91h] BYREF
  _DWORD v19[3]; // [rsp+4Ch] [rbp-8Dh] BYREF
  void *Src; // [rsp+58h] [rbp-81h]
  PUCHAR pbInput; // [rsp+60h] [rbp-79h]
  _WORD v22[22]; // [rsp+68h] [rbp-71h] BYREF
  __int16 v23; // [rsp+94h] [rbp-45h]
  _BYTE Buf2[64]; // [rsp+A0h] [rbp-39h] BYREF

  v23 = 0;
  memset(v22, 0, sizeof(v22));
  if ( a1 == nullptr || a2 == 0 || a4 == nullptr || Size == 0 )
    return (unsigned int)-1073741811;
  if ( a3 == 4 )
  {
    v9 = (wchar_t *)L"SHA1";
    cbOutput = 20;
  }
  else
  {
    if ( a3 != 11 )
      return (unsigned int)-1073741811;
    v9 = (wchar_t *)L"SHA256";
    cbOutput = 32;
  }
  v19[0] = cbOutput;
  if ( Size < 24 * cbOutput )
    return (unsigned int)-1073741811;
  memset_0(a4, 0, Size);
  memset_0(&a4[17 * cbOutput], 255, 6 * cbOutput);
  pbInput = (PUCHAR)operator new[](2 * cbOutput);
  if ( pbInput != nullptr )
  {
    inited = WbclApiInitIterator(a1, a2, v22);
    Element = inited;
    if ( (inited & 0x10000000) != 0 )
    {
      Element = inited & 0xEFFFFFFF;
    }
    else
    {
      v13 = inited & 0xFFF0000;
      if ( v13 == 458752 )
      {
        Element = (unsigned __int16)Element;
        if ( (_WORD)Element != 0 )
          Element = (unsigned __int16)Element | 0xC0070000;
      }
      else
      {
        if ( v13 != 2621440 )
        {
          if ( Element < 0 )
            return (unsigned int)-1073741823;
          Element = 0;
          goto LABEL_24;
        }
        Element = (unsigned __int16)Element | 0xC0290000;
      }
    }
    if ( Element < 0 )
      return (unsigned int)Element;
LABEL_24:
    if ( v22[12] == cbOutput && v23 == a3 )
    {
      while ( 1 )
      {
        if ( Element != 0 )
          return 0;
        Src = nullptr;
        v18 = 0;
        *(_QWORD *)&v19[1] = 0;
        memset_0(Buf2, 0, sizeof(Buf2));
        CurrentElement = WbclApiGetCurrentElement((_WBCL_Iterator *)v22, &v18, (__int64)&v19[1]);
        Element = CurrentElement;
        if ( (CurrentElement & 0x10000000) != 0 )
        {
          Element = CurrentElement & 0xEFFFFFFF;
          goto LABEL_35;
        }
        v15 = CurrentElement & 0xFFF0000;
        if ( v15 == 458752 )
          break;
        if ( v15 == 2621440 )
        {
          Element = (unsigned __int16)Element | 0xC0290000;
          goto LABEL_35;
        }
        if ( Element < 0 )
          return (unsigned int)-1073741823;
LABEL_38:
        v16 = pbInput;
        memcpy_0(pbInput, a4, cbOutput);
        memcpy_0(&v16[cbOutput], Src, cbOutput);
        Element = Tbsi_ShaHash(v9, nullptr, 0, v16, 2 * cbOutput, a4, cbOutput, (__int64)v19);
        if ( Element < 0 )
          return (unsigned int)Element;
        cbOutput = v19[0];
        Element = WbclApiMoveToNextElement((_WBCL_Iterator *)v22);
      }
      Element = (unsigned __int16)Element;
      if ( (_WORD)Element != 0 )
        Element = (unsigned __int16)Element | 0xC0070000;
LABEL_35:
      if ( Element < 0 )
        return (unsigned int)Element;
      goto LABEL_38;
    }
    return (unsigned int)-1073741811;
  }
  return (unsigned int)-1073741670;
}


// ==================== 0x18000cb10: ?Tbsi_Create_Attestation_From_Log@@YAJPEAEIPEAGPEAPEAG00IPEAII@Z ====================
__int64 __fastcall Tbsi_Create_Attestation_From_Log(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  signed int inited; // eax
  signed int Element; // ebx
  int v11; // eax
  unsigned int v12; // esi
  signed int CurrentElement; // eax
  int v14; // eax
  size_t v16; // [rsp+34h] [rbp-CCh]
  size_t Size; // [rsp+3Ch] [rbp-C4h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+58h] [rbp-A8h]
  void *Src; // [rsp+60h] [rbp-A0h]
  void *v23; // [rsp+68h] [rbp-98h]
  unsigned int v24[2]; // [rsp+78h] [rbp-88h] BYREF
  void *v25; // [rsp+80h] [rbp-80h]
  unsigned int *v26; // [rsp+88h] [rbp-78h]
  __int64 v27[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[44]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v29; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v30; // [rsp+D0h] [rbp-30h]
  unsigned __int16 **v31; // [rsp+D8h] [rbp-28h]
  void *v32; // [rsp+E0h] [rbp-20h]
  int Source2; // [rsp+E8h] [rbp-18h]
  __int16 v34; // [rsp+ECh] [rbp-14h]
  int v35; // [rsp+F0h] [rbp-10h]
  __int16 v36; // [rsp+F4h] [rbp-Ch]

  v32 = a5;
  v27[1] = (__int64)a1;
  v31 = a4;
  v30 = a3;
  v21 = a2;
  v26 = a8;
  v18 = 0;
  v25 = nullptr;
  Src = nullptr;
  Size = 0;
  v23 = nullptr;
  HIDWORD(v16) = 0;
  Source2 = 1431385600;
  v34 = 12884;
  v35 = 1195595007;
  v36 = 6272;
  v24[0] = 0;
  v27[0] = 0;
  v29 = 0;
  v19 = 0;
  v20 = 0;
  memset(v28, 0, sizeof(v28));
  if ( a1 == nullptr || (_DWORD)a2 == 0 || a8 == nullptr || (a9 & 0xFFFFFFFE) != 0 )
    return (unsigned int)-1073741811;
  inited = WbclApiInitIterator(a1, a2, v28);
  Element = inited;
  if ( (inited & 0x10000000) != 0 )
  {
    Element = inited & 0xEFFFFFFF;
    goto LABEL_13;
  }
  v11 = inited & 0xFFF0000;
  if ( v11 == 458752 )
  {
    Element = (unsigned __int16)Element;
    if ( (_WORD)Element != 0 )
      Element = (unsigned __int16)Element | 0xC0070000;
LABEL_13:
    if ( Element >= 0 )
      goto LABEL_17;
    return (unsigned int)Element;
  }
  if ( v11 == 2621440 )
  {
    Element = (unsigned __int16)Element | 0xC0290000;
    goto LABEL_13;
  }
  if ( Element >= 0 )
  {
    Element = 0;
LABEL_17:
    v12 = 20;
    if ( v29 == 11 )
      v12 = 32;
    v24[1] = v12;
    while ( 1 )
    {
      if ( Element != 0 )
        return (unsigned int)-1073741811;
      CurrentElement = WbclApiGetCurrentElement((_WBCL_Iterator *)v28, v24, (__int64)v27);
      Element = CurrentElement;
      if ( (CurrentElement & 0x10000000) != 0 )
      {
        Element = CurrentElement & 0xEFFFFFFF;
        goto LABEL_29;
      }
      v14 = CurrentElement & 0xFFF0000;
      if ( v14 == 458752 )
        break;
      if ( v14 == 2621440 )
      {
        Element = (unsigned __int16)Element | 0xC0290000;
        goto LABEL_29;
      }
      if ( Element < 0 )
        return (unsigned int)-1073741823;
LABEL_32:
      Element = WbclApiMoveToNextElement((_WBCL_Iterator *)v28);
    }
    Element = (unsigned __int16)Element;
    if ( (_WORD)Element != 0 )
      Element = (unsigned __int16)Element | 0xC0070000;
LABEL_29:
    if ( Element < 0 )
      return (unsigned int)Element;
    goto LABEL_32;
  }
  return (unsigned int)-1073741823;
}


// ==================== 0x18000d1c0: ?WnfDeviceIDCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z ====================
__int64 __fastcall WnfDeviceIDCallback(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        HANDLE *a4,
        int *a5,
        unsigned int a6)
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( a4 != nullptr )
  {
    if ( a5 != nullptr && a6 == 4 && *a5 == 1 )
      SetEvent(*a4);
    return 0;
  }
  if ( a5 != nullptr && a6 == 4 )
  {
    dword_180015B10 = *a5;
    return 0;
  }
  return result;
}


// ==================== 0x18000d410: Tbsi_FilterLog ====================
__int64 __fastcall Tbsi_FilterLog(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5, unsigned int *a6)
{
  unsigned int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // r13d
  signed int inited; // eax
  signed int Element; // edx
  int v14; // eax
  signed int v15; // eax
  int v16; // eax
  signed int v17; // eax
  int v18; // eax
  signed int CurrentElement; // eax
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int v23[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  void *Src[5]; // [rsp+48h] [rbp-38h] BYREF
  int v26; // [rsp+70h] [rbp-10h]
  __int16 v27; // [rsp+74h] [rbp-Ch]

  v26 = 0;
  v27 = 0;
  v23[0] = 0;
  v9 = a2;
  v23[1] = 0;
  v10 = 0;
  v11 = 0;
  memset(Src, 0, sizeof(Src));
  if ( a1 == 0 || (_DWORD)a2 == 0 || a3 == 0 || a6 == nullptr )
    return (unsigned int)-1073741811;
  *a6 = 0;
  inited = WbclApiInitIterator(a1, a2, Src);
  Element = inited;
  if ( (inited & 0x10000000) != 0 )
  {
    Element = inited & 0xEFFFFFFF;
  }
  else
  {
    v14 = inited & 0xFFF0000;
    if ( v14 == 458752 )
    {
      Element = (unsigned __int16)Element;
      if ( (_WORD)Element != 0 )
        Element = (unsigned __int16)Element | 0xC0070000;
    }
    else
    {
      if ( v14 != 2621440 )
      {
        if ( Element >= 0 )
        {
          Element = 0;
          goto LABEL_17;
        }
        return (unsigned int)-1073741823;
      }
      Element = (unsigned __int16)Element | 0xC0290000;
    }
  }
  if ( Element >= 0 )
  {
    while ( 1 )
    {
LABEL_17:
      if ( Element != 0 )
      {
        Element = 0;
        if ( a4 == 0 || a5 == 0 )
        {
LABEL_65:
          *a6 = v10;
          return (unsigned int)Element;
        }
        if ( a5 < v10 )
        {
          *a6 = v10;
          return (unsigned int)-1073741789;
        }
        v17 = WbclApiInitIterator(a1, v9, Src);
        Element = v17;
        if ( (v17 & 0x10000000) != 0 )
        {
          Element = v17 & 0xEFFFFFFF;
LABEL_44:
          if ( Element < 0 )
            return (unsigned int)Element;
LABEL_48:
          while ( 2 )
          {
            if ( Element != 0 )
            {
              Element = 0;
              goto LABEL_65;
            }
            CurrentElement = WbclApiGetCurrentElement((_WBCL_Iterator *)Src, v23, (__int64)&v24);
            Element = CurrentElement;
            if ( (CurrentElement & 0x10000000) != 0 )
            {
              Element = CurrentElement & 0xEFFFFFFF;
LABEL_57:
              if ( Element < 0 )
                return (unsigned int)Element;
            }
            else
            {
              v20 = CurrentElement & 0xFFF0000;
              if ( v20 == 458752 )
              {
                Element = (unsigned __int16)Element;
                if ( (_WORD)Element != 0 )
                  Element = (unsigned __int16)Element | 0xC0070000;
                goto LABEL_57;
              }
              if ( v20 == 2621440 )
              {
                Element = (unsigned __int16)Element | 0xC0290000;
                goto LABEL_57;
              }
              if ( Element < 0 )
                return (unsigned int)-1073741823;
            }
            if ( _bittest(&a3, 0) )
            {
              v21 = HIDWORD(Src[2]) + v11;
              if ( HIDWORD(Src[2]) + v11 > a5 )
                return (unsigned int)-1073741811;
              memcpy_0((void *)(a4 + v11), *(const void **)((char *)&Src[1] + 4), HIDWORD(Src[2]));
              v11 = v21;
            }
            Element = WbclApiMoveToNextElement((_WBCL_Iterator *)Src);
            continue;
          }
        }
        v18 = v17 & 0xFFF0000;
        if ( v18 == 458752 )
        {
          Element = (unsigned __int16)Element;
          if ( (_WORD)Element != 0 )
            Element = (unsigned __int16)Element | 0xC0070000;
          goto LABEL_44;
        }
        if ( v18 == 2621440 )
        {
          Element = (unsigned __int16)Element | 0xC0290000;
          goto LABEL_44;
        }
        if ( Element >= 0 )
        {
          Element = 0;
          goto LABEL_48;
        }
        return (unsigned int)-1073741823;
      }
      v15 = WbclApiGetCurrentElement((_WBCL_Iterator *)Src, v23, (__int64)&v24);
      Element = v15;
      if ( (v15 & 0x10000000) != 0 )
      {
        Element = v15 & 0xEFFFFFFF;
        goto LABEL_26;
      }
      v16 = v15 & 0xFFF0000;
      if ( v16 == 458752 )
        break;
      if ( v16 == 2621440 )
      {
        Element = (unsigned __int16)Element | 0xC0290000;
        goto LABEL_26;
      }
      if ( Element < 0 )
        return (unsigned int)-1073741823;
LABEL_29:
      if ( _bittest(&a3, 0) )
        v10 += HIDWORD(Src[2]);
      Element = WbclApiMoveToNextElement((_WBCL_Iterator *)Src);
    }
    Element = (unsigned __int16)Element;
    if ( (_WORD)Element != 0 )
      Element = (unsigned __int16)Element | 0xC0070000;
LABEL_26:
    if ( Element < 0 )
      return (unsigned int)Element;
    goto LABEL_29;
  }
  return (unsigned int)Element;
}


// ==================== 0x18000d700: Tbsi_ShaHash ====================
__int64 __fastcall Tbsi_ShaHash(
        wchar_t *String1,
        PUCHAR pbSecret,
        ULONG cbSecret,
        PUCHAR pbInput,
        ULONG cbInput,
        PUCHAR a6,
        ULONG cbOutput,
        _DWORD *a8)
{
  ULONG v9; // ebx
  NTSTATUS Property; // ebx
  UCHAR pbOutput[4]; // [rsp+40h] [rbp-20h] BYREF
  ULONG pcbResult[3]; // [rsp+44h] [rbp-1Ch] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+50h] [rbp-10h] BYREF

  phAlgorithm = nullptr;
  v9 = 0;
  *(_DWORD *)pbOutput = 0;
  memset(pcbResult, 0, sizeof(pcbResult));
  if ( wcscmp_0(String1, L"SHA1") != 0 && wcscmp_0(String1, L"SHA256") != 0 && wcscmp_0(String1, L"SHA384") != 0 )
    return (unsigned int)-1073741811;
  if ( cbSecret != 0 && pbSecret != nullptr )
    v9 = 8;
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, String1, L"Microsoft Primitive Provider", v9);
  if ( Property >= 0 )
  {
    Property = BCryptGetProperty(phAlgorithm, L"HashDigestLength", pbOutput, 4u, pcbResult, 0);
    if ( Property >= 0 )
    {
      if ( a6 != nullptr && cbOutput != 0 )
      {
        if ( cbOutput < *(_DWORD *)pbOutput )
        {
          Property = -1073741789;
          *a8 = *(_DWORD *)pbOutput;
          goto LABEL_18;
        }
        Property = BCryptCreateHash(phAlgorithm, (BCRYPT_HASH_HANDLE *)&pcbResult[1], nullptr, 0, pbSecret, cbSecret, 0);
        if ( Property < 0 )
          goto LABEL_18;
        Property = BCryptHashData(*(BCRYPT_HASH_HANDLE *)&pcbResult[1], pbInput, cbInput, 0);
        if ( Property < 0 )
          goto LABEL_18;
        Property = BCryptFinishHash(*(BCRYPT_HASH_HANDLE *)&pcbResult[1], a6, cbOutput, 0);
        if ( Property < 0 )
          goto LABEL_18;
      }
      *a8 = *(_DWORD *)pbOutput;
    }
  }
LABEL_18:
  if ( *(_QWORD *)&pcbResult[1] != 0 )
  {
    BCryptDestroyHash(*(BCRYPT_HASH_HANDLE *)&pcbResult[1]);
    *(_QWORD *)&pcbResult[1] = 0;
  }
  if ( phAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  return (unsigned int)Property;
}


// ==================== 0x18000d8e0: ?WbclGetCurrentElementData@@YAPEAEPEAU_WBCL_Iterator@@@Z ====================
unsigned __int8 *__fastcall WbclGetCurrentElementData(_WBCL_Iterator *a1)
{
  __int64 v1; // rbx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v4 = 0;
  v5 = 0;
  if ( (int)WbclGetCurrentElementDataSize(a1, &v5) >= 0 && (int)WbclGetCurrentElementDigestSize(a1, &v4) >= 0 )
    return (unsigned __int8 *)a1->currentElementPtr + v4 + 12;
  return (unsigned __int8 *)v1;
}


// ==================== 0x18000d938: ?WbclGetCurrentElementDataSize@@YAJPEAU_WBCL_Iterator@@PEAI@Z ====================
__int64 __fastcall WbclGetCurrentElementDataSize(_WBCL_Iterator *a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // r8
  char *v6; // rcx
  unsigned int *v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  if ( a2 == nullptr )
    return 3221225485LL;
  result = WbclGetCurrentElementDigestSize(a1, &v9);
  if ( (int)result >= 0 )
  {
    v5 = -1;
    v6 = (char *)a1->firstElementPtr + a1->logSize;
    if ( v6 >= a1->firstElementPtr )
      v5 = (unsigned __int64)a1->firstElementPtr + a1->logSize;
    result = v6 < a1->firstElementPtr ? 0xC0000095 : 0;
    if ( v6 >= a1->firstElementPtr )
    {
      v7 = (unsigned int *)((char *)a1->currentElementPtr + v9 + 8);
      if ( (unsigned __int64)(v7 + 1) > v5 )
      {
        return 2147483653LL;
      }
      else
      {
        v8 = *v7;
        *a2 = v8;
        return v5 < (unsigned __int64)v7 + v8 + 4 ? 0x80000005 : 0;
      }
    }
  }
  return result;
}


// ==================== 0x18000d9cc: ?WbclGetCurrentElementDigest@@YAPEAEPEAU_WBCL_Iterator@@@Z ====================
unsigned __int16 *__fastcall WbclGetCurrentElementDigest(_WBCL_Iterator *a1)
{
  unsigned __int16 *v1; // r11
  unsigned __int16 *v2; // r9
  signed int v4; // r8d
  char *firstElementPtr; // rdx
  unsigned __int64 v6; // rbp
  char *v7; // rcx
  unsigned int v8; // edi
  unsigned int v9; // esi
  unsigned __int16 *v10; // r14
  unsigned __int16 v11; // r15
  unsigned int DigestSizeUnchecked; // eax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax

  v1 = nullptr;
  v2 = (unsigned __int16 *)((char *)a1->currentElementPtr + 8);
  v4 = 0;
  if ( a1->logFormat == 1 )
    goto LABEL_17;
  if ( a1->logFormat != 2 )
    goto LABEL_16;
  firstElementPtr = (char *)a1->firstElementPtr;
  v6 = -1;
  v7 = (char *)a1->firstElementPtr + a1->logSize;
  if ( v7 >= firstElementPtr )
    v6 = (unsigned __int64)v7;
  v4 = v7 < firstElementPtr ? 0xC0000095 : 0;
  if ( v7 < firstElementPtr )
    goto LABEL_17;
  v8 = *(_DWORD *)v2;
  v2 += 2;
  if ( v8 > 5 )
  {
    v4 = -1073741675;
    goto LABEL_17;
  }
  v9 = 0;
  if ( v8 == 0 )
  {
LABEL_16:
    v2 = v1;
    goto LABEL_17;
  }
  while ( 1 )
  {
    v10 = v2 + 1;
    if ( (unsigned __int64)(v2 + 1) > v6 )
      break;
    v11 = *v2;
    DigestSizeUnchecked = WbclGetDigestSizeUnchecked(a1, *v2);
    v13 = -1;
    v14 = (unsigned __int64)v10 + DigestSizeUnchecked;
    if ( v14 >= (unsigned __int64)v10 )
      v13 = v14;
    v4 = v14 < (unsigned __int64)v10 ? 0xC0000095 : 0;
    if ( v14 < (unsigned __int64)v10 || v13 > v6 )
      break;
    if ( v11 == WORD1(a1[1].firstElementPtr) )
      goto LABEL_17;
    ++v9;
    v2 = (unsigned __int16 *)v13;
    if ( v9 >= v8 )
      goto LABEL_16;
  }
  v4 = -2147483643;
LABEL_17:
  if ( v4 >= 0 )
    return v2;
  return v1;
}


// ==================== 0x18000dae0: ?WbclGetCurrentElementDigestSize@@YAJPEAU_WBCL_Iterator@@PEAI@Z ====================
__int64 __fastcall WbclGetCurrentElementDigestSize(_WBCL_Iterator *a1, unsigned int *a2)
{
  unsigned int v2; // r9d
  unsigned int v5; // r11d
  __int64 result; // rax
  char *firstElementPtr; // rdx
  unsigned __int64 v8; // rsi
  char *v9; // rcx
  char *currentElementPtr; // rcx
  unsigned __int16 *v11; // rbx
  unsigned int v12; // ebp
  unsigned int v13; // r15d
  unsigned int DigestSizeUnchecked; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned __int16 *v17; // rcx
  unsigned int v18; // eax

  v2 = 0;
  v5 = 0;
  result = 0;
  if ( a1->logFormat == 1 )
  {
    v5 = 20;
    goto LABEL_20;
  }
  if ( a1->logFormat == 2 )
  {
    firstElementPtr = (char *)a1->firstElementPtr;
    v8 = -1;
    v9 = (char *)a1->firstElementPtr + a1->logSize;
    if ( v9 >= firstElementPtr )
      v8 = (unsigned __int64)v9;
    result = v9 < firstElementPtr ? 0xC0000095 : 0;
    if ( v9 >= firstElementPtr )
    {
      currentElementPtr = (char *)a1->currentElementPtr;
      v11 = (unsigned __int16 *)(currentElementPtr + 12);
      if ( (unsigned __int64)(currentElementPtr + 12) > v8 )
      {
LABEL_19:
        result = 2147483653LL;
        goto LABEL_20;
      }
      v12 = *((_DWORD *)currentElementPtr + 2);
      v5 = 4;
      if ( v12 > 5 )
      {
LABEL_9:
        result = 3221225621LL;
        goto LABEL_20;
      }
      v13 = 0;
      if ( v12 != 0 )
      {
        while ( (unsigned __int64)(v11 + 1) <= v8 )
        {
          DigestSizeUnchecked = WbclGetDigestSizeUnchecked(a1, *v11);
          v15 = DigestSizeUnchecked + 2;
          if ( (unsigned int)v15 < DigestSizeUnchecked )
            goto LABEL_9;
          v16 = DigestSizeUnchecked + 2;
          v17 = (unsigned __int16 *)((char *)v11 + v15);
          if ( v17 < v11 )
            goto LABEL_9;
          v11 = v17;
          if ( (unsigned __int64)v17 > v8 )
            goto LABEL_9;
          v18 = v5 + v16;
          if ( v18 < v5 )
          {
            v5 = 0xFFFFFFFF;
            goto LABEL_9;
          }
          ++v13;
          v5 = v18;
          result = v2;
          if ( v13 >= v12 )
            goto LABEL_20;
        }
        goto LABEL_19;
      }
    }
  }
LABEL_20:
  if ( a2 != nullptr )
  {
    if ( (int)result >= 0 )
      v2 = v5;
    *a2 = v2;
  }
  return result;
}


// ==================== 0x18000dbf8: ?WbclGetCurrentElementSize@@YAJPEAU_WBCL_Iterator@@PEAI@Z ====================
__int64 __fastcall WbclGetCurrentElementSize(_WBCL_Iterator *a1, unsigned int *a2)
{
  int CurrentElementDigestSize; // r8d
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0;
  CurrentElementDigestSize = WbclGetCurrentElementDigestSize(a1, &v7);
  if ( CurrentElementDigestSize >= 0 && a2 != nullptr )
  {
    CurrentElementDigestSize = WbclGetCurrentElementDataSize(a1, &v6);
    if ( CurrentElementDigestSize >= 0 )
      *a2 = v7 + v6 + 12;
  }
  return (unsigned int)CurrentElementDigestSize;
}


// ==================== 0x18000dc60: ?WbclGetDigestSizeUnchecked@@YAIPEAU_WBCL_Iterator@@G@Z ====================
__int64 __fastcall WbclGetDigestSizeUnchecked(_WBCL_Iterator *a1, __int16 a2)
{
  __int64 v2; // rax
  unsigned __int16 v4; // r8
  unsigned __int16 *digestSizes; // rdx

  v2 = 0;
  v4 = 20;
  while ( (unsigned int)v2 < a1->numberOfDigests )
  {
    digestSizes = (unsigned __int16 *)a1->digestSizes;
    if ( digestSizes[2 * v2] == a2 )
      return digestSizes[2 * v2 + 1];
    v2 = (unsigned int)(v2 + 1);
  }
  return v4;
}


// ==================== 0x18000dc90: WbclApiGetCurrentElement ====================
__int64 __fastcall WbclApiGetCurrentElement(
        _WBCL_Iterator *a1,
        _DWORD *a2,
        _DWORD *a3,
        unsigned __int16 **a4,
        unsigned int *a5,
        _QWORD *a6)
{
  unsigned int v7; // ebx
  _DWORD *currentElementPtr; // rcx
  int CurrentElementDataSize; // eax

  v7 = 0;
  currentElementPtr = a1->currentElementPtr;
  if ( currentElementPtr != nullptr && a1->currentElementSize != 0 && a2 != nullptr && a3 != nullptr )
  {
    *a2 = *currentElementPtr;
    *a3 = currentElementPtr[1];
    if ( a4 != nullptr )
      *a4 = WbclGetCurrentElementDigest(a1);
    if ( a5 != nullptr && (CurrentElementDataSize = WbclGetCurrentElementDataSize(a1, a5)) < 0 )
    {
      return CurrentElementDataSize | 0x10000000u;
    }
    else if ( a6 != nullptr )
    {
      *a6 = WbclGetCurrentElementData(a1);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}


// ==================== 0x18000dd2c: WbclApiInitIterator ====================
__int64 __fastcall WbclApiInitIterator(unsigned __int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // r12d
  __int64 v6; // rsi
  unsigned int CurrentElement; // ebx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rsi
  unsigned __int8 *CurrentElementData; // rax
  unsigned __int8 *v11; // r9
  unsigned __int8 *v12; // r11
  char *v13; // r8
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int8 *v18; // rax
  unsigned int v19; // r10d
  _WORD *v20; // r8
  bool v21; // zf
  __int64 v22; // rax
  int v24; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v25[3]; // [rsp+34h] [rbp-Ch] BYREF
  unsigned int v26; // [rsp+70h] [rbp+30h] BYREF
  int v27; // [rsp+88h] [rbp+48h] BYREF

  v25[0] = 0;
  v3 = 0;
  v26 = 0;
  v27 = 0;
  v24 = 0;
  v6 = a2;
  if ( a1 == 0 || a2 < 0x20 || a3 == 0 )
    return (unsigned int)-2147024809;
  *(_DWORD *)(a3 + 28) = 0;
  *(_QWORD *)(a3 + 32) = 0;
  *(_QWORD *)a3 = a1;
  *(_QWORD *)(a3 + 12) = a1;
  *(_DWORD *)(a3 + 40) = 1;
  *(_DWORD *)(a3 + 8) = a2;
  *(_DWORD *)(a3 + 24) = 65556;
  *(_WORD *)(a3 + 44) = 4;
  if ( (int)WbclGetCurrentElementSize((_WBCL_Iterator *)a3, &v26) < 0 )
    return (unsigned int)-2147024883;
  if ( (unsigned int)v6 < v26 )
    return (unsigned int)-2147024883;
  *(_DWORD *)(a3 + 20) = v26;
  CurrentElement = WbclApiGetCurrentElement((_WBCL_Iterator *)a3, &v27, &v24, nullptr, v25, nullptr);
  if ( CurrentElement != 0 )
    return (unsigned int)-2147024883;
  if ( v27 != 0 )
    return CurrentElement;
  if ( v24 != 3 )
    return CurrentElement;
  v8 = v25[0];
  if ( v25[0] < 0x21 )
    return CurrentElement;
  v9 = a1 + v6;
  CurrentElementData = WbclGetCurrentElementData((_WBCL_Iterator *)a3);
  v11 = CurrentElementData;
  if ( CurrentElementData == nullptr )
    return (unsigned int)-2147024883;
  if ( (unsigned __int64)CurrentElementData < a1 )
    return (unsigned int)-2147024883;
  v12 = &CurrentElementData[v8];
  if ( (unsigned __int64)&CurrentElementData[v8] >= v9 )
    return (unsigned int)-2147024883;
  v13 = (char *)((char *)&TCG_EfiSpecIdEventStruct_Signature_03 - (char *)CurrentElementData);
  do
  {
    v14 = (unsigned __int8)v13[(_QWORD)CurrentElementData];
    v15 = *CurrentElementData - v14;
    if ( v15 != 0 )
      break;
    ++CurrentElementData;
  }
  while ( v14 != 0 );
  if ( v15 != 0 && strcmp((const char *)v11, (const char *)&TCG_EfiSpecIdEventStruct_Signature_02) != 0 )
    return CurrentElement;
  if ( v11[21] != 0 && (v11[21] != 1 || v11[20] >= 2u) && (unsigned int)v8 >= 0x1C )
  {
    v16 = *((unsigned int *)v11 + 6);
    if ( (unsigned int)v16 <= 5 )
    {
      v17 = 4 * v16 + 28;
      if ( v8 < v17 )
        return (unsigned int)-2147024883;
      v18 = &v11[v17];
      if ( v18 >= v12 || (unsigned __int64)v18 >= v9 )
        return (unsigned int)-2147024883;
      v19 = 0;
      if ( (_DWORD)v16 != 0 )
      {
        v20 = v11 + 30;
        while ( 1 )
        {
          if ( *(v20 - 1) >= 0x2Au )
            return (unsigned int)-2147024883;
          if ( *(v20 - 1) == 4 )
            break;
          switch ( *(v20 - 1) )
          {
            case 0xB:
            case 0x12:
            case 0x27:
              v21 = *v20 == 32;
              goto LABEL_41;
            case 0xC:
            case 0x28:
              v21 = *v20 == 48;
              goto LABEL_41;
            case 0xD:
            case 0x29:
              v21 = *v20 == 64;
              goto LABEL_41;
            default:
              break;
          }
LABEL_42:
          v22 = (unsigned __int16)*(v20 - 1);
          ++v19;
          v20 += 2;
          v3 |= dword_180011610[v22];
          if ( v19 >= (unsigned int)v16 )
            goto LABEL_43;
        }
        v21 = *v20 == 20;
LABEL_41:
        if ( !v21 )
          return (unsigned int)-2147024883;
        goto LABEL_42;
      }
LABEL_43:
      *(_DWORD *)(a3 + 40) = v3;
      *(_QWORD *)(a3 + 32) = v11 + 28;
      *(_WORD *)(a3 + 26) = 2;
      *(_DWORD *)(a3 + 28) = v16;
      if ( (v3 & 2) != 0 )
      {
        *(_WORD *)(a3 + 44) = 11;
        *(_WORD *)(a3 + 24) = 32;
        goto LABEL_51;
      }
      if ( (v3 & 1) != 0 )
      {
        *(_WORD *)(a3 + 44) = 4;
        *(_WORD *)(a3 + 24) = 20;
        goto LABEL_51;
      }
      if ( (v3 & 4) != 0 )
      {
        *(_WORD *)(a3 + 44) = 12;
        *(_WORD *)(a3 + 24) = 48;
        goto LABEL_51;
      }
      if ( (v3 & 8) != 0 )
      {
        *(_WORD *)(a3 + 44) = 13;
        *(_WORD *)(a3 + 24) = 64;
LABEL_51:
        CurrentElement = WbclApiMoveToNextElement((_WBCL_Iterator *)a3);
        if ( CurrentElement != 0 )
          return (unsigned int)-2147024883;
        return CurrentElement;
      }
    }
  }
  return (unsigned int)-2147024846;
}


// ==================== 0x18000e018: WbclApiMoveToNextElement ====================
__int64 __fastcall WbclApiMoveToNextElement(_WBCL_Iterator *a1)
{
  unsigned int v1; // ebx
  char *currentElementPtr; // rcx
  char *v4; // rsi
  char *v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  currentElementPtr = (char *)a1->currentElementPtr;
  v9 = 0;
  if ( currentElementPtr != nullptr && a1->currentElementSize != 0 )
  {
    v4 = &currentElementPtr[a1->currentElementSize];
    if ( v4 < currentElementPtr )
      goto LABEL_12;
    v5 = (char *)a1->firstElementPtr + a1->logSize;
    if ( v5 < a1->firstElementPtr )
      goto LABEL_12;
    v6 = 32;
    if ( a1->logFormat == 2 )
      v6 = a1->digestSize + 18LL;
    if ( &v4[v6] < v4
      || &v4[v6] > v5
      || (a1->currentElementPtr = v4, (int)WbclGetCurrentElementSize(a1, &v9) < 0)
      || (v7 = v9, a1->currentElementSize = v9, &v4[v7] < v4)
      || &v4[v7] > v5 )
    {
LABEL_12:
      a1->currentElementPtr = nullptr;
      a1->currentElementSize = 0;
      return 1;
    }
  }
  return v1;
}


// ==================== 0x18000e0d0: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}


// ==================== 0x18000e1b0: _alloca_probe ====================
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = nullptr;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
    {
      StackLimit -= 4096;
      *StackLimit = 0;
    }
    while ( v1 != StackLimit );
  }
  return result;
}


// ==================== 0x18000e204: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}


// ==================== 0x18000e210: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


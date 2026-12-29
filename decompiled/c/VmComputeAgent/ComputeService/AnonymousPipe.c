// Binary: VmComputeAgent.exe
// Group:  ComputeService/AnonymousPipe.c
// Functions: 1

// ==================== 0x1400c07f8: ComputeService::AnonymousPipe::OpenAnonymousPipe(ulong,bool,bool) ====================
// Hidden C++ exception states: #wind=3
void **__fastcall ComputeService::AnonymousPipe::OpenAnonymousPipe(
        void **a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  int v4; // r14d
  int v5; // esi
  char *FileW; // rbx
  const char *v8; // r9
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-89h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-89h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-31h] BYREF
  void *NamedPipeFileHandle; // [rsp+B0h] [rbp-1h] BYREF
  void *FileHandle; // [rsp+B8h] [rbp+7h] BYREF
  union _LARGE_INTEGER DefaultTimeOut; // [rsp+C0h] [rbp+Fh] BYREF
  __int128 v18; // [rsp+C8h] [rbp+17h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp+27h] BYREF
  char *v20; // [rsp+E8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v4 = a4;
  v5 = a3;
  DefaultTimeOut.QuadPart = (LONGLONG)a1;
  FileW = (char *)CreateFileW(L"\\\\.\\pipe\\", 0x80000000, 3u, nullptr, 3u, 0, nullptr);
  v20 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\common\\compute\\AnonymousPipe.h",
      v8);
  DefaultTimeOut.QuadPart = -1200000000;
  v18 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = FileW;
  memset(&ObjectAttributes.Attributes, 0, 24);
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v18;
  IoStatusBlock = 0;
  NamedPipeFileHandle = (void *)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&NamedPipeFileHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v9 = NtCreateNamedPipeFile(
         &NamedPipeFileHandle,
         0x80100100,
         &ObjectAttributes,
         &IoStatusBlock,
         3u,
         2u,
         32 * (v5 ^ 1),
         0,
         0,
         0,
         1u,
         0x1000u,
         0x1000u,
         &DefaultTimeOut);
  if ( v9 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x59,
      (unsigned int)"onecore\\vm\\compute\\common\\compute\\AnonymousPipe.h",
      (const char *)(unsigned int)v9,
      dwCreationDisposition);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = NamedPipeFileHandle;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v18;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  FileHandle = (void *)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v10 = NtOpenFile(&FileHandle, 0x40100080u, &ObjectAttributes, &IoStatusBlock, 3u, (32 * (v4 ^ 1)) | 0x40);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x68,
      (unsigned int)"onecore\\vm\\compute\\common\\compute\\AnonymousPipe.h",
      (const char *)(unsigned int)v10,
      dwCreationDispositiona);
  *a1 = NamedPipeFileHandle;
  NamedPipeFileHandle = (void *)-1LL;
  a1[1] = FileHandle;
  FileHandle = (void *)-1LL;
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return a1;
}


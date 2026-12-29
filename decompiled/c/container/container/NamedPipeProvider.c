// Binary: container.dll
// Group:  container/NamedPipeProvider.c
// Functions: 1

// ==================== 0x180025e98: container::NamedPipeProvider::Setup(Schema::Containers::Definition::NamedPipeNamespace const &,void *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall container::NamedPipeProvider::Setup(
        container::NamedPipeProvider *this,
        const struct Schema::Containers::Definition::NamedPipeNamespace *a2,
        void *a3)
{
  _BYTE *FileW; // rbx
  const char *v6; // r9
  NTSTATUS v7; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  __int64 v9; // rsi
  __int64 v10; // r14
  const struct Schema::Containers::Definition::NamedPipeNamespace *v11; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-39h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  const struct Schema::Containers::Definition::NamedPipeNamespace *InputBuffer; // [rsp+D0h] [rbp+77h] BYREF
  _BYTE *v20; // [rsp+D8h] [rbp+7Fh]

  FileW = CreateFileW(L"\\\\.\\pipe", 0x40000000u, 3u, nullptr, 3u, 0x80u, nullptr);
  v20 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x93,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\namedpipe_provider.cpp",
      v6);
  InputBuffer = a2;
  IoStatusBlock = 0;
  v7 = NtFsControlFile(FileW, nullptr, nullptr, nullptr, &IoStatusBlock, 0x118048u, &InputBuffer, 8u, nullptr, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\namedpipe_provider.cpp",
      (const char *)(unsigned int)v7,
      dwCreationDisposition);
  CloseHandle(FileW);
  if ( *((_QWORD *)this + 1) != *(_QWORD *)this )
  {
    container::NamedPipe::OpenContainerNpfs(&InputBuffer, a2, v8);
    v9 = *(_QWORD *)this;
    v10 = *((_QWORD *)this + 1);
    v11 = InputBuffer;
    while ( v9 != v10 )
    {
      v20 = v16;
      v12 = std::wstring::wstring(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 32));
      v13 = std::wstring::wstring(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
      container::NamedPipe::CreateSymlink(v11, v13, v12);
      v9 += 64;
    }
    if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
  }
}


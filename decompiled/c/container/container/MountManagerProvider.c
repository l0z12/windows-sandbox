// Binary: container.dll
// Group:  container/MountManagerProvider.c
// Functions: 1

// ==================== 0x18002590c: container::MountManagerProvider::Setup(Schema::Containers::Definition::MountManagerNamespace const &,void *) ====================
// Hidden C++ exception states: #wind=5
void __fastcall container::MountManagerProvider::Setup(
        container::MountManagerProvider *this,
        const struct Schema::Containers::Definition::MountManagerNamespace *a2,
        void *a3)
{
  _BYTE *FileW; // rbx
  const char *v6; // r9
  const char *v7; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdi
  wint_t *v11; // rcx
  void **v12; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-69h] BYREF
  const struct Schema::Containers::Definition::MountManagerNamespace *InBuffer; // [rsp+48h] [rbp-61h] BYREF
  _BYTE *v16; // [rsp+50h] [rbp-59h]
  __int128 v17; // [rsp+58h] [rbp-51h] BYREF
  __int128 v18; // [rsp+68h] [rbp-41h]
  _BYTE v19[32]; // [rsp+78h] [rbp-31h] BYREF
  void *Src[2]; // [rsp+98h] [rbp-11h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-1h]
  unsigned __int64 v22; // [rsp+B0h] [rbp+7h]
  _BYTE v23[32]; // [rsp+B8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  InBuffer = a2;
  BytesReturned = 0;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, nullptr, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  v16 = FileW;
  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xD3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\mount_provider.cpp",
      v6);
  if ( !DeviceIoControl(FileW, 0x6DC054u, &InBuffer, 8u, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\mount_provider.cpp",
      v7);
  CloseHandle(FileW);
  v9 = *(_QWORD *)this;
  v10 = *((_QWORD *)this + 1);
  while ( v9 != v10 )
  {
    *(_OWORD *)Src = 0;
    v21 = 0;
    v22 = 7;
    LOWORD(Src[0]) = 0;
    container::GetContainerObjectRootPath(
      a2,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      v8);
    v11 = (wint_t *)v9;
    if ( *(_QWORD *)(v9 + 24) > 7u )
      v11 = *(wint_t **)v9;
    towupper(*v11);
    v16 = v19;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 32));
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v21) < 4 )
      std::_Xlen_string();
    v12 = Src;
    if ( v22 > 7 )
      v12 = (void **)Src[0];
    std::wstring::wstring(v23, 4, v12, v21);
    v13 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23,
            L"\\Device\\MountPointManager");
    v17 = 0;
    v18 = 0u;
    v17 = *(_OWORD *)v13;
    v18 = *((_OWORD *)v13 + 1);
    *((_QWORD *)v13 + 2) = 0;
    *((_QWORD *)v13 + 3) = 7;
    *(_WORD *)v13 = 0;
    container::MountManager::NotifyMountManager((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
    v9 += 64;
  }
}


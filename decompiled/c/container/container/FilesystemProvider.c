// Binary: container.dll
// Group:  container/FilesystemProvider.c
// Functions: 1

// ==================== 0x18002483c: container::FilesystemProvider::Setup(Schema::Containers::Definition::FilesystemNamespace const &,_WC_FILESYSTEM_PROVIDER const &,void *) ====================
// Hidden C++ exception states: #wind=11
void __fastcall container::FilesystemProvider::Setup(
        container::FilesystemProvider *this,
        const WCHAR *a2,
        const _WC_FILESYSTEM_PROVIDER *a3,
        void *a4)
{
  __int64 v6; // rsi
  char v7; // al
  const unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r8
  _GUID *v10; // r8
  int GuidFromMountPath; // eax
  container::FilesystemProvider *v12; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  const unsigned __int16 **v15; // rdi
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // r8
  const WCHAR *v19; // rcx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // rdx
  PCWSTR *v21; // r8
  int v22; // eax
  const WCHAR *v23; // rcx
  void *v24; // rdx
  unsigned int v25; // r8d
  const char *v26; // r9
  int FileSystemUnion; // eax
  int v28; // ecx
  unsigned int v29; // r15d
  unsigned __int16 *v30; // rax
  unsigned __int16 *v31; // rsi
  unsigned __int64 v32; // r11
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r10
  _QWORD *v36; // r9
  _QWORD *v37; // rcx
  unsigned __int64 v38; // rdx
  container::FilesystemProvider *v39; // r8
  int v40; // eax
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // r12
  __int64 v43; // rcx
  const WCHAR *v44; // rsi
  const unsigned __int16 **v45; // rcx
  __int64 v46; // r15
  __int64 v47; // r14
  const unsigned __int16 **v48; // rdi
  unsigned __int16 *v49; // rax
  unsigned __int16 *FileW; // rax
  const char *v51; // r9
  unsigned __int16 *v52; // rsi
  DWORD FileSize; // eax
  const struct std::_Value_init_tag *v54; // r8
  const char *v55; // r9
  DWORD v56; // r14d
  wil::details::in1diag3 *v57; // rcx
  const char *v58; // r9
  void *v59; // rcx
  unsigned __int64 v60; // rdx
  int v61; // r15d
  WCHAR *v62; // rsi
  int v63; // eax
  int v64; // eax
  wil::details::in1diag3 *v65; // rcx
  char *v66; // rdx
  WCHAR *v67; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-99h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-99h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-99h]
  int dwCreationDispositionc; // [rsp+20h] [rbp-99h]
  int dwCreationDispositiond; // [rsp+20h] [rbp-99h]
  const char *hTemplateFile; // [rsp+30h] [rbp-89h]
  unsigned __int16 **v74[2]; // [rsp+40h] [rbp-79h] BYREF
  const unsigned __int16 **v75; // [rsp+50h] [rbp-69h]
  int v76[2]; // [rsp+58h] [rbp-61h] BYREF
  DWORD NumberOfBytesRead[2]; // [rsp+60h] [rbp-59h] BYREF
  _QWORD v78[3]; // [rsp+68h] [rbp-51h]
  char v79; // [rsp+80h] [rbp-39h]
  PCWSTR FileName[3]; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int64 v81; // [rsp+A0h] [rbp-19h]
  LPVOID lpBuffer[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-1h]
  __int64 v84; // [rsp+C0h] [rbp+7h]
  unsigned __int16 *v85[2]; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *(_QWORD *)v76 = a3;
  v6 = 0;
  if ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3) == 0
    || (v7 = 1, a3 != nullptr) )
  {
    v7 = 0;
  }
  LOBYTE(dwCreationDisposition) = v7;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x157,
    (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
    (const char *)0x80070057LL,
    dwCreationDisposition,
    (bool)"Job handle cannot be null if bindings are supplied.",
    hTemplateFile);
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_OWORD *)v85 = 0;
    v8 = (const unsigned __int16 *)this;
    if ( *((_QWORD *)this + 3) > 7u )
      v8 = *(const unsigned __int16 **)this;
    *(_OWORD *)lpBuffer = 0;
    v83 = 0;
    v84 = 0;
    v9 = -1;
    do
      ++v9;
    while ( v8[v9] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpBuffer,
      v8,
      v9);
    GuidFromMountPath = container::FilesystemProvider::Details::ExtractGuidFromMountPath(
                          (container::FilesystemProvider::Details *)lpBuffer,
                          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v85,
                          v10);
    if ( GuidFromMountPath < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x168,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
        (const char *)(unsigned int)GuidFromMountPath,
        dwCreationDispositiona);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpBuffer);
    *(__m128i *)v74 = 0;
    v75 = nullptr;
    v12 = this;
    if ( *((_QWORD *)this + 3) > 7u )
      v12 = *(container::FilesystemProvider **)this;
    *(_QWORD *)NumberOfBytesRead = v12;
    std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>(
      (std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)v74,
      nullptr,
      (const unsigned __int16 **)NumberOfBytesRead);
    v13 = 0;
    v14 = *((_QWORD *)this + 5);
    v15 = (const unsigned __int16 **)v74[1];
    if ( 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 6) - v14) >> 4) != 0 )
    {
      do
      {
        v16 = (const unsigned __int16 *)(v6 + v14 + 16);
        if ( *((_QWORD *)v16 + 3) > 7u )
          v16 = *(const unsigned __int16 **)v16;
        *(_QWORD *)NumberOfBytesRead = v16;
        if ( v15 == v75 )
        {
          std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>(
            (std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)v74,
            v15,
            (const unsigned __int16 **)NumberOfBytesRead);
          v15 = (const unsigned __int16 **)v74[1];
        }
        else
        {
          *v15++ = v16;
          v74[1] = (unsigned __int16 **)v15;
        }
        ++v13;
        v6 += 48;
        v14 = *((_QWORD *)this + 5);
      }
      while ( v13 < 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 6) - v14) >> 4) );
    }
    v17 = (const unsigned __int16 *)this;
    if ( *((_QWORD *)this + 3) > 7u )
      v17 = *(const unsigned __int16 **)this;
    *(_OWORD *)lpBuffer = 0;
    v83 = 0;
    v84 = 0;
    v18 = -1;
    do
      ++v18;
    while ( v17[v18] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpBuffer,
      v17,
      v18);
    container::FilesystemProvider::Details::GetUnionConfigPath(FileName);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpBuffer);
    v19 = (const WCHAR *)FileName;
    if ( v81 > 7 )
      v19 = FileName[0];
    if ( RtlDoesFileExists_U(v19) != 0 )
    {
      v21 = FileName;
      if ( v81 > 7 )
        v21 = (PCWSTR *)FileName[0];
      dwCreationDispositionb = v76[0];
      v22 = MigrateFileSystemUnion(v74[0], (unsigned int)(((char *)v15 - (char *)v74[0]) >> 3), v21, v85);
      if ( v22 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x17F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
          (const char *)(unsigned int)v22,
          dwCreationDispositionb);
      v23 = (const WCHAR *)FileName;
      if ( v81 > 7 )
        v23 = FileName[0];
      if ( !DeleteFileW(v23) )
        wil::details::in1diag3::_Log_GetLastError(retaddr, v24, v25, v26);
    }
    else
    {
      container::FilesystemProvider::Details::InitializeSandbox(this, v20);
      dwCreationDispositionc = v76[0];
      FileSystemUnion = CreateFileSystemUnion(v85, v74[0], (unsigned int)(((char *)v15 - (char *)v74[0]) >> 3), 0);
      if ( FileSystemUnion < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x191,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
          (const char *)(unsigned int)FileSystemUnion,
          dwCreationDispositionc);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)FileName);
    std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)v74);
    goto LABEL_51;
  }
  v28 = *((_DWORD *)this + 8);
  if ( v28 != 0 )
  {
    if ( v28 != 1 )
      goto LABEL_41;
    v29 = 1;
  }
  else
  {
    v29 = 0;
  }
  if ( *((_DWORD *)this + 9) >= 2u )
LABEL_41:
    __fastfail(5u);
  v30 = (unsigned __int16 *)operator new[](
                              saturated_mul(
                                0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4),
                                0x20u));
  v31 = v30;
  v85[0] = v30;
  v32 = 0;
  v33 = *((_QWORD *)this + 6);
  v34 = *((_QWORD *)this + 5);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v33 - v34) >> 4) != 0 )
  {
    v35 = 0;
    v36 = v30 + 12;
    do
    {
      *(__m128i *)(v36 - 3) = *(__m128i *)(v35 + v34);
      *((_DWORD *)v36 - 2) = 0;
      v37 = (_QWORD *)(v35 + *((_QWORD *)this + 5) + 16LL);
      if ( v37[3] > 7u )
        v37 = (_QWORD *)*v37;
      *v36 = v37;
      ++v32;
      v35 += 48;
      v36 += 4;
      v33 = *((_QWORD *)this + 6);
      v34 = *((_QWORD *)this + 5);
    }
    while ( v32 < 0xAAAAAAAAAAAAAAABuLL * ((v33 - v34) >> 4) );
  }
  v38 = 0xAAAAAAAAAAAAAAABuLL * ((v33 - v34) >> 4);
  v39 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v39 = *(container::FilesystemProvider **)this;
  dwCreationDispositiond = v38;
  v40 = WcAttachFilterEx(*(_QWORD *)v76, v29, v39, v30);
  if ( v40 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
      (const char *)(unsigned int)v40,
      dwCreationDispositiond);
  operator delete(v31, v41);
LABEL_51:
  FileName[0] = (PCWSTR)v76;
  FileName[1] = (PCWSTR)this;
  FileName[2] = a2;
  qmemcpy(v78, FileName, sizeof(v78));
  v79 = 1;
  v42 = 0;
  v43 = *((_QWORD *)this + 8);
  if ( 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 9) - v43) >> 3) != 0 )
  {
    do
    {
      v44 = (const WCHAR *)(v43 + 56 * v42);
      *(__m128i *)v74 = 0;
      v45 = nullptr;
      v75 = nullptr;
      v46 = *((_QWORD *)v44 + 5);
      v47 = *((_QWORD *)v44 + 4);
      v48 = nullptr;
      while ( v47 != v46 )
      {
        v49 = (unsigned __int16 *)v47;
        if ( *(_QWORD *)(v47 + 24) > 7u )
          v49 = *(unsigned __int16 **)v47;
        v85[0] = v49;
        if ( v48 == v45 )
        {
          std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>(
            (std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)v74,
            v48,
            (const unsigned __int16 **)v85);
          v45 = v75;
          v48 = (const unsigned __int16 **)v74[1];
        }
        else
        {
          *v48++ = v49;
          v74[1] = (unsigned __int16 **)v48;
        }
        v47 += 32;
      }
      memset(FileName, 0, sizeof(FileName));
      if ( *((_QWORD *)v44 + 3) > 7u )
        v44 = *(const WCHAR **)v44;
      FileW = (unsigned __int16 *)CreateFileW(v44, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
      v52 = FileW;
      v85[0] = FileW;
      if ( FileW == (unsigned __int16 *)-1LL )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0xD9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
          v51);
      FileSize = GetFileSize(FileW, nullptr);
      v56 = FileSize;
      v57 = retaddr;
      if ( FileSize == -1 )
        goto LABEL_84;
      NumberOfBytesRead[0] = 0;
      *(__m128i *)lpBuffer = 0;
      v83 = 0;
      if ( FileSize != 0 )
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
          (std::vector<unsigned char, class std::allocator<unsigned char>> *)lpBuffer,
          FileSize,
          v54);
      if ( !ReadFile(v52, lpBuffer[0], v56, NumberOfBytesRead, nullptr) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0xE8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
          v58);
      std::vector<unsigned char>::operator=(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)FileName,
        (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)lpBuffer);
      v59 = lpBuffer[0];
      if ( lpBuffer[0] != nullptr )
      {
        v60 = v83 - (unsigned __int64)lpBuffer[0];
        if ( v83 - (unsigned __int64)lpBuffer[0] >= 0x1000 )
        {
          v60 += 39LL;
          v59 = *((void **)lpBuffer[0] - 1);
          if ( (unsigned __int64)((char *)lpBuffer[0] - (char *)v59 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v59, v60);
LABEL_83:
            _o__invalid_parameter_noinfo_noreturn(v65, v66);
LABEL_84:
            wil::details::in1diag3::_Throw_GetLastError(
              v57,
              (void *)0xDD,
              (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
              v55);
          }
        }
        operator delete(v59, v60);
      }
      if ( v52 != nullptr )
        CloseHandle(v52);
      v61 = (int)FileName[1];
      v62 = (WCHAR *)FileName[0];
      if ( v42 != 0 )
      {
        v63 = BfSetupFilterBatched(*(_QWORD *)v76, 0, FileName[0], (char *)FileName[1] - (char *)FileName[0]);
        if ( v63 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x209,
            (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
            (const char *)(unsigned int)v63,
            0x20000000);
      }
      v64 = BfSetupFilterBatched(*(_QWORD *)v76, 0, v62, (unsigned int)(v61 - (_DWORD)v62));
      v65 = retaddr;
      if ( v64 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x22D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\filesystem_provider.cpp",
          (const char *)(unsigned int)v64,
          209);
      if ( v62 != nullptr )
      {
        v66 = (char *)((char *)FileName[2] - (char *)v62);
        v67 = v62;
        if ( (PCWSTR)((char *)FileName[2] - (char *)v62) >= (PCWSTR)0x1000 )
        {
          v66 += 39;
          v62 = *((WCHAR **)v62 - 1);
          if ( (unsigned __int64)((char *)v67 - (char *)v62 - 8) > 0x1F )
            goto LABEL_83;
        }
        operator delete(v62, (unsigned __int64)v66);
      }
      std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)v74);
      ++v42;
      v43 = *((_QWORD *)this + 8);
    }
    while ( v42 < 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 9) - v43) >> 3) );
  }
}


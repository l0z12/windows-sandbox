// Binary: VmComputeAgent.exe
// Group:  ComputeService/Storage.c
// Functions: 10

// ==================== 0x140044794: ComputeService::Storage::ConvertContainerPathToHostPath(ushort const *,ushort const *) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::Storage::ConvertContainerPathToHostPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const WCHAR *a2,
        _WORD *a3)
{
  const WCHAR *v4; // r8
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( ((*a3 - 67) & 0xFFDF) != 0 || a3[1] != 58 || a3[2] != 92 || *(v4 = a3 + 3) == 92 )
  {
    v6 = wil::verify_hresult<long>((wil *)0x80070057LL, (int)a2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E7,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
      (const char *)v6,
      v7);
  }
  CommonUtilities::CombineFilePath(this, a2, v4);
  return this;
}

// ==================== 0x140044808: ComputeService::Storage::CreateDirectoryChainInJobFake(ushort const *,void *,bool,bool,bool) ====================
// Hidden C++ exception states: #wind=2
wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *__fastcall ComputeService::Storage::CreateDirectoryChainInJobFake(
        void **this,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned __int8 a6)
{
  const WCHAR *v7; // rcx
  HRESULT v8; // eax
  const WCHAR *v9; // r14
  PCWSTR v10; // rcx
  unsigned __int64 v11; // rdx
  PCWSTR *v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  PCWSTR *v15; // rax
  PCWSTR *v16; // rax
  int v17; // eax
  __int64 v18; // r9
  int v19; // edx
  void *v20; // r8
  void **v21; // rax
  void **v22; // rsi
  const char *v23; // r9
  PCWSTR *v24; // r14
  int v26; // [rsp+20h] [rbp-59h]
  HANDLE hObject[2]; // [rsp+58h] [rbp-21h] BYREF
  PCWSTR ppszRootEnd; // [rsp+68h] [rbp-11h] BYREF
  PCWSTR pszPath[2]; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp+7h]
  unsigned __int64 v31; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  hObject[1] = this;
  *this = nullptr;
  *this = (void *)-1LL;
  CommonUtilities::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPath,
    a2,
    L".\\");
  ppszRootEnd = nullptr;
  v7 = (const WCHAR *)pszPath;
  if ( v31 > 7 )
    v7 = pszPath[0];
  v8 = PathCchSkipRoot(v7, &ppszRootEnd);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x18A,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
      (const char *)(unsigned int)v8,
      v26);
  v9 = (const WCHAR *)pszPath;
  v10 = pszPath[0];
  v11 = v31;
  if ( v31 > 7 )
    v9 = pszPath[0];
  v12 = pszPath;
  if ( v31 > 7 )
    v12 = (PCWSTR *)pszPath[0];
  v13 = ((char *)ppszRootEnd - (char *)v12) >> 1;
  v14 = v30;
  while ( v13 < v14 )
  {
    v15 = pszPath;
    if ( v11 > 7 )
      v15 = (PCWSTR *)v10;
    if ( *((_WORD *)v15 + v13) == 92 )
    {
      v16 = pszPath;
      if ( v11 > 7 )
        v16 = (PCWSTR *)v10;
      *((_WORD *)v16 + v13) = 0;
      if ( v13 == v30 - 1 )
      {
        v17 = a6 ^ 1;
        v18 = (unsigned int)((v17 + 2) << 30);
        v19 = 2 * v17 + 1;
      }
      else
      {
        v19 = 3;
        v18 = 3221225472LL;
      }
      v20 = nullptr;
      if ( (char *)*this - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        v20 = *this;
      v21 = (void **)ComputeService::Storage::OpenDirectoryInJobFake(hObject, v9, v20, v18, v19, 3, 0);
      v22 = v21;
      if ( this != v21 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)this,
          *v21);
        *v22 = (void *)-1LL;
      }
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
      if ( a5 != 0 && !SetFileAttributesW(v9, 2u) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1BA,
          (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
          v23);
      v24 = pszPath;
      v10 = pszPath[0];
      v11 = v31;
      if ( v31 > 7 )
        v24 = (PCWSTR *)pszPath[0];
      v9 = (const WCHAR *)v24 + v13 + 1;
      v14 = v30;
    }
    ++v13;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPath);
  return (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)this;
}

// ==================== 0x140044a28: ComputeService::Storage::CreateMappedDirectoryLink(ushort const *,ushort const *,ushort const *,void *) ====================
// Hidden C++ exception states: #wind=5
void __fastcall ComputeService::Storage::CreateMappedDirectoryLink(
        const WCHAR *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r14
  __int16 v11; // r15
  char *v12; // rbx
  _WORD *v13; // rsi
  unsigned __int16 v14; // di
  void **v15; // r8
  __int64 v16; // rcx
  unsigned __int16 v17; // r15
  unsigned __int16 v18; // dx
  void **v19; // r8
  const char *v20; // r9
  void *v21; // rcx
  unsigned __int64 v22; // rdx
  int lpOutBuffer; // [rsp+20h] [rbp-99h]
  __int64 v24; // [rsp+40h] [rbp-79h] BYREF
  void *lpInBuffer[2]; // [rsp+48h] [rbp-71h] BYREF
  __int64 v26; // [rsp+58h] [rbp-61h]
  DWORD BytesReturned; // [rsp+60h] [rbp-59h] BYREF
  HANDLE hDevice; // [rsp+68h] [rbp-51h] BYREF
  void *v29[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v30; // [rsp+80h] [rbp-39h]
  unsigned __int64 v31; // [rsp+88h] [rbp-31h]
  void *Source[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-19h]
  unsigned __int64 v34; // [rsp+A8h] [rbp-11h]
  _QWORD v35[4]; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  ComputeService::Storage::ConvertContainerPathToHostPath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
    this,
    a2);
  hDevice = nullptr;
  v7 = (const WCHAR *)v35;
  if ( v35[3] > 7u )
    v7 = (const WCHAR *)v35[0];
  ComputeService::Storage::CreateDirectoryChainInJobFake(&hDevice, v7, v5, v6, 0, 0);
  *(_OWORD *)Source = 0;
  v33 = 0;
  v34 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Source,
    L"\\ContainerMappedDirectories\\",
    0x1Cu);
  *(_OWORD *)v29 = 0;
  v30 = 0;
  v31 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
    L"\\\\?\\ContainerMappedDirectories\\",
    0x1Fu);
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( a3[v9] != 0 );
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Source,
    a3,
    v9);
  do
    ++v8;
  while ( a3[v8] != 0 );
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
    a3,
    v8);
  v10 = 2 * (v33 + v30) + 24;
  if ( v10 > 0xFFFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21A,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
      (const char *)0x80070057LL,
      lpOutBuffer);
  v11 = 2 * (v33 + v30) + 4;
  *(__m128i *)lpInBuffer = 0;
  v26 = 0;
  if ( 2 * (v33 + v30) != -24 )
  {
    std::vector<unsigned char>::_Buy_nonzero(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)lpInBuffer,
      2 * (v33 + v30) + 24);
    v12 = (char *)lpInBuffer[0] + v10;
    memset_0(lpInBuffer[0], 0, v10);
    lpInBuffer[1] = v12;
    v24 = 0;
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>((std::_Tidy_guard<class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v24);
  }
  v13 = lpInBuffer[0];
  *(_DWORD *)lpInBuffer[0] = -1610612724;
  v13[2] = v10 - 8;
  v14 = 2 * v33;
  v13[4] = 0;
  v13[5] = v14;
  v15 = Source;
  if ( v34 > 7 )
    v15 = (void **)Source[0];
  memcpy_s((char *)lpInBuffer[0] + 20, (unsigned __int16)(v10 - 20), v15, v14);
  v16 = (unsigned __int16)(v14 + 2);
  v17 = -2 - v14 + v11;
  v18 = 2 * v30;
  v13[6] = v16;
  v13[7] = v18;
  v19 = v29;
  if ( v31 > 7 )
    v19 = (void **)v29[0];
  memcpy_s((char *)lpInBuffer[0] + v16 + 20, v17, v19, v18);
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x900A4u, v13, v10, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x23C,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
      v20);
  v21 = lpInBuffer[0];
  if ( lpInBuffer[0] != nullptr )
  {
    v22 = v26 - (unsigned __int64)lpInBuffer[0];
    if ( v26 - (unsigned __int64)lpInBuffer[0] >= 0x1000 )
    {
      v22 += 39LL;
      v21 = *((void **)lpInBuffer[0] - 1);
      if ( (unsigned __int64)((char *)lpInBuffer[0] - (char *)v21 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v21, v22);
        __debugbreak();
      }
    }
    operator delete(v21, v22);
    *(__m128i *)lpInBuffer = 0;
    v26 = 0;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Source);
  if ( (char *)hDevice - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hDevice);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
}

// ==================== 0x140044d14: ComputeService::Storage::DeleteMappedDirectoryLink(ushort const *,ushort const *,void *) ====================
// Hidden C++ exception states: #wind=3
char __fastcall ComputeService::Storage::DeleteMappedDirectoryLink(
        const WCHAR *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        void *a4)
{
  _QWORD *v4; // rdx
  HANDLE v5; // rbx
  char *v6; // rdi
  _WORD *v7; // rdi
  signed int LastError; // eax
  int v9; // edx
  void *v10; // rcx
  unsigned __int64 v11; // rdx
  BOOL v13; // eax
  const char *v14; // r9
  wil::details::in1diag3 *v15; // rcx
  unsigned int v16; // eax
  int lpOutBuffer; // [rsp+20h] [rbp-49h]
  __int64 v18; // [rsp+50h] [rbp-19h] BYREF
  void *lpInBuffer[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v20; // [rsp+68h] [rbp-1h]
  DWORD BytesReturned; // [rsp+70h] [rbp+7h] BYREF
  HANDLE hDevice; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v23[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  ComputeService::Storage::ConvertContainerPathToHostPath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23,
    this,
    a2);
  hDevice = nullptr;
  v4 = v23;
  if ( v23[3] > 7u )
    v4 = (_QWORD *)v23[0];
  ComputeService::Storage::OpenDirectoryInJobFake(&hDevice, v4, 0, 0x40000000, 3, 1, 0x200000);
  v5 = hDevice;
  if ( (((unsigned __int64)hDevice + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( (char *)hDevice - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
LABEL_13:
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
      return 0;
    }
LABEL_12:
    CloseHandle(v5);
    goto LABEL_13;
  }
  *(__m128i *)lpInBuffer = 0;
  v20 = 0;
  std::vector<unsigned char>::_Buy_nonzero(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)lpInBuffer,
    0x4000u);
  v6 = (char *)lpInBuffer[0] + 0x4000;
  memset_0(lpInBuffer[0], 0, 0x4000u);
  lpInBuffer[1] = v6;
  v18 = 0;
  std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>((std::_Tidy_guard<class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v18);
  v7 = lpInBuffer[0];
  BytesReturned = 0;
  if ( !DeviceIoControl(
          v5,
          0x900A8u,
          nullptr,
          0,
          lpInBuffer[0],
          LODWORD(lpInBuffer[1]) - LODWORD(lpInBuffer[0]),
          &BytesReturned,
          nullptr) )
  {
    LastError = GetLastError();
    if ( LastError != 4390 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v16 = wil::verify_hresult<long>((wil *)(unsigned int)LastError, v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27F,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
        (const char *)v16,
        lpOutBuffer);
    }
  }
  else if ( *(_DWORD *)v7 == -1610612724
         && (v7[5] & 0xFFFEu) >= 0x38
         && wcsncmp(L"\\ContainerMappedDirectories\\", &v7[(unsigned __int16)v7[4] + 10], 0x1Cu) == 0 )
  {
    v7[2] = 0;
    v13 = DeviceIoControl(v5, 0x900ACu, v7, 8u, nullptr, 0, &BytesReturned, nullptr);
    v15 = retaddr;
    if ( !v13 )
      goto LABEL_24;
    v10 = lpInBuffer[0];
    if ( lpInBuffer[0] != nullptr )
    {
      v11 = v20 - (unsigned __int64)lpInBuffer[0];
      if ( v20 - (unsigned __int64)lpInBuffer[0] >= 0x1000 )
      {
        v11 += 39LL;
        v10 = *((void **)lpInBuffer[0] - 1);
        if ( (unsigned __int64)((char *)lpInBuffer[0] - (char *)v10 - 8) > 0x1F )
        {
LABEL_23:
          _o__invalid_parameter_noinfo_noreturn(v10, v11);
LABEL_24:
          wil::details::in1diag3::Throw_GetLastError(
            v15,
            (void *)0x298,
            (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
            v14);
        }
      }
      operator delete(v10, v11);
      *(__m128i *)lpInBuffer = 0;
      v20 = 0;
    }
    CloseHandle(v5);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
    return 1;
  }
  v10 = lpInBuffer[0];
  if ( lpInBuffer[0] == nullptr )
    goto LABEL_12;
  v11 = v20 - (unsigned __int64)lpInBuffer[0];
  if ( v20 - (unsigned __int64)lpInBuffer[0] < 0x1000
    || (v11 += 39LL,
        v10 = *((void **)lpInBuffer[0] - 1),
        (unsigned __int64)((char *)lpInBuffer[0] - (char *)v10 - 8) <= 0x1F) )
  {
    operator delete(v10, v11);
    *(__m128i *)lpInBuffer = 0;
    v20 = 0;
    goto LABEL_12;
  }
  goto LABEL_23;
}

// ==================== 0x1400453bc: ComputeService::Storage::GetPathByHandle(void *,ulong) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::Storage::GetPathByHandle(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        HANDLE hFile,
        DWORD dwFlags)
{
  WCHAR *v6; // rdx
  DWORD FinalPathNameByHandleW; // eax
  unsigned __int16 v8; // r8
  const char *v9; // r9
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  std::wstring::resize(this, 0x104u, dwFlags);
  do
  {
    v6 = (WCHAR *)this;
    if ( *((_QWORD *)this + 3) > 7u )
      v6 = *(WCHAR **)this;
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, v6, *((_DWORD *)this + 4), dwFlags);
    if ( FinalPathNameByHandleW == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x69,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
        v9);
    v10 = FinalPathNameByHandleW;
    v11 = *((_QWORD *)this + 2);
    std::wstring::resize(this, FinalPathNameByHandleW, v8);
  }
  while ( v10 > v11 );
  return this;
}

// ==================== 0x1400455d8: ComputeService::Storage::IsDriveLetter(ushort const *,char *) ====================
char __fastcall ComputeService::Storage::IsDriveLetter(ComputeService::Storage *this, unsigned __int16 *a2, char *a3)
{
  if ( __isascii(*(unsigned __int16 *)this) == 0
    || (unsigned int)_o_isalpha(*(unsigned __int16 *)this) == 0
    || *((_WORD *)this + 1) != 58
    || *((_WORD *)this + 2) != 0 )
  {
    return 0;
  }
  if ( a2 != nullptr )
    *(_BYTE *)a2 = toupper(*(unsigned __int16 *)this);
  return 1;
}

// ==================== 0x140045658: ComputeService::Storage::IsPathReadOnly(ushort const *) ====================
char __fastcall ComputeService::Storage::IsPathReadOnly(const WCHAR *this, const unsigned __int16 *a2)
{
  DWORD FileAttributesW; // eax
  const char *v3; // r9
  const char *v5; // r9
  __int64 *v6; // rdx
  __int64 v7; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h]

  FileAttributesW = GetFileAttributesW(this);
  if ( FileAttributesW == -1 )
  {
    try
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2EB,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
        v3);
    }
    catch ( ... )
    {
      v6 = &v7;
      wil::details::in1diag3::Log_CaughtException(
        (wil::details::in1diag3 *)v6[5],
        (void *)0x2EF,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
        v5);
      return v9;
    }
  }
  return FileAttributesW & 1;
}

// ==================== 0x1400456a4: ComputeService::Storage::OpenDirectoryInJobFake(ushort const *,void *,ulong,ulong,ulong,ulong,void *,bool *) ====================
// Hidden C++ exception states: #wind=1
void **__fastcall ComputeService::Storage::OpenDirectoryInJobFake(
        void **a1,
        const WCHAR *a2,
        void *a3,
        ACCESS_MASK a4,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        int a7)
{
  int v10; // eax
  NTSTATUS v11; // edi
  void *v12; // rdx
  unsigned int v13; // r8d
  int v15; // [rsp+20h] [rbp-C1h]
  int v16; // [rsp+20h] [rbp-C1h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-79h] BYREF
  void *FileHandle; // [rsp+98h] [rbp-49h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-41h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-31h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+37h]

  FileHandle = a1;
  DestinationString = 0;
  UnicodeString = 0;
  if ( a3 != nullptr )
  {
    RtlInitUnicodeString(&DestinationString, a2);
  }
  else
  {
    v10 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a2, &UnicodeString, 0, 0);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x122,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
        (const char *)(unsigned int)v10,
        v15);
    DestinationString = UnicodeString;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  IoStatusBlock = 0;
  FileHandle = (void *)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v11 = NtCreateFile(
          &FileHandle,
          a4,
          &ObjectAttributes,
          &IoStatusBlock,
          nullptr,
          0x80u,
          ShareAccess,
          CreateDisposition,
          a7 | 1,
          nullptr,
          0);
  RtlFreeUnicodeString(&UnicodeString);
  if ( v11 != -1073741766 )
  {
    if ( v11 >= 0 )
    {
      *a1 = FileHandle;
      return a1;
    }
LABEL_13:
    wil::details::in1diag3::Throw_NtStatus(retaddr, v12, v13, (const char *)(unsigned int)v11, v16);
  }
  if ( CreateDisposition != 1 )
    goto LABEL_13;
  *a1 = (void *)-1LL;
  if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(FileHandle);
  return a1;
}

// ==================== 0x140045848: ComputeService::Storage::ResolveContainerStoragePath(ushort const *) ====================
// Hidden C++ exception states: #wind=2
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::Storage::ResolveContainerStoragePath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        PCWSTR pszPathIn,
        unsigned __int16 a3)
{
  WCHAR *v5; // rdi
  const WCHAR *v6; // rcx
  const char *v7; // r9
  unsigned __int16 v8; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  unsigned __int64 v10; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rax
  LPCWSTR lpszVolumeMountPoint[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  std::wstring::resize(this, 0x32u, a3);
  v5 = (WCHAR *)this;
  if ( *((_QWORD *)this + 3) > 7u )
    v5 = *(WCHAR **)this;
  CommonUtilities::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint,
    pszPathIn,
    L".\\");
  v6 = (const WCHAR *)lpszVolumeMountPoint;
  if ( lpszVolumeMountPoint[3] > (LPCWSTR)7 )
    v6 = lpszVolumeMountPoint[0];
  if ( !GetVolumeNameForVolumeMountPointW(v6, v5, 0x32u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5E2,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
      v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint);
  v9 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  v10 = -1;
  do
    ++v10;
  while ( *((_WORD *)v9 + v10) != 0 );
  std::wstring::resize(this, v10, v8);
  v11 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v11 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  v12 = *((_QWORD *)this + 2);
  if ( *((_WORD *)v11 + v12 - 1) == 92 )
  {
    v13 = v12 - 1;
    v14 = this;
    if ( *((_QWORD *)this + 3) > 7u )
      v14 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = v13;
    *((_WORD *)v14 + v13) = 0;
  }
  return this;
}

// ==================== 0x140045978: ComputeService::Storage::ResolveDirectoryPath(ushort const *) ====================
// Hidden C++ exception states: #wind=3
_QWORD *__fastcall ComputeService::Storage::ResolveDirectoryPath(_QWORD *a1, const WCHAR *a2)
{
  _OWORD *v2; // rsi
  const WCHAR *v3; // rcx
  char *FileW; // rbx
  const char *v5; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *PathByHandle; // rax
  __int128 *p_Src; // rax
  __int64 v8; // rcx
  __int128 *v9; // rax
  _QWORD *result; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  unsigned __int64 v12; // r8
  _BYTE v15[32]; // [rsp+58h] [rbp-80h] BYREF
  __int128 Src; // [rsp+78h] [rbp-60h] BYREF
  __int128 v17; // [rsp+88h] [rbp-50h]
  char *v18; // [rsp+98h] [rbp-40h]
  LPCWSTR lpFileName[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v2 = a1;
    CommonUtilities::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
      a2,
      L".\\");
    v3 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] > (LPCWSTR)7 )
      v3 = lpFileName[0];
    FileW = (char *)CreateFileW(v3, 0x80000000, 1u, nullptr, 3u, 0x2000000u, nullptr);
    v18 = FileW;
    if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD6,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\storageutilities.cpp",
        v5);
    try
    {
      Src = 0;
      *(_QWORD *)&v17 = 0;
      *((_QWORD *)&v17 + 1) = 7;
      LOWORD(Src) = 0;
      PathByHandle = ComputeService::Storage::GetPathByHandle(
                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
                       FileW,
                       9u);
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&Src,
        PathByHandle);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    }
    catch ( ... )
    {
      v11 = ComputeService::Storage::GetPathByHandle(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
              v18,
              8u);
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&Src,
        v11);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
      FileW = v18;
      v2 = a1;
    }
    p_Src = &Src;
    if ( *((_QWORD *)&v17 + 1) > 7u )
      p_Src = (__int128 *)Src;
    v8 = v17;
    if ( *((_WORD *)p_Src + v17 - 1) != 92 )
    {
      if ( (unsigned __int64)v17 >= *((_QWORD *)&v17 + 1) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(&Src);
      }
      else
      {
        *(_QWORD *)&v17 = v17 + 1;
        v9 = &Src;
        if ( *((_QWORD *)&v17 + 1) > 7u )
          v9 = (__int128 *)Src;
        *(_DWORD *)((char *)v9 + 2 * v8) = 92;
      }
    }
    *v2 = Src;
    v2[1] = v17;
    *(_QWORD *)&v17 = 0;
    *((_QWORD *)&v17 + 1) = 7;
    LOWORD(Src) = 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
    result = v2;
  }
  catch ( ... )
  {
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    v12 = -1;
    do
      ++v12;
    while ( a2[v12] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a1,
      a2,
      v12);
    return a1;
  }
  return result;
}


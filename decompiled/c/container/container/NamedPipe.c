// Binary: container.dll
// Group:  container/NamedPipe.c
// Functions: 1

// ==================== 0x180025d1c: container::NamedPipe::OpenContainerNpfs(void *) ====================
// Hidden C++ exception states: #wind=7
_QWORD *__fastcall container::NamedPipe::OpenContainerNpfs(
        _QWORD *a1,
        void *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  const WCHAR *v6; // rcx
  HANDLE FileW; // rax
  const char *v8; // r9
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-39h] BYREF
  __m128i v11; // [rsp+60h] [rbp-29h]
  _OWORD v12[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v13[4]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v14[32]; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v12[0] = 0;
  v12[1] = _xmm;
  LOWORD(v12[0]) = 0;
  container::GetContainerObjectRootPath(
    a2,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
    a3);
  memset(v13, 0, sizeof(v13));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    L"\\\\?\\",
    4u);
  v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(v14, v13, v12);
  v5 = std::wstring::append(v4, L"\\Device\\NamedPipe");
  *(_OWORD *)lpFileName = 0;
  v11 = 0;
  *(_OWORD *)lpFileName = *(_OWORD *)v5;
  v11 = *((__m128i *)v5 + 1);
  *((_QWORD *)v5 + 2) = 0;
  *((_QWORD *)v5 + 3) = 7;
  *(_WORD *)v5 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  v6 = (const WCHAR *)lpFileName;
  if ( v11.m128i_i64[1] > 7uLL )
    v6 = lpFileName[0];
  FileW = CreateFileW(v6, 0x40000000u, 3u, nullptr, 3u, 0x80u, nullptr);
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\namedpipe_provider.cpp",
      v8);
  *a1 = FileW;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  return a1;
}


// Binary: vmchipset.dll
// Group:  CommonUtilities.c
// Functions: 1

// ==================== 0x180091f74: CommonUtilities::CombineFilePath(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CommonUtilities::CombineFilePath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        PCWSTR pszPathIn,
        PCWSTR pszMore)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  WCHAR *v10; // rax
  HRESULT v11; // eax
  const unsigned __int16 *v12; // rax
  unsigned __int16 v13; // r8
  ULONG dwFlags; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( pszPathIn[v7] != 0 );
  v8 = -1;
  do
    ++v8;
  while ( pszMore[v8] != 0 );
  v9 = v7 + v8;
  std::wstring::resize(this, v7 + v8 + 10, (unsigned __int16)pszMore);
  v10 = (WCHAR *)std::wstring::c_str(this);
  v11 = PathCchCombineEx(v10, v9 + 10, pszPathIn, pszMore, 1u);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE4,
      (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
      (const char *)(unsigned int)v11,
      dwFlags);
  v12 = std::wstring::c_str(this);
  do
    ++v6;
  while ( v12[v6] != 0 );
  std::wstring::resize(this, v6, v13);
  return this;
}


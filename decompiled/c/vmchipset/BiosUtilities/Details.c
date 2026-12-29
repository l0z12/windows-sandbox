// Binary: vmchipset.dll
// Group:  BiosUtilities/Details.c
// Functions: 1

// ==================== 0x18001adb0: BiosUtilities::Details::GetNextNvramVariable(IBiosNvramRepository *,ushort const *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
BiosUtilities::NvramVariable *__fastcall BiosUtilities::Details::GetNextNvramVariable(
        BiosUtilities::NvramVariable *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  _BYTE v7[32]; // [rsp+40h] [rbp-69h] BYREF
  __m128i v8; // [rsp+60h] [rbp-49h]
  int v9; // [rsp+70h] [rbp-39h]
  __int128 v10; // [rsp+74h] [rbp-35h]
  int v11; // [rsp+84h] [rbp-25h]
  __int64 v12; // [rsp+88h] [rbp-21h]
  __m128i v13; // [rsp+90h] [rbp-19h]
  int v14[4]; // [rsp+A0h] [rbp-9h] BYREF
  _OWORD v15[2]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v15[0] = 0;
  v15[1] = _xmm;
  LOWORD(v15[0]) = 0;
  *(__m128i *)v14 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _OWORD *))(*(_QWORD *)a2 + 40LL))(a2, a3, a4, v15);
  if ( v5 == -2147024637 )
  {
    *((_BYTE *)this + 96) = 0;
  }
  else
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
        (const char *)(unsigned int)v5,
        (int)v14);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    v8 = *(__m128i *)v14;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    BiosUtilities::NvramVariable::NvramVariable(this, (struct BiosUtilities::NvramVariable *)v7);
    *((_BYTE *)this + 96) = 1;
    BiosUtilities::NvramVariable::~NvramVariable((BiosUtilities::NvramVariable *)v7);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  return this;
}


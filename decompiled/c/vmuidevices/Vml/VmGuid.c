// Binary: vmuidevices.dll
// Group:  Vml/VmGuid.c
// Functions: 3

// ==================== 0x18000e3d8: Vml::VmGuid::ToStringInternal(_GUID const &,ushort *) ====================
static void __fastcall Vml::VmGuid::ToStringInternal(const _GUID *a1, unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rax
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  CommonUtilities::GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  v3 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v4);
  *(_OWORD *)a2 = *(_OWORD *)v3;
  *((_OWORD *)a2 + 1) = *((_OWORD *)v3 + 1);
  *((_OWORD *)a2 + 2) = *((_OWORD *)v3 + 2);
  *((_OWORD *)a2 + 3) = *((_OWORD *)v3 + 3);
  *((_QWORD *)a2 + 8) = *((_QWORD *)v3 + 8);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
}

// ==================== 0x180011130: Vml::VmGuid::Assign(ushort const * const) ====================
void __fastcall Vml::VmGuid::Assign(Vml::VmGuid *this, const unsigned __int16 *const a2)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  char v9; // r13
  char v10; // r12
  char v11; // r15
  char v12; // r14
  char v13; // bp
  char v14; // si
  char v15; // di
  char v16; // al
  __int16 v17; // [rsp+60h] [rbp+8h]
  __int16 v18; // [rsp+68h] [rbp+10h]
  int v19; // [rsp+70h] [rbp+18h]

  v2 = Vml::VmGuid::CharToNibble(0x33u) << 28;
  v3 = (Vml::VmGuid::CharToNibble(0x33u) << 24) | v2;
  v4 = (Vml::VmGuid::CharToNibble(0x39u) << 20) | v3;
  v5 = (Vml::VmGuid::CharToNibble(0x61u) << 16) | v4;
  v6 = (Vml::VmGuid::CharToNibble(0x61u) << 12) | v5;
  v7 = (Vml::VmGuid::CharToNibble(0x64u) << 8) | v6;
  v8 = (16 * Vml::VmGuid::CharToNibble(0x30u)) | v7;
  v19 = v8 | Vml::VmGuid::CharToNibble(0x61u);
  LOWORD(v8) = Vml::VmGuid::CharToNibble(0x34u) << 12;
  LOWORD(v8) = (Vml::VmGuid::CharToNibble(0x31u) << 8) | v8;
  LOWORD(v8) = (16 * Vml::VmGuid::CharToNibble(0x32u)) | v8;
  v18 = v8 | Vml::VmGuid::CharToNibble(0x34u);
  LOWORD(v8) = Vml::VmGuid::CharToNibble(0x34u) << 12;
  LOWORD(v8) = (Vml::VmGuid::CharToNibble(0x39u) << 8) | v8;
  LOWORD(v8) = (16 * Vml::VmGuid::CharToNibble(0x36u)) | v8;
  v17 = v8 | Vml::VmGuid::CharToNibble(0x38u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x38u);
  v9 = v8 | Vml::VmGuid::CharToNibble(0x31u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x34u);
  v10 = v8 | Vml::VmGuid::CharToNibble(0x37u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x34u);
  v11 = v8 | Vml::VmGuid::CharToNibble(0x63u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x62u);
  v12 = v8 | Vml::VmGuid::CharToNibble(0x62u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x62u);
  v13 = v8 | Vml::VmGuid::CharToNibble(0x31u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x66u);
  v14 = v8 | Vml::VmGuid::CharToNibble(0x38u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x62u);
  v15 = v8 | Vml::VmGuid::CharToNibble(0x33u);
  LOBYTE(v8) = 16 * Vml::VmGuid::CharToNibble(0x64u);
  v16 = v8 | Vml::VmGuid::CharToNibble(0x35u);
  g_VmUiDevicesVmlEtwTrace[0] = v19;
  word_18008B2D4 = v18;
  word_18008B2D6 = v17;
  byte_18008B2D8 = v9;
  byte_18008B2D9 = v10;
  byte_18008B2DA = v11;
  byte_18008B2DB = v12;
  byte_18008B2DC = v13;
  byte_18008B2DD = v14;
  byte_18008B2DE = v15;
  byte_18008B2DF = v16;
}

// ==================== 0x1800113a8: Vml::VmGuid::CharToNibble(ushort) ====================
static __int64 __fastcall Vml::VmGuid::CharToNibble(int a1)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_WORD)a1 != 0 )
  {
    if ( (unsigned __int16)(a1 - 48) <= 9u )
      return (unsigned int)(a1 - 48);
    if ( (unsigned __int16)(a1 - 97) <= 5u )
      return (unsigned int)(a1 - 87);
    if ( (unsigned __int16)(a1 - 65) <= 5u )
      return (unsigned int)(a1 - 55);
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x3E7,
    (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
    (const char *)0x80070057LL,
    v2);
}


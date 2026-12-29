// Binary: hostnetsvc.dll
// Group:  IpEndpoint.c
// Functions: 1

// ==================== 0x1800b2324: IpEndpoint::ToString(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall IpEndpoint::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  _QWORD v8[4]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v9[32]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v10[32]; // [rsp+78h] [rbp-40h] BYREF

  v4 = std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(a1, v9);
  v6 = std::wstring::append(v5, L":");
  qmemcpy(v8, v6, sizeof(v8));
  *((_QWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 3) = 7;
  *(_WORD *)v6 = 0;
  std::operator+<unsigned short>(a2, v8, v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return a2;
}


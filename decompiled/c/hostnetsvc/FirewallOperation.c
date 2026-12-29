// Binary: hostnetsvc.dll
// Group:  FirewallOperation.c
// Functions: 2

// ==================== 0x180091fb8: FirewallOperation::BuildContainerDescription(uint,_GUID const &) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall FirewallOperation::BuildContainerDescription(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        unsigned int a3,
        _GUID *a4)
{
  unsigned __int16 *v7; // r9
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  _BYTE v10[74]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 v11[3]; // [rsp+82h] [rbp-16h] BYREF

  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  std::wstring::_Construct<1,unsigned short const *>(a2, L"Compartment ", 0xCu);
  v7 = v11;
  do
  {
    *--v7 = a3 % 0xA + 48;
    a3 /= 0xAu;
  }
  while ( a3 != 0 );
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    v7,
    v11,
    (const std::allocator<unsigned short> *)v7);
  std::wstring::append(
    a2,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  std::wstring::append(a2, L" - ");
  v8 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10, a4);
  std::wstring::append(a2, v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return a2;
}

// ==================== 0x180095ec0: FirewallOperation::RemoveContainerRules(_GUID const &,uint) ====================
// Hidden C++ exception states: #wind=1
void __fastcall FirewallOperation::RemoveContainerRules(FirewallOperation *this, _GUID *a2, unsigned int a3)
{
  const unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  int v8; // ecx
  _QWORD *v9; // rdx
  unsigned int v10; // ebx
  unsigned int v11; // [rsp+28h] [rbp-79h]
  __int64 v12; // [rsp+38h] [rbp-69h] BYREF
  __int64 v13; // [rsp+40h] [rbp-61h]
  _QWORD v14[3]; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp-41h]
  _BYTE v16[32]; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+88h] [rbp-19h]
  __int64 v18; // [rsp+90h] [rbp-11h]
  const unsigned __int16 *v19; // [rsp+98h] [rbp-9h]
  int v20; // [rsp+A0h] [rbp-1h]
  int v21; // [rsp+A4h] [rbp+3h]
  _GUID *v22; // [rsp+A8h] [rbp+7h]
  __int64 v23; // [rsp+B0h] [rbp+Fh]
  _BYTE v24[32]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v13 = -2;
  FirewallOperation::BuildContainerDescription(
    (__int64)this,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    a3,
    a2);
  if ( *(_DWORD *)qword_180414C38 > 5u )
  {
    v6 = (const unsigned __int16 *)v14;
    if ( v15 > 7 )
      v6 = (const unsigned __int16 *)v14[0];
    LODWORD(v12) = a3;
    v22 = a2;
    v23 = 16;
    if ( v6 != nullptr )
    {
      v7 = -1;
      do
        ++v7;
      while ( v6[v7] != 0 );
      v8 = 2 * v7 + 2;
    }
    else
    {
      v6 = &word_180308C40;
      v8 = 2;
    }
    v19 = v6;
    v20 = v8;
    v21 = 0;
    v17 = &v12;
    v18 = 4;
    tlgWriteTransfer_EventWriteTransfer(qword_180414C38, &unk_18037C809, 0, 0, 5, v16, v12, v13);
  }
  v9 = v14;
  if ( v15 > 7 )
    v9 = (_QWORD *)v14[0];
  v10 = NetworkIsolationDeleteContainer(a3, v9);
  if ( *(_DWORD *)qword_180414C38 > 5u )
    tlgWriteTransfer_EventWriteTransfer(qword_180414C38, &unk_18037C8A8, 0, 0, 2, v24, v12, v13);
  if ( (v10 & 0xFFFFFFFD) != 0 )
  {
    *((_DWORD *)this + 8) = 5;
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x136,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\aclhelper.cpp",
      (const char *)v10,
      v11);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
}


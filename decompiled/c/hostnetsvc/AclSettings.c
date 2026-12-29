// Binary: hostnetsvc.dll
// Group:  AclSettings.c
// Functions: 1

// ==================== 0x18009a5a8: AclSettings::HasEndpointRules(void) ====================
char __fastcall AclSettings::HasEndpointRules(AclSettings *this)
{
  char v2; // di
  int v3; // esi
  char *v4; // rbx
  char v5; // bl
  __int64 v6; // rax
  _BYTE v8[8]; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-41h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v13[4]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v14[4]; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v15[4]; // [rsp+B8h] [rbp+27h] BYREF

  v2 = 0;
  memset(v15, 0, sizeof(v15));
  v3 = 8;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    L"EP_V4_IN",
    8u);
  v4 = (char *)this + 192;
  if ( *(_QWORD *)(*(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>,WString_iless,std::allocator<std::pair<std::wstring const,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>>>,0>>::find(
                                v4,
                                v8,
                                v15)
                 + 80LL) == 0 )
  {
    v5 = 1;
LABEL_3:
    v3 = 0;
    goto LABEL_9;
  }
  memset(v14, 0, sizeof(v14));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    L"EP_V4_OUT",
    9u);
  if ( *(_QWORD *)(*(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>,WString_iless,std::allocator<std::pair<std::wstring const,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>>>,0>>::find(
                                v4,
                                v9,
                                v14)
                 + 80LL) == 0 )
  {
    v5 = 3;
    goto LABEL_3;
  }
  memset(v13, 0, sizeof(v13));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    L"EP_V6_IN",
    8u);
  if ( *(_QWORD *)(*(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>,WString_iless,std::allocator<std::pair<std::wstring const,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>>>,0>>::find(
                                v4,
                                v10,
                                v13)
                 + 80LL) == 0 )
  {
    v5 = 7;
    goto LABEL_3;
  }
  memset(v12, 0, sizeof(v12));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
    L"EP_V6_OUT",
    9u);
  v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>,WString_iless,std::allocator<std::pair<std::wstring const,std::map<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>>>>,0>>::find(
         v4,
         v11,
         v12);
  v5 = 15;
  if ( *(_QWORD *)(*(_QWORD *)v6 + 80LL) == 0 )
  {
LABEL_9:
    if ( v3 == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v2 = 1;
LABEL_12:
  v5 &= ~8u;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
LABEL_13:
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  }
  if ( (v5 & 2) != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  return v2;
}


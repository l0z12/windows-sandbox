// Binary: CmService.dll
// Group:  RegWow64Helpers.c
// Functions: 1

// ==================== 0x18011cbf0: RegWow64Helpers::DeleteTree(HKEY__ * const,ushort const * const) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall RegWow64Helpers::DeleteTree(HKEY a1, const WCHAR *a2)
{
  HKEY v4; // r14
  char v5; // r13
  LSTATUS v6; // eax
  signed int v7; // ebx
  WCHAR *v9; // rbx
  WCHAR *v10; // rcx
  bool v11; // sf
  int v12; // edi
  WCHAR *v13; // rdi
  bool v14; // sf
  int v15; // esi
  bool v16; // sf
  LSTATUS v17; // eax
  int phkResult; // [rsp+20h] [rbp-20h]
  int phkResulta; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  DWORD cchName; // [rsp+80h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+48h] BYREF
  WCHAR *v23; // [rsp+90h] [rbp+50h]

  v4 = a1;
  hKey = nullptr;
  if ( a2 != nullptr && *a2 != 0 )
  {
    v5 = 1;
    hKey = nullptr;
    v6 = RegOpenKeyExW(a1, a2, 0, 0xF013Fu, &hKey);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v7 < 0 )
    {
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      return (unsigned int)v7;
    }
    v4 = hKey;
  }
  else
  {
    v5 = 0;
  }
  v9 = (WCHAR *)CoTaskMemAlloc(0x200u);
  v23 = v9;
  if ( v9 != nullptr )
  {
    while ( 1 )
    {
      cchName = 256;
      v12 = RegEnumKeyExW(v4, 0, v9, &cchName, nullptr, nullptr, nullptr, nullptr);
      if ( v12 == 259 )
        break;
      v11 = v12 < 0;
      if ( v12 > 0 )
      {
        v12 = (unsigned __int16)v12 | 0x80070000;
        v11 = v12 < 0;
      }
      if ( !v11 )
      {
        v12 = RegWow64Helpers::DeleteTree(v4, v9);
        if ( v12 >= 0 )
          continue;
      }
      CoTaskMemFree(v9);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      return (unsigned int)v12;
    }
    v13 = (WCHAR *)CoTaskMemAlloc(0x7FFFu);
    if ( v13 == nullptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x255,
        (unsigned int)"onecore\\base\\flighting\\common\\inc\\RegWow64Helpers.h",
        (const char *)0x8007000ELL,
        phkResulta);
      CoTaskMemFree(nullptr);
      v10 = v9;
      goto LABEL_20;
    }
    while ( 1 )
    {
      cchName = 0x3FFF;
      v15 = RegEnumValueW(v4, 0, v13, &cchName, nullptr, nullptr, nullptr, nullptr);
      if ( v15 == 259 )
        break;
      v14 = v15 < 0;
      if ( v15 > 0 )
      {
        v15 = (unsigned __int16)v15 | 0x80070000;
        v14 = v15 < 0;
      }
      if ( !v14 )
      {
        v15 = RegDeleteValueW(v4, v13);
        v16 = v15 < 0;
        if ( v15 > 0 )
        {
          v15 = (unsigned __int16)v15 | 0x80070000;
          v16 = v15 < 0;
        }
        if ( !v16 )
          continue;
      }
      goto LABEL_41;
    }
    if ( v5 == 0 )
      goto LABEL_38;
    v17 = RegDeleteKeyExW(a1, a2, 0x100u, 0);
    v15 = v17;
    if ( v17 > 0 )
      v15 = (unsigned __int16)v17 | 0x80070000;
    if ( v15 >= 0 )
    {
LABEL_38:
      CoTaskMemFree(v13);
      CoTaskMemFree(v9);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      return 0;
    }
LABEL_41:
    CoTaskMemFree(v13);
    CoTaskMemFree(v9);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)v15;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x232,
      (unsigned int)"onecore\\base\\flighting\\common\\inc\\RegWow64Helpers.h",
      (const char *)0x8007000ELL,
      phkResult);
    v10 = nullptr;
LABEL_20:
    CoTaskMemFree(v10);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 2147942414LL;
  }
}


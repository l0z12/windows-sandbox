// Binary: CmService.dll
// Group:  Csl/RegistryKey.c
// Functions: 16

// ==================== 0x1800346c0: Csl::RegistryKey::operator=(Csl::RegistryKey &&) ====================
HKEY *__fastcall Csl::RegistryKey::operator=(HKEY *this, HKEY *a2)
{
  HKEY v4; // rbp
  HKEY v5; // r14
  DWORD LastError; // ebx

  if ( this != a2 )
  {
    v4 = *this;
    v5 = *a2;
    if ( *this != nullptr )
    {
      LastError = GetLastError();
      RegCloseKey(v4);
      SetLastError(LastError);
    }
    *this = v5;
    *a2 = nullptr;
  }
  return this;
}

// ==================== 0x1800347f4: Csl::RegistryKey::DeleteValue(ushort const *) ====================
__int64 __fastcall Csl::RegistryKey::DeleteValue(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = RegDeleteValueW(*this, a2);
  if ( v3 == 2 )
    return 2147942402LL;
  if ( v3 != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x188,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)v3,
             (unsigned int)"Failed to delete value with name '%ws'",
             (const char *)a2);
  return 0;
}

// ==================== 0x180034858: Csl::RegistryKey::Duplicate(Csl::RegistryKeyAccess,Csl::RegistryKey &) ====================
__int64 __fastcall Csl::RegistryKey::Duplicate(void **this, Csl::RegistryKeyAccess a2, HKEY *a3)
{
  HANDLE CurrentProcess; // rax
  void *v6; // rbx
  void *v7; // rdi
  HANDLE v8; // rax
  const char *v9; // r9
  unsigned int LastError; // ebx
  HKEY v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  TargetHandle = nullptr;
  CurrentProcess = GetCurrentProcess();
  v6 = *this;
  v7 = CurrentProcess;
  v8 = GetCurrentProcess();
  if ( DuplicateHandle(v8, v6, v7, &TargetHandle, 0x2001Fu, false, 0) )
  {
    v12 = (HKEY)TargetHandle;
    TargetHandle = nullptr;
    hKey = v12;
    Csl::RegistryKey::operator=(a3, &hKey);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( TargetHandle != nullptr )
      RegCloseKey((HKEY)TargetHandle);
    return 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4A1,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
                  v9);
    if ( TargetHandle != nullptr )
      RegCloseKey((HKEY)TargetHandle);
    return LastError;
  }
}

// ==================== 0x180034ffc: Csl::RegistryKey::Flush(void) ====================
int __fastcall Csl::RegistryKey::Flush(HKEY *this, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = RegFlushKey(*this);
  if ( v5 != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x48C,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)v5,
             a5);
  else
    return 0;
}

// ==================== 0x18003523c: Csl::RegistryKey::GetBoolValue(ushort const *,bool &) ====================
__int64 __fastcall Csl::RegistryKey::GetBoolValue(Csl::RegistryKey *this, const unsigned __int16 *a2, bool *a3)
{
  int DwordValue; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  DwordValue = Csl::RegistryKey::GetDwordValue(this, a2, &v8);
  result = 2147942402LL;
  if ( DwordValue != -2147024894 )
  {
    if ( DwordValue >= 0 )
    {
      *a3 = v8 != 0;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1C9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
        (const char *)(unsigned int)DwordValue,
        (int)"Failed to get bool value with name '%ws'",
        (const char *)a2);
      return (unsigned int)DwordValue;
    }
  }
  return result;
}

// ==================== 0x1800352c0: Csl::RegistryKey::GetDwordValue(ushort const *,ulong &) ====================
__int64 __fastcall Csl::RegistryKey::GetDwordValue(HKEY *this, const unsigned __int16 *a2, unsigned int *a3)
{
  HKEY v3; // rcx
  unsigned int ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  DWORD v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = *this;
  v9 = 0;
  v10 = 4;
  ValueW = RegGetValueW(v3, nullptr, a2, 0x10u, nullptr, &v9, &v10);
  if ( ValueW == 2 )
    return 2147942402LL;
  if ( ValueW != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1FE,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)ValueW,
             (unsigned int)"Failed to get dword value with name '%ws'",
             (const char *)a2);
  *a3 = v9;
  return 0;
}

// ==================== 0x180035364: Csl::RegistryKey::GetGuidValue(ushort const *,_GUID &) ====================
__int64 __fastcall Csl::RegistryKey::GetGuidValue(Csl::RegistryKey *this, const unsigned __int16 *a2, _GUID *a3)
{
  int StringValue; // eax
  _GUID *v6; // r8
  unsigned int v7; // ebx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-40h]
  _QWORD v11[2]; // [rsp+30h] [rbp-30h] BYREF
  void *v12; // [rsp+40h] [rbp-20h] BYREF
  char *v13; // [rsp+48h] [rbp-18h]
  _WORD v14[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v12 = v14;
  v13 = (char *)v14;
  v14[0] = 0;
  StringValue = Csl::RegistryKey::GetStringValue(
                  this,
                  a2,
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v12);
  v7 = StringValue;
  if ( StringValue < 0 )
  {
    if ( StringValue == -2147024894 )
    {
      if ( v12 != v14 )
        operator delete(v12, (const std::nothrow_t *)&std::nothrow);
      return 2147942402LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x46C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)StringValue,
      (int)"Failed to get guid value with name '%ws'",
      (const char *)a2);
    goto LABEL_7;
  }
  v11[0] = v12;
  v11[1] = (v13 - (_BYTE *)v12) >> 1;
  v9 = Csl::StringToGuid(
         (Csl *)v11,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)a3,
         v6);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x470,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)v9,
      v10);
LABEL_7:
    if ( v12 != v14 )
      operator delete(v12, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  if ( v12 != v14 )
    operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180035784: Csl::RegistryKey::GetPathValue(ushort const *,Csl::Path &) ====================
__int64 __fastcall Csl::RegistryKey::GetPathValue(Csl::RegistryKey *this, const unsigned __int16 *a2, Csl::Path *a3)
{
  int StringValue; // eax
  unsigned int v6; // ebx
  void *v8; // rcx
  bool v9; // zf
  int v10; // [rsp+20h] [rbp-60h]
  _QWORD v11[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v12; // [rsp+40h] [rbp-40h] BYREF
  char *v13; // [rsp+48h] [rbp-38h]
  _WORD v14[8]; // [rsp+50h] [rbp-30h] BYREF
  void *v15[2]; // [rsp+60h] [rbp-20h] BYREF
  _WORD v16[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12 = v14;
  v13 = (char *)v14;
  v14[0] = 0;
  StringValue = Csl::RegistryKey::GetStringValue(
                  this,
                  a2,
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v12);
  v6 = StringValue;
  if ( StringValue < 0 )
  {
    if ( StringValue == -2147024894 )
    {
      if ( v12 != v14 )
        operator delete(v12, (const std::nothrow_t *)&std::nothrow);
      return 2147942402LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x439,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)StringValue,
      (int)"Failed to get path value with name '%ws'",
      (const char *)a2);
    v8 = v12;
    v9 = v12 == v14;
    goto LABEL_7;
  }
  v15[0] = v16;
  v16[0] = 0;
  v15[1] = v16;
  v11[0] = v12;
  v11[1] = (v13 - (_BYTE *)v12) >> 1;
  if ( !Csl::Path::Assign(
          (Csl::Path *)v15,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v11) )
  {
    v6 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)0x8007000ELL,
      v10);
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    v8 = v12;
    v9 = v12 == v14;
LABEL_7:
    if ( !v9 )
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return v6;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a3,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15);
  if ( v15[0] != v16 )
    operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
  if ( v12 != v14 )
    operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180035ab8: Csl::RegistryKey::GetQwordValue(ushort const *,unsigned __int64 &) ====================
__int64 __fastcall Csl::RegistryKey::GetQwordValue(HKEY *this, const unsigned __int16 *a2, unsigned __int64 *a3)
{
  HKEY v3; // rcx
  unsigned int ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = *this;
  v10 = 0;
  v9 = 8;
  ValueW = RegGetValueW(v3, nullptr, a2, 0x40u, nullptr, &v10, &v9);
  if ( ValueW == 2 )
    return 2147942402LL;
  if ( ValueW != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x238,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)ValueW,
             (unsigned int)"Failed to get qword value with name '%ws'",
             (const char *)a2);
  *a3 = v10;
  return 0;
}

// ==================== 0x180035eb0: Csl::RegistryKey::NotifyChangeKeyValueAsync(Csl::RegistryKeyNotifyChange,void *,Csl::RegistryKeyNotifyOption) ====================
__int64 __fastcall Csl::RegistryKey::NotifyChangeKeyValueAsync(
        HKEY *this,
        enum Csl::RegistryKeyNotifyChange a2,
        void *a3,
        enum Csl::RegistryKeyNotifyOption a4)
{
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  BOOL fAsynchronous; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = RegNotifyChangeKeyValue(*this, false, a2 | 0x10000000, a3, true);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
    (const char *)(unsigned int)v4,
    fAsynchronous);
  return v5;
}

// ==================== 0x180036218: Csl::RegistryKey::SetBoolValue(ushort const *,bool) ====================
__int64 __fastcall Csl::RegistryKey::SetBoolValue(Csl::RegistryKey *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = Csl::RegistryKey::SetDwordValue(this, a2, 1u);
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1E2,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
    (const char *)(unsigned int)v3,
    (int)"Failed to set bool value with name '%ws'",
    (const char *)a2);
  return (unsigned int)v3;
}

// ==================== 0x180036278: Csl::RegistryKey::SetDwordValue(ushort const *,ulong) ====================
__int64 __fastcall Csl::RegistryKey::SetDwordValue(HKEY *this, const unsigned __int16 *a2, int a3)
{
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v4 = RegSetValueExW(*this, a2, 0, 4u, (const BYTE *)&v7, 4u);
  if ( v4 != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x21C,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)v4,
             (unsigned int)"Failed to set dword value with name '%ws'",
             (const char *)a2);
  else
    return 0;
}

// ==================== 0x1800362ec: Csl::RegistryKey::SetGuidValue(ushort const *,_GUID const &) ====================
__int64 __fastcall Csl::RegistryKey::SetGuidValue(Csl::RegistryKey *this, const unsigned __int16 *a2, _GUID *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  _GUID v8; // [rsp+20h] [rbp-20h] BYREF
  _WORD v9[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_QWORD *)&v8.Data1 = v9;
  *(_QWORD *)v8.Data4 = v9;
  v9[0] = 0;
  v5 = Csl::GuidToString(
         (Csl *)a3,
         &v8,
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)a3);
  if ( v5 < 0 )
  {
    v6 = 1151;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)v5,
      v8.Data1);
    if ( *(_WORD **)&v8.Data1 != v9 )
      operator delete(*(void **)&v8.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v5;
  }
  v5 = Csl::RegistryKey::SetStringValue(
         this,
         a2,
         *(const unsigned __int16 **)&v8.Data1,
         ((__int64)(*(_QWORD *)v8.Data4 - *(_QWORD *)&v8.Data1) >> 1) + 1);
  if ( v5 < 0 )
  {
    v6 = 1153;
    goto LABEL_3;
  }
  if ( *(_WORD **)&v8.Data1 != v9 )
    operator delete(*(void **)&v8.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180036558: Csl::RegistryKey::SetPathValue(ushort const *,Csl::Path const &) ====================
__int64 __fastcall Csl::RegistryKey::SetPathValue(
        Csl::RegistryKey *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Csl::RegistryKey::SetStringValue(this, a2, *a3, a3[1] - *a3 + 1);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44F,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x1800365a8: Csl::RegistryKey::SetQwordValue(ushort const *,unsigned __int64) ====================
__int64 __fastcall Csl::RegistryKey::SetQwordValue(HKEY *this, const unsigned __int16 *a2, __int64 a3)
{
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 Data; // [rsp+50h] [rbp+18h] BYREF

  Data = a3;
  v4 = RegSetValueExW(*this, a2, 0, 0xBu, (const BYTE *)&Data, 8u);
  if ( v4 != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x256,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)v4,
             (unsigned int)"Failed to set qword value with name '%ws'",
             (const char *)a2);
  else
    return 0;
}

// ==================== 0x180036620: Csl::RegistryKey::SetStringValue(ushort const *,ushort const *,ulong) ====================
__int64 __fastcall Csl::RegistryKey::SetStringValue(HKEY *this, const unsigned __int16 *a2, const BYTE *lpData, int a4)
{
  unsigned int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = RegSetValueExW(*this, a2, 0, 1u, lpData, 2 * a4);
  if ( v5 != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x32D,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)v5,
             (unsigned int)"Failed to set string value with name '%ws'",
             (const char *)a2);
  else
    return 0;
}


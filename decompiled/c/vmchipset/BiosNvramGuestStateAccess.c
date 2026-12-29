// Binary: vmchipset.dll
// Group:  BiosNvramGuestStateAccess.c
// Functions: 14

// ==================== 0x18000cbf0: BiosNvramGuestStateAccess::FindVariable(ushort const *,_GUID const &) ====================
__int64 __fastcall BiosNvramGuestStateAccess::FindVariable(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *> **v4; // r14
  struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *> *v8; // rsi
  std::_Tree<class std::_Tmap_traits<_GUID, struct Config::Devices::GuestState::NvramVendor, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>>, 0>> *v9; // rcx
  struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *> **v10; // r14
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *> *v13; // rbx
  struct std::allocator<unsigned short> *v14; // rcx
  unsigned __int16 *v16[2]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v17[2]; // [rsp+30h] [rbp-30h]
  _BYTE v18[16]; // [rsp+40h] [rbp-20h] BYREF
  struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *> *v19; // [rsp+50h] [rbp-10h]

  v4 = (struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *> **)(a1 + 48);
  std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>::_Find_lower_bound<_GUID>(
    a1 + 48,
    v18,
    a4);
  v8 = v19;
  if ( !std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>::_Lower_bound_duplicate<_GUID>(
          v9,
          v19,
          a4)
    || v8 == *v4 )
  {
    goto LABEL_12;
  }
  v10 = (struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *> **)((char *)v8 + 48);
  v11 = -1;
  *(_OWORD *)v16 = 0;
  *(__m128i *)v17 = 0;
  do
    ++v11;
  while ( a3[v11] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
    a3,
    v11);
  std::_Tree<std::_Tmap_traits<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>,0>>::_Find_lower_bound<std::wstring>(
    (char *)v8 + 48,
    v18,
    v16);
  v13 = v19;
  if ( *((_BYTE *)v19 + 25) != 0
    || (unsigned __int8)Marshal::CaseInsensitiveLess::operator()<std::wstring,std::wstring>(v12, v16, (char *)v19 + 32) != 0 )
  {
    v13 = *v10;
  }
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((std::_String_val<struct std::_Simple_types<unsigned short>> *)v16) )
    std::wstring::_Deallocate_for_capacity(v14, v16[0], v17[1]);
  if ( v13 == *v10 )
  {
LABEL_12:
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
  }
  else
  {
    *(_BYTE *)a2 = 1;
    *(_QWORD *)(a2 + 8) = v13;
    *(_QWORD *)(a2 + 16) = v8;
  }
  return a2;
}

// ==================== 0x18008dbfc: BiosNvramGuestStateAccess::~BiosNvramGuestStateAccess(void) ====================
void __fastcall BiosNvramGuestStateAccess::~BiosNvramGuestStateAccess(BiosNvramGuestStateAccess *this)
{
  std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>((BiosNvramGuestStateAccess *)((char *)this + 48));
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((BiosNvramGuestStateAccess *)((char *)this + 8));
}

// ==================== 0x18008dc70: BiosNvramGuestStateAccess::Close(void) ====================
void __fastcall BiosNvramGuestStateAccess::Close(BiosNvramGuestStateAccess *this)
{
  Vml::VmSlimReaderWriterLock::Release((BiosNvramGuestStateAccess *)((char *)this + 16));
}

// ==================== 0x18008dc80: BiosNvramGuestStateAccess::Commit(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall BiosNvramGuestStateAccess::Commit(BiosNvramGuestStateAccess *this)
{
  int v2; // eax
  const char *v3; // r9
  int v4; // eax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, const IID *, const wchar_t *, const unsigned __int16 *); // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  const unsigned __int16 *v8; // rax
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = Vml::VmSlimReaderWriterLock::ThreadHoldsExclusiveLock((BiosNvramGuestStateAccess *)((char *)this + 16));
  try
  {
    if ( v2 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD1,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
        (const char *)0x8000FFFFLL,
        v11);
    if ( *((_BYTE *)this + 80) != 0 )
    {
      if ( *((_BYTE *)this + 72) == 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, const IID *, const IID *, __int64))(**((_QWORD **)this + 1) + 32LL))(
               *((_QWORD *)this + 1),
               &BIOS_LOADER_DEVICE_ID,
               &BIOS_LOADER_DEVICE_ID,
               1536);
        if ( v4 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xD9,
            (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
            (const char *)(unsigned int)v4,
            v11);
        *((_BYTE *)this + 72) = 1;
      }
      v5 = *((_QWORD *)this + 1);
      v6 = *(__int64 (__fastcall **)(__int64, const IID *, const wchar_t *, const unsigned __int16 *))(*(_QWORD *)v5 + 48LL);
      v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Marshal::ToJson<Config::Devices::GuestState::Nvram &,>(v12, (char *)this + 48);
      v8 = std::wstring::c_str(v7);
      v9 = v6(v5, &BIOS_LOADER_DEVICE_ID, L"Nvram", v8);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xDE,
          (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
          (const char *)(unsigned int)v9,
          v11);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 56LL))(
        *((_QWORD *)this + 1),
        (char *)this + 76);
      *((_BYTE *)this + 80) = 0;
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE7,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x18008ddb0: BiosNvramGuestStateAccess::DeleteAllVariables(void) ====================
__int64 __fastcall BiosNvramGuestStateAccess::DeleteAllVariables(struct _FILETIME *this)
{
  int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Vml::VmSlimReaderWriterLock::ThreadHoldsExclusiveLock((Vml::VmSlimReaderWriterLock *)(this + 2));
  try
  {
    if ( v2 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x22D,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
        (const char *)0x8000FFFFLL,
        v5);
    std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>::clear((std::_Tree<class std::_Tmap_traits<_GUID, struct Config::Devices::GuestState::NvramVendor, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>>, 0>> *)(this + 6));
    GetSystemTimeAsFileTime(this + 8);
    *((_BYTE *)this + 80) = 1;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x236,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x18008de20: BiosNvramGuestStateAccess::DeleteVariable(ushort const *,_GUID const &) ====================
__int64 __fastcall BiosNvramGuestStateAccess::DeleteVariable(
        struct _FILETIME *this,
        const unsigned __int16 *a2,
        const _GUID *a3)
{
  int v6; // eax
  __int64 Variable; // rax
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[24]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Vml::VmSlimReaderWriterLock::ThreadHoldsExclusiveLock((Vml::VmSlimReaderWriterLock *)(this + 2));
  try
  {
    if ( v6 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20B,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
        (const char *)0x8000FFFFLL,
        v11);
    Variable = BiosNvramGuestStateAccess::FindVariable((__int64)this, (__int64)v12, a2, a3);
    v9 = *(_QWORD *)(Variable + 16);
    if ( *(_BYTE *)Variable != 0 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>>,0>(
        v9 + 48,
        &v11,
        *(_QWORD *)(Variable + 8));
      if ( *(_QWORD *)(v9 + 56) == 0 )
        std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>>>,0>(
          this + 6,
          &v11,
          v9);
      GetSystemTimeAsFileTime(this + 8);
      *((_BYTE *)this + 80) = 1;
      result = 0;
    }
    else
    {
      result = 2147942402LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x223,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x18008dee4: BiosNvramGuestStateAccess::EfiTimeToFileTime(_EFI_TIME) ====================
struct _FILETIME __fastcall BiosNvramGuestStateAccess::EfiTimeToFileTime(__int64 a1)
{
  WORD v1; // dx
  WORD v2; // ax
  const char *v3; // r9
  SYSTEMTIME SystemTime; // [rsp+20h] [rbp-20h] BYREF
  struct _FILETIME FileTime; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v1 = *(_WORD *)a1;
  FileTime = 0;
  if ( v1 != 0 && *(_BYTE *)(a1 + 2) != 0 && *(_BYTE *)(a1 + 3) != 0 )
  {
    SystemTime.wMonth = *(unsigned __int8 *)(a1 + 2);
    SystemTime.wDay = *(unsigned __int8 *)(a1 + 3);
    SystemTime.wHour = *(unsigned __int8 *)(a1 + 4);
    SystemTime.wMinute = *(unsigned __int8 *)(a1 + 5);
    v2 = *(unsigned __int8 *)(a1 + 6);
    SystemTime.wYear = v1;
    SystemTime.wSecond = v2;
    SystemTime.wDayOfWeek = 0;
    SystemTime.wMilliseconds = 0;
    if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x144,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
        v3);
  }
  return FileTime;
}

// ==================== 0x18008dfa0: BiosNvramGuestStateAccess::GetLastUpdateTime(_SYSTEMTIME *) ====================
__int64 __fastcall BiosNvramGuestStateAccess::GetLastUpdateTime(const FILETIME *this, _SYSTEMTIME *a2)
{
  BOOL v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = FileTimeToSystemTime(this + 8, a2);
  try
  {
    if ( !v2 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x246,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
        v3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24A,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x18008e0f0: BiosNvramGuestStateAccess::GetVariable(ushort const *,_GUID const &,uint *,_EFI_TIME *,uchar *,uint *) ====================
__int64 __fastcall BiosNvramGuestStateAccess::GetVariable(
        BiosNvramGuestStateAccess *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        unsigned int *a4,
        struct _EFI_TIME *a5,
        unsigned __int8 *a6,
        unsigned int *a7)
{
  __int64 Variable; // rax
  const char *v9; // r9
  __int64 v10; // rbx
  __int64 result; // rax
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime; // [rsp+38h] [rbp-50h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    Variable = BiosNvramGuestStateAccess::FindVariable((__int64)this, (__int64)&v14, a2, a3);
    v10 = *(_QWORD *)(Variable + 8);
    if ( *(_BYTE *)Variable != 0 )
    {
      *a4 = *(_DWORD *)(v10 + 64);
      if ( a5 != nullptr )
      {
        FileTime = *(FILETIME *)(v10 + 68);
        v14 = 0;
        SystemTime = 0;
        FileTimeToSystemTime(&FileTime, &SystemTime);
        LOWORD(v14) = SystemTime.wYear;
        BYTE2(v14) = SystemTime.wMonth;
        BYTE3(v14) = SystemTime.wDay;
        BYTE4(v14) = SystemTime.wHour;
        BYTE5(v14) = SystemTime.wMinute;
        BYTE6(v14) = SystemTime.wSecond;
        *(_OWORD *)a5 = v14;
      }
      v12 = *a7;
      v13 = *(_QWORD *)(v10 + 88) - *(_QWORD *)(v10 + 80);
      *a7 = v13;
      if ( v12 >= (unsigned int)v13 )
      {
        if ( a6 != nullptr )
          memcpy_0(a6, *(const void **)(v10 + 80), (unsigned int)v13);
        result = 0;
      }
      else
      {
        result = 2147942522LL;
      }
    }
    else
    {
      result = 2147942402LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18A,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x18008e214: BiosNvramGuestStateAccess::LoadNvramFromPersistentStore(void) ====================
// Hidden C++ exception states: #wind=2
char __fastcall BiosNvramGuestStateAccess::LoadNvramFromPersistentStore(BiosNvramGuestStateAccess *this)
{
  int v2; // eax
  int v3; // eax
  int v5; // [rsp+20h] [rbp-19h]
  int v6; // [rsp+20h] [rbp-19h]
  char *v7; // [rsp+30h] [rbp-9h]
  _BYTE v8[8]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp+Fh] BYREF
  char *v10; // [rsp+60h] [rbp+27h] BYREF
  __int64 v11; // [rsp+68h] [rbp+2Fh] BYREF
  __m128i v12; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( (unsigned int)Vml::VmSlimReaderWriterLock::ThreadHoldsExclusiveLock((BiosNvramGuestStateAccess *)((char *)this + 32)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
      (const char *)0x8000FFFFLL,
      v5);
  v12 = 0;
  v11 = 0;
  LODWORD(v10) = -1;
  v2 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __m128i *, char **))(**((_QWORD **)this + 1) + 24LL))(
         *((_QWORD *)this + 1),
         &BIOS_LOADER_DEVICE_ID,
         &v12,
         &v10);
  if ( v2 == -2147023728 )
    goto LABEL_8;
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
      (const char *)(unsigned int)v2,
      v5);
  LODWORD(v7) = (_DWORD)v10;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x6A,
    (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
    (const char *)0x8007051ALL,
    (unsigned int)v10 < 0x600,
    (bool)"Invalid device version: 0x%X",
    v7);
  *((_BYTE *)this + 72) = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, const IID *, const wchar_t *, __int64 *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         &BIOS_LOADER_DEVICE_ID,
         L"Nvram",
         &v11);
  if ( v3 == -2147023728 )
  {
LABEL_8:
    Vml::VmBstr::~VmBstr((Vml::VmBstr *)&v11);
    return 0;
  }
  else
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x75,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
        (const char *)(unsigned int)v3,
        v6);
    if ( *(_BYTE *)Marshal::FromJson<Config::Devices::GuestState::Nvram,>(v8, v11, (char *)this + 48) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x79,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
        (const char *)0x80070570LL,
        v6);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), (char *)this + 76);
    *((_BYTE *)this + 80) = 0;
    Vml::VmBstr::~VmBstr((Vml::VmBstr *)&v11);
    return 1;
  }
}

// ==================== 0x18008e3dc: BiosNvramGuestStateAccess::NvramNeedsUpdate(void) ====================
bool __fastcall BiosNvramGuestStateAccess::NvramNeedsUpdate(BiosNvramGuestStateAccess *this)
{
  bool result; // al
  int v3; // [rsp+20h] [rbp-18h] BYREF

  result = *((_BYTE *)this + 80);
  if ( !result )
  {
    v3 = 0;
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), &v3);
    return *((_DWORD *)this + 19) != v3;
  }
  return result;
}

// ==================== 0x18008e440: BiosNvramGuestStateAccess::Open(int,int) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall BiosNvramGuestStateAccess::Open(BiosNvramGuestStateAccess *this, int a2)
{
  Vml::VmSlimReaderWriterLock *v4; // rdi
  __int64 result; // rax
  bool v6; // al
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (BiosNvramGuestStateAccess *)((char *)this + 16);
  if ( (unsigned int)Vml::VmSlimReaderWriterLock::ThreadHoldsExclusiveLock((BiosNvramGuestStateAccess *)((char *)this + 16)) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
      (const char *)0x8007046BLL,
      v8);
    return 2147943531LL;
  }
  else
  {
    if ( a2 != 0 )
      Vml::VmSlimReaderWriterLock::AcquireExclusive(v4);
    else
      AcquireSRWLockShared((PSRWLOCK)v4);
    v6 = BiosNvramGuestStateAccess::NvramNeedsUpdate(this);
    try
    {
      if ( v6 )
        BiosNvramGuestStateAccess::UpdateCachedNvram(this);
      result = 0;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xBD,
                             (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
                             v7);
    }
  }
  return result;
}

// ==================== 0x18008e510: BiosNvramGuestStateAccess::SetVariable(ushort const *,_GUID const &,uint,_EFI_TIME const *,uchar const *,uint) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall BiosNvramGuestStateAccess::SetVariable(
        struct _FILETIME *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        int a4,
        const struct _EFI_TIME *a5,
        unsigned __int8 *a6,
        unsigned int a7)
{
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-B8h]
  __m128i v14; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-98h] BYREF
  int v16; // [rsp+70h] [rbp-68h]
  struct _FILETIME v17; // [rsp+74h] [rbp-64h]
  __m128i v18; // [rsp+80h] [rbp-58h] BYREF
  __int64 v19; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( (unsigned int)Vml::VmSlimReaderWriterLock::ThreadHoldsExclusiveLock((Vml::VmSlimReaderWriterLock *)(this + 2)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E6,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramgueststateaccess.cpp",
      (const char *)0x8000FFFFLL,
      v13);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v16 = a4;
  if ( a5 != nullptr )
  {
    v14 = *(__m128i *)a5;
    v17 = BiosNvramGuestStateAccess::EfiTimeToFileTime((__int64)&v14);
  }
  std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v18,
    a6,
    a7);
  v10 = *(_QWORD *)std::map<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>>::_Try_emplace<_GUID const &,>((struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *>> *)(this + 6));
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    a2);
  v11 = *(_QWORD *)std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>::_Try_emplace<std::wstring,>((struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Config::Devices::GuestState::NvramVariable>, void *>> *)(v10 + 48));
  *(_DWORD *)(v11 + 64) = v16;
  *(struct _FILETIME *)(v11 + 68) = v17;
  std::vector<unsigned char>::operator=(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)(v11 + 80),
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  GetSystemTimeAsFileTime(this + 8);
  *((_BYTE *)this + 80) = 1;
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v18);
  return 0;
}

// ==================== 0x18008e6b8: BiosNvramGuestStateAccess::UpdateCachedNvram(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall BiosNvramGuestStateAccess::UpdateCachedNvram(struct _FILETIME *this)
{
  char *v2; // rbx

  v2 = (char *)(this + 4);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 4));
  if ( BiosNvramGuestStateAccess::NvramNeedsUpdate((BiosNvramGuestStateAccess *)this)
    && BiosNvramGuestStateAccess::LoadNvramFromPersistentStore((BiosNvramGuestStateAccess *)this) == 0 )
  {
    GetSystemTimeAsFileTime(this + 8);
  }
  *((_DWORD *)v2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v2);
}


// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_PolicyManager.c
// Functions: 13

// ==================== 0x180071628: Container::Manager::Core::Details::PolicyManager::PolicyManager(void) ====================
struct Container::Manager::Core::Details::PolicyManager *__fastcall Container::Manager::Core::Details::PolicyManager::PolicyManager(
        Container::Manager::Core::Details::PolicyManager *this)
{
  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 8) = (char *)this + 80;
  *((_QWORD *)this + 9) = (char *)this + 80;
  *((_WORD *)this + 40) = 0;
  *((_QWORD *)this + 22) = (char *)this + 192;
  *((_QWORD *)this + 23) = (char *)this + 192;
  *((_WORD *)this + 96) = 0;
  *((_QWORD *)this + 26) = (char *)this + 224;
  *((_QWORD *)this + 27) = (char *)this + 224;
  *((_WORD *)this + 112) = 0;
  *((_QWORD *)this + 30) = (char *)this + 256;
  *((_QWORD *)this + 31) = (char *)this + 256;
  *((_WORD *)this + 128) = 0;
  *((_QWORD *)this + 34) = (char *)this + 288;
  *((_QWORD *)this + 35) = (char *)this + 288;
  *((_WORD *)this + 144) = 0;
  *((_QWORD *)this + 38) = (char *)this + 320;
  *((_QWORD *)this + 39) = (char *)this + 320;
  *((_WORD *)this + 160) = 0;
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)((char *)this + 100) = 0;
  *(_QWORD *)((char *)this + 108) = 0;
  *(_QWORD *)((char *)this + 116) = 0;
  *(_QWORD *)((char *)this + 124) = 0;
  *(_QWORD *)((char *)this + 132) = 0;
  *(_QWORD *)((char *)this + 140) = 0;
  *(_QWORD *)((char *)this + 148) = 0;
  *(_QWORD *)((char *)this + 156) = 0;
  *(_QWORD *)((char *)this + 164) = 0;
  *((_DWORD *)this + 112) = 0;
  *((GUID *)this + 21) = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_QWORD *)this + 44) = (char *)this + 368;
  *((_QWORD *)this + 45) = (char *)this + 368;
  *((_WORD *)this + 184) = 0;
  *((_QWORD *)this + 48) = (char *)this + 400;
  *((_QWORD *)this + 49) = (char *)this + 400;
  *((_WORD *)this + 200) = 0;
  *((_QWORD *)this + 52) = (char *)this + 432;
  *((_QWORD *)this + 53) = (char *)this + 432;
  *((_WORD *)this + 216) = 0;
  memset_0((char *)this + 457, 0, 0x9Fu);
  *((_BYTE *)this + 456) = 0;
  *((_BYTE *)this + 608) = 0;
  *((_DWORD *)this + 154) = 0;
  *((_DWORD *)this + 24) = 0;
  return this;
}

// ==================== 0x18007e448: Container::Manager::Core::Details::PolicyManager::GetHotPatchFolderMapping(Csl::Path &,Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::GetHotPatchFolderMapping(
        RTL_SRWLOCK *this,
        Csl::Path *a2,
        Csl::Path *a3)
{
  RTL_SRWLOCK *v3; // rbx
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  void *v12[2]; // [rsp+20h] [rbp-40h] BYREF
  _WORD v13[8]; // [rsp+30h] [rbp-30h] BYREF
  void *v14[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = this + 5;
  AcquireSRWLockShared(this + 5);
  v7 = *((const unsigned __int16 **)this + 34);
  v8 = *((_QWORD *)this + 35);
  v12[0] = v13;
  v12[1] = v13;
  v13[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12,
          v7,
          (v8 - (__int64)v7) >> 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\Policy.h",
      (const char *)0x8007000ELL,
      (int)v12[0]);
LABEL_6:
    if ( v12[0] != v13 )
      operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
    if ( v3 != nullptr )
      ReleaseSRWLockShared(v3);
    return 2147942414LL;
  }
  v9 = *((const unsigned __int16 **)this + 38);
  v10 = *((_QWORD *)this + 39);
  v14[0] = v15;
  v14[1] = v15;
  v15[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          v9,
          (v10 - (__int64)v9) >> 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x192,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\Policy.h",
      (const char *)0x8007000ELL,
      (int)v12[0]);
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_6;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a3,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14);
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  if ( v12[0] != v13 )
    operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
  if ( v3 != nullptr )
    ReleaseSRWLockShared(v3);
  return 0;
}

// ==================== 0x1800a8cbc: Container::Manager::Core::Details::PolicyManager::IsManualHotPatchMode(void) ====================
char __fastcall Container::Manager::Core::Details::PolicyManager::IsManualHotPatchMode(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  if ( *((_QWORD *)this + 35) == *((_QWORD *)this + 34) )
  {
    if ( v1 != nullptr )
      ReleaseSRWLockShared(v1);
    return 0;
  }
  else
  {
    if ( v1 != nullptr )
      ReleaseSRWLockShared(v1);
    return 1;
  }
}

// ==================== 0x1800a8d70: Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(void) ====================
bool __fastcall Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  bool v3; // di

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  v3 = *((_BYTE *)this + 608) != 0 && *((_QWORD *)this + 70) != *((_QWORD *)this + 71);
  if ( v1 != nullptr )
    ReleaseSRWLockShared(v1);
  return v3;
}

// ==================== 0x1800fbe64: Container::Manager::Core::Details::PolicyManager::~PolicyManager(void) ====================
void __fastcall Container::Manager::Core::Details::PolicyManager::~PolicyManager(
        Container::Manager::Core::Details::PolicyManager *this)
{
  struct _TP_WAIT *v2; // rsi
  DWORD LastError; // ebx
  void *v4; // rcx
  void *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  char *v13; // rcx
  char *v14; // rcx
  struct _TP_WAIT *v15; // rcx
  void *v16; // rcx
  unsigned int v17; // r8d
  const char *v18; // r9
  HKEY v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    GetCurrentThreadId();
    *((_BYTE *)this + 56) = 1;
    *((_DWORD *)this + 12) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    SetThreadpoolWait(*((PTP_WAIT *)this + 4), nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 4), true);
    v2 = *((struct _TP_WAIT **)this + 4);
    if ( v2 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWait(v2);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 4) = 0;
  }
  if ( *((_BYTE *)this + 608) != 0 )
  {
    v4 = *((void **)this + 73);
    if ( v4 != (void *)-1LL )
    {
      *((_QWORD *)this + 74) = v4;
      operator delete(v4, (const std::nothrow_t *)&std::nothrow);
    }
    v5 = *((void **)this + 70);
    if ( v5 != (void *)-1LL )
    {
      *((_QWORD *)this + 71) = v5;
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    }
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Core::Details::PolicyManager *)((char *)this + 496));
  }
  v6 = *((char **)this + 52);
  if ( v6 != (char *)this + 432 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  v7 = *((char **)this + 48);
  if ( v7 != (char *)this + 400 )
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
  v8 = *((char **)this + 44);
  if ( v8 != (char *)this + 368 )
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
  v9 = *((char **)this + 38);
  if ( v9 != (char *)this + 320 )
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
  v10 = *((char **)this + 34);
  if ( v10 != (char *)this + 288 )
    operator delete(v10, (const std::nothrow_t *)&std::nothrow);
  v11 = *((char **)this + 30);
  if ( v11 != (char *)this + 256 )
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  v12 = *((char **)this + 26);
  if ( v12 != (char *)this + 224 )
    operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  v13 = *((char **)this + 22);
  if ( v13 != (char *)this + 192 )
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
  v14 = *((char **)this + 8);
  if ( v14 != (char *)this + 80 )
    operator delete(v14, (const std::nothrow_t *)&std::nothrow);
  v15 = *((struct _TP_WAIT **)this + 4);
  if ( v15 != nullptr )
    CloseThreadpoolWait(v15);
  v16 = *((void **)this + 3);
  if ( v16 != nullptr && !CloseHandle(v16) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
  if ( *((_BYTE *)this + 16) != 0 )
  {
    v19 = *((HKEY *)this + 1);
    if ( v19 != nullptr )
      RegCloseKey(v19);
  }
  if ( *(_QWORD *)this != 0 )
    RegCloseKey(*(HKEY *)this);
}

// ==================== 0x1800fc740: Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(ushort const *,bool,bool &) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
        Container::Manager::Core::Details::PolicyManager *this,
        const unsigned __int16 *a2,
        bool a3,
        bool *a4)
{
  unsigned int BoolValue; // ebx
  int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  BoolValue = Csl::RegistryKey::GetBoolValue(this, a2, a4);
  if ( BoolValue != -2147024894
    || *((_BYTE *)this + 16) != 0
    && (BoolValue = Csl::RegistryKey::GetBoolValue(
                      (Container::Manager::Core::Details::PolicyManager *)((char *)this + 8),
                      a2,
                      a4)) != -2147024894 )
  {
    if ( (BoolValue & 0x80000000) == 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)BoolValue,
      v10);
    if ( BoolValue != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
        (const char *)BoolValue,
        v11);
      return BoolValue;
    }
  }
  *a4 = a3;
  return 0;
}

// ==================== 0x1800fc800: Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(ushort const *,ulong,ulong &) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int DwordValue; // ebx
  int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DwordValue = Csl::RegistryKey::GetDwordValue(this, a2, a4);
  if ( DwordValue != -2147024894
    || *((_BYTE *)this + 16) != 0 && (DwordValue = Csl::RegistryKey::GetDwordValue(this + 1, a2, a4)) != -2147024894 )
  {
    if ( (DwordValue & 0x80000000) == 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)DwordValue,
      v10);
    if ( DwordValue != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x263,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
        (const char *)DwordValue,
        v11);
      return DwordValue;
    }
  }
  *a4 = a3;
  return 0;
}

// ==================== 0x1800fc8bc: Container::Manager::Core::Details::PolicyManager::GetGuidPolicyValue(ushort const *,_GUID,_GUID &) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::GetGuidPolicyValue(
        Container::Manager::Core::Details::PolicyManager *this,
        const unsigned __int16 *a2,
        _GUID *a3,
        _GUID *a4)
{
  unsigned int GuidValue; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  GuidValue = Csl::RegistryKey::GetGuidValue(this, L"DeploymentProfileIdOverride", a4);
  if ( GuidValue != -2147024894
    || *((_BYTE *)this + 16) != 0
    && (GuidValue = Csl::RegistryKey::GetGuidValue(
                      (Container::Manager::Core::Details::PolicyManager *)((char *)this + 8),
                      L"DeploymentProfileIdOverride",
                      a4)) != -2147024894 )
  {
    if ( (GuidValue & 0x80000000) == 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)GuidValue,
      v9);
    if ( GuidValue != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x292,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
        (const char *)GuidValue,
        v10);
      return GuidValue;
    }
  }
  *a4 = *a3;
  return 0;
}

// ==================== 0x1800fc97c: Container::Manager::Core::Details::PolicyManager::GetHotPatchFolderMappingPolicyValue(Csl::Path &,Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::GetHotPatchFolderMappingPolicyValue(
        Container::Manager::Core::Details::PolicyManager *this,
        Csl::Path *a2,
        Csl::Path *a3)
{
  int StringPolicyValue; // eax
  utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *v6; // r9
  unsigned int v7; // ebx
  void *v9; // rcx
  void **v10; // rbx
  unsigned int i; // edi
  unsigned int v12; // [rsp+28h] [rbp-A9h]
  unsigned int v13; // [rsp+28h] [rbp-A9h]
  void *v14; // [rsp+38h] [rbp-99h] BYREF
  _BYTE *v15; // [rsp+40h] [rbp-91h]
  _WORD v16[8]; // [rsp+48h] [rbp-89h] BYREF
  void *v17[2]; // [rsp+58h] [rbp-79h] BYREF
  _WORD v18[8]; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int16 v19[8]; // [rsp+78h] [rbp-59h] BYREF
  __int64 v20; // [rsp+88h] [rbp-49h]
  _BYTE *v21; // [rsp+90h] [rbp-41h] BYREF
  __int64 v22; // [rsp+98h] [rbp-39h]
  _QWORD v23[2]; // [rsp+A0h] [rbp-31h] BYREF
  _QWORD v24[3]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v25[4]; // [rsp+C8h] [rbp-9h] BYREF
  char v26[32]; // [rsp+E8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v14 = v16;
  v15 = v16;
  v16[0] = 0;
  StringPolicyValue = Container::Manager::Core::Details::PolicyManager::GetStringPolicyValue(
                        this,
                        L"HotPatchFolderMapping",
                        (const unsigned __int16 *)a3,
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v14);
  v7 = StringPolicyValue;
  if ( StringPolicyValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x211,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)StringPolicyValue,
      v12);
LABEL_3:
    if ( v14 != v16 )
      operator delete(v14, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  if ( v14 == v15 )
  {
    if ( v14 == v16 )
      return 0;
    v9 = v14;
LABEL_22:
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  *(__m128i *)v19 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v20 = -1;
  v21 = v14;
  v22 = (v15 - (_BYTE *)v14) >> 1;
  if ( Csl::StringSplit(
         (Csl *)&v21,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x3B,
         (unsigned __int16)v19,
         v6) )
  {
    v10 = *(void ***)v19;
    if ( *(_QWORD *)&v19[4] - *(_QWORD *)v19 != 64 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x21F,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
             (const char *)0xD,
             v12);
LABEL_13:
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v19);
      goto LABEL_3;
    }
    `eh vector constructor iterator'(
      v25,
      0x20u,
      2u,
      (void (*)(void *))Csl::Path::Path,
      (void (*)(void *))Csl::Path::~Path);
    for ( i = 0; i < 2; ++i )
    {
      v17[0] = v18;
      v17[1] = v18;
      v18[0] = 0;
      v21 = *v10;
      v22 = ((_BYTE *)v10[1] - v21) >> 1;
      if ( !Csl::Path::Assign(
              (Csl::Path *)v17,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v21) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x226,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
          (const char *)0x8007000ELL,
          v13);
        if ( v17[0] != v18 )
          operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
        `eh vector destructor iterator'(v25, 0x20u, 2u, (void (*)(void *))Csl::Path::~Path);
        goto LABEL_30;
      }
      v23[0] = v17;
      v23[1] = 0;
      Csl::Path::Iterator::operator*((__int64)v23, v24);
      if ( v24[1] != 3 || *(_WORD *)(v24[0] + 2LL) != 58 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x22C,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
               (const char *)0xD,
               v13);
        if ( v17[0] != v18 )
          operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
        `eh vector destructor iterator'(v25, 0x20u, 2u, (void (*)(void *))Csl::Path::~Path);
        goto LABEL_13;
      }
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v25[4 * i],
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17);
      if ( v17[0] != v18 )
        operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
      v10 += 4;
    }
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      a2,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v25);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      a3,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26);
    `eh vector destructor iterator'(v25, 0x20u, 2u, (void (*)(void *))Csl::Path::~Path);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v19);
    v9 = v14;
    if ( v14 == v16 )
      return 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
    (const char *)0x8007000ELL,
    v12);
LABEL_30:
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v19);
  if ( v14 != v16 )
    operator delete(v14, (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}

// ==================== 0x1800fccf0: Container::Manager::Core::Details::PolicyManager::GetPathPolicyValue(ushort const *,ushort const *,Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::GetPathPolicyValue(
        Container::Manager::Core::Details::PolicyManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        Csl::Path *a4)
{
  unsigned int PathValue; // ebx
  __int64 v8; // rdx
  int v10[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  PathValue = Csl::RegistryKey::GetPathValue(this, a2, a4);
  if ( PathValue != -2147024894
    || *((_BYTE *)this + 16) != 0
    && (PathValue = Csl::RegistryKey::GetPathValue(
                      (Container::Manager::Core::Details::PolicyManager *)((char *)this + 8),
                      a2,
                      a4)) != -2147024894 )
  {
    if ( (PathValue & 0x80000000) == 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAEB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)PathValue,
      v10[0]);
    if ( PathValue != -2147024894 )
    {
      v8 = 682;
      goto LABEL_8;
    }
  }
  v11 = 0;
  *(_QWORD *)v10 = &word_1801D23D8;
  if ( !Csl::Path::Assign(
          a4,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v10) )
  {
    PathValue = 0x8007000E;
    v8 = 677;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)PathValue,
      v10[0]);
    return PathValue;
  }
  return 0;
}

// ==================== 0x1800fce9c: Container::Manager::Core::Details::PolicyManager::Initialize(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::Initialize(void **this, const Csl::Path *a2)
{
  __int64 v3; // rdx
  bool IsEnabled; // al
  Csl *v6; // rcx
  int LastError; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  bool v10; // al
  int v11; // eax
  HKEY v12; // rcx
  int v13; // eax
  unsigned int v14; // r8d
  const char *v15; // r9
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  char v19; // dl
  char v20; // r8
  HKEY v21; // rcx
  HKEY *v22; // rbx
  char v23; // al
  HANDLE v24; // rbx
  unsigned int v25; // r8d
  const char *v26; // r9
  int v27; // [rsp+20h] [rbp-29h]
  int v28; // [rsp+20h] [rbp-29h]
  HANDLE hObject; // [rsp+30h] [rbp-19h] BYREF
  HKEY v30[2]; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v31[2]; // [rsp+48h] [rbp-1h] BYREF
  HKEY v32; // [rsp+58h] [rbp+Fh] BYREF
  HKEY v33; // [rsp+60h] [rbp+17h] BYREF
  char v34; // [rsp+68h] [rbp+1Fh]
  HKEY v35[2]; // [rsp+70h] [rbp+27h] BYREF
  _WORD v36[16]; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  HKEY ThreadpoolWait; // [rsp+B8h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+77h] BYREF

  ThreadpoolWait = (HKEY)a2;
  v35[0] = (HKEY)v36;
  v35[1] = (HKEY)v36;
  v36[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v35,
          Container::Manager::Core::g_registryRoot,
          ((__int64)off_180222230 - Container::Manager::Core::g_registryRoot) >> 1) )
  {
    v3 = 68;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)0x8007000ELL,
      v27);
    if ( v35[0] != (HKEY)v36 )
      operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v31[0] = L"Policy";
  v31[1] = 6;
  if ( !Csl::Path::Append(
          (Csl::Path *)v35,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v31) )
  {
    v3 = 69;
    goto LABEL_5;
  }
  hKey = nullptr;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl);
  LOBYTE(ThreadpoolWait) = 0;
  if ( IsEnabled )
  {
    LastError = Csl::CreateRegistryKey(
                  v6,
                  (const WCHAR *)v35[0],
                  (const unsigned __int16 *)0x2001F,
                  &hKey,
                  (Csl::RegistryKey *)&ThreadpoolWait);
    if ( LastError < 0 )
    {
      v8 = 78;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
        (const char *)(unsigned int)LastError,
        v28);
LABEL_12:
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      if ( v35[0] != (HKEY)v36 )
        operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)LastError;
    }
  }
  else
  {
    LastError = Csl::CreateRegistryKey(
                  v6,
                  (const WCHAR *)v35[0],
                  (const unsigned __int16 *)0x20019,
                  &hKey,
                  (Csl::RegistryKey *)&ThreadpoolWait);
    if ( LastError < 0 )
    {
      v8 = 85;
      goto LABEL_11;
    }
  }
  *(_OWORD *)v30 = 0;
  if ( (unsigned __int8)RtlIsStateSeparationEnabled() != 0 )
  {
    ThreadpoolWait = nullptr;
    v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl);
    v11 = Csl::OpenRegistryKey(
            (Csl *)0xFFFFFFFF80000002LL,
            (const WCHAR *)&stru_1801DD520,
            (const unsigned __int16 *)(v10 ? 131103 : 131097),
            &ThreadpoolWait);
    LastError = v11;
    if ( v11 < 0 )
    {
      if ( v11 != -2147024894 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
          (const char *)(unsigned int)v11,
          v28);
        if ( ThreadpoolWait != nullptr )
          RegCloseKey(ThreadpoolWait);
        goto LABEL_37;
      }
      if ( LOBYTE(v30[1]) != 0 && v30[0] != nullptr )
        RegCloseKey(v30[0]);
    }
    else
    {
      if ( LOBYTE(v30[1]) == 0 )
      {
        v30[0] = ThreadpoolWait;
        v12 = nullptr;
        LOBYTE(v30[1]) = 1;
        goto LABEL_29;
      }
      Csl::RegistryKey::operator=(v30, &ThreadpoolWait);
    }
    v12 = ThreadpoolWait;
LABEL_29:
    if ( v12 != nullptr )
      RegCloseKey(v12);
  }
  hObject = nullptr;
  v13 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &hObject,
          0,
          v9,
          nullptr);
  LastError = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)v13,
      v28);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v14, v15);
LABEL_37:
    if ( LOBYTE(v30[1]) != 0 && v30[0] != nullptr )
      RegCloseKey(v30[0]);
    goto LABEL_12;
  }
  ThreadpoolWait = (HKEY)CreateThreadpoolWait(
                           Container::Manager::Core::Details::PolicyManager::OnPolicyKeyChanged,
                           this,
                           nullptr);
  if ( ThreadpoolWait == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x88,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
                  v16);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    goto LABEL_37;
  }
  LOBYTE(v31[0]) = 0;
  v19 = 0;
  v20 = 0;
  if ( LOBYTE(v30[1]) != 0 )
  {
    v21 = v30[0];
    v30[0] = nullptr;
    v19 = 1;
    v20 = 1;
  }
  else
  {
    v21 = (HKEY)v31[0];
  }
  v32 = hKey;
  LOBYTE(v33) = 0;
  v34 = 0;
  if ( v20 != 0 )
  {
    v33 = v21;
    v21 = nullptr;
    v34 = 1;
  }
  if ( v19 != 0 && v21 != nullptr )
    RegCloseKey(v21);
  Csl::RegistryKey::operator=((HKEY *)this, &v32);
  v22 = (HKEY *)(this + 1);
  v23 = *((_BYTE *)this + 16);
  if ( v34 != 0 )
  {
    if ( v23 != 0 )
    {
      Csl::RegistryKey::operator=((HKEY *)this + 1, &v33);
    }
    else
    {
      *v22 = v33;
      v33 = nullptr;
      *((_BYTE *)this + 16) = 1;
    }
  }
  else if ( v23 != 0 )
  {
    if ( *v22 != nullptr )
      RegCloseKey(*v22);
    *((_BYTE *)this + 16) = 0;
  }
  if ( v34 != 0 && v33 != nullptr )
    RegCloseKey(v33);
  if ( v32 != nullptr )
    RegCloseKey(v32);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 8),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v35);
  if ( this + 3 == &hObject )
  {
    v24 = hObject;
  }
  else
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      this + 3,
      hObject);
    v24 = nullptr;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<2>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<2>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>>> *)(this + 4),
    (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<2>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>>> *)&ThreadpoolWait);
  if ( ThreadpoolWait != nullptr )
    CloseThreadpoolWait((PTP_WAIT)ThreadpoolWait);
  if ( v24 != nullptr && !CloseHandle(v24) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
  if ( LOBYTE(v30[1]) != 0 && v30[0] != nullptr )
    RegCloseKey(v30[0]);
  if ( v35[0] != (HKEY)v36 )
    operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800fd380: Container::Manager::Core::Details::PolicyManager::OnPolicyKeyChanged(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,long) ====================
void __fastcall Container::Manager::Core::Details::PolicyManager::OnPolicyKeyChanged(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        enum Csl::RegistryKeyNotifyOption WaitResult)
{
  int i; // ebx
  int refreshed; // eax

  while ( (int)Csl::RegistryKey::NotifyChangeKeyValueAsync(
                 (HKEY *)Context,
                 (enum Csl::RegistryKeyNotifyChange)4,
                 *((void **)Context + 3),
                 WaitResult) < 0 )
    Sleep(0xFAu);
  for ( i = 0; i < 40; ++i )
  {
    refreshed = Container::Manager::Core::Details::PolicyManager::RefreshPolicies((Container::Manager::Core::Details::PolicyManager *)Context);
    if ( refreshed >= 0 )
      break;
    if ( refreshed == -2147023878 )
      break;
    if ( refreshed == -2147023266 )
      break;
    Sleep(0xFAu);
  }
  AcquireSRWLockShared((PSRWLOCK)Context + 5);
  if ( *((_BYTE *)Context + 56) == 0 )
    SetThreadpoolWait(*((PTP_WAIT *)Context + 4), *((HANDLE *)Context + 3), nullptr);
  if ( Context != (PVOID)-40LL )
    ReleaseSRWLockShared((PSRWLOCK)Context + 5);
}

// ==================== 0x1800fd528: Container::Manager::Core::Details::PolicyManager::RefreshPolicies(void) ====================
__int64 __fastcall Container::Manager::Core::Details::PolicyManager::RefreshPolicies(RTL_SRWLOCK *this)
{
  int BoolPolicyValueOrDefaultValue; // ebx
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int16 v6; // r8
  bool v7; // di
  int v8; // ebx
  int DwordPolicyValueOrDefaultValue; // edi
  __int64 v10; // rdx
  unsigned int v11; // r15d
  const unsigned __int16 *v12; // r8
  int StringPolicyValue; // eax
  const unsigned __int16 *v14; // r8
  int HotPatchFolderMappingPolicyValue; // r14d
  void *v16; // rcx
  int v17; // eax
  const unsigned __int16 *v18; // r8
  int v19; // eax
  const unsigned __int16 *v20; // rdx
  __int64 v21; // rdx
  const unsigned __int16 *v22; // r8
  int PathPolicyValue; // eax
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  __int64 v26; // rdx
  const unsigned __int16 *v27; // r8
  __int64 v28; // rdx
  Csl *v29; // rcx
  Container::Manager::Core::Details::AutoLoggerConfiguration *v30; // r8
  int v31; // eax
  int v32; // [rsp+20h] [rbp-E0h]
  struct FEATURE_LOGGED_TRAITS *v33; // [rsp+28h] [rbp-D8h]
  enum wil_ReportingKind v34; // [rsp+38h] [rbp-C8h]
  bool v35[8]; // [rsp+40h] [rbp-C0h] BYREF
  bool v36; // [rsp+48h] [rbp-B8h] BYREF
  bool v37; // [rsp+49h] [rbp-B7h] BYREF
  bool v38; // [rsp+4Ah] [rbp-B6h] BYREF
  bool v39; // [rsp+4Bh] [rbp-B5h] BYREF
  bool v40; // [rsp+4Ch] [rbp-B4h] BYREF
  bool v41; // [rsp+4Dh] [rbp-B3h] BYREF
  bool v42; // [rsp+4Eh] [rbp-B2h] BYREF
  bool v43; // [rsp+4Fh] [rbp-B1h] BYREF
  bool v44; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v46; // [rsp+58h] [rbp-A8h]
  void *v47[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v48[8]; // [rsp+70h] [rbp-90h] BYREF
  void *v49[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v50[8]; // [rsp+90h] [rbp-70h] BYREF
  void *v51[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v52[8]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v53; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v54; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v55; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v56; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v57; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v58; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v59; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v60; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v61; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v62; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v63; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v64; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v65; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v66; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v67; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v68; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v69; // [rsp+100h] [rbp+0h] BYREF
  void *v70[2]; // [rsp+108h] [rbp+8h] BYREF
  _WORD v71[8]; // [rsp+118h] [rbp+18h] BYREF
  void *v72[2]; // [rsp+128h] [rbp+28h] BYREF
  _WORD v73[8]; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v74[2]; // [rsp+148h] [rbp+48h] BYREF
  void *v75[2]; // [rsp+150h] [rbp+50h] BYREF
  _WORD v76[8]; // [rsp+160h] [rbp+60h] BYREF
  void *v77[2]; // [rsp+170h] [rbp+70h] BYREF
  _WORD v78[8]; // [rsp+180h] [rbp+80h] BYREF
  void *v79[2]; // [rsp+190h] [rbp+90h] BYREF
  _WORD v80[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v81; // [rsp+1B0h] [rbp+B0h] BYREF
  Csl *v82; // [rsp+1B8h] [rbp+B8h] BYREF
  Csl *v83; // [rsp+1C0h] [rbp+C0h]
  _WORD v84[12]; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned __int16 v85[20]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v86[64]; // [rsp+208h] [rbp+108h] BYREF
  void *v87; // [rsp+248h] [rbp+148h]
  void *v88; // [rsp+250h] [rbp+150h]
  void *v89; // [rsp+260h] [rbp+160h]
  void *v90; // [rsp+268h] [rbp+168h]
  char v91; // [rsp+278h] [rbp+178h]
  _GUID v92; // [rsp+280h] [rbp+180h] BYREF
  _GUID v93; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v44 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DisableStartupDeployment",
                                    false,
                                    &v44);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 189;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)BoolPolicyValueOrDefaultValue,
      v32);
    return (unsigned int)BoolPolicyValueOrDefaultValue;
  }
  v43 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DisableSnapshot",
                                    false,
                                    &v43);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 194;
    goto LABEL_3;
  }
  v42 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DisableClone",
                                    false,
                                    &v42);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 199;
    goto LABEL_3;
  }
  v41 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"PersistCrashDump",
                                    false,
                                    &v41);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 204;
    goto LABEL_3;
  }
  v40 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"WcosMode",
                                    false,
                                    &v40);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 209;
    goto LABEL_3;
  }
  v39 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"NetworkDebugMode",
                                    false,
                                    &v39);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 214;
    goto LABEL_3;
  }
  v38 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DisablePauseGlobally",
                                    false,
                                    &v38);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 219;
    goto LABEL_3;
  }
  v35[0] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"HotPatchingDisabled",
                                    false,
                                    v35);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 224;
    goto LABEL_3;
  }
  v35[1] = false;
  v6 = Feature_VaBackedVsm__private_cppFeatureState[0];
  if ( (Feature_VaBackedVsm__private_cppFeatureState[0] & 4) == 0 )
  {
    *(_QWORD *)v74 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VaBackedVsm>::GetCachedFeatureEnabledState(
                                  v5,
                                  &v81);
    v6 = v74[0];
  }
  v45 = 0;
  v46 = 3;
  LODWORD(v33) = 1;
  wil::details::ReportUsageToService(
    (wil::details *)&unk_1802239B8,
    (struct wil_details_FeatureReportingCache *)0x2909752,
    (v6 & 0x400) != 0,
    (v6 & 0x800) != 0,
    (int)&v45,
    v33,
    3,
    v34,
    *(unsigned __int64 *)v35);
  v7 = v35[0];
  if ( v35[0] )
  {
    BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                      (Container::Manager::Core::Details::PolicyManager *)this,
                                      L"DisableDirectMap",
                                      false,
                                      &v35[1]);
    if ( BoolPolicyValueOrDefaultValue < 0 )
    {
      v3 = 242;
      goto LABEL_3;
    }
  }
  else
  {
    BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                      (Container::Manager::Core::Details::PolicyManager *)this,
                                      L"DisableDirectMap",
                                      true,
                                      &v35[1]);
    if ( BoolPolicyValueOrDefaultValue < 0 )
    {
      v3 = 236;
      goto LABEL_3;
    }
  }
  v37 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DisableDeploymentRetry",
                                    false,
                                    &v37);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 248;
    goto LABEL_3;
  }
  v36 = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DisableCrashDumpUpload",
                                    false,
                                    &v36);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 253;
    goto LABEL_3;
  }
  v35[7] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"CollectHostLiveDumpOnCrash",
                                    false,
                                    &v35[7]);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 259;
    goto LABEL_3;
  }
  v35[6] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"IncludeHypervisorPagesInHostLiveDump",
                                    false,
                                    &v35[6]);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 265;
    goto LABEL_3;
  }
  v35[5] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DisableSchedulerAssist",
                                    false,
                                    &v35[5]);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 270;
    goto LABEL_3;
  }
  v35[4] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"SimulateServicingInProgress",
                                    false,
                                    &v35[4]);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 275;
    goto LABEL_3;
  }
  v35[3] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"DebugComputeSystemOperation",
                                    false,
                                    &v35[3]);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 280;
    goto LABEL_3;
  }
  v35[2] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"CollectShutdownTimeoutDumps",
                                    false,
                                    &v35[2]);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 285;
    goto LABEL_3;
  }
  v35[0] = false;
  BoolPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetBoolPolicyValueOrDefaultValue(
                                    (Container::Manager::Core::Details::PolicyManager *)this,
                                    L"CollectComputeSystemStartTimeoutDumps",
                                    false,
                                    v35);
  if ( BoolPolicyValueOrDefaultValue < 0 )
  {
    v3 = 291;
    goto LABEL_3;
  }
  v8 = v44
     | (2
      * (v43
       | (2
        * (v42
         | (2
          * (v41
           | (2
            * (v40
             | (2
              * (v39
               | (2
                * (v38
                 | (2
                  * (v35[1]
                   | (2
                    * (v37
                     | (2
                      * (v36
                       | (2
                        * (v35[7]
                         | (2
                          * (v35[6]
                           | (2 * (v35[5] | (2 * (v35[4] | (2 * (v35[3] | (2 * (v35[2] | (2 * (v7 | (2 * v35[0])))))))))))))))))))))))))))))))));
  v67 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"DebugFlags",
                                     0,
                                     &v67);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 318;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)DwordPolicyValueOrDefaultValue,
      v32);
    return (unsigned int)DwordPolicyValueOrDefaultValue;
  }
  v68 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"NetworkDebugPort",
                                     0xC3B4u,
                                     &v68);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 323;
    goto LABEL_45;
  }
  v69 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"SoftLargePagesRamMinMB",
                                     0x1F40u,
                                     &v69);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 328;
    goto LABEL_45;
  }
  v53 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"ExclusiveClientId",
                                     0,
                                     &v53);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 333;
    goto LABEL_45;
  }
  v54 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"ContainerShutdownTimeoutMilliseconds",
                                     0x249F0u,
                                     &v54);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 338;
    goto LABEL_45;
  }
  v55 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"ContainerOutSwapSizeLimitMb",
                                     0x800u,
                                     &v55);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 343;
    goto LABEL_45;
  }
  v56 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"BaseImageIndex",
                                     1u,
                                     &v56);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 348;
    goto LABEL_45;
  }
  v57 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"MaxMemoryMb",
                                     0,
                                     &v57);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 353;
    goto LABEL_45;
  }
  v58 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"DirectMapMaxMemoryMb",
                                     0,
                                     &v58);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 358;
    goto LABEL_45;
  }
  v59 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"AgentRequestTimeoutMilliseconds",
                                     0x7530u,
                                     &v59);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 363;
    goto LABEL_45;
  }
  v60 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"FirstBootExperienceTimeoutMilliseconds",
                                     0x927C0u,
                                     &v60);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 368;
    goto LABEL_45;
  }
  v61 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"FirstBootExperienceQuiesceTimeoutMilliseconds",
                                     0xEA60u,
                                     &v61);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 373;
    goto LABEL_45;
  }
  v62 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"FirstBootNoLogonTimeoutMilliseconds",
                                     0xEA60u,
                                     &v62);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 378;
    goto LABEL_45;
  }
  v63 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"FirstBootNoLogonQuiesceTimeoutMilliseconds",
                                     0xEA60u,
                                     &v63);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 383;
    goto LABEL_45;
  }
  v64 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"PrepareForSnapshotTimeoutMilliseconds",
                                     0xEA60u,
                                     &v64);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 388;
    goto LABEL_45;
  }
  v65 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"OptimizeSnapshotQuiesceTimeoutMilliseconds",
                                     0xEA60u,
                                     &v65);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 393;
    goto LABEL_45;
  }
  v81 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"ResizeMemoryTimeoutMilliseconds",
                                     0xEA60u,
                                     &v81);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 398;
    goto LABEL_45;
  }
  v74[0] = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"SysprepOperationTimeoutMilliseconds",
                                     0x927C0u,
                                     v74);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 403;
    goto LABEL_45;
  }
  v45 = 0;
  DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                     (HKEY *)this,
                                     L"ComputeSystemStartTimeoutMilliseconds",
                                     0xFFFFFFFF,
                                     &v45);
  if ( DwordPolicyValueOrDefaultValue < 0 )
  {
    v10 = 408;
    goto LABEL_45;
  }
  v11 = 0;
  v66 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    DwordPolicyValueOrDefaultValue = Container::Manager::Core::Details::PolicyManager::GetDwordPolicyValueOrDefaultValue(
                                       (HKEY *)this,
                                       L"DeploymentFlags",
                                       0,
                                       &v66);
    if ( DwordPolicyValueOrDefaultValue < 0 )
    {
      v10 = 415;
      goto LABEL_45;
    }
    v11 = v66;
  }
  v47[0] = v48;
  v47[1] = v48;
  v48[0] = 0;
  StringPolicyValue = Container::Manager::Core::Details::PolicyManager::GetStringPolicyValue(
                        (Container::Manager::Core::Details::PolicyManager *)this,
                        L"DefaultConfig",
                        v12,
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v47);
  HotPatchFolderMappingPolicyValue = StringPolicyValue;
  if ( StringPolicyValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)StringPolicyValue,
      v32);
    v16 = v47[0];
    if ( v47[0] == v48 )
      return (unsigned int)HotPatchFolderMappingPolicyValue;
LABEL_88:
    operator delete(v16, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)HotPatchFolderMappingPolicyValue;
  }
  v49[0] = v50;
  v49[1] = v50;
  v50[0] = 0;
  v17 = Container::Manager::Core::Details::PolicyManager::GetStringPolicyValue(
          (Container::Manager::Core::Details::PolicyManager *)this,
          L"OverrideConfig",
          v14,
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v49);
  HotPatchFolderMappingPolicyValue = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)v17,
      v32);
    goto LABEL_92;
  }
  v51[0] = v52;
  v51[1] = v52;
  v52[0] = 0;
  v19 = Container::Manager::Core::Details::PolicyManager::GetStringPolicyValue(
          (Container::Manager::Core::Details::PolicyManager *)this,
          L"OverrideWimPath",
          v18,
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v51);
  HotPatchFolderMappingPolicyValue = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)v19,
      v32);
LABEL_98:
    if ( v51[0] != v52 )
      operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
LABEL_92:
    if ( v49[0] != v50 )
      operator delete(v49[0], (const std::nothrow_t *)&std::nothrow);
    v16 = v47[0];
    if ( v47[0] == v48 )
      return (unsigned int)HotPatchFolderMappingPolicyValue;
    goto LABEL_88;
  }
  v72[0] = v73;
  v72[1] = v73;
  v73[0] = 0;
  v70[0] = v71;
  v70[1] = v71;
  v71[0] = 0;
  HotPatchFolderMappingPolicyValue = Container::Manager::Core::Details::PolicyManager::GetHotPatchFolderMappingPolicyValue(
                                       (Container::Manager::Core::Details::PolicyManager *)this,
                                       (Csl::Path *)v72,
                                       (Csl::Path *)v70);
  if ( HotPatchFolderMappingPolicyValue < 0 )
  {
    v21 = 436;
LABEL_102:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)HotPatchFolderMappingPolicyValue,
      v32);
LABEL_103:
    if ( v70[0] != v71 )
      operator delete(v70[0], (const std::nothrow_t *)&std::nothrow);
    if ( v72[0] != v73 )
      operator delete(v72[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_98;
  }
  v93 = 0;
  v92 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  HotPatchFolderMappingPolicyValue = Container::Manager::Core::Details::PolicyManager::GetGuidPolicyValue(
                                       (Container::Manager::Core::Details::PolicyManager *)this,
                                       v20,
                                       &v92,
                                       &v93);
  if ( HotPatchFolderMappingPolicyValue < 0 )
  {
    v21 = 442;
    goto LABEL_102;
  }
  v75[0] = v76;
  v75[1] = v76;
  v76[0] = 0;
  PathPolicyValue = Container::Manager::Core::Details::PolicyManager::GetPathPolicyValue(
                      (Container::Manager::Core::Details::PolicyManager *)this,
                      L"AdjustmentsSourcePath",
                      v22,
                      (Csl::Path *)v75);
  HotPatchFolderMappingPolicyValue = PathPolicyValue;
  if ( PathPolicyValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
      (const char *)(unsigned int)PathPolicyValue,
      v32);
LABEL_111:
    if ( v75[0] != v76 )
      operator delete(v75[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_103;
  }
  v79[0] = v80;
  v79[1] = v80;
  v80[0] = 0;
  v77[0] = v78;
  v77[1] = v78;
  v78[0] = 0;
  memset_0(v85, 0, 0xA0u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    HotPatchFolderMappingPolicyValue = Container::Manager::Core::Details::PolicyManager::GetPathPolicyValue(
                                         (Container::Manager::Core::Details::PolicyManager *)this,
                                         L"BootTraceWprpPath",
                                         v24,
                                         (Csl::Path *)v79);
    if ( HotPatchFolderMappingPolicyValue < 0 )
    {
      v26 = 458;
LABEL_116:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
        (const char *)(unsigned int)HotPatchFolderMappingPolicyValue,
        v32);
LABEL_117:
      if ( v91 != 0 )
      {
        if ( v89 != (void *)-1LL )
        {
          v90 = v89;
          operator delete(v89, (const std::nothrow_t *)&std::nothrow);
        }
        if ( v87 != (void *)-1LL )
        {
          v88 = v87;
          operator delete(v87, (const std::nothrow_t *)&std::nothrow);
        }
        utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v86);
      }
      if ( v77[0] != v78 )
        operator delete(v77[0], (const std::nothrow_t *)&std::nothrow);
      if ( v79[0] != v80 )
        operator delete(v79[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_111;
    }
    HotPatchFolderMappingPolicyValue = Container::Manager::Core::Details::PolicyManager::GetPathPolicyValue(
                                         (Container::Manager::Core::Details::PolicyManager *)this,
                                         L"BootTraceLogsPath",
                                         v25,
                                         (Csl::Path *)v77);
    if ( HotPatchFolderMappingPolicyValue < 0 )
    {
      v26 = 462;
      goto LABEL_116;
    }
    v82 = (Csl *)v84;
    v83 = (Csl *)v84;
    v84[0] = 0;
    HotPatchFolderMappingPolicyValue = Container::Manager::Core::Details::PolicyManager::GetStringPolicyValue(
                                         (Container::Manager::Core::Details::PolicyManager *)this,
                                         L"AutoLoggerConfiguration",
                                         v27,
                                         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v82);
    if ( HotPatchFolderMappingPolicyValue < 0 )
    {
      v28 = 467;
      goto LABEL_131;
    }
    v29 = v82;
    if ( v82 != v83 )
    {
      utl::optional<Container::Manager::Core::Details::AutoLoggerConfiguration>::emplace<>((utl::optional<struct Container::Manager::Core::Details::AutoLoggerConfiguration> *)v85);
      v31 = Csl::MarshalFromJson<Container::Manager::Core::Details::AutoLoggerConfiguration>(v82, v85, v30);
      HotPatchFolderMappingPolicyValue = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
          (const char *)(unsigned int)v31,
          v32);
        v28 = 473;
LABEL_131:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
          (const char *)(unsigned int)HotPatchFolderMappingPolicyValue,
          v32);
        if ( v82 != (Csl *)v84 )
          operator delete(v82, (const std::nothrow_t *)&std::nothrow);
        goto LABEL_117;
      }
      v29 = v82;
    }
    if ( v29 != (Csl *)v84 )
      operator delete(v29, (const std::nothrow_t *)&std::nothrow);
  }
  AcquireSRWLockExclusive(this + 5);
  *((_DWORD *)this + 12) = GetCurrentThreadId();
  *((_DWORD *)this + 24) = v8;
  *((_DWORD *)this + 25) = v67;
  *((_DWORD *)this + 26) = v68;
  *((_DWORD *)this + 27) = v69;
  *((_DWORD *)this + 28) = v53;
  *((_DWORD *)this + 29) = v54;
  *((_DWORD *)this + 30) = v55;
  *((_DWORD *)this + 31) = v56;
  *((_DWORD *)this + 32) = v57;
  *((_DWORD *)this + 33) = v58;
  *((_DWORD *)this + 34) = v59;
  *((_DWORD *)this + 35) = v60;
  *((_DWORD *)this + 36) = v61;
  *((_DWORD *)this + 37) = v62;
  *((_DWORD *)this + 38) = v63;
  *((_DWORD *)this + 39) = v64;
  *((_DWORD *)this + 40) = v65;
  *((_DWORD *)this + 41) = v81;
  *((_DWORD *)this + 42) = v74[0];
  *((_DWORD *)this + 112) = v45;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 22),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v47);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 26),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v49);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 30),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v51);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 34),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v72);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 38),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v70);
  *((_GUID *)this + 21) = v93;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 44),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v75);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 48),
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v79);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 52),
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v77);
    utl::optional<Container::Manager::Core::Details::AutoLoggerConfiguration>::operator=(
      (utl::optional<Container::Manager::Core::Details::AutoLoggerConfiguration> *)(this + 57),
      (struct utl::optional<Container::Manager::Core::Details::AutoLoggerConfiguration> *)v85);
    *((_DWORD *)this + 154) = v11;
  }
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive(this + 5);
  if ( v91 != 0 )
  {
    if ( v89 != (void *)-1LL )
    {
      v90 = v89;
      operator delete(v89, (const std::nothrow_t *)&std::nothrow);
    }
    if ( v87 != (void *)-1LL )
    {
      v88 = v87;
      operator delete(v87, (const std::nothrow_t *)&std::nothrow);
    }
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v86);
  }
  if ( v77[0] != v78 )
    operator delete(v77[0], (const std::nothrow_t *)&std::nothrow);
  if ( v79[0] != v80 )
    operator delete(v79[0], (const std::nothrow_t *)&std::nothrow);
  if ( v75[0] != v76 )
    operator delete(v75[0], (const std::nothrow_t *)&std::nothrow);
  if ( v70[0] != v71 )
    operator delete(v70[0], (const std::nothrow_t *)&std::nothrow);
  if ( v72[0] != v73 )
    operator delete(v72[0], (const std::nothrow_t *)&std::nothrow);
  if ( v51[0] != v52 )
    operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
  if ( v49[0] != v50 )
    operator delete(v49[0], (const std::nothrow_t *)&std::nothrow);
  if ( v47[0] != v48 )
    operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}


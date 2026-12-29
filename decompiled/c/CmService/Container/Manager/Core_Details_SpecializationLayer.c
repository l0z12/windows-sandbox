// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SpecializationLayer.c
// Functions: 9

// ==================== 0x18003ee7c: Container::Manager::Core::Details::SpecializationLayer::~SpecializationLayer(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::SpecializationLayer::~SpecializationLayer(
        Container::Manager::Core::Details::SpecializationLayer *this)
{
  utl::_RefCountBase *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx

  v2 = *((utl::_RefCountBase **)this + 48);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  Container::Manager::Core::Details::SpecializationConfiguration::~SpecializationConfiguration((Container::Manager::Core::Details::SpecializationLayer *)((char *)this + 192));
  if ( *((_BYTE *)this + 160) != 0 )
  {
    v3 = *((char **)this + 16);
    if ( v3 != (char *)this + 144 )
      operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  }
  v4 = *((char **)this + 12);
  if ( v4 != (char *)this + 112 )
    operator delete(v4, (const std::nothrow_t *)&std::nothrow);
  v5 = *((char **)this + 8);
  if ( v5 != (char *)this + 80 )
    operator delete(v5, (const std::nothrow_t *)&std::nothrow);
  v6 = *((char **)this + 4);
  if ( v6 != (char *)this + 48 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::Core::Details::SpecializationLayer **)this != (Container::Manager::Core::Details::SpecializationLayer *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x1800c1e84: Container::Manager::Core::Details::SpecializationLayer::SpecializationLayer(Container::Manager::Core::Details::SpecializationLayer &&) ====================
Container::Manager::Core::Details::SpecializationLayer *__fastcall Container::Manager::Core::Details::SpecializationLayer::SpecializationLayer(
        Container::Manager::Core::Details::SpecializationLayer *this,
        Container::Manager::Core::Details::SpecializationLayer *a2)
{
  *(_QWORD *)this = (char *)this + 16;
  *((_QWORD *)this + 1) = (char *)this + 16;
  *((_WORD *)this + 8) = 0;
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 4) = (char *)this + 48;
  *((_QWORD *)this + 5) = (char *)this + 48;
  *((_WORD *)this + 40) = 0;
  *((_QWORD *)this + 8) = (char *)this + 80;
  *((_QWORD *)this + 9) = (char *)this + 80;
  *((_WORD *)this + 56) = 0;
  *((_QWORD *)this + 12) = (char *)this + 112;
  *((_QWORD *)this + 13) = (char *)this + 112;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 28) = (char *)this + 208;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 32) = (char *)this + 240;
  *((_QWORD *)this + 33) = 0;
  *((_WORD *)this + 148) = 0;
  *((_QWORD *)this + 35) = (char *)this + 296;
  *((_QWORD *)this + 36) = (char *)this + 296;
  *((_WORD *)this + 164) = 0;
  *((_QWORD *)this + 39) = (char *)this + 328;
  *((_QWORD *)this + 40) = (char *)this + 328;
  *((_WORD *)this + 180) = 0;
  *((_WORD *)this + 136) = 0;
  *((_BYTE *)this + 274) = 0;
  *((_QWORD *)this + 43) = (char *)this + 360;
  *((_QWORD *)this + 44) = (char *)this + 360;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  Container::Manager::Core::Details::SpecializationLayer::operator=(this, a2);
  return this;
}

// ==================== 0x1800c1fa8: Container::Manager::Core::Details::SpecializationLayer::SpecializationLayer(void) ====================
struct Container::Manager::Core::Details::SpecializationLayer *__fastcall Container::Manager::Core::Details::SpecializationLayer::SpecializationLayer(
        Container::Manager::Core::Details::SpecializationLayer *this)
{
  *(_QWORD *)this = (char *)this + 16;
  *((_QWORD *)this + 1) = (char *)this + 16;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 4) = (char *)this + 48;
  *((_QWORD *)this + 5) = (char *)this + 48;
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 8) = (char *)this + 80;
  *((_QWORD *)this + 9) = (char *)this + 80;
  *((_WORD *)this + 40) = 0;
  *((_QWORD *)this + 12) = (char *)this + 112;
  *((_QWORD *)this + 13) = (char *)this + 112;
  *((_WORD *)this + 56) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 28) = (char *)this + 208;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 32) = (char *)this + 240;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 35) = (char *)this + 296;
  *((_QWORD *)this + 36) = (char *)this + 296;
  *((_WORD *)this + 148) = 0;
  *((_QWORD *)this + 39) = (char *)this + 328;
  *((_QWORD *)this + 40) = (char *)this + 328;
  *((_WORD *)this + 164) = 0;
  *((_QWORD *)this + 43) = (char *)this + 360;
  *((_QWORD *)this + 44) = (char *)this + 360;
  *((_WORD *)this + 180) = 0;
  *((_WORD *)this + 136) = 0;
  *((_BYTE *)this + 274) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  return this;
}

// ==================== 0x1800c232c: Container::Manager::Core::Details::SpecializationLayer::operator=(Container::Manager::Core::Details::SpecializationLayer &&) ====================
// Hidden C++ exception states: #wind=1
utl::_RefCountBase **__fastcall Container::Manager::Core::Details::SpecializationLayer::operator=(
        utl::_RefCountBase **this,
        utl::_RefCountBase **a2)
{
  utl::_RefCountBase *v4; // rax
  utl::_RefCountBase *v5; // rdx
  utl::_RefCountBase *v6; // rcx

  if ( this != a2 )
  {
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)this,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)a2);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 4),
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(a2 + 4));
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 8),
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(a2 + 8));
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 12),
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(a2 + 12));
    utl::optional<Csl::Path>::operator=((utl::optional<Csl::Path> *)(this + 16), (utl::optional<Csl::Path> *)(a2 + 16));
    v4 = a2[47];
    v5 = a2[48];
    a2[47] = nullptr;
    a2[48] = nullptr;
    *(this + 47) = v4;
    v6 = *(this + 48);
    *(this + 48) = v5;
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    Container::Manager::Core::Details::SpecializationConfiguration::operator=(
      (Container::Manager::Core::Details::SpecializationConfiguration *)(this + 24),
      (struct Container::Manager::Core::Details::SpecializationConfiguration *)(a2 + 24));
    *((_DWORD *)this + 42) = *((_DWORD *)a2 + 42);
  }
  return this;
}

// ==================== 0x1800d93b0: Container::Manager::Core::Details::SpecializationLayer::CleanupIfNeeded(void) ====================
__int64 __fastcall Container::Manager::Core::Details::SpecializationLayer::CleanupIfNeeded(
        Container::Manager::Core::Details::SpecializationLayer *this)
{
  NTSTATUS v2; // eax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edi
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int KeyW; // eax
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r8
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rdx
  const Csl::Path *v16; // rdx
  int v17; // eax
  _GUID v19; // [rsp+20h] [rbp-49h] BYREF
  _WORD v20[8]; // [rsp+30h] [rbp-39h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+40h] [rbp-29h] BYREF
  _WORD v22[8]; // [rsp+50h] [rbp-19h] BYREF
  LPCWSTR v23[2]; // [rsp+60h] [rbp-9h] BYREF
  _WORD v24[8]; // [rsp+70h] [rbp+7h] BYREF
  void *v25[2]; // [rsp+80h] [rbp+17h] BYREF
  _WORD v26[8]; // [rsp+90h] [rbp+27h] BYREF
  _QWORD v27[2]; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ULONG Privilege; // [rsp+D8h] [rbp+6Fh] BYREF
  int v30; // [rsp+DCh] [rbp+73h]
  PVOID ReturnedState; // [rsp+E0h] [rbp+77h] BYREF

  Privilege = 17;
  ReturnedState = nullptr;
  v30 = 18;
  v2 = RtlAcquirePrivilege(&Privilege, 2u, 0, &ReturnedState);
  if ( v2 < 0 )
  {
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x52,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
           (const char *)(unsigned int)v2,
           v19.Data1);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v4,
        v19.Data1);
      goto LABEL_53;
    }
  }
  v20[0] = 0;
  *(_QWORD *)&v19.Data1 = v20;
  *(_QWORD *)v19.Data4 = v20;
  v6 = Csl::GuidToString((Container::Manager::Core::Details::SpecializationLayer *)((char *)this + 192), &v19, v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v6,
      v19.Data1);
    v8 = *(void **)&v19.Data1;
    if ( *(_WORD **)&v19.Data1 == v20 )
    {
LABEL_7:
      v5 = v7;
      goto LABEL_53;
    }
LABEL_6:
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_7;
  }
  lpSubKey[0] = v22;
  lpSubKey[1] = v22;
  v22[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpSubKey,
          *(const unsigned __int16 **)&v19.Data1,
          (__int64)(*(_QWORD *)v19.Data4 - *(_QWORD *)&v19.Data1) >> 1) )
  {
    v9 = 1755;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      v19.Data1);
LABEL_37:
    if ( lpSubKey[0] != v22 )
      operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
    if ( *(_WORD **)&v19.Data1 != v20 )
      operator delete(*(void **)&v19.Data1, (const std::nothrow_t *)&std::nothrow);
    v5 = 0x8007000E;
    goto LABEL_53;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpSubKey,
          L"_SOFTWARE",
          9u) )
  {
    v9 = 1756;
    goto LABEL_10;
  }
  KeyW = RegUnLoadKeyW(HKEY_LOCAL_MACHINE, lpSubKey[0]);
  if ( KeyW != 87 && KeyW != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x6E2,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
           (const char *)KeyW,
           v19.Data1);
    goto LABEL_16;
  }
  v23[0] = v24;
  v23[1] = v24;
  v24[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
          *(const unsigned __int16 **)&v19.Data1,
          (__int64)(*(_QWORD *)v19.Data4 - *(_QWORD *)&v19.Data1) >> 1) )
  {
    v11 = 1767;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      v19.Data1);
LABEL_35:
    if ( v23[0] != v24 )
      operator delete((void *)v23[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_37;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
          L"_SYSTEM",
          7u) )
  {
    v11 = 1768;
    goto LABEL_22;
  }
  v12 = RegUnLoadKeyW(HKEY_LOCAL_MACHINE, v23[0]);
  if ( v12 != 87 && v12 != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x6EE,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
           (const char *)v12,
           v19.Data1);
    if ( v23[0] != v24 )
      operator delete((void *)v23[0], (const std::nothrow_t *)&std::nothrow);
LABEL_16:
    if ( lpSubKey[0] != v22 )
      operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
    v8 = *(void **)&v19.Data1;
    if ( *(_WORD **)&v19.Data1 == v20 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v13 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v14 = *(const unsigned __int16 **)this;
  v25[0] = v26;
  v25[1] = v26;
  v26[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v25,
          v14,
          v13 >> 1) )
  {
    v15 = 1778;
    goto LABEL_33;
  }
  v27[1] = 7;
  v27[0] = L"Scratch";
  if ( !Csl::Path::Append(
          (Csl::Path *)v25,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v27) )
  {
    v15 = 1779;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      v19.Data1);
    if ( v25[0] != v26 )
      operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_35;
  }
  v17 = Csl::DeletePathIfExists((LPCWSTR *)v25, v16);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6F7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v17,
      v19.Data1);
  if ( v25[0] != v26 )
    operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
  if ( v23[0] != v24 )
    operator delete((void *)v23[0], (const std::nothrow_t *)&std::nothrow);
  if ( lpSubKey[0] != v22 )
    operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
  if ( *(_WORD **)&v19.Data1 != v20 )
    operator delete(*(void **)&v19.Data1, (const std::nothrow_t *)&std::nothrow);
  v5 = 0;
LABEL_53:
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  return v5;
}

// ==================== 0x1800d9da4: Container::Manager::Core::Details::SpecializationLayer::CopyAndGetRegistryHive(Csl::RegistryHive,Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::SpecializationLayer::CopyAndGetRegistryHive(
        Container::Manager::Core::Details::SpecializationLayer *this,
        Csl::RegistryHive a2,
        Csl::Path *a3)
{
  __int64 v5; // r8
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rdx
  void *v9; // rcx
  _SECURITY_ATTRIBUTES *v10; // r8
  int DirectoryRecursive; // eax
  unsigned int LastError; // edi
  void *v13; // rcx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rdx
  bool v20; // zf
  const char *v21; // r9
  const wchar_t *v22; // [rsp+28h] [rbp-29h] BYREF
  __int64 v23; // [rsp+30h] [rbp-21h]
  void *v24[2]; // [rsp+38h] [rbp-19h] BYREF
  _WORD v25[8]; // [rsp+48h] [rbp-9h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+58h] [rbp+7h] BYREF
  _WORD v27[8]; // [rsp+68h] [rbp+17h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+78h] [rbp+27h] BYREF
  _WORD v29[8]; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v5 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v7 = *(const unsigned __int16 **)this;
  v24[0] = v25;
  v24[1] = v25;
  v25[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v24,
          v7,
          v5 >> 1) )
  {
    v8 = 1384;
    goto LABEL_3;
  }
  v23 = 23;
  v22 = L"Windows\\System32\\config";
  if ( !Csl::Path::Append(
          (Csl::Path *)v24,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v22) )
  {
    v8 = 1385;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v22);
    v9 = v24[0];
    if ( v24[0] == v25 )
      return 2147942414LL;
LABEL_37:
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  DirectoryRecursive = Csl::CreateDirectoryRecursive((LPCWSTR *)v24, nullptr, v10);
  LastError = DirectoryRecursive;
  if ( DirectoryRecursive < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)DirectoryRecursive,
      (int)v22);
    v13 = v24[0];
    if ( v24[0] == v25 )
      return LastError;
LABEL_9:
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  v15 = *((const unsigned __int16 **)this + 4);
  v16 = *((_QWORD *)this + 5);
  lpExistingFileName[0] = v27;
  lpExistingFileName[1] = v27;
  v27[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpExistingFileName,
          v15,
          (v16 - (__int64)v15) >> 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v22);
    goto LABEL_34;
  }
  v17 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v18 = *(const unsigned __int16 **)this;
  lpNewFileName[0] = v29;
  lpNewFileName[1] = v29;
  v29[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpNewFileName,
          v18,
          v17 >> 1) )
  {
    v19 = 1394;
    goto LABEL_32;
  }
  if ( a2 == 0 )
  {
    v22 = L"Windows\\System32\\config\\SOFTWARE";
    v23 = 32;
    if ( Csl::Path::Append(
           (Csl::Path *)lpExistingFileName,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v22) )
    {
      v22 = L"Windows\\System32\\config\\SOFTWARE";
      v23 = 32;
      if ( Csl::Path::Append(
             (Csl::Path *)lpNewFileName,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v22) )
      {
        goto LABEL_39;
      }
      v19 = 1408;
    }
    else
    {
      v19 = 1407;
    }
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v22);
    if ( lpNewFileName[0] != v29 )
      operator delete((void *)lpNewFileName[0], (const std::nothrow_t *)&std::nothrow);
LABEL_34:
    if ( lpExistingFileName[0] != v27 )
      operator delete((void *)lpExistingFileName[0], (const std::nothrow_t *)&std::nothrow);
    v9 = v24[0];
    if ( v24[0] == v25 )
      return 2147942414LL;
    goto LABEL_37;
  }
  if ( a2 != 1 )
  {
    LastError = 0x80004005;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x587,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x80004005LL,
      (int)v22);
    if ( lpNewFileName[0] != v29 )
      operator delete((void *)lpNewFileName[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpExistingFileName[0] != v27 )
      operator delete((void *)lpExistingFileName[0], (const std::nothrow_t *)&std::nothrow);
    v13 = v24[0];
    v20 = v24[0] == v25;
    goto LABEL_22;
  }
  v22 = L"Windows\\System32\\config\\SYSTEM";
  v23 = 30;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpExistingFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v22) )
  {
    v19 = 1400;
    goto LABEL_32;
  }
  v22 = L"Windows\\System32\\config\\SYSTEM";
  v23 = 30;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpNewFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v22) )
  {
    v19 = 1401;
    goto LABEL_32;
  }
LABEL_39:
  if ( !CopyFileW(lpExistingFileName[0], lpNewFileName[0], false) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x58E,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
                  v21);
    if ( lpNewFileName[0] != v29 )
      operator delete((void *)lpNewFileName[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpExistingFileName[0] != v27 )
      operator delete((void *)lpExistingFileName[0], (const std::nothrow_t *)&std::nothrow);
    v13 = v24[0];
    v20 = v24[0] == v25;
LABEL_22:
    if ( v20 )
      return LastError;
    goto LABEL_9;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a3,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpNewFileName);
  if ( lpNewFileName[0] != v29 )
    operator delete((void *)lpNewFileName[0], (const std::nothrow_t *)&std::nothrow);
  if ( lpExistingFileName[0] != v27 )
    operator delete((void *)lpExistingFileName[0], (const std::nothrow_t *)&std::nothrow);
  if ( v24[0] != v25 )
    operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800dc040: Container::Manager::Core::Details::SpecializationLayer::IsEdgeVersionCurrent(bool &) ====================
__int64 __fastcall Container::Manager::Core::Details::SpecializationLayer::IsEdgeVersionCurrent(
        RTL_SRWLOCK *this,
        bool *a2)
{
  char *v4; // rbx
  Csl::Path *v5; // rdx
  int IsEdgeInstalled; // eax
  unsigned int v7; // edi
  int SystemDrivePath; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  Csl::Path *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  bool v14; // zf
  bool v15; // al
  const wchar_t *v17; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h]
  PCWSTR FileName[2]; // [rsp+30h] [rbp-40h] BYREF
  _WORD v20[8]; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR v21[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v22[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char v24; // [rsp+90h] [rbp+20h] BYREF

  v4 = (char *)(this + 22);
  AcquireSRWLockExclusive(this + 22);
  *((_DWORD *)v4 + 2) = GetCurrentThreadId();
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgeInstallFix>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_EdgeInstallFix> *)&`wil::Feature<__WilFeatureTraits_Feature_EdgeInstallFix>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 39) == *((_QWORD *)this + 40) )
  {
    v24 = 0;
    IsEdgeInstalled = Container::Manager::Core::Details::IsEdgeInstalled((Container::Manager::Core::Details *)&v24, v5);
    v7 = IsEdgeInstalled;
    if ( IsEdgeInstalled < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x722,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)IsEdgeInstalled,
        (int)v17);
      goto LABEL_42;
    }
    *a2 = v24 == 0;
LABEL_41:
    v7 = 0;
    goto LABEL_42;
  }
  FileName[0] = v20;
  FileName[1] = v20;
  v20[0] = 0;
  SystemDrivePath = Csl::GetSystemDrivePath((Csl *)FileName, v5);
  v9 = SystemDrivePath;
  if ( SystemDrivePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)SystemDrivePath,
      (int)v17);
LABEL_8:
    if ( FileName[0] != v20 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    v7 = v9;
    goto LABEL_42;
  }
  v17 = L"Program Files (x86)\\Microsoft\\Edge";
  v18 = 34;
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
  {
    v10 = 1836;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v17);
    goto LABEL_16;
  }
  v17 = L"Application";
  v18 = 11;
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
  {
    v10 = 1837;
    goto LABEL_15;
  }
  v17 = *((const wchar_t **)this + 39);
  v18 = (__int64)(*((_QWORD *)this + 40) - (_QWORD)v17) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
  {
    v10 = 1838;
    goto LABEL_15;
  }
  v17 = L"msedge.exe";
  v18 = 10;
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
  {
    v10 = 1839;
    goto LABEL_15;
  }
  v21[0] = v22;
  v21[1] = v22;
  v22[0] = 0;
  v12 = Csl::GetSystemDrivePath((Csl *)v21, v11);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x733,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v12,
      (int)v17);
    if ( v21[0] != v22 )
      operator delete((void *)v21[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_8;
  }
  v17 = L"Program Files (x86)\\Microsoft\\EdgeUpdate";
  v18 = 40;
  if ( Csl::Path::Append(
         (Csl::Path *)v21,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
  {
    v17 = *((const wchar_t **)this + 43);
    v18 = (__int64)(*((_QWORD *)this + 44) - (_QWORD)v17) >> 1;
    if ( Csl::Path::Append(
           (Csl::Path *)v21,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
    {
      v17 = L"MicrosoftEdgeUpdate.exe";
      v18 = 23;
      if ( Csl::Path::Append(
             (Csl::Path *)v21,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
      {
        if ( RtlDoesFileExists_U(FileName[0]) == 0 || (v14 = RtlDoesFileExists_U(v21[0]) == 0, v15 = true, v14) )
          v15 = false;
        *a2 = v15;
        if ( v21[0] != v22 )
          operator delete((void *)v21[0], (const std::nothrow_t *)&std::nothrow);
        if ( FileName[0] != v20 )
          operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_41;
      }
      v13 = 1846;
    }
    else
    {
      v13 = 1845;
    }
  }
  else
  {
    v13 = 1844;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
    (const char *)0x8007000ELL,
    (int)v17);
  if ( v21[0] != v22 )
    operator delete((void *)v21[0], (const std::nothrow_t *)&std::nothrow);
LABEL_16:
  if ( FileName[0] != v20 )
    operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
  v7 = 0x8007000E;
LABEL_42:
  *((_DWORD *)v4 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v4);
  return v7;
}

// ==================== 0x1800dc5ec: Container::Manager::Core::Details::SpecializationLayer::LocalizeDirectories(Container::Manager::Core::Details::SpecializationConfiguration const &) ====================
__int64 __fastcall Container::Manager::Core::Details::SpecializationLayer::LocalizeDirectories(
        Container::Manager::Core::Details::SpecializationLayer *this,
        const Container::Manager::Core::Details::SpecializationConfiguration *a2)
{
  struct utl::_TreeNode<Csl::Path> *v4; // rsi
  NTSTATUS v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  const struct Marshal::FieldData __near *const **v8; // r14
  const struct Marshal::FieldData __near *const *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  const unsigned __int16 *v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r8
  Csl::Path *v21; // rdx
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v23; // rbx
  char *v24; // r15
  int SystemDrivePath; // eax
  unsigned int v26; // edi
  _SECURITY_ATTRIBUTES *v27; // r8
  int DirectoryRecursive; // eax
  __int64 v29; // rdx
  __int64 v30; // rdx
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v31; // r9
  utl *v32; // rcx
  unsigned __int64 v33; // rdx
  __int64 v34; // rdx
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v35; // rcx
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v36; // r9
  unsigned __int16 *v37; // rax
  unsigned __int16 *v38; // rcx
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v39; // rcx
  int v40; // eax
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v41; // rcx
  __int64 *j; // rbx
  struct utl::_TreeNode<Csl::Path> *k; // rdi
  Csl::Path *v44; // rdx
  int v45; // eax
  unsigned int v46; // esi
  Csl::Path *v47; // rdx
  int v48; // eax
  _WORD *v49; // rax
  _WORD *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rdx
  HRESULT v53; // eax
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // r9
  utl *v58; // rcx
  unsigned __int64 v59; // rdx
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v60[3]; // [rsp+20h] [rbp-E0h] BYREF
  enum Csl::EnumerateDirectoryOption v61[4]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+48h] [rbp-B8h]
  PCWSTR FileName[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v64[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v65; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v66; // [rsp+78h] [rbp-88h]
  _WORD v67[8]; // [rsp+80h] [rbp-80h] BYREF
  void *v68; // [rsp+90h] [rbp-70h] BYREF
  char *v69; // [rsp+98h] [rbp-68h]
  _WORD v70[8]; // [rsp+A0h] [rbp-60h] BYREF
  void *v71; // [rsp+B0h] [rbp-50h] BYREF
  char *v72; // [rsp+B8h] [rbp-48h]
  _WORD v73[8]; // [rsp+C0h] [rbp-40h] BYREF
  void *v74; // [rsp+D0h] [rbp-30h] BYREF
  char *v75; // [rsp+D8h] [rbp-28h]
  _WORD v76[8]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v77; // [rsp+F0h] [rbp-10h] BYREF
  _WORD *v78; // [rsp+F8h] [rbp-8h]
  _WORD v79[8]; // [rsp+100h] [rbp+0h] BYREF
  void *v80[2]; // [rsp+110h] [rbp+10h] BYREF
  _WORD v81[8]; // [rsp+120h] [rbp+20h] BYREF
  void *v82[2]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v83[8]; // [rsp+140h] [rbp+40h] BYREF
  void *v84; // [rsp+150h] [rbp+50h] BYREF
  char *v85; // [rsp+158h] [rbp+58h]
  _WORD v86[8]; // [rsp+160h] [rbp+60h] BYREF
  const wchar_t *v87; // [rsp+170h] [rbp+70h] BYREF
  __int64 v88; // [rsp+178h] [rbp+78h]
  void *v89[2]; // [rsp+180h] [rbp+80h] BYREF
  _WORD v90[8]; // [rsp+190h] [rbp+90h] BYREF
  void *v91; // [rsp+1A0h] [rbp+A0h] BYREF
  char *v92; // [rsp+1A8h] [rbp+A8h]
  __int16 v93; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v94; // [rsp+1B2h] [rbp+B2h]
  int v95; // [rsp+1BAh] [rbp+BAh]
  __int16 v96; // [rsp+1BEh] [rbp+BEh]
  __m128i v97; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v98; // [rsp+1D0h] [rbp+D0h]
  void *v99[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v100; // [rsp+1E8h] [rbp+E8h] BYREF
  void *v101[2]; // [rsp+200h] [rbp+100h] BYREF
  _WORD v102[8]; // [rsp+210h] [rbp+110h] BYREF
  void *v103[2]; // [rsp+220h] [rbp+120h] BYREF
  _WORD v104[8]; // [rsp+230h] [rbp+130h] BYREF
  const wchar_t *v105; // [rsp+240h] [rbp+140h] BYREF
  __int64 v106; // [rsp+248h] [rbp+148h]
  void *v107; // [rsp+250h] [rbp+150h] BYREF
  __int64 v108; // [rsp+258h] [rbp+158h]
  void *v109; // [rsp+260h] [rbp+160h] BYREF
  __int64 v110; // [rsp+268h] [rbp+168h]
  __int64 v111; // [rsp+270h] [rbp+170h] BYREF
  __int64 v112; // [rsp+278h] [rbp+178h]
  _QWORD v113[4]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v114[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int16 v115; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v116; // [rsp+2B2h] [rbp+1B2h]
  int v117; // [rsp+2BAh] [rbp+1BAh]
  __int16 v118; // [rsp+2BEh] [rbp+1BEh]
  __m128i v119; // [rsp+2C0h] [rbp+1C0h]
  __int64 v120; // [rsp+2D0h] [rbp+1D0h]
  _QWORD v121[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int128 v122; // [rsp+2E8h] [rbp+1E8h] BYREF
  _QWORD v123[2]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v124; // [rsp+310h] [rbp+210h] BYREF
  __int64 v125; // [rsp+312h] [rbp+212h]
  int v126; // [rsp+31Ah] [rbp+21Ah]
  __int16 v127; // [rsp+31Eh] [rbp+21Eh]
  __m128i v128; // [rsp+320h] [rbp+220h]
  __int64 v129; // [rsp+330h] [rbp+230h]
  _QWORD v130[2]; // [rsp+338h] [rbp+238h] BYREF
  __int128 v131; // [rsp+348h] [rbp+248h] BYREF
  _QWORD v132[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v133[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v134[10]; // [rsp+380h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]
  PVOID ReturnedState; // [rsp+3F0h] [rbp+2F0h] BYREF
  ULONG Privilege; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v138; // [rsp+3FCh] [rbp+2FCh]

  v4 = nullptr;
  ReturnedState = nullptr;
  Privilege = 17;
  v138 = 18;
  v5 = RtlAcquirePrivilege(&Privilege, 2u, 0, &ReturnedState);
  if ( v5 < 0 )
  {
    v6 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x52,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
           (const char *)(unsigned int)v5,
           (int)v60[0]);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v6,
        (int)v60[0]);
      goto LABEL_212;
    }
  }
  memset(v60, 255, sizeof(v60));
  v8 = (const struct Marshal::FieldData __near *const **)off_1801C03C0;
  do
  {
    v9 = *v8;
    v65 = v67;
    v66 = v67;
    v67[0] = 0;
    v105 = (const wchar_t *)v9;
    v10 = -1;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) != 0 );
    v106 = v10;
    if ( !Csl::Path::Assign(
            (Csl::Path *)&v65,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v105) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x395,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v60[0]);
      goto LABEL_218;
    }
    v12 = nullptr;
    v13 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::find(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v65,
            L"<lang>",
            v11);
    if ( v13 == -1 )
    {
      v13 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::find(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v65,
              L"<speech_lang>",
              v14);
      if ( v13 != -1 )
      {
        v4 = (const Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 48);
        v12 = L"<speech_lang>";
      }
    }
    else
    {
      v4 = (const Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 16);
      v12 = L"<lang>";
    }
    *(__m128i *)v61 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v62 = -1;
    if ( v12 == nullptr )
    {
      if ( utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
             (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)v61,
             (Csl::Path *)&v65) )
      {
        goto LABEL_40;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v60[0]);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
LABEL_218:
      if ( v65 != v67 )
        operator delete(v65, (const std::nothrow_t *)&std::nothrow);
      if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
      {
        v58 = (utl *)(v60[1] - v60[0]);
        v59 = (__int64)((unsigned __int128)((v60[1] - v60[0]) * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 4;
        v60[1] = v60[0];
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
          v58,
          v60[0],
          (struct Container::Manager::Core::Details::BindMapping *)(v59 + (v59 >> 63)),
          (unsigned __int64)v60[0]);
        operator delete(v60[0], (const std::nothrow_t *)&std::nothrow);
      }
      Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
      return 2147942414LL;
    }
    v74 = v76;
    v75 = (char *)v76;
    v76[0] = 0;
    v15 = v13;
    if ( v66 - v65 < v13 )
      v15 = v66 - v65;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v74,
            v65,
            v15) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v60[0]);
      goto LABEL_75;
    }
    v16 = -1;
    do
      ++v16;
    while ( v12[v16] != 0 );
    v17 = v13 + v16;
    v77 = v79;
    v78 = v79;
    v79[0] = 0;
    v18 = v66 - v65;
    if ( v17 > v18 )
      __int2c();
    v19 = v18 - v17;
    v20 = -1;
    if ( v19 < 0xFFFFFFFFFFFFFFFFuLL )
      v20 = v19;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v77,
            &v65[v17],
            v20) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v60[0]);
      goto LABEL_72;
    }
    for ( i = *((struct utl::_TreeNode<Csl::Path> **)v4 + 2);
          i != v4;
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      v82[0] = v83;
      v82[1] = v83;
      v83[0] = 0;
      v107 = v74;
      v108 = (v75 - (_BYTE *)v74) >> 1;
      if ( !Csl::Path::Assign(
              (Csl::Path *)v82,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v107) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        goto LABEL_69;
      }
      v84 = v86;
      v85 = (char *)v86;
      v86[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v84,
              *((const unsigned __int16 **)i + 3),
              (__int64)(*((_QWORD *)i + 4) - *((_QWORD *)i + 3)) >> 1) )
      {
        v30 = 965;
        goto LABEL_63;
      }
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v84,
              v77,
              v78 - v77) )
      {
        v30 = 966;
        goto LABEL_63;
      }
      v109 = v84;
      v110 = (v85 - (_BYTE *)v84) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)v82,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v109) )
      {
        v30 = 968;
        goto LABEL_63;
      }
      if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
              (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)v61,
              (Csl::Path *)v82) )
      {
        v30 = 970;
LABEL_63:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        if ( v84 != v86 )
          operator delete(v84, (const std::nothrow_t *)&std::nothrow);
LABEL_69:
        if ( v82[0] != v83 )
          operator delete(v82[0], (const std::nothrow_t *)&std::nothrow);
LABEL_72:
        if ( v77 != v79 )
          operator delete(v77, (const std::nothrow_t *)&std::nothrow);
LABEL_75:
        if ( v74 != v76 )
          operator delete(v74, (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        if ( v65 != v67 )
          operator delete(v65, (const std::nothrow_t *)&std::nothrow);
        v31 = v60[0];
        if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
          goto LABEL_80;
        goto LABEL_82;
      }
      if ( v84 != v86 )
        operator delete(v84, (const std::nothrow_t *)&std::nothrow);
      if ( v82[0] != v83 )
        operator delete(v82[0], (const std::nothrow_t *)&std::nothrow);
    }
    if ( v77 != v79 )
      operator delete(v77, (const std::nothrow_t *)&std::nothrow);
    if ( v74 != v76 )
      operator delete(v74, (const std::nothrow_t *)&std::nothrow);
LABEL_40:
    v23 = *(struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> **)v61;
    v24 = (char *)this + 32;
    while ( v23 != *(struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> **)&v61[2] )
    {
      v80[0] = v81;
      v80[1] = v81;
      v81[0] = 0;
      SystemDrivePath = Csl::GetSystemDrivePath((Csl *)v80, v21);
      v26 = SystemDrivePath;
      if ( SystemDrivePath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D7,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)(unsigned int)SystemDrivePath,
          (int)v60[0]);
        if ( v80[0] != v81 )
          operator delete(v80[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        if ( v65 != v67 )
          operator delete(v65, (const std::nothrow_t *)&std::nothrow);
        v36 = v60[0];
        if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
        {
LABEL_122:
          v39 = v60[1];
          v60[1] = v60[0];
          utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
            (utl *)(v39 - v60[0]),
            v60[0],
            (struct Container::Manager::Core::Details::BindMapping *)((v39 - v60[0]) / 88),
            (unsigned __int64)v36);
          operator delete(v60[0], (const std::nothrow_t *)&std::nothrow);
        }
LABEL_123:
        v7 = v26;
        goto LABEL_212;
      }
      v111 = *(_QWORD *)v23;
      v112 = (*((_QWORD *)v23 + 1) - v111) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)v80,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v111) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        if ( v80[0] != v81 )
          operator delete(v80[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        v37 = v67;
        v38 = v65;
        goto LABEL_113;
      }
      v94 = 0;
      v95 = 0;
      v96 = 0;
      v91 = &v93;
      v92 = (char *)&v93;
      v93 = 0;
      v97 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v98 = -1;
      v100 = 0;
      v99[0] = &v100;
      v99[1] = &v100;
      LOWORD(v100) = 0;
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v99,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v80);
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v91,
        v23);
      v89[0] = v90;
      v89[1] = v90;
      v90[0] = 0;
      v24 = (char *)this + 32;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v89,
              *((const unsigned __int16 **)this + 4),
              (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 1) )
      {
        v34 = 992;
LABEL_84:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v34,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        if ( v89[0] != v90 )
          operator delete(v89[0], (const std::nothrow_t *)&std::nothrow);
        if ( v99[0] != &v100 )
          operator delete(v99[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v97);
        if ( v91 != &v93 )
          operator delete(v91, (const std::nothrow_t *)&std::nothrow);
        if ( v80[0] != v81 )
          operator delete(v80[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        if ( v65 != v67 )
          operator delete(v65, (const std::nothrow_t *)&std::nothrow);
        if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
        {
          v35 = v60[1];
          v60[1] = v60[0];
          utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
            (utl *)(v35 - v60[0]),
            v60[0],
            (struct Container::Manager::Core::Details::BindMapping *)((v35 - v60[0]) / 88),
            (unsigned __int64)v60[0]);
LABEL_81:
          operator delete(v60[0], (const std::nothrow_t *)&std::nothrow);
        }
        goto LABEL_82;
      }
      v87 = (const wchar_t *)v91;
      v88 = (v92 - (_BYTE *)v91) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)v89,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v87) )
      {
        v34 = 993;
        goto LABEL_84;
      }
      DirectoryRecursive = Csl::CreateDirectoryRecursive((LPCWSTR *)v89, nullptr, v27);
      v26 = DirectoryRecursive;
      if ( DirectoryRecursive < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)(unsigned int)DirectoryRecursive,
          (int)v60[0]);
        if ( v89[0] != v90 )
          operator delete(v89[0], (const std::nothrow_t *)&std::nothrow);
        if ( v99[0] != &v100 )
          operator delete(v99[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v97);
        if ( v91 != &v93 )
          operator delete(v91, (const std::nothrow_t *)&std::nothrow);
        if ( v80[0] != v81 )
          operator delete(v80[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        if ( v65 != v67 )
          operator delete(v65, (const std::nothrow_t *)&std::nothrow);
        v36 = v60[0];
        if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
          goto LABEL_122;
        goto LABEL_123;
      }
      if ( !utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::emplace_back<Container::Manager::Core::Details::BindMapping,0>(
              (utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60,
              (Container::Manager::Core::Details::BindMapping *)&v91) )
      {
        v34 = 997;
        goto LABEL_84;
      }
      if ( v89[0] != v90 )
        operator delete(v89[0], (const std::nothrow_t *)&std::nothrow);
      if ( v99[0] != &v100 )
        operator delete(v99[0], (const std::nothrow_t *)&std::nothrow);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v97);
      if ( v91 != &v93 )
        operator delete(v91, (const std::nothrow_t *)&std::nothrow);
      if ( v80[0] != v81 )
        operator delete(v80[0], (const std::nothrow_t *)&std::nothrow);
      v23 = (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)((char *)v23 + 32);
    }
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
    if ( v65 != v67 )
    {
      operator delete(v65, (const std::nothrow_t *)&std::nothrow);
      v24 = (char *)this + 32;
    }
    ++v8;
    v4 = nullptr;
  }
  while ( v8 != &Config::Containers::MappedVirtualDisk_ClassData );
  FileName[0] = v64;
  FileName[1] = v64;
  v64[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)FileName,
          *(const unsigned __int16 **)v24,
          (__int64)(*((_QWORD *)v24 + 1) - *(_QWORD *)v24) >> 1) )
  {
    v29 = 1002;
    goto LABEL_126;
  }
  v87 = L"Windows\\SystemApps";
  v88 = 18;
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v87) )
  {
    v29 = 1003;
LABEL_126:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v60[0]);
    if ( FileName[0] != v64 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    v31 = v60[0];
    if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
      goto LABEL_80;
    goto LABEL_82;
  }
  *(__m128i *)v61 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v62 = -1;
  if ( RtlDoesFileExists_U(FileName[0]) != 0 )
  {
    v40 = Csl::EnumerateDirectory(
            (Csl *)FileName,
            (const Csl::Path *)2,
            (enum Csl::EnumerateDirectoryOption)v61,
            (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)L"*",
            (const unsigned __int16 *)v60[0]);
    v7 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v40,
        (int)v60[0]);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
      if ( FileName[0] != v64 )
        operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
      if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
      {
        v41 = v60[1];
        v60[1] = v60[0];
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
          (utl *)(v41 - v60[0]),
          v60[0],
          (struct Container::Manager::Core::Details::BindMapping *)((v41 - v60[0]) / 88),
          (unsigned __int64)v60[0]);
        operator delete(v60[0], (const std::nothrow_t *)&std::nothrow);
      }
      goto LABEL_212;
    }
  }
  for ( j = *(__int64 **)v61; j != *(__int64 **)&v61[2]; j += 4 )
  {
    for ( k = *((struct utl::_TreeNode<Csl::Path> **)a2 + 4);
          k != (const Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 16);
          k = utl::_TreeNodeHeader<Csl::Path>::_Traverse(k, true) )
    {
      v68 = v70;
      v69 = (char *)v70;
      v70[0] = 0;
      v87 = L"Windows\\SystemApps";
      v88 = 18;
      if ( !Csl::Path::Assign(
              (Csl::Path *)&v68,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v87) )
      {
        v51 = 1023;
LABEL_182:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v51,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        if ( v68 != v70 )
          operator delete(v68, (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        v37 = v64;
        v38 = (unsigned __int16 *)FileName[0];
LABEL_113:
        if ( v38 != v37 )
          operator delete(v38, (const std::nothrow_t *)&std::nothrow);
        v31 = v60[0];
        if ( v60[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
        {
LABEL_80:
          v32 = (utl *)(v60[1] - v60[0]);
          v33 = (__int64)((unsigned __int128)((v60[1] - v60[0]) * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 4;
          v60[1] = v60[0];
          utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
            v32,
            v60[0],
            (struct Container::Manager::Core::Details::BindMapping *)(v33 + (v33 >> 63)),
            (unsigned __int64)v31);
          goto LABEL_81;
        }
LABEL_82:
        v7 = 0x8007000E;
        goto LABEL_212;
      }
      v111 = *j;
      v112 = (j[1] - v111) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)&v68,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v111) )
      {
        v51 = 1024;
        goto LABEL_182;
      }
      v109 = *((void **)k + 3);
      v110 = (__int64)(*((_QWORD *)k + 4) - (_QWORD)v109) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)&v68,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v109) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x401,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        goto LABEL_174;
      }
      v101[0] = v102;
      v101[1] = v102;
      v102[0] = 0;
      v45 = Csl::GetSystemDrivePath((Csl *)v101, v44);
      v46 = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x404,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)(unsigned int)v45,
          (int)v60[0]);
        if ( v101[0] != v102 )
          operator delete(v101[0], (const std::nothrow_t *)&std::nothrow);
        if ( v68 != v70 )
          operator delete(v68, (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        if ( FileName[0] != v64 )
          operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::~vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>((utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60);
        v7 = v46;
        goto LABEL_212;
      }
      v107 = v68;
      v108 = (v69 - (_BYTE *)v68) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)v101,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v107) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x405,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        goto LABEL_163;
      }
      v116 = 0;
      v117 = 0;
      v118 = 0;
      v114[0] = &v115;
      v114[1] = &v115;
      v115 = 0;
      v119 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v120 = -1;
      v122 = 0;
      v121[0] = &v122;
      v121[1] = &v122;
      LOWORD(v122) = 0;
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v121,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v101);
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v114,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v68);
      if ( !utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::emplace_back<Container::Manager::Core::Details::BindMapping,0>(
              (utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60,
              (Container::Manager::Core::Details::BindMapping *)v114) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          (int)v60[0]);
        Container::Manager::Core::Details::BindMapping::~BindMapping((Container::Manager::Core::Details::BindMapping *)v114);
LABEL_163:
        if ( v101[0] != v102 )
          operator delete(v101[0], (const std::nothrow_t *)&std::nothrow);
LABEL_174:
        v49 = v70;
        v50 = v68;
LABEL_175:
        if ( v50 != v49 )
          operator delete(v50, (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        if ( FileName[0] != v64 )
          operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::~vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>((utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60);
        goto LABEL_82;
      }
      Container::Manager::Core::Details::BindMapping::~BindMapping((Container::Manager::Core::Details::BindMapping *)v114);
      if ( v101[0] != v102 )
        operator delete(v101[0], (const std::nothrow_t *)&std::nothrow);
      if ( v68 != v70 )
        operator delete(v68, (const std::nothrow_t *)&std::nothrow);
    }
    v71 = v73;
    v72 = (char *)v73;
    v73[0] = 0;
    v105 = L"Windows\\SystemApps";
    v106 = 18;
    if ( !Csl::Path::Assign(
            (Csl::Path *)&v71,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v105) )
    {
      v52 = 1040;
      goto LABEL_199;
    }
    v132[0] = *j;
    v132[1] = (j[1] - v132[0]) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)&v71,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v132) )
    {
      v52 = 1041;
LABEL_199:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v52,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v60[0]);
      goto LABEL_200;
    }
    v133[0] = L"pris";
    v133[1] = 4;
    if ( !Csl::Path::Append(
            (Csl::Path *)&v71,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v133) )
    {
      v52 = 1042;
      goto LABEL_199;
    }
    v103[0] = v104;
    v103[1] = v104;
    v104[0] = 0;
    v48 = Csl::GetSystemDrivePath((Csl *)v103, v47);
    v26 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x415,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v48,
        (int)v60[0]);
      if ( v103[0] != v104 )
        operator delete(v103[0], (const std::nothrow_t *)&std::nothrow);
      if ( v71 != v73 )
        operator delete(v71, (const std::nothrow_t *)&std::nothrow);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
      if ( FileName[0] != v64 )
        operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
      utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::~vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>((utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60);
      goto LABEL_123;
    }
    v113[0] = v71;
    v113[1] = (v72 - (_BYTE *)v71) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v103,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v113) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x416,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v60[0]);
      goto LABEL_186;
    }
    v125 = 0;
    v126 = 0;
    v127 = 0;
    v123[0] = &v124;
    v123[1] = &v124;
    v124 = 0;
    v128 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v129 = -1;
    v131 = 0;
    v130[0] = &v131;
    v130[1] = &v131;
    LOWORD(v131) = 0;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v130,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v103);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v123,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v71);
    if ( !utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::emplace_back<Container::Manager::Core::Details::BindMapping,0>(
            (utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60,
            (Container::Manager::Core::Details::BindMapping *)v123) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v60[0]);
      Container::Manager::Core::Details::BindMapping::~BindMapping((Container::Manager::Core::Details::BindMapping *)v123);
LABEL_186:
      if ( v103[0] != v104 )
        operator delete(v103[0], (const std::nothrow_t *)&std::nothrow);
LABEL_200:
      v49 = v73;
      v50 = v71;
      goto LABEL_175;
    }
    Container::Manager::Core::Details::BindMapping::~BindMapping((Container::Manager::Core::Details::BindMapping *)v123);
    if ( v103[0] != v104 )
      operator delete(v103[0], (const std::nothrow_t *)&std::nothrow);
    if ( v71 != v73 )
      operator delete(v71, (const std::nothrow_t *)&std::nothrow);
  }
  v134[0] = *(_QWORD *)v24;
  v134[1] = (char *)a2 + 16;
  v134[2] = v60;
  v53 = CoInitializeEx(nullptr, 0);
  if ( v53 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x128B,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v53,
      (int)v60[0]);
  v54 = EnumerateInstalledLocalExperiencePacks(
          &Container::Manager::Core::Details::`anonymous namespace'::LxpPackageEnumCallback,
          0,
          v134);
  v7 = v54;
  if ( v54 >= 0 )
  {
    if ( Container::Manager::Core::Details::BindingStore::EntryExists(*((PSRWLOCK *)this + 47), &stru_1801DC058)
      && (v54 = Container::Manager::Core::Details::BindingStore::DeleteEntry(*((PSRWLOCK *)this + 47), &stru_1801DC058),
          v7 = v54,
          v54 < 0) )
    {
      v55 = 1072;
    }
    else
    {
      qmemcpy(v113, v60, 24);
      memset(v60, 255, sizeof(v60));
      LOBYTE(v56) = 1;
      v54 = Container::Manager::Core::Details::BindingStore::AddBindMappings(
              *((_QWORD *)this + 47),
              &stru_1801DC058,
              v113,
              v56);
      v7 = v54;
      if ( v54 >= 0 )
      {
        CoUninitialize();
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
        if ( FileName[0] != v64 )
          operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::~vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>((utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60);
        Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
        return 0;
      }
      v55 = 1079;
    }
  }
  else
  {
    v55 = 1067;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v55,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
    (const char *)(unsigned int)v54,
    (int)v60[0]);
  CoUninitialize();
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v61);
  if ( FileName[0] != v64 )
    operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::~vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>((utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v60);
LABEL_212:
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  return v7;
}

// ==================== 0x1800de1dc: Container::Manager::Core::Details::SpecializationLayer::MirrorSpecializationRegistryKeys(bool) ====================
__int64 __fastcall Container::Manager::Core::Details::SpecializationLayer::MirrorSpecializationRegistryKeys(
        Container::Manager::Core::Details::SpecializationLayer *this,
        char a2)
{
  LPCWSTR *v4; // rdi
  int v5; // eax
  unsigned int LastError; // ebx
  int v7; // eax
  NTSTATUS v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  bool IsEnabled; // al
  Csl::RegistryKey *v12; // r9
  int v13; // ecx
  int v14; // eax
  Csl::RegistryKey *v15; // r9
  HKEY v16; // rcx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  const unsigned __int16 **v20; // rbx
  HKEY *p_hKey; // r14
  HKEY *v22; // rsi
  unsigned int v23; // edi
  const unsigned __int16 *v24; // rdx
  __int64 v25; // rax
  const Csl::Path *v26; // r9
  int v27; // eax
  HKEY v28; // rcx
  HKEY v29; // rcx
  HKEY v30; // rcx
  int v31; // eax
  Csl::RegistryKey *v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rdx
  const unsigned __int16 **v37; // rbx
  Csl *v38; // r14
  HKEY *v39; // rsi
  HKEY v40; // rdx
  __int64 v41; // rax
  const Csl::Path *v42; // r9
  int v43; // eax
  const Csl::Path *v44; // r9
  int v45; // eax
  HANDLE FileW; // rax
  const char *v47; // r9
  HANDLE v48; // rbx
  int v49; // eax
  HANDLE v50; // rax
  const char *v51; // r9
  HANDLE v52; // rdi
  int v53; // eax
  unsigned int v54; // esi
  __int64 v55; // rdx
  void *v56; // rcx
  __int64 v57; // rdx
  const char *v58; // r9
  const char *v59; // r9
  int v60; // eax
  utl *v62; // rcx
  unsigned __int64 v63; // r9
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v64; // rsi
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-E0h]
  DWORD dwCreationDispositionb; // [rsp+28h] [rbp-E0h]
  PVOID ReturnedState; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v69[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY v70; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  HKEY v72; // [rsp+70h] [rbp-98h] BYREF
  __int64 v73; // [rsp+78h] [rbp-90h]
  char v74[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v75; // [rsp+88h] [rbp-80h]
  HANDLE hObject[3]; // [rsp+90h] [rbp-78h] BYREF
  void *v77[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v78; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v79; // [rsp+BAh] [rbp-4Eh]
  int v80; // [rsp+C2h] [rbp-46h]
  __int16 v81; // [rsp+C6h] [rbp-42h]
  __m128i v82; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-30h]
  void *v84[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-18h] BYREF
  void *v86[2]; // [rsp+108h] [rbp+0h] BYREF
  __int16 v87; // [rsp+118h] [rbp+10h] BYREF
  __int64 v88; // [rsp+11Ah] [rbp+12h]
  int v89; // [rsp+122h] [rbp+1Ah]
  __int16 v90; // [rsp+126h] [rbp+1Eh]
  __m128i v91; // [rsp+128h] [rbp+20h] BYREF
  __int64 v92; // [rsp+138h] [rbp+30h]
  void *v93[2]; // [rsp+140h] [rbp+38h] BYREF
  __int128 v94; // [rsp+150h] [rbp+48h] BYREF
  void *v95[2]; // [rsp+168h] [rbp+60h] BYREF
  _WORD v96[8]; // [rsp+178h] [rbp+70h] BYREF
  void *v97[2]; // [rsp+188h] [rbp+80h] BYREF
  _WORD v98[8]; // [rsp+198h] [rbp+90h] BYREF
  void *v99[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _WORD v100[8]; // [rsp+1B8h] [rbp+B0h] BYREF
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v101[3]; // [rsp+1C8h] [rbp+C0h] BYREF
  ULONG Privilege[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v103; // [rsp+1E8h] [rbp+E0h]
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v74[0] = 0;
  v75 = 0;
  v4 = (LPCWSTR *)((char *)this + 64);
  v5 = Csl::OfflineHive::Open(
         (Csl::OfflineHive *)v74,
         (Container::Manager::Core::Details::SpecializationLayer *)((char *)this + 64));
  LastError = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x459,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v5,
      dwCreationDisposition);
    goto LABEL_169;
  }
  LOBYTE(v69[0]) = 0;
  v69[1] = nullptr;
  v7 = Csl::OfflineHive::Open(
         (Csl::OfflineHive *)v69,
         (Container::Manager::Core::Details::SpecializationLayer *)((char *)this + 96));
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v7,
      dwCreationDisposition);
    goto LABEL_5;
  }
  ReturnedState = nullptr;
  Privilege[0] = 17;
  Privilege[1] = 18;
  LODWORD(v103) = 8;
  v8 = RtlAcquirePrivilege(Privilege, 3u, 0, &ReturnedState);
  if ( v8 < 0 )
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x52,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
           (const char *)(unsigned int)v8,
           dwCreationDisposition);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 1123;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v9,
        dwCreationDisposition);
      goto LABEL_10;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl);
  v13 = *((_DWORD *)this + 42);
  if ( !IsEnabled )
  {
    if ( (v13 & 0x11) == 0 )
      goto LABEL_111;
    v70 = nullptr;
    v31 = Csl::OpenRegistryHive((Csl *)1, 0x20019u, (Csl::RegistryKeyAccess)&v70, v12);
    LastError = v31;
    if ( v31 < 0 )
    {
      v33 = 1191;
      goto LABEL_60;
    }
    if ( (*((_BYTE *)this + 168) & 1) == 0 )
      goto LABEL_83;
    *(_QWORD *)Privilege = 0;
    v34 = Csl::OpenRegistryHive(nullptr, 0x20019u, (Csl::RegistryKeyAccess)Privilege, v32);
    LastError = v34;
    if ( v34 < 0 )
    {
      v35 = (unsigned int)v34;
      v36 = 1199;
      goto LABEL_65;
    }
    v37 = (const unsigned __int16 **)&unk_1801C0360;
    while ( 1 )
    {
      if ( *(_DWORD *)v37 != 0 )
      {
        if ( *(_DWORD *)v37 != 1 )
        {
          LastError = 0x80004005;
          v35 = 2147500037LL;
          v36 = 1220;
LABEL_65:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v36,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
            (const char *)v35,
            dwCreationDisposition);
          if ( *(_QWORD *)Privilege != 0 )
            RegCloseKey(*(HKEY *)Privilege);
          goto LABEL_61;
        }
        v38 = (Csl *)&v70;
        v39 = (HKEY *)v74;
      }
      else
      {
        v38 = (Csl *)Privilege;
        v39 = v69;
      }
      v23 = Csl::OfflineHive::DeleteKeyRecursive((Csl::OfflineHive *)v39, v37[1]);
      if ( (int)(v23 + 0x80000000) >= 0 && v23 != -2147024894 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4CC,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)v23,
          dwCreationDisposition);
LABEL_89:
        if ( *(_QWORD *)Privilege != 0 )
          RegCloseKey(*(HKEY *)Privilege);
        v29 = v70;
LABEL_44:
        if ( v29 != nullptr )
          RegCloseKey(v29);
        goto LABEL_46;
      }
      v97[0] = v98;
      v97[1] = v98;
      v98[0] = 0;
      v40 = (HKEY)v37[1];
      v72 = v40;
      v41 = -1;
      do
        ++v41;
      while ( *((_WORD *)v40 + v41) != 0 );
      v73 = v41;
      if ( !Csl::Path::Assign(
              (Csl::Path *)v97,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v72) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          dwCreationDisposition);
        if ( v97[0] != v98 )
          operator delete(v97[0], (const std::nothrow_t *)&std::nothrow);
        if ( *(_QWORD *)Privilege != 0 )
          RegCloseKey(*(HKEY *)Privilege);
        goto LABEL_98;
      }
      v43 = Csl::CopyRegistryTreeToOfflineHive(v38, (Csl::RegistryKey *)v39, (Csl::OfflineHive *)v97, v42);
      v23 = v43;
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)(unsigned int)v43,
          dwCreationDisposition);
        if ( v97[0] != v98 )
          operator delete(v97[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_89;
      }
      if ( v97[0] != v98 )
        operator delete(v97[0], (const std::nothrow_t *)&std::nothrow);
      v37 += 2;
      if ( v37 == (const unsigned __int16 **)off_1801C03C0 )
      {
        if ( *(_QWORD *)Privilege != 0 )
          RegCloseKey(*(HKEY *)Privilege);
LABEL_83:
        if ( (*((_BYTE *)this + 168) & 0x10) != 0 )
        {
          v31 = Csl::OfflineHive::DeleteKeyRecursive(
                  (Csl::OfflineHive *)v74,
                  L"ControlSet001\\Control\\FeatureManagement\\Overrides");
          LastError = v31;
          if ( v31 != -2147024894 && v31 < 0 )
          {
            v33 = 1249;
LABEL_60:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
              (const char *)(unsigned int)v31,
              dwCreationDisposition);
LABEL_61:
            v16 = v70;
LABEL_16:
            if ( v16 != nullptr )
              RegCloseKey(v16);
LABEL_10:
            Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
LABEL_5:
            Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v69);
            goto LABEL_169;
          }
          v99[0] = v100;
          v99[1] = v100;
          v100[0] = 0;
          v72 = (HKEY)L"ControlSet001\\Control\\FeatureManagement\\Overrides";
          v73 = 49;
          if ( !Csl::Path::Assign(
                  (Csl::Path *)v99,
                  (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v72) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4E6,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
              (const char *)0x8007000ELL,
              dwCreationDisposition);
            if ( v99[0] != v100 )
              operator delete(v99[0], (const std::nothrow_t *)&std::nothrow);
LABEL_98:
            v30 = v70;
            goto LABEL_54;
          }
          v45 = Csl::CopyRegistryTreeToOfflineHive((Csl *)&v70, (Csl::RegistryKey *)v74, (Csl::OfflineHive *)v99, v44);
          LastError = v45;
          if ( v45 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4EA,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
              (const char *)(unsigned int)v45,
              dwCreationDisposition);
            if ( v99[0] != v100 )
              operator delete(v99[0], (const std::nothrow_t *)&std::nothrow);
            goto LABEL_61;
          }
          if ( v99[0] != v100 )
            operator delete(v99[0], (const std::nothrow_t *)&std::nothrow);
        }
        v28 = v70;
LABEL_108:
        if ( v28 != nullptr )
          RegCloseKey(v28);
        v4 = (LPCWSTR *)((char *)this + 64);
LABEL_111:
        if ( (*((_BYTE *)this + 168) & 2) != 0 )
        {
          if ( a2 != 0 )
          {
            LODWORD(hObject[0]) = 1;
            v9 = Csl::OfflineHive::SetValue(
                   (Csl::OfflineHive *)v74,
                   L"ControlSet001\\Control\\DeviceGuard",
                   L"EnableVirtualizationBasedSecurity",
                   (const unsigned __int8 *)hObject,
                   4u,
                   4u);
            LastError = v9;
            if ( v9 < 0 )
            {
              v10 = 1272;
              goto LABEL_9;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Containers_DisableChpeForHotPatching>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_Servicing_Containers_DisableChpeForHotPatching> *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Containers_DisableChpeForHotPatching>::GetImpl'::`2'::impl) )
            {
              LODWORD(hObject[0]) = 1;
              v9 = Csl::OfflineHive::SetValue(
                     (Csl::OfflineHive *)v74,
                     L"ControlSet001\\Control\\Session Manager\\Memory Management",
                     L"HotPatchRestrictions",
                     (const unsigned __int8 *)hObject,
                     4u,
                     4u);
              LastError = v9;
              if ( v9 < 0 )
              {
                v10 = 1280;
                goto LABEL_9;
              }
            }
          }
          else
          {
            v9 = Csl::OfflineHive::DeleteValue(
                   (Csl::OfflineHive *)v74,
                   L"ControlSet001\\Control\\DeviceGuard",
                   L"EnableVirtualizationBasedSecurity");
            LastError = v9;
            if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024894 )
            {
              v10 = 1289;
              goto LABEL_9;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Containers_DisableChpeForHotPatching>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_Servicing_Containers_DisableChpeForHotPatching> *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Containers_DisableChpeForHotPatching>::GetImpl'::`2'::impl) )
            {
              v9 = Csl::OfflineHive::DeleteValue(
                     (Csl::OfflineHive *)v74,
                     L"ControlSet001\\Control\\Session Manager\\Memory Management",
                     L"HotPatchRestrictions");
              LastError = v9;
              if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147024894 )
              {
                v10 = 1298;
                goto LABEL_9;
              }
            }
          }
        }
        hObject[0] = (HANDLE)-1LL;
        FileW = CreateFileW(*v4, 2u, 0, nullptr, 3u, 0x80000000, nullptr);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hObject,
          FileW);
        v48 = hObject[0];
        if ( hObject[0] == (HANDLE)-1LL )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x521,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
                        v47);
          goto LABEL_10;
        }
        v49 = Csl::OfflineHive::Save((Csl::OfflineHive *)v74, hObject[0]);
        v23 = v49;
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x523,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
            (const char *)(unsigned int)v49,
            dwCreationDispositiona);
LABEL_129:
          if ( v48 != nullptr )
            CloseHandle(v48);
LABEL_46:
          Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
          Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v69);
          LastError = v23;
          goto LABEL_169;
        }
        hObject[0] = (HANDLE)-1LL;
        v50 = CreateFileW(*((LPCWSTR *)this + 12), 2u, 0, nullptr, 3u, 0x80000000, nullptr);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hObject,
          v50);
        v52 = hObject[0];
        if ( hObject[0] == (HANDLE)-1LL )
        {
          v23 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x52F,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
                  v51);
          goto LABEL_129;
        }
        v53 = Csl::OfflineHive::Save((Csl::OfflineHive *)v69, hObject[0]);
        v54 = v53;
        if ( v53 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x531,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
            (const char *)(unsigned int)v53,
            dwCreationDispositionb);
          goto LABEL_164;
        }
        v79 = 0;
        v80 = 0;
        v81 = 0;
        v77[0] = &v78;
        v77[1] = &v78;
        v78 = 0;
        v82 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
        v83 = -1;
        v85 = 0;
        v84[0] = &v85;
        v84[1] = &v85;
        LOWORD(v85) = 0;
        if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v84,
                *((const unsigned __int16 **)this + 8),
                (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 1) )
        {
          v55 = 1333;
          goto LABEL_137;
        }
        hObject[0] = L"Windows\\System32\\config\\SYSTEM";
        hObject[1] = (HANDLE)30;
        if ( !Csl::Path::Assign(
                (Csl::Path *)v77,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)hObject) )
        {
          v55 = 1335;
LABEL_137:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v55,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
            (const char *)0x8007000ELL,
            dwCreationDispositionb);
LABEL_138:
          if ( v84[0] != &v85 )
            operator delete(v84[0], (const std::nothrow_t *)&std::nothrow);
          utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v82);
          v56 = v77[0];
          if ( v77[0] != &v78 )
LABEL_192:
            operator delete(v56, (const std::nothrow_t *)&std::nothrow);
LABEL_193:
          if ( v52 != nullptr )
            CloseHandle(v52);
          if ( v48 != nullptr )
            CloseHandle(v48);
          Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
          Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v69);
          Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v74);
          return 2147942414LL;
        }
        v88 = 0;
        v89 = 0;
        v90 = 0;
        v86[0] = &v87;
        v86[1] = &v87;
        v87 = 0;
        v91 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
        v92 = -1;
        v94 = 0;
        v93[0] = &v94;
        v93[1] = &v94;
        LOWORD(v94) = 0;
        if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v93,
               *((const unsigned __int16 **)this + 12),
               (__int64)(*((_QWORD *)this + 13) - *((_QWORD *)this + 12)) >> 1) )
        {
          hObject[0] = L"Windows\\System32\\config\\SOFTWARE";
          hObject[1] = (HANDLE)32;
          if ( Csl::Path::Assign(
                 (Csl::Path *)v86,
                 (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)hObject) )
          {
            memset(v101, 255, sizeof(v101));
            if ( utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::_SetCapacity(
                   (utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v101,
                   8u) )
            {
              if ( !utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::emplace_back<Container::Manager::Core::Details::BindMapping,0>(
                      (utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v101,
                      (Container::Manager::Core::Details::BindMapping *)v77) )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x541,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
                  v58);
              if ( !utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::emplace_back<Container::Manager::Core::Details::BindMapping,0>(
                      (utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v101,
                      (Container::Manager::Core::Details::BindMapping *)v86) )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x542,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
                  v59);
              qmemcpy(hObject, v101, sizeof(hObject));
              v60 = Container::Manager::Core::Details::BindingStore::AddBindMappings(
                      *((_QWORD *)this + 47),
                      &unk_1801DC048,
                      hObject,
                      0);
              v54 = v60;
              if ( v60 >= 0 )
              {
                if ( v93[0] != &v94 )
                  operator delete(v93[0], (const std::nothrow_t *)&std::nothrow);
                utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v91);
                if ( v86[0] != &v87 )
                  operator delete(v86[0], (const std::nothrow_t *)&std::nothrow);
                if ( v84[0] != &v85 )
                  operator delete(v84[0], (const std::nothrow_t *)&std::nothrow);
                utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v82);
                if ( v77[0] != &v78 )
                  operator delete(v77[0], (const std::nothrow_t *)&std::nothrow);
                if ( v52 != nullptr )
                  CloseHandle(v52);
                if ( v48 != nullptr )
                  CloseHandle(v48);
                Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
                Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v69);
                Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v74);
                return 0;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x548,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
                (const char *)(unsigned int)v60,
                dwCreationDispositionb);
              if ( v93[0] != &v94 )
                operator delete(v93[0], (const std::nothrow_t *)&std::nothrow);
              utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v91);
              if ( v86[0] != &v87 )
                operator delete(v86[0], (const std::nothrow_t *)&std::nothrow);
              if ( v84[0] != &v85 )
                operator delete(v84[0], (const std::nothrow_t *)&std::nothrow);
              utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v82);
              if ( v77[0] != &v78 )
                operator delete(v77[0], (const std::nothrow_t *)&std::nothrow);
LABEL_164:
              if ( v52 != nullptr )
                CloseHandle(v52);
              if ( v48 != nullptr )
                CloseHandle(v48);
              Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
              Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v69);
              LastError = v54;
              goto LABEL_169;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x53F,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
              (const char *)0x8007000ELL,
              dwCreationDispositionb);
            v64 = v101[0];
            if ( v101[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
            {
              utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
                v62,
                v101[0],
                (struct Container::Manager::Core::Details::BindMapping *)((v101[1] - v101[0]) / 88),
                v63);
              operator delete(v64, (const std::nothrow_t *)&std::nothrow);
            }
            if ( v93[0] != &v94 )
              operator delete(v93[0], (const std::nothrow_t *)&std::nothrow);
            utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v91);
            if ( v86[0] != &v87 )
              operator delete(v86[0], (const std::nothrow_t *)&std::nothrow);
            if ( v84[0] != &v85 )
              operator delete(v84[0], (const std::nothrow_t *)&std::nothrow);
            utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v82);
            v56 = v77[0];
            if ( v77[0] != &v78 )
              goto LABEL_192;
            goto LABEL_193;
          }
          v57 = 1340;
        }
        else
        {
          v57 = 1338;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v57,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
          (const char *)0x8007000ELL,
          dwCreationDispositionb);
        if ( v93[0] != &v94 )
          operator delete(v93[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v91);
        if ( v86[0] != &v87 )
          operator delete(v86[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_138;
      }
    }
  }
  if ( (v13 & 1) == 0 )
    goto LABEL_111;
  hKey = nullptr;
  v14 = Csl::OpenRegistryHive((Csl *)1, 0x20019u, (Csl::RegistryKeyAccess)&hKey, v12);
  LastError = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v14,
      dwCreationDisposition);
LABEL_15:
    v16 = hKey;
    goto LABEL_16;
  }
  v72 = nullptr;
  v17 = Csl::OpenRegistryHive(nullptr, 0x20019u, (Csl::RegistryKeyAccess)&v72, v15);
  LastError = v17;
  if ( v17 < 0 )
  {
    v18 = (unsigned int)v17;
    v19 = 1138;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)v18,
      dwCreationDisposition);
    if ( v72 != nullptr )
      RegCloseKey(v72);
    goto LABEL_15;
  }
  v20 = (const unsigned __int16 **)&unk_1801C0360;
  while ( 1 )
  {
    if ( *(_DWORD *)v20 != 0 )
    {
      if ( *(_DWORD *)v20 != 1 )
      {
        LastError = 0x80004005;
        v18 = 2147500037LL;
        v19 = 1159;
        goto LABEL_20;
      }
      p_hKey = &hKey;
      v22 = (HKEY *)v74;
    }
    else
    {
      p_hKey = &v72;
      v22 = v69;
    }
    v23 = Csl::OfflineHive::DeleteKeyRecursive((Csl::OfflineHive *)v22, v20[1]);
    if ( (int)(v23 + 0x80000000) >= 0 && v23 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)v23,
        dwCreationDisposition);
LABEL_41:
      if ( v72 != nullptr )
        RegCloseKey(v72);
      v29 = hKey;
      goto LABEL_44;
    }
    v95[0] = v96;
    v95[1] = v96;
    v96[0] = 0;
    v24 = v20[1];
    *(_QWORD *)Privilege = v24;
    v25 = -1;
    do
      ++v25;
    while ( v24[v25] != 0 );
    v103 = v25;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v95,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)Privilege) )
      break;
    v27 = Csl::CopyRegistryTreeToOfflineHive((Csl *)p_hKey, (Csl::RegistryKey *)v22, (Csl::OfflineHive *)v95, v26);
    v23 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x498,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v27,
        dwCreationDisposition);
      if ( v95[0] != v96 )
        operator delete(v95[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_41;
    }
    if ( v95[0] != v96 )
      operator delete(v95[0], (const std::nothrow_t *)&std::nothrow);
    v20 += 2;
    if ( v20 == (const unsigned __int16 **)off_1801C03C0 )
    {
      if ( v72 != nullptr )
        RegCloseKey(v72);
      v28 = hKey;
      goto LABEL_108;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x493,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
    (const char *)0x8007000ELL,
    dwCreationDisposition);
  if ( v95[0] != v96 )
    operator delete(v95[0], (const std::nothrow_t *)&std::nothrow);
  if ( v72 != nullptr )
    RegCloseKey(v72);
  v30 = hKey;
LABEL_54:
  if ( v30 != nullptr )
    RegCloseKey(v30);
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v69);
  LastError = 0x8007000E;
LABEL_169:
  Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v74);
  return LastError;
}


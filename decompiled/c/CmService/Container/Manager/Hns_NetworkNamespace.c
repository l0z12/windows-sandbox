// Binary: CmService.dll
// Group:  Container/Manager/Hns_NetworkNamespace.c
// Functions: 3

// ==================== 0x180187d6c: Container::Manager::Hns::NetworkNamespace::~NetworkNamespace(void) ====================
void __fastcall Container::Manager::Hns::NetworkNamespace::~NetworkNamespace(const GUID *this)
{
  HRESULT v2; // eax
  void *v3; // rcx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->Data1 != 0u || this->Data2 != 0u || this->Data3 != 0u || *(_QWORD *)this->Data4 != 0 )
  {
    v2 = HcnDeleteNamespace(this, nullptr);
    if ( v2 != -2147023179 && v2 != -2147023143 && v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v2,
        v4);
  }
  v3 = *((void **)this + 2);
  if ( v3 != nullptr )
    HcnCloseNamespace(v3);
}

// ==================== 0x180187e4c: Container::Manager::Hns::NetworkNamespace::AddEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hns::NetworkNamespace::AddEndpoint(HCN_NAMESPACE *this, const _GUID *a2)
{
  const WCHAR *v3; // rdx
  HRESULT v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-38h]
  PCWSTR Settings[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    Container::Manager::Hns::Details::GenerateAddEndpointToNamespaceJson(Settings);
    v3 = (const WCHAR *)Settings;
    if ( Settings[3] > (PCWSTR)7 )
      v3 = Settings[0];
    v4 = HcnModifyNamespace(*(this + 2), v3, nullptr);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3CC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v4,
        v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Settings);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3D0,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18018872c: Container::Manager::Hns::NetworkNamespace::Create(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::NetworkNamespace::Create(GUID *this, _GUID *a2)
{
  RPC_STATUS v3; // eax
  const WCHAR *v4; // rdx
  HRESULT v5; // eax
  HCN_NAMESPACE *v6; // rdi
  HCN_NAMESPACE v7; // r14
  HCN_NAMESPACE v8; // rsi
  DWORD LastError; // ebx
  HCN_NAMESPACE v10; // rcx
  const char *v11; // r9
  __int64 result; // rax
  HCN_NAMESPACE Namespace; // [rsp+20h] [rbp-58h] BYREF
  GUID Id; // [rsp+30h] [rbp-48h] BYREF
  PCWSTR Settings[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Id = 0;
  v3 = Csl::CreateGuid(&Id, a2);
  try
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3AC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v3,
        (int)Namespace);
    Container::Manager::Hns::Details::GenerateCreateNamespaceJson(Settings);
    Namespace = nullptr;
    v4 = (const WCHAR *)Settings;
    if ( Settings[3] > (PCWSTR)7 )
      v4 = Settings[0];
    v5 = HcnCreateNamespace(&Id, v4, &Namespace, nullptr);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3B4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v5,
        (int)Namespace);
    *this = Id;
    v6 = (HCN_NAMESPACE *)(this + 1);
    if ( v6 == &Namespace )
    {
      v10 = Namespace;
    }
    else
    {
      v7 = Namespace;
      v8 = *v6;
      if ( *v6 != nullptr )
      {
        LastError = GetLastError();
        HcnCloseNamespace(v8);
        SetLastError(LastError);
      }
      *v6 = v7;
      v10 = nullptr;
      Namespace = nullptr;
    }
    if ( v10 != nullptr )
      HcnCloseNamespace(v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Settings);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3BB,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
                           v11);
  }
  return result;
}


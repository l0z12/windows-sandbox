// Binary: CmService.dll
// Group:  Container/Manager/Hns_HostNetwork.c
// Functions: 3

// ==================== 0x180187ccc: Container::Manager::Hns::HostNetwork::~HostNetwork(void) ====================
void __fastcall Container::Manager::Hns::HostNetwork::~HostNetwork(Container::Manager::Hns::HostNetwork *this)
{
  int v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 4) == 1 )
  {
    v1 = Container::Manager::Hns::HostNetwork::Delete(this);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v1,
        v2);
  }
}

// ==================== 0x180188894: Container::Manager::Hns::HostNetwork::Delete(void) ====================
__int64 __fastcall Container::Manager::Hns::HostNetwork::Delete(const GUID *this)
{
  HRESULT v2; // eax
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = HcnDeleteNetwork(this, nullptr);
  v3 = 0;
  if ( v2 != -2143617023 )
    v3 = v2;
  if ( v3 >= 0 )
  {
    *((_DWORD *)this + 4) = 2;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
      (const char *)(unsigned int)v3,
      v5);
    return (unsigned int)v3;
  }
}

// ==================== 0x180188964: Container::Manager::Hns::HostNetwork::Open(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hns::HostNetwork::Open(
        Container::Manager::Hns::HostNetwork *this,
        const _GUID *a2)
{
  HRESULT v4; // eax
  const char *v6; // r9
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HCN_NETWORK Network; // [rsp+40h] [rbp+18h] BYREF

  Network = nullptr;
  v4 = HcnOpenNetwork(a2, &Network, nullptr);
  if ( v4 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x342,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v4,
        v8);
    }
    catch ( ... )
    {
      *(_DWORD *)(v7 + 64) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x34B,
                               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
                               v6);
      return (unsigned int)Network;
    }
  }
  *(__m128i *)this = *(__m128i *)a2;
  *((_DWORD *)this + 4) = 1;
  if ( Network != nullptr )
    HcnCloseNetwork(Network);
  return 0;
}


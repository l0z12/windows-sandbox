// Binary: CmService.dll
// Group:  Container/Manager/Hns_NetworkEndpoint.c
// Functions: 6

// ==================== 0x180187d04: Container::Manager::Hns::NetworkEndpoint::~NetworkEndpoint(void) ====================
void __fastcall Container::Manager::Hns::NetworkEndpoint::~NetworkEndpoint(
        Container::Manager::Hns::NetworkEndpoint *this)
{
  int v2; // eax
  char *v3; // rcx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 13) == 1 )
  {
    v2 = Container::Manager::Hns::NetworkEndpoint::Delete(this);
    if ( v2 != -2147023179 && v2 != -2147023143 && v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v2,
        v4);
  }
  v3 = *((char **)this + 7);
  if ( v3 != (char *)this + 72 )
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180187dec: Container::Manager::Hns::NetworkEndpoint::operator=(Container::Manager::Hns::NetworkEndpoint &&) ====================
__m128i *__fastcall Container::Manager::Hns::NetworkEndpoint::operator=(__m128i *this, __m128i *a2)
{
  __m128i v2; // xmm0
  __m128i v3; // xmm0
  __int8 v4; // al
  __int32 v5; // eax

  if ( this != a2 )
  {
    *this = *a2;
    v2 = a2[1];
    *(GUID *)a2 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    *(this + 1) = v2;
    v3 = a2[2];
    a2[1] = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    *(this + 2) = v3;
    v4 = a2[3].m128i_i8[0];
    a2[2] = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    *((_BYTE *)this + 48) = v4;
    v5 = a2[3].m128i_i32[1];
    a2[3].m128i_i8[0] = 1;
    *((_DWORD *)this + 13) = v5;
    a2[3].m128i_i32[1] = 0;
  }
  return this;
}

// ==================== 0x180187fd8: Container::Manager::Hns::NetworkEndpoint::CompleteAddInterface(_GUID const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hns::NetworkEndpoint::CompleteAddInterface(const GUID *this, __m128i *a2)
{
  HRESULT v3; // eax
  const WCHAR *v4; // rdx
  HRESULT v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  HCN_ENDPOINT Endpoint; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v9[64]; // [rsp+28h] [rbp-150h] BYREF
  PCWSTR Settings[5]; // [rsp+68h] [rbp-110h] BYREF
  _OWORD v11[2]; // [rsp+90h] [rbp-E8h] BYREF
  int v12; // [rsp+B0h] [rbp-C8h]
  int v13; // [rsp+B8h] [rbp-C0h]
  _QWORD v14[6]; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+F0h] [rbp-88h]
  int v16; // [rsp+F8h] [rbp-80h]
  int v17; // [rsp+100h] [rbp-78h] BYREF
  __m128i v18; // [rsp+104h] [rbp-74h]
  __int64 v19; // [rsp+118h] [rbp-60h] BYREF
  __m128i v20; // [rsp+120h] [rbp-58h]
  __m128i v21; // [rsp+130h] [rbp-48h]
  __m128i v22; // [rsp+140h] [rbp-38h]
  int v23; // [rsp+150h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  Endpoint = nullptr;
  v3 = HcnOpenEndpoint(this, &Endpoint, nullptr);
  try
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x176,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v3,
        (int)Endpoint);
    memset_0(&v19, 0, 0x40u);
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v17 = 1;
    v18 = *a2;
    v11[0] = 0;
    v11[1] = _xmm;
    LOWORD(v11[0]) = 0;
    memset_0(v14, 0, 0x40u);
    memset(v14, 0, sizeof(v14));
    v15 = 0;
    v16 = 0;
    v12 = 2;
    v13 = 2;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v9,
      (struct HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest *)&v17);
    Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v14,
      (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v9);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v9);
    Marshal::ToJson<HNS::Schema::Network::Endpoint::ModifyEndpointSettingRequest &,>(Settings, v11);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v14);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v19);
    v4 = (const WCHAR *)Settings;
    if ( Settings[3] > (PCWSTR)7 )
      v4 = Settings[0];
    v5 = HcnModifyEndpoint(Endpoint, v4, nullptr);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v5,
        (int)Endpoint);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Settings);
    if ( Endpoint != nullptr )
      HcnCloseEndpoint(Endpoint);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17E,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x1801888fc: Container::Manager::Hns::NetworkEndpoint::Delete(void) ====================
__int64 __fastcall Container::Manager::Hns::NetworkEndpoint::Delete(const GUID *this)
{
  HRESULT v2; // eax
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = HcnDeleteEndpoint(this, nullptr);
  v3 = 0;
  if ( v2 != -2143617022 )
    v3 = v2;
  if ( v3 >= 0 )
  {
    *((_DWORD *)this + 13) = 2;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
      (const char *)(unsigned int)v3,
      v5);
    return (unsigned int)v3;
  }
}

// ==================== 0x180188e40: Container::Manager::Hns::NetworkEndpoint::RemoveInterface(_GUID const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::NetworkEndpoint::RemoveInterface(const GUID *this, const _GUID *a2)
{
  HRESULT v2; // eax
  __int64 result; // rax
  const WCHAR *v4; // rdx
  HRESULT v5; // eax
  const char *v6; // r9
  HCN_ENDPOINT Endpoint; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR Settings[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Endpoint = nullptr;
  v2 = HcnOpenEndpoint(this, &Endpoint, nullptr);
  if ( v2 == -2143617022 )
  {
    if ( Endpoint != nullptr )
      HcnCloseEndpoint(Endpoint);
    return 0;
  }
  else
  {
    try
    {
      Container::Manager::Hns::Details::GenerateRemoveEndpointInterfaceJson();
      v4 = (const WCHAR *)Settings;
      if ( Settings[3] > (PCWSTR)7 )
        v4 = Settings[0];
      v5 = HcnModifyEndpoint(Endpoint, v4, nullptr);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1A9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
          (const char *)(unsigned int)v5,
          (int)Endpoint);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Settings);
      if ( Endpoint != nullptr )
        HcnCloseEndpoint(Endpoint);
      result = 0;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1AD,
                             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
                             v6);
    }
  }
  return result;
}

// ==================== 0x18018904c: Container::Manager::Hns::NetworkEndpoint::Synchronize(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hns::NetworkEndpoint::Synchronize(const GUID *this)
{
  HRESULT v1; // eax
  const WCHAR *v2; // rdx
  HRESULT v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  HCN_ENDPOINT Endpoint; // [rsp+20h] [rbp-B8h] BYREF
  PCWSTR Settings[5]; // [rsp+28h] [rbp-B0h] BYREF
  _OWORD v8[2]; // [rsp+50h] [rbp-88h] BYREF
  int v9; // [rsp+70h] [rbp-68h]
  int v10; // [rsp+74h] [rbp-64h]
  int v11; // [rsp+78h] [rbp-60h]
  int v12; // [rsp+7Ch] [rbp-5Ch]
  _QWORD v13[6]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-28h]
  int v15; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  Endpoint = nullptr;
  v1 = HcnOpenEndpoint(this, &Endpoint, nullptr);
  try
  {
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D1,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v1,
        (int)Endpoint);
    v8[0] = 0;
    v8[1] = _xmm;
    LOWORD(v8[0]) = 0;
    v10 = 0;
    v12 = 0;
    memset_0(v13, 0, 0x40u);
    memset(v13, 0, sizeof(v13));
    v14 = 0;
    v15 = 0;
    v9 = 3;
    v11 = 0;
    Marshal::ToJson<HNS::Schema::Network::Endpoint::ModifyEndpointSettingRequest &,>(Settings, v8);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v2 = (const WCHAR *)Settings;
    if ( Settings[3] > (PCWSTR)7 )
      v2 = Settings[0];
    v3 = HcnModifyEndpoint(Endpoint, v2, nullptr);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v3,
        (int)Endpoint);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Settings);
    if ( Endpoint != nullptr )
      HcnCloseEndpoint(Endpoint);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D8,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
                           v4);
  }
  return result;
}


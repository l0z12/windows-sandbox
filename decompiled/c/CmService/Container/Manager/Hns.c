// Binary: CmService.dll
// Group:  Container/Manager/Hns.c
// Functions: 3

// ==================== 0x180188f28: Container::Manager::Hns::StartMirroredNetworking(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Container::Manager::Hns::StartMirroredNetworking(
        Container::Manager::Hns *this,
        const _GUID *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v5; // rdx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+28h] [rbp-30h] BYREF

  LOBYTE(a4) = (_BYTE)a2;
  Container::Manager::Hns::Details::GenerateCreateGuestNetworkServiceJson(v10, this, a3, a4);
  v9 = 0;
  v5 = v10;
  if ( v10[3] > 7u )
    v5 = (_QWORD *)v10[0];
  v6 = HcnCreateGuestNetworkService(this, v5, &v9, 0);
  v7 = 0;
  if ( v6 != 5010 )
    v7 = v6;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  if ( v9 != 0 )
    HcnCloseGuestNetworkService(v9);
  return v7;
}

// ==================== 0x180189018: Container::Manager::Hns::StopMirroredNetworking(_GUID const &) ====================
__int64 __fastcall Container::Manager::Hns::StopMirroredNetworking(Container::Manager::Hns *this, const _GUID *a2)
{
  __int64 result; // rax

  result = HcnDeleteGuestNetworkService(this, 0);
  if ( (_DWORD)result == 1168 || (_DWORD)result == -2143616980 )
    return 0;
  return result;
}

// ==================== 0x1801891d4: Container::Manager::Hns::UpdateMirroredNetworkingState(_GUID const &,Container::Manager::Hns::MirroredState) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::UpdateMirroredNetworkingState(
        const _GUID *this,
        const _GUID *a2,
        Container::Manager::Hns::MirroredState a3)
{
  int v3; // eax
  _QWORD *v4; // rdx
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = nullptr;
  try
  {
    v3 = HcnOpenGuestNetworkService(this, &v8, nullptr);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x267,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v3,
        (int)v8);
    Container::Manager::Hns::Details::GenerateModifyGuestNetworkServiceStateJson(v9);
    v4 = v9;
    if ( v9[3] > 7u )
      v4 = (_QWORD *)v9[0];
    v5 = HcnModifyGuestNetworkService(v8, v4, 0);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x26A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
        (const char *)(unsigned int)v5,
        (int)v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    if ( v8 != nullptr )
      HcnCloseGuestNetworkService(v8);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26E,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\hnsabstractionlib.cpp",
                           v6);
  }
  return result;
}


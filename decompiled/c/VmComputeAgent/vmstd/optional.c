// Binary: VmComputeAgent.exe
// Group:  vmstd/optional.c
// Functions: 51

// ==================== 0x140029590: vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::optional<Schema::HvSocket::HvSocketSystemConfig>(void) ====================
vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *__fastcall vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::optional<Schema::HvSocket::HvSocketSystemConfig>(
        vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *this)
{
  _QWORD *v2; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 7;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  v2 = operator new(0x78u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 8) = v2;
  *((_BYTE *)this + 80) = 0;
  return this;
}

// ==================== 0x14002d9a4: vmstd::optional<Schema::Containers::Definition::DeviceNamespace>::~optional<Schema::Containers::Definition::DeviceNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::DeviceNamespace>::~optional<Schema::Containers::Definition::DeviceNamespace>(
        vmstd::optional<Schema::Containers::Definition::DeviceNamespace> *this)
{
  std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((vmstd::optional<Schema::Containers::Definition::DeviceNamespace> *)((char *)this + 32));
  std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((vmstd::optional<Schema::Containers::Definition::DeviceNamespace> *)((char *)this + 8));
}

// ==================== 0x14002d9fc: vmstd::optional<Schema::Responses::Attribution::GuestCrash>::~optional<Schema::Responses::Attribution::GuestCrash>(void) ====================
// attributes: thunk
void __fastcall vmstd::optional<Schema::Responses::Attribution::GuestCrash>::~optional<Schema::Responses::Attribution::GuestCrash>(
        vmstd::optional<struct Schema::Responses::Attribution::GuestCrash> *this)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>(this);
}

// ==================== 0x14002da08: vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::~optional<Schema::HvSocket::HvSocketSystemConfig>(void) ====================
void __fastcall vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::~optional<Schema::HvSocket::HvSocketSystemConfig>(
        vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *this)
{
  std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>((vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)((char *)this + 64));
  std::wstring::~wstring((vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x14002da38: vmstd::optional<Schema::Containers::Definition::JobNamespace>::~optional<Schema::Containers::Definition::JobNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::JobNamespace>::~optional<Schema::Containers::Definition::JobNamespace>(
        vmstd::optional<struct Schema::Containers::Definition::JobNamespace> *this)
{
  std::wstring::~wstring((vmstd::optional<struct Schema::Containers::Definition::JobNamespace> *)((char *)this + 32));
}

// ==================== 0x14002da6c: vmstd::optional<Schema::Containers::Definition::ObjectNamespace>::~optional<Schema::Containers::Definition::ObjectNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::ObjectNamespace>::~optional<Schema::Containers::Definition::ObjectNamespace>(
        vmstd::optional<struct Schema::Containers::Definition::ObjectNamespace> *this)
{
  std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((vmstd::optional<struct Schema::Containers::Definition::ObjectNamespace> *)((char *)this + 32));
  std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((vmstd::optional<struct Schema::Containers::Definition::ObjectNamespace> *)((char *)this + 8));
}

// ==================== 0x14002da94: vmstd::optional<Schema::Containers::Definition::RegistryNamespace>::~optional<Schema::Containers::Definition::RegistryNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::RegistryNamespace>::~optional<Schema::Containers::Definition::RegistryNamespace>(
        vmstd::optional<struct Schema::Containers::Definition::RegistryNamespace> *this)
{
  std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((vmstd::optional<struct Schema::Containers::Definition::RegistryNamespace> *)((char *)this + 48));
  std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((vmstd::optional<struct Schema::Containers::Definition::RegistryNamespace> *)((char *)this + 24));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy(this);
}

// ==================== 0x14002e824: vmstd::optional<Schema::Responses::System::SiloProperties>::~optional<Schema::Responses::System::SiloProperties>(void) ====================
void __fastcall vmstd::optional<Schema::Responses::System::SiloProperties>::~optional<Schema::Responses::System::SiloProperties>(
        vmstd::optional<struct Schema::Responses::System::SiloProperties> *this)
{
  std::wstring::~wstring((vmstd::optional<struct Schema::Responses::System::SiloProperties> *)((char *)this + 8));
}

// ==================== 0x14002ee98: vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState>::operator=(vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> &&) ====================
struct vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *__fastcall vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState>::operator=(
        vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *this,
        struct vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *a2)
{
  char v2; // di
  __m128i v6; // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+30h] [rbp-50h]
  __int128 v8; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  _OWORD v12[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  if ( *((_BYTE *)a2 + 96) != 0 )
  {
    std::vector<unsigned char>::operator=(this, a2);
    std::wstring::operator=(
      (vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *)((char *)this + 24),
      (struct vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *)((char *)a2 + 24));
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
    std::wstring::operator=(
      (vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *)((char *)this + 64),
      (struct vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *)((char *)a2 + 64));
    v2 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v12[0] = 0;
    v10 = 7;
    v12[1] = _xmm;
    v6 = 0;
    LOWORD(v8) = 0;
    v11 = 0;
    LOWORD(v12[0]) = 0;
    std::vector<unsigned char>::operator=(
      this,
      (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)&v6);
    std::wstring::operator=(
      (vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *)((char *)this + 24),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v8);
    *((_DWORD *)this + 14) = v11;
    std::wstring::operator=(
      (vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState> *)((char *)this + 64),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v12);
    Schema::Containers::CredentialGuard::ContainerCredentialGuardState::~ContainerCredentialGuardState((char **)&v6);
  }
  *((_BYTE *)this + 96) = v2;
  return this;
}

// ==================== 0x14002ef88: vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::operator=(vmstd::optional<Schema::HvSocket::HvSocketSystemConfig> &&) ====================
// Hidden C++ exception states: #wind=2
vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *__fastcall vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::operator=(
        vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *this,
        vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *a2)
{
  std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *v4; // rbx
  std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // cl
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  _OWORD v13[2]; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v15; // [rsp+60h] [rbp-10h] BYREF

  v4 = (vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)((char *)this + 64);
  if ( *((_BYTE *)a2 + 80) != 0 )
  {
    std::wstring::operator=(this, a2);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)((char *)this + 32),
      (vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)((char *)a2 + 32));
    v5 = (vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)((char *)a2 + 64);
    if ( v4 != v5 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::clear(v4);
      v6 = *(_QWORD *)v4;
      *(_QWORD *)v4 = *(_QWORD *)v5;
      *(_QWORD *)v5 = v6;
      v7 = *((_QWORD *)v4 + 1);
      *((_QWORD *)v4 + 1) = *((_QWORD *)v5 + 1);
      *((_QWORD *)v5 + 1) = v7;
    }
    v8 = 1;
  }
  else
  {
    v13[0] = 0;
    v13[1] = _xmm;
    LOWORD(v13[0]) = 0;
    v14[0] = 0;
    v14[1] = _xmm;
    LOWORD(v14[0]) = 0;
    v15 = 0;
    v9 = operator new(0x78u);
    *v9 = v9;
    v9[1] = v9;
    v9[2] = v9;
    *((_WORD *)v9 + 12) = 257;
    v15.m128i_i64[0] = (__int64)v9;
    std::wstring::operator=(
      this,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v13);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)((char *)this + 32),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v14);
    if ( v4 != (std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *)&v15 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::clear(v4);
      v10 = *(_QWORD *)v4;
      *(_QWORD *)v4 = v15.m128i_i64[0];
      v15.m128i_i64[0] = v10;
      v11 = *((_QWORD *)v4 + 1);
      *((_QWORD *)v4 + 1) = v15.m128i_i64[1];
      v15.m128i_i64[1] = v11;
    }
    std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>((std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *)&v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v8 = 0;
  }
  *((_BYTE *)this + 80) = v8;
  return this;
}

// ==================== 0x14002f0d4: vmstd::optional<Schema::Containers::Resources::Processor>::operator=(vmstd::optional<Schema::Containers::Resources::Processor> &&) ====================
struct vmstd::optional<struct Schema::Containers::Resources::Processor> *__fastcall vmstd::optional<Schema::Containers::Resources::Processor>::operator=(
        vmstd::optional<struct Schema::Containers::Resources::Processor> *this,
        struct vmstd::optional<struct Schema::Containers::Resources::Processor> *a2)
{
  char v2; // al
  int v3; // r8d
  char v4; // al
  __int64 v5; // r8
  char v6; // r9
  __int64 v7; // r8
  char v8; // al
  bool v9; // r10

  if ( *((_BYTE *)a2 + 40) != 0 )
  {
    v2 = *((_BYTE *)a2 + 4);
    if ( v2 != 0 )
      v3 = *(_DWORD *)a2;
    else
      v3 = 0;
    *((_BYTE *)this + 4) = v2 != 0;
    *(_DWORD *)this = v3;
    v4 = *((_BYTE *)a2 + 16);
    if ( v4 != 0 )
      v5 = *((_QWORD *)a2 + 1);
    else
      v5 = 0;
    *((_BYTE *)this + 16) = v4 != 0;
    *((_QWORD *)this + 1) = v5;
    v6 = *((_BYTE *)a2 + 32);
    if ( v6 != 0 )
      v7 = *((_QWORD *)a2 + 3);
    else
      v7 = 0;
    v8 = 1;
    v9 = v6 != 0;
  }
  else
  {
    *((_BYTE *)this + 4) = 0;
    v8 = 0;
    *(_DWORD *)this = 0;
    v9 = false;
    *((_BYTE *)this + 16) = 0;
    v7 = 0;
    *((_QWORD *)this + 1) = 0;
  }
  *((_QWORD *)this + 3) = v7;
  *((_BYTE *)this + 32) = v9;
  *((_BYTE *)this + 40) = v8;
  return this;
}

// ==================== 0x140031010: vmstd::optional<uint>::operator*(void) ====================
const unsigned int *__fastcall vmstd::optional<unsigned int>::operator*(vmstd::optional<unsigned int> *this)
{
  const unsigned int *result; // rax

  result = (const unsigned int *)this;
  if ( *((_BYTE *)this + 4) == 0 )
    __fastfail(5u);
  return result;
}

// ==================== 0x140031028: vmstd::optional<__int64>::operator*(void) ====================
const __int64 *__fastcall vmstd::optional<__int64>::operator*(vmstd::optional<__int64> *this)
{
  const __int64 *result; // rax

  result = (const __int64 *)this;
  if ( *((_BYTE *)this + 8) == 0 )
    __fastfail(5u);
  return result;
}

// ==================== 0x140051370: vmstd::optional<Schema::Responses::Attribution::VirtualDeviceFailure>::operator=(vmstd::optional<Schema::Responses::Attribution::VirtualDeviceFailure> &&) ====================
struct vmstd::optional<struct Schema::Responses::Attribution::VirtualDeviceFailure> *__fastcall vmstd::optional<Schema::Responses::Attribution::VirtualDeviceFailure>::operator=(
        vmstd::optional<struct Schema::Responses::Attribution::VirtualDeviceFailure> *this,
        struct vmstd::optional<struct Schema::Responses::Attribution::VirtualDeviceFailure> *a2)
{
  char v3; // di
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rcx
  __int128 v6; // xmm1
  __int128 v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+48h] [rbp-28h]
  __int128 v12; // [rsp+58h] [rbp-18h]

  v3 = 0;
  v4 = (vmstd::optional<struct Schema::Responses::Attribution::VirtualDeviceFailure> *)((char *)this + 8);
  if ( *((_BYTE *)a2 + 72) != 0 )
  {
    *(_DWORD *)this = *(_DWORD *)a2;
    std::wstring::operator=(
      v4,
      (struct vmstd::optional<struct Schema::Responses::Attribution::VirtualDeviceFailure> *)((char *)a2 + 8));
    v3 = 1;
    *(__m128i *)((char *)this + 40) = *(__m128i *)((char *)a2 + 40);
    *(__m128i *)((char *)this + 56) = *(__m128i *)((char *)a2 + 56);
  }
  else
  {
    v9 = 0;
    v8 = 0;
    LOWORD(v8) = 0;
    v10 = 7;
    v11 = 0;
    *(_DWORD *)this = 0;
    v12 = 0;
    std::wstring::operator=(
      v4,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v8);
    v6 = v12;
    *(_OWORD *)((char *)this + 40) = v11;
    *(__int128 *)((char *)this + 56) = v6;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8);
  }
  *((_BYTE *)this + 72) = v3;
  return this;
}

// ==================== 0x140073568: vmstd::optional<Schema::Container>::optional<Schema::Container>(void) ====================
struct vmstd::optional<Schema::Container> *__fastcall vmstd::optional<Schema::Container>::optional<Schema::Container>(
        vmstd::optional<Schema::Container> *this)
{
  vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *v1; // rbx

  v1 = (vmstd::optional<Schema::Container> *)((char *)this + 360);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 7;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_BYTE *)this + 104) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_BYTE *)this + 176) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 188) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_BYTE *)this + 232) = 0;
  *(_DWORD *)((char *)this + 233) = 0;
  *(_WORD *)((char *)this + 237) = 0;
  *((_BYTE *)this + 239) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 7;
  *((_WORD *)this + 120) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 7;
  *((_WORD *)this + 136) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 7;
  *((_WORD *)this + 152) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  memset_0((char *)this + 360, 0, 0x58u);
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::optional<Schema::HvSocket::HvSocketSystemConfig>(v1);
  *((_WORD *)this + 224) = 0;
  *((_BYTE *)this + 450) = 0;
  *(_DWORD *)((char *)this + 451) = 0;
  *((_BYTE *)this + 455) = 0;
  memset_0((char *)this + 464, 0, 0x60u);
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = 7;
  *((_WORD *)this + 240) = 0;
  *((_QWORD *)this + 64) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_QWORD *)this + 68) = 7;
  *((_WORD *)this + 260) = 0;
  *((_BYTE *)this + 552) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_OWORD *)this + 38) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 7;
  *((_WORD *)this + 304) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_OWORD *)this + 43) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 89) = 7;
  *((_WORD *)this + 344) = 0;
  *((_BYTE *)this + 720) = 0;
  return this;
}

// ==================== 0x140073830: vmstd::optional<Schema::VirtualMachines::DebugOptions>::optional<Schema::VirtualMachines::DebugOptions>(void) ====================
struct vmstd::optional<struct Schema::VirtualMachines::DebugOptions> *__fastcall vmstd::optional<Schema::VirtualMachines::DebugOptions>::optional<Schema::VirtualMachines::DebugOptions>(
        vmstd::optional<struct Schema::VirtualMachines::DebugOptions> *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 7;
  *((_WORD *)this + 16) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 7;
  *((_WORD *)this + 32) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 7;
  *((_WORD *)this + 48) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_DWORD *)this + 33) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 7;
  *((_WORD *)this + 68) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 7;
  *((_WORD *)this + 88) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_BYTE *)this + 232) = 0;
  return this;
}

// ==================== 0x140073918: vmstd::optional<Schema::Options::MigrationInitializeOptions>::optional<Schema::Options::MigrationInitializeOptions>(void) ====================
struct vmstd::optional<struct Schema::Options::MigrationInitializeOptions> *__fastcall vmstd::optional<Schema::Options::MigrationInitializeOptions>::optional<Schema::Options::MigrationInitializeOptions>(
        vmstd::optional<struct Schema::Options::MigrationInitializeOptions> *this)
{
  *(_QWORD *)this = 0;
  memset_0((char *)this + 8, 0, 0x50u);
  *((_BYTE *)this + 9) = 0;
  *(_DWORD *)((char *)this + 10) = 0;
  *((_WORD *)this + 7) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 33) = 0;
  *(_QWORD *)((char *)this + 36) = 0;
  *((_BYTE *)this + 40) = 0;
  *(_QWORD *)((char *)this + 44) = 0;
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)((char *)this + 52) = 0;
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)((char *)this + 60) = 0;
  *((_BYTE *)this + 64) = 0;
  *(_QWORD *)((char *)this + 68) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 92) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_BYTE *)this + 136) = 0;
  return this;
}

// ==================== 0x1400739d8: vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::optional<Schema::VirtualMachines::Resources::Uefi>(void) ====================
struct vmstd::optional<struct Schema::VirtualMachines::Resources::Uefi> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::optional<Schema::VirtualMachines::Resources::Uefi>(
        vmstd::optional<struct Schema::VirtualMachines::Resources::Uefi> *this)
{
  *(_BYTE *)this = 0;
  *(_WORD *)((char *)this + 1) = 0;
  *((_BYTE *)this + 3) = 0;
  *(_QWORD *)((char *)this + 20) = 0;
  *(_OWORD *)((char *)this + 4) = 0;
  *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 7) = 0;
  memset_0((char *)this + 36, 0, 0x74u);
  *((_QWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 7;
  *((_WORD *)this + 20) = 0;
  *((_WORD *)this + 36) = 0;
  *(_DWORD *)((char *)this + 74) = 0;
  *((_WORD *)this + 39) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 7;
  *((_WORD *)this + 40) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 7;
  *((_WORD *)this + 56) = 0;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_WORD *)this + 92) = 0;
  *(_WORD *)((char *)this + 185) = 0;
  *((_BYTE *)this + 187) = 0;
  *((_DWORD *)this + 51) = 0;
  *(_OWORD *)((char *)this + 188) = 0;
  *((_BYTE *)this + 204) = 0;
  *((_BYTE *)this + 208) = 0;
  return this;
}

// ==================== 0x140073acc: vmstd::optional<Schema::VirtualMachine>::optional<Schema::VirtualMachine>(void) ====================
// Hidden C++ exception states: #wind=1
struct vmstd::optional<struct Schema::VirtualMachine> *__fastcall vmstd::optional<Schema::VirtualMachine>::optional<Schema::VirtualMachine>(
        vmstd::optional<struct Schema::VirtualMachine> *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_WORD *)((char *)this + 13) = 0;
  *((_BYTE *)this + 15) = 0;
  memset_0((char *)this + 16, 0, 0xD8u);
  vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::optional<Schema::VirtualMachines::Resources::Uefi>((vmstd::optional<struct Schema::VirtualMachine> *)((char *)this + 16));
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 256) = 0;
  *((_BYTE *)this + 264) = 0;
  *(_DWORD *)((char *)this + 265) = 0;
  *(_WORD *)((char *)this + 269) = 0;
  *((_BYTE *)this + 271) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 7;
  *((_WORD *)this + 136) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 7;
  *((_WORD *)this + 152) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 7;
  *((_WORD *)this + 168) = 0;
  *((_WORD *)this + 184) = 0;
  *(_DWORD *)((char *)this + 370) = 0;
  *((_WORD *)this + 187) = 0;
  memset_0((char *)this + 392, 0, 0x58u);
  *(_OWORD *)((char *)this + 376) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_QWORD *)this + 50) = 7;
  *((_WORD *)this + 188) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_QWORD *)this + 54) = 7;
  *((_WORD *)this + 204) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 7;
  *((_WORD *)this + 220) = 0;
  *((_BYTE *)this + 472) = 0;
  memset_0((char *)this + 496, 0, 0xD0u);
  *((_OWORD *)this + 30) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = 7;
  *((_WORD *)this + 240) = 0;
  *((_OWORD *)this + 32) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_QWORD *)this + 67) = 7;
  *((_WORD *)this + 256) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 71) = 7;
  *((_WORD *)this + 272) = 0;
  *((_OWORD *)this + 36) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 7;
  *((_WORD *)this + 288) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_OWORD *)this + 38) = 0;
  *((_BYTE *)this + 624) = 0;
  *(_OWORD *)((char *)this + 632) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_QWORD *)this + 82) = 7;
  *((_WORD *)this + 316) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_QWORD *)this + 86) = 7;
  *((_WORD *)this + 332) = 0;
  *((_BYTE *)this + 696) = 0;
  *((_OWORD *)this + 44) = 0;
  *((_QWORD *)this + 90) = 0;
  *((_QWORD *)this + 91) = 7;
  *((_WORD *)this + 352) = 0;
  *((_QWORD *)this + 94) = 0;
  *((_OWORD *)this + 46) = 0;
  *((_BYTE *)this + 752) = 0;
  *((_QWORD *)this + 99) = 0;
  *(_OWORD *)((char *)this + 760) = 0;
  *((_QWORD *)this + 97) = 0;
  *((_QWORD *)this + 98) = 7;
  *((_WORD *)this + 380) = 0;
  *((_BYTE *)this + 792) = 0;
  *((_WORD *)this + 400) = 0;
  *((_BYTE *)this + 801) = 0;
  *(_DWORD *)((char *)this + 802) = 0;
  *((_WORD *)this + 403) = 0;
  memset_0((char *)this + 808, 0, 0x40u);
  *((_QWORD *)this + 103) = 0;
  *((_QWORD *)this + 104) = 7;
  *((_WORD *)this + 404) = 0;
  *((_QWORD *)this + 105) = 0;
  *((_QWORD *)this + 106) = 0;
  *((_QWORD *)this + 107) = 0;
  *((_BYTE *)this + 864) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_BYTE *)this + 876) = 0;
  *((_QWORD *)this + 114) = 0;
  *((_OWORD *)this + 55) = 0;
  *((_QWORD *)this + 112) = 0;
  *((_QWORD *)this + 113) = 7;
  *((_WORD *)this + 440) = 0;
  *((_BYTE *)this + 912) = 0;
  *((_QWORD *)this + 115) = 0;
  *((_DWORD *)this + 232) = 0;
  *((_BYTE *)this + 932) = 0;
  *(_WORD *)((char *)this + 933) = 0;
  *((_BYTE *)this + 935) = 0;
  *((_QWORD *)this + 117) = 0;
  *((_BYTE *)this + 940) = 0;
  *((_QWORD *)this + 118) = 0;
  *((_BYTE *)this + 948) = 0;
  *((_QWORD *)this + 119) = 0;
  *((_BYTE *)this + 956) = 0;
  *((_QWORD *)this + 120) = 0;
  *((_QWORD *)this + 121) = 0;
  *((_BYTE *)this + 976) = 0;
  *(_DWORD *)((char *)this + 977) = 0;
  *(_WORD *)((char *)this + 981) = 0;
  *((_BYTE *)this + 983) = 0;
  *((_QWORD *)this + 123) = 0;
  *((_QWORD *)this + 124) = 0;
  *((_QWORD *)this + 125) = 0;
  *((_WORD *)this + 504) = 0;
  *(_DWORD *)((char *)this + 1010) = 0;
  *((_WORD *)this + 507) = 0;
  *((_QWORD *)this + 127) = 0;
  *((_QWORD *)this + 128) = 0;
  *((_QWORD *)this + 129) = 0;
  *((_QWORD *)this + 130) = 0;
  *((_QWORD *)this + 131) = 0;
  *((_QWORD *)this + 132) = 0;
  memset_0((char *)this + 1064, 0, 0x40u);
  *(_DWORD *)((char *)this + 1065) = 0;
  *(_WORD *)((char *)this + 1069) = 0;
  *((_BYTE *)this + 1071) = 0;
  *((_QWORD *)this + 134) = 0;
  *((_QWORD *)this + 135) = 0;
  *((_OWORD *)this + 68) = 0;
  *((_QWORD *)this + 138) = 0;
  *((_QWORD *)this + 139) = 7;
  *((_WORD *)this + 544) = 0;
  *((_BYTE *)this + 1120) = 0;
  *((_QWORD *)this + 141) = 0;
  *((_BYTE *)this + 1132) = 0;
  *((_QWORD *)this + 143) = 0;
  *((_QWORD *)this + 142) = 0;
  *((_BYTE *)this + 1144) = 0;
  *((_QWORD *)this + 145) = 0;
  *((_QWORD *)this + 144) = 0;
  *((_BYTE *)this + 1160) = 0;
  *((_QWORD *)this + 146) = 0;
  *((_BYTE *)this + 1172) = 0;
  *((_QWORD *)this + 147) = 0;
  *((_BYTE *)this + 1180) = 0;
  *((_DWORD *)this + 296) = 0;
  *((_BYTE *)this + 1185) = 0;
  *(_QWORD *)((char *)this + 1188) = 0;
  *((_BYTE *)this + 1192) = 0;
  *(_QWORD *)((char *)this + 1196) = 0;
  *((_BYTE *)this + 1200) = 0;
  *((_DWORD *)this + 301) = 0;
  *(_OWORD *)((char *)this + 1208) = 0;
  *((_QWORD *)this + 153) = 0;
  *((_QWORD *)this + 154) = 7;
  *((_WORD *)this + 604) = 0;
  *((_QWORD *)this + 155) = 0;
  *((_BYTE *)this + 1244) = 0;
  *((_QWORD *)this + 156) = 0;
  *((_QWORD *)this + 158) = 0;
  *((_QWORD *)this + 157) = 0;
  *((_BYTE *)this + 1264) = 0;
  *((_QWORD *)this + 160) = 0;
  *((_QWORD *)this + 159) = 0;
  *((_BYTE *)this + 1280) = 0;
  *((_QWORD *)this + 162) = 0;
  *((_QWORD *)this + 161) = 0;
  *((_BYTE *)this + 1296) = 0;
  *((_QWORD *)this + 163) = 0;
  *((_BYTE *)this + 1308) = 0;
  *((_DWORD *)this + 328) = 0;
  *(_QWORD *)((char *)this + 1316) = 0;
  *((_BYTE *)this + 1320) = 0;
  *((_BYTE *)this + 1324) = 0;
  *(_WORD *)((char *)this + 1325) = 0;
  *((_BYTE *)this + 1327) = 0;
  *((_QWORD *)this + 166) = 0;
  *((_BYTE *)this + 1332) = 0;
  *((_QWORD *)this + 167) = 0;
  *((_BYTE *)this + 1340) = 0;
  *((_QWORD *)this + 168) = 0;
  *((_QWORD *)this + 169) = 0;
  *((_BYTE *)this + 1356) = 0;
  *((_BYTE *)this + 1360) = 0;
  *(_DWORD *)((char *)this + 1361) = 0;
  *((_BYTE *)this + 1362) = 0;
  *((_BYTE *)this + 1364) = 0;
  *(_WORD *)((char *)this + 1365) = 0;
  *((_BYTE *)this + 1367) = 0;
  memset_0((char *)this + 1376, 0, 0x90u);
  *((_QWORD *)this + 171) = 0;
  *((_QWORD *)this + 172) = 0;
  *((_QWORD *)this + 173) = 0;
  *((_QWORD *)this + 174) = 0;
  *((_QWORD *)this + 175) = 0;
  *((_QWORD *)this + 176) = 0;
  *((_QWORD *)this + 178) = 0;
  *((_QWORD *)this + 177) = 0;
  *((_BYTE *)this + 1424) = 0;
  *((_QWORD *)this + 180) = 0;
  *((_QWORD *)this + 179) = 0;
  *((_BYTE *)this + 1440) = 0;
  *((_QWORD *)this + 181) = 0;
  *((_BYTE *)this + 1452) = 0;
  *((_QWORD *)this + 182) = 0;
  *((_QWORD *)this + 183) = 0;
  *((_QWORD *)this + 184) = 0;
  *((_DWORD *)this + 370) = 0;
  *(_QWORD *)((char *)this + 1484) = 0;
  *((_BYTE *)this + 1488) = 0;
  *(_QWORD *)((char *)this + 1492) = 0;
  *((_BYTE *)this + 1496) = 0;
  *(_QWORD *)((char *)this + 1500) = 0;
  *((_BYTE *)this + 1504) = 0;
  *((_DWORD *)this + 377) = 0;
  *((_BYTE *)this + 1512) = 0;
  *((_QWORD *)this + 192) = 0;
  *((_OWORD *)this + 95) = 0;
  *((_BYTE *)this + 1536) = 0;
  *((_QWORD *)this + 197) = 0;
  *((_QWORD *)this + 193) = 0;
  *((_QWORD *)this + 194) = 0;
  *((_QWORD *)this + 195) = 0;
  *((_QWORD *)this + 196) = 0;
  *((_BYTE *)this + 1576) = 0;
  *((_QWORD *)this + 198) = 0;
  *((_BYTE *)this + 1588) = 0;
  *((_QWORD *)this + 199) = 0;
  *((_BYTE *)this + 1593) = 0;
  *((_BYTE *)this + 1595) = 0;
  *((_QWORD *)this + 204) = 0;
  *((_OWORD *)this + 100) = 0;
  *((_QWORD *)this + 202) = 0;
  *((_QWORD *)this + 203) = 7;
  *((_WORD *)this + 800) = 0;
  *((_BYTE *)this + 1632) = 0;
  *(_QWORD *)((char *)this + 1644) = 0;
  *((_QWORD *)this + 205) = 0;
  *((_BYTE *)this + 1648) = 0;
  *((_DWORD *)this + 413) = 0;
  *((_BYTE *)this + 1653) = 0;
  *((_BYTE *)this + 1655) = 0;
  *((_QWORD *)this + 207) = 0;
  *((_BYTE *)this + 1660) = 0;
  *((_QWORD *)this + 208) = 0;
  *((_BYTE *)this + 1668) = 0;
  *((_QWORD *)this + 209) = 0;
  *((_BYTE *)this + 1676) = 0;
  memset_0((char *)this + 1680, 0, 0x50u);
  *(_DWORD *)((char *)this + 1681) = 0;
  *(_WORD *)((char *)this + 1685) = 0;
  *((_BYTE *)this + 1687) = 0;
  *((_QWORD *)this + 211) = 0;
  *((_QWORD *)this + 212) = 0;
  *((_QWORD *)this + 213) = 0;
  *((_QWORD *)this + 214) = 0;
  *((_QWORD *)this + 215) = 0;
  *((_QWORD *)this + 216) = 0;
  *((_QWORD *)this + 218) = 0;
  *((_QWORD *)this + 217) = 0;
  *((_BYTE *)this + 1744) = 0;
  *((_BYTE *)this + 1752) = 0;
  memset_0((char *)this + 1760, 0, 0x40u);
  *((_QWORD *)this + 221) = 0;
  *((_QWORD *)this + 222) = 0;
  *((_QWORD *)this + 223) = 0;
  *((_QWORD *)this + 224) = 0;
  *((_QWORD *)this + 225) = 0;
  *((_QWORD *)this + 226) = 0;
  *((_DWORD *)this + 454) = 0;
  *((_QWORD *)this + 228) = 0;
  *((_BYTE *)this + 1825) = 0;
  *((_BYTE *)this + 1827) = 0;
  *((_BYTE *)this + 1829) = 0;
  memset_0((char *)this + 1832, 0, 0x50u);
  *((_DWORD *)this + 459) = 0;
  *((_QWORD *)this + 230) = 0;
  *((_QWORD *)this + 231) = 0;
  v2 = operator new(0x60u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 230) = v2;
  *((_QWORD *)this + 232) = 0;
  *((_QWORD *)this + 233) = 0;
  *((_QWORD *)this + 234) = 0;
  *((_QWORD *)this + 235) = 0;
  *((_QWORD *)this + 236) = 0;
  *((_QWORD *)this + 237) = 0;
  *((_BYTE *)this + 1904) = 0;
  *((_QWORD *)this + 239) = 0;
  *((_BYTE *)this + 1913) = 0;
  *((_BYTE *)this + 1915) = 0;
  *((_BYTE *)this + 1917) = 0;
  memset_0((char *)this + 1920, 0, 0x58u);
  *((_QWORD *)this + 242) = 0;
  *((_QWORD *)this + 243) = 7;
  *((_WORD *)this + 960) = 0;
  *((_OWORD *)this + 122) = 0;
  *((_QWORD *)this + 246) = 0;
  *((_QWORD *)this + 247) = 7;
  *((_WORD *)this + 976) = 0;
  *((_BYTE *)this + 1984) = 0;
  *(_WORD *)((char *)this + 1985) = 0;
  *((_BYTE *)this + 1987) = 0;
  *((_DWORD *)this + 497) = 0;
  *((_BYTE *)this + 1992) = 0;
  *(_QWORD *)((char *)this + 1993) = 0;
  memset_0((char *)this + 2024, 0, 0x60u);
  *(_OWORD *)((char *)this + 2008) = 0;
  *((_QWORD *)this + 253) = 0;
  *((_QWORD *)this + 254) = 7;
  *((_WORD *)this + 1004) = 0;
  *(_OWORD *)((char *)this + 2040) = 0;
  *((_QWORD *)this + 257) = 0;
  *((_QWORD *)this + 258) = 7;
  *((_WORD *)this + 1020) = 0;
  *(_OWORD *)((char *)this + 2072) = 0;
  *((_QWORD *)this + 261) = 0;
  *((_QWORD *)this + 262) = 7;
  *((_WORD *)this + 1036) = 0;
  *((_QWORD *)this + 263) = 0;
  *((_BYTE *)this + 2112) = 0;
  *((_QWORD *)this + 265) = 0;
  *((_QWORD *)this + 266) = 0;
  *((_QWORD *)this + 267) = 0;
  *((_QWORD *)this + 268) = 0;
  *((_QWORD *)this + 269) = 0;
  *((_QWORD *)this + 270) = 0;
  *(_OWORD *)((char *)this + 2168) = 0;
  *((_QWORD *)this + 273) = 0;
  *((_QWORD *)this + 274) = 7;
  *((_WORD *)this + 1084) = 0;
  *((_QWORD *)this + 277) = 0;
  *((_QWORD *)this + 275) = 0;
  *((_QWORD *)this + 276) = 0;
  *((_BYTE *)this + 2216) = 0;
  memset_0((char *)this + 2240, 0, 0x50u);
  *((_OWORD *)this + 139) = 0;
  *((_QWORD *)this + 280) = 0;
  *((_QWORD *)this + 281) = 7;
  *((_WORD *)this + 1112) = 0;
  *((_BYTE *)this + 2256) = 0;
  *(_DWORD *)((char *)this + 2257) = 0;
  *(_WORD *)((char *)this + 2261) = 0;
  *((_BYTE *)this + 2263) = 0;
  *((_QWORD *)this + 283) = 0;
  *((_QWORD *)this + 284) = 0;
  *((_QWORD *)this + 285) = 0;
  *((_QWORD *)this + 286) = 0;
  *((_QWORD *)this + 287) = 0;
  *((_QWORD *)this + 288) = 0;
  *((_BYTE *)this + 2312) = 0;
  memset_0((char *)this + 2320, 0, 0xF0u);
  vmstd::optional<Schema::VirtualMachines::DebugOptions>::optional<Schema::VirtualMachines::DebugOptions>((vmstd::optional<struct Schema::VirtualMachine> *)((char *)this + 2320));
  *((_QWORD *)this + 320) = 0;
  *(_WORD *)((char *)this + 2565) = 0;
  *((_BYTE *)this + 2567) = 0;
  *(_OWORD *)((char *)this + 2568) = 0;
  *((_QWORD *)this + 323) = 0;
  *((_QWORD *)this + 324) = 7;
  *((_WORD *)this + 1284) = 0;
  *((_QWORD *)this + 329) = 0;
  *(_OWORD *)((char *)this + 2600) = 0;
  *((_QWORD *)this + 327) = 0;
  *((_QWORD *)this + 328) = 7;
  *((_WORD *)this + 1300) = 0;
  *((_BYTE *)this + 2632) = 0;
  *((_OWORD *)this + 165) = 0;
  *((_QWORD *)this + 332) = 0;
  *((_QWORD *)this + 333) = 7;
  *((_WORD *)this + 1320) = 0;
  memset_0((char *)this + 2673, 0, 0x87u);
  *((_BYTE *)this + 2672) = 0;
  *(_DWORD *)((char *)this + 2673) = 0;
  *(_WORD *)((char *)this + 2677) = 0;
  *((_BYTE *)this + 2679) = 0;
  *((_QWORD *)this + 335) = 0;
  *((_OWORD *)this + 168) = 0;
  *((_QWORD *)this + 338) = 0;
  *((_QWORD *)this + 339) = 7;
  *((_WORD *)this + 1344) = 0;
  *((_QWORD *)this + 340) = 0;
  *((_QWORD *)this + 341) = 0;
  *((_QWORD *)this + 342) = 0;
  *((_QWORD *)this + 343) = 0;
  *((_QWORD *)this + 348) = 0;
  *((_OWORD *)this + 172) = 0;
  *((_QWORD *)this + 346) = 0;
  *((_QWORD *)this + 347) = 7;
  *((_WORD *)this + 1376) = 0;
  *((_BYTE *)this + 2784) = 0;
  *((_WORD *)this + 1396) = 0;
  *((_BYTE *)this + 2793) = 0;
  *(_DWORD *)((char *)this + 2794) = 0;
  *((_WORD *)this + 1399) = 0;
  *((_BYTE *)this + 2800) = 0;
  *((_WORD *)this + 1404) = 0;
  *((_BYTE *)this + 2810) = 0;
  *(_DWORD *)((char *)this + 2811) = 0;
  *((_BYTE *)this + 2815) = 0;
  memset_0((char *)this + 2816, 0, 0x90u);
  vmstd::optional<Schema::Options::MigrationInitializeOptions>::optional<Schema::Options::MigrationInitializeOptions>((vmstd::optional<struct Schema::VirtualMachine> *)((char *)this + 2816));
  *((_BYTE *)this + 2960) = 0;
  return this;
}

// ==================== 0x140074ed0: vmstd::optional<Schema::Container>::~optional<Schema::Container>(void) ====================
// attributes: thunk
void __fastcall vmstd::optional<Schema::Container>::~optional<Schema::Container>(
        vmstd::optional<Schema::Container> *this)
{
  Schema::Container::~Container(this);
}

// ==================== 0x140074edc: vmstd::optional<Schema::Responses::System::GuestConnectionInfo>::~optional<Schema::Responses::System::GuestConnectionInfo>(void) ====================
void __fastcall vmstd::optional<Schema::Responses::System::GuestConnectionInfo>::~optional<Schema::Responses::System::GuestConnectionInfo>(
        vmstd::optional<struct Schema::Responses::System::GuestConnectionInfo> *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((vmstd::optional<struct Schema::Responses::System::GuestConnectionInfo> *)((char *)this + 32));
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>(this);
}

// ==================== 0x140074f04: vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange>::~optional<Schema::VirtualMachines::Resources::KvpExchange>(void) ====================
void __fastcall vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange>::~optional<Schema::VirtualMachines::Resources::KvpExchange>(
        vmstd::optional<struct Schema::VirtualMachines::Resources::KvpExchange> *this)
{
  std::vector<Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting>::_Tidy((vmstd::optional<struct Schema::VirtualMachines::Resources::KvpExchange> *)((char *)this + 48));
  std::vector<std::wstring>::_Tidy((vmstd::optional<struct Schema::VirtualMachines::Resources::KvpExchange> *)((char *)this + 24));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (vmstd::optional<struct Schema::VirtualMachines::Resources::KvpExchange> *)((char *)this + 8),
    (vmstd::optional<struct Schema::VirtualMachines::Resources::KvpExchange> *)((char *)this + 8));
}

// ==================== 0x140074f38: vmstd::optional<Schema::VirtualMachines::RestoreState>::~optional<Schema::VirtualMachines::RestoreState>(void) ====================
void __fastcall vmstd::optional<Schema::VirtualMachines::RestoreState>::~optional<Schema::VirtualMachines::RestoreState>(
        vmstd::optional<struct Schema::VirtualMachines::RestoreState> *this)
{
  std::wstring::~wstring((vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)this + 64));
  std::wstring::~wstring((vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x140074f78: vmstd::optional<Schema::VirtualMachine>::~optional<Schema::VirtualMachine>(void) ====================
// attributes: thunk
void __fastcall vmstd::optional<Schema::VirtualMachine>::~optional<Schema::VirtualMachine>(
        vmstd::optional<Schema::VirtualMachine> *this)
{
  Schema::VirtualMachine::~VirtualMachine(this);
}

// ==================== 0x140075a60: vmstd::optional<Schema::Migration::CompatibilityInfo>::operator=(vmstd::optional<Schema::Migration::CompatibilityInfo> &&) ====================
struct vmstd::optional<struct Schema::Migration::CompatibilityInfo> *__fastcall vmstd::optional<Schema::Migration::CompatibilityInfo>::operator=(
        vmstd::optional<struct Schema::Migration::CompatibilityInfo> *this,
        struct vmstd::optional<struct Schema::Migration::CompatibilityInfo> *a2)
{
  char v2; // di
  void *v4; // rcx
  unsigned __int64 v5; // rdx
  __m128i v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 24) != 0 )
  {
    std::vector<unsigned char>::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v8 = 0;
    v7 = 0;
    std::vector<unsigned char>::operator=(
      this,
      (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)&v7);
    v4 = (void *)v7.m128i_i64[0];
    if ( v7.m128i_i64[0] != 0 )
    {
      v5 = v8 - v7.m128i_i64[0];
      if ( (unsigned __int64)(v8 - v7.m128i_i64[0]) >= 0x1000 )
      {
        v4 = *(void **)(v7.m128i_i64[0] - 8);
        v5 += 39LL;
        if ( (unsigned __int64)(v7.m128i_i64[0] - (_QWORD)v4 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v4, v5);
          __debugbreak();
        }
      }
      operator delete(v4, v5);
    }
  }
  *((_BYTE *)this + 24) = v2;
  return this;
}

// ==================== 0x140075af8: vmstd::optional<Schema::Container>::operator=(vmstd::optional<Schema::Container> &&) ====================
// Hidden C++ exception states: #wind=1
vmstd::optional<Schema::Container> *__fastcall vmstd::optional<Schema::Container>::operator=(
        vmstd::optional<Schema::Container> *this,
        vmstd::optional<Schema::Container> *a2)
{
  char v3; // bl
  _OWORD v5[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B0h]
  __int128 v7; // [rsp+58h] [rbp-A8h]
  __int64 v8; // [rsp+68h] [rbp-98h]
  __int64 v9; // [rsp+70h] [rbp-90h]
  __int128 v10; // [rsp+78h] [rbp-88h]
  __int64 v11; // [rsp+88h] [rbp-78h]
  __m128i v12; // [rsp+90h] [rbp-70h]
  __m128i v13; // [rsp+A0h] [rbp-60h]
  __m128i v14; // [rsp+B0h] [rbp-50h]
  __int128 v15; // [rsp+C0h] [rbp-40h]
  __int64 v16; // [rsp+D0h] [rbp-30h]
  __int128 v17; // [rsp+D8h] [rbp-28h]
  __int128 v18; // [rsp+E8h] [rbp-18h]
  __int128 v19; // [rsp+F8h] [rbp-8h]
  char v20; // [rsp+108h] [rbp+8h]
  int v21; // [rsp+109h] [rbp+9h]
  __int16 v22; // [rsp+10Dh] [rbp+Dh]
  char v23; // [rsp+10Fh] [rbp+Fh]
  __int128 v24; // [rsp+110h] [rbp+10h]
  __m128i v25; // [rsp+120h] [rbp+20h]
  __int128 v26; // [rsp+130h] [rbp+30h]
  __m128i v27; // [rsp+140h] [rbp+40h]
  __int128 v28; // [rsp+150h] [rbp+50h]
  __m128i v29; // [rsp+160h] [rbp+60h]
  __m128i v30; // [rsp+170h] [rbp+70h]
  __int64 v31; // [rsp+180h] [rbp+80h]
  _BYTE v32[88]; // [rsp+188h] [rbp+88h] BYREF
  __int16 v33; // [rsp+1E0h] [rbp+E0h]
  char v34; // [rsp+1E2h] [rbp+E2h]
  int v35; // [rsp+1E3h] [rbp+E3h]
  char v36; // [rsp+1E7h] [rbp+E7h]
  __int64 v37; // [rsp+1E8h] [rbp+E8h] BYREF
  __m128i v38; // [rsp+1F0h] [rbp+F0h]
  __int128 v39; // [rsp+200h] [rbp+100h]
  __m128i v40; // [rsp+210h] [rbp+110h]
  __int64 v41; // [rsp+220h] [rbp+120h]
  __int128 v42; // [rsp+228h] [rbp+128h]
  __int64 v43; // [rsp+238h] [rbp+138h]
  __int64 v44; // [rsp+240h] [rbp+140h]
  char v45; // [rsp+248h] [rbp+148h]
  __m128i v46; // [rsp+250h] [rbp+150h]
  __m128i v47; // [rsp+260h] [rbp+160h]
  __m128i v48; // [rsp+270h] [rbp+170h]
  __int128 v49; // [rsp+280h] [rbp+180h]
  __m128i v50; // [rsp+290h] [rbp+190h]
  __m128i v51; // [rsp+2A0h] [rbp+1A0h]
  __m128i v52; // [rsp+2B0h] [rbp+1B0h]
  __m128i v53; // [rsp+2C0h] [rbp+1C0h]
  __int128 v54; // [rsp+2D0h] [rbp+1D0h]
  __m128i v55; // [rsp+2E0h] [rbp+1E0h]

  v3 = 0;
  if ( *((_BYTE *)a2 + 720) != 0 )
  {
    Schema::Container::operator=(this, a2);
    v3 = 1;
  }
  else
  {
    v5[0] = 0;
    v5[1] = _xmm;
    LOWORD(v5[0]) = 0;
    v5[2] = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 7;
    LOWORD(v7) = 0;
    v10 = 0u;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0u;
    v16 = 0;
    v17 = 0u;
    v18 = 0u;
    v19 = 0u;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = (__m128i)_xmm;
    LOWORD(v24) = 0;
    v26 = 0;
    v27 = (__m128i)_xmm;
    LOWORD(v26) = 0;
    v28 = 0;
    v29 = (__m128i)_xmm;
    LOWORD(v28) = 0;
    v30 = 0;
    v31 = 0;
    memset_0(v32, 0, sizeof(v32));
    vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::optional<Schema::HvSocket::HvSocketSystemConfig>((vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)v32);
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    memset_0(&v37, 0, 0x68u);
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = (__m128i)_xmm;
    LOWORD(v39) = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = 7;
    LOWORD(v42) = 0;
    v45 = 0;
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = (__m128i)_xmm;
    LOWORD(v49) = 0;
    v51 = 0;
    v52 = 0;
    v53 = 0;
    v54 = 0;
    v55 = (__m128i)_xmm;
    LOWORD(v54) = 0;
    Schema::Container::operator=(this, (Schema::Container *)v5);
    Schema::Container::~Container((Schema::Container *)v5);
  }
  *((_BYTE *)this + 720) = v3;
  return this;
}

// ==================== 0x140075d74: vmstd::optional<Schema::Container>::operator=(vmstd::nullopt_t) ====================
// Hidden C++ exception states: #wind=1
Schema::Container *__fastcall vmstd::optional<Schema::Container>::operator=(Schema::Container *this)
{
  _OWORD v3[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v4; // [rsp+50h] [rbp-B0h]
  __int128 v5; // [rsp+58h] [rbp-A8h]
  __int64 v6; // [rsp+68h] [rbp-98h]
  __int64 v7; // [rsp+70h] [rbp-90h]
  __int128 v8; // [rsp+78h] [rbp-88h]
  __int64 v9; // [rsp+88h] [rbp-78h]
  __m128i v10; // [rsp+90h] [rbp-70h]
  __m128i v11; // [rsp+A0h] [rbp-60h]
  __m128i v12; // [rsp+B0h] [rbp-50h]
  __int128 v13; // [rsp+C0h] [rbp-40h]
  __int64 v14; // [rsp+D0h] [rbp-30h]
  __int128 v15; // [rsp+D8h] [rbp-28h]
  __int128 v16; // [rsp+E8h] [rbp-18h]
  __int128 v17; // [rsp+F8h] [rbp-8h]
  char v18; // [rsp+108h] [rbp+8h]
  int v19; // [rsp+109h] [rbp+9h]
  __int16 v20; // [rsp+10Dh] [rbp+Dh]
  char v21; // [rsp+10Fh] [rbp+Fh]
  __int128 v22; // [rsp+110h] [rbp+10h]
  __m128i v23; // [rsp+120h] [rbp+20h]
  __int128 v24; // [rsp+130h] [rbp+30h]
  __m128i v25; // [rsp+140h] [rbp+40h]
  __int128 v26; // [rsp+150h] [rbp+50h]
  __m128i v27; // [rsp+160h] [rbp+60h]
  __m128i v28; // [rsp+170h] [rbp+70h]
  __int64 v29; // [rsp+180h] [rbp+80h]
  _BYTE v30[88]; // [rsp+188h] [rbp+88h] BYREF
  __int16 v31; // [rsp+1E0h] [rbp+E0h]
  char v32; // [rsp+1E2h] [rbp+E2h]
  int v33; // [rsp+1E3h] [rbp+E3h]
  char v34; // [rsp+1E7h] [rbp+E7h]
  __int64 v35; // [rsp+1E8h] [rbp+E8h] BYREF
  __m128i v36; // [rsp+1F0h] [rbp+F0h]
  __int128 v37; // [rsp+200h] [rbp+100h]
  __m128i v38; // [rsp+210h] [rbp+110h]
  __int64 v39; // [rsp+220h] [rbp+120h]
  __int128 v40; // [rsp+228h] [rbp+128h]
  __int64 v41; // [rsp+238h] [rbp+138h]
  __int64 v42; // [rsp+240h] [rbp+140h]
  char v43; // [rsp+248h] [rbp+148h]
  __m128i v44; // [rsp+250h] [rbp+150h]
  __m128i v45; // [rsp+260h] [rbp+160h]
  __m128i v46; // [rsp+270h] [rbp+170h]
  __int128 v47; // [rsp+280h] [rbp+180h]
  __m128i v48; // [rsp+290h] [rbp+190h]
  __m128i v49; // [rsp+2A0h] [rbp+1A0h]
  __m128i v50; // [rsp+2B0h] [rbp+1B0h]
  __m128i v51; // [rsp+2C0h] [rbp+1C0h]
  __int128 v52; // [rsp+2D0h] [rbp+1D0h]
  __m128i v53; // [rsp+2E0h] [rbp+1E0h]

  *((_BYTE *)this + 720) = 0;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  v3[2] = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 7;
  LOWORD(v5) = 0;
  v9 = 0;
  v8 = 0u;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v14 = 0;
  v13 = 0u;
  v15 = 0u;
  v16 = 0u;
  v17 = 0u;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = (__m128i)_xmm;
  LOWORD(v22) = 0;
  v24 = 0;
  v25 = (__m128i)_xmm;
  LOWORD(v24) = 0;
  v26 = 0;
  v27 = (__m128i)_xmm;
  LOWORD(v26) = 0;
  v28 = 0;
  v29 = 0;
  memset_0(v30, 0, sizeof(v30));
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::optional<Schema::HvSocket::HvSocketSystemConfig>((vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)v30);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  memset_0(&v35, 0, 0x68u);
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = (__m128i)_xmm;
  LOWORD(v37) = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 7;
  LOWORD(v40) = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = (__m128i)_xmm;
  LOWORD(v47) = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = (__m128i)_xmm;
  LOWORD(v52) = 0;
  Schema::Container::operator=(this, (Schema::Container *)v3);
  Schema::Container::~Container((Schema::Container *)v3);
  return this;
}

// ==================== 0x140075fe4: vmstd::optional<Schema::VirtualMachines::DebugOptions>::operator=(vmstd::optional<Schema::VirtualMachines::DebugOptions> &&) ====================
struct vmstd::optional<Schema::VirtualMachines::DebugOptions> *__fastcall vmstd::optional<Schema::VirtualMachines::DebugOptions>::operator=(
        vmstd::optional<Schema::VirtualMachines::DebugOptions> *this,
        struct vmstd::optional<Schema::VirtualMachines::DebugOptions> *a2)
{
  char v2; // bl
  _OWORD v5[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v6[2]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v7[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v8[10]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v9[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v10; // [rsp+100h] [rbp+0h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 232) != 0 )
  {
    Schema::VirtualMachines::DebugOptions::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v5[1] = _xmm;
    memset(&v8[4], 0, 32);
    *(_OWORD *)&v8[8] = 7u;
    LOWORD(v8[5]) = 0;
    v5[0] = 0;
    LOWORD(v5[0]) = 0;
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v7[0] = 0;
    LOWORD(v7[0]) = 0;
    *(_OWORD *)v8 = 0;
    LOWORD(v8[0]) = 0;
    v9[0] = 0;
    v6[1] = _xmm;
    v7[1] = _xmm;
    *(__int128 *)&v8[2] = _xmm;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    v9[2] = 0u;
    v10 = 0;
    Schema::VirtualMachines::DebugOptions::operator=(this, (struct Schema::VirtualMachines::DebugOptions *)v5);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8[5]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  }
  *((_BYTE *)this + 232) = v2;
  return this;
}

// ==================== 0x140076114: vmstd::optional<Schema::VirtualMachines::DebugOptions>::operator=(vmstd::nullopt_t) ====================
Schema::VirtualMachines::DebugOptions *__fastcall vmstd::optional<Schema::VirtualMachines::DebugOptions>::operator=(
        Schema::VirtualMachines::DebugOptions *this)
{
  _OWORD v3[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v4[2]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v5[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v6[2]; // [rsp+80h] [rbp-80h] BYREF
  __m256i v7; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v8; // [rsp+C0h] [rbp-40h]
  __int64 v9; // [rsp+C8h] [rbp-38h]
  _OWORD v10[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v11; // [rsp+100h] [rbp+0h]

  v3[1] = _xmm;
  v4[1] = _xmm;
  v5[1] = _xmm;
  v7.m256i_i64[0] = 0;
  v11 = 0;
  v9 = 0;
  *((_BYTE *)this + 232) = 0;
  v3[0] = 0;
  LOWORD(v3[0]) = 0;
  v4[0] = 0;
  LOWORD(v4[0]) = 0;
  v5[0] = 0;
  LOWORD(v5[0]) = 0;
  v6[0] = 0;
  LOWORD(v6[0]) = 0;
  memset(&v7.m256i_u64[1], 0, 24);
  v7.m256i_i16[4] = 0;
  v10[0] = 0;
  LOBYTE(v9) = 0;
  LOWORD(v10[0]) = 0;
  v10[2] = 0u;
  LOBYTE(v11) = 0;
  v6[1] = _xmm;
  v8 = 7;
  v10[1] = _xmm;
  Schema::VirtualMachines::DebugOptions::operator=(this, (struct Schema::VirtualMachines::DebugOptions *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7.m256i_u64[1]);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return this;
}

// ==================== 0x140076228: vmstd::optional<Schema::VirtualMachines::Resources::FirmwareFile>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::FirmwareFile> &&) ====================
struct vmstd::optional<struct Schema::VirtualMachines::Resources::FirmwareFile> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::FirmwareFile>::operator=(
        vmstd::optional<struct Schema::VirtualMachines::Resources::FirmwareFile> *this,
        struct vmstd::optional<struct Schema::VirtualMachines::Resources::FirmwareFile> *a2)
{
  char v2; // di
  _OWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 56) != 0 )
  {
    std::wstring::operator=(this, a2);
    std::vector<unsigned char>::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::FirmwareFile> *)((char *)this + 32),
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::FirmwareFile> *)((char *)a2 + 32));
    v2 = 1;
  }
  else
  {
    v8 = 0;
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v6[1] = _xmm;
    v7 = 0;
    std::wstring::operator=(
      this,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v6);
    std::vector<unsigned char>::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::FirmwareFile> *)((char *)this + 32),
      (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)&v7);
    Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::~VirtualSmbAlternateDataStream((Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *)v6);
  }
  *((_BYTE *)this + 56) = v2;
  return this;
}

// ==================== 0x1400762d0: vmstd::optional<Schema::VirtualMachines::GuestState>::operator=(vmstd::optional<Schema::VirtualMachines::GuestState> &&) ====================
struct vmstd::optional<struct Schema::VirtualMachines::GuestState> *__fastcall vmstd::optional<Schema::VirtualMachines::GuestState>::operator=(
        vmstd::optional<struct Schema::VirtualMachines::GuestState> *this,
        struct vmstd::optional<struct Schema::VirtualMachines::GuestState> *a2)
{
  char v2; // si
  _OWORD v6[2]; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v7[2]; // [rsp+40h] [rbp-30h] BYREF
  char v8; // [rsp+60h] [rbp-10h]
  __int16 v9; // [rsp+61h] [rbp-Fh]
  char v10; // [rsp+63h] [rbp-Dh]
  int v11; // [rsp+64h] [rbp-Ch]
  char v12; // [rsp+68h] [rbp-8h]
  int v13; // [rsp+69h] [rbp-7h]
  __int16 v14; // [rsp+6Dh] [rbp-3h]
  char v15; // [rsp+6Fh] [rbp-1h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 80) != 0 )
  {
    std::wstring::operator=(this, a2);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::GuestState> *)((char *)this + 32),
      (struct vmstd::optional<struct Schema::VirtualMachines::GuestState> *)((char *)a2 + 32));
    v2 = 1;
    *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
    *((_DWORD *)this + 17) = *((_DWORD *)a2 + 17);
    *((_BYTE *)this + 72) = *((_BYTE *)a2 + 72);
  }
  else
  {
    v6[1] = _xmm;
    v7[1] = _xmm;
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v7[0] = 0;
    LOWORD(v7[0]) = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    std::wstring::operator=(
      this,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v6);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::GuestState> *)((char *)this + 32),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v7);
    *((_BYTE *)this + 64) = v8;
    *((_DWORD *)this + 17) = v11;
    *((_BYTE *)this + 72) = v12;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  }
  *((_BYTE *)this + 80) = v2;
  return this;
}

// ==================== 0x1400763c8: vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange> &&) ====================
struct vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange>::operator=(
        vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange> *this,
        struct vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange> *a2)
{
  char v3; // cl
  _QWORD *v4; // rax
  _DWORD v6[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-38h] BYREF

  if ( *((_BYTE *)a2 + 72) != 0 )
  {
    Schema::VirtualMachines::Resources::KvpExchange::operator=(this, a2);
    v3 = 1;
  }
  else
  {
    v6[0] = 0;
    v7[1] = 0;
    v6[1] = 0;
    v4 = operator new(0x60u);
    *v4 = v4;
    v4[1] = v4;
    v4[2] = v4;
    *((_WORD *)v4 + 12) = 257;
    v7[0] = v4;
    memset(v8, 0, sizeof(v8));
    Schema::VirtualMachines::Resources::KvpExchange::operator=(
      this,
      (struct Schema::VirtualMachines::Resources::KvpExchange *)v6);
    std::vector<Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting>::_Tidy((std::vector<struct Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting, class std::allocator<struct Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting>> *)&v8[3]);
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v8);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)v7,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>> *)v7);
    v3 = 0;
  }
  *((_BYTE *)this + 72) = v3;
  return this;
}

// ==================== 0x140076470: vmstd::optional<CCGSchema::HostAccountConfigType>::operator=(vmstd::optional<CCGSchema::HostAccountConfigType> &&) ====================
struct vmstd::optional<struct CCGSchema::HostAccountConfigType> *__fastcall vmstd::optional<CCGSchema::HostAccountConfigType>::operator=(
        vmstd::optional<struct CCGSchema::HostAccountConfigType> *this,
        struct vmstd::optional<struct CCGSchema::HostAccountConfigType> *a2)
{
  char v2; // di
  _OWORD v6[2]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v7[2]; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  if ( *((_BYTE *)a2 + 96) != 0 )
  {
    std::wstring::operator=(this, a2);
    std::wstring::operator=(
      (vmstd::optional<struct CCGSchema::HostAccountConfigType> *)((char *)this + 32),
      (struct vmstd::optional<struct CCGSchema::HostAccountConfigType> *)((char *)a2 + 32));
    std::wstring::operator=(
      (vmstd::optional<struct CCGSchema::HostAccountConfigType> *)((char *)this + 64),
      (struct vmstd::optional<struct CCGSchema::HostAccountConfigType> *)((char *)a2 + 64));
    v2 = 1;
  }
  else
  {
    v6[1] = _xmm;
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v7[0] = 0;
    LOWORD(v7[0]) = 0;
    v8[0] = 0;
    LOWORD(v8[0]) = 0;
    v7[1] = _xmm;
    v8[1] = _xmm;
    std::wstring::operator=(
      this,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v6);
    std::wstring::operator=(
      (vmstd::optional<struct CCGSchema::HostAccountConfigType> *)((char *)this + 32),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v7);
    std::wstring::operator=(
      (vmstd::optional<struct CCGSchema::HostAccountConfigType> *)((char *)this + 64),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  }
  *((_BYTE *)this + 96) = v2;
  return this;
}

// ==================== 0x14007655c: vmstd::optional<Schema::VirtualMachines::LiveDump>::operator=(vmstd::optional<Schema::VirtualMachines::LiveDump> &&) ====================
struct vmstd::optional<struct Schema::VirtualMachines::LiveDump> *__fastcall vmstd::optional<Schema::VirtualMachines::LiveDump>::operator=(
        vmstd::optional<struct Schema::VirtualMachines::LiveDump> *this,
        struct vmstd::optional<struct Schema::VirtualMachines::LiveDump> *a2)
{
  char v2; // si
  _OWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  __int64 v8; // [rsp+48h] [rbp-8h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 48) != 0 )
  {
    std::wstring::operator=(this, a2);
    v2 = 1;
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
    *((_BYTE *)this + 41) = *((_BYTE *)a2 + 41);
    *((_BYTE *)this + 42) = *((_BYTE *)a2 + 42);
    *((_BYTE *)this + 43) = *((_BYTE *)a2 + 43);
  }
  else
  {
    v7 = 0;
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v6[1] = _xmm;
    v8 = 0;
    std::wstring::operator=(
      this,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v6);
    *((_QWORD *)this + 4) = v7;
    *((_DWORD *)this + 10) = v8;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  }
  *((_BYTE *)this + 48) = v2;
  return this;
}

// ==================== 0x140076620: vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams>::operator=(vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams> &&) ====================
struct vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams> *__fastcall vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams>::operator=(
        vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams> *this,
        struct vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams> *a2)
{
  __int64 v2; // rcx
  char v3; // r9
  __int16 v5; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+22h] [rbp-4Eh]
  __int16 v7; // [rsp+26h] [rbp-4Ah]
  __int128 v8; // [rsp+28h] [rbp-48h]
  int v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+3Ch] [rbp-34h]
  __int64 v11; // [rsp+44h] [rbp-2Ch]
  __int64 v12; // [rsp+4Ch] [rbp-24h]
  __int64 v13; // [rsp+54h] [rbp-1Ch]
  __int64 v14; // [rsp+5Ch] [rbp-14h]
  int v15; // [rsp+64h] [rbp-Ch]

  if ( *((_BYTE *)a2 + 72) != 0 )
  {
    Schema::Options::MemoryMigrationTransferThrottleParams::operator=(this, a2);
    v3 = 1;
  }
  else
  {
    v5 = 0;
    v8 = 0;
    BYTE8(v8) = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v6 = 0;
    v7 = 0;
    v15 = 0;
    Schema::Options::MemoryMigrationTransferThrottleParams::operator=(
      this,
      (struct Schema::Options::MemoryMigrationTransferThrottleParams *)&v5);
  }
  *(_BYTE *)(v2 + 72) = v3;
  return (struct vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams> *)v2;
}

// ==================== 0x1400766c4: vmstd::optional<Schema::Options::MigrationInitializeOptions>::operator=(vmstd::optional<Schema::Options::MigrationInitializeOptions> &&) ====================
struct vmstd::optional<Schema::Options::MigrationInitializeOptions> *__fastcall vmstd::optional<Schema::Options::MigrationInitializeOptions>::operator=(
        vmstd::optional<Schema::Options::MigrationInitializeOptions> *this,
        struct vmstd::optional<Schema::Options::MigrationInitializeOptions> *a2)
{
  char v2; // bl
  __int64 v5; // [rsp+20h] [rbp-39h] BYREF
  __int16 v6; // [rsp+28h] [rbp-31h] BYREF
  int v7; // [rsp+2Ah] [rbp-2Fh]
  __int16 v8; // [rsp+2Eh] [rbp-2Bh]
  __int128 v9; // [rsp+30h] [rbp-29h]
  int v10; // [rsp+40h] [rbp-19h]
  __int64 v11; // [rsp+44h] [rbp-15h]
  __int64 v12; // [rsp+4Ch] [rbp-Dh]
  __int64 v13; // [rsp+54h] [rbp-5h]
  __int64 v14; // [rsp+5Ch] [rbp+3h]
  __int64 v15; // [rsp+64h] [rbp+Bh]
  int v16; // [rsp+6Ch] [rbp+13h]
  char v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  __int64 v19; // [rsp+7Ch] [rbp+23h]
  int v20; // [rsp+84h] [rbp+2Bh]
  __m128i v21; // [rsp+88h] [rbp+2Fh]
  __int128 v22; // [rsp+98h] [rbp+3Fh]

  v2 = 0;
  if ( *((_BYTE *)a2 + 136) != 0 )
  {
    Schema::Options::MigrationInitializeOptions::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v5 = 0;
    memset_0(&v6, 0, 0x50u);
    v20 = 0;
    v9 = 0;
    BYTE8(v9) = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v18 = 0;
    v19 = 0;
    v22 = 0u;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v16 = 0;
    v17 = 0;
    v21 = 0;
    Schema::Options::MigrationInitializeOptions::operator=(this, (Schema::Options::MigrationInitializeOptions *)&v5);
    Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions((Schema::Options::MigrationInitializeOptions *)&v5);
  }
  *((_BYTE *)this + 136) = v2;
  return this;
}

// ==================== 0x1400767c0: vmstd::optional<Schema::Options::MigrationInitializeOptions>::operator=(vmstd::nullopt_t) ====================
Schema::Options::MigrationInitializeOptions *__fastcall vmstd::optional<Schema::Options::MigrationInitializeOptions>::operator=(
        Schema::Options::MigrationInitializeOptions *this)
{
  __int64 v3; // [rsp+20h] [rbp-39h] BYREF
  __int16 v4; // [rsp+28h] [rbp-31h] BYREF
  int v5; // [rsp+2Ah] [rbp-2Fh]
  __int16 v6; // [rsp+2Eh] [rbp-2Bh]
  __int128 v7; // [rsp+30h] [rbp-29h]
  int v8; // [rsp+40h] [rbp-19h]
  __int64 v9; // [rsp+44h] [rbp-15h]
  __int64 v10; // [rsp+4Ch] [rbp-Dh]
  __int64 v11; // [rsp+54h] [rbp-5h]
  __int64 v12; // [rsp+5Ch] [rbp+3h]
  __int64 v13; // [rsp+64h] [rbp+Bh]
  int v14; // [rsp+6Ch] [rbp+13h]
  char v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  __int64 v17; // [rsp+7Ch] [rbp+23h]
  int v18; // [rsp+84h] [rbp+2Bh]
  __m128i v19; // [rsp+88h] [rbp+2Fh]
  __int128 v20; // [rsp+98h] [rbp+3Fh]

  *((_BYTE *)this + 136) = 0;
  v3 = 0;
  memset_0(&v4, 0, 0x50u);
  v18 = 0;
  v7 = 0;
  BYTE8(v7) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v16 = 0;
  v17 = 0;
  v20 = 0u;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  Schema::Options::MigrationInitializeOptions::operator=(this, (Schema::Options::MigrationInitializeOptions *)&v3);
  Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions((Schema::Options::MigrationInitializeOptions *)&v3);
  return this;
}

// ==================== 0x1400768b4: vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> &&) ====================
struct vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa>::operator=(
        vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *this,
        struct vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *a2)
{
  char v3; // di
  std::vector<unsigned char, class std::allocator<unsigned char>> *v4; // rcx
  char v6; // cl
  __int64 v7; // rax
  bool v8; // zf
  char v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+21h] [rbp-4Fh]
  __int16 v12; // [rsp+25h] [rbp-4Bh]
  char v13; // [rsp+27h] [rbp-49h]
  _QWORD v14[6]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v15; // [rsp+58h] [rbp-18h]

  v3 = 0;
  v4 = (vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *)((char *)this + 8);
  if ( *((_BYTE *)a2 + 72) != 0 )
  {
    *(_BYTE *)this = *(_BYTE *)a2;
    std::vector<unsigned char>::operator=(
      v4,
      (struct vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *)((char *)a2 + 8));
    std::vector<Schema::VirtualMachines::Resources::Compute::NumaSetting>::operator=(
      (vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *)((char *)this + 32),
      (struct vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *)((char *)a2 + 32));
    v6 = *((_BYTE *)a2 + 64);
    if ( v6 != 0 )
      v7 = *((_QWORD *)a2 + 7);
    else
      v7 = 0;
    *((_QWORD *)this + 7) = v7;
    v3 = 1;
    *((_BYTE *)this + 64) = v6 != 0;
  }
  else
  {
    v10 = 0;
    *(_BYTE *)this = 0;
    v15 = 0u;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    memset(v14, 0, sizeof(v14));
    std::vector<unsigned char>::operator=(
      v4,
      (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)v14);
    std::vector<Schema::VirtualMachines::Resources::Compute::NumaSetting>::operator=(
      (vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa> *)((char *)this + 32),
      (std::vector<struct Schema::VirtualMachines::Resources::Compute::NumaSetting, class std::allocator<struct Schema::VirtualMachines::Resources::Compute::NumaSetting>> *)&v14[3]);
    v8 = BYTE8(v15) == 0;
    *((_QWORD *)this + 7) = v15 & -(__int64)(BYTE8(v15) != 0);
    *((_BYTE *)this + 64) = !v8;
    Schema::VirtualMachines::Resources::Compute::Numa::~Numa((Schema::VirtualMachines::Resources::Compute::Numa *)&v10);
  }
  *((_BYTE *)this + 72) = v3;
  return this;
}

// ==================== 0x1400769b4: vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet> &&) ====================
struct vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet>::operator=(
        vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet> *this,
        struct vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet> *a2)
{
  char v2; // bl
  _QWORD v5[10]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v6; // [rsp+70h] [rbp+17h]
  __m128i v7; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v8; // [rsp+88h] [rbp+2Fh]
  int v9; // [rsp+90h] [rbp+37h]
  __int64 v10; // [rsp+94h] [rbp+3Bh]
  __int64 v11; // [rsp+9Ch] [rbp+43h]
  __int64 v12; // [rsp+A4h] [rbp+4Bh]
  int v13; // [rsp+ACh] [rbp+53h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 144) != 0 )
  {
    Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v6 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    memset(v5, 0, sizeof(v5));
    v13 = 0;
    v7 = 0;
    Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet::operator=(
      this,
      (struct Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *)v5);
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&v7);
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&v5[3]);
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)v5);
  }
  *((_BYTE *)this + 144) = v2;
  return this;
}

// ==================== 0x140076a94: vmstd::optional<Schema::VirtualMachines::RestoreState>::operator=(vmstd::optional<Schema::VirtualMachines::RestoreState> &&) ====================
vmstd::optional<struct Schema::VirtualMachines::RestoreState> *__fastcall vmstd::optional<Schema::VirtualMachines::RestoreState>::operator=(
        vmstd::optional<struct Schema::VirtualMachines::RestoreState> *this,
        vmstd::optional<struct Schema::VirtualMachines::RestoreState> *a2)
{
  char v2; // si
  _OWORD v6[2]; // [rsp+28h] [rbp-29h] BYREF
  _OWORD v7[2]; // [rsp+48h] [rbp-9h] BYREF
  _OWORD v8[2]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v9; // [rsp+88h] [rbp+37h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 104) != 0 )
  {
    std::wstring::operator=(this, a2);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)this + 32),
      (vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)a2 + 32));
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)this + 64),
      (vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)a2 + 64));
    v2 = 1;
    *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  }
  else
  {
    v6[1] = _xmm;
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v7[0] = 0;
    LOWORD(v7[0]) = 0;
    v8[0] = 0;
    LOWORD(v8[0]) = 0;
    v7[1] = _xmm;
    v8[1] = _xmm;
    v9 = 0;
    std::wstring::operator=(
      this,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v6);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)this + 32),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v7);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::RestoreState> *)((char *)this + 64),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v8);
    *((_DWORD *)this + 24) = v9;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  }
  *((_BYTE *)this + 104) = v2;
  return this;
}

// ==================== 0x140076b90: vmstd::optional<Schema::Responses::Service::ResultError>::operator=(vmstd::optional<Schema::Responses::Service::ResultError> &&) ====================
struct vmstd::optional<Schema::Responses::Service::ResultError> *__fastcall vmstd::optional<Schema::Responses::Service::ResultError>::operator=(
        vmstd::optional<Schema::Responses::Service::ResultError> *this,
        struct vmstd::optional<Schema::Responses::Service::ResultError> *a2)
{
  char v2; // bl
  __int64 v5; // [rsp+20h] [rbp-60h] BYREF
  __int128 v6; // [rsp+28h] [rbp-58h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __m128i v10; // [rsp+50h] [rbp-30h]
  __m128i v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp-10h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 88) != 0 )
  {
    Schema::Responses::Service::ResultError::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v5 = 0;
    v7 = 0;
    v6 = 0;
    LOWORD(v6) = 0;
    v8 = 7;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    Schema::Responses::Service::ResultError::operator=(this, (struct Schema::Responses::Service::ResultError *)&v5);
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)&v11);
    std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)&v9);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6);
  }
  *((_BYTE *)this + 88) = v2;
  return this;
}

// ==================== 0x140076c30: vmstd::optional<Schema::VirtualMachines::SecuritySettings>::operator=(vmstd::optional<Schema::VirtualMachines::SecuritySettings> &&) ====================
// Hidden C++ exception states: #wind=1
struct vmstd::optional<Schema::VirtualMachines::SecuritySettings> *__fastcall vmstd::optional<Schema::VirtualMachines::SecuritySettings>::operator=(
        vmstd::optional<Schema::VirtualMachines::SecuritySettings> *this,
        struct vmstd::optional<Schema::VirtualMachines::SecuritySettings> *a2)
{
  char v3; // bl
  char v5; // [rsp+20h] [rbp-29h] BYREF
  int v6; // [rsp+21h] [rbp-28h]
  __int16 v7; // [rsp+25h] [rbp-24h]
  char v8; // [rsp+27h] [rbp-22h]
  __int64 v9; // [rsp+28h] [rbp-21h] BYREF
  __int128 v10; // [rsp+30h] [rbp-19h]
  __m128i v11; // [rsp+40h] [rbp-9h]
  __m128i v12; // [rsp+50h] [rbp+7h]
  __m128i v13; // [rsp+60h] [rbp+17h]
  __int128 v14; // [rsp+70h] [rbp+27h]
  __m128i v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+90h] [rbp+47h]
  __int16 v17; // [rsp+98h] [rbp+4Fh]
  int v18; // [rsp+9Ah] [rbp+51h]
  __int16 v19; // [rsp+9Eh] [rbp+55h]

  v3 = 0;
  if ( *((_BYTE *)a2 + 128) != 0 )
  {
    Schema::VirtualMachines::SecuritySettings::operator=(this, a2);
    v3 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = (__m128i)_xmm;
    LOWORD(v10) = 0;
    v12 = 0;
    v13 = 0;
    v16 = 0;
    v14 = 0;
    v15 = (__m128i)_xmm;
    LOWORD(v14) = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    Schema::VirtualMachines::SecuritySettings::operator=(this, (Schema::VirtualMachines::SecuritySettings *)&v5);
    Schema::VirtualMachines::IsolationSettings::~IsolationSettings((Schema::VirtualMachines::IsolationSettings *)&v9);
  }
  *((_BYTE *)this + 128) = v3;
  return this;
}

// ==================== 0x140076cf4: vmstd::optional<Schema::VirtualMachines::Resources::Compute::SgxMemory>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::Compute::SgxMemory> &&) ====================
struct vmstd::optional<struct Schema::VirtualMachines::Resources::Compute::SgxMemory> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::Compute::SgxMemory>::operator=(
        vmstd::optional<struct Schema::VirtualMachines::Resources::Compute::SgxMemory> *this,
        struct vmstd::optional<struct Schema::VirtualMachines::Resources::Compute::SgxMemory> *a2)
{
  char v3; // di
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rcx
  _OWORD v6[2]; // [rsp+38h] [rbp-28h] BYREF

  v3 = 0;
  v4 = (vmstd::optional<struct Schema::VirtualMachines::Resources::Compute::SgxMemory> *)((char *)this + 24);
  if ( *((_BYTE *)a2 + 56) != 0 )
  {
    *(_BYTE *)this = *(_BYTE *)a2;
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
    std::wstring::operator=(
      v4,
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::Compute::SgxMemory> *)((char *)a2 + 24));
    v3 = 1;
  }
  else
  {
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v6[1] = _xmm;
    *(_BYTE *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_DWORD *)this + 4) = 0;
    std::wstring::operator=(
      v4,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v6);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  }
  *((_BYTE *)this + 56) = v3;
  return this;
}

// ==================== 0x140076da0: vmstd::optional<Schema::VirtualMachines::SiloSettings>::operator=(vmstd::optional<Schema::VirtualMachines::SiloSettings> &&) ====================
struct vmstd::optional<Schema::VirtualMachines::SiloSettings> *__fastcall vmstd::optional<Schema::VirtualMachines::SiloSettings>::operator=(
        vmstd::optional<Schema::VirtualMachines::SiloSettings> *this,
        struct vmstd::optional<Schema::VirtualMachines::SiloSettings> *a2)
{
  char v2; // bl
  _OWORD v5[2]; // [rsp+20h] [rbp-60h] BYREF
  char v6; // [rsp+40h] [rbp-40h]
  int v7; // [rsp+41h] [rbp-3Fh]
  __int16 v8; // [rsp+45h] [rbp-3Bh]
  char v9; // [rsp+47h] [rbp-39h]
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-30h]
  __m128i v12; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 88) != 0 )
  {
    Schema::VirtualMachines::SiloSettings::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v5[1] = _xmm;
    v6 = 0;
    v7 = 0;
    v5[0] = 0;
    LOWORD(v5[0]) = 0;
    v12 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v13 = 0;
    Schema::VirtualMachines::SiloSettings::operator=(this, (struct Schema::VirtualMachines::SiloSettings *)v5);
    std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((std::vector<struct Schema::Common::Resources::BatchedBinding, class std::allocator<struct Schema::Common::Resources::BatchedBinding>> *)&v12);
    std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  }
  *((_BYTE *)this + 88) = v2;
  return this;
}

// ==================== 0x140076e4c: vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::Uefi> &&) ====================
struct vmstd::optional<Schema::VirtualMachines::Resources::Uefi> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::operator=(
        vmstd::optional<Schema::VirtualMachines::Resources::Uefi> *this,
        struct vmstd::optional<Schema::VirtualMachines::Resources::Uefi> *a2)
{
  char v2; // bl
  char v5; // [rsp+20h] [rbp-79h] BYREF
  __int16 v6; // [rsp+21h] [rbp-78h]
  char v7; // [rsp+23h] [rbp-76h]
  __int128 v8; // [rsp+24h] [rbp-75h]
  __int64 v9; // [rsp+34h] [rbp-65h]
  int v10; // [rsp+3Ch] [rbp-5Dh]
  __int64 v11; // [rsp+40h] [rbp-59h] BYREF
  __int128 v12; // [rsp+48h] [rbp-51h]
  __int64 v13; // [rsp+58h] [rbp-41h]
  __int64 v14; // [rsp+60h] [rbp-39h]
  __int16 v15; // [rsp+68h] [rbp-31h]
  int v16; // [rsp+6Ah] [rbp-2Fh]
  __int16 v17; // [rsp+6Eh] [rbp-2Bh]
  __int128 v18; // [rsp+70h] [rbp-29h]
  __m128i v19; // [rsp+80h] [rbp-19h]
  __int128 v20; // [rsp+90h] [rbp-9h]
  __m128i v21; // [rsp+A0h] [rbp+7h]
  char v22; // [rsp+B0h] [rbp+17h]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]
  __m128i v24; // [rsp+C0h] [rbp+27h]
  __int64 v25; // [rsp+D0h] [rbp+37h]
  int v26; // [rsp+D8h] [rbp+3Fh]
  __int128 v27; // [rsp+DCh] [rbp+43h]
  int v28; // [rsp+ECh] [rbp+53h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 208) != 0 )
  {
    Schema::VirtualMachines::Resources::Uefi::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v9 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v10 = 0;
    memset_0(&v11, 0, 0x78u);
    v28 = 0;
    v11 = 0;
    v12 = 0;
    LOWORD(v12) = 0;
    v18 = 0;
    LOWORD(v18) = 0;
    v20 = 0;
    LOWORD(v20) = 0;
    v13 = 0;
    v14 = 7;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v19 = (__m128i)_xmm;
    v21 = (__m128i)_xmm;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    Schema::VirtualMachines::Resources::Uefi::operator=(this, (Schema::VirtualMachines::Resources::Uefi *)&v5);
    Schema::VirtualMachines::Resources::Uefi::~Uefi((Schema::VirtualMachines::Resources::Uefi *)&v5);
  }
  *((_BYTE *)this + 208) = v2;
  return this;
}

// ==================== 0x140076f4c: vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> &&) ====================
struct vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(
        vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *this,
        struct vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *a2)
{
  char v3; // si
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rcx
  __int128 v7; // [rsp+30h] [rbp-21h] BYREF
  __int64 v8; // [rsp+40h] [rbp-11h]
  __int64 v9; // [rsp+48h] [rbp-9h]
  __int16 v10; // [rsp+50h] [rbp-1h]
  int v11; // [rsp+52h] [rbp+1h]
  __int16 v12; // [rsp+56h] [rbp+5h]
  _OWORD v13[2]; // [rsp+58h] [rbp+7h] BYREF
  _OWORD v14[2]; // [rsp+78h] [rbp+27h] BYREF

  v3 = 0;
  v4 = (vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 8);
  if ( *((_BYTE *)a2 + 112) != 0 )
  {
    *(_DWORD *)this = *(_DWORD *)a2;
    std::wstring::operator=(
      v4,
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)a2 + 8));
    *((_WORD *)this + 20) = *((_WORD *)a2 + 20);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 48),
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)a2 + 48));
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 80),
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)a2 + 80));
    v3 = 1;
  }
  else
  {
    v8 = 0;
    v7 = 0;
    LOWORD(v7) = 0;
    v13[0] = 0;
    LOWORD(v13[0]) = 0;
    v14[0] = 0;
    LOWORD(v14[0]) = 0;
    v9 = 7;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13[1] = _xmm;
    v14[1] = _xmm;
    *(_DWORD *)this = 0;
    std::wstring::operator=(
      v4,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v7);
    *((_WORD *)this + 20) = v10;
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 48),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v13);
    std::wstring::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 80),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v14);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7);
  }
  *((_BYTE *)this + 112) = v3;
  return this;
}

// ==================== 0x140077074: vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation> &&) ====================
struct vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation>::operator=(
        vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation> *this,
        struct vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation> *a2)
{
  char v2; // bl
  _OWORD v5[2]; // [rsp+20h] [rbp-89h] BYREF
  _OWORD v6[2]; // [rsp+40h] [rbp-69h] BYREF
  _OWORD v7[2]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v8[3]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v9; // [rsp+B0h] [rbp+7h]
  __int128 v10; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+C8h] [rbp+1Fh]
  __int64 v12; // [rsp+D0h] [rbp+27h]
  __int128 v13; // [rsp+D8h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+E8h] [rbp+3Fh]
  __int64 v15; // [rsp+F0h] [rbp+47h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 216) != 0 )
  {
    Schema::VirtualMachines::Resources::UefiSystemInformation::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v9 = 0;
    v5[1] = _xmm;
    v5[0] = 0;
    LOWORD(v5[0]) = 0;
    v6[0] = 0;
    LOWORD(v6[0]) = 0;
    v7[0] = 0;
    LOWORD(v7[0]) = 0;
    v8[0] = 0;
    LOWORD(v8[0]) = 0;
    v10 = 0;
    LOWORD(v10) = 0;
    v13 = 0;
    LOWORD(v13) = 0;
    v6[1] = _xmm;
    v7[1] = _xmm;
    v8[1] = _xmm;
    v8[2] = 0;
    v11 = 0;
    v12 = 7;
    v14 = 0;
    v15 = 7;
    Schema::VirtualMachines::Resources::UefiSystemInformation::operator=(
      this,
      (struct Schema::VirtualMachines::Resources::UefiSystemInformation *)v5);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  }
  *((_BYTE *)this + 216) = v2;
  return this;
}

// ==================== 0x14007717c: vmstd::optional<Schema::VirtualMachine>::operator=(vmstd::optional<Schema::VirtualMachine> &&) ====================
// Hidden C++ exception states: #wind=2
vmstd::optional<Schema::VirtualMachine> *__fastcall vmstd::optional<Schema::VirtualMachine>::operator=(
        vmstd::optional<Schema::VirtualMachine> *this,
        vmstd::optional<Schema::VirtualMachine> *a2)
{
  char v3; // cl
  _QWORD *v4; // rax
  _BYTE v6[16]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v7[216]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+110h] [rbp+8h]
  __m128i v9; // [rsp+118h] [rbp+10h]
  __int64 v10; // [rsp+128h] [rbp+20h]
  char v11; // [rsp+130h] [rbp+28h]
  int v12; // [rsp+131h] [rbp+29h]
  __int16 v13; // [rsp+135h] [rbp+2Dh]
  char v14; // [rsp+137h] [rbp+2Fh]
  __int128 v15; // [rsp+138h] [rbp+30h]
  __m128i v16; // [rsp+148h] [rbp+40h]
  __int128 v17; // [rsp+158h] [rbp+50h]
  __m128i v18; // [rsp+168h] [rbp+60h]
  __int128 v19; // [rsp+178h] [rbp+70h]
  __m128i v20; // [rsp+188h] [rbp+80h]
  __int16 v21; // [rsp+198h] [rbp+90h]
  int v22; // [rsp+19Ah] [rbp+92h]
  __int16 v23; // [rsp+19Eh] [rbp+96h]
  __int128 v24; // [rsp+1A0h] [rbp+98h]
  _QWORD v25[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v26; // [rsp+1C0h] [rbp+B8h]
  __int64 v27; // [rsp+1D0h] [rbp+C8h]
  __int64 v28; // [rsp+1D8h] [rbp+D0h]
  __int128 v29; // [rsp+1E0h] [rbp+D8h]
  __int64 v30; // [rsp+1F0h] [rbp+E8h]
  __int64 v31; // [rsp+1F8h] [rbp+F0h]
  char v32; // [rsp+200h] [rbp+F8h]
  __int128 v33; // [rsp+208h] [rbp+100h]
  __m128i v34; // [rsp+218h] [rbp+110h] BYREF
  __int128 v35; // [rsp+228h] [rbp+120h]
  __m128i v36; // [rsp+238h] [rbp+130h]
  __int128 v37; // [rsp+248h] [rbp+140h]
  __m128i v38; // [rsp+258h] [rbp+150h]
  __int128 v39; // [rsp+268h] [rbp+160h]
  __m128i v40; // [rsp+278h] [rbp+170h]
  __int128 v41; // [rsp+288h] [rbp+180h]
  __int64 v42; // [rsp+298h] [rbp+190h]
  __int128 v43; // [rsp+2A0h] [rbp+198h]
  __int64 v44; // [rsp+2B0h] [rbp+1A8h]
  __int64 v45; // [rsp+2B8h] [rbp+1B0h]
  __int128 v46; // [rsp+2C0h] [rbp+1B8h]
  __int64 v47; // [rsp+2D0h] [rbp+1C8h]
  __int64 v48; // [rsp+2D8h] [rbp+1D0h]
  char v49; // [rsp+2E0h] [rbp+1D8h]
  __int128 v50; // [rsp+2E8h] [rbp+1E0h]
  __m128i v51; // [rsp+2F8h] [rbp+1F0h]
  __int128 v52; // [rsp+308h] [rbp+200h]
  __int64 v53; // [rsp+318h] [rbp+210h]
  __int128 v54; // [rsp+320h] [rbp+218h]
  __int64 v55; // [rsp+330h] [rbp+228h]
  __int64 v56; // [rsp+338h] [rbp+230h]
  __int64 v57; // [rsp+340h] [rbp+238h]
  __int16 v58; // [rsp+348h] [rbp+240h]
  int v59; // [rsp+34Ah] [rbp+242h]
  __int16 v60; // [rsp+34Eh] [rbp+246h]
  _WORD v61[8]; // [rsp+350h] [rbp+248h] BYREF
  __int64 v62; // [rsp+360h] [rbp+258h]
  __int64 v63; // [rsp+368h] [rbp+260h]
  __int64 v64; // [rsp+370h] [rbp+268h]
  __m128i v65; // [rsp+378h] [rbp+270h]
  char v66; // [rsp+388h] [rbp+280h]
  __int64 v67; // [rsp+390h] [rbp+288h]
  __int128 v68; // [rsp+398h] [rbp+290h]
  __m128i v69; // [rsp+3A8h] [rbp+2A0h]
  __int64 v70; // [rsp+3B8h] [rbp+2B0h]
  __int64 v71; // [rsp+3C0h] [rbp+2B8h]
  int v72; // [rsp+3C8h] [rbp+2C0h]
  char v73; // [rsp+3CCh] [rbp+2C4h]
  __int16 v74; // [rsp+3CDh] [rbp+2C5h]
  char v75; // [rsp+3CFh] [rbp+2C7h]
  __int64 v76; // [rsp+3D0h] [rbp+2C8h]
  __int64 v77; // [rsp+3D8h] [rbp+2D0h]
  __int64 v78; // [rsp+3E0h] [rbp+2D8h]
  __int64 v79; // [rsp+3E8h] [rbp+2E0h]
  __int64 v80; // [rsp+3F0h] [rbp+2E8h]
  char v81; // [rsp+3F8h] [rbp+2F0h]
  int v82; // [rsp+3F9h] [rbp+2F1h]
  __int16 v83; // [rsp+3FDh] [rbp+2F5h]
  char v84; // [rsp+3FFh] [rbp+2F7h]
  __int64 v85; // [rsp+400h] [rbp+2F8h]
  __m128i v86; // [rsp+408h] [rbp+300h]
  __int16 v87; // [rsp+418h] [rbp+310h]
  int v88; // [rsp+41Ah] [rbp+312h]
  __int16 v89; // [rsp+41Eh] [rbp+316h]
  __int64 v90; // [rsp+420h] [rbp+318h]
  __int64 v91; // [rsp+428h] [rbp+320h]
  __int64 v92; // [rsp+430h] [rbp+328h]
  __int64 v93; // [rsp+438h] [rbp+330h]
  __int64 v94; // [rsp+440h] [rbp+338h]
  __int64 v95; // [rsp+448h] [rbp+340h]
  char v96; // [rsp+450h] [rbp+348h] BYREF
  int v97; // [rsp+451h] [rbp+349h]
  __int16 v98; // [rsp+455h] [rbp+34Dh]
  char v99; // [rsp+457h] [rbp+34Fh]
  __int64 v100; // [rsp+458h] [rbp+350h]
  __int64 v101; // [rsp+460h] [rbp+358h]
  __int128 v102; // [rsp+468h] [rbp+360h]
  __m128i v103; // [rsp+478h] [rbp+370h]
  char v104; // [rsp+488h] [rbp+380h]
  __int64 v105; // [rsp+490h] [rbp+388h]
  __int128 v106; // [rsp+498h] [rbp+390h]
  __int128 v107; // [rsp+4A8h] [rbp+3A0h]
  __int64 v108; // [rsp+4B8h] [rbp+3B0h]
  __int64 v109; // [rsp+4C0h] [rbp+3B8h]
  int v110; // [rsp+4C8h] [rbp+3C0h]
  __int64 v111; // [rsp+4CCh] [rbp+3C4h]
  __int64 v112; // [rsp+4D4h] [rbp+3CCh]
  int v113; // [rsp+4DCh] [rbp+3D4h]
  __int128 v114; // [rsp+4E0h] [rbp+3D8h]
  __int64 v115; // [rsp+4F0h] [rbp+3E8h]
  __int64 v116; // [rsp+4F8h] [rbp+3F0h]
  __int64 v117; // [rsp+500h] [rbp+3F8h]
  __int64 v118; // [rsp+508h] [rbp+400h]
  __int128 v119; // [rsp+510h] [rbp+408h]
  __int128 v120; // [rsp+520h] [rbp+418h]
  __int128 v121; // [rsp+530h] [rbp+428h]
  __int64 v122; // [rsp+540h] [rbp+438h]
  int v123; // [rsp+548h] [rbp+440h]
  __int64 v124; // [rsp+54Ch] [rbp+444h]
  char v125; // [rsp+554h] [rbp+44Ch]
  __int16 v126; // [rsp+555h] [rbp+44Dh]
  char v127; // [rsp+557h] [rbp+44Fh]
  __int64 v128; // [rsp+558h] [rbp+450h]
  __int64 v129; // [rsp+560h] [rbp+458h]
  __int64 v130; // [rsp+568h] [rbp+460h]
  __int64 v131; // [rsp+570h] [rbp+468h]
  char v132; // [rsp+578h] [rbp+470h]
  _BYTE v133[7]; // [rsp+579h] [rbp+471h] BYREF
  __int64 v134; // [rsp+580h] [rbp+478h] BYREF
  __m128i v135; // [rsp+588h] [rbp+480h]
  __m128i v136; // [rsp+598h] [rbp+490h]
  __int64 v137; // [rsp+5A8h] [rbp+4A0h]
  __int128 v138; // [rsp+5B0h] [rbp+4A8h]
  __int128 v139; // [rsp+5C0h] [rbp+4B8h]
  __int64 v140; // [rsp+5D0h] [rbp+4C8h]
  __m128i v141; // [rsp+5D8h] [rbp+4D0h]
  __int64 v142; // [rsp+5E8h] [rbp+4E0h]
  int v143; // [rsp+5F0h] [rbp+4E8h]
  __int64 v144; // [rsp+5F4h] [rbp+4ECh]
  __int64 v145; // [rsp+5FCh] [rbp+4F4h]
  __int64 v146; // [rsp+604h] [rbp+4FCh]
  int v147; // [rsp+60Ch] [rbp+504h]
  char v148; // [rsp+610h] [rbp+508h]
  __m128i v149; // [rsp+618h] [rbp+510h]
  __int64 v150; // [rsp+628h] [rbp+520h]
  __int64 v151; // [rsp+630h] [rbp+528h]
  __m128i v152; // [rsp+638h] [rbp+530h]
  __int64 v153; // [rsp+648h] [rbp+540h]
  __int64 v154; // [rsp+650h] [rbp+548h]
  __int64 v155; // [rsp+658h] [rbp+550h]
  __int64 v156; // [rsp+660h] [rbp+558h]
  __int128 v157; // [rsp+668h] [rbp+560h]
  __m128i v158; // [rsp+678h] [rbp+570h]
  __int64 v159; // [rsp+688h] [rbp+580h]
  int v160; // [rsp+690h] [rbp+588h]
  __int64 v161; // [rsp+694h] [rbp+58Ch]
  int v162; // [rsp+69Ch] [rbp+594h]
  __int64 v163; // [rsp+6A0h] [rbp+598h]
  __int64 v164; // [rsp+6A8h] [rbp+5A0h]
  __int64 v165; // [rsp+6B0h] [rbp+5A8h]
  char v166; // [rsp+6B8h] [rbp+5B0h] BYREF
  int v167; // [rsp+6B9h] [rbp+5B1h]
  __int16 v168; // [rsp+6BDh] [rbp+5B5h]
  char v169; // [rsp+6BFh] [rbp+5B7h]
  __int64 v170; // [rsp+6C0h] [rbp+5B8h]
  __m128i v171; // [rsp+6C8h] [rbp+5C0h]
  __m128i v172; // [rsp+6D8h] [rbp+5D0h]
  __int64 v173; // [rsp+6E8h] [rbp+5E0h]
  __int128 v174; // [rsp+6F0h] [rbp+5E8h]
  char v175; // [rsp+700h] [rbp+5F8h]
  _QWORD v176[6]; // [rsp+708h] [rbp+600h] BYREF
  __int64 v177; // [rsp+738h] [rbp+630h]
  int v178; // [rsp+740h] [rbp+638h]
  __int64 v179; // [rsp+748h] [rbp+640h]
  __int64 v180; // [rsp+750h] [rbp+648h] BYREF
  _QWORD *v181; // [rsp+758h] [rbp+650h]
  __int64 v182; // [rsp+760h] [rbp+658h]
  __m128i v183; // [rsp+768h] [rbp+660h]
  __m128i v184; // [rsp+778h] [rbp+670h]
  __m128i v185; // [rsp+788h] [rbp+680h]
  char v186; // [rsp+798h] [rbp+690h]
  __int64 v187; // [rsp+7A0h] [rbp+698h]
  _WORD v188[8]; // [rsp+7A8h] [rbp+6A0h] BYREF
  __m128i v189; // [rsp+7B8h] [rbp+6B0h]
  __int128 v190; // [rsp+7C8h] [rbp+6C0h]
  __m128i v191; // [rsp+7D8h] [rbp+6D0h]
  char v192; // [rsp+7E8h] [rbp+6E0h]
  __int16 v193; // [rsp+7E9h] [rbp+6E1h]
  char v194; // [rsp+7EBh] [rbp+6E3h]
  int v195; // [rsp+7ECh] [rbp+6E4h]
  char v196; // [rsp+7F0h] [rbp+6E8h]
  __int64 v197; // [rsp+7F1h] [rbp+6E9h]
  __int128 v198; // [rsp+800h] [rbp+6F8h]
  _QWORD v199[2]; // [rsp+810h] [rbp+708h] BYREF
  __int128 v200; // [rsp+820h] [rbp+718h]
  __int64 v201; // [rsp+830h] [rbp+728h]
  __int64 v202; // [rsp+838h] [rbp+730h]
  __int128 v203; // [rsp+840h] [rbp+738h]
  __int64 v204; // [rsp+850h] [rbp+748h]
  __int64 v205; // [rsp+858h] [rbp+750h]
  __int64 v206; // [rsp+860h] [rbp+758h]
  char v207; // [rsp+868h] [rbp+760h]
  __int64 v208; // [rsp+870h] [rbp+768h]
  __m128i v209; // [rsp+878h] [rbp+770h]
  __m128i v210; // [rsp+888h] [rbp+780h]
  __int64 v211; // [rsp+898h] [rbp+790h]
  __int128 v212; // [rsp+8A0h] [rbp+798h]
  __int64 v213; // [rsp+8B0h] [rbp+7A8h]
  __int64 v214; // [rsp+8B8h] [rbp+7B0h]
  __int128 v215; // [rsp+8C0h] [rbp+7B8h]
  __int64 v216; // [rsp+8D0h] [rbp+7C8h]
  __int128 v217; // [rsp+8D8h] [rbp+7D0h]
  __m128i v218; // [rsp+8E8h] [rbp+7E0h] BYREF
  char v219; // [rsp+8F8h] [rbp+7F0h]
  int v220; // [rsp+8F9h] [rbp+7F1h]
  __int16 v221; // [rsp+8FDh] [rbp+7F5h]
  char v222; // [rsp+8FFh] [rbp+7F7h]
  __int64 v223; // [rsp+900h] [rbp+7F8h]
  __m128i v224; // [rsp+908h] [rbp+800h]
  __m128i v225; // [rsp+918h] [rbp+810h]
  __int64 v226; // [rsp+928h] [rbp+820h]
  char v227; // [rsp+930h] [rbp+828h]
  _BYTE v228[240]; // [rsp+938h] [rbp+830h] BYREF
  __int64 v229; // [rsp+A28h] [rbp+920h]
  __int128 v230; // [rsp+A30h] [rbp+928h]
  __int64 v231; // [rsp+A40h] [rbp+938h]
  __int64 v232; // [rsp+A48h] [rbp+940h]
  __int128 v233; // [rsp+A50h] [rbp+948h]
  __int64 v234; // [rsp+A60h] [rbp+958h]
  __int64 v235; // [rsp+A68h] [rbp+960h]
  __int64 v236; // [rsp+A70h] [rbp+968h]
  __int128 v237; // [rsp+A78h] [rbp+970h]
  __m128i v238; // [rsp+A88h] [rbp+980h]
  char v239; // [rsp+A98h] [rbp+990h] BYREF
  int v240; // [rsp+A99h] [rbp+991h]
  __int16 v241; // [rsp+A9Dh] [rbp+995h]
  char v242; // [rsp+A9Fh] [rbp+997h]
  __int64 v243; // [rsp+AA0h] [rbp+998h]
  __int128 v244; // [rsp+AA8h] [rbp+9A0h]
  __m128i v245; // [rsp+AB8h] [rbp+9B0h]
  __m128i v246; // [rsp+AC8h] [rbp+9C0h]
  __m128i v247; // [rsp+AD8h] [rbp+9D0h]
  __int128 v248; // [rsp+AE8h] [rbp+9E0h]
  __m128i v249; // [rsp+AF8h] [rbp+9F0h]
  __int64 v250; // [rsp+B08h] [rbp+A00h]
  __int16 v251; // [rsp+B10h] [rbp+A08h]
  int v252; // [rsp+B12h] [rbp+A0Ah]
  __int16 v253; // [rsp+B16h] [rbp+A0Eh]
  char v254; // [rsp+B18h] [rbp+A10h]
  __int16 v255; // [rsp+B20h] [rbp+A18h]
  char v256; // [rsp+B22h] [rbp+A1Ah]
  int v257; // [rsp+B23h] [rbp+A1Bh]
  char v258; // [rsp+B27h] [rbp+A1Fh]
  _BYTE v259[144]; // [rsp+B28h] [rbp+A20h] BYREF

  if ( *((_BYTE *)a2 + 2960) != 0 )
  {
    Schema::VirtualMachine::operator=(this, a2);
    v3 = 1;
  }
  else
  {
    memset(v6, 0, sizeof(v6));
    memset_0(v7, 0, sizeof(v7));
    vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::optional<Schema::VirtualMachines::Resources::Uefi>((vmstd::optional<struct Schema::VirtualMachines::Resources::Uefi> *)v7);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = (__m128i)_xmm;
    LOWORD(v15) = 0;
    v17 = 0;
    v18 = (__m128i)_xmm;
    LOWORD(v17) = 0;
    v19 = 0;
    v20 = (__m128i)_xmm;
    LOWORD(v19) = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    memset_0(v25, 0, 0x58u);
    v24 = 0;
    v25[0] = 0;
    v25[1] = 7;
    LOWORD(v24) = 0;
    v26 = 0;
    v27 = 0;
    v28 = 7;
    LOWORD(v26) = 0;
    v29 = 0;
    v30 = 0;
    v31 = 7;
    LOWORD(v29) = 0;
    v32 = 0;
    memset_0(&v34, 0, 0xD0u);
    v33 = 0;
    v34 = (__m128i)_xmm;
    LOWORD(v33) = 0;
    v35 = 0;
    v36 = (__m128i)_xmm;
    LOWORD(v35) = 0;
    v37 = 0;
    v38 = (__m128i)_xmm;
    LOWORD(v37) = 0;
    v39 = 0;
    v40 = (__m128i)_xmm;
    LOWORD(v39) = 0;
    v42 = 0;
    v41 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 7;
    LOWORD(v43) = 0;
    v46 = 0;
    v47 = 0;
    v48 = 7;
    LOWORD(v46) = 0;
    v49 = 0;
    v50 = 0;
    v51 = (__m128i)_xmm;
    LOWORD(v50) = 0;
    v53 = 0;
    v52 = 0;
    v54 = 0;
    v55 = 0;
    v56 = 7;
    LOWORD(v54) = 0;
    v57 = 0;
    v58 = 0;
    v59 = 0;
    v60 = 0;
    memset_0(v61, 0, 0x40u);
    v62 = 0;
    v63 = 7;
    v61[0] = 0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v70 = 0;
    v68 = 0;
    v69 = (__m128i)_xmm;
    LOWORD(v68) = 0;
    v71 = 0;
    v72 = 0;
    v73 = 0;
    v74 = 0;
    v75 = 0;
    v76 = 0;
    v77 = 0;
    v78 = 0;
    v79 = 0;
    v80 = 0;
    v81 = 0;
    v82 = 0;
    v83 = 0;
    v84 = 0;
    v85 = 0;
    v86 = 0;
    v87 = 0;
    v88 = 0;
    v89 = 0;
    v90 = 0;
    v91 = 0;
    v92 = 0;
    v93 = 0;
    v94 = 0;
    v95 = 0;
    memset_0(&v96, 0, 0x40u);
    v96 = 0;
    v97 = 0;
    v98 = 0;
    v99 = 0;
    v100 = 0;
    v101 = 0;
    v102 = 0;
    v103 = (__m128i)_xmm;
    LOWORD(v102) = 0;
    v104 = 0;
    v105 = 0;
    v106 = 0u;
    v107 = 0u;
    v108 = 0;
    v109 = 0;
    v110 = 0;
    v111 = 0;
    v112 = 0;
    v113 = 0;
    v114 = 0;
    v115 = 0;
    v116 = 7;
    LOWORD(v114) = 0;
    v117 = 0;
    v118 = 0;
    v119 = 0u;
    v120 = 0u;
    v121 = 0u;
    v122 = 0;
    v123 = 0;
    v124 = 0;
    v125 = 0;
    v126 = 0;
    v127 = 0;
    v128 = 0;
    v129 = 0;
    v130 = 0;
    v131 = 0;
    v132 = 0;
    memset(v133, 0, sizeof(v133));
    memset_0(&v134, 0, 0x98u);
    v134 = 0;
    v135 = 0;
    v136 = 0;
    v137 = 0;
    v138 = 0u;
    v139 = 0u;
    v140 = 0;
    v141 = 0;
    v142 = 0;
    v143 = 0;
    v144 = 0;
    v145 = 0;
    v146 = 0;
    v147 = 0;
    v148 = 0;
    v150 = 0;
    v149 = 0;
    v151 = 0;
    v152 = 0;
    v153 = 0;
    v154 = 0;
    v155 = 0;
    v156 = 0;
    v159 = 0;
    v157 = 0;
    v158 = (__m128i)_xmm;
    LOWORD(v157) = 0;
    v161 = 0;
    v160 = 0;
    v162 = 0;
    v163 = 0;
    v164 = 0;
    v165 = 0;
    memset_0(&v166, 0, 0x50u);
    v166 = 0;
    v167 = 0;
    v168 = 0;
    v169 = 0;
    v170 = 0;
    v171 = 0;
    v172 = 0;
    v173 = 0;
    v174 = 0u;
    v175 = 0;
    memset_0(v176, 0, 0x40u);
    memset(v176, 0, sizeof(v176));
    v177 = 0;
    v178 = 0;
    v179 = 0;
    memset_0(&v180, 0, 0x50u);
    v180 = 0;
    v181 = nullptr;
    v182 = 0;
    v4 = operator new(0x60u);
    *v4 = v4;
    v4[1] = v4;
    v4[2] = v4;
    *((_WORD *)v4 + 12) = 257;
    v181 = v4;
    v183 = 0;
    v184 = 0;
    v185 = 0;
    v186 = 0;
    v187 = 0;
    memset_0(v188, 0, 0x58u);
    v189 = (__m128i)_xmm;
    v188[0] = 0;
    v190 = 0;
    v191 = (__m128i)_xmm;
    LOWORD(v190) = 0;
    v192 = 0;
    v193 = 0;
    v194 = 0;
    v195 = 0;
    v196 = 0;
    v197 = 0;
    memset_0(v199, 0, 0x60u);
    v198 = 0;
    v199[0] = 0;
    v199[1] = 7;
    LOWORD(v198) = 0;
    v200 = 0;
    v201 = 0;
    v202 = 7;
    LOWORD(v200) = 0;
    v203 = 0;
    v204 = 0;
    v205 = 7;
    LOWORD(v203) = 0;
    v206 = 0;
    v207 = 0;
    v208 = 0;
    v209 = 0;
    v210 = 0;
    v211 = 0;
    v212 = 0;
    v213 = 0;
    v214 = 7;
    LOWORD(v212) = 0;
    v215 = 0u;
    v216 = 0;
    memset_0(&v218, 0, 0x50u);
    v217 = 0;
    v218 = (__m128i)_xmm;
    LOWORD(v217) = 0;
    v219 = 0;
    v220 = 0;
    v221 = 0;
    v222 = 0;
    v223 = 0;
    v224 = 0;
    v225 = 0;
    v226 = 0;
    v227 = 0;
    memset_0(v228, 0, sizeof(v228));
    vmstd::optional<Schema::VirtualMachines::DebugOptions>::optional<Schema::VirtualMachines::DebugOptions>((vmstd::optional<struct Schema::VirtualMachines::DebugOptions> *)v228);
    v229 = 0;
    v230 = 0;
    v231 = 0;
    v232 = 7;
    LOWORD(v230) = 0;
    v233 = 0;
    v234 = 0;
    v235 = 7;
    LOWORD(v233) = 0;
    v236 = 0;
    v237 = 0;
    v238 = (__m128i)_xmm;
    LOWORD(v237) = 0;
    memset_0(&v239, 0, 0x88u);
    v239 = 0;
    v240 = 0;
    v241 = 0;
    v242 = 0;
    v243 = 0;
    v244 = 0;
    v245 = (__m128i)_xmm;
    LOWORD(v244) = 0;
    v246 = 0;
    v247 = 0;
    v250 = 0;
    v248 = 0;
    v249 = (__m128i)_xmm;
    LOWORD(v248) = 0;
    v251 = 0;
    v252 = 0;
    v253 = 0;
    v254 = 0;
    v255 = 0;
    v256 = 0;
    v257 = 0;
    v258 = 0;
    memset_0(v259, 0, sizeof(v259));
    vmstd::optional<Schema::Options::MigrationInitializeOptions>::optional<Schema::Options::MigrationInitializeOptions>((vmstd::optional<struct Schema::Options::MigrationInitializeOptions> *)v259);
    Schema::VirtualMachine::operator=(this, (Schema::VirtualMachine *)v6);
    Schema::VirtualMachine::~VirtualMachine((Schema::VirtualMachine *)v6);
    v3 = 0;
  }
  *((_BYTE *)this + 2960) = v3;
  return this;
}

// ==================== 0x140077e80: vmstd::optional<Schema::VirtualMachine>::operator=(vmstd::nullopt_t) ====================
// Hidden C++ exception states: #wind=2
Schema::VirtualMachine *__fastcall vmstd::optional<Schema::VirtualMachine>::operator=(Schema::VirtualMachine *this)
{
  _QWORD *v2; // rax
  _BYTE v4[16]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v5[216]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+110h] [rbp+8h]
  __m128i v7; // [rsp+118h] [rbp+10h]
  __int64 v8; // [rsp+128h] [rbp+20h]
  char v9; // [rsp+130h] [rbp+28h]
  int v10; // [rsp+131h] [rbp+29h]
  __int16 v11; // [rsp+135h] [rbp+2Dh]
  char v12; // [rsp+137h] [rbp+2Fh]
  __int128 v13; // [rsp+138h] [rbp+30h]
  __m128i v14; // [rsp+148h] [rbp+40h]
  __int128 v15; // [rsp+158h] [rbp+50h]
  __m128i v16; // [rsp+168h] [rbp+60h]
  __int128 v17; // [rsp+178h] [rbp+70h]
  __m128i v18; // [rsp+188h] [rbp+80h]
  __int16 v19; // [rsp+198h] [rbp+90h]
  int v20; // [rsp+19Ah] [rbp+92h]
  __int16 v21; // [rsp+19Eh] [rbp+96h]
  __int128 v22; // [rsp+1A0h] [rbp+98h]
  _QWORD v23[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v24; // [rsp+1C0h] [rbp+B8h]
  __int64 v25; // [rsp+1D0h] [rbp+C8h]
  __int64 v26; // [rsp+1D8h] [rbp+D0h]
  __int128 v27; // [rsp+1E0h] [rbp+D8h]
  __int64 v28; // [rsp+1F0h] [rbp+E8h]
  __int64 v29; // [rsp+1F8h] [rbp+F0h]
  char v30; // [rsp+200h] [rbp+F8h]
  __int128 v31; // [rsp+208h] [rbp+100h]
  __m128i v32; // [rsp+218h] [rbp+110h] BYREF
  __int128 v33; // [rsp+228h] [rbp+120h]
  __m128i v34; // [rsp+238h] [rbp+130h]
  __int128 v35; // [rsp+248h] [rbp+140h]
  __m128i v36; // [rsp+258h] [rbp+150h]
  __int128 v37; // [rsp+268h] [rbp+160h]
  __m128i v38; // [rsp+278h] [rbp+170h]
  __int128 v39; // [rsp+288h] [rbp+180h]
  __int64 v40; // [rsp+298h] [rbp+190h]
  __int128 v41; // [rsp+2A0h] [rbp+198h]
  __int64 v42; // [rsp+2B0h] [rbp+1A8h]
  __int64 v43; // [rsp+2B8h] [rbp+1B0h]
  __int128 v44; // [rsp+2C0h] [rbp+1B8h]
  __int64 v45; // [rsp+2D0h] [rbp+1C8h]
  __int64 v46; // [rsp+2D8h] [rbp+1D0h]
  char v47; // [rsp+2E0h] [rbp+1D8h]
  __int128 v48; // [rsp+2E8h] [rbp+1E0h]
  __m128i v49; // [rsp+2F8h] [rbp+1F0h]
  __int128 v50; // [rsp+308h] [rbp+200h]
  __int64 v51; // [rsp+318h] [rbp+210h]
  __int128 v52; // [rsp+320h] [rbp+218h]
  __int64 v53; // [rsp+330h] [rbp+228h]
  __int64 v54; // [rsp+338h] [rbp+230h]
  __int64 v55; // [rsp+340h] [rbp+238h]
  __int16 v56; // [rsp+348h] [rbp+240h]
  int v57; // [rsp+34Ah] [rbp+242h]
  __int16 v58; // [rsp+34Eh] [rbp+246h]
  _WORD v59[8]; // [rsp+350h] [rbp+248h] BYREF
  __int64 v60; // [rsp+360h] [rbp+258h]
  __int64 v61; // [rsp+368h] [rbp+260h]
  __int64 v62; // [rsp+370h] [rbp+268h]
  __m128i v63; // [rsp+378h] [rbp+270h]
  char v64; // [rsp+388h] [rbp+280h]
  __int64 v65; // [rsp+390h] [rbp+288h]
  __int128 v66; // [rsp+398h] [rbp+290h]
  __m128i v67; // [rsp+3A8h] [rbp+2A0h]
  __int64 v68; // [rsp+3B8h] [rbp+2B0h]
  __int64 v69; // [rsp+3C0h] [rbp+2B8h]
  int v70; // [rsp+3C8h] [rbp+2C0h]
  char v71; // [rsp+3CCh] [rbp+2C4h]
  __int16 v72; // [rsp+3CDh] [rbp+2C5h]
  char v73; // [rsp+3CFh] [rbp+2C7h]
  __int64 v74; // [rsp+3D0h] [rbp+2C8h]
  __int64 v75; // [rsp+3D8h] [rbp+2D0h]
  __int64 v76; // [rsp+3E0h] [rbp+2D8h]
  __int64 v77; // [rsp+3E8h] [rbp+2E0h]
  __int64 v78; // [rsp+3F0h] [rbp+2E8h]
  char v79; // [rsp+3F8h] [rbp+2F0h]
  int v80; // [rsp+3F9h] [rbp+2F1h]
  __int16 v81; // [rsp+3FDh] [rbp+2F5h]
  char v82; // [rsp+3FFh] [rbp+2F7h]
  __int64 v83; // [rsp+400h] [rbp+2F8h]
  __m128i v84; // [rsp+408h] [rbp+300h]
  __int16 v85; // [rsp+418h] [rbp+310h]
  int v86; // [rsp+41Ah] [rbp+312h]
  __int16 v87; // [rsp+41Eh] [rbp+316h]
  __int64 v88; // [rsp+420h] [rbp+318h]
  __int64 v89; // [rsp+428h] [rbp+320h]
  __int64 v90; // [rsp+430h] [rbp+328h]
  __int64 v91; // [rsp+438h] [rbp+330h]
  __int64 v92; // [rsp+440h] [rbp+338h]
  __int64 v93; // [rsp+448h] [rbp+340h]
  char v94; // [rsp+450h] [rbp+348h] BYREF
  int v95; // [rsp+451h] [rbp+349h]
  __int16 v96; // [rsp+455h] [rbp+34Dh]
  char v97; // [rsp+457h] [rbp+34Fh]
  __int64 v98; // [rsp+458h] [rbp+350h]
  __int64 v99; // [rsp+460h] [rbp+358h]
  __int128 v100; // [rsp+468h] [rbp+360h]
  __m128i v101; // [rsp+478h] [rbp+370h]
  char v102; // [rsp+488h] [rbp+380h]
  __int64 v103; // [rsp+490h] [rbp+388h]
  __int128 v104; // [rsp+498h] [rbp+390h]
  __int128 v105; // [rsp+4A8h] [rbp+3A0h]
  __int64 v106; // [rsp+4B8h] [rbp+3B0h]
  __int64 v107; // [rsp+4C0h] [rbp+3B8h]
  int v108; // [rsp+4C8h] [rbp+3C0h]
  __int64 v109; // [rsp+4CCh] [rbp+3C4h]
  __int64 v110; // [rsp+4D4h] [rbp+3CCh]
  int v111; // [rsp+4DCh] [rbp+3D4h]
  __int128 v112; // [rsp+4E0h] [rbp+3D8h]
  __int64 v113; // [rsp+4F0h] [rbp+3E8h]
  __int64 v114; // [rsp+4F8h] [rbp+3F0h]
  __int64 v115; // [rsp+500h] [rbp+3F8h]
  __int64 v116; // [rsp+508h] [rbp+400h]
  __int128 v117; // [rsp+510h] [rbp+408h]
  __int128 v118; // [rsp+520h] [rbp+418h]
  __int128 v119; // [rsp+530h] [rbp+428h]
  __int64 v120; // [rsp+540h] [rbp+438h]
  int v121; // [rsp+548h] [rbp+440h]
  __int64 v122; // [rsp+54Ch] [rbp+444h]
  char v123; // [rsp+554h] [rbp+44Ch]
  __int16 v124; // [rsp+555h] [rbp+44Dh]
  char v125; // [rsp+557h] [rbp+44Fh]
  __int64 v126; // [rsp+558h] [rbp+450h]
  __int64 v127; // [rsp+560h] [rbp+458h]
  __int64 v128; // [rsp+568h] [rbp+460h]
  __int64 v129; // [rsp+570h] [rbp+468h]
  char v130; // [rsp+578h] [rbp+470h]
  _BYTE v131[7]; // [rsp+579h] [rbp+471h] BYREF
  __int64 v132; // [rsp+580h] [rbp+478h] BYREF
  __m128i v133; // [rsp+588h] [rbp+480h]
  __m128i v134; // [rsp+598h] [rbp+490h]
  __int64 v135; // [rsp+5A8h] [rbp+4A0h]
  __int128 v136; // [rsp+5B0h] [rbp+4A8h]
  __int128 v137; // [rsp+5C0h] [rbp+4B8h]
  __int64 v138; // [rsp+5D0h] [rbp+4C8h]
  __m128i v139; // [rsp+5D8h] [rbp+4D0h]
  __int64 v140; // [rsp+5E8h] [rbp+4E0h]
  int v141; // [rsp+5F0h] [rbp+4E8h]
  __int64 v142; // [rsp+5F4h] [rbp+4ECh]
  __int64 v143; // [rsp+5FCh] [rbp+4F4h]
  __int64 v144; // [rsp+604h] [rbp+4FCh]
  int v145; // [rsp+60Ch] [rbp+504h]
  char v146; // [rsp+610h] [rbp+508h]
  __m128i v147; // [rsp+618h] [rbp+510h]
  __int64 v148; // [rsp+628h] [rbp+520h]
  __int64 v149; // [rsp+630h] [rbp+528h]
  __m128i v150; // [rsp+638h] [rbp+530h]
  __int64 v151; // [rsp+648h] [rbp+540h]
  __int64 v152; // [rsp+650h] [rbp+548h]
  __int64 v153; // [rsp+658h] [rbp+550h]
  __int64 v154; // [rsp+660h] [rbp+558h]
  __int128 v155; // [rsp+668h] [rbp+560h]
  __m128i v156; // [rsp+678h] [rbp+570h]
  __int64 v157; // [rsp+688h] [rbp+580h]
  int v158; // [rsp+690h] [rbp+588h]
  __int64 v159; // [rsp+694h] [rbp+58Ch]
  int v160; // [rsp+69Ch] [rbp+594h]
  __int64 v161; // [rsp+6A0h] [rbp+598h]
  __int64 v162; // [rsp+6A8h] [rbp+5A0h]
  __int64 v163; // [rsp+6B0h] [rbp+5A8h]
  char v164; // [rsp+6B8h] [rbp+5B0h] BYREF
  int v165; // [rsp+6B9h] [rbp+5B1h]
  __int16 v166; // [rsp+6BDh] [rbp+5B5h]
  char v167; // [rsp+6BFh] [rbp+5B7h]
  __int64 v168; // [rsp+6C0h] [rbp+5B8h]
  __m128i v169; // [rsp+6C8h] [rbp+5C0h]
  __m128i v170; // [rsp+6D8h] [rbp+5D0h]
  __int64 v171; // [rsp+6E8h] [rbp+5E0h]
  __int128 v172; // [rsp+6F0h] [rbp+5E8h]
  char v173; // [rsp+700h] [rbp+5F8h]
  _QWORD v174[6]; // [rsp+708h] [rbp+600h] BYREF
  __int64 v175; // [rsp+738h] [rbp+630h]
  int v176; // [rsp+740h] [rbp+638h]
  __int64 v177; // [rsp+748h] [rbp+640h]
  __int64 v178; // [rsp+750h] [rbp+648h] BYREF
  _QWORD *v179; // [rsp+758h] [rbp+650h]
  __int64 v180; // [rsp+760h] [rbp+658h]
  __m128i v181; // [rsp+768h] [rbp+660h]
  __m128i v182; // [rsp+778h] [rbp+670h]
  __m128i v183; // [rsp+788h] [rbp+680h]
  char v184; // [rsp+798h] [rbp+690h]
  __int64 v185; // [rsp+7A0h] [rbp+698h]
  _WORD v186[8]; // [rsp+7A8h] [rbp+6A0h] BYREF
  __m128i v187; // [rsp+7B8h] [rbp+6B0h]
  __int128 v188; // [rsp+7C8h] [rbp+6C0h]
  __m128i v189; // [rsp+7D8h] [rbp+6D0h]
  char v190; // [rsp+7E8h] [rbp+6E0h]
  __int16 v191; // [rsp+7E9h] [rbp+6E1h]
  char v192; // [rsp+7EBh] [rbp+6E3h]
  int v193; // [rsp+7ECh] [rbp+6E4h]
  char v194; // [rsp+7F0h] [rbp+6E8h]
  __int64 v195; // [rsp+7F1h] [rbp+6E9h]
  __int128 v196; // [rsp+800h] [rbp+6F8h]
  _QWORD v197[2]; // [rsp+810h] [rbp+708h] BYREF
  __int128 v198; // [rsp+820h] [rbp+718h]
  __int64 v199; // [rsp+830h] [rbp+728h]
  __int64 v200; // [rsp+838h] [rbp+730h]
  __int128 v201; // [rsp+840h] [rbp+738h]
  __int64 v202; // [rsp+850h] [rbp+748h]
  __int64 v203; // [rsp+858h] [rbp+750h]
  __int64 v204; // [rsp+860h] [rbp+758h]
  char v205; // [rsp+868h] [rbp+760h]
  __int64 v206; // [rsp+870h] [rbp+768h]
  __m128i v207; // [rsp+878h] [rbp+770h]
  __m128i v208; // [rsp+888h] [rbp+780h]
  __int64 v209; // [rsp+898h] [rbp+790h]
  __int128 v210; // [rsp+8A0h] [rbp+798h]
  __int64 v211; // [rsp+8B0h] [rbp+7A8h]
  __int64 v212; // [rsp+8B8h] [rbp+7B0h]
  __int128 v213; // [rsp+8C0h] [rbp+7B8h]
  __int64 v214; // [rsp+8D0h] [rbp+7C8h]
  __int128 v215; // [rsp+8D8h] [rbp+7D0h]
  __m128i v216; // [rsp+8E8h] [rbp+7E0h] BYREF
  char v217; // [rsp+8F8h] [rbp+7F0h]
  int v218; // [rsp+8F9h] [rbp+7F1h]
  __int16 v219; // [rsp+8FDh] [rbp+7F5h]
  char v220; // [rsp+8FFh] [rbp+7F7h]
  __int64 v221; // [rsp+900h] [rbp+7F8h]
  __m128i v222; // [rsp+908h] [rbp+800h]
  __m128i v223; // [rsp+918h] [rbp+810h]
  __int64 v224; // [rsp+928h] [rbp+820h]
  char v225; // [rsp+930h] [rbp+828h]
  _BYTE v226[240]; // [rsp+938h] [rbp+830h] BYREF
  __int64 v227; // [rsp+A28h] [rbp+920h]
  __int128 v228; // [rsp+A30h] [rbp+928h]
  __int64 v229; // [rsp+A40h] [rbp+938h]
  __int64 v230; // [rsp+A48h] [rbp+940h]
  __int128 v231; // [rsp+A50h] [rbp+948h]
  __int64 v232; // [rsp+A60h] [rbp+958h]
  __int64 v233; // [rsp+A68h] [rbp+960h]
  __int64 v234; // [rsp+A70h] [rbp+968h]
  __int128 v235; // [rsp+A78h] [rbp+970h]
  __m128i v236; // [rsp+A88h] [rbp+980h]
  char v237; // [rsp+A98h] [rbp+990h] BYREF
  int v238; // [rsp+A99h] [rbp+991h]
  __int16 v239; // [rsp+A9Dh] [rbp+995h]
  char v240; // [rsp+A9Fh] [rbp+997h]
  __int64 v241; // [rsp+AA0h] [rbp+998h]
  __int128 v242; // [rsp+AA8h] [rbp+9A0h]
  __m128i v243; // [rsp+AB8h] [rbp+9B0h]
  __m128i v244; // [rsp+AC8h] [rbp+9C0h]
  __m128i v245; // [rsp+AD8h] [rbp+9D0h]
  __int128 v246; // [rsp+AE8h] [rbp+9E0h]
  __m128i v247; // [rsp+AF8h] [rbp+9F0h]
  __int64 v248; // [rsp+B08h] [rbp+A00h]
  __int16 v249; // [rsp+B10h] [rbp+A08h]
  int v250; // [rsp+B12h] [rbp+A0Ah]
  __int16 v251; // [rsp+B16h] [rbp+A0Eh]
  char v252; // [rsp+B18h] [rbp+A10h]
  __int16 v253; // [rsp+B20h] [rbp+A18h]
  char v254; // [rsp+B22h] [rbp+A1Ah]
  int v255; // [rsp+B23h] [rbp+A1Bh]
  char v256; // [rsp+B27h] [rbp+A1Fh]
  _BYTE v257[144]; // [rsp+B28h] [rbp+A20h] BYREF

  *((_BYTE *)this + 2960) = 0;
  memset(v4, 0, sizeof(v4));
  memset_0(v5, 0, sizeof(v5));
  vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::optional<Schema::VirtualMachines::Resources::Uefi>((vmstd::optional<struct Schema::VirtualMachines::Resources::Uefi> *)v5);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = (__m128i)_xmm;
  LOWORD(v13) = 0;
  v15 = 0;
  v16 = (__m128i)_xmm;
  LOWORD(v15) = 0;
  v17 = 0;
  v18 = (__m128i)_xmm;
  LOWORD(v17) = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  memset_0(v23, 0, 0x58u);
  v22 = 0;
  v23[0] = 0;
  v23[1] = 7;
  LOWORD(v22) = 0;
  v24 = 0;
  v25 = 0;
  v26 = 7;
  LOWORD(v24) = 0;
  v27 = 0;
  v28 = 0;
  v29 = 7;
  LOWORD(v27) = 0;
  v30 = 0;
  memset_0(&v32, 0, 0xD0u);
  v31 = 0;
  v32 = (__m128i)_xmm;
  LOWORD(v31) = 0;
  v33 = 0;
  v34 = (__m128i)_xmm;
  LOWORD(v33) = 0;
  v35 = 0;
  v36 = (__m128i)_xmm;
  LOWORD(v35) = 0;
  v37 = 0;
  v38 = (__m128i)_xmm;
  LOWORD(v37) = 0;
  v40 = 0;
  v39 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 7;
  LOWORD(v41) = 0;
  v44 = 0;
  v45 = 0;
  v46 = 7;
  LOWORD(v44) = 0;
  v47 = 0;
  v48 = 0;
  v49 = (__m128i)_xmm;
  LOWORD(v48) = 0;
  v51 = 0;
  v50 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 7;
  LOWORD(v52) = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  memset_0(v59, 0, 0x40u);
  v60 = 0;
  v61 = 7;
  v59[0] = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v68 = 0;
  v66 = 0;
  v67 = (__m128i)_xmm;
  LOWORD(v66) = 0;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  v88 = 0;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  v92 = 0;
  v93 = 0;
  memset_0(&v94, 0, 0x40u);
  v94 = 0;
  v95 = 0;
  v96 = 0;
  v97 = 0;
  v98 = 0;
  v99 = 0;
  v100 = 0;
  v101 = (__m128i)_xmm;
  LOWORD(v100) = 0;
  v102 = 0;
  v103 = 0;
  v104 = 0u;
  v105 = 0u;
  v106 = 0;
  v107 = 0;
  v108 = 0;
  v109 = 0;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 7;
  LOWORD(v112) = 0;
  v115 = 0;
  v116 = 0;
  v117 = 0u;
  v118 = 0u;
  v119 = 0u;
  v120 = 0;
  v121 = 0;
  v122 = 0;
  v123 = 0;
  v124 = 0;
  v125 = 0;
  v126 = 0;
  v127 = 0;
  v128 = 0;
  v129 = 0;
  v130 = 0;
  memset(v131, 0, sizeof(v131));
  memset_0(&v132, 0, 0x98u);
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  v136 = 0u;
  v137 = 0u;
  v138 = 0;
  v139 = 0;
  v140 = 0;
  v141 = 0;
  v142 = 0;
  v143 = 0;
  v144 = 0;
  v145 = 0;
  v146 = 0;
  v148 = 0;
  v147 = 0;
  v149 = 0;
  v150 = 0;
  v151 = 0;
  v152 = 0;
  v153 = 0;
  v154 = 0;
  v157 = 0;
  v155 = 0;
  v156 = (__m128i)_xmm;
  LOWORD(v155) = 0;
  v159 = 0;
  v158 = 0;
  v160 = 0;
  v161 = 0;
  v162 = 0;
  v163 = 0;
  memset_0(&v164, 0, 0x50u);
  v164 = 0;
  v165 = 0;
  v166 = 0;
  v167 = 0;
  v168 = 0;
  v169 = 0;
  v170 = 0;
  v171 = 0;
  v172 = 0u;
  v173 = 0;
  memset_0(v174, 0, 0x40u);
  memset(v174, 0, sizeof(v174));
  v175 = 0;
  v176 = 0;
  v177 = 0;
  memset_0(&v178, 0, 0x50u);
  v178 = 0;
  v179 = nullptr;
  v180 = 0;
  v2 = operator new(0x60u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v179 = v2;
  v181 = 0;
  v182 = 0;
  v183 = 0;
  v184 = 0;
  v185 = 0;
  memset_0(v186, 0, 0x58u);
  v187 = (__m128i)_xmm;
  v186[0] = 0;
  v188 = 0;
  v189 = (__m128i)_xmm;
  LOWORD(v188) = 0;
  v190 = 0;
  v191 = 0;
  v192 = 0;
  v193 = 0;
  v194 = 0;
  v195 = 0;
  memset_0(v197, 0, 0x60u);
  v196 = 0;
  v197[0] = 0;
  v197[1] = 7;
  LOWORD(v196) = 0;
  v198 = 0;
  v199 = 0;
  v200 = 7;
  LOWORD(v198) = 0;
  v201 = 0;
  v202 = 0;
  v203 = 7;
  LOWORD(v201) = 0;
  v204 = 0;
  v205 = 0;
  v206 = 0;
  v207 = 0;
  v208 = 0;
  v209 = 0;
  v210 = 0;
  v211 = 0;
  v212 = 7;
  LOWORD(v210) = 0;
  v213 = 0u;
  v214 = 0;
  memset_0(&v216, 0, 0x50u);
  v215 = 0;
  v216 = (__m128i)_xmm;
  LOWORD(v215) = 0;
  v217 = 0;
  v218 = 0;
  v219 = 0;
  v220 = 0;
  v221 = 0;
  v222 = 0;
  v223 = 0;
  v224 = 0;
  v225 = 0;
  memset_0(v226, 0, sizeof(v226));
  vmstd::optional<Schema::VirtualMachines::DebugOptions>::optional<Schema::VirtualMachines::DebugOptions>((vmstd::optional<struct Schema::VirtualMachines::DebugOptions> *)v226);
  v227 = 0;
  v228 = 0;
  v229 = 0;
  v230 = 7;
  LOWORD(v228) = 0;
  v231 = 0;
  v232 = 0;
  v233 = 7;
  LOWORD(v231) = 0;
  v234 = 0;
  v235 = 0;
  v236 = (__m128i)_xmm;
  LOWORD(v235) = 0;
  memset_0(&v237, 0, 0x88u);
  v237 = 0;
  v238 = 0;
  v239 = 0;
  v240 = 0;
  v241 = 0;
  v242 = 0;
  v243 = (__m128i)_xmm;
  LOWORD(v242) = 0;
  v244 = 0;
  v245 = 0;
  v248 = 0;
  v246 = 0;
  v247 = (__m128i)_xmm;
  LOWORD(v246) = 0;
  v249 = 0;
  v250 = 0;
  v251 = 0;
  v252 = 0;
  v253 = 0;
  v254 = 0;
  v255 = 0;
  v256 = 0;
  memset_0(v257, 0, sizeof(v257));
  vmstd::optional<Schema::Options::MigrationInitializeOptions>::optional<Schema::Options::MigrationInitializeOptions>((vmstd::optional<struct Schema::Options::MigrationInitializeOptions> *)v257);
  Schema::VirtualMachine::operator=(this, (Schema::VirtualMachine *)v4);
  Schema::VirtualMachine::~VirtualMachine((Schema::VirtualMachine *)v4);
  return this;
}

// ==================== 0x1400dfb44: vmstd::optional<CCGSchema::ActiveDirectoryConfigType>::~optional<CCGSchema::ActiveDirectoryConfigType>(void) ====================
void __fastcall vmstd::optional<CCGSchema::ActiveDirectoryConfigType>::~optional<CCGSchema::ActiveDirectoryConfigType>(
        vmstd::optional<struct CCGSchema::ActiveDirectoryConfigType> *this)
{
  std::wstring::~wstring((vmstd::optional<struct CCGSchema::ActiveDirectoryConfigType> *)((char *)this + 96));
  std::wstring::~wstring((vmstd::optional<struct CCGSchema::ActiveDirectoryConfigType> *)((char *)this + 64));
  std::wstring::~wstring((vmstd::optional<struct CCGSchema::ActiveDirectoryConfigType> *)((char *)this + 32));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy(this);
}

// ==================== 0x1400dfc1c: vmstd::optional<CCGSchema::DomainJoinConfigType>::operator=(vmstd::nullopt_t) ====================
_BYTE *__fastcall vmstd::optional<CCGSchema::DomainJoinConfigType>::operator=(_BYTE *a1)
{
  _OWORD v3[2]; // [rsp+20h] [rbp-69h] BYREF
  _OWORD v4[2]; // [rsp+40h] [rbp-49h] BYREF
  _OWORD v5[2]; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v6[2]; // [rsp+80h] [rbp-9h] BYREF
  _OWORD v7[2]; // [rsp+A0h] [rbp+17h] BYREF
  _OWORD v8[2]; // [rsp+C0h] [rbp+37h] BYREF

  v3[1] = _xmm;
  a1[192] = 0;
  v3[0] = 0;
  LOWORD(v3[0]) = 0;
  v4[0] = 0;
  LOWORD(v4[0]) = 0;
  v5[0] = 0;
  LOWORD(v5[0]) = 0;
  v6[0] = 0;
  LOWORD(v6[0]) = 0;
  v7[0] = 0;
  LOWORD(v7[0]) = 0;
  v8[0] = 0;
  LOWORD(v8[0]) = 0;
  v4[1] = _xmm;
  v5[1] = _xmm;
  v6[1] = _xmm;
  v7[1] = _xmm;
  v8[1] = _xmm;
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)a1,
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v3);
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a1 + 32),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v4);
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a1 + 64),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v5);
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a1 + 96),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v6);
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a1 + 128),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v7);
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a1 + 160),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return a1;
}


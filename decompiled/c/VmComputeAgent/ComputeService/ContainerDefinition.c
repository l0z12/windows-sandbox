// Binary: VmComputeAgent.exe
// Group:  ComputeService/ContainerDefinition.c
// Functions: 15

// ==================== 0x1400c0b4c: ComputeService::ContainerDefinition::AddIfMissing<Schema::Containers::Definition::DeviceNamespace>(vmstd::optional<Schema::Containers::Definition::DeviceNamespace> &) ====================
void __fastcall ComputeService::ContainerDefinition::AddIfMissing<Schema::Containers::Definition::DeviceNamespace>(
        ComputeService::ContainerDefinition *this,
        vmstd::optional<Schema::Containers::Definition::DeviceNamespace> *a2)
{
  char v3; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+21h] [rbp-47h]
  __int16 v5; // [rsp+25h] [rbp-43h]
  char v6; // [rsp+27h] [rbp-41h]
  _QWORD v7[8]; // [rsp+28h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 56) == 0 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    memset(v7, 0, 48);
    Schema::Containers::Definition::DeviceNamespace::operator=(
      this,
      (Schema::Containers::Definition::DeviceNamespace *)&v3);
    *((_BYTE *)this + 56) = 1;
    std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((std::vector<Schema::Containers::Definition::DeviceInstance, class std::allocator<Schema::Containers::Definition::DeviceInstance>> *)&v7[3]);
    std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((std::vector<Schema::Containers::Definition::DeviceCategory, class std::allocator<Schema::Containers::Definition::DeviceCategory>> *)v7);
  }
}

// ==================== 0x1400c9a38: ComputeService::ContainerDefinition::ApplyDeviceExtensions(Schema::Containers::Definition::Container &,Schema::Containers::Definition::Device const &) ====================
// Hidden C++ exception states: #wind=5
void __fastcall ComputeService::ContainerDefinition::ApplyDeviceExtensions(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Container *a2,
        const Schema::Containers::Definition::Device *a3)
{
  Schema::Containers::Definition::Container *v3; // r13
  ComputeService::ContainerDefinition *v4; // r14
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // r12
  __int64 v11; // r14
  const struct std::piecewise_construct_t *v12; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // r15
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *v14; // r13
  __int64 v15; // rbx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *inserted; // rsi
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>>> *v17; // rax
  __int64 v18; // rsi
  char *v19; // rbx
  const unsigned __int16 *v20; // rdx
  __int64 v21; // r15
  __int64 v22; // rbx
  __int64 v23; // rdx
  _DWORD *v24; // r14
  _DWORD *v25; // rdi
  __int128 *v26; // rsi
  __int128 v27; // xmm0
  int v28; // eax
  __int64 v29; // rax
  __int64 *v30; // rbx
  enum Schema::Containers::Definition::InterfaceClassType v31; // edi
  __int64 **v32; // rax
  __int64 *j; // rax
  __int64 *k; // rcx
  _QWORD *v35; // rdi
  __int64 *v36; // rsi
  __int64 *v37; // rbx
  std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *v38; // [rsp+20h] [rbp-B9h]
  struct std::tuple<> *v39; // [rsp+28h] [rbp-B1h]
  void *v41[2]; // [rsp+38h] [rbp-A1h] BYREF
  int v42; // [rsp+48h] [rbp-91h]
  __m128i v43; // [rsp+50h] [rbp-89h]
  __m128i v44; // [rsp+70h] [rbp-69h] BYREF
  __int64 i; // [rsp+80h] [rbp-59h]
  Schema::Containers::Definition::Container *v46; // [rsp+88h] [rbp-51h]
  _BYTE v47[32]; // [rsp+90h] [rbp-49h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-29h] BYREF
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *v49[2]; // [rsp+C0h] [rbp-19h] BYREF
  Schema::Containers::Definition::InterfaceClassType v50[4]; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v51; // [rsp+E0h] [rbp+7h]
  __m128i v52; // [rsp+E8h] [rbp+Fh] BYREF

  v3 = a2;
  v46 = a2;
  v4 = this;
  v49[1] = nullptr;
  v5 = operator new(0x60u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  v49[0] = (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)v5;
  v52 = 0;
  v6 = operator new(0x48u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  v52.m128i_i64[0] = (__int64)v6;
  v48 = 0u;
  v7 = operator new(0x48u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *(_QWORD *)&v48 = v7;
  *(__m128i *)v50 = 0;
  v8 = 0;
  v51 = 0;
  if ( *((_BYTE *)v4 + 496) != 0 )
  {
    v9 = *(_QWORD *)v3;
    v10 = *((_QWORD *)v3 + 1);
    if ( *(_QWORD *)v3 != v10 )
    {
      do
      {
        v11 = *(_QWORD *)(v9 + 32);
        for ( i = *(_QWORD *)(v9 + 40); v11 != i; v11 += 24 )
        {
          v13 = Vml::GuidToString(
                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
                  (const _GUID *)(v11 + 4),
                  0);
          v14 = v49[0];
          v15 = *((_QWORD *)v49[0] + 1);
          v43 = (__m128i)(unsigned __int64)v15;
          inserted = v49[0];
          while ( *(_BYTE *)(v15 + 25) == 0 )
          {
            v43.m128i_i64[0] = v15;
            if ( std::operator<<unsigned short>(
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v15 + 32),
                   v13) )
            {
              v43.m128i_i32[2] = 0;
              v15 = *(_QWORD *)(v15 + 16);
            }
            else
            {
              v43.m128i_i32[2] = 1;
              inserted = (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)v15;
              v15 = *(_QWORD *)v15;
            }
          }
          if ( *((_BYTE *)inserted + 25) != 0
            || std::operator<<unsigned short>(
                 v13,
                 (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)((char *)inserted + 32)) )
          {
            if ( v49[1] == (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)0x2AAAAAAAAAAAAAALL )
              std::_Throw_tree_length_error();
            v44.m128i_i64[0] = (__int64)v13;
            v17 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
                    (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>>> *)v41,
                    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>> *)v49,
                    v14,
                    v12,
                    (struct std::tuple<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> &&> *)&v44,
                    v39);
            v18 = *((_QWORD *)v17 + 1);
            *((_QWORD *)v17 + 1) = 0;
            v19 = (char *)v41[1];
            if ( v41[1] != nullptr )
            {
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v41[1] + 64));
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v19 + 32));
              if ( v41[1] != nullptr )
                operator delete(v41[1], 0x60u);
            }
            v44 = v43;
            inserted = (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Insert_node(v49, &v44, v18);
          }
          if ( (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)((char *)inserted + 64) != (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)v9 )
          {
            v20 = (const unsigned __int16 *)v9;
            if ( *(_QWORD *)(v9 + 24) > 7u )
              v20 = *(const unsigned __int16 **)v9;
            std::wstring::assign(
              (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)((char *)inserted + 64),
              v20,
              *(_QWORD *)(v9 + 16));
          }
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
        }
        v9 += 656;
      }
      while ( v9 != v10 );
      v4 = this;
      v3 = v46;
      v8 = v51;
    }
    if ( *((_BYTE *)v4 + 496) == 0 )
      __fastfail(5u);
    v21 = *((_QWORD *)v4 + 57);
    v22 = *((_QWORD *)v4 + 56);
    if ( v22 != v21 )
    {
      v23 = *(_QWORD *)&v50[2];
      do
      {
        v24 = *(_DWORD **)(v22 + 40);
        v25 = *(_DWORD **)(v22 + 32);
        if ( v25 != v24 )
        {
          v26 = (__int128 *)(v25 + 1);
          do
          {
            v27 = *v26;
            *(_OWORD *)v41 = *v26;
            v28 = *v25;
            v42 = *v25;
            if ( v23 == v8 )
            {
              std::vector<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>::_Emplace_reallocate<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>(
                (std::vector<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>, class std::allocator<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>>> *)v50,
                (struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType> *const)v23,
                (struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType> *)v41);
              v23 = *(_QWORD *)&v50[2];
              v8 = v51;
            }
            else
            {
              *(_OWORD *)v23 = v27;
              *(_DWORD *)(v23 + 16) = v28;
              v23 += 20;
              *(_QWORD *)&v50[2] = v23;
            }
            v25 += 6;
            v26 = (__int128 *)((char *)v26 + 24);
          }
          while ( v25 != v24 );
        }
        v22 += 56;
      }
      while ( v22 != v21 );
      v4 = this;
    }
    while ( ComputeService::ContainerDefinition::CheckForNewDeviceExtensions(
              (ComputeService::ContainerDefinition *)v50,
              (const struct std::vector<struct std::pair<_GUID, Schema::Containers::Definition::InterfaceClassType>, class std::allocator<struct std::pair<_GUID, Schema::Containers::Definition::InterfaceClassType>>> *)&v48,
              (struct std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::Containers::Definition::InterfaceClassType>>> *)&v52,
              (struct std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::Containers::Definition::InterfaceClassType>>> *)v49,
              v38) )
    {
      v29 = *(_QWORD *)&v50[2];
      if ( *(_QWORD *)v50 != *(_QWORD *)&v50[2] )
        v29 = *(_QWORD *)v50;
      *(_QWORD *)&v50[2] = v29;
      v30 = *(__int64 **)v48;
      while ( *((_BYTE *)v30 + 25) == 0 )
      {
        ComputeService::ContainerDefinition::ApplyDeviceExtension(
          (ComputeService::ContainerDefinition *)(v30 + 4),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)*((unsigned int *)v30 + 16),
          (Schema::Containers::Definition::InterfaceClassType)v50,
          v4,
          v3,
          v39);
        v31 = *((_DWORD *)v30 + 16);
        *std::map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>::operator[](
           (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>> *)&v52,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v30 + 4)) = v31;
        v32 = (__int64 **)v30[2];
        if ( *((_BYTE *)v32 + 25) != 0 )
        {
          for ( j = (__int64 *)v30[1]; *((_BYTE *)j + 25) == 0 && v30 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v30 = j;
          v30 = j;
        }
        else
        {
          v30 = (__int64 *)v30[2];
          for ( k = *v32; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
            v30 = k;
        }
      }
      v35 = (_QWORD *)v48;
      v36 = *(__int64 **)(v48 + 8);
      while ( *((_BYTE *)v36 + 25) == 0 )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,enum Schema::Containers::Definition::InterfaceClassType>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum Schema::Containers::Definition::InterfaceClassType>,void *>>>(
          (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>> *)&v48,
          (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>, void *>> *)&v48,
          (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>, void *> *)v36[2]);
        v37 = v36;
        v36 = (__int64 *)*v36;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v37 + 4));
        operator delete(v37, 0x48u);
      }
      v35[1] = v35;
      *v35 = v35;
      v35[2] = v35;
      *((_QWORD *)&v48 + 1) = 0;
    }
  }
  std::vector<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>::~vector<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>((std::vector<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>, class std::allocator<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>>> *)v50);
  std::map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>::~map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>, 0>> *)&v48);
  std::map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>::~map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>, 0>> *)&v52);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)v49,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>> *)v49);
}

// ==================== 0x1400c9e80: ComputeService::ContainerDefinition::ApplyDynamicDeviceCustomizations(Schema::Containers::Definition::Container &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeService::ContainerDefinition::ApplyDynamicDeviceCustomizations(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Container *a2)
{
  char v3; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *k; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  unsigned int *i; // rax
  __int64 v8; // r13
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rcx
  __int64 j; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // r9
  __int64 v14; // r10
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // r11
  signed __int64 v16; // r11
  unsigned int SerialDeviceSymlinksFromRegistry; // eax
  Schema::Containers::Definition::Container *v18; // r9
  ComputeService::ContainerDefinition *v19; // rsi
  ComputeService::ContainerDefinition *v20; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v21; // r10
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v23; // rcx
  ComputeService::ContainerDefinition *v24; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // r11
  signed __int64 v26; // r11
  const char *v27; // [rsp+28h] [rbp-48h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28[2]; // [rsp+30h] [rbp-40h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v29; // [rsp+40h] [rbp-30h]
  ComputeService::ContainerDefinition *v30[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v31; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v3 = 0;
  k = nullptr;
  v29 = nullptr;
  *(__m128i *)v28 = 0;
  if ( *((_BYTE *)this + 496) == 0 )
    __fastfail(5u);
  v5 = *((_QWORD *)this + 57);
  v6 = *((_QWORD *)this + 56);
  if ( v6 != v5 )
  {
    do
    {
      for ( i = *(unsigned int **)(v6 + 32); i != *(unsigned int **)(v6 + 40); i += 6 )
      {
        if ( *(_QWORD *)(i + 1) == 0x11D0808986E0D1E0LL && *(_QWORD *)(i + 3) == 0x731F303E0008E49CLL )
        {
          v3 = 1;
          if ( (int)*i > (int)k )
            k = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)*i;
        }
      }
      v6 += 56;
    }
    while ( v6 != v5 );
    if ( v3 != 0 )
    {
      if ( (_DWORD)k == 1 )
      {
        v8 = *((_QWORD *)this + 60);
        v9 = *((_QWORD *)this + 59);
        if ( v9 != v8 )
        {
          v10 = (_QWORD *)(v9 + 80);
          v11 = v28[1];
          do
          {
            for ( j = v10[2]; j != v10[3]; j += 24 )
            {
              if ( *(_QWORD *)(j + 4) == 0x11D0808986E0D1E0LL
                && *(_QWORD *)(j + 12) == 0x731F303E0008E49CLL
                && *v10 != 0 )
              {
                for ( k = v28[0];
                      k != v11;
                      k = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)k + 32) )
                {
                  v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 - 2);
                  if ( v10[1] > 7u )
                    v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)*(v10 - 2);
                  v14 = *((_QWORD *)k + 2);
                  v15 = k;
                  if ( *((_QWORD *)k + 3) > 7u )
                    v15 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)k;
                  if ( v14 == *v10 )
                  {
                    if ( v14 == 0 )
                      break;
                    v16 = v15 - v13;
                    while ( *(_WORD *)((char *)v13 + v16) == *(_WORD *)v13 )
                    {
                      v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v13 + 2);
                      if ( --v14 == 0 )
                        goto LABEL_33;
                    }
                  }
                }
LABEL_33:
                if ( k == v11 )
                {
                  if ( v11 == v29 )
                  {
                    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
                      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v28,
                      v11,
                      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 - 2));
                    v11 = v28[1];
                  }
                  else
                  {
                    std::wstring::wstring(
                      v11,
                      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 - 2));
                    v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v28[1] + 32);
                    v28[1] = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v28[1] + 32);
                  }
                  break;
                }
              }
            }
            v9 += 120;
            v10 += 15;
          }
          while ( v9 != v8 );
        }
      }
      v31 = 0;
      *(__m128i *)v30 = 0;
      SerialDeviceSymlinksFromRegistry = ComputeService::ContainerDevice::GetSerialDeviceSymlinksFromRegistry(
                                           (ComputeService::ContainerDevice *)v30,
                                           k);
      wil::details::in1diag3::Throw_IfFailedMsg(
        retaddr,
        (void *)0x37F,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)SerialDeviceSymlinksFromRegistry,
        (int)"Failed to get serial symlinks",
        v27);
      v19 = v30[1];
      v20 = v30[0];
      if ( v30[0] != v30[1] )
      {
        v21 = v28[1];
        v22 = v28[0];
        do
        {
          if ( v22 == v21 )
            goto LABEL_57;
          v23 = v22;
          do
          {
            v24 = v20;
            if ( *((_QWORD *)v20 + 3) > 7u )
              v24 = *(ComputeService::ContainerDefinition **)v20;
            v18 = *((Schema::Containers::Definition::Container **)v23 + 2);
            v25 = v23;
            if ( *((_QWORD *)v23 + 3) > 7u )
              v25 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v23;
            if ( v18 == *((Schema::Containers::Definition::Container **)v20 + 2) )
            {
              if ( v18 == nullptr )
                break;
              v26 = v25 - v24;
              while ( *(_WORD *)((char *)v24 + v26) == *(_WORD *)v24 )
              {
                v24 = (ComputeService::ContainerDefinition *)((char *)v24 + 2);
                v18 = (Schema::Containers::Definition::Container *)((char *)v18 - 1);
                if ( v18 == nullptr )
                  goto LABEL_56;
              }
            }
            v23 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v23 + 32);
          }
          while ( v23 != v21 );
LABEL_56:
          if ( v23 != v21 )
          {
LABEL_57:
            ComputeService::ContainerDefinition::AddDosAndNtObjectSymlinks(
              v20,
              (ComputeService::ContainerDefinition *)((char *)v20 + 32),
              this,
              v18);
            v21 = v28[1];
            v22 = v28[0];
          }
          v20 = (ComputeService::ContainerDefinition *)((char *)v20 + 64);
        }
        while ( v20 != v19 );
      }
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)v30);
    }
  }
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v28);
}

// ==================== 0x1400ca958: ComputeService::ContainerDefinition::DiscoverPnpDevicesAndCreateSymlinks(Schema::Containers::Definition::Container &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeService::ContainerDefinition::DiscoverPnpDevicesAndCreateSymlinks(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Container *a2,
        __int64 a3,
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *a4)
{
  __int64 v5; // rbx
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r15
  unsigned int DeviceSymlinks; // eax
  Schema::Containers::Definition::Container *v10; // r9
  ComputeService::ContainerDefinition *v11; // r13
  ComputeService::ContainerDefinition *j; // r14
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rsi
  __int64 v16; // r15
  unsigned int v17; // eax
  Schema::Containers::Definition::Container *v18; // r9
  ComputeService::ContainerDefinition *v19; // r13
  ComputeService::ContainerDefinition *k; // r14
  const char *v21; // [rsp+28h] [rbp-58h]
  __int64 i; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  _GUID v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-30h]
  ComputeService::ContainerDefinition *v27[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( *((_BYTE *)this + 496) == 0 )
    __fastfail(5u);
  v5 = *((_QWORD *)this + 56);
  v6 = *((_QWORD *)this + 57);
  for ( i = v6; v5 != v6; v5 += 56 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v5 + 40);
    if ( v7 != v8 )
    {
      do
      {
        if ( *(_DWORD *)v7 == 2 )
        {
          *(__m128i *)v27 = 0;
          v28 = 0;
          v24 = 0;
          v25 = 0;
          v26 = 7;
          LOWORD(v24.Data1) = 0;
          DeviceSymlinks = ComputeService::ContainerDevice::GetDeviceSymlinks(
                             (LPGUID)(v7 + 4),
                             &v24,
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
                             a4);
          wil::details::in1diag3::Throw_IfFailedMsg(
            retaddr,
            (void *)0x3A9,
            (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
            (const char *)DeviceSymlinks,
            (int)"Failed to get interface class symlinks",
            v21);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
          v11 = v27[1];
          for ( j = v27[0]; j != v11; j = (ComputeService::ContainerDefinition *)((char *)j + 64) )
            ComputeService::ContainerDefinition::AddDosAndNtObjectSymlinks(
              j,
              (ComputeService::ContainerDefinition *)((char *)j + 32),
              this,
              v10);
          std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)v27);
        }
        v7 += 24;
      }
      while ( v7 != v8 );
      v6 = i;
    }
  }
  if ( *((_BYTE *)this + 496) == 0 )
    __fastfail(5u);
  v13 = *((_QWORD *)this + 59);
  v14 = *((_QWORD *)this + 60);
  v23 = v14;
  while ( v13 != v14 )
  {
    v15 = *(_QWORD *)(v13 + 96);
    v16 = *(_QWORD *)(v13 + 104);
    if ( v15 != v16 )
    {
      do
      {
        *(__m128i *)v27 = 0;
        v28 = 0;
        v17 = ComputeService::ContainerDevice::GetDeviceSymlinks(
                (LPGUID)(v15 + 4),
                (_GUID *)v13,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
                a4);
        wil::details::in1diag3::Throw_IfFailedMsg(
          retaddr,
          (void *)0x3BD,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
          (const char *)v17,
          (int)"Failed to get device instance symlinks",
          v21);
        v19 = v27[1];
        for ( k = v27[0]; k != v19; k = (ComputeService::ContainerDefinition *)((char *)k + 64) )
          ComputeService::ContainerDefinition::AddDosAndNtObjectSymlinks(
            k,
            (ComputeService::ContainerDefinition *)((char *)k + 32),
            this,
            v18);
        std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)v27);
        v15 += 24;
      }
      while ( v15 != v16 );
      v14 = v23;
    }
    v13 += 120;
  }
}

// ==================== 0x1400cabf8: ComputeService::ContainerDefinition::GetDeviceExtensionTemplateForCurrentSKU(void) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::ContainerDefinition::GetDeviceExtensionTemplateForCurrentSKU(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  void *v4; // rsi
  unsigned __int64 v5; // rbx
  void *v6; // r15
  unsigned int v7; // eax
  const WCHAR *v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  const char *v12; // [rsp+28h] [rbp-58h]
  unsigned int v13; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v14; // [rsp+38h] [rbp-48h] BYREF
  void *v15; // [rsp+40h] [rbp-40h]
  PCWSTR pszMore[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  unsigned __int64 v18; // [rsp+60h] [rbp-20h]
  void *v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_OWORD *)pszMore = 0;
  v17 = 0;
  v18 = 7;
  LOWORD(pszMore[0]) = 0;
  v19 = nullptr;
  v14 = 0;
  v15 = nullptr;
  v13 = 0;
  RtlConvertDeviceFamilyInfoToString(&v14, &v13, 0, 0);
  v2 = 2LL * v14;
  v3 = -1;
  v4 = operator new[](v2);
  memset_0(v4, 0, v2);
  v19 = v4;
  v5 = 2LL * v13;
  v6 = operator new[](v5);
  memset_0(v6, 0, v5);
  v15 = v6;
  v7 = RtlConvertDeviceFamilyInfoToString(&v14, &v13, v4, v6);
  wil::details::in1diag3::Throw_IfNtStatusFailedMsg(
    retaddr,
    (void *)0x46E,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)v7,
    (int)"Failed to get device family string",
    v12);
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszMore,
    L"containers\\devices.",
    0x13u);
  do
    ++v3;
  while ( *((_WORD *)v4 + v3) != 0 );
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszMore,
    (const unsigned __int16 *const)v4,
    v3);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszMore,
    L".def",
    4u);
  v8 = (const WCHAR *)pszMore;
  if ( v18 > 7 )
    v8 = pszMore[0];
  Vml::AppendToSystemPath(this, v8);
  operator delete(v6, v9);
  operator delete(v4, v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszMore);
  return this;
}

// ==================== 0x1400caf48: ComputeService::ContainerDefinition::IdentifyDeviceInstances(Schema::Containers::Definition::Container &) ====================
// Hidden C++ exception states: #wind=6
void __fastcall ComputeService::ContainerDefinition::IdentifyDeviceInstances(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Container *a2)
{
  ComputeService::ContainerDefinition *v2; // r15
  _QWORD *v3; // rax
  unsigned int v4; // esi
  void *v5; // rbx
  void *v6; // r12
  void *v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  CONFIGRET Device_ID_ListW; // eax
  std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v12; // r8
  signed int v13; // eax
  __int64 v14; // r13
  __int64 v15; // r14
  __m128i v16; // kr10_16
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rbx
  unsigned int v19; // esi
  void *v20; // rbx
  WCHAR *v21; // rdx
  CONFIGRET DevNode_Registry_PropertyW; // eax
  signed int v23; // eax
  unsigned __int64 v24; // rdx
  void *v25; // r12
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rdx
  std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v29; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v30; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *i; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // rax
  const unsigned __int16 *v33; // rdx
  Schema::Containers::Definition::DeviceCategory *v34; // rdx
  __int64 v35; // r13
  const char *v36; // r12
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v37; // rdi
  __int64 *v38; // r14
  _GUID *v39; // rsi
  _QWORD *v40; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v41; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v42; // r8
  unsigned __int64 v43; // r8
  unsigned int PortNameFromDeviceID; // eax
  unsigned int v45; // ebx
  ULONG v46; // r15d
  CONFIGRET j; // eax
  WCHAR *v48; // r8
  CONFIGRET Device_Interface_List_SizeW; // eax
  signed int v50; // eax
  __m128i *v51; // rbx
  __int64 v52; // rdx
  __int128 v53; // xmm1
  __int64 v54; // xmm2_8
  __int64 v55; // rdx
  int pulLength; // [rsp+28h] [rbp-89h]
  int pulLengtha; // [rsp+28h] [rbp-89h]
  int pulLengthb; // [rsp+28h] [rbp-89h]
  int pulLengthc; // [rsp+28h] [rbp-89h]
  const char *ulFlags; // [rsp+30h] [rbp-81h]
  const char *ulFlagsa; // [rsp+30h] [rbp-81h]
  const char *ulFlagsb; // [rsp+30h] [rbp-81h]
  const char *v64; // [rsp+38h] [rbp-79h]
  const char *v65; // [rsp+38h] [rbp-79h]
  const char *v66; // [rsp+38h] [rbp-79h]
  const char *v67; // [rsp+38h] [rbp-79h]
  _GUID *v68; // [rsp+40h] [rbp-71h]
  __int64 v69; // [rsp+48h] [rbp-69h] BYREF
  ULONG pulLen; // [rsp+50h] [rbp-61h] BYREF
  ULONG pulRegDataType[2]; // [rsp+58h] [rbp-59h] BYREF
  DEVNODE pdnDevInst; // [rsp+60h] [rbp-51h] BYREF
  _DWORD ClassGuid[6]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v74; // [rsp+80h] [rbp-31h] BYREF
  _GUID *Src[2]; // [rsp+90h] [rbp-21h] BYREF
  _GUID *v76; // [rsp+A0h] [rbp-11h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v77[2]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v78; // [rsp+B8h] [rbp+7h]
  __m128i v79; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v80; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = this;
  v79 = 0;
  v80 = 0;
  *(__m128i *)v77 = 0;
  v78 = 0;
  *(__m128i *)Src = 0;
  v68 = nullptr;
  v76 = nullptr;
  v74 = 0u;
  v3 = operator new(0x60u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)&v74 = v3;
  v4 = 0;
  v5 = nullptr;
  *(_QWORD *)pulRegDataType = 0;
  pulLen = 0;
  v6 = nullptr;
  while ( 1 )
  {
    v7 = v6;
    if ( CM_Get_Device_ID_List_SizeW(&pulLen, nullptr, 0x100u) != 0 || pulLen == 0 )
      break;
    v9 = saturated_mul(pulLen, 2u);
    v5 = operator new[](v9);
    v6 = v5;
    memset_0(v5, 0, v9);
    *(_QWORD *)pulRegDataType = v5;
    if ( v7 != nullptr )
      operator delete(v7, v10);
    Device_ID_ListW = CM_Get_Device_ID_ListW(nullptr, (PZZWSTR)v5, pulLen, 0x100u);
    if ( Device_ID_ListW != 26 )
    {
      if ( Device_ID_ListW != 0 )
      {
        v13 = CM_MapCrToWin32Err(Device_ID_ListW, 0xDu);
        v4 = v13;
        if ( v13 > 0 )
          v4 = (unsigned __int16)v13 | 0x80070000;
      }
      else
      {
        ComputeService::ContainerDevice::Details::CopyRegMultiSzToVector(
          (ComputeService::ContainerDevice::Details *)v5,
          (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v79,
          v12);
      }
      break;
    }
  }
  if ( v5 != nullptr )
    operator delete(v5, v8);
  wil::details::in1diag3::Throw_IfFailedMsg(
    retaddr,
    (void *)0x52,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)v4,
    (int)"Failed to get device IDs",
    ulFlags);
  v14 = v79.m128i_i64[1];
  v16 = v79;
  v69 = (unsigned __int128)v16 >> 64;
  v15 = (__int64)v16;
  if ( v79.m128i_i64[0] != v79.m128i_i64[1] )
  {
    do
    {
      v17 = v77[1];
      v18 = v77[0];
      if ( v77[0] != v77[1] )
      {
        do
        {
          std::wstring::~wstring(v18);
          v18 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v18 + 32);
        }
        while ( v18 != v17 );
        v77[1] = v77[0];
      }
      v19 = 0;
      pdnDevInst = 0;
      pulRegDataType[0] = 0;
      v20 = nullptr;
      *(_QWORD *)ClassGuid = 0;
      pulLen = 200;
      v21 = (WCHAR *)v15;
      if ( *(_QWORD *)(v15 + 24) > 7u )
        v21 = *(WCHAR **)v15;
      DevNode_Registry_PropertyW = CM_Locate_DevNodeW(&pdnDevInst, v21, 0);
      if ( DevNode_Registry_PropertyW != 0 )
        goto LABEL_20;
      v25 = nullptr;
      v26 = pulLen;
      do
      {
        v27 = saturated_mul(v26, 2u);
        v20 = operator new[](v27);
        memset_0(v20, 0, v27);
        *(_QWORD *)ClassGuid = v20;
        if ( v25 != nullptr )
          operator delete(v25, v28);
        DevNode_Registry_PropertyW = CM_Get_DevNode_Registry_PropertyW(
                                       pdnDevInst,
                                       0x24u,
                                       pulRegDataType,
                                       v20,
                                       &pulLen,
                                       0);
        v26 = 2 * pulLen;
        pulLen *= 2;
        v25 = v20;
      }
      while ( DevNode_Registry_PropertyW == 26 );
      v14 = v69;
      if ( DevNode_Registry_PropertyW != 0 )
      {
LABEL_20:
        v23 = CM_MapCrToWin32Err(DevNode_Registry_PropertyW, 0xDu);
        v19 = v23;
        if ( v23 > 0 )
          v19 = (unsigned __int16)v23 | 0x80070000;
      }
      else if ( pulRegDataType[0] == 7 )
      {
        ComputeService::ContainerDevice::Details::CopyRegMultiSzToVector(
          (ComputeService::ContainerDevice::Details *)v20,
          (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v77,
          v29);
      }
      else
      {
        v19 = 0x8007000D;
      }
      if ( v20 != nullptr )
        operator delete(v20, v24);
      if ( v19 == 0 )
      {
        v30 = v77[1];
        for ( i = v77[0];
              i != v30;
              i = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)i + 32) )
        {
          v32 = std::map<std::wstring,std::wstring>::operator[](
                  (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)&v74,
                  i);
          if ( v32 != (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15 )
          {
            v33 = (const unsigned __int16 *)v15;
            if ( *(_QWORD *)(v15 + 24) > 7u )
              v33 = *(const unsigned __int16 **)v15;
            std::wstring::assign(v32, v33, *(_QWORD *)(v15 + 16));
          }
        }
      }
      v15 += 32;
    }
    while ( v15 != v14 );
    v2 = this;
  }
  if ( *((_BYTE *)v2 + 496) == 0 )
    __fastfail(5u);
  v34 = *((Schema::Containers::Definition::DeviceCategory **)v2 + 57);
  if ( v34 == *((Schema::Containers::Definition::DeviceCategory **)v2 + 58) )
  {
    std::vector<Schema::Containers::Definition::DeviceCategory>::_Emplace_reallocate<>(
      (ComputeService::ContainerDefinition *)((char *)v2 + 448),
      v34);
  }
  else
  {
    *(_OWORD *)v34 = 0;
    *((_QWORD *)v34 + 2) = 0;
    *((_QWORD *)v34 + 3) = 7;
    *(_WORD *)v34 = 0;
    *((_QWORD *)v34 + 4) = 0;
    *((_QWORD *)v34 + 5) = 0;
    *((_QWORD *)v34 + 6) = 0;
    *((_QWORD *)v2 + 57) += 56LL;
  }
  v35 = *((_QWORD *)v2 + 57);
  if ( *((_BYTE *)v2 + 496) == 0 )
    __fastfail(5u);
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v35 - 56),
    L"deviceInstances",
    0xFu);
  if ( *((_BYTE *)v2 + 496) == 0 )
    __fastfail(5u);
  v36 = *((const char **)v2 + 60);
  v64 = v36;
  v37 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2
        + 59);
  if ( v37 != (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36 )
  {
    v38 = (__int64 *)((char *)v37 + 104);
    v39 = Src[1];
    do
    {
      if ( Src[0] != v39 )
        v39 = Src[0];
      Src[1] = v39;
      LOBYTE(pulLength) = *(v38 - 11) == 0;
      wil::details::in1diag3::Throw_HrIfFalseMsg(
        retaddr,
        (void *)0x86,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)0x80070057LL,
        pulLength,
        (bool)"Device instance IDs must be empty",
        v64);
      LOBYTE(pulLengtha) = *(v38 - 3) == 0;
      wil::details::in1diag3::Throw_HrIfFalseMsg(
        retaddr,
        (void *)0x89,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)0x80070057LL,
        pulLengtha,
        (bool)"Device instance port names must be empty",
        v65);
      LOBYTE(pulLengthb) = *(v38 - 1) == *v38;
      wil::details::in1diag3::Throw_HrIfFalseMsg(
        retaddr,
        (void *)0x8C,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)0x80070057LL,
        pulLengthb,
        (bool)"Device instance interface classes must be empty",
        v66);
      v40 = (_QWORD *)std::map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>::find(
                        &v74,
                        &v69,
                        v38 - 9);
      LOBYTE(pulLengthc) = *v40 == (_QWORD)v74;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x90,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)0x8007000DLL,
        pulLengthc,
        (bool)"Could not find the location path",
        v67);
      v41 = std::map<std::wstring,std::wstring>::operator[](
              (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)&v74,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v38 - 9));
      if ( v37 != v41 )
      {
        v43 = *((_QWORD *)v41 + 2);
        if ( *((_QWORD *)v41 + 3) > 7u )
          v41 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v41;
        std::wstring::assign(v37, (const unsigned __int16 *const)v41, v43);
      }
      PortNameFromDeviceID = ComputeService::ContainerDevice::GetPortNameFromDeviceID(
                               (DEVINSTID_W)v37,
                               (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v38 - 5),
                               v42);
      wil::details::in1diag3::Throw_IfFailedMsg(
        retaddr,
        (void *)0x97,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)PortNameFromDeviceID,
        (int)"Failed to get port name from device instance ID",
        ulFlagsa);
      v45 = 0;
      *(_OWORD *)ClassGuid = 0;
      pulRegDataType[0] = 0;
      v46 = 1;
      for ( j = CM_Enumerate_Classes(0, (LPGUID)ClassGuid, 1u);
            j != 37;
            j = CM_Enumerate_Classes(v46++, (LPGUID)ClassGuid, 1u) )
      {
        if ( j != 31 )
        {
          if ( j != 0 )
          {
            v50 = CM_MapCrToWin32Err(j, 0xDu);
            v45 = v50;
            if ( v50 > 0 )
              v45 = (unsigned __int16)v50 | 0x80070000;
            break;
          }
          do
          {
            v48 = (WCHAR *)v37;
            if ( (unsigned __int64)*(v38 - 10) > 7 )
              v48 = *(WCHAR **)v37;
            Device_Interface_List_SizeW = CM_Get_Device_Interface_List_SizeW(pulRegDataType, (LPGUID)ClassGuid, v48, 0);
          }
          while ( Device_Interface_List_SizeW == 26 );
          if ( Device_Interface_List_SizeW == 0 && pulRegDataType[0] > 1 )
          {
            if ( v39 == v68 )
            {
              std::vector<_GUID>::_Emplace_reallocate<_GUID>(
                (std::vector<_GUID, class std::allocator<_GUID>> *)Src,
                v39,
                (_GUID *)ClassGuid);
              v68 = v76;
              v39 = Src[1];
            }
            else
            {
              *v39++ = *(_GUID *)ClassGuid;
              Src[1] = v39;
            }
          }
        }
      }
      wil::details::in1diag3::Throw_IfFailedMsg(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)v45,
        (int)"Failed to get interface class GUIDs from device instance ID",
        ulFlagsb);
      v51 = (__m128i *)Src[0];
      if ( Src[0] != v39 )
      {
        do
        {
          LOBYTE(ClassGuid[5]) = 0;
          *(__m128i *)&ClassGuid[1] = *v51;
          ClassGuid[0] = 1;
          v52 = *v38;
          if ( *v38 == v38[1] )
          {
            std::vector<Schema::Containers::Definition::InterfaceClass>::_Emplace_reallocate<Schema::Containers::Definition::InterfaceClass const &>(
              (std::vector<struct Schema::Containers::Definition::InterfaceClass, class std::allocator<struct Schema::Containers::Definition::InterfaceClass>> *)(v38 - 1),
              (struct Schema::Containers::Definition::InterfaceClass *const)v52,
              (const struct Schema::Containers::Definition::InterfaceClass *)ClassGuid);
            v54 = *(_QWORD *)&ClassGuid[4];
            v53 = *(_OWORD *)ClassGuid;
          }
          else
          {
            v53 = *(_OWORD *)ClassGuid;
            *(_OWORD *)v52 = *(_OWORD *)ClassGuid;
            v54 = *(_QWORD *)&ClassGuid[4];
            *(_QWORD *)(v52 + 16) = *(_QWORD *)&ClassGuid[4];
            *v38 += 24;
          }
          v55 = *(_QWORD *)(v35 - 16);
          if ( v55 == *(_QWORD *)(v35 - 8) )
          {
            std::vector<Schema::Containers::Definition::InterfaceClass>::_Emplace_reallocate<Schema::Containers::Definition::InterfaceClass const &>(
              (std::vector<struct Schema::Containers::Definition::InterfaceClass, class std::allocator<struct Schema::Containers::Definition::InterfaceClass>> *)(v35 - 24),
              (struct Schema::Containers::Definition::InterfaceClass *const)v55,
              (const struct Schema::Containers::Definition::InterfaceClass *)ClassGuid);
          }
          else
          {
            *(_OWORD *)v55 = v53;
            *(_QWORD *)(v55 + 16) = v54;
            *(_QWORD *)(v35 - 16) += 24LL;
          }
          ++v51;
        }
        while ( v51 != (__m128i *)v39 );
        v36 = v64;
      }
      v37 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v37 + 120);
      v38 += 15;
    }
    while ( v37 != (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36 );
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)&v74,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>> *)&v74);
  std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)Src);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v77);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v79);
}

// ==================== 0x1400cbf28: ComputeService::ContainerDefinition::MergeNamespace(Schema::Containers::Definition::Namespace &,Schema::Containers::Definition::Namespace const &) ====================
void __fastcall ComputeService::ContainerDefinition::MergeNamespace(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Namespace *a2,
        const Schema::Containers::Definition::Namespace *a3)
{
  char v5; // al
  char v6; // al
  vmstd::optional<Schema::Containers::Definition::DeviceNamespace> *v7; // rdx
  const std::vector<struct Schema::Containers::Definition::RegistryRedirectionNode, class std::allocator<struct Schema::Containers::Definition::RegistryRedirectionNode>> *v8; // r8
  const std::vector<Schema::Containers::Definition::DeviceCategory, class std::allocator<Schema::Containers::Definition::DeviceCategory>> *v9; // r8
  const std::vector<Schema::Containers::Definition::DeviceInstance, class std::allocator<Schema::Containers::Definition::DeviceInstance>> *v10; // r8
  const std::vector<Schema::Containers::Definition::ObjectDirectory, class std::allocator<Schema::Containers::Definition::ObjectDirectory>> *v11; // r8
  int v12; // [rsp+20h] [rbp-60h]
  int v13; // [rsp+20h] [rbp-60h]
  int v14; // [rsp+20h] [rbp-60h]
  int v15; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+20h] [rbp-60h]
  int v17; // [rsp+20h] [rbp-60h]
  int v18; // [rsp+20h] [rbp-60h]
  const char *v19[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  LOBYTE(v12) = *((_BYTE *)a2 + 88);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1B7,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v12,
    (bool)"Unimplemented merge: job",
    v19[0]);
  LOBYTE(v13) = *((_BYTE *)a2 + 184);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1BA,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v13,
    (bool)"Unimplemented merge: filesystem",
    v19[0]);
  LOBYTE(v14) = *((_BYTE *)a2 + 216);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1BD,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v14,
    (bool)"Unimplemented merge: mountmanager",
    v19[0]);
  LOBYTE(v15) = *((_BYTE *)a2 + 248);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1C0,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v15,
    (bool)"Unimplemented merge: namedpipe",
    v19[0]);
  LOBYTE(v16) = *((_BYTE *)a2 + 432);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1C3,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v16,
    (bool)"Unimplemented merge: network",
    v19[0]);
  if ( *((_BYTE *)a2 + 392) == 0 || (v5 = 1, *((_QWORD *)a2 + 40) == *((_QWORD *)a2 + 41)) )
    v5 = 0;
  LOBYTE(v17) = v5;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1C8,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v17,
    (bool)"Unimplemented merge: registry symlinks",
    v19[0]);
  if ( *((_BYTE *)a2 + 392) == 0 || (v6 = 1, *((_QWORD *)a2 + 46) == *((_QWORD *)a2 + 47)) )
    v6 = 0;
  LOBYTE(v18) = v6;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1CB,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v18,
    (bool)"Unimplemented merge: registry hivestacks",
    v19[0]);
  if ( *((_BYTE *)a2 + 496) != 0 )
  {
    ComputeService::ContainerDefinition::AddIfMissing<Schema::Containers::Definition::DeviceNamespace>(
      (ComputeService::ContainerDefinition *)((char *)this + 440),
      v7);
    if ( *((_BYTE *)a2 + 496) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 496) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeDeviceCategories(
      (ComputeService::ContainerDefinition *)((char *)this + 448),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 448),
      v9);
    if ( *((_BYTE *)a2 + 496) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 496) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeDeviceInstances(
      (ComputeService::ContainerDefinition *)((char *)this + 472),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 472),
      v10);
    if ( *((_BYTE *)a2 + 496) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)a2 + 440) != 0 )
    {
      if ( *((_BYTE *)this + 496) == 0 )
        __fastfail(5u);
      *((_BYTE *)this + 440) = 1;
    }
  }
  if ( *((_BYTE *)a2 + 392) != 0 )
  {
    if ( *((_BYTE *)this + 392) == 0 )
    {
      v20 = 0;
      memset(v19, 0, sizeof(v19));
      Schema::Containers::Definition::RegistryNamespace::operator=(
        (ComputeService::ContainerDefinition *)((char *)this + 320),
        (struct Schema::Containers::Definition::RegistryNamespace *)v19);
      *((_BYTE *)this + 392) = 1;
      std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((std::vector<struct Schema::Containers::Definition::RegistryHiveStack, class std::allocator<struct Schema::Containers::Definition::RegistryHiveStack>> *)&v19[6]);
      std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((std::vector<struct Schema::Containers::Definition::RegistryRedirectionNode, class std::allocator<struct Schema::Containers::Definition::RegistryRedirectionNode>> *)&v19[3]);
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)v19);
    }
    if ( *((_BYTE *)a2 + 392) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 392) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeRegistryRedirectionNodes(
      (ComputeService::ContainerDefinition *)((char *)this + 344),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 344),
      v8);
  }
  if ( *((_BYTE *)a2 + 312) != 0 )
  {
    if ( *((_BYTE *)this + 312) == 0 )
    {
      memset(v19, 0, 56);
      Schema::Containers::Definition::ObjectNamespace::operator=(
        (ComputeService::ContainerDefinition *)((char *)this + 256),
        (struct Schema::Containers::Definition::ObjectNamespace *)v19);
      *((_BYTE *)this + 312) = 1;
      std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((std::vector<struct Schema::Containers::Definition::ObjectDirectory, class std::allocator<struct Schema::Containers::Definition::ObjectDirectory>> *)&v19[4]);
      std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::ObjectSymlink, class std::allocator<struct Schema::Containers::Definition::ObjectSymlink>> *)&v19[1]);
    }
    if ( *((_BYTE *)a2 + 312) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 312) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeObjectSymlinks(
      (ComputeService::ContainerDefinition *)((char *)this + 264),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 264),
      v8);
    if ( *((_BYTE *)a2 + 312) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 312) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeObjectDirectories(
      (ComputeService::ContainerDefinition *)((char *)this + 288),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 288),
      v11);
  }
}

// ==================== 0x1400ccda8: ComputeService::ContainerDefinition::ReadDeviceExtensionTemplate(ushort const *) ====================
// Hidden C++ exception states: #wind=5
_QWORD *__fastcall ComputeService::ContainerDefinition::ReadDeviceExtensionTemplate(
        _QWORD *a1,
        const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  HANDLE v4; // rcx
  const char *v5; // r9
  HRESULT v6; // eax
  int v7; // eax
  int v8; // r8d
  __int64 v9; // rcx
  const char *v10; // r9
  int v12; // [rsp+20h] [rbp-39h]
  int v13; // [rsp+20h] [rbp-39h]
  const char *v14; // [rsp+30h] [rbp-29h]
  int v15; // [rsp+44h] [rbp-15h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-Dh] BYREF
  _QWORD *v18; // [rsp+50h] [rbp-9h]
  char v19; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v20[24]; // [rsp+60h] [rbp+7h] BYREF
  const unsigned __int16 *v21; // [rsp+78h] [rbp+1Fh] BYREF
  void *ppvObject; // [rsp+80h] [rbp+27h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp+2Fh] BYREF
  Vml::VmComFileStream *v24; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v18 = a1;
  v21 = a2;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = -1;
  hObject = (HANDLE)-1LL;
  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( (unsigned int)Vml::VmFile::Create((Vml::VmFile *)&hObject, a2, 0x80000000, 3u, 1u, 0x80u) != 0 )
    {
      v4 = hObject;
      hObject = (HANDLE)-1LL;
      if ( v4 != (HANDLE)-1LL && !CloseHandle(v4) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x308,
          (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
          v5);
      v24 = nullptr;
      v15 = 1;
      v16 = 3;
      v17 = 0x80000000;
      Vml::CreateComObject<Vml::VmComFileStream,unsigned short const * &,unsigned long,int,int>(
        &v24,
        &v21,
        &v17,
        &v16,
        (unsigned int *)&v15);
      ppvObject = nullptr;
      v6 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, nullptr);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
          (const char *)(unsigned int)v6,
          v12);
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 24LL))(
             ppvObject,
             ((unsigned __int64)v24 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v24 >> 64));
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xCA,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
          (const char *)(unsigned int)v7,
          v12);
      LOBYTE(v13) = *(_BYTE *)Marshal::FromXml<Schema::Containers::Definition::Device,>(
                                (unsigned int)&v19,
                                (_DWORD)ppvObject,
                                v8,
                                (_DWORD)a1,
                                6);
      wil::details::in1diag3::Throw_HrIfFalseMsg(
        retaddr,
        (void *)0xD1,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)0x8007000DLL,
        v13,
        (bool)"Error demarshalling from XML file",
        v14);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v20);
      if ( ppvObject != nullptr )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
      if ( v24 != nullptr )
      {
        v9 = ((unsigned __int64)v24 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v24 >> 64);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      v3 = (__int64)hObject;
    }
  }
  if ( v3 != -1 && !CloseHandle((HANDLE)v3) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x308,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v10);
  return a1;
}

// ==================== 0x1400d05f4: ComputeService::ContainerDefinition::AddHvSocketAddresses(Schema::Registry::RegistryChanges &,_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=7
void __fastcall ComputeService::ContainerDefinition::AddHvSocketAddresses(
        ComputeService::ContainerDefinition *this,
        const _GUID *a2,
        const _GUID *a3)
{
  char v3; // r14
  int v6; // edx
  unsigned __int16 v7; // r8
  int v10; // edx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rbx
  Schema::Registry::RegistryValue *registry_value; // rax
  Schema::Registry::RegistryValue *v13; // rcx
  const unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  Schema::Registry::RegistryValue *v17; // rax
  Schema::Registry::RegistryValue *v18; // rcx
  Schema::Registry::RegistryValue *v19; // rax
  Schema::Registry::RegistryValue *v20; // rcx
  void *v21; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v23; // rbx
  HANDLE v24; // rax
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // [rsp+20h] [rbp-E0h]
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int128 *v37; // [rsp+90h] [rbp-70h]
  __int128 *v38; // [rsp+98h] [rbp-68h]
  __int128 *v39; // [rsp+A0h] [rbp-60h]
  _BYTE v40[176]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID lpMem; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 *Src; // [rsp+168h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = (char)a3;
  lpMem = nullptr;
  Src = nullptr;
  if ( !GetHvSocketLocalAddress(&Src) )
  {
    v26 = wil::verify_hresult<long>((wil *)0x8007139FLL, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21C,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
      (const char *)v26,
      v27);
  }
  if ( v3 != 0 )
  {
    lpMem = nullptr;
    if ( !GetHvSocketParentAddress((unsigned __int16 **)&lpMem) )
    {
      v25 = wil::verify_hresult<long>((wil *)0x8007139FLL, v10);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x224,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
        (const char *)v25,
        v27);
    }
  }
  v37 = &v34;
  LOBYTE(v7) = 1;
  v11 = Vml::GuidToString(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34,
          a2,
          v7);
  v38 = &v28;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28,
    L"LocalAddress",
    0xCu);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
    L"Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\HvSocket\\Addresses",
    0x45u);
  registry_value = (Schema::Registry::RegistryValue *)ComputeService::ContainerDefinition::make_registry_value(
                                                        v40,
                                                        1,
                                                        &v31,
                                                        &v28,
                                                        v11);
  v13 = *((Schema::Registry::RegistryValue **)this + 1);
  if ( v13 == *((Schema::Registry::RegistryValue **)this + 2) )
  {
    std::vector<Schema::Registry::RegistryValue>::_Emplace_reallocate<Schema::Registry::RegistryValue>(
      this,
      *((Schema::Registry::RegistryValue *const *)this + 1),
      registry_value);
  }
  else
  {
    Schema::Registry::RegistryValue::RegistryValue(v13, registry_value);
    *((_QWORD *)this + 1) += 176LL;
  }
  Schema::Registry::RegistryValue::~RegistryValue((Schema::Registry::RegistryValue *)v40);
  v39 = &v31;
  v14 = Src;
  if ( v3 != 0 )
    v14 = (const unsigned __int16 *)lpMem;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v15 = -1;
  v16 = -1;
  do
    ++v16;
  while ( v14[v16] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
    v14,
    v16);
  v38 = &v28;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28,
    L"ParentAddress",
    0xDu);
  v34 = 0;
  v35 = 0;
  v36 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34,
    L"Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\HvSocket\\Addresses",
    0x45u);
  v17 = (Schema::Registry::RegistryValue *)ComputeService::ContainerDefinition::make_registry_value(
                                             v40,
                                             1,
                                             &v34,
                                             &v28,
                                             &v31);
  v18 = *((Schema::Registry::RegistryValue **)this + 1);
  if ( v18 == *((Schema::Registry::RegistryValue **)this + 2) )
  {
    std::vector<Schema::Registry::RegistryValue>::_Emplace_reallocate<Schema::Registry::RegistryValue>(
      this,
      *((Schema::Registry::RegistryValue *const *)this + 1),
      v17);
  }
  else
  {
    Schema::Registry::RegistryValue::RegistryValue(v18, v17);
    *((_QWORD *)this + 1) += 176LL;
  }
  Schema::Registry::RegistryValue::~RegistryValue((Schema::Registry::RegistryValue *)v40);
  v39 = &v34;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  do
    ++v15;
  while ( Src[v15] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34,
    Src,
    v15);
  v38 = &v31;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
    L"SiloHostAddress",
    0xFu);
  v28 = 0;
  v29 = 0;
  v30 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28,
    L"Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\HvSocket\\Addresses",
    0x45u);
  v19 = (Schema::Registry::RegistryValue *)ComputeService::ContainerDefinition::make_registry_value(
                                             v40,
                                             1,
                                             &v28,
                                             &v31,
                                             &v34);
  v20 = *((Schema::Registry::RegistryValue **)this + 1);
  if ( v20 == *((Schema::Registry::RegistryValue **)this + 2) )
  {
    std::vector<Schema::Registry::RegistryValue>::_Emplace_reallocate<Schema::Registry::RegistryValue>(
      this,
      *((Schema::Registry::RegistryValue *const *)this + 1),
      v19);
  }
  else
  {
    Schema::Registry::RegistryValue::RegistryValue(v20, v19);
    *((_QWORD *)this + 1) += 176LL;
  }
  Schema::Registry::RegistryValue::~RegistryValue((Schema::Registry::RegistryValue *)v40);
  v21 = lpMem;
  if ( lpMem != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v21);
  }
  v23 = Src;
  if ( Src != nullptr )
  {
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v23);
  }
}

// ==================== 0x1400d0b40: ComputeService::ContainerDefinition::AddSoftwareTelemetryRegKeys(Schema::Registry::RegistryChanges &,_GUID const &) ====================
// Hidden C++ exception states: #wind=8
void __fastcall ComputeService::ContainerDefinition::AddSoftwareTelemetryRegKeys(
        ComputeService::ContainerDefinition *this,
        const _GUID *a2,
        const _GUID *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  Schema::Registry::RegistryValue *registry_value; // rax
  Schema::Registry::RegistryValue *v6; // rcx
  unsigned int v7; // eax
  const char *v8; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rbx
  Schema::Registry::RegistryValue *v10; // rax
  Schema::Registry::RegistryValue *v11; // rcx
  unsigned int phkResult; // [rsp+20h] [rbp-178h]
  __int128 v13; // [rsp+30h] [rbp-168h] BYREF
  __int64 v14; // [rsp+40h] [rbp-158h]
  __int64 v15; // [rsp+48h] [rbp-150h]
  __int128 v16; // [rsp+50h] [rbp-148h] BYREF
  __int64 v17; // [rsp+60h] [rbp-138h]
  __int64 v18; // [rsp+68h] [rbp-130h]
  __int128 *v19; // [rsp+70h] [rbp-128h]
  _BYTE *v20; // [rsp+78h] [rbp-120h]
  _BYTE v21[40]; // [rsp+88h] [rbp-110h] BYREF
  _BYTE v22[176]; // [rsp+B0h] [rbp-E8h] BYREF
  HKEY hKey; // [rsp+160h] [rbp-38h] BYREF
  _OWORD v24[2]; // [rsp+168h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  hKey = (HKEY)v24;
  LOBYTE(a3) = 1;
  v4 = Vml::GuidToString(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
         a2,
         (unsigned __int16)a3);
  v19 = &v13;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13,
    L"MachineId",
    9u);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
    L"Microsoft\\SQMClient",
    0x13u);
  registry_value = (Schema::Registry::RegistryValue *)ComputeService::ContainerDefinition::make_registry_value(
                                                        v22,
                                                        1,
                                                        &v16,
                                                        &v13,
                                                        v4);
  v6 = *((Schema::Registry::RegistryValue **)this + 1);
  if ( v6 == *((Schema::Registry::RegistryValue **)this + 2) )
  {
    std::vector<Schema::Registry::RegistryValue>::_Emplace_reallocate<Schema::Registry::RegistryValue>(
      this,
      *((Schema::Registry::RegistryValue *const *)this + 1),
      registry_value);
  }
  else
  {
    Schema::Registry::RegistryValue::RegistryValue(v6, registry_value);
    *((_QWORD *)this + 1) += 176LL;
  }
  Schema::Registry::RegistryValue::~RegistryValue((Schema::Registry::RegistryValue *)v22);
  hKey = nullptr;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\SQMClient", 0, 0x20019u, &hKey);
  try
  {
    if ( v7 != 0 )
    {
      if ( v7 != 2 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F9,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v7,
          phkResult);
    }
    else
    {
      v24[0] = 0;
      v24[1] = _xmm;
      LOWORD(v24[0]) = 0;
      Vml::VmRegistryKey::QueryValue(
        (Vml::VmRegistryKey *)&hKey,
        L"MachineId",
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
        (bool)v8);
      v20 = v21;
      v9 = std::wstring::wstring(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
      v19 = &v16;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
        L"HostId",
        6u);
      v13 = 0;
      v14 = 0;
      v15 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13,
        L"Microsoft\\SQMClient",
        0x13u);
      v10 = (Schema::Registry::RegistryValue *)ComputeService::ContainerDefinition::make_registry_value(
                                                 v22,
                                                 1,
                                                 &v13,
                                                 &v16,
                                                 v9);
      v11 = *((Schema::Registry::RegistryValue **)this + 1);
      if ( v11 == *((Schema::Registry::RegistryValue **)this + 2) )
      {
        std::vector<Schema::Registry::RegistryValue>::_Emplace_reallocate<Schema::Registry::RegistryValue>(
          this,
          *((Schema::Registry::RegistryValue *const *)this + 1),
          v10);
      }
      else
      {
        Schema::Registry::RegistryValue::RegistryValue(v11, v10);
        *((_QWORD *)this + 1) += 176LL;
      }
      Schema::Registry::RegistryValue::~RegistryValue((Schema::Registry::RegistryValue *)v22);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x298,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
      v8);
  }
}

// ==================== 0x1400d14f4: ComputeService::ContainerDefinition::ApplyRegistryChangesToDefinitionFile(Schema::Containers::Definition::Container &,Schema::Registry::RegistryChanges const &) ====================
void __fastcall ComputeService::ContainerDefinition::ApplyRegistryChangesToDefinitionFile(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Container *a2,
        const Schema::Registry::RegistryChanges *a3)
{
  unsigned int *v5; // rbp
  unsigned int *v6; // rdi
  unsigned int *v7; // rbx
  _QWORD *HiveStack; // rax
  _QWORD *v9; // r14
  __int64 v10; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rcx
  const unsigned __int16 *v12; // rdx
  unsigned int *v13; // r14
  unsigned int *v14; // r12
  unsigned int *v15; // rdi
  __int64 v16; // rbx
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rax
  __int64 v19; // rsi
  unsigned int *v20; // rdx
  char *v21; // rcx
  char *v22; // rbx
  unsigned __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rsi
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned int *v28; // rax
  const unsigned __int16 *v29; // rdx
  __int64 v30; // rbx
  char v31; // dl
  unsigned int v32; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v33; // rbx
  const unsigned __int16 *v34; // rdx
  char *v35; // [rsp+28h] [rbp-70h]
  int v36; // [rsp+30h] [rbp-68h]
  __int128 v37; // [rsp+38h] [rbp-60h] BYREF
  __int64 v38; // [rsp+48h] [rbp-50h]
  __int64 v39; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v36 = 0;
  if ( *((_BYTE *)this + 392) != 0 )
  {
    v5 = *((unsigned int **)a2 + 4);
    v6 = *((unsigned int **)a2 + 3);
    if ( v6 != v5 )
    {
      v7 = v6 + 2;
      do
      {
        HiveStack = (_QWORD *)ComputeService::ContainerDefinition::FindHiveStack(*v6, this, a3);
        v9 = HiveStack;
        v10 = HiveStack[11];
        if ( v10 == HiveStack[12] )
        {
          std::vector<Schema::Containers::Definition::RegistryDeleteKey>::_Emplace_reallocate<>(
            (std::vector<struct Schema::Containers::Definition::RegistryDeleteKey, class std::allocator<struct Schema::Containers::Definition::RegistryDeleteKey>> *)(HiveStack + 10),
            (struct Schema::Containers::Definition::RegistryDeleteKey *const)v10);
        }
        else
        {
          *(_OWORD *)v10 = 0;
          *(_QWORD *)(v10 + 16) = 0;
          *(_QWORD *)(v10 + 24) = 7;
          *(_WORD *)v10 = 0;
          HiveStack[11] += 32LL;
        }
        v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9[11] - 32LL);
        if ( v11 != (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7 )
        {
          v12 = (const unsigned __int16 *)v7;
          if ( *((_QWORD *)v7 + 3) > 7u )
            v12 = *(const unsigned __int16 **)v7;
          std::wstring::assign(v11, v12, *((_QWORD *)v7 + 2));
        }
        v6 += 12;
        v7 += 12;
      }
      while ( v6 != v5 );
    }
    v13 = *(unsigned int **)a2;
    v14 = *((unsigned int **)a2 + 1);
    if ( *(unsigned int **)a2 != v14 )
    {
      v15 = v13 + 8;
      do
      {
        v16 = ComputeService::ContainerDefinition::FindHiveStack(*v13, this, a3);
        std::vector<Schema::Containers::Definition::RegistryMakeKey>::emplace_back<>(v16 + 56);
        v17 = 0;
        v18 = *((_QWORD *)v15 - 1);
        v19 = *(_QWORD *)(v16 + 64) - 120LL;
        if ( v18 != 0 )
        {
          do
          {
            v20 = v15 - 6;
            if ( *(_QWORD *)v15 > 7u )
              v20 = *((unsigned int **)v15 - 3);
            if ( v17 >= v18 )
              goto LABEL_26;
            v21 = (char *)v20 + 2 * v17;
            v22 = nullptr;
            v23 = v18 - v17;
            if ( v23 != 0 )
            {
              while ( *(_WORD *)v21 != 92 )
              {
                if ( v23 == 1 )
                  goto LABEL_24;
                --v23;
                v21 += 2;
              }
              v22 = v21;
            }
LABEL_24:
            if ( v22 == nullptr || (v24 = (v22 - (char *)v20) >> 1) == -1 )
LABEL_26:
              v24 = *((_QWORD *)v15 - 1);
            std::vector<Schema::Containers::Definition::RegistryMakeKey>::emplace_back<>(v19 + 64);
            v25 = *(_QWORD *)(v19 + 72);
            v38 = 0;
            v19 = v25 - 120;
            v39 = 0;
            v26 = *((_QWORD *)v15 - 1);
            v37 = 0;
            if ( v26 < v17 )
              std::_String_val<std::_Simple_types<char>>::_Xran();
            v27 = v26 - v17;
            if ( v27 >= v24 - v17 )
              v27 = v24 - v17;
            v28 = v15 - 6;
            if ( *(_QWORD *)v15 > 7u )
              v28 = *((unsigned int **)v15 - 3);
            std::wstring::_Construct<1,unsigned short const *>(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v37,
              (const unsigned __int16 *const)v28 + v17,
              v27);
            v36 |= 1u;
            std::wstring::operator=(
              (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v19,
              (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v37);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v37);
            v18 = *((_QWORD *)v15 - 1);
            v17 = v24 + 1;
          }
          while ( v24 + 1 < v18 );
        }
        *(_BYTE *)(v19 + 112) = *((_BYTE *)v15 + 8);
        std::vector<Schema::Containers::Definition::RegistryMakeValue>::emplace_back<>((std::vector<Schema::Containers::Definition::RegistryMakeValue, class std::allocator<Schema::Containers::Definition::RegistryMakeValue>> *)(v19 + 88));
        v29 = (const unsigned __int16 *)(v15 + 4);
        v30 = *(_QWORD *)(v19 + 96) - 152LL;
        if ( (unsigned int *)v30 != v15 + 4 )
        {
          if ( *((_QWORD *)v15 + 5) > 7u )
            v29 = *(const unsigned __int16 **)v29;
          std::wstring::assign(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(v19 + 96) - 152LL),
            v29,
            *((_QWORD *)v15 + 4));
        }
        switch ( v15[12] )
        {
          case 1u:
            v33 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v30 + 80);
            v34 = (const unsigned __int16 *)(v15 + 14);
            if ( v33 != (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v15 + 14) )
            {
              if ( *((_QWORD *)v15 + 10) > 7u )
                v34 = *(const unsigned __int16 **)v34;
              std::wstring::assign(v33, v34, *((_QWORD *)v15 + 9));
            }
            *((_BYTE *)v33 + 32) = 1;
            break;
          case 4u:
            std::vector<unsigned char>::operator=(
              (std::vector<unsigned char, class std::allocator<unsigned char>> *)(v30 + 120),
              (const std::vector<unsigned char, class std::allocator<unsigned char>> *)(v15 + 22));
            *(_BYTE *)(v30 + 144) = 1;
            break;
          case 5u:
            v31 = *((_BYTE *)v15 + 116);
            if ( v31 != 0 )
              v32 = v15[28];
            else
              v32 = 0;
            *(_DWORD *)(v30 + 72) = v32;
            *(_BYTE *)(v30 + 76) = v31 != 0;
            break;
          default:
            LODWORD(v35) = v15[12];
            wil::details::in1diag3::Throw_Win32Msg(
              retaddr,
              (void *)0x1E7,
              (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
              (const char *)0xD,
              (unsigned int)"unsupported type: %d",
              v35);
        }
        v13 += 44;
        v15 += 44;
      }
      while ( v13 != v14 );
    }
  }
}

// ==================== 0x1400d19a0: ComputeService::ContainerDefinition::FindHiveStack ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComputeService::ContainerDefinition::FindHiveStack(int a1, __int64 a2)
{
  const unsigned __int16 *v3; // rdx
  unsigned __int64 v4; // r8
  int v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rdi
  const WCHAR *v8; // r8
  const WCHAR *v9; // rcx
  unsigned int v11; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  unsigned __int64 v15; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = Schema::Registry::RegistryHive_EnumData_Names[a1];
  *(_OWORD *)lpString2 = 0;
  v14 = 0;
  v15 = 0;
  v4 = -1;
  do
    ++v4;
  while ( v3[v4] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpString2,
    v3,
    v4);
  if ( *(_BYTE *)(a2 + 392) == 0 )
    __fastfail(5u);
  v6 = *(_QWORD *)(a2 + 368);
  v7 = *(_QWORD *)(a2 + 376);
  while ( 1 )
  {
    if ( v6 == v7 )
    {
      v11 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v5);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A8,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
        (const char *)v11,
        bIgnoreCase);
    }
    v8 = (const WCHAR *)lpString2;
    if ( v15 > 7 )
      v8 = lpString2[0];
    v9 = (const WCHAR *)v6;
    if ( *(_QWORD *)(v6 + 24) > 7u )
      v9 = *(const WCHAR **)v6;
    if ( CompareStringOrdinal(v9, -1, v8, -1, true) == 2 )
      break;
    v6 += 104;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpString2);
  return v6;
}

// ==================== 0x1400d245c: ComputeService::ContainerDefinition::PurgeCCGRegKeys(Schema::Registry::RegistryChanges &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::ContainerDefinition::PurgeCCGRegKeys(
        ComputeService::ContainerDefinition *this,
        Schema::Registry::RegistryChanges *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  __int128 v6; // [rsp+28h] [rbp-28h] BYREF
  __m128i v7; // [rsp+38h] [rbp-18h]
  char v8; // [rsp+48h] [rbp-8h]
  int v9; // [rsp+49h] [rbp-7h]
  __int16 v10; // [rsp+4Dh] [rbp-3h]
  char v11; // [rsp+4Fh] [rbp-1h]

  v5 = 2;
  v6 = 0;
  v7 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6,
    L"CCGPolicy",
    9u);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v3 = *((_QWORD *)this + 4);
  if ( v3 == *((_QWORD *)this + 5) )
  {
    std::vector<Schema::Registry::RegistryKey>::_Emplace_reallocate<Schema::Registry::RegistryKey>(
      (ComputeService::ContainerDefinition *)((char *)this + 24),
      (struct Schema::Registry::RegistryKey *const)v3,
      (struct Schema::Registry::RegistryKey *)&v5);
  }
  else
  {
    *(_DWORD *)v3 = v5;
    *(_OWORD *)(v3 + 8) = v6;
    *(__m128i *)(v3 + 24) = v7;
    v7 = (__m128i)_xmm;
    LOWORD(v6) = 0;
    *(_BYTE *)(v3 + 40) = 0;
    *((_QWORD *)this + 4) += 48LL;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6,
    L"ControlSet001\\Services\\CCG",
    0x1Au);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v4 = *((_QWORD *)this + 4);
  if ( v4 == *((_QWORD *)this + 5) )
  {
    std::vector<Schema::Registry::RegistryKey>::_Emplace_reallocate<Schema::Registry::RegistryKey>(
      (ComputeService::ContainerDefinition *)((char *)this + 24),
      (struct Schema::Registry::RegistryKey *const)v4,
      (struct Schema::Registry::RegistryKey *)&v5);
  }
  else
  {
    *(_DWORD *)v4 = v5;
    *(_OWORD *)(v4 + 8) = v6;
    *(__m128i *)(v4 + 24) = v7;
    v7 = (__m128i)_xmm;
    LOWORD(v6) = 0;
    *(_BYTE *)(v4 + 40) = 0;
    *((_QWORD *)this + 4) += 48LL;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6);
}

// ==================== 0x1400d2728: ComputeService::ContainerDefinition::ReadTemplate(ushort const *) ====================
// Hidden C++ exception states: #wind=6
Schema::Containers::Definition::Container *__fastcall ComputeService::ContainerDefinition::ReadTemplate(
        Schema::Containers::Definition::Container *this,
        __int64 a2)
{
  HRESULT v3; // eax
  int v4; // eax
  const Marshal::UnmarshalContext *v5; // r9
  bool v6; // di
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-E0h]
  char *v13; // [rsp+30h] [rbp-D0h]
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v19[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i *v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  void **v22; // [rsp+88h] [rbp-78h]
  __m128i *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  bool v25; // [rsp+A0h] [rbp-60h]
  _QWORD v26[5]; // [rsp+A8h] [rbp-58h] BYREF
  char v27[16]; // [rsp+D0h] [rbp-30h] BYREF
  void *v28; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v29[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v30; // [rsp+108h] [rbp+8h]
  char v31; // [rsp+110h] [rbp+10h]
  int v32; // [rsp+111h] [rbp+11h]
  __int16 v33; // [rsp+115h] [rbp+15h]
  char v34; // [rsp+117h] [rbp+17h]
  void *ppvObject; // [rsp+118h] [rbp+18h] BYREF
  Vml::VmComFileStream *v36; // [rsp+120h] [rbp+20h] BYREF
  __m128i v37; // [rsp+128h] [rbp+28h] BYREF
  __int64 v38; // [rsp+138h] [rbp+38h]
  __int64 v39; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v26[3] = this;
  *(_QWORD *)v27 = a2;
  v36 = nullptr;
  v14 = 1;
  v15 = 3;
  v16 = 0x80000000;
  Vml::CreateComObject<Vml::VmComFileStream,unsigned short const * &,unsigned long,int,int>(
    &v36,
    (const unsigned __int16 **)v27,
    &v16,
    &v15,
    (unsigned int *)&v14);
  ppvObject = nullptr;
  v3 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, nullptr);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32B,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
      (const char *)(unsigned int)v3,
      v12);
  v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 24LL))(
         ppvObject,
         ((unsigned __int64)v36 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v36 >> 64));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32C,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
      (const char *)(unsigned int)v4,
      v12);
  Schema::Containers::Definition::Container::Container(this);
  v28 = ppvObject;
  v29[0] = 0;
  v29[1] = _xmm;
  LOWORD(v29[0]) = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 6;
  *(_QWORD *)v19 = &Marshal::UnmarshalContext::`vftable';
  v20 = &v37;
  v21 = 0;
  v6 = Marshal::Details::StartRead((Marshal::Details *)&v28, (Marshal::XmlReader *)L"container", v19, v5);
  if ( v6 )
  {
    v22 = &Marshal::UnmarshalContext::`vftable';
    v23 = &v37;
    v24 = 0;
    *(_QWORD *)v27 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Containers::Definition::Namespace>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
    *(_QWORD *)&v27[8] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<enum CCGSchema::CmsKind>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<CCGSchema::DomainJoinConfigType>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<CCGSchema::ActiveDirectoryConfigType>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v17[0] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Containers::Definition::Namespace>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v17[1] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Containers::Definition::Namespace>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
    v6 = (unsigned __int8)Marshal::Details::ReadObjectXml(
                            (Marshal::Details *)&v28,
                            (__int64)&Schema::Containers::Definition::Container_ClassData,
                            (__int64)v17,
                            (__int64)v27) != 0;
  }
  v7 = v38;
  v38 = 0;
  v8 = v37.m128i_i64[1];
  v9 = v37.m128i_i64[0];
  v37 = 0u;
  v25 = v6;
  v18 = 0;
  v17[1] = 0;
  v17[0] = 0;
  v26[0] = v9;
  v26[1] = v8;
  v26[2] = v7;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v17);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v37);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  LOBYTE(v12) = v6;
  wil::details::in1diag3::Throw_HrIfFalseMsg(
    retaddr,
    (void *)0x334,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfile.cpp",
    (const char *)0x8007000DLL,
    v12,
    (bool)"Error demarshalling from XML file",
    v13);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v26);
  if ( ppvObject != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  if ( v36 != nullptr )
  {
    v10 = ((unsigned __int64)v36 + 24) & -(__int64)(v36 != nullptr);
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return this;
}

// ==================== 0x1400d2d4c: ComputeService::ContainerDefinition::SetupServiceDiscovery(Schema::Registry::RegistryChanges &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeService::ContainerDefinition::SetupServiceDiscovery(
        ComputeService::ContainerDefinition *this,
        Schema::Registry::RegistryChanges *a2)
{
  __int64 v3; // rdx
  Schema::Registry::RegistryValue *registry_value; // rax
  Schema::Registry::RegistryValue *v5; // rcx
  __int64 v6; // rdx
  Schema::Registry::RegistryValue *v7; // rax
  Schema::Registry::RegistryValue *v8; // rcx
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h]
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  _BYTE v15[176]; // [rsp+70h] [rbp-90h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
    L"AllowUnqualifiedQuery",
    0x15u);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
    L"ControlSet001\\Services\\Tcpip\\Parameters",
    0x27u);
  registry_value = (Schema::Registry::RegistryValue *)ComputeService::ContainerDefinition::make_registry_value(
                                                        v15,
                                                        v3,
                                                        &v12,
                                                        &v9,
                                                        1);
  v5 = *((Schema::Registry::RegistryValue **)this + 1);
  if ( v5 == *((Schema::Registry::RegistryValue **)this + 2) )
  {
    std::vector<Schema::Registry::RegistryValue>::_Emplace_reallocate<Schema::Registry::RegistryValue>(
      this,
      *((Schema::Registry::RegistryValue *const *)this + 1),
      registry_value);
  }
  else
  {
    Schema::Registry::RegistryValue::RegistryValue(v5, registry_value);
    *((_QWORD *)this + 1) += 176LL;
  }
  Schema::Registry::RegistryValue::~RegistryValue((Schema::Registry::RegistryValue *)v15);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
    L"ServerPriorityTimeLimit",
    0x17u);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
    L"ControlSet001\\Services\\Dnscache\\Parameters",
    0x2Au);
  v7 = (Schema::Registry::RegistryValue *)ComputeService::ContainerDefinition::make_registry_value(
                                            v15,
                                            v6,
                                            &v9,
                                            &v12,
                                            0);
  v8 = *((Schema::Registry::RegistryValue **)this + 1);
  if ( v8 == *((Schema::Registry::RegistryValue **)this + 2) )
  {
    std::vector<Schema::Registry::RegistryValue>::_Emplace_reallocate<Schema::Registry::RegistryValue>(
      this,
      *((Schema::Registry::RegistryValue *const *)this + 1),
      v7);
  }
  else
  {
    Schema::Registry::RegistryValue::RegistryValue(v8, v7);
    *((_QWORD *)this + 1) += 176LL;
  }
  Schema::Registry::RegistryValue::~RegistryValue((Schema::Registry::RegistryValue *)v15);
}


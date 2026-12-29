// Binary: containerdevicemanagement.dll
// Group:  ComputeService/ContainerDefinition.c
// Functions: 3

// ==================== 0x180020420: ComputeService::ContainerDefinition::ApplyDeviceExtensions(Schema::Containers::Definition::Container &,Schema::Containers::Definition::Device const &) ====================
// Hidden C++ exception states: #wind=6
void __fastcall ComputeService::ContainerDefinition::ApplyDeviceExtensions(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Container *a2,
        const Schema::Containers::Definition::Device *a3)
{
  Schema::Containers::Definition::Container *v3; // r12
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  const void **v9; // rdi
  const void **v10; // r15
  char *v11; // r14
  char *v12; // r12
  char *v13; // rsi
  __int64 v14; // r8
  __int64 inserted; // r11
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r10
  char *v18; // rdx
  unsigned __int64 v19; // rax
  signed __int64 v20; // rdx
  __int64 v21; // rbx
  _OWORD *v22; // rax
  void **v23; // rcx
  unsigned __int64 v24; // rdx
  const void *v25; // r9
  char *v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // rdx
  _DWORD *v31; // r14
  _DWORD *v32; // rdi
  __int128 *v33; // rsi
  __int128 v34; // xmm0
  int v35; // eax
  __int64 v36; // rax
  __int64 *v37; // rbx
  enum Schema::Containers::Definition::InterfaceClassType v38; // edi
  __int64 **v39; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v42; // rdi
  __int64 *v43; // rsi
  __int64 *v44; // rbx
  std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *v45; // [rsp+20h] [rbp-99h]
  const Schema::Containers::Definition::Device *v46; // [rsp+28h] [rbp-91h]
  __int128 v47; // [rsp+30h] [rbp-89h] BYREF
  __int64 v48; // [rsp+40h] [rbp-79h]
  Schema::Containers::Definition::Container *v49; // [rsp+50h] [rbp-69h]
  __int128 *v50; // [rsp+58h] [rbp-61h]
  __int64 v51; // [rsp+60h] [rbp-59h]
  _BYTE v52[32]; // [rsp+68h] [rbp-51h] BYREF
  __int128 v53; // [rsp+88h] [rbp-31h] BYREF
  __int128 v54; // [rsp+98h] [rbp-21h] BYREF
  Schema::Containers::Definition::InterfaceClassType v55[4]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-1h]
  __m128i v57; // [rsp+C0h] [rbp+7h] BYREF

  v3 = a2;
  v49 = a2;
  v54 = 0u;
  v5 = operator new(0x60u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)&v54 = v5;
  v57 = 0;
  v6 = operator new(0x48u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  v57.m128i_i64[0] = (__int64)v6;
  v53 = 0u;
  v7 = operator new(0x48u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *(_QWORD *)&v53 = v7;
  *(__m128i *)v55 = 0;
  v8 = 0;
  v56 = 0;
  if ( *((_BYTE *)this + 496) == 0 )
    goto LABEL_62;
  v9 = *(const void ***)v3;
  v10 = *((const void ***)v3 + 1);
  if ( *(const void ***)v3 == v10 )
    goto LABEL_32;
  do
  {
    v11 = (char *)v9[4];
    v12 = (char *)v9[5];
    while ( v11 != v12 )
    {
      v13 = (char *)Vml::GuidToString(v52, v11 + 4);
      std::map<std::wstring,std::wstring>::_Find_lower_bound<std::wstring>(&v54, &v47, v13);
      inserted = v48;
      if ( *(_BYTE *)(v48 + 25) != 0 )
        goto LABEL_16;
      v16 = (_QWORD *)(v48 + 32);
      v17 = *(_QWORD *)(v48 + 48);
      if ( *(_QWORD *)(v48 + 56) > 7u )
        v16 = (_QWORD *)*v16;
      v18 = v13;
      if ( *((_QWORD *)v13 + 3) > 7u )
        v18 = *(char **)v13;
      v19 = *((_QWORD *)v13 + 2);
      if ( v17 < v19 )
        v19 = *(_QWORD *)(v48 + 48);
      if ( v19 == 0 )
      {
LABEL_15:
        if ( *((_QWORD *)v13 + 2) >= v17 )
          goto LABEL_18;
LABEL_16:
        if ( *((_QWORD *)&v54 + 1) == 0x2AAAAAAAAAAAAAALL )
          std::_Throw_tree_length_error();
        v21 = v54;
        v50 = &v54;
        v51 = 0;
        v22 = operator new(0x60u);
        v22[2] = 0;
        *((_QWORD *)v22 + 6) = 0;
        *((_QWORD *)v22 + 7) = 0;
        v22[2] = *(_OWORD *)v13;
        v22[3] = *((_OWORD *)v13 + 1);
        *((_QWORD *)v13 + 2) = 0;
        *((_QWORD *)v13 + 3) = 7;
        *(_WORD *)v13 = 0;
        v22[4] = 0;
        *((_QWORD *)v22 + 10) = 0;
        *((_QWORD *)v22 + 11) = 7;
        *((_WORD *)v22 + 32) = 0;
        *(_QWORD *)v22 = v21;
        *((_QWORD *)v22 + 1) = v21;
        *((_QWORD *)v22 + 2) = v21;
        *((_WORD *)v22 + 12) = 0;
        v51 = 0;
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,enum Schema::Containers::Definition::InterfaceClassType>>>::_Insert_node(
                     &v54,
                     &v47,
                     v22);
        goto LABEL_18;
      }
      v20 = v18 - (char *)v16;
      while ( 1 )
      {
        v14 = *(unsigned __int16 *)((char *)v16 + v20);
        if ( (_WORD)v14 != *(_WORD *)v16 )
          break;
        v16 = (_QWORD *)((char *)v16 + 2);
        if ( --v19 == 0 )
          goto LABEL_15;
      }
      if ( ((unsigned __int16)v14 < *(_WORD *)v16 ? -1 : 1) < 0 )
        goto LABEL_16;
LABEL_18:
      v23 = (void **)(inserted + 64);
      if ( (const void **)(inserted + 64) != v9 )
      {
        v24 = (unsigned __int64)v9[2];
        v25 = v9;
        if ( (unsigned __int64)v9[3] > 7 )
          v25 = *v9;
        if ( v24 > *(_QWORD *)(inserted + 88) )
        {
          std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
            v23,
            v24,
            v14,
            v25);
        }
        else
        {
          v26 = (char *)(inserted + 64);
          if ( *(_QWORD *)(inserted + 88) > 7u )
            v26 = (char *)*v23;
          *(_QWORD *)(inserted + 80) = v24;
          v27 = 2 * v24;
          memmove_0(v26, v25, 2 * v24);
          *(_WORD *)&v26[v27] = 0;
        }
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
      v11 += 24;
    }
    v9 += 82;
  }
  while ( v9 != v10 );
  v3 = v49;
  v8 = v56;
LABEL_32:
  if ( *((_BYTE *)this + 496) == 0 )
    __fastfail(5u);
  v28 = *((_QWORD *)this + 57);
  v29 = *((_QWORD *)this + 56);
  if ( v29 != v28 )
  {
    v30 = *(_QWORD *)&v55[2];
    do
    {
      v31 = *(_DWORD **)(v29 + 40);
      v32 = *(_DWORD **)(v29 + 32);
      if ( v32 != v31 )
      {
        v33 = (__int128 *)(v32 + 1);
        do
        {
          v34 = *v33;
          v47 = *v33;
          v35 = *v32;
          LODWORD(v48) = *v32;
          if ( v30 == v8 )
          {
            std::vector<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>::_Emplace_reallocate<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>(
              (std::vector<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>, class std::allocator<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>>> *)v55,
              (struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType> *const)v30,
              (struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType> *)&v47);
            v30 = *(_QWORD *)&v55[2];
            v8 = v56;
          }
          else
          {
            *(_OWORD *)v30 = v34;
            *(_DWORD *)(v30 + 16) = v35;
            v30 += 20;
            *(_QWORD *)&v55[2] = v30;
          }
          v32 += 6;
          v33 = (__int128 *)((char *)v33 + 24);
        }
        while ( v32 != v31 );
      }
      v29 += 56;
    }
    while ( v29 != v28 );
  }
  while ( ComputeService::ContainerDefinition::CheckForNewDeviceExtensions(
            (ComputeService::ContainerDefinition *)v55,
            (const struct std::vector<struct std::pair<_GUID, Schema::Containers::Definition::InterfaceClassType>, class std::allocator<struct std::pair<_GUID, Schema::Containers::Definition::InterfaceClassType>>> *)&v53,
            (struct std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::Containers::Definition::InterfaceClassType>>> *)&v57,
            (struct std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::Containers::Definition::InterfaceClassType>>> *)&v54,
            v45) )
  {
    v36 = *(_QWORD *)&v55[2];
    if ( *(_QWORD *)v55 != *(_QWORD *)&v55[2] )
      v36 = *(_QWORD *)v55;
    *(_QWORD *)&v55[2] = v36;
    v37 = *(__int64 **)v53;
    while ( *((_BYTE *)v37 + 25) == 0 )
    {
      ComputeService::ContainerDefinition::ApplyDeviceExtension(
        (ComputeService::ContainerDefinition *)(v37 + 4),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)*((unsigned int *)v37 + 16),
        (Schema::Containers::Definition::InterfaceClassType)v55,
        this,
        v3,
        v46);
      v38 = *((_DWORD *)v37 + 16);
      *std::map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>::operator[](
         (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>> *)&v57,
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v37 + 4)) = v38;
      v39 = (__int64 **)v37[2];
      if ( *((_BYTE *)v39 + 25) != 0 )
      {
        for ( i = (__int64 *)v37[1]; *((_BYTE *)i + 25) == 0 && v37 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v37 = i;
        v37 = i;
      }
      else
      {
        v37 = (__int64 *)v37[2];
        for ( j = *v39; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v37 = j;
      }
    }
    v42 = (_QWORD *)v53;
    v43 = *(__int64 **)(v53 + 8);
    while ( *((_BYTE *)v43 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,enum Schema::Containers::Definition::InterfaceClassType>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum Schema::Containers::Definition::InterfaceClassType>,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>> *)&v53,
        (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>, void *>> *)&v53,
        (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>, void *> *)v43[2]);
      v44 = v43;
      v43 = (__int64 *)*v43;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v44 + 4));
      operator delete(v44, 0x48u);
    }
    v42[1] = v42;
    *v42 = v42;
    v42[2] = v42;
    *((_QWORD *)&v53 + 1) = 0;
  }
LABEL_62:
  std::vector<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>::~vector<std::pair<_GUID,enum Schema::Containers::Definition::InterfaceClassType>>((std::vector<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>, class std::allocator<struct std::pair<_GUID, enum Schema::Containers::Definition::InterfaceClassType>>> *)v55);
  std::map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>::~map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>, 0>> *)&v53);
  std::map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>::~map<std::wstring,enum Schema::Containers::Definition::InterfaceClassType>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Schema::Containers::Definition::InterfaceClassType, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Schema::Containers::Definition::InterfaceClassType>>, 0>> *)&v57);
  std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)&v54);
}

// ==================== 0x180022f80: ComputeService::ContainerDefinition::MergeNamespace(Schema::Containers::Definition::Namespace &,Schema::Containers::Definition::Namespace const &) ====================
void __fastcall ComputeService::ContainerDefinition::MergeNamespace(
        ComputeService::ContainerDefinition *this,
        Schema::Containers::Definition::Namespace *a2,
        const Schema::Containers::Definition::Namespace *a3)
{
  char v5; // al
  char v6; // al
  const std::vector<Schema::Containers::Definition::DeviceCategory, class std::allocator<Schema::Containers::Definition::DeviceCategory>> *v7; // r8
  const std::vector<struct Schema::Containers::Definition::DeviceInstance, class std::allocator<struct Schema::Containers::Definition::DeviceInstance>> *v8; // r8
  const std::vector<struct Schema::Containers::Definition::ObjectDirectory, class std::allocator<struct Schema::Containers::Definition::ObjectDirectory>> *v9; // r8
  int v10; // [rsp+20h] [rbp-60h]
  int v11; // [rsp+20h] [rbp-60h]
  int v12; // [rsp+20h] [rbp-60h]
  int v13; // [rsp+20h] [rbp-60h]
  int v14; // [rsp+20h] [rbp-60h]
  int v15; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+20h] [rbp-60h]
  const char *v17[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  LOBYTE(v10) = *((_BYTE *)a2 + 88);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1B7,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v10,
    (bool)"Unimplemented merge: job",
    v17[0]);
  LOBYTE(v11) = *((_BYTE *)a2 + 184);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1BA,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v11,
    (bool)"Unimplemented merge: filesystem",
    v17[0]);
  LOBYTE(v12) = *((_BYTE *)a2 + 216);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1BD,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v12,
    (bool)"Unimplemented merge: mountmanager",
    v17[0]);
  LOBYTE(v13) = *((_BYTE *)a2 + 248);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1C0,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v13,
    (bool)"Unimplemented merge: namedpipe",
    v17[0]);
  LOBYTE(v14) = *((_BYTE *)a2 + 432);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1C3,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v14,
    (bool)"Unimplemented merge: network",
    v17[0]);
  if ( *((_BYTE *)a2 + 392) == 0 || (v5 = 1, *((_QWORD *)a2 + 40) == *((_QWORD *)a2 + 41)) )
    v5 = 0;
  LOBYTE(v15) = v5;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1C8,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v15,
    (bool)"Unimplemented merge: registry symlinks",
    v17[0]);
  if ( *((_BYTE *)a2 + 392) == 0 || (v6 = 1, *((_QWORD *)a2 + 46) == *((_QWORD *)a2 + 47)) )
    v6 = 0;
  LOBYTE(v16) = v6;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1CB,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
    (const char *)0x8007000DLL,
    v16,
    (bool)"Unimplemented merge: registry hivestacks",
    v17[0]);
  if ( *((_BYTE *)a2 + 496) != 0 )
  {
    if ( *((_BYTE *)this + 496) == 0 )
    {
      memset(v17, 0, 56);
      Schema::Containers::Definition::DeviceNamespace::operator=(
        (ComputeService::ContainerDefinition *)((char *)this + 440),
        (struct Schema::Containers::Definition::DeviceNamespace *)v17);
      *((_BYTE *)this + 496) = 1;
      std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((std::vector<struct Schema::Containers::Definition::DeviceInstance, class std::allocator<struct Schema::Containers::Definition::DeviceInstance>> *)&v17[4]);
      std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((std::vector<Schema::Containers::Definition::DeviceCategory, class std::allocator<Schema::Containers::Definition::DeviceCategory>> *)&v17[1]);
    }
    if ( *((_BYTE *)a2 + 496) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 496) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeDeviceCategories(
      (ComputeService::ContainerDefinition *)((char *)this + 448),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 448),
      v7);
    if ( *((_BYTE *)a2 + 496) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 496) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeDeviceInstances(
      (ComputeService::ContainerDefinition *)((char *)this + 472),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 472),
      v8);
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
      v18 = 0;
      memset(v17, 0, sizeof(v17));
      Schema::Containers::Definition::RegistryNamespace::operator=(
        (ComputeService::ContainerDefinition *)((char *)this + 320),
        (struct Schema::Containers::Definition::RegistryNamespace *)v17);
      *((_BYTE *)this + 392) = 1;
      std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((std::vector<struct Schema::Containers::Definition::RegistryHiveStack, class std::allocator<struct Schema::Containers::Definition::RegistryHiveStack>> *)&v17[6]);
      std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((std::vector<struct Schema::Containers::Definition::RegistryRedirectionNode, class std::allocator<struct Schema::Containers::Definition::RegistryRedirectionNode>> *)&v17[3]);
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)v17);
    }
    if ( *((_BYTE *)a2 + 392) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 392) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeRegistryRedirectionNodes(
      (ComputeService::ContainerDefinition *)((char *)this + 344),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 344),
      v7);
  }
  if ( *((_BYTE *)a2 + 312) != 0 )
  {
    if ( *((_BYTE *)this + 312) == 0 )
    {
      memset(v17, 0, 56);
      Schema::Containers::Definition::ObjectNamespace::operator=(
        (ComputeService::ContainerDefinition *)((char *)this + 256),
        (struct Schema::Containers::Definition::ObjectNamespace *)v17);
      *((_BYTE *)this + 312) = 1;
      std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((std::vector<struct Schema::Containers::Definition::ObjectDirectory, class std::allocator<struct Schema::Containers::Definition::ObjectDirectory>> *)&v17[4]);
      std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::ObjectSymlink, class std::allocator<struct Schema::Containers::Definition::ObjectSymlink>> *)&v17[1]);
    }
    if ( *((_BYTE *)a2 + 312) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 312) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeObjectSymlinks(
      (ComputeService::ContainerDefinition *)((char *)this + 264),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 264),
      v7);
    if ( *((_BYTE *)a2 + 312) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 312) == 0 )
      __fastfail(5u);
    ComputeService::ContainerDefinition::MergeObjectDirectories(
      (ComputeService::ContainerDefinition *)((char *)this + 288),
      (Schema::Containers::Definition::Namespace *)((char *)a2 + 288),
      v9);
  }
}

// ==================== 0x180024380: ComputeService::ContainerDefinition::ReadDeviceExtensionTemplate(ushort const *) ====================
// Hidden C++ exception states: #wind=5
_QWORD *__fastcall ComputeService::ContainerDefinition::ReadDeviceExtensionTemplate(
        _QWORD *a1,
        const unsigned __int16 *a2)
{
  HANDLE FileW; // rax
  DWORD LastError; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  HRESULT v7; // eax
  int v8; // eax
  int v9; // r8d
  unsigned __int64 v10; // rcx
  unsigned int dwCreationDisposition; // [rsp+20h] [rbp-39h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-39h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-39h]
  const char *hTemplateFile; // [rsp+30h] [rbp-29h]
  int v16; // [rsp+44h] [rbp-15h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-Dh] BYREF
  _QWORD *v19; // [rsp+50h] [rbp-9h]
  char v20; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v21[24]; // [rsp+60h] [rbp+7h] BYREF
  const unsigned __int16 *v22; // [rsp+78h] [rbp+1Fh] BYREF
  void *ppvObject; // [rsp+80h] [rbp+27h] BYREF
  Vml::VmComFileStream *v24; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v25; // [rsp+90h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v19 = a1;
  v22 = a2;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 != nullptr && *a2 != 0 )
  {
    FileW = CreateFileW(a2, 0x80000000, 1u, nullptr, 3u, 0x100080u, nullptr);
    v25 = (__int64)FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      if ( LastError != 2 )
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x35A, v5, (const char *)LastError, dwCreationDisposition);
    }
    else
    {
      v25 = -1;
      if ( !CloseHandle(FileW) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x308,
          (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
          v6);
      v24 = nullptr;
      v16 = 1;
      v17 = 3;
      v18 = 0x80000000;
      Vml::CreateComObject<Vml::VmComFileStream,unsigned short const * &,unsigned long,int,int>(
        &v24,
        &v22,
        &v18,
        &v17,
        (unsigned int *)&v16);
      ppvObject = nullptr;
      v7 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, nullptr);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
          (const char *)(unsigned int)v7,
          dwCreationDispositiona);
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 24LL))(
             ppvObject,
             ((unsigned __int64)v24 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v24 >> 64));
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xCA,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
          (const char *)(unsigned int)v8,
          dwCreationDispositiona);
      LOBYTE(dwCreationDispositionb) = *(_BYTE *)Marshal::FromXml<Schema::Containers::Definition::Device,>(
                                                   (unsigned int)&v20,
                                                   (_DWORD)ppvObject,
                                                   v9,
                                                   (_DWORD)a1,
                                                   6);
      wil::details::in1diag3::Throw_HrIfFalseMsg(
        retaddr,
        (void *)0xD1,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\definitionfiledevice.cpp",
        (const char *)0x8007000DLL,
        dwCreationDispositionb,
        (bool)"Error demarshalling from XML file",
        hTemplateFile);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v21);
      if ( ppvObject != nullptr )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
      if ( v24 != nullptr )
      {
        v10 = ((unsigned __int64)v24 + 24) & -(__int64)(v24 != nullptr);
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return a1;
}


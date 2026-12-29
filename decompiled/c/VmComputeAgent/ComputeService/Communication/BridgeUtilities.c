// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication/BridgeUtilities.c
// Functions: 3

// ==================== 0x14005c2e4: ComputeService::Communication::BridgeUtilities::HostedContainerSettingsToTimeZoneInfo(Schema::VirtualMachines::Resources::TimeZoneInformation const &,_TIME_DYNAMIC_ZONE_INFORMATION &) ====================
void __fastcall ComputeService::Communication::BridgeUtilities::HostedContainerSettingsToTimeZoneInfo(
        ComputeService::Communication::BridgeUtilities *this,
        const struct Schema::VirtualMachines::Resources::TimeZoneInformation *a2,
        _TIME_DYNAMIC_ZONE_INFORMATION *a3)
{
  _QWORD *v3; // r8
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  char v8; // al

  v3 = (_QWORD *)((char *)this + 8);
  *(_DWORD *)a2 = *(_DWORD *)this;
  if ( *((_QWORD *)this + 4) > 7u )
    v3 = (_QWORD *)*v3;
  _o_wcsncpy_s((char *)a2 + 4, 32, v3, -1);
  v6 = (_QWORD *)((char *)this + 64);
  *((_WORD *)a2 + 34) = *((_WORD *)this + 20);
  *((_WORD *)a2 + 35) = *((_WORD *)this + 21);
  *((_WORD *)a2 + 36) = *((_WORD *)this + 22);
  *((_WORD *)a2 + 37) = *((_WORD *)this + 23);
  *((_WORD *)a2 + 38) = *((_WORD *)this + 24);
  *((_WORD *)a2 + 39) = *((_WORD *)this + 25);
  *((_WORD *)a2 + 40) = *((_WORD *)this + 26);
  *((_WORD *)a2 + 41) = *((_WORD *)this + 27);
  *((_DWORD *)a2 + 21) = *((_DWORD *)this + 14);
  if ( *((_QWORD *)this + 11) > 7u )
    v6 = (_QWORD *)*v6;
  _o_wcsncpy_s((char *)a2 + 88, 32, v6, -1);
  v7 = (_QWORD *)((char *)this + 120);
  *((_WORD *)a2 + 76) = *((_WORD *)this + 48);
  *((_WORD *)a2 + 77) = *((_WORD *)this + 49);
  *((_WORD *)a2 + 78) = *((_WORD *)this + 50);
  *((_WORD *)a2 + 79) = *((_WORD *)this + 51);
  *((_WORD *)a2 + 80) = *((_WORD *)this + 52);
  *((_WORD *)a2 + 81) = *((_WORD *)this + 53);
  *((_WORD *)a2 + 82) = *((_WORD *)this + 54);
  *((_WORD *)a2 + 83) = *((_WORD *)this + 55);
  *((_DWORD *)a2 + 42) = *((_DWORD *)this + 28);
  if ( *((_QWORD *)this + 18) > 7u )
    v7 = (_QWORD *)*v7;
  _o_wcsncpy_s((char *)a2 + 172, 128, v7, -1);
  v8 = 1;
  if ( *((_WORD *)a2 + 86) != 0 )
    v8 = *((_BYTE *)this + 152);
  *((_BYTE *)a2 + 428) = v8;
}

// ==================== 0x14005c454: ComputeService::Communication::BridgeUtilities::MakeContainerCreateResponse(_GUID const &,Compute::Containers::BridgeMessage::ProtocolVersion) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComputeService::Communication::BridgeUtilities::MakeContainerCreateResponse(
        __int64 a1,
        __m128i *a2,
        int a3)
{
  __m128i v5; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v7; // [rsp+70h] [rbp-90h] BYREF
  int v8; // [rsp+80h] [rbp-80h] BYREF
  __int64 v9; // [rsp+88h] [rbp-78h] BYREF
  char v10; // [rsp+90h] [rbp-70h]
  int v11; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v12; // [rsp+A4h] [rbp-5Ch]
  __int128 v13; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v14; // [rsp+C8h] [rbp-38h]
  __int64 v15; // [rsp+D0h] [rbp-30h]
  __int64 v16; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v17; // [rsp+E0h] [rbp-20h]
  _OWORD v18[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v19; // [rsp+110h] [rbp+10h]

  v6[2] = a1;
  v13 = 0;
  v14 = 0;
  v15 = 7;
  LOWORD(v13) = 0;
  v16 = 0;
  v17 = 0;
  v18[0] = 0;
  v18[1] = _xmm;
  LOWORD(v18[0]) = 0;
  v12 = *a2;
  v11 = 0;
  v19 = a3;
  v8 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v9 = a1;
  v10 = 0;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,std::wstring,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v5.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,std::wstring,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v5.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,std::wstring,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v7 = v5;
  v5.m128i_i64[0] = (__int64)&Compute::Containers::BridgeMessage::ContainerCreateResponse_FieldData;
  v5.m128i_i64[1] = (__int64)&Compute::Containers::BridgeMessage::ContainerNotification_FieldData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v9,
    (unsigned int)&v11,
    (unsigned int)&v8,
    (unsigned int)&v5,
    (__int64)&v7,
    (__int64)v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)&v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  return a1;
}

// ==================== 0x14005c988: ComputeService::Communication::BridgeUtilities::MakeNegotiateProtocolResponse(_GUID const &,uint,Compute::Containers::BridgeMessage::GcsCapabilities const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComputeService::Communication::BridgeUtilities::MakeNegotiateProtocolResponse(
        __int64 a1,
        __m128i *a2,
        int a3)
{
  __m128i v7; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v9; // [rsp+70h] [rbp-90h] BYREF
  int v10; // [rsp+80h] [rbp-80h] BYREF
  __int64 v11; // [rsp+88h] [rbp-78h] BYREF
  char v12; // [rsp+90h] [rbp-70h]
  int v13; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v14; // [rsp+A4h] [rbp-5Ch]
  __int128 v15; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-38h]
  __int64 v17; // [rsp+D0h] [rbp-30h]
  __int64 v18; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v19; // [rsp+E0h] [rbp-20h]
  int v20; // [rsp+F0h] [rbp-10h]
  char v21; // [rsp+F8h] [rbp-8h]
  char v22; // [rsp+F9h] [rbp-7h]
  char v23; // [rsp+FAh] [rbp-6h]
  char v24; // [rsp+FBh] [rbp-5h]
  int v25; // [rsp+FCh] [rbp-4h]
  __m128i v26; // [rsp+100h] [rbp+0h] BYREF
  __int64 v27; // [rsp+110h] [rbp+10h]
  __int64 v28; // [rsp+118h] [rbp+18h]
  _QWORD v29[6]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v30; // [rsp+150h] [rbp+50h]
  int v31; // [rsp+158h] [rbp+58h]

  v8[2] = a1;
  v15 = 0;
  v16 = 0;
  v17 = 7;
  LOWORD(v15) = 0;
  v18 = 0;
  v19 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  memset_0(v29, 0, 0x40u);
  memset(v29, 0, sizeof(v29));
  v30 = 0;
  v31 = 0;
  v14 = *a2;
  v13 = 0;
  v20 = a3;
  v21 = byte_140173280;
  v22 = byte_140173281;
  v23 = byte_140173282;
  v24 = byte_140173283;
  std::vector<Schema::Version>::_Assign_counted_range<Schema::Version *>(
    (std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v26,
    qword_140173288,
    (qword_140173290 - qword_140173288) >> 3);
  LODWORD(v28) = dword_1401732A0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v29,
    (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&qword_1401732A8);
  v10 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v11 = a1;
  v12 = 0;
  v8[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int,Compute::Containers::BridgeMessage::GcsCapabilities>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v8[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int,Compute::Containers::BridgeMessage::GcsCapabilities>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int,Compute::Containers::BridgeMessage::GcsCapabilities>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v9 = v7;
  v7.m128i_i64[0] = (__int64)&Compute::Containers::BridgeMessage::NegotiateProtocolResponse_FieldData;
  v7.m128i_i64[1] = (__int64)&Compute::Containers::BridgeMessage::ContainerExecuteProcess_FieldData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v11,
    (unsigned int)&v13,
    (unsigned int)&v10,
    (unsigned int)&v7,
    (__int64)&v9,
    (__int64)v8);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v29);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v26);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)&v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
  return a1;
}


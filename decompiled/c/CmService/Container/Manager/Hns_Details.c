// Binary: CmService.dll
// Group:  Container/Manager/Hns_Details.c
// Functions: 5

// ==================== 0x18018f834: Container::Manager::Hns::Details::GenerateAddEndpointToNamespaceJson(_GUID const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::Details::GenerateAddEndpointToNamespaceJson(__int64 a1, __m128i *a2)
{
  __m128i v4; // xmm6
  __m128i *v5; // rcx
  _DWORD v7[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v8[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v10[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+78h] [rbp-90h] BYREF
  char v12; // [rsp+80h] [rbp-88h]
  __int64 v13; // [rsp+88h] [rbp-80h]
  _QWORD v14[2]; // [rsp+90h] [rbp-78h] BYREF
  __m128i v15; // [rsp+A0h] [rbp-68h]
  __m128i v16; // [rsp+B0h] [rbp-58h]
  bool (__fastcall **v17)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+C0h] [rbp-48h]
  int v18; // [rsp+C8h] [rbp-40h]
  __int128 v19; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-20h]
  __int64 v21; // [rsp+F0h] [rbp-18h]
  int v22; // [rsp+F8h] [rbp-10h]
  int v23; // [rsp+FCh] [rbp-Ch]
  int v24; // [rsp+100h] [rbp-8h]
  int v25; // [rsp+104h] [rbp-4h]
  _QWORD v26[6]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v27; // [rsp+138h] [rbp+30h]
  int v28; // [rsp+140h] [rbp+38h]

  v13 = a1;
  v19 = 0;
  v20 = 0;
  v21 = 7;
  LOWORD(v19) = 0;
  v23 = 0;
  v25 = 0;
  memset_0(v26, 0, 0x40u);
  memset(v26, 0, sizeof(v26));
  v27 = 0;
  v28 = 0;
  v24 = 1;
  v22 = 0;
  v4 = *a2;
  v5 = (__m128i *)DName::operator+=(0x20u);
  v7[1] = HIDWORD(v5);
  *v5 = 0;
  v5->m128i_i32[2] = 1;
  v5->m128i_i32[3] = 1;
  v5->m128i_i64[0] = (__int64)&std::_Ref_count_obj2<HNS::Schema::Namespace::NamespaceEndpointRequest const>::`vftable';
  v5[1] = v4;
  v14[0] = v5 + 1;
  v14[1] = v5;
  v15 = 0;
  v16 = 0;
  v17 = &Marshal::Details::JsonTypeInfo<HNS::Schema::Namespace::NamespaceEndpointRequest,>::Value;
  v18 = 0;
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v26,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v14);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v14);
  v7[0] = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v11 = a1;
  v12 = 0;
  v8[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum HNS::Schema::Request::ModifyRequestType,enum HNS::Schema::Namespace::NamespaceResourceType,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v8[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Config::Network::PolicyType,std::wstring,unsigned short,unsigned short,std::wstring,bool,bool,bool>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v9[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum HNS::Schema::Request::ModifyRequestType,enum HNS::Schema::Namespace::NamespaceResourceType,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v9[1] = &unk_180221DA8;
  v10[0] = &HNS::Schema::Namespace::ModifyNamespaceSettingRequest_FieldData;
  v10[1] = &HNS::Schema::Namespace::NamespaceResourceType_EnumData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v11,
    (unsigned int)&v19,
    (unsigned int)v7,
    (unsigned int)v10,
    (__int64)v9,
    (__int64)v8);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v26);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
  return a1;
}

// ==================== 0x18018fc74: Container::Manager::Hns::Details::GenerateCreateGuestNetworkServiceJson(_GUID const &,bool,bool) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::Details::GenerateCreateGuestNetworkServiceJson(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        unsigned __int8 a4)
{
  int v6; // ebx
  int v8; // [rsp+34h] [rbp-CCh] BYREF
  __m128i v9; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h] BYREF
  char v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  __m128i v14; // [rsp+80h] [rbp-80h] BYREF
  __int128 v15; // [rsp+90h] [rbp-70h] BYREF
  __int128 v16; // [rsp+A0h] [rbp-60h]
  __m128i v17; // [rsp+B0h] [rbp-50h]
  __int128 v18; // [rsp+C0h] [rbp-40h]
  __m128i v19; // [rsp+D0h] [rbp-30h]
  __int64 v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h] BYREF
  __m128i v22; // [rsp+F0h] [rbp-10h]
  __m128i v23; // [rsp+100h] [rbp+0h]
  __m128i v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+120h] [rbp+20h]
  __int64 v26; // [rsp+128h] [rbp+28h] BYREF
  __m128i v27; // [rsp+130h] [rbp+30h]
  __m128i v28; // [rsp+140h] [rbp+40h]
  __m128i v29; // [rsp+150h] [rbp+50h]
  int v30; // [rsp+160h] [rbp+60h]
  __int64 v31; // [rsp+168h] [rbp+68h] BYREF
  __m128i v32; // [rsp+170h] [rbp+70h]
  __m128i v33; // [rsp+180h] [rbp+80h]
  __m128i v34; // [rsp+190h] [rbp+90h]
  int v35; // [rsp+1A0h] [rbp+A0h]
  __int64 v36; // [rsp+1A8h] [rbp+A8h] BYREF
  __m128i v37; // [rsp+1B0h] [rbp+B0h]
  __m128i v38; // [rsp+1C0h] [rbp+C0h]
  __m128i v39; // [rsp+1D0h] [rbp+D0h]
  int v40; // [rsp+1E0h] [rbp+E0h]
  __int128 v41; // [rsp+1E8h] [rbp+E8h]
  __int128 v42; // [rsp+1F8h] [rbp+F8h]
  __int128 v43; // [rsp+208h] [rbp+108h]
  __int128 v44; // [rsp+218h] [rbp+118h]
  __int64 v45; // [rsp+228h] [rbp+128h]
  _QWORD v46[6]; // [rsp+230h] [rbp+130h] BYREF
  __int64 v47; // [rsp+260h] [rbp+160h]
  int v48; // [rsp+268h] [rbp+168h]
  __int16 v49; // [rsp+270h] [rbp+170h]
  int v50; // [rsp+272h] [rbp+172h]
  __int16 v51; // [rsp+276h] [rbp+176h]
  __m128i v52; // [rsp+278h] [rbp+178h]
  __int64 v53; // [rsp+288h] [rbp+188h] BYREF
  __m128i v54; // [rsp+290h] [rbp+190h]
  char v55; // [rsp+2A0h] [rbp+1A0h]
  int v56; // [rsp+2A1h] [rbp+1A1h]
  __int16 v57; // [rsp+2A5h] [rbp+1A5h]
  char v58; // [rsp+2A7h] [rbp+1A7h]
  _WORD v59[8]; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v60; // [rsp+2B8h] [rbp+1B8h]
  __int64 v61; // [rsp+2C0h] [rbp+1C0h]
  __int64 v62; // [rsp+2C8h] [rbp+1C8h]
  _OWORD v63[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v64; // [rsp+2F0h] [rbp+1F0h]
  int v65; // [rsp+2F8h] [rbp+1F8h]
  __int128 v66; // [rsp+2FCh] [rbp+1FCh]
  int v67; // [rsp+30Ch] [rbp+20Ch]
  char v68; // [rsp+310h] [rbp+210h]
  int v69; // [rsp+318h] [rbp+218h]
  int v70; // [rsp+31Ch] [rbp+21Ch]

  v13 = a1;
  v6 = a4;
  v15 = 0;
  v16 = 0;
  v17 = (__m128i)_xmm;
  LOWORD(v16) = 0;
  v18 = 0;
  v19 = (__m128i)_xmm;
  LOWORD(v18) = 0;
  v20 = 0;
  memset_0(&v21, 0, 0x40u);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  memset_0(&v26, 0, 0x40u);
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  memset_0(&v31, 0, 0x40u);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  memset_0(&v36, 0, 0x40u);
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  memset_0(v46, 0, 0x40u);
  memset(v46, 0, sizeof(v46));
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v53 = 0;
  v54 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  memset_0(v59, 0, 0x70u);
  v60 = 0;
  v61 = 7;
  v59[0] = 0;
  v62 = 0;
  v64 = 0;
  v63[0] = 0;
  v63[1] = _xmm;
  LOWORD(v63[0]) = 0;
  v65 = 0;
  v67 = 0;
  v66 = 0;
  v68 = 0;
  v70 = 0;
  v52 = *a2;
  v55 = 1;
  v69 = v6;
  v45 = 2;
  v8 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v11 = a1;
  v12 = 0;
  v10[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<_GUID,std::wstring,std::wstring,unsigned __int64,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,HNS::Schema::Common::Health,HNS::Schema::Global::Version,HNS::Schema::Common::Telemetry,unsigned short,_GUID,Marshal::ModifiedType<std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>,Marshal::ModifierList<>>,bool,Marshal::ModifiedType<vmstd::optional<HNS::Schema::RpcConnectionInformation>,Marshal::ModifierList<>>,Marshal::ModifiedType<enum HNS::Schema::Guest::GuestNetworkServiceFlags,Marshal::AsUncheckedInteger>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v10[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<_GUID,std::wstring,std::wstring,unsigned __int64,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,HNS::Schema::Common::Health,HNS::Schema::Global::Version,HNS::Schema::Common::Telemetry,unsigned short,unsigned int,_GUID,bool,enum HNS::Schema::Namespace::NamespaceType,Marshal::ModifiedType<std::vector<HNS::Schema::Namespace::NamespaceResource>,Marshal::ModifierList<>>,bool>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v9.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<_GUID,std::wstring,std::wstring,unsigned __int64,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,HNS::Schema::Common::Health,HNS::Schema::Global::Version,HNS::Schema::Common::Telemetry,unsigned short,_GUID,Marshal::ModifiedType<std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>,Marshal::ModifierList<>>,bool,Marshal::ModifiedType<vmstd::optional<HNS::Schema::RpcConnectionInformation>,Marshal::ModifierList<>>,Marshal::ModifiedType<enum HNS::Schema::Guest::GuestNetworkServiceFlags,Marshal::AsUncheckedInteger>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v9.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<std::wstring>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<std::wstring>,Marshal::ModifierList<>>,enum HNS::Schema::RpcEndpointType,Marshal::ModifiedType<vmstd::optional<_GUID>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v14 = v9;
  v9.m128i_i64[0] = (__int64)&HNS::Schema::GuestNetworkService_FieldData;
  v9.m128i_i64[1] = (__int64)&HNS::Schema::RpcConnectionInformation_FieldData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v11,
    (unsigned int)&v15,
    (unsigned int)&v8,
    (unsigned int)&v9,
    (__int64)&v14,
    (__int64)v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59);
  std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>::~vector<HNS::Schema::Guest::GuestNetworkServiceInterface>((std::vector<struct HNS::Schema::Guest::GuestNetworkServiceInterface, class std::allocator<struct HNS::Schema::Guest::GuestNetworkServiceInterface>> *)&v53);
  HNS::Schema::Common::Base::~Base((HNS::Schema::Common::Base *)&v15);
  return a1;
}

// ==================== 0x180190430: Container::Manager::Hns::Details::GenerateCreateNamespaceJson(void) ====================
// Hidden C++ exception states: #wind=2
__m128i *__fastcall Container::Manager::Hns::Details::GenerateCreateNamespaceJson(__m128i *a1)
{
  int v3; // [rsp+3Ch] [rbp-CCh] BYREF
  __m128i v4; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v5[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i *v6; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v7; // [rsp+70h] [rbp-98h]
  __m128i *v8; // [rsp+78h] [rbp-90h]
  __m128i v9; // [rsp+88h] [rbp-80h] BYREF
  __int128 v10; // [rsp+98h] [rbp-70h] BYREF
  __int128 v11; // [rsp+A8h] [rbp-60h]
  __m128i v12; // [rsp+B8h] [rbp-50h]
  __int128 v13; // [rsp+C8h] [rbp-40h]
  __m128i v14; // [rsp+D8h] [rbp-30h]
  __int64 v15; // [rsp+E8h] [rbp-20h]
  __int64 v16; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v17; // [rsp+F8h] [rbp-10h]
  __m128i v18; // [rsp+108h] [rbp+0h]
  __m128i v19; // [rsp+118h] [rbp+10h]
  int v20; // [rsp+128h] [rbp+20h]
  __int64 v21; // [rsp+130h] [rbp+28h] BYREF
  __m128i v22; // [rsp+138h] [rbp+30h]
  __m128i v23; // [rsp+148h] [rbp+40h]
  __m128i v24; // [rsp+158h] [rbp+50h]
  int v25; // [rsp+168h] [rbp+60h]
  __int64 v26; // [rsp+170h] [rbp+68h] BYREF
  __m128i v27; // [rsp+178h] [rbp+70h]
  __m128i v28; // [rsp+188h] [rbp+80h]
  __m128i v29; // [rsp+198h] [rbp+90h]
  int v30; // [rsp+1A8h] [rbp+A0h]
  __int64 v31; // [rsp+1B0h] [rbp+A8h] BYREF
  __m128i v32; // [rsp+1B8h] [rbp+B0h]
  __m128i v33; // [rsp+1C8h] [rbp+C0h]
  __m128i v34; // [rsp+1D8h] [rbp+D0h]
  int v35; // [rsp+1E8h] [rbp+E0h]
  __int128 v36; // [rsp+1F0h] [rbp+E8h]
  __int128 v37; // [rsp+200h] [rbp+F8h]
  __int128 v38; // [rsp+210h] [rbp+108h]
  __int128 v39; // [rsp+220h] [rbp+118h]
  int v40; // [rsp+230h] [rbp+128h]
  int v41; // [rsp+234h] [rbp+12Ch]
  _QWORD v42[6]; // [rsp+238h] [rbp+130h] BYREF
  __int64 v43; // [rsp+268h] [rbp+160h]
  int v44; // [rsp+270h] [rbp+168h]
  __int16 v45; // [rsp+278h] [rbp+170h]
  int v46; // [rsp+27Ah] [rbp+172h]
  __int16 v47; // [rsp+27Eh] [rbp+176h]
  int v48; // [rsp+280h] [rbp+178h]
  __m128i v49; // [rsp+284h] [rbp+17Ch]
  char v50; // [rsp+294h] [rbp+18Ch]
  __int16 v51; // [rsp+295h] [rbp+18Dh]
  char v52; // [rsp+297h] [rbp+18Fh]
  __int64 v53; // [rsp+298h] [rbp+190h]
  __int64 v54; // [rsp+2A0h] [rbp+198h] BYREF
  __m128i v55; // [rsp+2A8h] [rbp+1A0h]
  char v56; // [rsp+2B8h] [rbp+1B0h]
  int v57; // [rsp+2B9h] [rbp+1B1h]
  __int16 v58; // [rsp+2BDh] [rbp+1B5h]
  char v59; // [rsp+2BFh] [rbp+1B7h]

  v8 = a1;
  v10 = 0;
  v11 = 0;
  v12 = (__m128i)_xmm;
  LOWORD(v11) = 0;
  v13 = 0;
  v14 = (__m128i)_xmm;
  LOWORD(v13) = 0;
  v15 = 0;
  memset_0(&v16, 0, 0x40u);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  memset_0(&v21, 0, 0x40u);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  memset_0(&v26, 0, 0x40u);
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  memset_0(&v31, 0, 0x40u);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  memset_0(v42, 0, 0x40u);
  memset(v42, 0, sizeof(v42));
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v40 = 2;
  v41 = 2;
  v3 = 0;
  *a1 = (__m128i)0LL;
  a1[1].m128i_i64[0] = 0;
  a1[1].m128i_i64[1] = 7;
  a1->m128i_i16[0] = 0;
  v6 = a1;
  LOBYTE(v7) = 0;
  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<_GUID,std::wstring,std::wstring,unsigned __int64,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,HNS::Schema::Common::Health,HNS::Schema::Global::Version,HNS::Schema::Common::Telemetry,unsigned short,unsigned int,_GUID,bool,enum HNS::Schema::Namespace::NamespaceType,Marshal::ModifiedType<std::vector<HNS::Schema::Namespace::NamespaceResource>,Marshal::ModifierList<>>,bool>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v4.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<_GUID,std::wstring,std::wstring,unsigned __int64,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,HNS::Schema::Common::Health,HNS::Schema::Global::Version,HNS::Schema::Common::Telemetry,unsigned short,unsigned int,_GUID,bool,enum HNS::Schema::Namespace::NamespaceType,Marshal::ModifiedType<std::vector<HNS::Schema::Namespace::NamespaceResource>,Marshal::ModifierList<>>,bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v4.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<_GUID,_GUID,Marshal::ModifiedType<enum HNS::Schema::Guest::GuestNetworkServiceInterfaceState,Marshal::AsUncheckedInteger>,Marshal::ModifiedType<enum HNS::Schema::Guest::GuestNetworkServiceNotificationType,Marshal::AsUncheckedInteger>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v9 = v4;
  v4.m128i_i64[0] = (__int64)&HNS::Schema::HostComputeNamespace_FieldData;
  v4.m128i_i64[1] = (__int64)HNS::Schema::RpcEndpointType_EnumData_Names;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v6,
    (unsigned int)&v10,
    (unsigned int)&v3,
    (unsigned int)&v4,
    (__int64)&v9,
    (__int64)v5);
  std::vector<HNS::Schema::Namespace::NamespaceResource>::_Tidy((std::vector<struct HNS::Schema::Namespace::NamespaceResource, class std::allocator<struct HNS::Schema::Namespace::NamespaceResource>> *)&v54);
  HNS::Schema::Common::Base::~Base((HNS::Schema::Common::Base *)&v10);
  return a1;
}

// ==================== 0x18019094c: Container::Manager::Hns::Details::GenerateModifyGuestNetworkServiceStateJson(Container::Manager::Hns::MirroredState) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::Details::GenerateModifyGuestNetworkServiceStateJson(__int64 a1)
{
  _DWORD *v2; // rcx
  _DWORD v4[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v8; // [rsp+70h] [rbp-90h] BYREF
  char v9; // [rsp+78h] [rbp-88h]
  __int64 v10; // [rsp+80h] [rbp-80h]
  _QWORD v11[2]; // [rsp+88h] [rbp-78h] BYREF
  __m128i v12; // [rsp+98h] [rbp-68h]
  __m128i v13; // [rsp+A8h] [rbp-58h]
  bool (__fastcall **v14)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+B8h] [rbp-48h]
  int v15; // [rsp+C0h] [rbp-40h]
  __int128 v16; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-20h]
  __int64 v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+F0h] [rbp-10h]
  int v20; // [rsp+F4h] [rbp-Ch]
  int v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+FCh] [rbp-4h]
  _QWORD v23[6]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v24; // [rsp+130h] [rbp+30h]
  int v25; // [rsp+138h] [rbp+38h]

  v10 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 7;
  LOWORD(v16) = 0;
  v20 = 0;
  v22 = 0;
  memset_0(v23, 0, 0x40u);
  memset(v23, 0, sizeof(v23));
  v24 = 0;
  v25 = 0;
  v19 = 2;
  v21 = 0;
  v2 = DName::operator+=(0x18u);
  v4[1] = HIDWORD(v2);
  *(_OWORD *)v2 = 0;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<unsigned __int64 const>::`vftable';
  v2[4] = 3;
  v11[0] = v2 + 4;
  v11[1] = v2;
  v12 = 0;
  v13 = 0;
  v14 = &Marshal::Details::JsonTypeInfo<HNS::Schema::Guest::GuestNetworkServiceStateRequest,>::Value;
  v15 = 0;
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v23,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v11);
  v4[0] = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v8 = a1;
  v9 = 0;
  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum HNS::Schema::Request::ModifyRequestType,enum HNS::Schema::Guest::GuestNetworkServiceResourceType,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum HNS::Schema::Namespace::NamespaceResourceType,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum HNS::Schema::Request::ModifyRequestType,enum HNS::Schema::Guest::GuestNetworkServiceResourceType,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum HNS::Schema::Request::ModifyRequestType,enum HNS::Schema::Network::Endpoint::EndpointResourceType,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7[0] = &HNS::Schema::Namespace::ModifyNamespaceSettingRequest_FieldData;
  v7[1] = &HNS::Schema::Namespace::NamespaceResourceType_EnumData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v8,
    (unsigned int)&v16,
    (unsigned int)v4,
    (unsigned int)v7,
    (__int64)v6,
    (__int64)v5);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v23);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
  return a1;
}

// ==================== 0x180190b40: Container::Manager::Hns::Details::GenerateRemoveEndpointInterfaceJson(_GUID const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::Details::GenerateRemoveEndpointInterfaceJson(__int64 a1, __m128i *a2)
{
  _BYTE v5[64]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v6[2]; // [rsp+70h] [rbp-90h] BYREF
  int v7; // [rsp+90h] [rbp-70h]
  int v8; // [rsp+98h] [rbp-68h]
  _QWORD v9[6]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v10; // [rsp+D0h] [rbp-30h]
  int v11; // [rsp+D8h] [rbp-28h]
  int v12; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v13; // [rsp+E4h] [rbp-1Ch]
  __int64 v14; // [rsp+F8h] [rbp-8h] BYREF
  __m128i v15; // [rsp+100h] [rbp+0h]
  __m128i v16; // [rsp+110h] [rbp+10h]
  __m128i v17; // [rsp+120h] [rbp+20h]
  int v18; // [rsp+130h] [rbp+30h]

  memset_0(&v14, 0, 0x40u);
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v12 = 2;
  v13 = *a2;
  v6[0] = 0;
  v6[1] = _xmm;
  LOWORD(v6[0]) = 0;
  memset_0(v9, 0, 0x40u);
  memset(v9, 0, sizeof(v9));
  v10 = 0;
  v11 = 0;
  v7 = 2;
  v8 = 2;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v5,
    (struct HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest *)&v12);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v9,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v5);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v5);
  Marshal::ToJson<HNS::Schema::Network::Endpoint::ModifyEndpointSettingRequest &,>(a1, v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v14);
  return a1;
}


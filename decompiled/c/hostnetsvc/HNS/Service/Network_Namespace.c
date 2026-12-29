// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_Namespace.c
// Functions: 17

// ==================== 0x1800cda70: HNS::Service::Network::Namespace::Persistent(void) ====================
bool __fastcall HNS::Service::Network::Namespace::Persistent(HNS::Service::Network::Namespace *this)
{
  return false;
}

// ==================== 0x1800eca98: HNS::Service::Network::Namespace::~Namespace(void) ====================
void __fastcall HNS::Service::Network::Namespace::~Namespace(HNS::Service::Network::Namespace *this)
{
  std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, _GUID>>> *v1; // rsi
  _QWORD *v3; // rdi
  void *v4; // rcx
  volatile signed __int32 *v5; // rdi
  HNSObject *v6; // rcx
  HNSObject *v7; // rcx
  HNSObject *v8; // rcx
  HNSObject *v9; // rcx
  HNSObject *v10; // rcx
  HNSObject *v11; // rcx
  HNSObject *v12; // rcx
  HNSObject *v13; // rcx
  HNSObject *v14; // rcx

  v1 = (HNS::Service::Network::Namespace *)((char *)this + 1536);
  v3 = *(_QWORD **)(*((_QWORD *)this + 192) + 8LL);
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,_GUID>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,_GUID>,void *>>>(
      v1,
      v1,
      (struct std::_Tree_node<struct std::pair<_GUID const, _GUID>, void *> *)v3[2]);
    v4 = v3;
    v3 = (_QWORD *)*v3;
    operator delete(v4, (const std::nothrow_t *)0x40);
  }
  operator delete(*(void **)v1, (const std::nothrow_t *)0x40);
  std::vector<_GUID>::~vector<_GUID>((HNS::Service::Network::Namespace *)((char *)this + 1504));
  v5 = *((volatile signed __int32 **)this + 187);
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((HNSObject **)this + 185);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 1424));
  v7 = *((HNSObject **)this + 177);
  if ( v7 != nullptr )
    HNSObject::Release(v7);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 1360));
  v8 = *((HNSObject **)this + 169);
  if ( v8 != nullptr )
    HNSObject::Release(v8);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 1296));
  v9 = *((HNSObject **)this + 161);
  if ( v9 != nullptr )
    HNSObject::Release(v9);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 1232));
  v10 = *((HNSObject **)this + 153);
  if ( v10 != nullptr )
    HNSObject::Release(v10);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 1168));
  v11 = *((HNSObject **)this + 145);
  if ( v11 != nullptr )
    HNSObject::Release(v11);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 1104));
  v12 = *((HNSObject **)this + 137);
  if ( v12 != nullptr )
    HNSObject::Release(v12);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 1040));
  v13 = *((HNSObject **)this + 129);
  if ( v13 != nullptr )
    HNSObject::Release(v13);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 976));
  v14 = *((HNSObject **)this + 121);
  if ( v14 != nullptr )
    HNSObject::Release(v14);
  std::wstring::~wstring((HNS::Service::Network::Namespace *)((char *)this + 912));
  HNS::Service::Interface::IResourceable::~IResourceable((HNS::Service::Network::Namespace *)((char *)this + 816));
  HNS::Service::Interface::IEntity::~IEntity(this);
}

// ==================== 0x1800eddf8: HNS::Service::Network::Namespace::IsHost(void) ====================
char __fastcall HNS::Service::Network::Namespace::IsHost(HNSObject **this)
{
  HNSObject **v1; // rdi
  char v2; // bl
  char *v3; // r8
  __int64 v4; // rdx
  const wchar_t *v5; // rcx
  signed __int64 v6; // r8
  _QWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  unsigned __int64 v10; // [rsp+40h] [rbp-18h]

  v1 = this + 170;
  v2 = 0;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 177),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 170)) != 0 )
    return 1;
  HNSObject::Get<std::wstring>(
    v1[7],
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v1);
  v3 = (char *)v8;
  v4 = v9;
  if ( v10 > 7 )
    v3 = (char *)v8[0];
  if ( v9 == 2 )
  {
    v5 = L"VM";
    v6 = v3 - (char *)L"VM";
    while ( *(const wchar_t *)((char *)v5 + v6) == *v5 )
    {
      ++v5;
      if ( --v4 == 0 )
        goto LABEL_10;
    }
  }
  v2 = 1;
LABEL_10:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  return v2;
}

// ==================== 0x180170b1c: HNS::Service::Network::Namespace::AddEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=25
void __fastcall HNS::Service::Network::Namespace::AddEndpoint(HNS::Service::Network::Namespace *this, __m128i *a2)
{
  unsigned int v4; // r15d
  HNSObject **v5; // r13
  bool v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rax
  __int64 v11; // rax
  volatile signed __int32 *v12; // rcx
  int v13; // edx
  HNSObject *v14; // rdi
  volatile signed __int32 *v15; // rbx
  HNS::Service::Network::Endpoint *v16; // rdi
  unsigned __int8 v17; // al
  _GUID *v18; // r9
  PSRWLOCK v19; // rdi
  unsigned int v20; // r12d
  const unsigned __int16 *v21; // r8
  PSRWLOCK v22; // rbx
  _GUID *v23; // rdx
  HNS::Service::Network::Endpoint *v24; // r12
  __int64 v25; // rax
  __int64 v26; // r12
  int v27; // edi
  __m128i v28; // xmm6
  std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *v29; // rax
  __int64 *v30; // r13
  __int64 *v31; // rdi
  __int64 *v32; // r15
  int v33; // edx
  char *v34; // rax
  __int64 v35; // rbx
  volatile signed __int32 *v36; // rbx
  volatile signed __int32 *v37; // rbx
  const char *v38; // r9
  int v39; // [rsp+28h] [rbp-E0h]
  const char *v40; // [rsp+30h] [rbp-D8h]
  HNSObject *v41; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *v42; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v43; // [rsp+48h] [rbp-C0h] BYREF
  HNS::Service::Network::Endpoint *v44; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v45; // [rsp+58h] [rbp-B0h]
  HNSObject *v46; // [rsp+60h] [rbp-A8h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-A0h]
  HNSObject *v48; // [rsp+70h] [rbp-98h] BYREF
  HNSObject *v49; // [rsp+78h] [rbp-90h]
  HNSObject *v50[2]; // [rsp+80h] [rbp-88h]
  __int64 *v51; // [rsp+90h] [rbp-78h]
  __int64 v52; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v53; // [rsp+A0h] [rbp-68h]
  _QWORD v54[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-50h]
  __int64 v56; // [rsp+C0h] [rbp-48h]
  __m128i v57; // [rsp+C8h] [rbp-40h]
  __int64 v58; // [rsp+D8h] [rbp-30h]
  __m128i v60[3]; // [rsp+E8h] [rbp-20h] BYREF
  _GUID v61; // [rsp+118h] [rbp+10h] BYREF
  __m128i v62; // [rsp+128h] [rbp+20h] BYREF
  _GUID v63; // [rsp+138h] [rbp+30h] BYREF
  __m128i v64; // [rsp+148h] [rbp+40h] BYREF
  _GUID v65; // [rsp+158h] [rbp+50h] BYREF
  _GUID v66; // [rsp+168h] [rbp+60h] BYREF
  _GUID v67; // [rsp+178h] [rbp+70h] BYREF
  __m128i v68; // [rsp+188h] [rbp+80h] BYREF
  __int64 v70; // [rsp+1A0h] [rbp+98h]
  unsigned __int16 *v71[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v72; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v73; // [rsp+1C0h] [rbp+B8h]
  _GUID v74; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v75; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v76; // [rsp+1E8h] [rbp+E0h]
  __int64 v77; // [rsp+1F0h] [rbp+E8h]
  __int128 v78; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v79; // [rsp+208h] [rbp+100h]
  __int64 v80; // [rsp+210h] [rbp+108h]
  __int128 v81; // [rsp+218h] [rbp+110h] BYREF
  __int64 v82; // [rsp+228h] [rbp+120h]
  __int64 v83; // [rsp+230h] [rbp+128h]
  __int128 v84; // [rsp+238h] [rbp+130h] BYREF
  __int64 v85; // [rsp+248h] [rbp+140h]
  __int64 v86; // [rsp+250h] [rbp+148h]
  __int128 v87; // [rsp+258h] [rbp+150h] BYREF
  __int64 v88; // [rsp+268h] [rbp+160h]
  __int64 v89; // [rsp+270h] [rbp+168h]
  _GUID v90; // [rsp+278h] [rbp+170h] BYREF
  _GUID v91; // [rsp+288h] [rbp+180h] BYREF
  char v92; // [rsp+298h] [rbp+190h] BYREF
  _QWORD v93[42]; // [rsp+2A8h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v58 = -2;
  v4 = 0;
  v5 = (HNSObject **)((char *)this + 752);
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v91, (HNS::Service::Network::Namespace *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v93,
    "NamespaceActivity",
    v6);
  v93[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  v8 = 12;
  v9 = L"AddEndpoint";
  v10 = nullptr;
  while ( v8 != 1 )
  {
    --v8;
    if ( *++v9 == 0 )
    {
      v10 = v9;
      break;
    }
  }
  if ( v10 == nullptr || (v11 = v10 - L"AddEndpoint") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v7);
  v57.m128i_i64[0] = (__int64)L"AddEndpoint";
  v57.m128i_i64[1] = v11;
  v60[1] = v57;
  v60[2] = (__m128i)v91;
  HNSTraceProvider::NamespaceActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v93);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  HNS::Service::Core::NetworkEntityManager::GetInstance(&v52);
  v12 = *((volatile signed __int32 **)this + 1);
  v49 = (HNSObject *)v12;
  if ( v12 != nullptr )
    _InterlockedIncrement(v12 + 4);
  HNSObject::Get<_GUID>(
    v5[7],
    &v74,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint(v52, (__int64)&v44, a2);
  if ( HNS::Service::Network::Endpoint::IsNamespaceSet((HNSObject **)v44) != 0 )
  {
    v38 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B002BLL, v13);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x95,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\namespace\\namespace.cpp",
      v38,
      (int)"Endpoint update failed due as given endpoint is already used in other Namespace",
      v40);
  }
  HNSObject::Create(&v41);
  HNSObject::Create(&v48);
  v75 = 0;
  v76 = 0;
  v77 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v75,
    L"Id",
    2u);
  v61 = GUID_NULL;
  v14 = v48;
  HNSObject::Set<_GUID>(
    v48,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v75,
    (const _GUID *)a2,
    0x12u,
    &v61);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v75);
  v42 = (std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *)&v46;
  v46 = v14;
  if ( v14 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v14 + 4);
  v78 = 0;
  v79 = 0;
  v80 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v78,
    L"Data",
    4u);
  v62 = (__m128i)GUID_NULL;
  v15 = (volatile signed __int32 *)v41;
  HNSObject::SetObject((_DWORD)v41, (unsigned int)&v78, (unsigned int)&v46, 18, (__int64)&v62);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v78);
  v84 = 0;
  v85 = 0;
  v86 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v84,
    L"Endpoint",
    8u);
  v81 = 0;
  v82 = 0;
  v83 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v81,
    L"Type",
    4u);
  v63 = GUID_NULL;
  HNSObject::Set<std::wstring>(
    (HNSObject *)v15,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v81,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v84,
    0x12u,
    &v63);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v81);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v84);
  v16 = v44;
  if ( *((_QWORD *)this + 186) != 0 )
  {
    HNSObject::Get<_GUID>(*((HNSObject **)this + 137), &v90, (HNS::Service::Network::Namespace *)((char *)this + 1040));
    v17 = Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1168));
    v18 = &v90;
  }
  else
  {
    v17 = Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1168));
    v18 = &GUID_NULL;
  }
  HNS::Service::Network::Endpoint::SetNamespace(v16, &v74, v17, v18);
  if ( HNS::Service::Network::Endpoint::IsVmNicPolicyPresent(v44) )
    HNS::Service::Network::Endpoint::ApplyVmNicPolicy((HNSObject **)v44);
  if ( !HNS::Service::Network::Endpoint::IsVmNicPolicyPresent(v44)
    && ((unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Namespace *)((char *)this + 496)) == 3
     || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Namespace *)((char *)this + 496)) == 4) )
  {
    Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((HNS::Service::Network::Namespace *)((char *)this + 1232));
    v19 = SRWLock;
    v20 = HNSStringList::Count(SRWLock);
    *(_OWORD *)v71 = 0;
    v72 = 0;
    v73 = 7;
    LOWORD(v71[0]) = 0;
    if ( v20 != 0 )
    {
      do
      {
        HNSStringList::GetString(
          v19,
          v4,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v71);
        v21 = (const unsigned __int16 *)v71;
        if ( v73 > 7 )
          v21 = v71[0];
        HNS::Service::Network::Namespace::AttachEndpoint(this, (const _GUID *)a2, v21, true);
        ++v4;
      }
      while ( v4 < v20 );
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v71);
    if ( v19 != nullptr )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v19[5], 0xFFFFFFFF) == 1 )
      {
        v22 = SRWLock;
        std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&SRWLock[2]);
        operator delete(v22, (const std::nothrow_t *)0x40);
      }
      v15 = (volatile signed __int32 *)v41;
    }
  }
  if ( Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1168)) != 0 )
    HNS::Service::Network::Namespace::AttachHostEndpoint(this, (const _GUID *)a2);
  v42 = (std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *)&v43;
  v43 = v15;
  if ( v15 != nullptr )
  {
    _InterlockedIncrement(v15 + 4);
    v15 = (volatile signed __int32 *)v41;
  }
  v87 = 0;
  v88 = 0;
  v89 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v87,
    L"ResourceList",
    0xCu);
  v64 = (__m128i)GUID_NULL;
  HNSObject::AddObject(v49, &v87, &v43, &v64);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v87);
  v23 = *((_GUID **)this + 189);
  if ( v23 == *((_GUID **)this + 190) )
  {
    std::vector<_GUID>::_Emplace_reallocate<_GUID &>(
      (HNS::Service::Network::Namespace *)((char *)this + 1504),
      v23,
      (_GUID *)a2);
  }
  else
  {
    *v23 = *(_GUID *)a2;
    *((_QWORD *)this + 189) += 16LL;
  }
  v24 = v44;
  if ( *((_QWORD *)v44 + 122) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\Endpoint.h",
      (const char *)0x803B0001LL,
      v39);
  v25 = *((_QWORD *)v44 + 123);
  if ( v25 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    v15 = (volatile signed __int32 *)v41;
  }
  v55 = *((_QWORD *)v24 + 122);
  v26 = *((_QWORD *)v24 + 123);
  v56 = v26;
  v27 = v55 + 976;
  v28 = *a2;
  HNSObject::Get<_GUID>(
    v5[7],
    &v65,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  v66 = v65;
  v67 = GUID_NULL;
  v42 = (std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *)operator new(0x30u);
  v29 = std::_Ref_count_obj2<HNS::Service::Events::EventRoute>::_Ref_count_obj2<HNS::Service::Events::EventRoute>(
          v42,
          &v67,
          &v66);
  v54[0] = (char *)v29 + 16;
  v54[1] = v29;
  v68 = v28;
  v42 = (std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *)HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::SubscribeEvent(
                                                                          v27,
                                                                          (unsigned int)&v92,
                                                                          19,
                                                                          2,
                                                                          (__int64)v54,
                                                                          (__int64)&v68);
  v30 = *((__int64 **)this + 192);
  v31 = (__int64 *)v30[1];
  *(_OWORD *)v50 = (unsigned __int64)v31;
  v32 = v30;
  v51 = v30;
  if ( *((_BYTE *)v31 + 25) == 0 )
  {
    do
    {
      v50[0] = (HNSObject *)v31;
      if ( memcmp_0((char *)v31 + 28, a2, 0x10u) >= 0 )
      {
        LODWORD(v50[1]) = 1;
        v32 = v31;
        v31 = (__int64 *)*v31;
      }
      else
      {
        LODWORD(v50[1]) = 0;
        v31 = (__int64 *)v31[2];
      }
    }
    while ( *((_BYTE *)v31 + 25) == 0 );
    v51 = v32;
  }
  if ( *((_BYTE *)v32 + 25) != 0 || memcmp_0(a2, (char *)v32 + 28, 0x10u) < 0 )
  {
    if ( *((_QWORD *)this + 193) == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v70 = 0;
    v34 = (char *)operator new(0x40u);
    *(__m128i *)(v34 + 28) = *a2;
    *(__m128i *)(v34 + 44) = *(__m128i *)v42;
    *(_QWORD *)v34 = v30;
    *((_QWORD *)v34 + 1) = v30;
    *((_QWORD *)v34 + 2) = v30;
    *((_WORD *)v34 + 12) = 0;
    v60[0] = *(__m128i *)v50;
    std::_Tree_val<std::_Tree_simple_types<unsigned short>>::_Insert_node((char *)this + 1536, v60, v34);
  }
  if ( v26 != 0 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 8), 0xFFFFFFFF) == 1 )
    {
      v35 = v56;
      (**(void (__fastcall ***)(__int64))v56)(v56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
    }
    v15 = (volatile signed __int32 *)v41;
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v93,
    v33);
  if ( v48 != nullptr )
    HNSObject::Release(v48);
  if ( v15 != nullptr )
    HNSObject::Release((HNSObject *)v15);
  v36 = v45;
  if ( v45 != nullptr && _InterlockedExchangeAdd(v45 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v36)(v36);
    if ( _InterlockedExchangeAdd(v36 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 8LL))(v36);
  }
  if ( v49 != nullptr )
    HNSObject::Release(v49);
  if ( v53 != nullptr && _InterlockedExchangeAdd(v53 + 2, 0xFFFFFFFF) == 1 )
  {
    v37 = v53;
    (**(void (__fastcall ***)(volatile signed __int32 *))v53)(v53);
    if ( _InterlockedExchangeAdd(v37 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 8LL))(v53);
  }
  if ( this != (HNS::Service::Network::Namespace *)-40LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  v93[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v93);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v93);
}

// ==================== 0x180171dc0: HNS::Service::Network::Namespace::AttachEndpoint(_GUID const &,ushort const *,bool) ====================
// Hidden C++ exception states: #wind=8
void __fastcall HNS::Service::Network::Namespace::AttachEndpoint(
        HNSObject **this,
        _GUID *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  unsigned int v8; // eax
  __int64 v9; // rdi
  const unsigned __int16 *v10; // r8
  volatile signed __int32 *v11; // rbx
  HNS::Service::Core::NetworkEntityManager *v12; // [rsp+48h] [rbp-79h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp-71h]
  __int64 v14; // [rsp+60h] [rbp-61h]
  __int64 v15[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v16; // [rsp+78h] [rbp-49h]
  unsigned __int16 *v17[4]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp-19h] BYREF
  _BYTE v19[32]; // [rsp+C8h] [rbp+7h] BYREF

  v14 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Namespace::AttachEndpoint", 0x2C3u);
  HNS::Service::Core::NetworkEntityManager::GetInstance(&v12);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 145),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 138)) != 0 )
  {
    v9 = GuidToString(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
           a2);
    HNSObject::Get<std::wstring>(
      *(this + 129),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 122));
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v16) < 2 )
      std::_Xlen_string();
    std::wstring::wstring(v18, v16, L"--", 2);
    std::operator+<unsigned short>(v17, v18, v9);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
    v10 = (const unsigned __int16 *)v17;
    if ( v17[3] > (unsigned __int16 *)7 )
      v10 = v17[0];
    HNS::Service::Core::NetworkEntityManager::AttachEndpointVNic(v12, a2, v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
  }
  else
  {
    v8 = Property<unsigned long>::get((Property<unsigned long> *)(this + 138));
    HNS::Service::Core::NetworkEntityManager::AttachEndpoint(v12, a2, v8, a3, a4);
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Namespace::AttachEndpoint", 0x2D0u);
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    v11 = v13;
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    if ( _InterlockedDecrement(v11 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
  }
}

// ==================== 0x180171fa0: HNS::Service::Network::Namespace::AttachHostEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Namespace::AttachHostEndpoint(HNSObject **this, const _GUID *a2)
{
  unsigned int v4; // eax
  volatile signed __int32 *v5; // rbx
  HNS::Service::Core::NetworkEntityManager *v6; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v7; // [rsp+30h] [rbp-18h]

  HNSTraceProvider::TraceEnter("HNS::Service::Network::Namespace::AttachHostEndpoint", 0x2D9u);
  HNS::Service::Core::NetworkEntityManager::GetInstance(&v6);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 145),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 138)) == 0 )
  {
    v4 = Property<unsigned long>::get((Property<unsigned long> *)(this + 138));
    HNS::Service::Core::NetworkEntityManager::AttachEndpoint(v6, a2, v4);
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Namespace::AttachHostEndpoint", 0x2E0u);
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    v5 = v7;
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedDecrement(v5 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
}

// ==================== 0x180172074: HNS::Service::Network::Namespace::ContainersCount(void) ====================
__int64 __fastcall HNS::Service::Network::Namespace::ContainersCount(HNS::Service::Network::Namespace *this)
{
  PSRWLOCK *v1; // rax
  unsigned int v2; // edi
  volatile signed __int32 *v4; // [rsp+38h] [rbp+10h]

  v1 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((HNS::Service::Network::Namespace *)((char *)this + 1232));
  v2 = HNSStringList::Count(*v1);
  if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 10, 0xFFFFFFFF) == 1 && v4 != nullptr )
  {
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v4 + 4));
    operator delete((void *)v4, (const std::nothrow_t *)0x40);
  }
  return v2;
}

// ==================== 0x1801720e0: HNS::Service::Network::Namespace::Create(bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Namespace::Create(HNS::Service::Network::Namespace *this, char a2)
{
  const struct _tlgProvider_t *v4; // rsi
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // rbx
  _GUID *Activity; // rax
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbx
  int v12; // edx
  unsigned int v13; // eax
  struct _tlgWrapperByRef<16> *v14; // [rsp+30h] [rbp-D8h]
  unsigned int v15; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[3]; // [rsp+40h] [rbp-C8h] BYREF
  _GUID *v17; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v19[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v20[8]; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v21; // [rsp+90h] [rbp-78h]
  __m128i v22; // [rsp+98h] [rbp-70h] BYREF
  int v23; // [rsp+A8h] [rbp-60h]
  _GUID v24; // [rsp+B0h] [rbp-58h] BYREF
  _GUID v25; // [rsp+C0h] [rbp-48h] BYREF
  _GUID v26; // [rsp+D0h] [rbp-38h] BYREF
  _GUID v27; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v28[32]; // [rsp+F0h] [rbp-18h] BYREF
  _GUID *v29; // [rsp+110h] [rbp+8h]
  int v30; // [rsp+118h] [rbp+10h]
  int v31; // [rsp+11Ch] [rbp+14h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v18[1] = -2;
  if ( Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1424)) != 0 )
  {
    HNS::Service::Network::Namespace::Create(this);
  }
  else
  {
    v4 = qword_180419708;
    if ( *(_DWORD *)qword_180419708 > 5u )
    {
      HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v24, (HNS::Service::Network::Namespace *)((char *)this + 752));
      v29 = &v24;
      v30 = 16;
      v31 = 0;
      tlgWriteTransfer_EventWriteTransfer(v4, &unk_1803856EC, 0, 0, 3, v28);
      v4 = qword_180419708;
    }
    if ( a2 != 0 && *((_QWORD *)this + 186) == 0 )
    {
      if ( *(_DWORD *)v4 > 5u )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)this + 101),
          &v25,
          (HNS::Service::Network::Namespace *)((char *)this + 752));
        v17 = &v25;
        v15 = Property<unsigned long>::get((HNS::Service::Network::Namespace *)((char *)this + 1104));
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          v4,
          &unk_1803856A6,
          v5,
          v6,
          (const struct _tlgWrapperByVal<4> *)&v15,
          (const struct _tlgWrapperByRef<16> *)&v17);
      }
      HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v26, (HNS::Service::Network::Namespace *)((char *)this + 752));
      *(__m128i *)&v19[1] = *((__m128i *)this + 67);
      HNSObject::Set<_GUID>(
        *((HNSObject **)this + 137),
        (HNS::Service::Network::Namespace *)((char *)this + 1040),
        &v26,
        *((_DWORD *)this + 272),
        (_GUID *)&v19[1]);
      HNSObject::Get<_GUID>(
        *((HNSObject **)this + 137),
        (_GUID *)&v16[1],
        (HNS::Service::Network::Namespace *)((char *)this + 1040));
      v22 = *(__m128i *)&v16[1];
      v23 = 0;
      v7 = *((_QWORD *)this + 103);
      v18[0] = &v22;
      Activity = HNS::Service::Interface::IResourceable::GetActivity(
                   (HNS::Service::Network::Namespace *)((char *)this + 816),
                   &v27);
      v9 = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Resource::ResourceManager::AllocateResource<25,HNS::Service::Resource::NetworkCompartmentResource::VariableSet *>(
                                                                                         v7,
                                                                                         v20,
                                                                                         Activity,
                                                                                         v18);
      std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
        (HNS::Service::Network::Namespace *)((char *)this + 1488),
        v9);
      v10 = v21;
      if ( v21 != nullptr && _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v11 = *((_QWORD *)this + 186);
      if ( (unsigned int)HNSObject::PropertyExists(
                           *(HNSObject **)(v11 + 1368),
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 1312)) != 0 )
      {
        v13 = wil::verify_hresult<long>((wil *)0x80070057LL, v12);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x37,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\NetworkCompartmentResource.h",
          (const char *)v13,
          (int)"Compartment doesnt exist",
          (const char *)v14);
      }
      v15 = Property<unsigned long>::get((Property<unsigned long> *)(v11 + 1312));
      *(__m128i *)&v16[1] = *((__m128i *)this + 71);
      HNSObject::Set<unsigned long>(
        *((HNSObject **)this + 145),
        (HNS::Service::Network::Namespace *)((char *)this + 1104),
        &v15,
        *((_DWORD *)this + 288),
        (_GUID *)&v16[1]);
    }
    v15 = 1;
    *(__m128i *)&v16[1] = *((__m128i *)this + 33);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 69),
      (HNS::Service::Network::Namespace *)((char *)this + 496),
      &v15,
      *((_DWORD *)this + 136),
      (_GUID *)&v16[1]);
    HNS::Service::Network::Namespace::LogEntityEvent(this, 0, true);
  }
}

// ==================== 0x1801723f0: HNS::Service::Network::Namespace::Create(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Namespace::Create(HNS::Service::Network::Namespace *this)
{
  struct _tlgProvider_t *v2; // rbx
  int v3; // edx
  const struct _tlgProvider_t *v4; // rbx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // rbx
  _GUID *Activity; // rax
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbx
  int v12; // edx
  HNSObject *v13; // rcx
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rsi
  int v17; // edx
  unsigned int v18; // eax
  IPPROTO v19; // ecx
  bool v20; // r8
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // [rsp+28h] [rbp-E0h]
  struct _tlgWrapperByRef<16> *v25; // [rsp+30h] [rbp-D8h]
  unsigned int v26[2]; // [rsp+38h] [rbp-D0h] BYREF
  _GUID *v27; // [rsp+40h] [rbp-C8h] BYREF
  __m128i *v28; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v29[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v30[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v31[8]; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v32; // [rsp+90h] [rbp-78h]
  _GUID v33; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v35; // [rsp+B0h] [rbp-58h]
  _BYTE v36[24]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v37; // [rsp+D0h] [rbp-38h] BYREF
  int v38; // [rsp+E0h] [rbp-28h]
  _GUID v39; // [rsp+E8h] [rbp-20h] BYREF
  _GUID v40; // [rsp+F8h] [rbp-10h] BYREF
  _GUID v41; // [rsp+108h] [rbp+0h] BYREF
  _GUID v42; // [rsp+118h] [rbp+10h] BYREF
  char v43[32]; // [rsp+128h] [rbp+20h] BYREF
  _GUID *v44; // [rsp+148h] [rbp+40h]
  int v45; // [rsp+150h] [rbp+48h]
  int v46; // [rsp+154h] [rbp+4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v29[3] = -2;
  v2 = qword_180419708;
  if ( *(_DWORD *)qword_180419708 > 5u )
  {
    HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v39, (HNS::Service::Network::Namespace *)((char *)this + 752));
    v44 = &v39;
    v45 = 16;
    v46 = 0;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1803856EC, 0, 0, 3, v43);
  }
  if ( Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1424)) != 0
    && Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1168)) == 0 )
  {
    if ( *((_QWORD *)this + 186) != 0 )
    {
      v23 = wil::verify_hresult<long>((wil *)0x803B0015LL, v3);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xEE,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\namespace\\namespace.cpp",
        (const char *)v23,
        (int)"Namespace create request failed as compartment already exists",
        (const char *)v25);
    }
    v4 = qword_180419708;
    if ( *(_DWORD *)qword_180419708 > 5u )
    {
      HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v40, (HNS::Service::Network::Namespace *)((char *)this + 752));
      v27 = &v40;
      v26[0] = Property<unsigned long>::get((HNS::Service::Network::Namespace *)((char *)this + 1104));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v4,
        &unk_1803856A6,
        v5,
        v6,
        (const struct _tlgWrapperByVal<4> *)v26,
        (const struct _tlgWrapperByRef<16> *)&v27);
    }
    HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v41, (HNS::Service::Network::Namespace *)((char *)this + 752));
    *(__m128i *)&v30[1] = *((__m128i *)this + 67);
    HNSObject::Set<_GUID>(
      *((HNSObject **)this + 137),
      (HNS::Service::Network::Namespace *)((char *)this + 1040),
      &v41,
      *((_DWORD *)this + 272),
      (_GUID *)&v30[1]);
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 137),
      (_GUID *)&v29[1],
      (HNS::Service::Network::Namespace *)((char *)this + 1040));
    v37 = *(__m128i *)&v29[1];
    v38 = 0;
    v7 = *((_QWORD *)this + 103);
    v28 = &v37;
    Activity = HNS::Service::Interface::IResourceable::GetActivity(
                 (HNS::Service::Network::Namespace *)((char *)this + 816),
                 &v42);
    v9 = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Resource::ResourceManager::AllocateResource<25,HNS::Service::Resource::NetworkCompartmentResource::VariableSet *>(
                                                                                       v7,
                                                                                       v31,
                                                                                       Activity,
                                                                                       &v28);
    std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
      (HNS::Service::Network::Namespace *)((char *)this + 1488),
      v9);
    v10 = v32;
    if ( v32 != nullptr && _InterlockedExchangeAdd(v32 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    v11 = *((_QWORD *)this + 186);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *(HNSObject **)(v11 + 1368),
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 1312)) != 0 )
    {
      v22 = wil::verify_hresult<long>((wil *)0x80070057LL, v12);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x37,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\NetworkCompartmentResource.h",
        (const char *)v22,
        (int)"Compartment doesnt exist",
        (const char *)v25);
    }
    v26[1] = Property<unsigned long>::get((Property<unsigned long> *)(v11 + 1312));
    v13 = *((HNSObject **)this + 145);
    v33 = *((_GUID *)this + 71);
    HNSObject::Set<unsigned long>(
      v13,
      (HNS::Service::Network::Namespace *)((char *)this + 1104),
      &v26[1],
      *((_DWORD *)this + 288),
      &v33);
    v14 = HNS::Service::Core::NamespaceEntityManager::m_instance;
    if ( HNS::Service::Core::NamespaceEntityManager::m_instance == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\NamespaceEntityManager.h",
        (const char *)0x80004003LL,
        v24);
    v15 = (volatile signed __int32 *)qword_1804226A0;
    if ( qword_1804226A0 != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(qword_1804226A0 + 8));
      v15 = (volatile signed __int32 *)qword_1804226A0;
      v14 = HNS::Service::Core::NamespaceEntityManager::m_instance;
    }
    v34 = v14;
    v35 = v15;
    std::vector<std::wstring>::vector<std::wstring>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v36,
      (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v14 + 432));
    v16 = *((_QWORD *)this + 186);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *(HNSObject **)(v16 + 1368),
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v16 + 1312)) != 0 )
    {
      v21 = wil::verify_hresult<long>((wil *)0x80070057LL, v17);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x37,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\NetworkCompartmentResource.h",
        (const char *)v21,
        (int)"Compartment doesnt exist",
        (const char *)v25);
    }
    v18 = Property<unsigned long>::get((Property<unsigned long> *)(v16 + 1312));
    IPHelper::ModifyExcludedPortsInCompartment(
      v19,
      (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v36,
      v20,
      v18);
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v36);
    if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  v26[0] = 1;
  *(__m128i *)&v29[1] = *((__m128i *)this + 33);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 69),
    (HNS::Service::Network::Namespace *)((char *)this + 496),
    v26,
    *((_DWORD *)this + 136),
    (_GUID *)&v29[1]);
  HNS::Service::Network::Namespace::LogEntityEvent(this, 0, true);
}

// ==================== 0x1801728c4: HNS::Service::Network::Namespace::DetachEndpoint(_GUID const &,ushort const *,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Namespace::DetachEndpoint(
        HNS::Service::Network::Namespace *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  volatile signed __int32 *v7; // rbx
  HNS::Service::Core::NetworkEntityManager *v8; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v9; // [rsp+30h] [rbp-18h]

  HNSTraceProvider::TraceEnter("HNS::Service::Network::Namespace::DetachEndpoint", 0x2EBu);
  HNS::Service::Core::NetworkEntityManager::GetInstance(&v8);
  HNS::Service::Core::NetworkEntityManager::DetachEndpoint(v8, a2, a3, a4);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Namespace::DetachEndpoint", 0x2EEu);
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = v9;
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedDecrement(v7 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
}

// ==================== 0x180173090: HNS::Service::Network::Namespace::Load(void) ====================
// Hidden C++ exception states: #wind=14
void __fastcall HNS::Service::Network::Namespace::Load(HNS::Service::Network::Namespace *this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdi
  __int64 v5; // rdx
  const wchar_t *v6; // rcx
  const wchar_t *v7; // rax
  __int64 v8; // rax
  const char *v9; // r9
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rcx
  const unsigned __int16 *v14; // rax
  __int64 v15; // rax
  volatile signed __int32 *v16; // rax
  __int64 v17; // r12
  __int64 v18; // r8
  const char *v19; // rdx
  const char *v20; // rcx
  __int64 v21; // rcx
  const char *v22; // r9
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  const wchar_t *v26; // rcx
  const wchar_t *v27; // rax
  __int64 v28; // rax
  const char *v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  const wchar_t *v32; // rcx
  const wchar_t *v33; // rax
  __int64 v34; // rax
  const char *v35; // r9
  __int64 v36; // rax
  const unsigned __int16 *v37; // rcx
  const unsigned __int16 *v38; // rax
  __int64 v39; // rax
  const char *v40; // r9
  __int64 v41; // rax
  const char *v42; // rcx
  const char *v43; // rax
  __int64 v44; // rax
  const char *v45; // r9
  __int64 v46; // rax
  __int64 v47; // rdx
  const unsigned __int16 *v48; // rcx
  const unsigned __int16 *v49; // rax
  __int64 v50; // rax
  const char *v51; // r9
  __int64 v52; // rax
  const wchar_t *v53; // rcx
  const wchar_t *v54; // rax
  __int64 v55; // rax
  const struct wil::com_ptr_t<HNSStringList, struct wil::err_exception_policy> *v56; // rax
  char *v57; // rbx
  unsigned int v58; // eax
  HNSObject *v59; // rbx
  int v60; // edi
  _GUID *v61; // rdx
  PSRWLOCK i; // rdi
  volatile signed __int32 *Ptr; // rbx
  _QWORD *String; // rax
  int v65; // esi
  HNSObject *v66; // rsi
  unsigned int v67; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v68[8]; // [rsp+38h] [rbp-D0h] BYREF
  HNSObject **v69; // [rsp+40h] [rbp-C8h]
  HNSObject *v70; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v71[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v73; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v74; // [rsp+68h] [rbp-A0h]
  __int64 v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  __int64 v78; // [rsp+88h] [rbp-80h]
  __int64 v79; // [rsp+90h] [rbp-78h]
  __int64 v80; // [rsp+98h] [rbp-70h]
  HNSObjectList *v81; // [rsp+A0h] [rbp-68h]
  HNSObject *v82; // [rsp+A8h] [rbp-60h]
  void *v83; // [rsp+B0h] [rbp-58h] BYREF
  HNSObject *v84; // [rsp+B8h] [rbp-50h]
  __m128i v85; // [rsp+C8h] [rbp-40h]
  __m128i v86; // [rsp+D8h] [rbp-30h]
  __m128i v87; // [rsp+E8h] [rbp-20h]
  __m128i v88; // [rsp+F8h] [rbp-10h]
  __m128i v89; // [rsp+108h] [rbp+0h]
  __m128i v90; // [rsp+118h] [rbp+10h]
  __m128i v91; // [rsp+128h] [rbp+20h]
  __m128i v92; // [rsp+138h] [rbp+30h]
  __m128i v93; // [rsp+148h] [rbp+40h]
  PSRWLOCK SRWLock[4]; // [rsp+158h] [rbp+50h] BYREF
  __m128i v95; // [rsp+178h] [rbp+70h]
  __m128i v96; // [rsp+188h] [rbp+80h]
  __m128i v97; // [rsp+198h] [rbp+90h]
  __m128i v98; // [rsp+1A8h] [rbp+A0h]
  __m128i v99; // [rsp+1B8h] [rbp+B0h]
  __m128i v100; // [rsp+1C8h] [rbp+C0h]
  __int64 v101[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  __m128i v102; // [rsp+1E8h] [rbp+E0h]
  __m128i v103; // [rsp+1F8h] [rbp+F0h]
  __m128i v104; // [rsp+208h] [rbp+100h]
  __m128i v105; // [rsp+218h] [rbp+110h]
  __m128i v106; // [rsp+228h] [rbp+120h]
  __m128i v107; // [rsp+238h] [rbp+130h]
  __m128i v108; // [rsp+248h] [rbp+140h]
  __m128i v109; // [rsp+258h] [rbp+150h]
  __m128i v110; // [rsp+268h] [rbp+160h]
  __m128i v111; // [rsp+278h] [rbp+170h]
  __m128i v112; // [rsp+288h] [rbp+180h]
  _GUID v113; // [rsp+298h] [rbp+190h] BYREF
  _GUID v114; // [rsp+2A8h] [rbp+1A0h] BYREF
  _GUID v115; // [rsp+2B8h] [rbp+1B0h] BYREF
  _GUID v116; // [rsp+2C8h] [rbp+1C0h] BYREF
  _GUID v117; // [rsp+2D8h] [rbp+1D0h] BYREF
  GUID CompartmentGuid; // [rsp+2E8h] [rbp+1E0h] BYREF
  _GUID v119; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int128 v120; // [rsp+308h] [rbp+200h] BYREF
  __int64 v121; // [rsp+318h] [rbp+210h]
  __int64 v122; // [rsp+320h] [rbp+218h]
  __int128 v123; // [rsp+328h] [rbp+220h] BYREF
  __int64 v124; // [rsp+338h] [rbp+230h]
  __int64 v125; // [rsp+340h] [rbp+238h]
  __int128 v126; // [rsp+348h] [rbp+240h] BYREF
  __int64 v127; // [rsp+358h] [rbp+250h]
  __int64 v128; // [rsp+360h] [rbp+258h]
  _QWORD v129[4]; // [rsp+368h] [rbp+260h] BYREF
  _GUID v130[2]; // [rsp+388h] [rbp+280h] BYREF
  _GUID v131; // [rsp+3A8h] [rbp+2A0h] BYREF
  _BYTE v132[32]; // [rsp+3B8h] [rbp+2B0h] BYREF
  _QWORD v133[42]; // [rsp+3D8h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  SRWLock[3] = (PSRWLOCK)-2LL;
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v131, (HNS::Service::Network::Namespace *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v133,
    "NamespaceActivity",
    v2);
  v133[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  v4 = 5;
  v5 = 5;
  v6 = L"Load";
  v7 = nullptr;
  while ( v5 != 1 )
  {
    --v5;
    if ( *++v6 == 0 )
    {
      v7 = v6;
      break;
    }
  }
  if ( v7 == nullptr || (v8 = v7 - L"Load") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  v85.m128i_i64[0] = (__int64)L"Load";
  v85.m128i_i64[1] = v8;
  v97 = v85;
  v98 = (__m128i)v131;
  HNSTraceProvider::NamespaceActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v133);
  v10 = *((volatile signed __int32 **)this + 1);
  v82 = (HNSObject *)v10;
  if ( v10 != nullptr )
    _InterlockedAdd(v10 + 4, 1u);
  v11 = *((_QWORD *)this + 1);
  v72 = v11;
  if ( v11 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 16), 1u);
  v12 = 16;
  v13 = L"CompartmentGuid";
  v14 = nullptr;
  if ( aCompartmentgui[0] != 0 )
  {
    while ( v12 != 1 )
    {
      --v12;
      if ( *++v13 == 0 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    v14 = v13;
  }
  if ( v14 == nullptr || (v15 = v14 - L"CompartmentGuid") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v9);
  v86.m128i_i64[0] = (__int64)L"CompartmentGuid";
  v86.m128i_i64[1] = v15;
  v99 = (__m128i)GUID_NULL;
  v100 = v86;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Namespace *)((char *)this + 1040));
  v16 = *((volatile signed __int32 **)this + 1);
  v70 = (HNSObject *)v16;
  if ( v16 != nullptr )
  {
    _InterlockedAdd(v16 + 4, 1u);
    v16 = (volatile signed __int32 *)v70;
  }
  v69 = &v70;
  v71[0] = 0;
  v17 = 14;
  v18 = 14;
  v19 = L"CompartmentId";
  v20 = nullptr;
  if ( *(_WORD *)L"CompartmentId" != 0 )
  {
    while ( v18 != 1 )
    {
      --v18;
      v19 += 2;
      if ( *(_WORD *)v19 == 0 )
        goto LABEL_22;
    }
  }
  else
  {
LABEL_22:
    v20 = v19;
  }
  if ( v20 == nullptr || (v21 = (v20 - L"CompartmentId") >> 1) == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      L"CompartmentId");
  v87.m128i_i64[0] = (__int64)L"CompartmentId";
  v87.m128i_i64[1] = v21;
  v73 = v16;
  if ( v16 != nullptr )
    _InterlockedAdd(v16 + 4, 1u);
  *(GUID *)v101 = GUID_NULL;
  v102 = v87;
  Property<unsigned long>::Load((HNS::Service::Network::Namespace *)((char *)this + 1104), (__int64)v101);
  if ( v70 != nullptr )
    HNSObject::Release(v70);
  v23 = *((_QWORD *)this + 1);
  v75 = v23;
  if ( v23 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v23 + 16), 1u);
  v24 = 10;
  v25 = 10;
  v26 = L"UtilityVM";
  v27 = nullptr;
  if ( aUtilityvm[0] != 0 )
  {
    while ( v25 != 1 )
    {
      --v25;
      if ( *++v26 == 0 )
        goto LABEL_34;
    }
  }
  else
  {
LABEL_34:
    v27 = v26;
  }
  if ( v27 == nullptr || (v28 = v27 - L"UtilityVM") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v22);
  v88.m128i_i64[0] = (__int64)L"UtilityVM";
  v88.m128i_i64[1] = v28;
  v96 = (__m128i)GUID_NULL;
  v103 = v88;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Namespace *)((char *)this + 976));
  v30 = *((_QWORD *)this + 1);
  v76 = v30;
  if ( v30 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v30 + 16));
  v31 = 11;
  v32 = L"Containers";
  v33 = nullptr;
  while ( v31 != 1 )
  {
    --v31;
    if ( *++v32 == 0 )
    {
      v33 = v32;
      break;
    }
  }
  if ( v33 == nullptr || (v34 = v33 - L"Containers") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v29);
  v89.m128i_i64[0] = (__int64)L"Containers";
  v89.m128i_i64[1] = v34;
  v104 = (__m128i)GUID_NULL;
  v105 = v89;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Namespace *)((char *)this + 1232));
  v36 = *((_QWORD *)this + 1);
  v77 = v36;
  if ( v36 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v36 + 16));
  v37 = L"IsDefault";
  v38 = nullptr;
  if ( aIsdefault[0] != 0 )
  {
    while ( v24 != 1 )
    {
      --v24;
      if ( *++v37 == 0 )
        goto LABEL_50;
    }
  }
  else
  {
LABEL_50:
    v38 = v37;
  }
  if ( v38 == nullptr || (v39 = v38 - L"IsDefault") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v35);
  v90.m128i_i64[0] = (__int64)L"IsDefault";
  v90.m128i_i64[1] = v39;
  v106 = (__m128i)GUID_NULL;
  v107 = v90;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Namespace *)((char *)this + 1168));
  v41 = *((_QWORD *)this + 1);
  v78 = v41;
  if ( v41 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v41 + 16));
  v42 = L"Type";
  v43 = nullptr;
  if ( *(_WORD *)L"Type" != 0 )
  {
    while ( v4 != 1 )
    {
      --v4;
      v42 += 2;
      if ( *(_WORD *)v42 == 0 )
        goto LABEL_58;
    }
  }
  else
  {
LABEL_58:
    v43 = v42;
  }
  if ( v43 == nullptr || (v44 = (v43 - L"Type") >> 1) == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v40);
  v91.m128i_i64[0] = (__int64)L"Type";
  v91.m128i_i64[1] = v44;
  v108 = (__m128i)GUID_NULL;
  v109 = v91;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Namespace *)((char *)this + 1360));
  v46 = *((_QWORD *)this + 1);
  v79 = v46;
  if ( v46 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v46 + 16));
  v47 = 13;
  v48 = L"ResourceList";
  v49 = nullptr;
  if ( aResourcelist[0] != 0 )
  {
    while ( v47 != 1 )
    {
      --v47;
      if ( *++v48 == 0 )
        goto LABEL_66;
    }
  }
  else
  {
LABEL_66:
    v49 = v48;
  }
  if ( v49 == nullptr || (v50 = v49 - L"ResourceList") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v45);
  v92.m128i_i64[0] = (__int64)L"ResourceList";
  v92.m128i_i64[1] = v50;
  v110 = (__m128i)GUID_NULL;
  v111 = v92;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Namespace *)((char *)this + 1296));
  v52 = *((_QWORD *)this + 1);
  v80 = v52;
  if ( v52 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v52 + 16));
  v53 = L"ReadyOnCreate";
  v54 = nullptr;
  if ( aReadyoncreate[0] != 0 )
  {
    while ( v17 != 1 )
    {
      --v17;
      if ( *++v53 == 0 )
        goto LABEL_74;
    }
  }
  else
  {
LABEL_74:
    v54 = v53;
  }
  if ( v54 == nullptr || (v55 = v54 - L"ReadyOnCreate") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v51);
  v93.m128i_i64[0] = (__int64)L"ReadyOnCreate";
  v93.m128i_i64[1] = v55;
  v95 = (__m128i)GUID_NULL;
  v112 = v93;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Namespace *)((char *)this + 1424));
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 161),
                       (HNS::Service::Network::Namespace *)((char *)this + 1232)) != 0 )
  {
    v56 = (const struct wil::com_ptr_t<HNSStringList, struct wil::err_exception_policy> *)HNSObjectList::Create(&v83);
    v113 = *((_GUID *)this + 79);
    HNSObject::Set<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>(
      *((HNSObject **)this + 161),
      (HNS::Service::Network::Namespace *)((char *)this + 1232),
      v56,
      *((_DWORD *)this + 320),
      &v113);
    v57 = (char *)v83;
    if ( v83 != nullptr
      && _InterlockedExchangeAdd((volatile signed __int32 *)v83 + 10, 0xFFFFFFFF) == 1
      && v57 != nullptr )
    {
      std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v57 + 16));
      operator delete(v57, (const std::nothrow_t *)0x40);
    }
  }
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 153),
                       (HNS::Service::Network::Namespace *)((char *)this + 1168)) != 0 )
  {
    v68[0] = 0;
    v116 = *((_GUID *)this + 75);
    HNSObject::Set<unsigned char>(
      *((HNSObject **)this + 153),
      (HNS::Service::Network::Namespace *)((char *)this + 1168),
      v68,
      *((_DWORD *)this + 304),
      &v116);
  }
  else if ( Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1168)) == 1 )
  {
    CompartmentGuid = GUID_NULL;
    v58 = ConvertCompartmentIdToGuid(1u, &CompartmentGuid);
    if ( v58 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x51,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\namespace\\namespace.cpp",
        (const char *)v58,
        v67);
    v114 = *((_GUID *)this + 67);
    HNSObject::Set<_GUID>(
      *((HNSObject **)this + 137),
      (HNS::Service::Network::Namespace *)((char *)this + 1040),
      &CompartmentGuid,
      *((_DWORD *)this + 272),
      &v114);
    v71[1] = 1;
    v115 = *((_GUID *)this + 71);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 145),
      (HNS::Service::Network::Namespace *)((char *)this + 1104),
      &v71[1],
      *((_DWORD *)this + 288),
      &v115);
  }
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 185),
                       (HNS::Service::Network::Namespace *)((char *)this + 1424)) != 0 )
  {
    v68[1] = 0;
    v117 = *((_GUID *)this + 91);
    HNSObject::Set<unsigned char>(
      *((HNSObject **)this + 185),
      (HNS::Service::Network::Namespace *)((char *)this + 1424),
      &v68[1],
      *((_DWORD *)this + 368),
      &v117);
  }
  memset(v129, 0, sizeof(v129));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v129,
    L"ResourceList",
    0xCu);
  v59 = v82;
  v60 = HNSObject::PropertyExists(
          v82,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v129);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v129);
  if ( v60 == 0 )
  {
    memset(v130, 0, sizeof(v130));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v130,
      L"ResourceList",
      0xCu);
    HNSObject::GetObjectList(v59);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v130);
    HNSObjectList::Iterator(v81, SRWLock);
    for ( i = SRWLock[1]; i != SRWLock[2]; ++i )
    {
      Ptr = (volatile signed __int32 *)i->Ptr;
      v74 = Ptr;
      if ( Ptr != nullptr )
      {
        _InterlockedIncrement(Ptr + 4);
        Ptr = v74;
      }
      v120 = 0;
      v121 = 0;
      v122 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120,
        L"Type",
        4u);
      String = (_QWORD *)HNSObject::GetString(
                           (HNSObject *)Ptr,
                           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v132,
                           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
      if ( String[3] > 7u )
        String = (_QWORD *)*String;
      v65 = _o__wcsicmp(String, L"Endpoint");
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v132);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
      if ( v65 == 0 )
      {
        v126 = 0;
        v127 = 0;
        v128 = 0;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v126,
          L"Data",
          4u);
        v66 = *(HNSObject **)HNSObject::GetObjectW((HNSObject *)Ptr);
        v123 = 0;
        v124 = 0;
        v125 = 0;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123,
          L"Id",
          2u);
        HNSObject::GetGuid(
          v66,
          &v119,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
        if ( v84 != nullptr )
          HNSObject::Release(v84);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v126);
        v61 = *((_GUID **)this + 189);
        if ( v61 == *((_GUID **)this + 190) )
        {
          std::vector<_GUID>::_Emplace_reallocate<_GUID &>(
            (HNS::Service::Network::Namespace *)((char *)this + 1504),
            v61,
            &v119);
        }
        else
        {
          *v61 = v119;
          *((_QWORD *)this + 189) += 16LL;
        }
      }
      if ( Ptr != nullptr )
        HNSObject::Release((HNSObject *)Ptr);
    }
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockShared(SRWLock[0]);
    if ( v81 != nullptr )
      HNSObjectList::Release(v81);
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v133,
    (int)v61);
  if ( v82 != nullptr )
    HNSObject::Release(v82);
  v133[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v133);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v133);
}

// ==================== 0x180173c64: HNS::Service::Network::Namespace::LogAttachDetachEvent(long,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Namespace::LogAttachDetachEvent(HNSObject **this, unsigned int a2, char a3)
{
  HNSObject **v6; // rbx
  __m128i *v7; // rax
  unsigned int v8; // edx
  const struct _tlgProvider_t *v9; // rbx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  unsigned __int8 v14; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v15[3]; // [rsp+69h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+6Ch] [rbp-25h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-21h] BYREF
  __int64 v18; // [rsp+78h] [rbp-19h] BYREF
  _GUID *v19; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp-9h] BYREF
  _GUID v21; // [rsp+98h] [rbp+7h] BYREF
  __m128i v22; // [rsp+A8h] [rbp+17h] BYREF
  _GUID v23; // [rsp+B8h] [rbp+27h] BYREF

  v20[1] = -2;
  v6 = this + 130;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 137),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 130)) != 0 )
  {
    v22 = (__m128i)GUID_NULL;
    v7 = &v22;
  }
  else
  {
    HNSObject::Get<_GUID>(
      v6[7],
      &v21,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    v7 = (__m128i *)&v21;
  }
  v22 = *v7;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 145),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 138)) != 0 )
    v8 = 0;
  else
    v8 = Property<unsigned long>::get((Property<unsigned long> *)(this + 138));
  v9 = qword_180419708;
  if ( a3 != 0 )
  {
    if ( *(_DWORD *)qword_180419708 > 5u
      && (*((_QWORD *)qword_180419708 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)qword_180419708 + 3) & 0x400000000000LL) == *((_QWORD *)qword_180419708 + 3) )
    {
      v17 = a2;
      *(_QWORD *)&v21.Data1 = &v22;
      v20[0] = v8;
      v15[0] = Property<unsigned char>::get((Property<unsigned char> *)(this + 178));
      v14 = Property<unsigned char>::get((Property<unsigned char> *)(this + 146));
      v16 = Property<unsigned long>::get((Property<unsigned long> *)(this + 62));
      HNSObject::Get<_GUID>(
        *(this + 101),
        &v23,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
      v19 = &v23;
      v18 = 2048;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v9,
        &unk_180385440,
        v12,
        v13,
        (const struct _tlgWrapperByVal<8> *)&v18,
        (const struct _tlgWrapperByRef<16> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapperByVal<1> *)&v14,
        (const struct _tlgWrapperByVal<1> *)v15,
        (const struct _tlgWrapperByVal<8> *)v20,
        (const struct _tlgWrapperByRef<16> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v17);
    }
  }
  else if ( *(_DWORD *)qword_180419708 > 5u
         && (*((_QWORD *)qword_180419708 + 2) & 0x400000000000LL) != 0
         && (*((_QWORD *)qword_180419708 + 3) & 0x400000000000LL) == *((_QWORD *)qword_180419708 + 3) )
  {
    v16 = a2;
    v18 = (__int64)&v22;
    v19 = (_GUID *)v8;
    v14 = Property<unsigned char>::get((Property<unsigned char> *)(this + 178));
    v15[0] = Property<unsigned char>::get((Property<unsigned char> *)(this + 146));
    v17 = Property<unsigned long>::get((Property<unsigned long> *)(this + 62));
    HNSObject::Get<_GUID>(
      *(this + 101),
      &v23,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
    v20[0] = &v23;
    v21.Data1 = 0x800u;
    v21.Data2 = 0u;
    v21.Data3 = 0u;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v9,
      &unk_1803854DA,
      v10,
      v11,
      (const struct _tlgWrapperByVal<8> *)&v21,
      (const struct _tlgWrapperByRef<16> *)v20,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByVal<1> *)v15,
      (const struct _tlgWrapperByVal<1> *)&v14,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v16);
  }
}

// ==================== 0x180173f0c: HNS::Service::Network::Namespace::LogEntityEvent(long,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Namespace::LogEntityEvent(HNSObject **this, unsigned int a2, char a3)
{
  HNSObject **v6; // rbx
  __m128i *v7; // rax
  unsigned int v8; // edx
  const struct _tlgProvider_t *v9; // rbx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  unsigned __int8 v14; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v15[3]; // [rsp+69h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+6Ch] [rbp-25h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-21h] BYREF
  __int64 v18; // [rsp+78h] [rbp-19h] BYREF
  _GUID *v19; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp-9h] BYREF
  _GUID v21; // [rsp+98h] [rbp+7h] BYREF
  __m128i v22; // [rsp+A8h] [rbp+17h] BYREF
  _GUID v23; // [rsp+B8h] [rbp+27h] BYREF

  v20[1] = -2;
  v6 = this + 130;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 137),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 130)) != 0 )
  {
    v22 = (__m128i)GUID_NULL;
    v7 = &v22;
  }
  else
  {
    HNSObject::Get<_GUID>(
      v6[7],
      &v21,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    v7 = (__m128i *)&v21;
  }
  v22 = *v7;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 145),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 138)) != 0 )
    v8 = 0;
  else
    v8 = Property<unsigned long>::get((Property<unsigned long> *)(this + 138));
  v9 = qword_180419708;
  if ( a3 != 0 )
  {
    if ( *(_DWORD *)qword_180419708 > 5u
      && (*((_QWORD *)qword_180419708 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)qword_180419708 + 3) & 0x400000000000LL) == *((_QWORD *)qword_180419708 + 3) )
    {
      v16 = a2;
      v18 = (__int64)&v22;
      v19 = (_GUID *)v8;
      v14 = Property<unsigned char>::get((Property<unsigned char> *)(this + 178));
      v15[0] = Property<unsigned char>::get((Property<unsigned char> *)(this + 146));
      v17 = Property<unsigned long>::get((Property<unsigned long> *)(this + 62));
      HNSObject::Get<_GUID>(
        *(this + 101),
        &v23,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
      v20[0] = &v23;
      v21.Data1 = 0x800u;
      v21.Data2 = 0u;
      v21.Data3 = 0u;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v9,
        &unk_18038560D,
        v10,
        v11,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapperByRef<16> *)v20,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapperByVal<1> *)v15,
        (const struct _tlgWrapperByVal<1> *)&v14,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByRef<16> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v16);
    }
  }
  else if ( *(_DWORD *)qword_180419708 > 5u
         && (*((_QWORD *)qword_180419708 + 2) & 0x400000000000LL) != 0
         && (*((_QWORD *)qword_180419708 + 3) & 0x400000000000LL) == *((_QWORD *)qword_180419708 + 3) )
  {
    v17 = a2;
    *(_QWORD *)&v21.Data1 = &v22;
    v20[0] = v8;
    v15[0] = Property<unsigned char>::get((Property<unsigned char> *)(this + 178));
    v14 = Property<unsigned char>::get((Property<unsigned char> *)(this + 146));
    v16 = Property<unsigned long>::get((Property<unsigned long> *)(this + 62));
    HNSObject::Get<_GUID>(
      *(this + 101),
      &v23,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
    v19 = &v23;
    v18 = 2048;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v9,
      &unk_180385574,
      v12,
      v13,
      (const struct _tlgWrapperByVal<8> *)&v18,
      (const struct _tlgWrapperByRef<16> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByVal<1> *)&v14,
      (const struct _tlgWrapperByVal<1> *)v15,
      (const struct _tlgWrapperByVal<8> *)v20,
      (const struct _tlgWrapperByRef<16> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v17);
  }
}

// ==================== 0x180174600: HNS::Service::Network::Namespace::Rehydrate(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Namespace::Rehydrate(HNSObject **this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rcx
  const unsigned __int16 *v6; // rax
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rbx
  _GUID *Activity; // rax
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v12; // rax
  volatile signed __int32 *v13; // rbx
  unsigned int v14; // eax
  const char *v15; // r9
  const char *v16; // [rsp+30h] [rbp-D8h]
  __int64 v17; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v18; // [rsp+80h] [rbp-88h]
  _GUID v19; // [rsp+88h] [rbp-80h] BYREF
  _GUID v20; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v21[42]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  HNSObject::Get<_GUID>(
    *(this + 101),
    &v19,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v21,
    "NamespaceActivity",
    v2);
  v21[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  v4 = 10;
  v5 = L"Rehydrate";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    --v4;
    if ( *++v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || v6 - L"Rehydrate" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  HNSTraceProvider::NamespaceActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 6 )
  {
    v15 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0017LL, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x71,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\namespace\\namespace.cpp",
      v15,
      (int)"Namespace is in Destroyed state. Unable to rehydrate.",
      v16);
  }
  if ( !HNS::Service::Interface::IResourceable::HasActivity((HNS::Service::Interface::IResourceable *)(this + 102)) )
  {
    v14 = wil::verify_hresult<long>((wil *)0x803B0017LL, v8);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\namespace\\namespace.cpp",
      (const char *)v14,
      (int)"Namespace doesnt have activity. Unable to rehydrate.",
      v16);
  }
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 145),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 138)) == 0 )
  {
    v10 = (__int64)*(this + 103);
    Activity = HNS::Service::Interface::IResourceable::GetActivity(
                 (HNS::Service::Interface::IResourceable *)(this + 102),
                 &v20);
    v12 = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Resource::ResourceManager::GetResource<25>(
                                                                                        v10,
                                                                                        &v17,
                                                                                        Activity);
    std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
      (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)(this + 186),
      v12);
    v13 = v18;
    if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v21,
    v9);
  v21[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
}

// ==================== 0x18017486c: HNS::Service::Network::Namespace::RemoveEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Namespace::RemoveEndpoint(RTL_SRWLOCK *this, const _GUID *a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  HNS::Service::Network::Namespace::RemoveEndpointUnderLock((HNS::Service::Network::Namespace *)this, a2);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
}

// ==================== 0x1801748dc: HNS::Service::Network::Namespace::RemoveEndpointUnderLock(_GUID const &) ====================
// Hidden C++ exception states: #wind=10
void __fastcall HNS::Service::Network::Namespace::RemoveEndpointUnderLock(HNSObject **this, __m128i *a2)
{
  bool v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rax
  __int64 v9; // rax
  int v10; // edx
  char *v11; // rcx
  char *i; // rsi
  char *v13; // r13
  __int64 *v14; // r15
  __int64 *v15; // rdi
  __int64 *v16; // rbx
  unsigned int v17; // edi
  __int64 v18; // rdi
  __int64 v19; // rax
  volatile signed __int32 *v20; // rdi
  __int64 **v21; // r8
  __int64 *v22; // rdx
  __int64 *j; // rax
  __int64 *v24; // r8
  void *v25; // rax
  PSRWLOCK *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rbx
  PSRWLOCK v29; // rbx
  unsigned int v30; // r15d
  HNS::Service::Network::Namespace *v31; // rcx
  const unsigned __int16 *v32; // r8
  PSRWLOCK v33; // rbx
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  int v37; // [rsp+28h] [rbp-E0h]
  __int64 v38; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v39; // [rsp+38h] [rbp-D0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h]
  HNS::Service::Core::NetworkEntityManager *v41; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v42; // [rsp+50h] [rbp-B8h]
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v44; // [rsp+60h] [rbp-A8h]
  HNSObjectList *v45; // [rsp+68h] [rbp-A0h]
  _QWORD v46[4]; // [rsp+70h] [rbp-98h]
  int v47; // [rsp+94h] [rbp-74h]
  __int64 *v48; // [rsp+98h] [rbp-70h]
  __int64 v49; // [rsp+A0h] [rbp-68h]
  __m128i v50; // [rsp+A8h] [rbp-60h]
  __m128i v51; // [rsp+B8h] [rbp-50h]
  __int64 v52; // [rsp+C8h] [rbp-40h]
  volatile signed __int32 *v53; // [rsp+D0h] [rbp-38h]
  _GUID v54; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 *v55[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v56; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v57; // [rsp+100h] [rbp-8h]
  _GUID v58; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v59[42]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v49 = -2;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v58,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59,
    "NamespaceActivity",
    v4);
  v59[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  v6 = 24;
  v7 = L"RemoveEndpointUnderLock";
  v8 = nullptr;
  while ( v6 != 1 )
  {
    --v6;
    if ( *++v7 == 0 )
    {
      v8 = v7;
      break;
    }
  }
  if ( v8 == nullptr || (v9 = v8 - L"RemoveEndpointUnderLock") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v5);
  v46[1] = L"RemoveEndpointUnderLock";
  v46[2] = v9;
  v50 = *(__m128i *)&v46[1];
  v51 = (__m128i)v58;
  HNSTraceProvider::NamespaceActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59);
  HNS::Service::Core::NetworkEntityManager::GetInstance(&v43);
  v11 = (char *)*(this + 189);
  for ( i = (char *)*(this + 188);
        i != v11 && (*(_QWORD *)i != a2->m128i_i64[0] || *((_QWORD *)i + 1) != a2->m128i_i64[1]);
        i += 16 )
  {
    ;
  }
  if ( i != v11 )
  {
    HNS::Service::Core::NetworkEntityManager::TryFindEndpoint(v43, &v38, a2);
    if ( v38 != 0 )
    {
      v13 = (char *)(this + 192);
      v14 = (__int64 *)*(this + 192);
      v15 = (__int64 *)v14[1];
      v46[3] = v15;
      v47 = 0;
      v16 = v14;
      v48 = v14;
      if ( *((_BYTE *)v15 + 25) == 0 )
      {
        do
        {
          if ( memcmp_0((char *)v15 + 28, a2, 0x10u) >= 0 )
          {
            v16 = v15;
            v48 = v15;
            v15 = (__int64 *)*v15;
          }
          else
          {
            v15 = (__int64 *)v15[2];
          }
        }
        while ( *((_BYTE *)v15 + 25) == 0 );
        v13 = (char *)(this + 192);
      }
      v17 = 0;
      if ( *((_BYTE *)v16 + 25) == 0 && memcmp_0(a2, (char *)v16 + 28, 0x10u) >= 0 && v16 != v14 )
      {
        v18 = v38;
        if ( *(_QWORD *)(v38 + 976) == 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3A,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\Endpoint.h",
            (const char *)0x803B0001LL,
            v37);
        v19 = *(_QWORD *)(v38 + 984);
        if ( v19 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
        v52 = *(_QWORD *)(v18 + 976);
        v20 = *(volatile signed __int32 **)(v18 + 984);
        v53 = v20;
        HNS::Service::Events::InternalEventManager::Unsubscribe(
          (HNS::Service::Events::InternalEventManager *)(v52 + 976),
          (const _GUID *)((char *)v16 + 44));
        if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
          if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
        }
        v21 = (__int64 **)v16[2];
        v17 = 0;
        v22 = v16;
        if ( *((_BYTE *)v21 + 25) != 0 )
        {
          for ( j = (__int64 *)v16[1]; *((_BYTE *)j + 25) == 0; j = (__int64 *)j[1] )
          {
            if ( v16 != (__int64 *)j[2] )
              break;
            v16 = j;
          }
        }
        else
        {
          v24 = *v21;
          if ( *((_BYTE *)v24 + 25) == 0 )
          {
            v22 = v16;
            do
              v24 = (__int64 *)*v24;
            while ( *((_BYTE *)v24 + 25) == 0 );
          }
        }
        v25 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,HNSObjectProperty>>>::_Extract(
                        v13,
                        v22);
        operator delete(v25, (const std::nothrow_t *)0x40);
      }
      v26 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 162));
      v27 = (i - (char *)*(this + 188)) >> 4;
      v54 = GUID_NULL;
      HNSObjectList::RemoveObjectIndex(*v26, v27, &v54);
      if ( v45 != nullptr )
        HNSObjectList::Release(v45);
      v28 = v38;
      if ( (unsigned int)HNSObject::PropertyExists(
                           *(HNSObject **)(v38 + 1248),
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v38 + 1192)) == 0 )
        HNSObject::DeleteProperty(
          *(HNSObject **)(v28 + 1248),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v28 + 1192));
      if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3
        || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 4 )
      {
        Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 154));
        v29 = SRWLock;
        v30 = HNSStringList::Count(SRWLock);
        *(_OWORD *)v55 = 0;
        v56 = 0;
        v57 = 7;
        LOWORD(v55[0]) = 0;
        if ( v30 != 0 )
        {
          do
          {
            HNSStringList::GetString(
              v29,
              v17,
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
            v32 = (const unsigned __int16 *)v55;
            if ( v57 > 7 )
              v32 = v55[0];
            HNS::Service::Network::Namespace::DetachEndpoint(v31, (const _GUID *)a2, v32, true);
            ++v17;
          }
          while ( v17 < v30 );
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
        if ( v29 != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)&v29[5], 0xFFFFFFFF) == 1 )
        {
          v33 = SRWLock;
          std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&SRWLock[2]);
          operator delete(v33, (const std::nothrow_t *)0x40);
        }
      }
      if ( Property<unsigned char>::get((Property<unsigned char> *)(this + 146)) != 0 )
      {
        HNSTraceProvider::TraceEnter("HNS::Service::Network::Namespace::DetachHostEndpoint", 0x2F7u);
        HNS::Service::Core::NetworkEntityManager::GetInstance(&v41);
        HNS::Service::Core::NetworkEntityManager::DetachEndpoint(v41, (const _GUID *)a2);
        HNSTraceProvider::TraceSuccess("HNS::Service::Network::Namespace::DetachHostEndpoint", 0x2FAu);
        if ( v42 != nullptr && _InterlockedExchangeAdd(v42 + 2, 0xFFFFFFFF) == 1 )
        {
          v34 = v42;
          (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
          if ( _InterlockedExchangeAdd(v34 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8LL))(v42);
        }
      }
    }
    memmove_0(i, i + 16, *(this + 189) - (HNSObject *)(i + 16));
    *(this + 189) = (HNSObject *)((char *)*(this + 189) - 16);
    if ( v39 != nullptr && _InterlockedExchangeAdd(v39 + 2, 0xFFFFFFFF) == 1 )
    {
      v35 = v39;
      (**(void (__fastcall ***)(volatile signed __int32 *))v39)(v39);
      if ( _InterlockedExchangeAdd(v35 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 8LL))(v39);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59,
    v10);
  if ( v44 != nullptr && _InterlockedExchangeAdd(v44 + 2, 0xFFFFFFFF) == 1 )
  {
    v36 = v44;
    (**(void (__fastcall ***)(volatile signed __int32 *))v44)(v44);
    if ( _InterlockedExchangeAdd(v36 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 8LL))(v44);
  }
  v59[0] = &HNSTraceProvider::NamespaceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59);
}

// ==================== 0x1801755a0: HNS::Service::Network::Namespace::Teardown(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Namespace::Teardown(HNS::Service::Network::Namespace *this)
{
  RTL_SRWLOCK *v2; // rsi
  int v3; // edx
  __m128i *i; // rbx
  unsigned int v5; // r15d
  HNS::Service::Resource::ResourceManager *v6; // rbx
  const _GUID *Activity; // rax
  volatile signed __int32 *v8; // rbx
  const struct _tlgProvider_t *v9; // rbx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  struct _tlgProvider_t *v12; // rbx
  int v13; // edx
  HNSObject *v14; // rcx
  unsigned int v15; // eax
  struct _tlgWrapperByRef<16> *v16; // [rsp+30h] [rbp-D8h]
  unsigned int v17; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp-A8h]
  _GUID v20; // [rsp+68h] [rbp-A0h] BYREF
  _GUID v21; // [rsp+78h] [rbp-90h] BYREF
  _GUID v22; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v23[42]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v24[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  _GUID *v25; // [rsp+208h] [rbp+100h]
  int v26; // [rsp+210h] [rbp+108h]
  int v27; // [rsp+214h] [rbp+10Ch]
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v18[3] = -2;
  v2 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v19 = v2;
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Namespace *)((char *)this + 496)) != 6 )
  {
    if ( (unsigned int)HNS::Service::Network::Namespace::ContainersCount(this) != 0 )
    {
      v15 = wil::verify_hresult<long>((wil *)0x803B0015LL, v3);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x148,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\namespace\\namespace.cpp",
        (const char *)v15,
        (int)"Namespace teardowm request failed as active containers are using the namespace",
        (const char *)v16);
    }
    v17 = 5;
    *(__m128i *)&v18[1] = *((__m128i *)this + 33);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 69),
      (HNS::Service::Network::Namespace *)((char *)this + 496),
      &v17,
      *((_DWORD *)this + 136),
      (_GUID *)&v18[1]);
    for ( i = *((__m128i **)this + 189);
          i != *((__m128i **)this + 188);
          HNS::Service::Network::Namespace::RemoveEndpointUnderLock((HNSObject **)this, i) )
    {
      --i;
    }
    if ( *((_QWORD *)this + 186) != 0 )
    {
      v5 = Property<unsigned long>::get((HNS::Service::Network::Namespace *)((char *)this + 1104));
      v6 = *((HNS::Service::Resource::ResourceManager **)this + 103);
      HNSObject::Get<_GUID>(
        *(HNSObject **)(*((_QWORD *)this + 186) + 1024LL),
        &v21,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)this + 186) + 968LL));
      Activity = HNS::Service::Interface::IResourceable::GetActivity(
                   (HNS::Service::Network::Namespace *)((char *)this + 816),
                   &v22);
      v20 = v21;
      HNS::Service::Resource::ResourceManager::DeallocateResource(v6, Activity, &v20);
      *((_QWORD *)this + 186) = 0;
      v8 = *((volatile signed __int32 **)this + 187);
      *((_QWORD *)this + 187) = 0;
      if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      HNSObject::DeleteProperty(*((HNSObject **)this + 145), (HNS::Service::Network::Namespace *)((char *)this + 1104));
      HNSObject::DeleteProperty(*((HNSObject **)this + 137), (HNS::Service::Network::Namespace *)((char *)this + 1040));
      v9 = qword_180419708;
      if ( *(_DWORD *)qword_180419708 > 5u )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)this + 101),
          &v20,
          (HNS::Service::Network::Namespace *)((char *)this + 752));
        v18[1] = &v20;
        v17 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          v9,
          &unk_1803858E9,
          v10,
          v11,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapperByRef<16> *)&v18[1]);
      }
    }
    else if ( Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)this + 1424)) != 0 )
    {
      v12 = qword_180419708;
      if ( *(_DWORD *)qword_180419708 > 3u )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)this + 101),
          &v20,
          (HNS::Service::Network::Namespace *)((char *)this + 752));
        v25 = &v20;
        v26 = 16;
        v27 = 0;
        tlgWriteTransfer_EventWriteTransfer(v12, &unk_18038588D, 0, 0, 3, v24);
      }
    }
    if ( HNS::Service::Interface::IResourceable::HasActivity((HNS::Service::Network::Namespace *)((char *)this + 816)) )
    {
      HNS::Service::Interface::IResourceable::GetActivity(
        (HNS::Service::Network::Namespace *)((char *)this + 816),
        &v22);
      HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v21, (HNS::Service::Network::Namespace *)((char *)this + 752));
      HNSTraceProvider::NetworkResourceActivity::Start<_GUID,unsigned short const (&)[9],_GUID>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
      HNS::Service::Network::Namespace::LogEntityEvent((HNSObject **)this, 0, 0);
      HNS::Service::Interface::IResourceableEntity::Teardown(this);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
        v13);
      v23[0] = &HNSTraceProvider::NetworkResourceActivity::`vftable';
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
    }
    v17 = 6;
    v14 = *((HNSObject **)this + 69);
    v20 = *((_GUID *)this + 33);
    HNSObject::Set<unsigned long>(
      v14,
      (HNS::Service::Network::Namespace *)((char *)this + 496),
      &v17,
      *((_DWORD *)this + 136),
      &v20);
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}


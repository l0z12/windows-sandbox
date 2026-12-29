// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_VFPOutBoundNATResource.c
// Functions: 10

// ==================== 0x180195ff0: HNS::Service::Resource::VFPOutBoundNATResource::~VFPOutBoundNATResource(void) ====================
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::~VFPOutBoundNATResource(
        HNS::Service::Resource::VFPOutBoundNATResource *this)
{
  HNSObject *v2; // rcx
  HNSObject *v3; // rcx
  HNSObject *v4; // rcx
  HNSObject *v5; // rcx
  HNSObject *v6; // rcx
  HNSObject *v7; // rcx
  HNSObject *v8; // rcx
  HNSObject *v9; // rcx
  _QWORD *v10; // rdi
  void *v11; // rcx
  _QWORD *v12; // rdi
  void *v13; // rcx
  _QWORD *v14; // rdi
  void *v15; // rcx

  VfpSnatPortManager::~VfpSnatPortManager((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 3272));
  VfpSnatPortManager::~VfpSnatPortManager((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 2576));
  VfpSnatPortManager::~VfpSnatPortManager((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1880));
  v2 = *((HNSObject **)this + 234);
  if ( v2 != nullptr )
    HNSObject::Release(v2);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1816));
  v3 = *((HNSObject **)this + 225);
  if ( v3 != nullptr )
    HNSObject::Release(v3);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1744));
  v4 = *((HNSObject **)this + 217);
  if ( v4 != nullptr )
    HNSObject::Release(v4);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680));
  std::vector<Property<_GUID>>::~vector<Property<_GUID>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1656));
  std::vector<Property<_GUID>>::~vector<Property<_GUID>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1632));
  v5 = *((HNSObject **)this + 203);
  if ( v5 != nullptr )
    HNSObject::Release(v5);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1568));
  v6 = *((HNSObject **)this + 195);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1504));
  v7 = *((HNSObject **)this + 187);
  if ( v7 != nullptr )
    HNSObject::Release(v7);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1440));
  v8 = *((HNSObject **)this + 179);
  if ( v8 != nullptr )
    HNSObject::Release(v8);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1376));
  v9 = *((HNSObject **)this + 171);
  if ( v9 != nullptr )
    HNSObject::Release(v9);
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1312));
  v10 = *(_QWORD **)(*((_QWORD *)this + 162) + 8LL);
  while ( *((_BYTE *)v10 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<enum HNS::Service::Policy::PolicyType>>::_Erase_tree<std::allocator<std::_Tree_node<enum HNS::Service::Policy::PolicyType,void *>>>(
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1296),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1296),
      (struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *> *)v10[2]);
    v11 = v10;
    v10 = (_QWORD *)*v10;
    operator delete(v11, (const std::nothrow_t *)0x20);
  }
  operator delete(*((void **)this + 162), (const std::nothrow_t *)0x20);
  v12 = *(_QWORD **)(*((_QWORD *)this + 160) + 8LL);
  while ( *((_BYTE *)v12 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<enum HNS::Service::Policy::PolicyType>>::_Erase_tree<std::allocator<std::_Tree_node<enum HNS::Service::Policy::PolicyType,void *>>>(
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1280),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1280),
      (struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *> *)v12[2]);
    v13 = v12;
    v12 = (_QWORD *)*v12;
    operator delete(v13, (const std::nothrow_t *)0x20);
  }
  operator delete(*((void **)this + 160), (const std::nothrow_t *)0x20);
  v14 = *(_QWORD **)(*((_QWORD *)this + 158) + 8LL);
  while ( *((_BYTE *)v14 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<enum HNS::Service::Policy::PolicyType>>::_Erase_tree<std::allocator<std::_Tree_node<enum HNS::Service::Policy::PolicyType,void *>>>(
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1264),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1264),
      (struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *> *)v14[2]);
    v15 = v14;
    v14 = (_QWORD *)*v14;
    operator delete(v15, (const std::nothrow_t *)0x20);
  }
  operator delete(*((void **)this + 158), (const std::nothrow_t *)0x20);
  HNS::Service::Resource::PolicyResource::~PolicyResource(this);
}

// ==================== 0x1801fab90: HNS::Service::Resource::VFPOutBoundNATResource::VFPOutBoundNATResource(HNS::Service::Resources::ResourceType,ulong,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet * const) ====================
// Hidden C++ exception states: #wind=17
HNS::Service::Resource::VFPOutBoundNATResource *__fastcall HNS::Service::Resource::VFPOutBoundNATResource::VFPOutBoundNATResource(
        HNS::Service::Resource::VFPOutBoundNATResource *this,
        ResourceType a2,
        unsigned int a3,
        HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *const a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax

  HNS::Service::Resource::PolicyResource::PolicyResource(this, a2, a3, a4);
  *(_QWORD *)this = &HNS::Service::Resource::VFPOutBoundNATResource::`vftable'{for `HNS::Service::Interface::IStorable'};
  *((_QWORD *)this + 4) = &HNS::Service::Resource::VFPOutBoundNATResource::`vftable'{for `HNS::Service::Interface::ILockable'};
  *((_QWORD *)this + 6) = &HNS::Service::Resource::VFPOutBoundNATResource::`vftable'{for `HNS::Service::Interface::ITraceable'};
  *((_QWORD *)this + 7) = &HNS::Service::Resource::VFPOutBoundNATResource::`vftable'{for `HNS::Service::Interface::IDiagnoseable'};
  *((_QWORD *)this + 32) = &HNS::Service::Resource::VFPOutBoundNATResource::`vftable'{for `HNS::Service::Events::IEventHandleable'};
  *((_QWORD *)this + 158) = 0;
  *((_QWORD *)this + 159) = 0;
  v6 = operator new(0x20u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 158) = v6;
  *((_QWORD *)this + 160) = 0;
  *((_QWORD *)this + 161) = 0;
  v7 = operator new(0x20u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 160) = v7;
  *((_QWORD *)this + 162) = 0;
  *((_QWORD *)this + 163) = 0;
  v8 = operator new(0x20u);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *((_QWORD *)this + 162) = v8;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1312));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1376));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1440));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1504));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1568));
  *((_QWORD *)this + 204) = 0;
  *((_QWORD *)this + 205) = 0;
  *((_QWORD *)this + 206) = 0;
  *((_QWORD *)this + 207) = 0;
  *((_QWORD *)this + 208) = 0;
  *((_QWORD *)this + 209) = 0;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1744));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1816));
  VfpSnatPortManager::VfpSnatPortManager((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1880));
  VfpSnatPortManager::VfpSnatPortManager((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 2576));
  VfpSnatPortManager::VfpSnatPortManager((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 3272));
  HNS::Service::Resource::VFPOutBoundNATResource::Load(this, a4);
  return this;
}

// ==================== 0x1801fade0: HNS::Service::Resource::VFPOutBoundNATResource::AllocatePortPools(ushort,IpAddress const &,bool) ====================
// Hidden C++ exception states: #wind=14
__int64 __fastcall HNS::Service::Resource::VFPOutBoundNATResource::AllocatePortPools(
        HNSObject **this,
        unsigned __int16 a2,
        const IpAddress *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 Ipv6Address; // rax
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int128 *v14; // rax
  __int64 v15; // rcx
  HNSObject **v16; // rbx
  __int16 v17; // di
  _QWORD *v18; // rax
  _GUID *SwitchId; // rbx
  _GUID *EndpointPortGuid; // rax
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  int v24; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v25; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+6Ch] [rbp-9Ch]
  struct Property<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v27; // [rsp+70h] [rbp-98h] BYREF
  struct VfpSnatPortManager *v28; // [rsp+78h] [rbp-90h] BYREF
  std::set<unsigned short, struct std::less<unsigned short>, class std::allocator<unsigned short>> *v29; // [rsp+80h] [rbp-88h] BYREF
  HNS::Service::Resource::PortResource *v30; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v31; // [rsp+90h] [rbp-78h]
  __m128i v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v34; // [rsp+B0h] [rbp-58h]
  __int64 v35[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v36; // [rsp+C8h] [rbp-40h]
  __m128i v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v39; // [rsp+F0h] [rbp-18h]
  int v40; // [rsp+100h] [rbp-8h]
  HNSObject **v41; // [rsp+108h] [rbp+0h]
  __int64 *v42; // [rsp+120h] [rbp+18h]
  __int64 v43; // [rsp+128h] [rbp+20h]
  __int64 *v44; // [rsp+130h] [rbp+28h] BYREF
  _GUID v45; // [rsp+140h] [rbp+38h] BYREF
  __m128i v46; // [rsp+158h] [rbp+50h] BYREF
  __m128i v47; // [rsp+168h] [rbp+60h] BYREF
  _GUID v48; // [rsp+178h] [rbp+70h] BYREF
  __int64 v49[8]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v50; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v51; // [rsp+1D8h] [rbp+D0h]
  _QWORD v52[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v53; // [rsp+1F8h] [rbp+F0h]
  unsigned __int64 v54; // [rsp+200h] [rbp+F8h]
  _OWORD v55[2]; // [rsp+208h] [rbp+100h] BYREF
  _GUID v56; // [rsp+228h] [rbp+120h] BYREF
  _GUID v57; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v58[32]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v59[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v60[32]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v61[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v62[32]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v43 = -2;
  v26 = 0;
  v29 = nullptr;
  v27 = nullptr;
  v28 = nullptr;
  HNS::Service::Resource::VFPOutBoundNATResource::GetSnatParams(
    (HNS::Service::Resource::VFPOutBoundNATResource *)this,
    a2,
    &v28,
    &v29,
    &v27);
  v55[0] = 0;
  v55[1] = _xmm;
  LOWORD(v55[0]) = 0;
  HNS::Service::Resource::PolicyResource::GetEndpoint(v6, &v33);
  v7 = v33;
  HNS::Service::Network::Endpoint::GetPortResource(v33, &v30);
  if ( Property<unsigned char>::get((Property<unsigned char> *)(this + 210)) != 0 )
  {
    Ipv6Address = HNS::Service::Network::Endpoint::GetIpv6Address(v7, (__int64)v59);
    v9 = 1;
  }
  else
  {
    Ipv6Address = HNS::Service::Network::Endpoint::GetIpAddress(v7, (__int64)v58);
    v9 = 2;
  }
  v26 = v9;
  v50 = 0;
  v51 = 0u;
  v50 = *(_OWORD *)Ipv6Address;
  v51 = *(_OWORD *)(Ipv6Address + 16);
  *(_QWORD *)(Ipv6Address + 16) = 0;
  *(_QWORD *)(Ipv6Address + 24) = 7;
  *(_WORD *)Ipv6Address = 0;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    v26 = v9;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59);
  HNSObject::Get<_GUID>(
    *(this + 128),
    &v45,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 121));
  v10 = GuidToString(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v62,
          &v45);
  v11 = IpAddress::ToString(a3, v61);
  v12 = (_QWORD *)std::operator+<unsigned short>(v60, v11, v10);
  v13 = v12[2];
  if ( v12[3] > 7u )
    v12 = (_QWORD *)*v12;
  v36.m128i_i64[0] = (__int64)v12;
  v36.m128i_i64[1] = v13;
  v14 = &v50;
  if ( *((_QWORD *)&v51 + 1) > 7u )
    v14 = (__int128 *)v50;
  v37.m128i_i64[0] = (__int64)v14;
  v37.m128i_i64[1] = v51;
  v46 = v36;
  v47 = v37;
  LOBYTE(v15) = Property<unsigned char>::get((Property<unsigned char> *)(this + 210)) != 0;
  VfpPort::GetNatPoolName(v15, a2, v55, &v47, &v46);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v61);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v62);
  v16 = (HNSObject **)v27;
  v48 = *((_GUID *)v27 + 2);
  HNSObject::Set<std::wstring>(
    *((HNSObject **)v27 + 7),
    v27,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55,
    *((_DWORD *)v27 + 12),
    &v48);
  v17 = Property<unsigned long>::get((Property<unsigned long> *)(this + 218));
  v44 = v49;
  v49[0] = (__int64)&std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>> (HNS::Service::Interface::ILockable::*)(void),HNS::Service::Resource::VFPOutBoundNATResource *>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>,>::`vftable';
  v49[1] = (__int64) HNS::Service::Interface::ILockable::`vcall'{24,{flat}};
  v49[2] = (__int64)this;
  v49[7] = (__int64)v49;
  v35[0] = (__int64)&v38;
  v32.m128i_i64[0] = (__int64)HNS::Service::Resource::VFPOutBoundNATResource::SnatPortEvent;
  v32.m128i_i32[2] = 0;
  v38 = (__int64)&std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,void (HNS::Service::Resource::VFPOutBoundNATResource::*)(unsigned short,unsigned short,unsigned short,bool),HNS::Service::Resource::VFPOutBoundNATResource *,std::_Ph<1> const &,std::_Ph<2> const &,std::_Ph<3> const &,std::_Ph<4> const &>,void,unsigned short,unsigned short,unsigned short,bool>::`vftable';
  v39 = v32;
  v40 = v53;
  v41 = this;
  v42 = &v38;
  HNSObject::Get<std::wstring>(
    v16[7],
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  v18 = v52;
  if ( v54 > 7 )
    v18 = (_QWORD *)v52[0];
  v32.m128i_i64[0] = (__int64)v18;
  v32.m128i_i64[1] = v53;
  SwitchId = HNS::Service::Resource::PortResource::GetSwitchId((HNSObject **)v30, &v56);
  EndpointPortGuid = HNS::Service::Resource::PortResource::GetEndpointPortGuid((HNSObject **)v30, &v57);
  *(__m128i *)v35 = v32;
  v25 = VfpSnatPortManager::Initialize(
          v28,
          (__int64)EndpointPortGuid,
          (__int64)SwitchId,
          (__int64)v35,
          (__int64)&v38,
          (__int64)v49,
          v24,
          v17);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
  std::set<unsigned short>::insert<0,0>(v29, &v44, &v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v50);
  if ( v31 != nullptr && _InterlockedExchangeAdd(v31 + 2, 0xFFFFFFFF) == 1 )
  {
    v21 = v31;
    (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
    if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
  }
  if ( v34 != nullptr && _InterlockedExchangeAdd(v34 + 2, 0xFFFFFFFF) == 1 )
  {
    v22 = v34;
    (**(void (__fastcall ***)(volatile signed __int32 *))v34)(v34);
    if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 8LL))(v34);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
  return v25;
}

// ==================== 0x1801fb2a0: HNS::Service::Resource::VFPOutBoundNATResource::AllocateResource(void) ====================
// Hidden C++ exception states: #wind=35
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall HNS::Service::Resource::VFPOutBoundNATResource::AllocateResource(
        HNS::Service::Resource::VFPOutBoundNATResource *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  bool v3; // zf
  char v4; // al
  __int64 v5; // rsi
  const IpAddress *v6; // rdx
  IpAddress *i; // rcx
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  __int64 MUXSettings; // rax
  MUXSettings *v11; // rcx
  volatile signed __int32 *v12; // r12
  volatile signed __int32 *v13; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **VFPInBoundNATSettings; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // r14
  volatile signed __int32 *v16; // r15
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  InternalL2ReWriteSettings *v20; // rsi
  __int64 v21; // rax
  volatile signed __int32 *v22; // rbx
  const unsigned __int16 *v23; // rcx
  const unsigned __int16 *v24; // rdx
  __int64 v25; // rbx
  __m128i v26; // xmm6
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rbx
  RTL_SRWLOCK *v31; // r14
  unsigned int v32; // ebx
  _QWORD *v33; // rdx
  IpAddress *v34; // r8
  __int64 v35; // rbx
  __int64 VFPPort; // rax
  __int64 v37; // rax
  __int64 v38; // rbx
  int v39; // r9d
  HNSObject **v40; // rbx
  __int64 Layer; // rax
  __int64 v42; // rbx
  int v43; // ebx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v44; // r8
  int v45; // ebx
  __int64 v46; // rax
  __int64 v47; // rbx
  int v48; // ebx
  volatile signed __int32 *v49; // r14
  volatile signed __int32 *v50; // rbx
  bool v51; // bl
  HNSObject *v52; // rcx
  const unsigned __int16 *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v56; // rsi
  __int64 v57; // rbx
  __int64 v58; // rbx
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *v60; // rbx
  __int64 v61; // rbx
  __int64 v62; // rbx
  __int64 v63; // rbx
  __int64 v64; // rbx
  __int64 v65; // rbx
  __int64 v66; // rbx
  int v68; // [rsp+28h] [rbp-E0h]
  int v69; // [rsp+28h] [rbp-E0h]
  _GUID *v70; // [rsp+38h] [rbp-D0h]
  _GUID *v71; // [rsp+38h] [rbp-D0h]
  bool v72; // [rsp+68h] [rbp-A0h]
  bool v73[2]; // [rsp+6Ah] [rbp-9Eh] BYREF
  int v74; // [rsp+6Ch] [rbp-9Ch]
  bool v75[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 PortPools; // [rsp+72h] [rbp-96h]
  unsigned __int16 v77; // [rsp+74h] [rbp-94h]
  unsigned __int16 v78; // [rsp+76h] [rbp-92h] BYREF
  unsigned __int16 v79; // [rsp+78h] [rbp-90h]
  unsigned __int16 v80; // [rsp+7Ah] [rbp-8Eh]
  __int64 *v81; // [rsp+80h] [rbp-88h]
  MUXSettings *v82; // [rsp+88h] [rbp-80h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v83; // [rsp+90h] [rbp-78h]
  __m128i v84; // [rsp+98h] [rbp-70h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v86; // [rsp+B0h] [rbp-58h]
  __m128i v87; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v88; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v89; // [rsp+D0h] [rbp-38h] BYREF
  int v90[4]; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v91; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v92[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v93; // [rsp+118h] [rbp+10h]
  __m128i v94; // [rsp+120h] [rbp+18h]
  __int64 v95; // [rsp+130h] [rbp+28h] BYREF
  volatile signed __int32 *v96; // [rsp+138h] [rbp+30h]
  __m128i v97; // [rsp+140h] [rbp+38h] BYREF
  __m128i v98; // [rsp+150h] [rbp+48h] BYREF
  __int64 v99[2]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v100; // [rsp+170h] [rbp+68h]
  __m128i v101; // [rsp+178h] [rbp+70h] BYREF
  __int64 v102; // [rsp+188h] [rbp+80h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v103; // [rsp+190h] [rbp+88h]
  _BYTE *v104; // [rsp+198h] [rbp+90h]
  int v105[4]; // [rsp+1A0h] [rbp+98h] BYREF
  __m128i v106; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v107[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v108; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v109; // [rsp+1E8h] [rbp+E0h]
  __m128i v110; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v111; // [rsp+208h] [rbp+100h]
  __int128 v112; // [rsp+218h] [rbp+110h]
  _GUID v113; // [rsp+228h] [rbp+120h] BYREF
  char v114[8]; // [rsp+238h] [rbp+130h] BYREF
  volatile signed __int32 *v115; // [rsp+240h] [rbp+138h]
  __int64 v116; // [rsp+248h] [rbp+140h] BYREF
  volatile signed __int32 *v117; // [rsp+250h] [rbp+148h]
  char v118[8]; // [rsp+258h] [rbp+150h] BYREF
  volatile signed __int32 *v119; // [rsp+260h] [rbp+158h]
  _GUID v120; // [rsp+268h] [rbp+160h] BYREF
  _GUID v121; // [rsp+278h] [rbp+170h] BYREF
  __int64 v122[2]; // [rsp+288h] [rbp+180h] BYREF
  __int64 v123[2]; // [rsp+298h] [rbp+190h] BYREF
  __int64 v124[2]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _GUID v125; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v126[16]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _GUID v127; // [rsp+2D8h] [rbp+1D0h] BYREF
  _GUID v128; // [rsp+2E8h] [rbp+1E0h] BYREF
  _GUID v129; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int64 v130[2]; // [rsp+308h] [rbp+200h] BYREF
  char v131[16]; // [rsp+318h] [rbp+210h] BYREF
  _GUID v132; // [rsp+328h] [rbp+220h] BYREF
  _GUID v133; // [rsp+338h] [rbp+230h] BYREF
  _GUID v134; // [rsp+348h] [rbp+240h] BYREF
  __int64 v135[2]; // [rsp+358h] [rbp+250h] BYREF
  _BYTE v136[16]; // [rsp+368h] [rbp+260h] BYREF
  _GUID v137; // [rsp+378h] [rbp+270h] BYREF
  _GUID v138; // [rsp+388h] [rbp+280h] BYREF
  _GUID v139; // [rsp+398h] [rbp+290h] BYREF
  __int64 v140[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _GUID v141; // [rsp+3B8h] [rbp+2B0h] BYREF
  _GUID v142; // [rsp+3C8h] [rbp+2C0h] BYREF
  _GUID v143; // [rsp+3D8h] [rbp+2D0h] BYREF
  _GUID v144; // [rsp+3E8h] [rbp+2E0h] BYREF
  _GUID v145; // [rsp+3F8h] [rbp+2F0h] BYREF
  _GUID v146; // [rsp+408h] [rbp+300h] BYREF
  _GUID v147; // [rsp+418h] [rbp+310h] BYREF
  _GUID v148; // [rsp+428h] [rbp+320h] BYREF
  _GUID v149; // [rsp+438h] [rbp+330h] BYREF
  char v150[8]; // [rsp+448h] [rbp+340h] BYREF
  volatile signed __int32 *v151; // [rsp+450h] [rbp+348h]
  char v152[8]; // [rsp+458h] [rbp+350h] BYREF
  volatile signed __int32 *v153; // [rsp+460h] [rbp+358h]
  __int64 v154; // [rsp+468h] [rbp+360h]
  int v156; // [rsp+478h] [rbp+370h] BYREF
  __int16 v157; // [rsp+47Ch] [rbp+374h]
  void **v158; // [rsp+480h] [rbp+378h] BYREF
  int v159; // [rsp+488h] [rbp+380h]
  _QWORD v160[4]; // [rsp+4A8h] [rbp+3A0h] BYREF
  _QWORD v161[4]; // [rsp+4C8h] [rbp+3C0h] BYREF
  _QWORD v162[4]; // [rsp+4E8h] [rbp+3E0h] BYREF
  _OWORD v163[2]; // [rsp+508h] [rbp+400h] BYREF
  _OWORD v164[2]; // [rsp+528h] [rbp+420h] BYREF
  unsigned __int16 *v165[4]; // [rsp+548h] [rbp+440h] BYREF
  unsigned __int16 *v166[4]; // [rsp+568h] [rbp+460h] BYREF
  _QWORD v167[4]; // [rsp+588h] [rbp+480h] BYREF
  unsigned __int16 *v168[4]; // [rsp+5A8h] [rbp+4A0h] BYREF
  void **v169; // [rsp+5C8h] [rbp+4C0h] BYREF
  int v170; // [rsp+5D0h] [rbp+4C8h]
  _OWORD v171[2]; // [rsp+5F0h] [rbp+4E8h] BYREF
  void **v172; // [rsp+610h] [rbp+508h] BYREF
  int v173; // [rsp+618h] [rbp+510h]
  void **v174; // [rsp+638h] [rbp+530h] BYREF
  int v175; // [rsp+640h] [rbp+538h]
  _QWORD v176[5]; // [rsp+660h] [rbp+558h] BYREF
  _BYTE v177[16]; // [rsp+688h] [rbp+580h] BYREF
  __int64 v178; // [rsp+698h] [rbp+590h]
  wil::details::in1diag3 *retaddr; // [rsp+700h] [rbp+5F8h]

  v154 = -2;
  v103 = a2;
  v83 = a2;
  v74 = 0;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::VFPOutBoundNATResource::AllocateResource", 0x124u);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 496)) == 0
    || (v3 = (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 496)) == 7,
        v4 = 1,
        v3) )
  {
    v4 = 0;
  }
  if ( v4 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x128,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
      (const char *)0x80070057LL,
      v68);
  v88 = 2;
  v113 = *((_GUID *)this + 33);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 69),
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 496),
    &v88,
    *((_DWORD *)this + 136),
    &v113);
  v169 = &IpAddress::`vftable';
  v170 = 0;
  v158 = &IpAddress::`vftable';
  v159 = 0;
  v98 = 0;
  v91 = 0;
  v87 = 0;
  v89 = 0;
  v97 = 0;
  *(__m128i *)v90 = 0;
  v101 = 0;
  v102 = 0;
  *(__m128i *)v99 = 0;
  v100 = 0;
  v156 = 0;
  v157 = 0;
  HNS::Service::Resource::PolicyResource::GetNetwork(this, &v85);
  HNS::Service::Resource::PolicyResource::GetEndpoint(this, &v95);
  v171[0] = 0;
  v171[1] = _xmm;
  LOWORD(v171[0]) = 0;
  *(__m128i *)v105 = 0;
  v106 = 0;
  v94 = 0;
  *(__m128i *)v92 = 0;
  v93 = 0;
  v174 = &IpAddress::`vftable';
  v175 = 0;
  v75[0] = false;
  v73[0] = false;
  HNS::Service::Resource::VFPOutBoundNATResource::GetCommonParams(
    this,
    (struct std::shared_ptr<HNS::Service::Resource::PortResource> *)&v98,
    (struct std::shared_ptr<HNS::Service::Resource::SDNSwitchResource> *)&v91,
    (struct std::shared_ptr<PortSettings> *)&v87,
    (struct std::shared_ptr<HNS::Service::Resource::HostPortResource> *)&v89,
    (struct std::shared_ptr<PortSettings> *)&v97,
    (struct std::shared_ptr<RdidSettings> *)v90);
  HNS::Service::Resource::VFPOutBoundNATResource::GetVipParams(this, (IpAddress *)&v169, (IpAddress *)&v158, v75, v73);
  HNS::Service::Resource::VFPOutBoundNATResource::InitializeExceptionList(
    this,
    (std::vector<IpPrefix, class std::allocator<IpPrefix>> *)&v101,
    (struct std::shared_ptr<HNS::Service::Network::BaseNetwork> *)&v85,
    (struct std::shared_ptr<HNS::Service::Resource::SDNSwitchResource> *)&v91,
    (struct std::shared_ptr<RdidSettings> *)v90);
  if ( v87.m128i_i64[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
      (const char *)0x803B0009LL,
      v69);
  v5 = v97.m128i_i64[0];
  if ( v97.m128i_i64[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x149,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
      (const char *)0x803B0009LL,
      v69);
  HNS::Service::Resource::VFPOutBoundNATResource::ParseExceptionList(
    this,
    (std::vector<IpPrefix, class std::allocator<IpPrefix>> *)&v101);
  HNS::Service::Resource::VFPOutBoundNATResource::ParseDestinationList(
    this,
    (std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v99);
  HNS::Service::Resource::PortResource::GetVFPPort(v98.m128i_i64[0], &v84);
  if ( Property<unsigned char>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680)) != 0 )
    v6 = (const IpAddress *)(v84.m128i_i64[0] + 112);
  else
    v6 = (const IpAddress *)(v84.m128i_i64[0] + 72);
  for ( i = (IpAddress *)v99[0]; i != (IpAddress *)v99[1]; i = (IpAddress *)(v8 + 48) )
  {
    if ( IpAddress::operator==(i, v6) )
    {
      *((_BYTE *)this + 1808) = 1;
      break;
    }
  }
  PortPools = HNS::Service::Resource::VFPOutBoundNATResource::AllocatePortPools(
                (HNSObject **)this,
                6u,
                (const IpAddress *)&v158);
  v77 = HNS::Service::Resource::VFPOutBoundNATResource::AllocatePortPools(
          (HNSObject **)this,
          0x11u,
          (const IpAddress *)&v158);
  v9 = Property<unsigned char>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680));
  v79 = HNS::Service::Resource::VFPOutBoundNATResource::AllocatePortPools(
          (HNSObject **)this,
          v9 != 0 ? 58 : 1,
          (const IpAddress *)&v158);
  MUXSettings = PortSettings::GetMUXSettings(v5, v114);
  v82 = *(MUXSettings **)MUXSettings;
  v11 = v82;
  v12 = *(volatile signed __int32 **)(MUXSettings + 8);
  *(_QWORD *)MUXSettings = 0;
  *(_QWORD *)(MUXSettings + 8) = 0;
  *(_QWORD *)v105 = v11;
  *(_QWORD *)&v105[2] = v12;
  v13 = v115;
  if ( v115 != nullptr && _InterlockedExchangeAdd(v115 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
  }
  wil::details::in1diag3::Throw_HrIfNullMsg<std::shared_ptr<HNS::Service::Resource::SwitchResource>,0>(
    retaddr,
    (void *)0x164,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
    (const char *)0x803B0009LL,
    (int)v105,
    (const struct std::shared_ptr<HNS::Service::Resource::SwitchResource> *)"MUX settings not found.",
    (const char *)v70);
  VFPInBoundNATSettings = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)PortSettings::GetVFPInBoundNATSettings(v87.m128i_i64[0], &v116);
  v83 = *VFPInBoundNATSettings;
  v15 = v83;
  v16 = (volatile signed __int32 *)VFPInBoundNATSettings[1];
  *VFPInBoundNATSettings = nullptr;
  VFPInBoundNATSettings[1] = nullptr;
  v106.m128i_i64[0] = (__int64)v15;
  v106.m128i_i64[1] = (__int64)v16;
  v17 = v117;
  if ( v117 != nullptr && _InterlockedExchangeAdd(v117 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
  wil::details::in1diag3::Throw_HrIfNullMsg<std::shared_ptr<HNS::Service::Resource::SwitchResource>,0>(
    retaddr,
    (void *)0x168,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
    (const char *)0x803B0009LL,
    (int)&v106,
    (const struct std::shared_ptr<HNS::Service::Resource::SwitchResource> *)"Inbound nat settings not found",
    (const char *)v71);
  v18 = *(_QWORD *)(v95 + 1864);
  if ( v18 != 0 )
  {
    LODWORD(v81) = Property<unsigned long>::get((Property<unsigned long> *)(v18 + 1696));
    if ( (unsigned int)((_DWORD)v81 - 1) <= 0xFFD && *(_DWORD *)(v85 + 1016) == 4 )
    {
      v19 = PortSettings::GetL2ReWriteSettings(v87.m128i_i64[0], v118);
      v20 = *(InternalL2ReWriteSettings **)v19;
      v21 = *(_QWORD *)(v19 + 8);
      *(_QWORD *)v19 = 0;
      *(_QWORD *)(v19 + 8) = 0;
      v94.m128i_i64[0] = (__int64)v20;
      v94.m128i_i64[1] = v21;
      v22 = v119;
      if ( v119 != nullptr && _InterlockedExchangeAdd(v119 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
        if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
      }
      v176[0] = &IpAddress::`vftable';
      IpAddress::operator=((IpAddress *)v176, (const struct IpAddress *)(v91.m128i_i64[0] + 1928));
      HNS::Service::Network::Endpoint::GetIpAddress(v95, (__int64)v165);
      v172 = &IpAddress::`vftable';
      v173 = 0;
      v23 = (const unsigned __int16 *)v165;
      if ( v165[3] > (unsigned __int16 *)7 )
        v23 = v165[0];
      IpAddress::Parse(v23, (IpAddress *)&v172);
      InternalL2ReWriteSettings::CreateOutboundRules(v20, (const IpAddress *)v176);
      if ( IpAddress::operator==((IpAddress *)&v172, (const IpAddress *)v176) )
        InternalL2ReWriteSettings::CreateExceptionPortRules(
          v20,
          (const std::vector<IpPrefix, class std::allocator<IpPrefix>> *)&v101,
          (unsigned __int16)v81);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v165);
    }
  }
  HNSObject::Get<std::wstring>(
    *(HNSObject **)(v89.m128i_i64[0] + 1304),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v166,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v89.m128i_i64[0] + 1248));
  v24 = (const unsigned __int16 *)v166;
  if ( v166[3] > (unsigned __int16 *)7 )
    v24 = v166[0];
  MacAddress::Parse((MacAddress *)&v156, v24);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v166);
  v25 = v85;
  v72 = *(_DWORD *)(v85 + 1016) == 8;
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 128),
    &v120,
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 968));
  v81 = v107;
  *(__m128i *)v107 = 0;
  if ( v84.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v84.m128i_i64[1] + 8));
  v26 = v84;
  *(__m128i *)v107 = v84;
  HNSObject::Get<std::wstring>(
    *((HNSObject **)this + 187),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162,
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1440));
  v27 = v162;
  if ( v162[3] > 7u )
    v27 = (_QWORD *)v162[0];
  *(_QWORD *)&v111 = v27;
  *((_QWORD *)&v111 + 1) = v162[2];
  HNSObject::Get<std::wstring>(
    *((HNSObject **)this + 179),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v161,
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1376));
  v28 = v161;
  if ( v161[3] > 7u )
    v28 = (_QWORD *)v161[0];
  *(_QWORD *)&v112 = v28;
  *((_QWORD *)&v112 + 1) = v161[2];
  HNSObject::Get<std::wstring>(
    *((HNSObject **)this + 171),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v160,
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1312));
  v74 = 992;
  v29 = v160;
  if ( v160[3] > 7u )
    v29 = (_QWORD *)v160[0];
  *(_QWORD *)&v109 = v29;
  *((_QWORD *)&v109 + 1) = v160[2];
  v121 = v120;
  *(__int128 *)v122 = v111;
  *(__int128 *)v123 = v112;
  *(__int128 *)v124 = v109;
  VFPInBoundNATSettings::CreateOutBoundNATPortRules(
    v15,
    (std::vector<IpPrefix, class std::allocator<IpPrefix>> *)&v101,
    (__int64)v99,
    (__int64)v124,
    (__int64)v123,
    (__int64)v122,
    (__int64)v107,
    &v121,
    v72);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v160);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v161);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162);
  if ( *(_DWORD *)(v25 + 1016) == 8 && *((_BYTE *)this + 1808) != 0 )
  {
    HNSObject::Get<_GUID>(
      *(HNSObject **)(v85 + 808),
      &v125,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v85 + 752));
    GuidToString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v167,
      &v125);
    v108 = 0;
    if ( v84.m128i_i64[1] != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v84.m128i_i64[1] + 8));
      v26 = v84;
    }
    v108 = v26;
    v30 = v87.m128i_i64[0];
    v31 = (RTL_SRWLOCK *)(v87.m128i_i64[0] + 408);
    AcquireSRWLockShared((PSRWLOCK)(v87.m128i_i64[0] + 408));
    if ( *(_QWORD *)(v30 + 328) != 0 )
      v32 = *(_DWORD *)(**(_QWORD **)(v87.m128i_i64[0] + 320) + 16LL);
    else
      v32 = 0;
    if ( v31 != nullptr )
      ReleaseSRWLockShared(v31);
    v33 = v167;
    if ( v167[3] > 7u )
      v33 = (_QWORD *)v167[0];
    v15 = v83;
    VFPInBoundNATSettings::CreatePaRouteMapEncapRules(v83, v33, v32, &v169, &v108);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v167);
  }
  v78 = 0;
  if ( Property<unsigned char>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680)) != 0 )
    v34 = (IpAddress *)(v84.m128i_i64[0] + 112);
  else
    v34 = (IpAddress *)(v84.m128i_i64[0] + 72);
  std::vector<IpEndpoint>::_Emplace_reallocate<IpAddress &,unsigned short>(
    (std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v92,
    nullptr,
    v34,
    &v78);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 128),
    &v127,
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 968));
  v83 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v85 + 752);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(v85 + 808),
    &v128,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v85 + 752));
  v35 = v89.m128i_i64[0];
  VFPPort = HNS::Service::Resource::PortResource::GetVFPPort(v89.m128i_i64[0], v126);
  v129 = v127;
  *(_GUID *)v130 = v128;
  v80 = PortPools + 63;
  MUXSettings::CreatePortRules(
    (int)v82,
    PortPools,
    (unsigned __int16)(PortPools + 63),
    6,
    (IpAddress *)&v158,
    VFPPort,
    (__int64)v92,
    (__int64)v130,
    &v129,
    0);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 128),
    &v132,
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 968));
  HNSObject::Get<_GUID>(*((HNSObject **)v83 + 7), &v133, v83);
  v37 = HNS::Service::Resource::PortResource::GetVFPPort(v35, v131);
  v134 = v132;
  *(_GUID *)v135 = v133;
  LOWORD(v81) = v77 + 63;
  MUXSettings::CreatePortRules(
    (int)v82,
    v77,
    (unsigned __int16)(v77 + 63),
    17,
    (IpAddress *)&v158,
    v37,
    (__int64)v92,
    (__int64)v135,
    &v134,
    0);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 128),
    &v137,
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 968));
  HNSObject::Get<_GUID>(*((HNSObject **)v83 + 7), &v138, v83);
  v104 = v136;
  v38 = HNS::Service::Resource::PortResource::GetVFPPort(v35, v136);
  v139 = v137;
  *(_GUID *)v140 = v138;
  LOWORD(v39) = Property<unsigned char>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680)) != 0
              ? 58
              : 1;
  MUXSettings::CreatePortRules(
    (int)v82,
    v79,
    v79 + 63,
    v39,
    (IpAddress *)&v158,
    v38,
    (__int64)v92,
    (__int64)v140,
    &v139,
    0);
  if ( *((_BYTE *)this + 1808) != 0 )
  {
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 128),
      &v141,
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 968));
    v40 = (HNSObject **)v83;
    HNSObject::Get<_GUID>(*((HNSObject **)v83 + 7), &v142, v83);
    v143 = v141;
    v144 = v142;
    VFPInBoundNATSettings::CreateLoopbackNatPortRules(
      v15,
      PortPools,
      v80,
      6u,
      (const IpAddress *)&v158,
      (const std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v92,
      &v144,
      &v143);
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 128),
      &v145,
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 968));
    HNSObject::Get<_GUID>(
      v40[7],
      &v146,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
    v147 = v145;
    v148 = v146;
    VFPInBoundNATSettings::CreateLoopbackNatPortRules(
      v15,
      v77,
      (unsigned __int16)v81,
      0x11u,
      (const IpAddress *)&v158,
      (const std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v92,
      &v148,
      &v147);
  }
  if ( Property<unsigned char>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1816)) != 0 )
  {
    if ( Property<unsigned char>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680)) != 0 )
    {
      Layer = HNS::Service::Network::BaseNetwork::GetLayer(v85, v152);
      v74 = 993;
      v42 = *(_QWORD *)Layer;
      if ( (unsigned int)HNSObject::PropertyExists(
                           *(HNSObject **)(*(_QWORD *)Layer + 1448LL),
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)Layer + 1392LL)) != 0 )
      {
        v164[0] = 0;
        v164[1] = _xmm;
        LOWORD(v164[0]) = 0;
        v43 = 2017;
      }
      else
      {
        HNSObject::Get<std::wstring>(
          *(HNSObject **)(v42 + 1448),
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v164,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v42 + 1392));
        v43 = 4065;
      }
      v44 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v164;
      v45 = v43 | 2;
    }
    else
    {
      v46 = HNS::Service::Network::BaseNetwork::GetLayer(v85, v150);
      v74 = 996;
      v47 = *(_QWORD *)v46;
      if ( (unsigned int)HNSObject::PropertyExists(
                           *(HNSObject **)(*(_QWORD *)v46 + 1384LL),
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)v46 + 1328LL)) != 0 )
      {
        v163[0] = 0;
        v163[1] = _xmm;
        LOWORD(v163[0]) = 0;
        v48 = 5092;
      }
      else
      {
        HNSObject::Get<std::wstring>(
          *(HNSObject **)(v47 + 1384),
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v163,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v47 + 1328));
        v48 = 13284;
      }
      v44 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v163;
      v45 = v48 | 8;
    }
    v74 = v45;
    v149 = *((_GUID *)this + 100);
    HNSObject::Set<std::wstring>(
      *((HNSObject **)this + 203),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1568),
      v44,
      *((_DWORD *)this + 404),
      &v149);
    if ( (v45 & 8) != 0 )
    {
      v45 &= ~8u;
      v74 = v45;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v163);
    }
    if ( (v45 & 4) != 0 )
    {
      v45 &= ~4u;
      v74 = v45;
      v49 = v151;
      if ( v151 != nullptr )
      {
        if ( _InterlockedExchangeAdd(v151 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v49)(v49);
          if ( _InterlockedExchangeAdd(v49 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 8LL))(v49);
        }
        v45 = v74;
      }
    }
    if ( (v45 & 2) != 0 )
    {
      v45 &= ~2u;
      v74 = v45;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v164);
    }
    if ( (v45 & 1) != 0 )
    {
      v50 = v153;
      if ( v153 != nullptr && _InterlockedExchangeAdd(v153 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v50)(v50);
        if ( _InterlockedExchangeAdd(v50 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 8LL))(v50);
      }
    }
    HNSObject::Get<std::wstring>(
      *((HNSObject **)this + 203),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v177,
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1568));
    v51 = v178 == 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v177);
    v52 = *((HNSObject **)this + 203);
    if ( v51 )
    {
      HNSObject::DeleteProperty(v52, (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1568));
    }
    else
    {
      HNSObject::Get<std::wstring>(
        v52,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v168,
        (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1568));
      v53 = (const unsigned __int16 *)v168;
      if ( v168[3] > (unsigned __int16 *)7 )
        v53 = v168[0];
      IpAddress::Parse(v53, (IpAddress *)&v174);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v168);
      MUXSettings::AddVIPRoute(
        v82,
        (const _NET_LUID_LH *)(v89.m128i_i64[0] + 3136),
        (const IpAddress *)&v158,
        (const IpAddress *)&v174);
    }
  }
  v54 = *(_QWORD *)&v90[2];
  if ( *(_QWORD *)&v90[2] != 0 )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v90[2] + 8LL), 1u);
  v110 = *(__m128i *)v90;
  HNS::Service::Resource::SDNSwitchResource::ApplyPortSettings(v54, &v110);
  HNS::Service::Resource::PolicyResource::AllocateResource(this, &v82);
  if ( v82 != nullptr )
    HNSObject::Release(v82);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPOutBoundNATResource::AllocateResource", 0x1CAu);
  v55 = *((_QWORD *)this + 118);
  v56 = v103;
  *(_QWORD *)v103 = v55;
  if ( v55 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v55 + 16), 1u);
  if ( v84.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v84.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v57 = v84.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v84.m128i_i64[1])(v84.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84.m128i_i64[1] + 8LL))(v84.m128i_i64[1]);
  }
  std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)v92);
  if ( v94.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v94.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v58 = v94.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v94.m128i_i64[1])(v94.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v94.m128i_i64[1] + 8LL))(v94.m128i_i64[1]);
  }
  if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
    if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  }
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
  if ( v96 != nullptr && _InterlockedExchangeAdd(v96 + 2, 0xFFFFFFFF) == 1 )
  {
    v59 = v96;
    (**(void (__fastcall ***)(volatile signed __int32 *))v96)(v96);
    if ( _InterlockedExchangeAdd(v59 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 8LL))(v96);
  }
  if ( v86 != nullptr && _InterlockedExchangeAdd(v86 + 2, 0xFFFFFFFF) == 1 )
  {
    v60 = v86;
    (**(void (__fastcall ***)(volatile signed __int32 *))v86)(v86);
    if ( _InterlockedExchangeAdd(v60 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 8LL))(v86);
  }
  std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)v99);
  std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)&v101);
  if ( *(_QWORD *)&v90[2] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v90[2] + 8LL), 0xFFFFFFFF) == 1 )
  {
    v61 = *(_QWORD *)&v90[2];
    (***(void (__fastcall ****)(_QWORD))&v90[2])(*(_QWORD *)&v90[2]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v61 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v90[2] + 8LL))(*(_QWORD *)&v90[2]);
  }
  if ( v97.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v97.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v62 = v97.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v97.m128i_i64[1])(v97.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v97.m128i_i64[1] + 8LL))(v97.m128i_i64[1]);
  }
  if ( v89.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v89.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v63 = v89.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v89.m128i_i64[1])(v89.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89.m128i_i64[1] + 8LL))(v89.m128i_i64[1]);
  }
  if ( v87.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v87.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v64 = v87.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v87.m128i_i64[1])(v87.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87.m128i_i64[1] + 8LL))(v87.m128i_i64[1]);
  }
  if ( v91.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v91.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v65 = v91.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v91.m128i_i64[1])(v91.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v91.m128i_i64[1] + 8LL))(v91.m128i_i64[1]);
  }
  if ( v98.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v98.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v66 = v98.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v98.m128i_i64[1])(v98.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v98.m128i_i64[1] + 8LL))(v98.m128i_i64[1]);
  }
  if ( this != (HNS::Service::Resource::VFPOutBoundNATResource *)-40LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  return v56;
}

// ==================== 0x1801fd290: HNS::Service::Resource::VFPOutBoundNATResource::DeallocateResource(void) ====================
// Hidden C++ exception states: #wind=18
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::DeallocateResource(
        HNS::Service::Resource::VFPOutBoundNATResource *this)
{
  HNS::Service::Resource::VFPOutBoundNATResource *v1; // r14
  RTL_SRWLOCK *v2; // r12
  unsigned __int64 *MUXSettings; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  const unsigned __int16 *v7; // rdx
  VFPInBoundNATSettings *v8; // rbx
  char v9; // r13
  __int64 v10; // r8
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rcx
  wil *v14; // rcx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v24; // eax
  int v25; // edx
  const char *v26; // r9
  int v27; // [rsp+20h] [rbp-2B8h]
  bool v28; // [rsp+50h] [rbp-288h] BYREF
  bool v29; // [rsp+51h] [rbp-287h] BYREF
  unsigned int v30[3]; // [rsp+54h] [rbp-284h] BYREF
  __m128i v31; // [rsp+60h] [rbp-278h] BYREF
  VFPInBoundNATSettings *v32; // [rsp+70h] [rbp-268h] BYREF
  volatile signed __int32 *v33; // [rsp+78h] [rbp-260h]
  __m128i v34; // [rsp+80h] [rbp-258h] BYREF
  __m128i v35; // [rsp+90h] [rbp-248h] BYREF
  unsigned __int128 v36; // [rsp+A0h] [rbp-238h]
  __m128i v37; // [rsp+B0h] [rbp-228h] BYREF
  __m128i v38; // [rsp+C0h] [rbp-218h] BYREF
  __m128i v39; // [rsp+D0h] [rbp-208h] BYREF
  __m128i v40; // [rsp+E0h] [rbp-1F8h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-1E8h] BYREF
  volatile signed __int32 *v42; // [rsp+F8h] [rbp-1E0h]
  RTL_SRWLOCK *v43; // [rsp+100h] [rbp-1D8h]
  HNS::Service::Resource::VFPOutBoundNATResource *v44; // [rsp+108h] [rbp-1D0h]
  __int64 v45[2]; // [rsp+110h] [rbp-1C8h] BYREF
  __m128i v46; // [rsp+120h] [rbp-1B8h] BYREF
  __m128i v47; // [rsp+130h] [rbp-1A8h] BYREF
  __int64 v48; // [rsp+140h] [rbp-198h]
  __int64 v49[2]; // [rsp+148h] [rbp-190h] BYREF
  __int64 v50; // [rsp+158h] [rbp-180h]
  _QWORD v51[2]; // [rsp+160h] [rbp-178h] BYREF
  __m128i v52; // [rsp+170h] [rbp-168h] BYREF
  _QWORD v53[6]; // [rsp+180h] [rbp-158h] BYREF
  _GUID v54; // [rsp+1B0h] [rbp-128h] BYREF
  _BYTE v55[8]; // [rsp+1C0h] [rbp-118h] BYREF
  volatile signed __int32 *v56; // [rsp+1C8h] [rbp-110h]
  _GUID v57; // [rsp+1D0h] [rbp-108h] BYREF
  _GUID v58; // [rsp+1E0h] [rbp-F8h] BYREF
  _BYTE v59[8]; // [rsp+1F0h] [rbp-E8h] BYREF
  volatile signed __int32 *v60; // [rsp+1F8h] [rbp-E0h]
  void **v61; // [rsp+200h] [rbp-D8h] BYREF
  int v62; // [rsp+228h] [rbp-B0h] BYREF
  __int16 v63; // [rsp+22Ch] [rbp-ACh]
  char v64; // [rsp+22Eh] [rbp-AAh] BYREF
  int v65; // [rsp+230h] [rbp-A8h] BYREF
  __int16 v66; // [rsp+234h] [rbp-A4h]
  void **v67; // [rsp+238h] [rbp-A0h] BYREF
  int v68; // [rsp+240h] [rbp-98h]
  unsigned __int16 *v69[4]; // [rsp+260h] [rbp-78h] BYREF
  void **v70; // [rsp+280h] [rbp-58h] BYREF
  int v71; // [rsp+288h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v53[3] = -2;
  v1 = this;
  v44 = this;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::VFPOutBoundNATResource::DeallocateResource", 0x293u);
  v2 = (RTL_SRWLOCK *)((char *)v1 + 40);
  v43 = (RTL_SRWLOCK *)((char *)v1 + 40);
  AcquireSRWLockExclusive((PSRWLOCK)v1 + 5);
  v53[4] = (char *)v1 + 40;
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 496)) == 2
    || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 496)) == 3 )
  {
    v30[0] = 4;
    v54 = *((_GUID *)v1 + 33);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)v1 + 69),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 496),
      v30,
      *((_DWORD *)v1 + 136),
      &v54);
    try
    {
      v70 = &IpAddress::`vftable';
      v71 = 0;
      v67 = &IpAddress::`vftable';
      v68 = 0;
      v40 = 0;
      v39 = 0;
      v38 = 0;
      v37 = 0;
      v34 = 0;
      v31 = 0;
      v47 = 0;
      v48 = 0;
      v36 = 0;
      *(__m128i *)v49 = 0;
      v50 = 0;
      HNS::Service::Resource::PolicyResource::GetNetwork(v1, &v41);
      HNS::Service::Resource::PolicyResource::GetEndpoint(v1, v59);
      v29 = false;
      v28 = false;
      HNS::Service::Resource::VFPOutBoundNATResource::GetCommonParams(
        v1,
        (struct std::shared_ptr<HNS::Service::Resource::PortResource> *)&v40,
        (struct std::shared_ptr<HNS::Service::Resource::SDNSwitchResource> *)&v39,
        (struct std::shared_ptr<PortSettings> *)&v38,
        (struct std::shared_ptr<HNS::Service::Resource::HostPortResource> *)&v37,
        (struct std::shared_ptr<PortSettings> *)&v34,
        (struct std::shared_ptr<RdidSettings> *)&v31);
      HNS::Service::Resource::VFPOutBoundNATResource::GetVipParams(v1, (IpAddress *)&v70, (IpAddress *)&v67, &v29, &v28);
      HNS::Service::Resource::VFPOutBoundNATResource::InitializeExceptionList(
        v1,
        (std::vector<IpPrefix, class std::allocator<IpPrefix>> *)&v47,
        (struct std::shared_ptr<HNS::Service::Network::BaseNetwork> *)&v41,
        (struct std::shared_ptr<HNS::Service::Resource::SDNSwitchResource> *)&v39,
        (struct std::shared_ptr<RdidSettings> *)&v31);
      HNS::Service::Resource::VFPOutBoundNATResource::ParseExceptionList(
        v1,
        (std::vector<IpPrefix, class std::allocator<IpPrefix>> *)&v47);
      HNS::Service::Resource::VFPOutBoundNATResource::ParseDestinationList(
        v1,
        (std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v49);
      VfpSnatPortManager::UnInitialize((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 1880));
      VfpSnatPortManager::UnInitialize((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 2576));
      VfpSnatPortManager::UnInitialize((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 3272));
      if ( v38.m128i_i64[0] != 0 && v34.m128i_i64[0] != 0 )
      {
        PortSettings::GetVFPInBoundNATSettings(v38.m128i_i64[0], &v32);
        MUXSettings = (unsigned __int64 *)PortSettings::GetMUXSettings(v34.m128i_i64[0], v55);
        v4 = *MUXSettings;
        v5 = MUXSettings[1];
        *MUXSettings = 0;
        MUXSettings[1] = 0;
        v36 = __PAIR128__(v5, v4);
        v6 = v56;
        if ( v56 != nullptr && _InterlockedExchangeAdd(v56 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
          if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
        }
        v65 = 0;
        v66 = 0;
        HNSObject::Get<std::wstring>(
          *(HNSObject **)(v37.m128i_i64[0] + 1304),
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v37.m128i_i64[0] + 1248));
        v7 = (const unsigned __int16 *)v69;
        if ( v69[3] > (unsigned __int16 *)7 )
          v7 = v69[0];
        MacAddress::Parse((MacAddress *)&v65, v7);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69);
        HNS::Service::Resource::PortResource::GetVFPPort(v40.m128i_i64[0], &v35);
        v8 = v32;
        if ( v32 != nullptr )
        {
          v9 = *(_DWORD *)(v41 + 1016) == 8;
          HNSObject::Get<_GUID>(
            *((HNSObject **)v1 + 128),
            &v57,
            (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 968));
          *(__m128i *)v45 = 0;
          if ( v35.m128i_i64[1] != 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v35.m128i_i64[1] + 8), 1u);
            v8 = v32;
          }
          *(__m128i *)v45 = v35;
          v58 = v57;
          VFPInBoundNATSettings::CleanupOutboundPortRules(
            v8,
            (std::vector<IpPrefix, class std::allocator<IpPrefix>> *)&v47,
            (__int64)v49,
            (__int64)v45,
            &v58,
            v9);
          if ( *(_DWORD *)(v41 + 1016) == 8 && *((_BYTE *)v1 + 1808) != 0 )
          {
            v10 = (unsigned __int16)v68;
            v46 = 0;
            if ( v35.m128i_i64[1] != 0 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v35.m128i_i64[1] + 8), 1u);
              v8 = v32;
            }
            v46 = v35;
            VFPInBoundNATSettings::CleanupPaRouteMapEncapRules(v8, &v46, v10);
          }
        }
        v62 = 1114118;
        v63 = 1;
        v51[0] = &v62;
        v51[1] = &v64;
        std::vector<unsigned short>::vector<unsigned short>(v53, v51);
        if ( Property<unsigned char>::get((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)v1 + 1680)) != 0 )
          *(_WORD *)(v53[0] + 4LL) = 58;
        v61 = &IpAddress::`vftable';
        IpAddress::operator=((IpAddress *)&v61, (const struct IpAddress *)&v67);
        HNS::Service::Resource::VFPOutBoundNATResource::CleanupSettings(v1);
        std::vector<unsigned short>::~vector<unsigned short>((std::vector<unsigned short, class std::allocator<unsigned short>> *)v53);
        v11 = (volatile signed __int32 *)v35.m128i_i64[1];
        if ( v35.m128i_i64[1] != 0
          && _InterlockedExchangeAdd((volatile signed __int32 *)(v35.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
          if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
        }
        if ( v33 != nullptr && _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
        {
          v12 = v33;
          (**(void (__fastcall ***)(volatile signed __int32 *))v33)(v33);
          if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
        }
      }
      v13 = v31.m128i_i64[1];
      if ( v31.m128i_i64[1] != 0 )
        _InterlockedAdd((volatile signed __int32 *)(v31.m128i_i64[1] + 8), 1u);
      v52 = v31;
      HNS::Service::Resource::SDNSwitchResource::ApplyPortSettings(v13, &v52);
      v15 = v60;
      if ( v60 != nullptr && _InterlockedExchangeAdd(v60 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
      }
      v16 = v42;
      if ( v42 != nullptr && _InterlockedExchangeAdd(v42 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      }
    }
    catch ( ... )
    {
      v24 = wil::ResultFromCaughtException(v14);
      if ( v24 < 0 && v24 != -2147024894 && v24 != -2147023728 && v24 != -1073741772 )
      {
        v26 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)(unsigned int)v24, v25);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2EF,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
          v26,
          v27);
      }
      v2 = v43;
      v1 = v44;
    }
    HNS::Service::Resource::PolicyResource::DeallocateResource(v1);
    std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)v49);
    if ( *((_QWORD *)&v36 + 1) != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      v17 = *((_QWORD *)&v36 + 1);
      (***((void (__fastcall ****)(__int64))&v36 + 1))(*((_QWORD *)&v36 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(**((_QWORD **)&v36 + 1) + 8LL))(*((_QWORD *)&v36 + 1));
    }
    std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)&v47);
    if ( v31.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v31.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v18 = v31.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v31.m128i_i64[1])(v31.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31.m128i_i64[1] + 8LL))(v31.m128i_i64[1]);
    }
    if ( v34.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v34.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v19 = v34.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v34.m128i_i64[1])(v34.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34.m128i_i64[1] + 8LL))(v34.m128i_i64[1]);
    }
    if ( v37.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v37.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v20 = v37.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v37.m128i_i64[1])(v37.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37.m128i_i64[1] + 8LL))(v37.m128i_i64[1]);
    }
    if ( v38.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v38.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v21 = v38.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v38.m128i_i64[1])(v38.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38.m128i_i64[1] + 8LL))(v38.m128i_i64[1]);
    }
    if ( v39.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v39.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v22 = v39.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v39.m128i_i64[1])(v39.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39.m128i_i64[1] + 8LL))(v39.m128i_i64[1]);
    }
    if ( v40.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v40.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v23 = v40.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v40.m128i_i64[1])(v40.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40.m128i_i64[1] + 8LL))(v40.m128i_i64[1]);
    }
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPOutBoundNATResource::DeallocateResource", 0x2F5u);
  }
  else
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPOutBoundNATResource::DeallocateResource", 0x29Au);
    if ( v1 != (HNS::Service::Resource::VFPOutBoundNATResource *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)v1 + 5);
  }
}

// ==================== 0x1801fe118: HNS::Service::Resource::VFPOutBoundNATResource::GetVipParams(IpAddress &,IpAddress &,bool &,bool &) ====================
// Hidden C++ exception states: #wind=10
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::GetVipParams(
        HNSObject **this,
        IpAddress *a2,
        IpAddress *a3,
        bool *a4,
        bool *a5)
{
  __int64 *Layer; // rax
  __int64 *Switch; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  char v13; // r14
  Property<unsigned char> *v14; // rcx
  unsigned __int8 v15; // al
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rax
  const unsigned __int16 *v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  int v22; // edx
  __int64 v23; // rcx
  const struct IpAddress *v24; // rdx
  __int64 v25; // rcx
  bool v26; // r9
  bool v27; // bl
  const struct IpAddress *v28; // rdx
  const unsigned __int16 *v29; // rcx
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  const char *v35; // r9
  unsigned int v36; // eax
  const char *v37; // [rsp+28h] [rbp-D8h]
  bool v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v48; // [rsp+80h] [rbp-80h]
  bool *v49; // [rsp+90h] [rbp-70h]
  __int64 v50; // [rsp+98h] [rbp-68h]
  __int64 v51; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v52; // [rsp+A8h] [rbp-58h]
  _BYTE v53[8]; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v54; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v55[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v56[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v57; // [rsp+F0h] [rbp-10h]
  _BYTE v58[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v59[32]; // [rsp+120h] [rbp+20h] BYREF
  bool *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  const unsigned __int16 *v62; // [rsp+150h] [rbp+50h]
  int v63; // [rsp+158h] [rbp+58h]
  int v64; // [rsp+15Ch] [rbp+5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v50 = -2;
  v49 = a5;
  HNS::Service::Resource::PolicyResource::GetNetwork(this, &v43);
  HNS::Service::Resource::PolicyResource::GetEndpoint(this, &v47);
  Layer = (__int64 *)HNS::Service::Network::BaseNetwork::GetLayer(v43, v53);
  Switch = HNS::Service::Network::LayeredResource::GetSwitch(*Layer, &v51);
  v39 = *Switch;
  v40 = (volatile signed __int32 *)Switch[1];
  *Switch = 0;
  Switch[1] = 0;
  v11 = v52;
  if ( v52 != nullptr && _InterlockedExchangeAdd(v52 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v12 = v54;
  if ( v54 != nullptr && _InterlockedExchangeAdd(v54 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  HNS::Service::Network::Endpoint::GetPortResource(v47, &v45);
  HNS::Service::Resource::PortResource::GetPortSettings(v45, &v41);
  v13 = 1;
  v14 = (Property<unsigned char> *)(this + 210);
  if ( *(_DWORD *)(v43 + 1016) == 8 )
  {
    v15 = Property<unsigned char>::get(v14);
    IpAddress::operator=(a2, (const struct IpAddress *)(v39 + (v15 != 0 ? 1968LL : 1928LL)));
    *a4 = true;
    v17 = qword_18041E9D0;
    if ( *(_DWORD *)qword_18041E9D0 > 5u )
    {
      v18 = IpAddress::ToString(v16, v58);
      v19 = (const unsigned __int16 *)v18;
      if ( *(_QWORD *)(v18 + 24) > 7u )
        v19 = *(const unsigned __int16 **)v18;
      v38 = Property<unsigned char>::get((Property<unsigned char> *)(this + 210)) != 0;
      if ( v19 != nullptr )
      {
        v20 = -1;
        do
          ++v20;
        while ( v19[v20] != 0 );
        v21 = 2 * v20 + 2;
      }
      else
      {
        v19 = &word_180308C40;
        v21 = 2;
      }
      v62 = v19;
      v63 = v21;
      v64 = 0;
      v60 = &v38;
      v61 = 1;
      tlgWriteTransfer_EventWriteTransfer(v17, &unk_180387F5C, 0, 0, 4, v59);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
    }
  }
  else
  {
    if ( Property<unsigned char>::get(v14) != 0 )
    {
      v23 = *(_QWORD *)(v41 + 104);
      if ( v23 == 0 )
      {
        v36 = wil::verify_hresult<long>((wil *)0x803B0007LL, v22);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\inc\\VnetSettings.h",
          (const char *)v36,
          (int)"Vfp port is missing in vnet settings.",
          v37);
      }
      v24 = (const struct IpAddress *)(v23 + 112);
    }
    else
    {
      v25 = *(_QWORD *)(v41 + 104);
      if ( v25 == 0 )
      {
        v35 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v22);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\inc\\VnetSettings.h",
          v35,
          (int)"Vfp port is missing in vnet settings.",
          v37);
      }
      v24 = (const struct IpAddress *)(v25 + 72);
    }
    IpAddress::operator=(a2, v24);
    *a4 = v26;
  }
  HNSObject::Get<std::wstring>(
    *(this + 195),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 188));
  v27 = v57 == 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56);
  if ( v27 )
  {
    if ( Property<unsigned char>::get((Property<unsigned char> *)(this + 210)) != 0 )
      v28 = (const struct IpAddress *)(v39 + 1968);
    else
      v28 = (const struct IpAddress *)(v39 + 1928);
    IpAddress::operator=(a3, v28);
  }
  else
  {
    HNSObject::Get<std::wstring>(
      *(this + 195),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 188));
    v29 = (const unsigned __int16 *)v55;
    if ( v55[3] > (unsigned __int16 *)7 )
      v29 = v55[0];
    IpAddress::Parse(v29, a3);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
    v13 = 0;
  }
  *v49 = v13;
  if ( v42 != nullptr && _InterlockedDecrement(v42 + 2) == 0 )
  {
    v30 = v42;
    (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
    if ( _InterlockedDecrement(v30 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8LL))(v42);
  }
  if ( v46 != nullptr && _InterlockedDecrement(v46 + 2) == 0 )
  {
    v31 = v46;
    (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
    if ( _InterlockedDecrement(v31 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8LL))(v46);
  }
  if ( v40 != nullptr && _InterlockedDecrement(v40 + 2) == 0 )
  {
    v32 = v40;
    (**(void (__fastcall ***)(volatile signed __int32 *))v40)(v40);
    if ( _InterlockedDecrement(v32 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 8LL))(v40);
  }
  if ( v48 != nullptr && _InterlockedDecrement(v48 + 2) == 0 )
  {
    v33 = v48;
    (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
    if ( _InterlockedDecrement(v33 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8LL))(v48);
  }
  if ( v44 != nullptr && _InterlockedDecrement(v44 + 2) == 0 )
  {
    v34 = v44;
    (**(void (__fastcall ***)(volatile signed __int32 *))v44)(v44);
    if ( _InterlockedDecrement(v34 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 8LL))(v44);
  }
}

// ==================== 0x1801fe790: HNS::Service::Resource::VFPOutBoundNATResource::Load(HNS::Service::Resource::VFPOutBoundNATResource::VariableSet * const) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::Load(
        HNS::Service::Resource::VFPOutBoundNATResource *this,
        HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *const a2,
        __int64 a3,
        const char *a4)
{
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int64 v8; // rdx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rax
  __int64 v11; // rax
  const char *v12; // r9
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v15; // rdx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rax
  __int64 v18; // rax
  const char *v19; // r9
  __m128i v20; // xmm0
  __int64 v21; // rax
  __int64 v22; // rdx
  const unsigned __int16 *v23; // rcx
  const unsigned __int16 *v24; // rax
  __int64 v25; // rax
  const char *v26; // r9
  __m128i v27; // xmm0
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rdx
  const wchar_t *v31; // rcx
  const wchar_t *v32; // rax
  __int64 v33; // rax
  const char *v34; // r9
  __int128 v35; // xmm0
  __int64 v36; // rax
  __int64 v37; // rdx
  const unsigned __int16 *v38; // rcx
  const unsigned __int16 *v39; // rax
  __int64 v40; // rax
  const char *v41; // r9
  __int128 v42; // xmm2
  __int64 v43; // rax
  __int64 v44; // rdi
  __int64 v45; // rdx
  const wchar_t *v46; // rcx
  const wchar_t *v47; // rax
  __int64 v48; // rax
  const char *v49; // r9
  __int128 v50; // xmm2
  __int64 v51; // rax
  const wchar_t *v52; // rcx
  const wchar_t *v53; // rax
  __int64 v54; // rax
  const char *v55; // r9
  __int128 v56; // xmm2
  __int64 v57; // rax
  const wchar_t *v58; // rcx
  const wchar_t *v59; // rax
  __int64 v60; // rax
  const char *v61; // r9
  __int128 v62; // xmm0
  __int64 v63; // rax
  __int64 v64; // rdx
  const wchar_t *v65; // rcx
  const wchar_t *v66; // rax
  __int64 v67; // rax
  const char *v68; // r9
  _GUID v69; // xmm0
  __int64 v70; // rax
  __int64 v71; // rdx
  const unsigned __int16 *v72; // rcx
  const unsigned __int16 *v73; // rax
  __int64 v74; // rax
  unsigned __int8 v75[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v76; // [rsp+40h] [rbp-C8h]
  _GUID v77; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v78[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+60h] [rbp-A8h]
  __int64 v80; // [rsp+68h] [rbp-A0h]
  __int64 v81; // [rsp+70h] [rbp-98h]
  __int64 v82; // [rsp+78h] [rbp-90h]
  __int64 v83; // [rsp+80h] [rbp-88h]
  __int64 v84; // [rsp+88h] [rbp-80h]
  __int64 v85; // [rsp+90h] [rbp-78h]
  __int64 v86; // [rsp+98h] [rbp-70h]
  __int64 v87; // [rsp+A0h] [rbp-68h]
  const unsigned __int16 *v88; // [rsp+A8h] [rbp-60h]
  __int64 v89; // [rsp+B0h] [rbp-58h]
  __m128i v90; // [rsp+B8h] [rbp-50h]
  __m128i v91; // [rsp+C8h] [rbp-40h]
  __m128i v92; // [rsp+D8h] [rbp-30h]
  __m128i v93; // [rsp+E8h] [rbp-20h]
  __m128i v94; // [rsp+F8h] [rbp-10h]
  __m128i v95; // [rsp+108h] [rbp+0h]
  __m128i v96; // [rsp+118h] [rbp+10h]
  __m128i v97; // [rsp+128h] [rbp+20h]
  __m128i v98; // [rsp+138h] [rbp+30h]
  __int64 v99[2]; // [rsp+148h] [rbp+40h] BYREF
  __m128i v100; // [rsp+158h] [rbp+50h]
  __int64 v101[2]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v102; // [rsp+178h] [rbp+70h]
  __m128i v103; // [rsp+188h] [rbp+80h]
  __m128i v104; // [rsp+198h] [rbp+90h]
  __m128i v105; // [rsp+1A8h] [rbp+A0h]
  __m128i v106; // [rsp+1B8h] [rbp+B0h]
  __int64 v107[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v108; // [rsp+1D8h] [rbp+D0h]
  __int64 v109[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v110; // [rsp+1F8h] [rbp+F0h]
  __int64 v111[2]; // [rsp+208h] [rbp+100h] BYREF
  __m128i v112; // [rsp+218h] [rbp+110h]
  __int64 v113[2]; // [rsp+228h] [rbp+120h] BYREF
  __m128i v114; // [rsp+238h] [rbp+130h]
  __int64 v115[2]; // [rsp+248h] [rbp+140h] BYREF
  __m128i v116; // [rsp+258h] [rbp+150h]
  __int64 v117; // [rsp+268h] [rbp+160h]
  _OWORD v118[2]; // [rsp+270h] [rbp+168h] BYREF
  _OWORD v119[2]; // [rsp+290h] [rbp+188h] BYREF
  _OWORD v120[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v117 = -2;
  v6 = *(_OWORD *)((char *)this + 952);
  v7 = *((_QWORD *)this + 118);
  v87 = v7;
  if ( v7 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v7 + 16), 1u);
  v8 = 14;
  v9 = L"NatExceptions";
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
  if ( v10 == nullptr || (v11 = v10 - L"NatExceptions") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  v98.m128i_i64[0] = (__int64)L"NatExceptions";
  v98.m128i_i64[1] = v11;
  *(__int128 *)v99 = v6;
  v100 = v98;
  LoadListFromObject<std::wstring>(
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1632),
    (__int64)v99);
  v13 = *(_OWORD *)((char *)this + 952);
  v14 = *((_QWORD *)this + 118);
  v79 = v14;
  if ( v14 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v14 + 16), 1u);
  v15 = 16;
  v16 = L"NatDestinations";
  v17 = nullptr;
  while ( v15 != 1 )
  {
    --v15;
    if ( *++v16 == 0 )
    {
      v17 = v16;
      break;
    }
  }
  if ( v17 == nullptr || (v18 = v17 - L"NatDestinations") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v12);
  v90.m128i_i64[0] = (__int64)L"NatDestinations";
  v90.m128i_i64[1] = v18;
  *(__int128 *)v101 = v13;
  v102 = v90;
  LoadListFromObject<std::wstring>(
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1656),
    (__int64)v101);
  *((_BYTE *)this + 1808) = 0;
  v20 = *(__m128i *)((char *)this + 952);
  v21 = *((_QWORD *)this + 118);
  v80 = v21;
  if ( v21 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v21 + 16), 1u);
  v22 = 4;
  v23 = L"VIP";
  v24 = nullptr;
  if ( aVip[0] != 0 )
  {
    while ( v22 != 1 )
    {
      --v22;
      if ( *++v23 == 0 )
        goto LABEL_22;
    }
  }
  else
  {
LABEL_22:
    v24 = v23;
  }
  if ( v24 == nullptr || (v25 = v24 - L"VIP") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v19);
  v91.m128i_i64[0] = (__int64)L"VIP";
  v91.m128i_i64[1] = v25;
  v103 = v20;
  v104 = v91;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1504));
  v27 = *(__m128i *)((char *)this + 952);
  v28 = *((_QWORD *)this + 118);
  v81 = v28;
  if ( v28 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v28 + 16), 1u);
  v29 = 12;
  v30 = 12;
  v31 = L"HostGateway";
  v32 = nullptr;
  while ( v30 != 1 )
  {
    --v30;
    if ( *++v31 == 0 )
    {
      v32 = v31;
      break;
    }
  }
  if ( v32 == nullptr || (v33 = v32 - L"HostGateway") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v26);
  v92.m128i_i64[0] = (__int64)L"HostGateway";
  v92.m128i_i64[1] = v33;
  v105 = v27;
  v106 = v92;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1568));
  v35 = *(_OWORD *)((char *)this + 952);
  v36 = *((_QWORD *)this + 118);
  v82 = v36;
  if ( v36 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v36 + 16), 1u);
  v75[1] = 0;
  v37 = 15;
  v38 = L"LocalRoutedVip";
  v39 = nullptr;
  if ( aLocalroutedvip[0] != 0 )
  {
    while ( v37 != 1 )
    {
      --v37;
      if ( *++v38 == 0 )
        goto LABEL_38;
    }
  }
  else
  {
LABEL_38:
    v39 = v38;
  }
  if ( v39 == nullptr || (v40 = v39 - L"LocalRoutedVip") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v34);
  v93.m128i_i64[0] = (__int64)L"LocalRoutedVip";
  v93.m128i_i64[1] = v40;
  *(__int128 *)v107 = v35;
  v108 = v93;
  Property<unsigned char>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1816), (__int64)v107);
  v42 = *(_OWORD *)((char *)this + 952);
  v43 = *((_QWORD *)this + 118);
  v83 = v43;
  if ( v43 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v43 + 16), 1u);
  v118[0] = 0;
  v118[1] = _xmm;
  LOWORD(v118[0]) = 0;
  v44 = 11;
  v45 = 11;
  v46 = L"TcpNatPool";
  v47 = nullptr;
  while ( v45 != 1 )
  {
    --v45;
    if ( *++v46 == 0 )
    {
      v47 = v46;
      break;
    }
  }
  if ( v47 == nullptr || (v48 = v47 - L"TcpNatPool") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v41);
  v94.m128i_i64[0] = (__int64)L"TcpNatPool";
  v94.m128i_i64[1] = v48;
  *(__int128 *)v109 = v42;
  v110 = v94;
  Property<std::wstring>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1312), (__int64)v109);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v118);
  v50 = *(_OWORD *)((char *)this + 952);
  v51 = *((_QWORD *)this + 118);
  v84 = v51;
  if ( v51 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v51 + 16));
  v119[0] = 0;
  v119[1] = _xmm;
  LOWORD(v119[0]) = 0;
  v52 = L"UdpNatPool";
  v53 = nullptr;
  while ( v44 != 1 )
  {
    --v44;
    if ( *++v52 == 0 )
    {
      v53 = v52;
      break;
    }
  }
  if ( v53 == nullptr || (v54 = v53 - L"UdpNatPool") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v49);
  v95.m128i_i64[0] = (__int64)L"UdpNatPool";
  v95.m128i_i64[1] = v54;
  *(__int128 *)v111 = v50;
  v112 = v95;
  Property<std::wstring>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1376), (__int64)v111);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v119);
  v56 = *(_OWORD *)((char *)this + 952);
  v57 = *((_QWORD *)this + 118);
  v85 = v57;
  if ( v57 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v57 + 16));
  v120[0] = 0;
  v120[1] = _xmm;
  LOWORD(v120[0]) = 0;
  v58 = L"IcmpNatPool";
  v59 = nullptr;
  while ( v29 != 1 )
  {
    --v29;
    if ( *++v58 == 0 )
    {
      v59 = v58;
      break;
    }
  }
  if ( v59 == nullptr || (v60 = v59 - L"IcmpNatPool") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v55);
  v96.m128i_i64[0] = (__int64)L"IcmpNatPool";
  v96.m128i_i64[1] = v60;
  *(__int128 *)v113 = v56;
  v114 = v96;
  Property<std::wstring>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1440), (__int64)v113);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v120);
  v62 = *(_OWORD *)((char *)this + 952);
  v63 = *((_QWORD *)this + 118);
  v86 = v63;
  if ( v63 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v63 + 16));
  v75[2] = 0;
  v64 = 7;
  v65 = L"IsIpv6";
  v66 = nullptr;
  while ( v64 != 1 )
  {
    --v64;
    if ( *++v65 == 0 )
    {
      v66 = v65;
      break;
    }
  }
  if ( v66 == nullptr || (v67 = v66 - L"IsIpv6") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v61);
  v97.m128i_i64[0] = (__int64)L"IsIpv6";
  v97.m128i_i64[1] = v67;
  *(__int128 *)v115 = v62;
  v116 = v97;
  Property<unsigned char>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680), (__int64)v115);
  v69 = *(_GUID *)((char *)this + 952);
  v70 = *((_QWORD *)this + 118);
  v76 = v70;
  if ( v70 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v70 + 16));
  v71 = 17;
  v72 = L"MaxPortPoolUsage";
  v73 = nullptr;
  if ( aMaxportpoolusa[0] != 0 )
  {
    while ( v71 != 1 )
    {
      --v71;
      if ( *++v72 == 0 )
        goto LABEL_78;
    }
  }
  else
  {
LABEL_78:
    v73 = v72;
  }
  if ( v73 == nullptr || (v74 = v73 - L"MaxPortPoolUsage") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v68);
  v88 = L"MaxPortPoolUsage";
  v89 = v74;
  v77 = v69;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1744));
  if ( a2 != nullptr )
  {
    v77 = *((_GUID *)this + 96);
    HNSObject::Set<std::wstring>(
      *((HNSObject **)this + 195),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1504),
      (HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *const)((char *)a2 + 24),
      *((_DWORD *)this + 388),
      &v77);
    v75[0] = *((_BYTE *)a2 + 104);
    v77 = *(_GUID *)((char *)this + 1848);
    HNSObject::Set<unsigned char>(
      *((HNSObject **)this + 234),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1816),
      v75,
      *((_DWORD *)this + 466),
      &v77);
    v75[0] = *((_BYTE *)a2 + 105);
    v77 = *((_GUID *)this + 107);
    HNSObject::Set<unsigned char>(
      *((HNSObject **)this + 217),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1680),
      v75,
      *((_DWORD *)this + 432),
      &v77);
    v78[0] = *((unsigned __int16 *)a2 + 53);
    v77 = *((_GUID *)this + 111);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 225),
      (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1744),
      v78,
      *((_DWORD *)this + 448),
      &v77);
  }
}

// ==================== 0x1801ff310: HNS::Service::Resource::VFPOutBoundNATResource::Rehydrate(HNS::Service::Resource::PolicyResource::VariableSet * const) ====================
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::Rehydrate(
        HNS::Service::Resource::VFPOutBoundNATResource *this,
        struct HNS::Service::Resource::PolicyResource::VariableSet *const a2)
{
  HNSObject *v3; // [rsp+30h] [rbp+8h] BYREF

  std::shared_ptr<HNS::Service::Core::NetworkAddressManager>::operator=(
    (HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1248),
    (struct HNS::Service::Resource::PolicyResource::VariableSet *const)((char *)a2 + 8));
  HNS::Service::Resource::VFPOutBoundNATResource::AllocateResource(
    this,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3);
  if ( v3 != nullptr )
    HNSObject::Release(v3);
}

// ==================== 0x1801ff360: HNS::Service::Resource::VFPOutBoundNATResource::SnatPortEvent(ushort,ushort,ushort,bool) ====================
// Hidden C++ exception states: #wind=14
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::SnatPortEvent(
        HNSObject **this,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        bool a5)
{
  int v6; // r12d
  int v8; // edx
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned __int8 v11; // al
  __int64 v12; // rdi
  std::set<unsigned short, struct std::less<unsigned short>, class std::allocator<unsigned short>> *v13; // r15
  __int64 VFPPort; // rax
  VFPInBoundNATSettings *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rbx
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rbx
  std::set<unsigned short, struct std::less<unsigned short>, class std::allocator<unsigned short>> *v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int64 v29; // rbx
  unsigned int v30; // eax
  int v31; // [rsp+28h] [rbp-E0h]
  struct std::shared_ptr<PortSettings> *v32; // [rsp+30h] [rbp-D8h]
  int v33; // [rsp+38h] [rbp-D0h]
  unsigned __int16 v34; // [rsp+58h] [rbp-B0h] BYREF
  bool v35[4]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 v36; // [rsp+64h] [rbp-A4h] BYREF
  unsigned __int16 v37; // [rsp+66h] [rbp-A2h]
  std::set<unsigned short, struct std::less<unsigned short>, class std::allocator<unsigned short>> *v38[3]; // [rsp+70h] [rbp-98h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v39[2]; // [rsp+88h] [rbp-80h] BYREF
  VFPInBoundNATSettings *v40; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v41; // [rsp+A0h] [rbp-68h]
  __m128i v42; // [rsp+A8h] [rbp-60h] BYREF
  char v43[16]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v44; // [rsp+C8h] [rbp-40h] BYREF
  int v45[2]; // [rsp+D8h] [rbp-30h] BYREF
  volatile signed __int32 *v46; // [rsp+E0h] [rbp-28h]
  __m128i v47; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v48; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v49; // [rsp+108h] [rbp+0h] BYREF
  volatile signed __int32 *v50; // [rsp+110h] [rbp+8h]
  __int64 v51[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v52; // [rsp+128h] [rbp+20h]
  _BYTE v53[8]; // [rsp+130h] [rbp+28h] BYREF
  volatile signed __int32 *v54; // [rsp+138h] [rbp+30h]
  _GUID v55; // [rsp+148h] [rbp+40h] BYREF
  _GUID v56; // [rsp+158h] [rbp+50h] BYREF
  _GUID v57; // [rsp+168h] [rbp+60h] BYREF
  _GUID v58; // [rsp+178h] [rbp+70h] BYREF
  _GUID v59; // [rsp+188h] [rbp+80h] BYREF
  __m128i v60; // [rsp+198h] [rbp+90h] BYREF
  __int64 v61; // [rsp+1A8h] [rbp+A0h]
  struct VfpSnatPortManager *v62; // [rsp+1B0h] [rbp+A8h] BYREF
  _BYTE v63[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _GUID v64; // [rsp+1C8h] [rbp+C0h] BYREF
  _GUID v65; // [rsp+1D8h] [rbp+D0h] BYREF
  _GUID v66; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v67[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v68[16]; // [rsp+208h] [rbp+100h] BYREF
  __int64 v69; // [rsp+218h] [rbp+110h] BYREF
  int v70; // [rsp+220h] [rbp+118h]
  void **v71; // [rsp+240h] [rbp+138h] BYREF
  int v72; // [rsp+248h] [rbp+140h]
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v61 = -2;
  v6 = a2;
  v34 = a2;
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3 )
  {
    v71 = &IpAddress::`vftable';
    v72 = 0;
    v69 = (__int64)&IpAddress::`vftable';
    v70 = 0;
    v48 = 0;
    v47 = 0;
    v44 = 0;
    *(__m128i *)&v38[1] = 0;
    *(__m128i *)v43 = 0;
    v42 = 0;
    HNS::Service::Resource::PolicyResource::GetNetwork(this, &v49);
    HNS::Service::Resource::PolicyResource::GetEndpoint(this, v53);
    v35[1] = false;
    v35[0] = false;
    HNS::Service::Resource::VFPOutBoundNATResource::GetCommonParams(
      (HNS::Service::Resource::VFPOutBoundNATResource *)this,
      (struct std::shared_ptr<HNS::Service::Resource::PortResource> *)&v48,
      (struct std::shared_ptr<HNS::Service::Resource::SDNSwitchResource> *)&v47,
      (struct std::shared_ptr<PortSettings> *)&v44,
      (struct std::shared_ptr<HNS::Service::Resource::HostPortResource> *)&v38[1],
      (struct std::shared_ptr<PortSettings> *)v43,
      (struct std::shared_ptr<RdidSettings> *)&v42);
    HNS::Service::Resource::VFPOutBoundNATResource::GetVipParams(
      this,
      (IpAddress *)&v71,
      (IpAddress *)&v69,
      &v35[1],
      v35);
    v9 = v44.m128i_i64[0];
    if ( v44.m128i_i64[0] == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F2,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
        (const char *)0x803B0009LL,
        v31);
    v10 = *(_QWORD *)v43;
    if ( *(_QWORD *)v43 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F3,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
        (const char *)0x803B0009LL,
        v31);
    if ( *(_QWORD *)(v44.m128i_i64[0] + 104) == 0 )
    {
      v30 = wil::verify_hresult<long>((wil *)0x803B0007LL, v8);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x109,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\inc\\VnetSettings.h",
        (const char *)v30,
        (int)"Vfp port is missing in vnet settings.",
        (const char *)v32);
    }
    *(__m128i *)v51 = 0;
    v52 = 0;
    v36 = 0;
    v11 = Property<unsigned char>::get((Property<unsigned char> *)(this + 210));
    std::vector<IpEndpoint>::_Emplace_reallocate<IpAddress &,unsigned short>(
      (std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v51,
      nullptr,
      (IpAddress *)(*(_QWORD *)(v9 + 104) + (v11 != 0 ? 112LL : 72LL)),
      &v36);
    PortSettings::GetVFPInBoundNATSettings(v9, &v40);
    PortSettings::GetMUXSettings(v10, v45);
    v38[0] = nullptr;
    HNS::Service::Resource::VFPOutBoundNATResource::GetSnatParams(
      (HNS::Service::Resource::VFPOutBoundNATResource *)this,
      a4,
      &v62,
      v38,
      nullptr);
    v12 = *(_QWORD *)v45;
    if ( a5 )
    {
      if ( *(_QWORD *)v45 == 0 )
        wil::details::in1diag3::Throw_Win32Msg(
          retaddr,
          (void *)0x205,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpoutboundnatresource.cpp",
          (const char *)0x490,
          (unsigned int)"MUX settings not found.",
          (const char *)v32);
      std::set<unsigned short>::insert<0,0>(v38[0], v68, &v34);
      *(_WORD *)&v35[2] = 0;
      HNSObject::Get<_GUID>(
        *(this + 128),
        &v64,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 121));
      v39[0] = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v49 + 752);
      HNSObject::Get<_GUID>(
        *(HNSObject **)(v49 + 808),
        &v65,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v49 + 752));
      v13 = v38[1];
      VFPPort = HNS::Service::Resource::PortResource::GetVFPPort(v38[1], v63);
      v37 = v34 + 63;
      v66 = v64;
      v55 = v65;
      MUXSettings::CreatePortRules(
        v12,
        v34,
        (unsigned __int16)(v34 + 63),
        a4,
        (IpAddress *)&v69,
        VFPPort,
        (__int64)v51,
        (__int64)&v55,
        &v66,
        0);
      v15 = v40;
      if ( *((_BYTE *)this + 1808) != 0 )
      {
        HNSObject::Get<_GUID>(
          *(this + 128),
          &v56,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 121));
        HNSObject::Get<_GUID>(*((HNSObject **)v39[0] + 7), &v57, v39[0]);
        v58 = v56;
        v59 = v57;
        VFPInBoundNATSettings::CreateLoopbackNatPortRules(
          v15,
          v34,
          v37,
          a4,
          (const IpAddress *)&v69,
          (const std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v51,
          &v59,
          &v58);
      }
    }
    else
    {
      if ( *(_QWORD *)v45 != 0 )
      {
        HNSObject::Get<_GUID>(
          *(this + 128),
          &v58,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 121));
        v16 = HNS::Service::Resource::PortResource::GetVFPPort(v38[1], &v59);
        v57 = v58;
        MUXSettings::CleanupPortRules(v12, (unsigned __int16)v6, v6 + 63, a4, (__int64)&v69, v16, v33, &v57, 0);
      }
      v15 = v40;
      if ( *((_BYTE *)this + 1808) != 0 && v40 != nullptr )
      {
        HNSObject::Get<_GUID>(
          *(this + 128),
          &v56,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 121));
        v55 = v56;
        VFPInBoundNATSettings::CleanupLoopbackNatPortRules(
          v15,
          v6,
          v6 + 63,
          a4,
          (const IpAddress *)&v69,
          (const std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v51,
          &v55);
      }
      std::set<unsigned short>::erase(v38[0], &v34);
      v13 = v38[1];
    }
    if ( v12 != 0 )
    {
      v17 = HNS::Service::Resource::PortResource::GetVFPPort(v13, v67);
      MUXSettings::ApplySettings(v12, v17);
    }
    if ( *((_BYTE *)this + 1808) != 0 && v15 != nullptr )
    {
      *(__m128i *)v39 = 0;
      v18 = *(_QWORD *)(v9 + 112);
      if ( v18 != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
        v15 = v40;
      }
      *(_OWORD *)v39 = *(_OWORD *)(v9 + 104);
      VFPInBoundNATSettings::ApplySettings(v15, v39);
    }
    v19 = v42.m128i_i64[1];
    if ( v42.m128i_i64[1] != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v42.m128i_i64[1] + 8));
    v60 = v42;
    HNS::Service::Resource::SDNSwitchResource::ApplyPortSettings(v19, &v60);
    if ( v46 != nullptr && _InterlockedExchangeAdd(v46 + 2, 0xFFFFFFFF) == 1 )
    {
      v20 = v46;
      (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
      if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8LL))(v46);
    }
    if ( v41 != nullptr && _InterlockedExchangeAdd(v41 + 2, 0xFFFFFFFF) == 1 )
    {
      v21 = v41;
      (**(void (__fastcall ***)(volatile signed __int32 *))v41)(v41);
      if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 8LL))(v41);
    }
    std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)v51);
    if ( v54 != nullptr && _InterlockedDecrement(v54 + 2) == 0 )
    {
      v22 = v54;
      (**(void (__fastcall ***)(volatile signed __int32 *))v54)(v54);
      if ( _InterlockedDecrement(v22 + 3) == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
    }
    if ( v50 != nullptr && _InterlockedDecrement(v50 + 2) == 0 )
    {
      v23 = v50;
      (**(void (__fastcall ***)(volatile signed __int32 *))v50)(v50);
      if ( _InterlockedDecrement(v23 + 3) == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 8LL))(v50);
    }
    if ( v42.m128i_i64[1] != 0 && _InterlockedDecrement((volatile signed __int32 *)(v42.m128i_i64[1] + 8)) == 0 )
    {
      v24 = v42.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v42.m128i_i64[1])(v42.m128i_i64[1]);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v24 + 12)) == 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42.m128i_i64[1] + 8LL))(v42.m128i_i64[1]);
    }
    if ( *(_QWORD *)&v43[8] != 0 && _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v43[8] + 8LL)) == 0 )
    {
      v25 = *(_QWORD *)&v43[8];
      (***(void (__fastcall ****)(_QWORD))&v43[8])(*(_QWORD *)&v43[8]);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v25 + 12)) == 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v43[8] + 8LL))(*(_QWORD *)&v43[8]);
    }
    if ( v38[2] != nullptr && _InterlockedDecrement((volatile signed __int32 *)v38[2] + 2) == 0 )
    {
      v26 = v38[2];
      (**(void (__fastcall ***)(std::set<unsigned short, struct std::less<unsigned short>, class std::allocator<unsigned short>> *))v38[2])(v38[2]);
      if ( _InterlockedDecrement((volatile signed __int32 *)v26 + 3) == 0 )
        (*(void (__fastcall **)(std::set<unsigned short, struct std::less<unsigned short>, class std::allocator<unsigned short>> *))(*(_QWORD *)v38[2] + 8LL))(v38[2]);
    }
    if ( v44.m128i_i64[1] != 0 && _InterlockedDecrement((volatile signed __int32 *)(v44.m128i_i64[1] + 8)) == 0 )
    {
      v27 = v44.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v44.m128i_i64[1])(v44.m128i_i64[1]);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v27 + 12)) == 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44.m128i_i64[1] + 8LL))(v44.m128i_i64[1]);
    }
    if ( v47.m128i_i64[1] != 0 && _InterlockedDecrement((volatile signed __int32 *)(v47.m128i_i64[1] + 8)) == 0 )
    {
      v28 = v47.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v47.m128i_i64[1])(v47.m128i_i64[1]);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v28 + 12)) == 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47.m128i_i64[1] + 8LL))(v47.m128i_i64[1]);
    }
    if ( v48.m128i_i64[1] != 0 && _InterlockedDecrement((volatile signed __int32 *)(v48.m128i_i64[1] + 8)) == 0 )
    {
      v29 = v48.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v48.m128i_i64[1])(v48.m128i_i64[1]);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v29 + 12)) == 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48.m128i_i64[1] + 8LL))(v48.m128i_i64[1]);
    }
  }
  else
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPOutBoundNATResource::SnatPortEvent", 0x1DEu);
  }
}

// ==================== 0x1801ffba0: HNS::Service::Resource::VFPOutBoundNATResource::UnLoad(void) ====================
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::UnLoad(
        HNS::Service::Resource::VFPOutBoundNATResource *this)
{
  VfpSnatPortManager::UnInitialize((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 1880));
  VfpSnatPortManager::UnInitialize((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 2576));
  VfpSnatPortManager::UnInitialize((HNS::Service::Resource::VFPOutBoundNATResource *)((char *)this + 3272));
  (*(void (__fastcall **)(HNS::Service::Resource::VFPOutBoundNATResource *))(*(_QWORD *)this + 144LL))(this);
}


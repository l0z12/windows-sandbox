// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_SDNSwitchResource.c
// Functions: 17

// ==================== 0x180124820: HNS::Service::Resource::SDNSwitchResource::GetDrPort(void) ====================
// Hidden C++ exception states: #wind=1
PVOID *__fastcall HNS::Service::Resource::SDNSwitchResource::GetDrPort(RTL_SRWLOCK *a1, PVOID *a2)
{
  RTL_SRWLOCK *v4; // rsi
  volatile signed __int32 *Ptr; // rax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  if ( a1[271].Ptr == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\SDNSwitchResource.h",
      (const char *)0x803B0007LL,
      v7);
  *a2 = nullptr;
  a2[1] = nullptr;
  Ptr = (volatile signed __int32 *)a1[272].Ptr;
  if ( Ptr != nullptr )
    _InterlockedIncrement(Ptr + 2);
  *a2 = a1[271].Ptr;
  a2[1] = a1[272].Ptr;
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
  return a2;
}

// ==================== 0x1801248dc: HNS::Service::Resource::SDNSwitchResource::GetEncapOverhead(void) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall HNS::Service::Resource::SDNSwitchResource::GetEncapOverhead()
{
  if ( HNS::Service::Resource::SDNSwitchResource::m_GlobalEncapOverheadRefCount <= 0 )
    return 0;
  if ( ?$TSS0_?4??GetEncapOverhead_SDNSwitchResource_Resource_Service_HNS__SAKXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                                                                                 + 16LL) )
  {
    Init_thread_header(&?$TSS0_?4??GetEncapOverhead_SDNSwitchResource_Resource_Service_HNS__SAKXZ_4HA);
    if ( ?$TSS0_?4??GetEncapOverhead_SDNSwitchResource_Resource_Service_HNS__SAKXZ_4HA == -1 )
    {
      `HNS::Service::Resource::SDNSwitchResource::GetEncapOverhead'::`5'::encapOverhead = HNS::Service::Resource::SDNSwitchResource::RegReadEncapOverhead();
      Init_thread_footer(&?$TSS0_?4??GetEncapOverhead_SDNSwitchResource_Resource_Service_HNS__SAKXZ_4HA);
    }
  }
  return (unsigned int)`HNS::Service::Resource::SDNSwitchResource::GetEncapOverhead'::`5'::encapOverhead;
}

// ==================== 0x18012599c: HNS::Service::Resource::SDNSwitchResource::RegReadEncapOverhead(void) ====================
static __int64 __fastcall HNS::Service::Resource::SDNSwitchResource::RegReadEncapOverhead()
{
  HKEY *HnsServiceKey; // rax
  const char *v1; // r9
  __int64 v2; // rdx
  const wchar_t *v3; // rcx
  const wchar_t *v4; // rax
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-30h] BYREF
  HKEY v8[2]; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  char v10; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v12; // [rsp+60h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+18h] BYREF

  v12 = 50;
  HnsServiceKey = (HKEY *)HNS::GetHnsServiceKey(&hKey, 1, 131097);
  v10 = 1;
  v9 = 0;
  v8[0] = *HnsServiceKey;
  *HnsServiceKey = nullptr;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v2 = 12;
  v3 = L"SDNOverhead";
  v4 = nullptr;
  while ( v2 != 1 )
  {
    ++v3;
    --v2;
    if ( *v3 == 0 )
    {
      v4 = v3;
      break;
    }
  }
  if ( v4 == nullptr || (v5 = v4 - L"SDNOverhead") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v1);
  v7[0] = L"SDNOverhead";
  v7[1] = v5;
  HNS::RegKey::GetValueDw(v8, v7, &v12);
  if ( v8[0] != nullptr )
    RegCloseKey(v8[0]);
  return v12;
}

// ==================== 0x18014b7ec: HNS::Service::Resource::SDNSwitchResource::GetRdid(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Resource::SDNSwitchResource::GetRdid(RTL_SRWLOCK *a1, _QWORD *a2, __int64 a3)
{
  RTL_SRWLOCK *v6; // rbp
  int v7; // edx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  const char *v11; // r9
  const char *v12; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _QWORD *v14; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v15; // [rsp+78h] [rbp+20h]

  v6 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  v15 = v6;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<RdidSettings>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<RdidSettings>>>,0>>::find(
    &a1[238],
    &v14,
    a3);
  v8 = v14;
  if ( v14 == a1[239].Ptr )
  {
    v11 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0009LL, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xB6,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\SDNSwitchResource.h",
      v11,
      (int)"Rdid setting is missing from SDN switch.",
      v12);
  }
  *a2 = 0;
  a2[1] = 0;
  v9 = v8[7];
  if ( v9 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  *a2 = v8[6];
  a2[1] = v8[7];
  if ( v6 != nullptr )
    ReleaseSRWLockShared(v6);
  return a2;
}

// ==================== 0x180177720: HNS::Service::Resource::SDNSwitchResource::~SDNSwitchResource(void) ====================
void __fastcall HNS::Service::Resource::SDNSwitchResource::~SDNSwitchResource(
        HNS::Service::Resource::SDNSwitchResource *this)
{
  __int64 v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  HNSObject *v6; // rcx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx

  std::map<std::wstring,HNS::Service::Resource::SDNSwitchResource::NeighborDiscoveryPolicy>::~map<std::wstring,HNS::Service::Resource::SDNSwitchResource::NeighborDiscoveryPolicy>((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2296));
  v2 = *((_QWORD *)this + 285);
  if ( v2 != 0 )
  {
    InterceptionFacade::Shutdown(*((InterceptionFacade **)this + 285));
    std::list<InterceptorThread>::~list<InterceptorThread>((std::list<class InterceptorThread, class std::allocator<class InterceptorThread>> *)(v2 + 32));
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
    operator delete((void *)v2, (const std::nothrow_t *)0x38);
  }
  v3 = *((volatile signed __int32 **)this + 284);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v4 = *((volatile signed __int32 **)this + 282);
  if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  std::wstring::~wstring((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2216));
  std::wstring::~wstring((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2184));
  v5 = *((volatile signed __int32 **)this + 272);
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  std::wstring::~wstring((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2128));
  std::wstring::~wstring((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2080));
  v6 = *((HNSObject **)this + 258);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2008));
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1912),
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1912),
    *(struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(*((_QWORD *)this + 239) + 8LL));
  operator delete(*((void **)this + 239), (const std::nothrow_t *)0x40);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1880),
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1880),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 235) + 8LL));
  operator delete(*((void **)this + 235), (const std::nothrow_t *)0xD8);
  std::vector<VfpRule>::_Tidy((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1848));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1832),
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1832),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 229) + 8LL));
  operator delete(*((void **)this + 229), (const std::nothrow_t *)0xD8);
  v7 = *((volatile signed __int32 **)this + 227);
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = *((volatile signed __int32 **)this + 225);
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  HNS::Service::Resource::SwitchResource::~SwitchResource(this);
}

// ==================== 0x1801d830c: HNS::Service::Resource::SDNSwitchResource::SDNSwitchResource(HNS::Service::Resources::ResourceType,ulong,HNS::Service::Resource::SDNSwitchResource::VariableSet * const) ====================
// Hidden C++ exception states: #wind=16
HNS::Service::Resource::SDNSwitchResource *__fastcall HNS::Service::Resource::SDNSwitchResource::SDNSwitchResource(
        HNS::Service::Resource::SDNSwitchResource *this,
        ResourceType a2,
        unsigned int a3,
        HNS::Service::Resource::SDNSwitchResource::VariableSet *const a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  VFPVSwitch *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16[2]; // [rsp+30h] [rbp-38h] BYREF
  _GUID v17; // [rsp+40h] [rbp-28h] BYREF

  v16[1] = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)-2LL;
  HNS::Service::Resource::SwitchResource::SwitchResource(this, a2, a3, a4);
  *(_QWORD *)this = &HNS::Service::Resource::SDNSwitchResource::`vftable'{for `HNS::Service::Interface::IStorable'};
  *((_QWORD *)this + 4) = &HNS::Service::Resource::SDNSwitchResource::`vftable'{for `HNS::Service::Interface::ILockable'};
  *((_QWORD *)this + 6) = &HNS::Service::Resource::SDNSwitchResource::`vftable'{for `HNS::Service::Interface::ITraceable'};
  *((_QWORD *)this + 7) = &HNS::Service::Resource::SDNSwitchResource::`vftable'{for `HNS::Service::Interface::IDiagnoseable'};
  *((_QWORD *)this + 32) = &HNS::Service::Resource::SDNSwitchResource::`vftable'{for `HNS::Service::Events::IEventHandleable'};
  *((_QWORD *)this + 224) = 0;
  *((_QWORD *)this + 225) = 0;
  *((_QWORD *)this + 226) = 0;
  *((_QWORD *)this + 227) = 0;
  *((_QWORD *)this + 229) = 0;
  *((_QWORD *)this + 230) = 0;
  v6 = operator new(0xD8u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 229) = v6;
  *((_QWORD *)this + 231) = 0;
  *((_QWORD *)this + 232) = 0;
  *((_QWORD *)this + 233) = 0;
  *((_QWORD *)this + 235) = 0;
  *((_QWORD *)this + 236) = 0;
  v7 = operator new(0xD8u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 235) = v7;
  *((_QWORD *)this + 237) = 0;
  *((_QWORD *)this + 239) = 0;
  *((_QWORD *)this + 240) = 0;
  v8 = operator new(0x40u);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *((_QWORD *)this + 239) = v8;
  *((_QWORD *)this + 241) = &IpAddress::`vftable';
  *((_DWORD *)this + 484) = 0;
  *((_QWORD *)this + 246) = &IpAddress::`vftable';
  *((_DWORD *)this + 494) = 0;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2008));
  *((_QWORD *)this + 259) = &SwitchHelper::`vftable';
  *((_OWORD *)this + 130) = 0;
  *((_QWORD *)this + 262) = 0;
  *((_QWORD *)this + 263) = 7;
  *((_WORD *)this + 1040) = 0;
  *((GUID *)this + 132) = GUID_NULL;
  *((_OWORD *)this + 133) = 0;
  *((_QWORD *)this + 268) = 0;
  *((_QWORD *)this + 269) = 7;
  *((_WORD *)this + 1064) = 0;
  *((_DWORD *)this + 540) = 1;
  *((_QWORD *)this + 259) = &VFPVSwitch::`vftable';
  *((_QWORD *)this + 271) = 0;
  *((_QWORD *)this + 272) = 0;
  *(_OWORD *)((char *)this + 2184) = 0;
  *((_QWORD *)this + 275) = 0;
  *((_QWORD *)this + 276) = 7;
  *((_WORD *)this + 1092) = 0;
  *(_OWORD *)((char *)this + 2216) = 0;
  *((_QWORD *)this + 279) = 0;
  *((_QWORD *)this + 280) = 7;
  *((_WORD *)this + 1108) = 0;
  *((_QWORD *)this + 281) = 0;
  *((_QWORD *)this + 282) = 0;
  *((_QWORD *)this + 283) = 0;
  *((_QWORD *)this + 284) = 0;
  *((_QWORD *)this + 285) = 0;
  *((_QWORD *)this + 286) = 0;
  v16[0] = (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2296);
  *((_QWORD *)this + 287) = 0;
  *((_QWORD *)this + 288) = 0;
  v9 = operator new(0xA0u);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  *((_QWORD *)this + 287) = v9;
  HNS::Service::Resource::SDNSwitchResource::Load(this);
  LODWORD(v16[0]) = *((unsigned __int16 *)a4 + 20);
  v17 = *(_GUID *)((char *)this + 2040);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 258),
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2008),
    (const unsigned int *)v16,
    *((_DWORD *)this + 514),
    &v17);
  v17 = 0;
  SwitchHelper::Initialize((char *)this + 2072, &v17, (char *)a4 + 8);
  VFPVSwitch::SetStackExpansion(v10);
  v11 = (__int64 *)std::make_unique<InterceptionFacade,std::wstring const &,0>(v16, (char *)this + 2128);
  v12 = *v11;
  *v11 = 0;
  v13 = *((_QWORD *)this + 285);
  *((_QWORD *)this + 285) = v12;
  if ( v13 != 0 )
  {
    InterceptionFacade::Shutdown((InterceptionFacade *)v13);
    std::list<InterceptorThread>::~list<InterceptorThread>((std::list<class InterceptorThread, class std::allocator<class InterceptorThread>> *)(v13 + 32));
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    operator delete((void *)v13, (const std::nothrow_t *)0x38);
  }
  v14 = v16[0];
  if ( v16[0] != nullptr )
  {
    InterceptionFacade::Shutdown(v16[0]);
    std::list<InterceptorThread>::~list<InterceptorThread>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v14 + 32));
    std::wstring::~wstring(v14);
    operator delete(v14, (const std::nothrow_t *)0x38);
  }
  return this;
}

// ==================== 0x1801da380: HNS::Service::Resource::SDNSwitchResource::AllocateResource(void) ====================
HNSObject *__fastcall HNS::Service::Resource::SDNSwitchResource::AllocateResource(__int64 a1, HNSObject *a2)
{
  __int64 v4; // rax
  HNSObject *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SDNSwitchResource::AllocateResource", 0x46u);
  HNS::Service::Resource::SwitchResource::AllocateResource(a1, &v6);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  _InterlockedIncrement(&HNS::Service::Resource::SDNSwitchResource::m_GlobalEncapOverheadRefCount);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SDNSwitchResource::AllocateResource", 0x4Cu);
  v4 = *(_QWORD *)(a1 + 944);
  *(_QWORD *)a2 = v4;
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
  return a2;
}

// ==================== 0x1801da490: HNS::Service::Resource::SDNSwitchResource::DeallocateResource(void) ====================
void __fastcall HNS::Service::Resource::SDNSwitchResource::DeallocateResource(
        HNS::Service::Resource::SDNSwitchResource *this)
{
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SDNSwitchResource::DeallocateResource", 0x53u);
  HNS::Service::Resource::SDNSwitchResource::StopInterception(this);
  if ( HNS::Service::Resource::SDNSwitchResource::m_GlobalEncapOverheadRefCount > 0 )
    _InterlockedDecrement(&HNS::Service::Resource::SDNSwitchResource::m_GlobalEncapOverheadRefCount);
  HNS::Service::Resource::SwitchResource::DeallocateResource(this);
  HNS::Service::Resource::SDNSwitchResource::ReleaseAllReferences(this);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SDNSwitchResource::DeallocateResource", 0x5Du);
}

// ==================== 0x1801db6e0: HNS::Service::Resource::SDNSwitchResource::InjectGarp(MacAddress const &,IpAddress const &) ====================
// Hidden C++ exception states: #wind=2
bool __fastcall HNS::Service::Resource::SDNSwitchResource::InjectGarp(
        RTL_SRWLOCK *this,
        const MacAddress *a2,
        const IpAddress *a3)
{
  RTL_SRWLOCK *v6; // rdi
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  _GUID *EndpointPortGuid; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  bool v14; // si
  const char *v16; // r9
  int v17; // [rsp+20h] [rbp-B8h]
  __m128i v18; // [rsp+40h] [rbp-98h]
  __m128i v19; // [rsp+70h] [rbp-68h] BYREF
  _GUID v20; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v21[32]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SDNSwitchResource::InjectGarp", 0x347u);
  v6 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  if ( *((_QWORD *)this + 221) != 1 )
  {
    v16 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v7);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\SwitchResource.h",
      v16,
      v17);
  }
  v8 = **((_QWORD **)this + 220);
  v9 = *(_QWORD *)(v8 + 56);
  if ( v9 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v10 = *(volatile signed __int32 **)(v8 + 56);
  EndpointPortGuid = HNS::Service::Resource::PortResource::GetEndpointPortGuid(*(HNSObject ***)(v8 + 48), &v20);
  v12 = (_QWORD *)GuidToString(
                    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
                    EndpointPortGuid);
  v13 = v12[2];
  if ( v12[3] > 7u )
    v12 = (_QWORD *)*v12;
  v18.m128i_i64[0] = (__int64)v12;
  v18.m128i_i64[1] = v13;
  v19 = v18;
  v14 = (unsigned int)VfpNdResponder::InjectGarpPacket(v13, this + 259, &v19, a2, a3) == 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedDecrement(v10 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return v14;
}

// ==================== 0x1801db894: HNS::Service::Resource::SDNSwitchResource::InjectUnsolicitedNA(MacAddress const &,IpAddress const &) ====================
// Hidden C++ exception states: #wind=3
bool __fastcall HNS::Service::Resource::SDNSwitchResource::InjectUnsolicitedNA(
        RTL_SRWLOCK *this,
        const MacAddress *a2,
        const IpAddress *a3)
{
  RTL_SRWLOCK *v6; // rdi
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // r15
  _GUID *EndpointPortGuid; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  bool v15; // si
  const char *v17; // r9
  int v18; // [rsp+20h] [rbp-C8h]
  __m128i v19; // [rsp+40h] [rbp-A8h]
  __m128i v20; // [rsp+70h] [rbp-78h] BYREF
  _GUID v21; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SDNSwitchResource::InjectUnsolicitedNA", 0x361u);
  v6 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  if ( *((_QWORD *)this + 221) != 1 )
  {
    v17 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v7);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\SwitchResource.h",
      v17,
      v18);
  }
  v8 = **((_QWORD **)this + 220);
  v9 = *(_QWORD *)(v8 + 56);
  if ( v9 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v10 = *(volatile signed __int32 **)(v8 + 56);
  v11 = *((_QWORD *)this + 283);
  EndpointPortGuid = HNS::Service::Resource::PortResource::GetEndpointPortGuid(*(HNSObject ***)(v8 + 48), &v21);
  v13 = (_QWORD *)GuidToString(
                    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
                    EndpointPortGuid);
  v14 = v13[2];
  if ( v13[3] > 7u )
    v13 = (_QWORD *)*v13;
  v19.m128i_i64[0] = (__int64)v13;
  v19.m128i_i64[1] = v14;
  v20 = v19;
  v15 = (unsigned int)VfpNdpv6Responder::InjectUnsolictedNdAdvertisement(v11, this + 259, &v20, a2, a3) == 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedDecrement(v10 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return v15;
}

// ==================== 0x1801dba60: HNS::Service::Resource::SDNSwitchResource::Load(void) ====================
// Hidden C++ exception states: #wind=6
void __fastcall HNS::Service::Resource::SDNSwitchResource::Load(
        HNS::Service::Resource::SDNSwitchResource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __m128i v5; // xmm0
  __int64 v6; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  struct std::_Ref_count_obj2<VfpNdResponder> *v12; // r14
  __int64 (__fastcall ***v13)(); // rdx
  volatile signed __int32 *v14; // rsi
  struct std::_Ref_count_obj2<VfpNdpv6Responder> *v15; // r14
  __int64 (__fastcall ***v16)(); // rdx
  volatile signed __int32 *v17; // rsi
  HKEY *HnsServiceKey; // rax
  const char *v19; // r9
  __int64 v20; // rdx
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rax
  __int64 v23; // rax
  _WORD *v24; // rax
  HKEY *v25; // rax
  _WORD *v26; // rax
  __m128i v27; // [rsp+30h] [rbp-D0h]
  std::_Ref_count_obj2<VfpNdResponder> *v28; // [rsp+30h] [rbp-D0h]
  std::_Ref_count_obj2<VfpNdpv6Responder> *v29; // [rsp+30h] [rbp-D0h]
  HKEY v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+50h] [rbp-B0h]
  char v32; // [rsp+54h] [rbp-ACh]
  _QWORD v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v35; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall **v36)(); // [rsp+90h] [rbp-70h] BYREF
  __m128i v37; // [rsp+98h] [rbp-68h]
  char v38; // [rsp+A8h] [rbp-58h]
  HNS::Service::Resource::SDNSwitchResource *v39; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall ***v40)(); // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall **v41)(); // [rsp+D0h] [rbp-30h] BYREF
  __m128i v42; // [rsp+D8h] [rbp-28h]
  char v43; // [rsp+E8h] [rbp-18h]
  HNS::Service::Resource::SDNSwitchResource *v44; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall ***v45)(); // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+110h] [rbp+10h]
  __m128i v47; // [rsp+120h] [rbp+20h]
  __m128i v48; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]
  HKEY hKey; // [rsp+188h] [rbp+88h] BYREF
  HKEY v51; // [rsp+190h] [rbp+90h] BYREF
  __int64 (__fastcall ***v52)(); // [rsp+198h] [rbp+98h]

  v46 = -2;
  v5 = *(__m128i *)((char *)this + 952);
  v6 = *((_QWORD *)this + 118);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 16));
  v7 = 10;
  v8 = L"VXLANPort";
  v9 = nullptr;
  while ( v7 != 1 )
  {
    --v7;
    if ( *++v8 == 0 )
    {
      v9 = v8;
      break;
    }
  }
  if ( v9 == nullptr || (v10 = v9 - L"VXLANPort", v11 = -1, v10 == -1) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  v35.m128i_i64[0] = (__int64)L"VXLANPort";
  v35.m128i_i64[1] = v10;
  v47 = v5;
  v48 = v35;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::SDNSwitchResource *)((char *)this + 2008));
  v27.m128i_i64[0] = (__int64)HNS::Service::Resource::SDNSwitchResource::HandleNeighborRequest;
  v27.m128i_i32[2] = 0;
  v36 = ??_7?$_Func_impl_no_alloc_V?$_Binder_U_Unforced_std__P8SDNSwitchResource_Resource_Service_HNS__EAA_NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2___EPEAV3456_AEBU?$_Ph_$00_2__std___NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2__std__6B_;
  v37 = v27;
  v38 = v31;
  v39 = this;
  v40 = &v36;
  v52 = &v36;
  v28 = (std::_Ref_count_obj2<VfpNdResponder> *)operator new(0x78u);
  v12 = std::_Ref_count_obj2<VfpNdResponder>::_Ref_count_obj2<VfpNdResponder>(
          v28,
          (struct std::function<bool (class std::unique_ptr<class NeighborRequestContext, struct std::default_delete<class NeighborRequestContext>>)> *)&v36);
  if ( v40 != nullptr )
  {
    v13 = &v36;
    LOBYTE(v13) = v40 != &v36;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v40)[4])(v40, v13);
    v40 = nullptr;
  }
  *((_QWORD *)this + 281) = (char *)v12 + 16;
  v14 = *((volatile signed __int32 **)this + 282);
  *((_QWORD *)this + 282) = v12;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
    if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  }
  v27.m128i_i64[0] = (__int64)HNS::Service::Resource::SDNSwitchResource::HandleNeighborRequest;
  v27.m128i_i32[2] = 0;
  v41 = ??_7?$_Func_impl_no_alloc_V?$_Binder_U_Unforced_std__P8SDNSwitchResource_Resource_Service_HNS__EAA_NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2___EPEAV3456_AEBU?$_Ph_$00_2__std___NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2__std__6B_;
  v42 = v27;
  v43 = v31;
  v44 = this;
  v45 = &v41;
  v52 = &v41;
  v29 = (std::_Ref_count_obj2<VfpNdpv6Responder> *)operator new(0xD8u);
  v15 = std::_Ref_count_obj2<VfpNdpv6Responder>::_Ref_count_obj2<VfpNdpv6Responder>(
          v29,
          (struct std::function<bool (class std::unique_ptr<class NeighborRequestContext, struct std::default_delete<class NeighborRequestContext>>)> *)&v41);
  if ( v45 != nullptr )
  {
    v16 = &v41;
    LOBYTE(v16) = v45 != &v41;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v45)[4])(v45, v16);
    v45 = nullptr;
  }
  *((_QWORD *)this + 283) = (char *)v15 + 16;
  v17 = *((volatile signed __int32 **)this + 284);
  *((_QWORD *)this + 284) = v15;
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
  HnsServiceKey = (HKEY *)HNS::GetHnsServiceKey(&hKey, 1, 131097);
  v30[0] = *HnsServiceKey;
  *HnsServiceKey = nullptr;
  v31 = 0;
  v32 = 1;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v20 = 23;
  v21 = L"SDNRemoteArpMacAddress";
  v22 = nullptr;
  while ( v20 != 1 )
  {
    --v20;
    if ( *++v21 == 0 )
    {
      v22 = v21;
      break;
    }
  }
  if ( v22 == nullptr || (v23 = v22 - L"SDNRemoteArpMacAddress") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v19);
  v33[0] = L"SDNRemoteArpMacAddress";
  v33[1] = v23;
  if ( (unsigned __int8)HNS::RegKey::GetValueStringFromName(v30, v33, (char *)this + 2184) == 0 )
  {
    v24 = (_WORD *)((char *)this + 2184);
    if ( *((_QWORD *)this + 276) > 7u )
      v24 = *((_WORD **)this + 273);
    *((_QWORD *)this + 275) = 0;
    *v24 = 0;
  }
  if ( v30[0] != nullptr )
    RegCloseKey(v30[0]);
  v25 = (HKEY *)HNS::GetHnsServiceKey(&v51, 1, 131097);
  v30[0] = *v25;
  *v25 = nullptr;
  v31 = 0;
  v32 = 1;
  if ( v51 != nullptr )
    RegCloseKey(v51);
  v34[0] = L"SdnGatewayArpMac";
  do
    ++v11;
  while ( aSdngatewayarpm[v11] != 0 );
  v34[1] = v11;
  if ( (unsigned __int8)HNS::RegKey::GetValueStringFromName(v30, v34, (char *)this + 2216) == 0 )
  {
    v26 = (_WORD *)((char *)this + 2216);
    if ( *((_QWORD *)this + 280) > 7u )
      v26 = *((_WORD **)this + 277);
    *((_QWORD *)this + 279) = 0;
    *v26 = 0;
  }
  if ( v30[0] != nullptr )
    RegCloseKey(v30[0]);
}

// ==================== 0x1801dbea0: HNS::Service::Resource::SDNSwitchResource::LookupNeighborDiscoverPolicies(IpAddress const &,IpAddress &,MacAddress &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::SDNSwitchResource::LookupNeighborDiscoverPolicies(
        RTL_SRWLOCK *this,
        const IpAddress *a2,
        IpAddress *a3,
        MacAddress *a4)
{
  RTL_SRWLOCK *v8; // rdi
  unsigned __int8 v9; // si
  __int64 *v10; // rbx
  __int64 **v11; // rax
  __int64 *i; // rax
  __int64 *j; // rcx

  v8 = this + 286;
  AcquireSRWLockShared(this + 286);
  v9 = 0;
  v10 = **((__int64 ***)this + 287);
  while ( v10 != *((__int64 **)this + 287) )
  {
    if ( IpPrefix::DoesBelongToSubnet((IpPrefix *)(v10 + 8), a2) && *((_BYTE *)v10 + 104) > v9 )
    {
      if ( *((_DWORD *)v10 + 38) != 0 || *((_WORD *)v10 + 78) != 0 )
      {
        *(_DWORD *)a4 = *((_DWORD *)v10 + 38);
        *((_WORD *)a4 + 2) = *((_WORD *)v10 + 78);
      }
      IpAddress::operator=(a3, (const struct IpAddress *)(v10 + 14));
      v9 = *((_BYTE *)v10 + 104);
    }
    v11 = (__int64 **)v10[2];
    if ( *((_BYTE *)v11 + 25) != 0 )
    {
      for ( i = (__int64 *)v10[1]; *((_BYTE *)i + 25) == 0 && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v10 = i;
      v10 = i;
    }
    else
    {
      v10 = (__int64 *)v10[2];
      for ( j = *v11; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v10 = j;
    }
  }
  if ( v8 != nullptr )
    ReleaseSRWLockShared(v8);
}

// ==================== 0x1801dc240: HNS::Service::Resource::SDNSwitchResource::ReleaseAllReferences(void) ====================
void __fastcall HNS::Service::Resource::SDNSwitchResource::ReleaseAllReferences(
        HNS::Service::Resource::SDNSwitchResource *this)
{
  char *v1; // rdi
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx

  v1 = (char *)this + 1912;
  v3 = *((_QWORD *)this + 239);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1912),
    (HNS::Service::Resource::SDNSwitchResource *)((char *)this + 1912),
    *(struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(v3 + 8));
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 16) = v3;
  *((_QWORD *)v1 + 1) = 0;
  v4 = *((volatile signed __int32 **)this + 272);
  *((_QWORD *)this + 272) = 0;
  *((_QWORD *)this + 271) = 0;
  if ( v4 != nullptr && _InterlockedDecrement(v4 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedDecrement(v4 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = *((volatile signed __int32 **)this + 282);
  *((_QWORD *)this + 282) = 0;
  *((_QWORD *)this + 281) = 0;
  if ( v5 != nullptr && _InterlockedDecrement(v5 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedDecrement(v5 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((volatile signed __int32 **)this + 284);
  *((_QWORD *)this + 284) = 0;
  *((_QWORD *)this + 283) = 0;
  if ( v6 != nullptr && _InterlockedDecrement(v6 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedDecrement(v6 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v7 = *((volatile signed __int32 **)this + 225);
  *((_QWORD *)this + 225) = 0;
  *((_QWORD *)this + 224) = 0;
  if ( v7 != nullptr && _InterlockedDecrement(v7 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedDecrement(v7 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
}

// ==================== 0x1801dcabc: HNS::Service::Resource::SDNSwitchResource::RemoveRdid(_GUID const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Resource::SDNSwitchResource::RemoveRdid(RTL_SRWLOCK *this, const _GUID *a2)
{
  RTL_SRWLOCK *v4; // r15
  __int64 *i; // rbx
  const struct _tlgProvider_t *v6; // r14
  const unsigned __int16 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  volatile signed __int32 *v16; // r14
  RTL_SRWLOCK *v17; // r13
  __m128i **Ptr; // r12
  __m128i *j; // rbx
  __int64 v20; // rax
  volatile signed __int32 *v21; // rbx
  const char *v22; // r9
  __int64 v23; // rbx
  _QWORD *v24; // r14
  volatile signed __int32 *v25; // rbx
  __int64 v26; // [rsp+30h] [rbp-118h] BYREF
  int v27; // [rsp+38h] [rbp-110h] BYREF
  __int64 v28; // [rsp+40h] [rbp-108h]
  __m128i v29; // [rsp+48h] [rbp-100h]
  RTL_SRWLOCK *v30; // [rsp+58h] [rbp-F0h]
  char *v31; // [rsp+60h] [rbp-E8h]
  _QWORD v32[5]; // [rsp+68h] [rbp-E0h] BYREF
  _BYTE v33[8]; // [rsp+90h] [rbp-B8h] BYREF
  volatile signed __int32 *v34; // [rsp+98h] [rbp-B0h]
  _BYTE v35[8]; // [rsp+A0h] [rbp-A8h] BYREF
  volatile signed __int32 *v36; // [rsp+A8h] [rbp-A0h]
  _BYTE v37[32]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v38[32]; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-58h]
  __int64 v40; // [rsp+F8h] [rbp-50h]
  const unsigned __int16 *v41; // [rsp+100h] [rbp-48h]
  int v42; // [rsp+108h] [rbp-40h]
  int v43; // [rsp+10Ch] [rbp-3Ch]
  int *v44; // [rsp+110h] [rbp-38h]
  __int64 v45; // [rsp+118h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v32[2] = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SDNSwitchResource::RemoveRdid", 0x12Bu);
  v4 = this + 5;
  v30 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  v32[3] = this + 5;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<RdidSettings>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<RdidSettings>>>,0>>::find(
    this + 238,
    &v26,
    a2);
  v31 = (char *)(this + 239);
  if ( v26 == *((_QWORD *)this + 239) )
  {
    if ( this != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockExclusive(this + 5);
  }
  else
  {
    if ( *((_QWORD *)this + 271) != 0 )
    {
      for ( i = *(__int64 **)(*(_QWORD *)(v26 + 48) + 152LL); i != nullptr; i = (__int64 *)*i )
      {
        v6 = HNSTraceProvider::Provider();
        if ( *(_DWORD *)v6 > 5u )
        {
          v27 = *((_DWORD *)i + 2);
          v7 = (const unsigned __int16 *)IpAddress::ToString(this + 241, v37);
          if ( *((_QWORD *)v7 + 3) > 7u )
            v7 = *(const unsigned __int16 **)v7;
          v8 = *(_QWORD *)(v26 + 48);
          v44 = &v27;
          v45 = 4;
          if ( v7 != nullptr )
          {
            v9 = -1;
            do
              ++v9;
            while ( v7[v9] != 0 );
            v10 = 2 * v9 + 2;
          }
          else
          {
            v7 = &word_180308C40;
            v10 = 2;
          }
          v41 = v7;
          v42 = v10;
          v43 = 0;
          v39 = v8;
          v40 = 16;
          tlgWriteTransfer_EventWriteTransfer(v6, &unk_1803875F9, 0, 0, 5, v38);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
        }
        v11 = *(_QWORD *)HNS::Service::Resource::PortResource::GetPortSettings(*((_QWORD *)this + 271), v33);
        v13 = *((unsigned int *)i + 2);
        v14 = v26;
        v15 = *(_QWORD *)(v26 + 56);
        if ( v15 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
        v32[0] = *(_QWORD *)(v14 + 48);
        v32[1] = *(_QWORD *)(v14 + 56);
        PortSettings::RemoveLocalMapping(v11, v32, v12, v13);
        v16 = v34;
        if ( v34 != nullptr && _InterlockedExchangeAdd(v34 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
          if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
        }
      }
      v17 = *(RTL_SRWLOCK **)HNS::Service::Resource::PortResource::GetPortSettings(*((_QWORD *)this + 271), v35);
      AcquireSRWLockExclusive(v17 + 51);
      v32[4] = v17 + 51;
      PortSettings::CleanAllVnetRulesLocked((PortSettings *)v17);
      Ptr = (__m128i **)v17[6].Ptr;
      for ( j = *Ptr; j != (__m128i *)Ptr; j = (__m128i *)j->m128i_i64[0] )
      {
        v29 = 0;
        v20 = j[1].m128i_i64[1];
        if ( v20 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
        v29 = j[1];
        PortSettings::BuildRdidRulesLocked((PortSettings *)v17);
      }
      if ( v17 != (RTL_SRWLOCK *)-408LL )
        ReleaseSRWLockExclusive(v17 + 51);
      v21 = v36;
      if ( v36 != nullptr && _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
        if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
      }
    }
    try
    {
      v23 = v26 + 48;
      v28 = v26 + 48;
      RdidSettings::ApplyAllPortSettings(*(RdidSettings **)(v26 + 48), true);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x155,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\sdnswitchresource.cpp",
        v22);
      v4 = v30;
      v23 = v28;
    }
    GoalStateDriver::StopGoalStateDriver((GoalStateDriver *)(*(_QWORD *)v23 + 264LL));
    v24 = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,HNSObjectProperty>>>::_Extract(
                      v31,
                      v26);
    v25 = (volatile signed __int32 *)v24[7];
    if ( v25 != nullptr && _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
      if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
    }
    operator delete(v24, (const std::nothrow_t *)0x40);
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SDNSwitchResource::RemoveRdid", 0x15Bu);
  }
}

// ==================== 0x1801dcee0: HNS::Service::Resource::SDNSwitchResource::Reset(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::SDNSwitchResource::Reset(RTL_SRWLOCK *this)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  PortSettings **PortSettings; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rbx
  VfpRule *v8; // rbx
  VfpRule *v9; // rdi
  __int64 v10; // rbx
  _BYTE v11[8]; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v12; // [rsp+30h] [rbp-18h]

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SDNSwitchResource::Reset", 0x377u);
  HNS::Service::Resource::SDNSwitchResource::StopInterception((HNS::Service::Resource::SDNSwitchResource *)this);
  AcquireSRWLockExclusive(this + 5);
  v2 = *((_QWORD *)this + 239);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>>> *)(this + 239),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *>> *)(this + 239),
    *(struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(v2 + 8));
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *((_QWORD *)this + 240) = 0;
  v3 = *((_QWORD *)this + 271);
  if ( v3 != 0 )
  {
    PortSettings = (PortSettings **)HNS::Service::Resource::PortResource::GetPortSettings(v3, v11);
    PortSettings::CleanAllVnetRules(*PortSettings);
    v5 = v12;
    if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    *((_QWORD *)this + 271) = 0;
    v6 = *((volatile signed __int32 **)this + 272);
    *((_QWORD *)this + 272) = 0;
    if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  v7 = *((_QWORD *)this + 229);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>>> *)(this + 229),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *>> *)(this + 229),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(v7 + 8));
  *(_QWORD *)(v7 + 8) = v7;
  *(_QWORD *)v7 = v7;
  *(_QWORD *)(v7 + 16) = v7;
  *((_QWORD *)this + 230) = 0;
  v8 = *((VfpRule **)this + 231);
  v9 = *((VfpRule **)this + 232);
  if ( v8 != v9 )
  {
    do
    {
      VfpRule::Reset(v8);
      v8 = (VfpRule *)((char *)v8 + 152);
    }
    while ( v8 != v9 );
    *(this + 232) = *(this + 231);
  }
  v10 = *((_QWORD *)this + 235);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>>> *)(this + 235),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *>> *)(this + 235),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(v10 + 8));
  *(_QWORD *)(v10 + 8) = v10;
  *(_QWORD *)v10 = v10;
  *(_QWORD *)(v10 + 16) = v10;
  *((_QWORD *)this + 236) = 0;
  SwitchHelper::AddOrRemoveSwitchExtension((SwitchHelper *)(this + 204), &VFP_EXTENSION_ID_GUID, 0);
  SwitchHelper::AddOrRemoveSwitchExtension((SwitchHelper *)(this + 204), &VFP_EXTENSION_ID_GUID, 1u);
  if ( this != (RTL_SRWLOCK *)-40LL )
    ReleaseSRWLockExclusive(this + 5);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SDNSwitchResource::Reset", 0x38Cu);
}

// ==================== 0x1801dd8ac: HNS::Service::Resource::SDNSwitchResource::StopInterception(void) ====================
void __fastcall HNS::Service::Resource::SDNSwitchResource::StopInterception(
        HNS::Service::Resource::SDNSwitchResource *this)
{
  InterceptionFacade *v2; // rcx

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SDNSwitchResource::StopInterception", 0x7Fu);
  v2 = *((InterceptionFacade **)this + 285);
  if ( v2 != nullptr )
    InterceptionFacade::Shutdown(v2);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SDNSwitchResource::StopInterception", 0x86u);
}

// ==================== 0x1801dd900: HNS::Service::Resource::SDNSwitchResource::UnLoad(void) ====================
// attributes: thunk
void __fastcall HNS::Service::Resource::SDNSwitchResource::UnLoad(HNS::Service::Resource::SDNSwitchResource *this)
{
  HNS::Service::Resource::SDNSwitchResource::StopInterception(this);
}


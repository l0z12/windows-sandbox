// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_SwitchResource.c
// Functions: 10

// ==================== 0x18012495c: HNS::Service::Resource::SwitchResource::GetHostPort(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Resource::SwitchResource::GetHostPort(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  __int64 v5; // rax
  __int64 v6; // rcx
  const char *v8; // r9
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)(a1 + 32) + 24LL))(a1 + 32, &SRWLock);
  if ( *(_QWORD *)(a1 + 1768) != 1 )
  {
    v8 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v4);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\SwitchResource.h",
      v8,
      v9);
  }
  v5 = **(_QWORD **)(a1 + 1760);
  *a2 = 0;
  a2[1] = 0;
  v6 = *(_QWORD *)(v5 + 56);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *a2 = *(_QWORD *)(v5 + 48);
  a2[1] = *(_QWORD *)(v5 + 56);
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}

// ==================== 0x180127b44: HNS::Service::Resource::SwitchResource::GetExternalAdapter(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Resource::SwitchResource::GetExternalAdapter(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD *, PSRWLOCK *))(a1[4] + 24LL))(a1 + 4, &SRWLock);
  if ( a1[222] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\inc\\SwitchResource.h",
      (const char *)0x803B0006LL,
      v6);
  *a2 = 0;
  a2[1] = 0;
  v4 = a1[223];
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *a2 = a1[222];
  a2[1] = a1[223];
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}

// ==================== 0x180177998: HNS::Service::Resource::SwitchResource::~SwitchResource(void) ====================
void __fastcall HNS::Service::Resource::SwitchResource::~SwitchResource(HNS::Service::Resource::SwitchResource *this)
{
  volatile signed __int32 *v1; // rbx
  HNSObject *v3; // rcx
  HNSObject *v4; // rcx
  HNSObject *v5; // rcx
  HNSObject *v6; // rcx
  HNSObject *v7; // rcx
  HNSObject *v8; // rcx

  v1 = *((volatile signed __int32 **)this + 223);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1760),
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1760),
    *(struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(*((_QWORD *)this + 220) + 8LL));
  operator delete(*((void **)this + 220), (const std::nothrow_t *)0x40);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1736),
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1736),
    *(struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(*((_QWORD *)this + 217) + 8LL));
  operator delete(*((void **)this + 217), (const std::nothrow_t *)0x40);
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1688));
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1640));
  v3 = *((HNSObject **)this + 203);
  if ( v3 != nullptr )
    HNSObject::Release(v3);
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1568));
  v4 = *((HNSObject **)this + 195);
  if ( v4 != nullptr )
    HNSObject::Release(v4);
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1504));
  v5 = *((HNSObject **)this + 187);
  if ( v5 != nullptr )
    HNSObject::Release(v5);
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1440));
  v6 = *((HNSObject **)this + 179);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1376));
  v7 = *((HNSObject **)this + 171);
  if ( v7 != nullptr )
    HNSObject::Release(v7);
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1312));
  v8 = *((HNSObject **)this + 163);
  if ( v8 != nullptr )
    HNSObject::Release(v8);
  std::wstring::~wstring((HNS::Service::Resource::SwitchResource *)((char *)this + 1248));
  HNS::Service::Resource::Resource::~Resource(this);
}

// ==================== 0x1801e8fc4: HNS::Service::Resource::SwitchResource::SwitchResource(HNS::Service::Resources::ResourceType,ulong,HNS::Service::Resource::SwitchResource::VariableSet * const) ====================
// Hidden C++ exception states: #wind=11
HNS::Service::Resource::SwitchResource *__fastcall HNS::Service::Resource::SwitchResource::SwitchResource(
        HNS::Service::Resource::SwitchResource *this,
        ResourceType a2,
        unsigned int a3,
        HNS::Service::Resource::SwitchResource::VariableSet *const a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax

  HNS::Service::Resource::Resource::Resource(this, a2, a3);
  *(_QWORD *)this = &HNS::Service::Resource::SwitchResource::`vftable'{for `HNS::Service::Interface::IStorable'};
  *((_QWORD *)this + 4) = &HNS::Service::Resource::SwitchResource::`vftable'{for `HNS::Service::Interface::ILockable'};
  *((_QWORD *)this + 6) = &HNS::Service::Resource::SwitchResource::`vftable'{for `HNS::Service::Interface::ITraceable'};
  *((_QWORD *)this + 7) = &HNS::Service::Resource::SwitchResource::`vftable'{for `HNS::Service::Interface::IDiagnoseable'};
  *((_QWORD *)this + 32) = &HNS::Service::Resource::SwitchResource::`vftable'{for `HNS::Service::Events::IEventHandleable'};
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::SwitchResource *)((char *)this + 1248));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::SwitchResource *)((char *)this + 1312));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::SwitchResource *)((char *)this + 1376));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::SwitchResource *)((char *)this + 1440));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::SwitchResource *)((char *)this + 1504));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::SwitchResource *)((char *)this + 1568));
  *((_QWORD *)this + 204) = &SwitchHelper::`vftable';
  *(_OWORD *)((char *)this + 1640) = 0;
  *((_QWORD *)this + 207) = 0;
  *((_QWORD *)this + 208) = 7;
  *((_WORD *)this + 820) = 0;
  *(GUID *)((char *)this + 1672) = GUID_NULL;
  *(_OWORD *)((char *)this + 1688) = 0;
  *((_QWORD *)this + 213) = 0;
  *((_QWORD *)this + 214) = 7;
  *((_WORD *)this + 844) = 0;
  *((_DWORD *)this + 430) = 1;
  *((_QWORD *)this + 217) = 0;
  *((_QWORD *)this + 218) = 0;
  v6 = operator new(0x40u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 217) = v6;
  *((_QWORD *)this + 220) = 0;
  *((_QWORD *)this + 221) = 0;
  v7 = operator new(0x40u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 220) = v7;
  *((_QWORD *)this + 222) = 0;
  *((_QWORD *)this + 223) = 0;
  HNS::Service::Resource::SwitchResource::Initialize(this, a4);
  return this;
}

// ==================== 0x1801e9534: HNS::Service::Resource::SwitchResource::AddOrRemoveSwitchExtension(_GUID const &,uchar) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::SwitchResource::AddOrRemoveSwitchExtension(
        HNS::Service::Resource::SwitchResource *this,
        const _GUID *a2,
        unsigned __int8 a3)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SwitchResource::AddOrRemoveSwitchExtension", 0x85u);
  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32, &SRWLock);
  SwitchHelper::AddOrRemoveSwitchExtension((HNS::Service::Resource::SwitchResource *)((char *)this + 1632), a2, a3);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SwitchResource::AddOrRemoveSwitchExtension", 0x8Eu);
}

// ==================== 0x1801e95d0: HNS::Service::Resource::SwitchResource::AllocateResource(void) ====================
// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall HNS::Service::Resource::SwitchResource::AllocateResource(__int64 a1, RTL_SRWLOCK *a2)
{
  unsigned int v4; // edi
  int v5; // r13d
  __int64 v6; // rdx
  __int64 v7; // rcx
  int VirtualSwitch; // eax
  unsigned int v9; // edi
  HNSObject *v10; // rcx
  volatile signed __int32 *v11; // rcx
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rax
  int v15; // edx
  unsigned int v16; // eax
  unsigned __int8 v17[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v18; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v19[2]; // [rsp+60h] [rbp-A8h] BYREF
  PSRWLOCK v20[4]; // [rsp+68h] [rbp-A0h] BYREF
  _GUID v21; // [rsp+88h] [rbp-80h] BYREF
  _GUID v22; // [rsp+98h] [rbp-70h] BYREF
  _GUID v23; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v24[24]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v25[24]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v26[3648]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F80h] [rbp+E78h]

  v20[2] = (PSRWLOCK)-2LL;
  v20[0] = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SwitchResource::AllocateResource", 0x48u);
  (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)(a1 + 32) + 8LL))(a1 + 32, v20);
  v18 = 2;
  v23 = *(_GUID *)(a1 + 528);
  HNSObject::Set<unsigned long>(
    *(HNSObject **)(a1 + 552),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 496),
    &v18,
    *(_DWORD *)(a1 + 544),
    &v23);
  v4 = Property<unsigned char>::get((Property<unsigned char> *)(a1 + 1568));
  v5 = Property<unsigned char>::get((Property<unsigned char> *)(a1 + 1376));
  HNSTraceProvider::TraceEnter("SwitchHelper::VSwitchCreate", 0x23u);
  memset_0(v26, 0, 0xE38u);
  v6 = a1 + 1640;
  if ( *(_QWORD *)(a1 + 1664) > 7u )
    v6 = *(_QWORD *)(a1 + 1640);
  v7 = a1 + 1688;
  if ( *(_QWORD *)(a1 + 1712) > 7u )
    v7 = *(_QWORD *)(a1 + 1688);
  VirtualSwitch = NetMgmtCreateVirtualSwitch(v7, v6, 1024, v4, 0, 0, v5, 1, *(_DWORD *)(a1 + 1720), v26);
  v9 = VirtualSwitch;
  if ( VirtualSwitch < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v25, VirtualSwitch);
    v13 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1688));
    HNSEventType::HNSEventType((HNSEventType *)v24, v13);
    v14 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1640));
    HNSEventType::HNSEventType((HNSEventType *)&v23, v14);
    EventWrite(&VMSWITCH_CREATION_FAILED, (HNSEventType *)v25, v24, &v23);
    v16 = wil::verify_hresult<long>((wil *)v9, v15);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x35,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v16,
      0);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::VSwitchCreate", 0x37u);
  v17[0] = 1;
  v10 = *(HNSObject **)(a1 + 1560);
  v21 = *(_GUID *)(a1 + 1536);
  HNSObject::Set<unsigned char>(
    v10,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1504),
    v17,
    *(_DWORD *)(a1 + 1552),
    &v21);
  v19[0] = 3;
  v22 = *(_GUID *)(a1 + 528);
  HNSObject::Set<unsigned long>(
    *(HNSObject **)(a1 + 552),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 496),
    v19,
    *(_DWORD *)(a1 + 544),
    &v22);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SwitchResource::AllocateResource", 0x51u);
  v11 = *(volatile signed __int32 **)(a1 + 944);
  a2->Ptr = (PVOID)v11;
  if ( v11 != nullptr )
    _InterlockedIncrement(v11 + 4);
  if ( v20[0] != nullptr )
    ReleaseSRWLockExclusive(v20[0]);
  return a2;
}

// ==================== 0x1801e9880: HNS::Service::Resource::SwitchResource::DeallocateResource(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Resource::SwitchResource::DeallocateResource(
        HNS::Service::Resource::SwitchResource *this)
{
  _GUID v2; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v3; // [rsp+60h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+10h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::SwitchResource::DeallocateResource", 0x59u);
  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32, &SRWLock);
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::SwitchResource *)((char *)this + 496)) == 2
    || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::SwitchResource *)((char *)this + 496)) == 3 )
  {
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 195),
                         (HNS::Service::Resource::SwitchResource *)((char *)this + 1504)) != 0
      || Property<unsigned char>::get((HNS::Service::Resource::SwitchResource *)((char *)this + 1504)) == 1 )
    {
      SwitchHelper::VSwitchDelete((HNS::Service::Resource::SwitchResource *)((char *)this + 1632));
      v3 = 0;
      v2 = *((_GUID *)this + 96);
      HNSObject::Set<unsigned char>(
        *((HNSObject **)this + 195),
        (HNS::Service::Resource::SwitchResource *)((char *)this + 1504),
        &v3,
        *((_DWORD *)this + 388),
        &v2);
    }
    (*(void (__fastcall **)(HNS::Service::Resource::SwitchResource *))(*(_QWORD *)this + 144LL))(this);
    HNS::Service::Resource::Resource::DeallocateResource(this);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SwitchResource::DeallocateResource", 0x64u);
  }
  else
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::SwitchResource::DeallocateResource", 0x5Fu);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
  }
}

// ==================== 0x1801e99c4: HNS::Service::Resource::SwitchResource::Initialize(HNS::Service::Resource::SwitchResource::VariableSet * const) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Resource::SwitchResource::Initialize(
        _GUID *this,
        HNS::Service::Resource::SwitchResource::VariableSet *const a2)
{
  const unsigned __int16 *v4; // rdx
  unsigned __int64 v5; // r8
  HNSObject *v6; // rcx
  HNSObject *v7; // rcx
  HNSObject *v8; // rcx
  HNSObject *v9; // rcx
  __int128 *v10; // rax
  unsigned __int8 v11[16]; // [rsp+38h] [rbp-39h] BYREF
  _GUID v12; // [rsp+48h] [rbp-29h] BYREF
  __int64 v13; // [rsp+60h] [rbp-11h]
  __int128 v14; // [rsp+68h] [rbp-9h] BYREF
  __m128i v15; // [rsp+78h] [rbp+7h]
  _GUID v16; // [rsp+88h] [rbp+17h] BYREF

  v13 = -2;
  (*(void (__fastcall **)(_GUID *))(*(_QWORD *)&this->Data1 + 40LL))(this);
  v12 = *(this + 80);
  HNSObject::Set<_GUID>(
    *((HNSObject **)this + 163),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 78),
    (const _GUID *)((char *)a2 + 8),
    *((_DWORD *)this + 324),
    &v12);
  v4 = *((const unsigned __int16 **)a2 + 3);
  v14 = 0;
  v15 = 0;
  v5 = -1;
  do
    ++v5;
  while ( v4[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14,
    v4,
    v5);
  v12 = *(this + 84);
  HNSObject::Set<std::wstring>(
    *((HNSObject **)this + 171),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 82),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14,
    *((_DWORD *)this + 340),
    &v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14);
  v6 = *((HNSObject **)this + 179);
  v12 = *(this + 88);
  HNSObject::Set<unsigned char>(
    v6,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 86),
    (const unsigned __int8 *)a2 + 32,
    *((_DWORD *)this + 356),
    &v12);
  v7 = *((HNSObject **)this + 187);
  v12 = *(this + 92);
  HNSObject::Set<unsigned char>(
    v7,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 90),
    (const unsigned __int8 *)a2 + 33,
    *((_DWORD *)this + 372),
    &v12);
  v8 = *((HNSObject **)this + 203);
  v12 = *(this + 100);
  HNSObject::Set<unsigned char>(
    v8,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 98),
    (const unsigned __int8 *)a2 + 34,
    *((_DWORD *)this + 404),
    &v12);
  v11[0] = 0;
  v9 = *((HNSObject **)this + 195);
  v12 = *(this + 96);
  HNSObject::Set<unsigned char>(
    v9,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94),
    v11,
    *((_DWORD *)this + 388),
    &v12);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 163),
    &v16,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 78));
  HNSObject::Get<std::wstring>(
    *((HNSObject **)this + 171),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 82));
  v10 = &v14;
  if ( v15.m128i_i64[1] > 7uLL )
    v10 = (__int128 *)v14;
  *(_QWORD *)&v12.Data1 = v10;
  *(_QWORD *)v12.Data4 = v15.m128i_i64[0];
  SwitchHelper::Initialize(this + 102, &v12, &v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14);
}

// ==================== 0x1801e9bd0: HNS::Service::Resource::SwitchResource::Load(void) ====================
void __fastcall HNS::Service::Resource::SwitchResource::Load(
        HNS::Service::Resource::SwitchResource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  __m128i v6; // xmm0
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rax
  const char *v11; // r9
  __int64 v12; // rax
  __m128i v13; // xmm0
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rax
  __int64 v17; // rax
  const char *v18; // r9
  __int64 v19; // rax
  __m128i v20; // xmm0
  __int64 v21; // rdx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rax
  __int64 v24; // rax
  const char *v25; // r9
  __int64 v26; // rax
  __m128i v27; // xmm0
  const unsigned __int16 *v28; // rcx
  __int64 v29; // rdx
  const unsigned __int16 *v30; // rax
  __int64 v31; // rax
  const char *v32; // r9
  __int64 v33; // rax
  __m128i v34; // xmm0
  __int64 v35; // rdx
  const unsigned __int16 *v36; // rcx
  const unsigned __int16 *v37; // rax
  __int64 v38; // rax
  HNSObject *v39; // rbx
  const char *v40; // r9
  _GUID v41; // xmm0
  unsigned int v42; // r9d
  HNSObject *v43; // rcx
  __int64 v44; // rax
  __m128i v45; // xmm0
  __int64 v46; // rdx
  const wchar_t *v47; // rcx
  const wchar_t *v48; // rax
  __int64 v49; // rax
  volatile signed __int32 *v50; // rbx
  unsigned __int8 v51[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C8h]
  __int64 v53; // [rsp+48h] [rbp-C0h]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  __int64 v55; // [rsp+58h] [rbp-B0h]
  __int64 v56; // [rsp+60h] [rbp-A8h]
  __int64 v57; // [rsp+68h] [rbp-A0h]
  __m128i v58; // [rsp+78h] [rbp-90h]
  __m128i v59; // [rsp+88h] [rbp-80h]
  __m128i v60; // [rsp+98h] [rbp-70h]
  __m128i v61; // [rsp+A8h] [rbp-60h]
  __m128i v62; // [rsp+B8h] [rbp-50h]
  __m128i v63; // [rsp+C8h] [rbp-40h]
  __m128i v64; // [rsp+D8h] [rbp-30h]
  __m128i v65; // [rsp+E8h] [rbp-20h]
  __m128i v66; // [rsp+F8h] [rbp-10h]
  __m128i v67; // [rsp+108h] [rbp+0h]
  __m128i v68; // [rsp+118h] [rbp+10h]
  __m128i v69; // [rsp+128h] [rbp+20h]
  __m128i v70; // [rsp+138h] [rbp+30h]
  __m128i v71; // [rsp+148h] [rbp+40h]
  __m128i v72; // [rsp+158h] [rbp+50h]
  __m128i v73; // [rsp+168h] [rbp+60h]
  _GUID v74; // [rsp+178h] [rbp+70h] BYREF
  __m128i v75; // [rsp+188h] [rbp+80h]
  __m128i v76; // [rsp+198h] [rbp+90h]
  _QWORD v77[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v4 = *((_QWORD *)this + 118);
  v57 = v4;
  v6 = *(__m128i *)((char *)this + 952);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
  v7 = L"SwitchId";
  v8 = 9;
  v9 = nullptr;
  if ( aSwitchid[0] != 0 )
  {
    while ( v8 != 1 )
    {
      ++v7;
      --v8;
      if ( *v7 == 0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v9 = v7;
  }
  if ( v9 == nullptr || (v10 = v9 - L"SwitchId") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  v58.m128i_i64[0] = (__int64)L"SwitchId";
  v58.m128i_i64[1] = v10;
  v64 = v6;
  v65 = v58;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::SwitchResource *)((char *)this + 1248));
  v12 = *((_QWORD *)this + 118);
  v53 = v12;
  v13 = *(__m128i *)((char *)this + 952);
  if ( v12 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 16));
  v14 = L"MacAddress";
  v15 = 11;
  v16 = nullptr;
  if ( aMacaddress[0] != 0 )
  {
    while ( v15 != 1 )
    {
      ++v14;
      --v15;
      if ( *v14 == 0 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    v16 = v14;
  }
  if ( v16 == nullptr || (v17 = v16 - L"MacAddress") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v11);
  v59.m128i_i64[0] = (__int64)L"MacAddress";
  v59.m128i_i64[1] = v17;
  v66 = v13;
  v67 = v59;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::SwitchResource *)((char *)this + 1312));
  v19 = *((_QWORD *)this + 118);
  v54 = v19;
  v20 = *(__m128i *)((char *)this + 952);
  if ( v19 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 16));
  v21 = 12;
  v22 = L"ExternalNic";
  v23 = nullptr;
  while ( v21 != 1 )
  {
    ++v22;
    --v21;
    if ( *v22 == 0 )
    {
      v23 = v22;
      break;
    }
  }
  if ( v23 == nullptr || (v24 = v23 - L"ExternalNic") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v18);
  v60.m128i_i64[0] = (__int64)L"ExternalNic";
  v60.m128i_i64[1] = v24;
  v68 = v20;
  v69 = v60;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::SwitchResource *)((char *)this + 1376));
  v26 = *((_QWORD *)this + 118);
  v55 = v26;
  v27 = *(__m128i *)((char *)this + 952);
  if ( v26 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 16));
  v28 = L"IsolateSwitch";
  v29 = 14;
  v30 = nullptr;
  if ( aIsolateswitch[0] != 0 )
  {
    while ( v29 != 1 )
    {
      ++v28;
      --v29;
      if ( *v28 == 0 )
        goto LABEL_30;
    }
  }
  else
  {
LABEL_30:
    v30 = v28;
  }
  if ( v30 == nullptr || (v31 = v30 - L"IsolateSwitch") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v25);
  v61.m128i_i64[0] = (__int64)L"IsolateSwitch";
  v61.m128i_i64[1] = v31;
  v70 = v27;
  v71 = v61;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::SwitchResource *)((char *)this + 1440));
  v33 = *((_QWORD *)this + 118);
  v56 = v33;
  v34 = *(__m128i *)((char *)this + 952);
  if ( v33 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 16));
  v35 = 10;
  v36 = L"IovSwitch";
  v37 = nullptr;
  while ( v35 != 1 )
  {
    ++v36;
    --v35;
    if ( *v36 == 0 )
    {
      v37 = v36;
      break;
    }
  }
  if ( v37 == nullptr || (v38 = v37 - L"IovSwitch") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v32);
  v62.m128i_i64[1] = v38;
  v72 = v34;
  v62.m128i_i64[0] = (__int64)L"IovSwitch";
  v73 = v62;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::SwitchResource *)((char *)this + 1568));
  v39 = *((HNSObject **)this + 118);
  memset(v77, 0, sizeof(v77));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v77,
    L"IovSwitch",
    9u);
  LODWORD(v39) = HNSObject::PropertyExists(
                   v39,
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v77);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v77);
  if ( (_DWORD)v39 != 0 )
  {
    v41 = *((_GUID *)this + 100);
    v42 = *((_DWORD *)this + 404);
    v43 = *((HNSObject **)this + 203);
    v51[0] = 0;
    v74 = v41;
    HNSObject::Set<unsigned char>(v43, (HNS::Service::Resource::SwitchResource *)((char *)this + 1568), v51, v42, &v74);
  }
  v44 = *((_QWORD *)this + 118);
  v52 = v44;
  v45 = *(__m128i *)((char *)this + 952);
  if ( v44 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v44 + 16));
  v46 = 16;
  v47 = L"SwitchAllocated";
  v48 = nullptr;
  while ( v46 != 1 )
  {
    ++v47;
    --v46;
    if ( *v47 == 0 )
    {
      v48 = v47;
      break;
    }
  }
  if ( v48 == nullptr || (v49 = v48 - L"SwitchAllocated") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v40);
  v63.m128i_i64[0] = (__int64)L"SwitchAllocated";
  v63.m128i_i64[1] = v49;
  v75 = v45;
  v76 = v63;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::SwitchResource *)((char *)this + 1504));
  v50 = *((volatile signed __int32 **)this + 223);
  *((_QWORD *)this + 222) = 0;
  *((_QWORD *)this + 223) = 0;
  if ( v50 != nullptr && _InterlockedExchangeAdd(v50 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v50)(v50);
    if ( _InterlockedExchangeAdd(v50 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 8LL))(v50);
  }
}

// ==================== 0x1801ea120: HNS::Service::Resource::SwitchResource::ReleaseAllReferences(void) ====================
void __fastcall HNS::Service::Resource::SwitchResource::ReleaseAllReferences(
        HNS::Service::Resource::SwitchResource *this)
{
  volatile signed __int32 *v1; // rbx
  __int64 v3; // rbx
  __int64 v4; // rbx

  v1 = *((volatile signed __int32 **)this + 223);
  *((_QWORD *)this + 223) = 0;
  *((_QWORD *)this + 222) = 0;
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((_QWORD *)this + 220);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1760),
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1760),
    *(struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(v3 + 8));
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 16) = v3;
  *((_QWORD *)this + 221) = 0;
  v4 = *((_QWORD *)this + 217);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1736),
    (HNS::Service::Resource::SwitchResource *)((char *)this + 1736),
    *(struct std::_Tree_node<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(v4 + 8));
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *((_QWORD *)this + 218) = 0;
}


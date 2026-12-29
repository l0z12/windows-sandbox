// Binary: hostnetsvc.dll
// Group:  hostnetsvc.c
// Functions: 91

// ==================== 0x1800628b4: __std_terminate ====================
// attributes: thunk
void __noreturn _std_terminate()
{
  _o_terminate();
}

// ==================== 0x18014738c: ??$AllocateResource@$0BA@PEAUVariableSet@NATResource@Resource@Service@HNS@@@Activity@Resource@Service@HNS@@QEAA?A_PAEBQEAUVariableSet@NATResource@123@E@Z ====================
// Hidden C++ exception states: #wind=9
std::shared_ptr<class HNS::Service::Network::FSELayer> *__fastcall HNS::Service::Resource::Activity::AllocateResource<16,HNS::Service::Resource::NATResource::VariableSet *>(
        HNS::Service::Resource::Activity *this,
        std::shared_ptr<class HNS::Service::Network::FSELayer> *a2,
        struct HNS::Service::Resource::NATResource::VariableSet **a3)
{
  RTL_SRWLOCK *v6; // r14
  bool v7; // al
  ULONGLONG TickCount64; // r13
  std::_Ref_count_obj2<class HNS::Service::Resource::NATResource> *v9; // rax
  __m128i *v10; // rbx
  __int64 v11; // rcx
  int v12; // r12d
  Property<unsigned long> *v13; // rcx
  struct std::shared_ptr<class HNS::Service::Resource::Resource> *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  wil *v21; // rcx
  HNS::Service::Resource::NATResource *v22; // rcx
  const char *v23; // r9
  _BYTE v24[32]; // [rsp+0h] [rbp-2A8h] BYREF
  _GUID *v25; // [rsp+20h] [rbp-288h]
  const char *v26; // [rsp+30h] [rbp-278h]
  unsigned int v27[2]; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-260h] BYREF
  __int64 v29; // [rsp+50h] [rbp-258h] BYREF
  HNSObject *v30; // [rsp+58h] [rbp-250h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-248h] BYREF
  ResourceType v32; // [rsp+64h] [rbp-244h] BYREF
  HNS::Service::Resource::Activity *v33; // [rsp+68h] [rbp-240h]
  _GUID v34; // [rsp+70h] [rbp-238h] BYREF
  std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *v35; // [rsp+80h] [rbp-228h]
  _GUID v36; // [rsp+90h] [rbp-218h]
  __int64 v37; // [rsp+A0h] [rbp-208h]
  _GUID v38; // [rsp+A8h] [rbp-200h] BYREF
  _QWORD v39[4]; // [rsp+B8h] [rbp-1F0h] BYREF
  _GUID v40; // [rsp+D8h] [rbp-1D0h] BYREF
  _GUID v41; // [rsp+E8h] [rbp-1C0h] BYREF
  _GUID v42; // [rsp+F8h] [rbp-1B0h] BYREF
  _QWORD v43[42]; // [rsp+110h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v37 = -2;
  v33 = this;
  v35 = a2;
  LODWORD(v28) = 1;
  v6 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v36.Data1 = v6;
  v7 = (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 2
    || (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 3;
  LOBYTE(v25) = v7;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
    (const char *)0x803B0017LL,
    (int)v25,
    (bool)"Activity is marked degraded.",
    v26);
  TickCount64 = GetTickCount64();
  *(_QWORD *)v27 = TickCount64;
  v31 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984));
  v32 = 16;
  v30 = (HNSObject *)operator new(0x5F0u);
  v9 = std::_Ref_count_obj2<HNS::Service::Resource::NATResource>::_Ref_count_obj2<HNS::Service::Resource::NATResource>(
         v30,
         &v32,
         &v31,
         a3);
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
    a2,
    (std::_Ref_count_obj2<class HNS::Service::Resource::NATResource> *)((char *)v9 + 16),
    v9);
  LODWORD(v28) = 7;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v40,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  HNS::Service::Resource::Activity::GetId(this, &v42);
  HNSTraceProvider::ResourceActivity::Start<_GUID,_GUID,unsigned short const (&)[17]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  v10 = *(__m128i **)a2;
  v10[77] = *(__m128i *)HNS::Service::Resource::Activity::GetId(this, &v41);
  v11 = *(_QWORD *)a2;
  v12 = *(_DWORD *)(*(_QWORD *)a2 + 1160LL);
  LODWORD(v29) = v12;
  HNS::Service::Resource::Resource::GetTag(v11, v39);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v38,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  try
  {
    HNS::Service::Resource::NATResource::AllocateResource(*(HNS::Service::Resource::NATResource **)a2);
    if ( v30 != nullptr )
      HNSObject::Release(v30);
    v13 = (HNS::Service::Resource::Activity *)((char *)this + 984);
  }
  catch ( ... )
  {
    v30 = (HNSObject *)(GetTickCount64() - *(_QWORD *)v27);
    v27[0] = wil::ResultFromCaughtException(v21);
    v34 = *(_GUID *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
                      (wil::basic_zstring_view<unsigned short> *)&v41,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
    HNS::Service::Resource::Activity::UpdateOperationTime(
      (_DWORD)v33,
      v29,
      (unsigned int)v24 + 112,
      (unsigned int)v24 + 168,
      (__int64)&v30,
      (__int64)v27,
      1);
    v22 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>(v35);
    try
    {
      HNS::Service::Resource::NATResource::DeallocateResource(v22);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
        v23);
    }
    throw;
  }
  v27[0] = Property<unsigned long>::get(v13) + 1;
  v34 = *(_GUID *)((char *)this + 1016);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 130),
    (HNS::Service::Resource::Activity *)((char *)this + 984),
    v27,
    *((_DWORD *)this + 258),
    &v34);
  v14 = std::map<_GUID,std::shared_ptr<HNS::Service::Resource::Resource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::Resource>>>>::operator[](
          (HNS::Service::Resource::Activity *)((char *)this + 960),
          &v38);
  v15 = *((_QWORD *)a2 + 1);
  if ( v15 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  v16 = *((_QWORD *)a2 + 1);
  *(_QWORD *)v14 = *(_QWORD *)a2;
  v17 = *((volatile signed __int32 **)v14 + 1);
  *((_QWORD *)v14 + 1) = v16;
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
  v18 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v29 = v18;
  if ( v18 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 16));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject((char *)this + 1304, &v29);
  HNS::Service::Core::StorageManager::LazyFlush();
  v28 = GetTickCount64() - TickCount64;
  v27[0] = 0;
  v19 = v39;
  if ( v39[3] > 7u )
    v19 = (_QWORD *)v39[0];
  *(_QWORD *)&v36.Data1 = v19;
  *(_QWORD *)v36.Data4 = v39[2];
  v34 = v36;
  HNS::Service::Resource::Activity::UpdateOperationTime(
    (_DWORD)this,
    v12,
    (unsigned int)&v34,
    (unsigned int)&v38,
    (__int64)&v28,
    (__int64)v27,
    1);
  HNSTraceProvider::ResourceActivity::Stop((HNSTraceProvider::ResourceActivity *)v43, &v38, &v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  v43[0] = &HNSTraceProvider::ResourceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return a2;
}

// ==================== 0x180175bc0: ??$AllocateResource@$00PEAUVariableSet@SwitchResource@Resource@Service@HNS@@@Activity@Resource@Service@HNS@@QEAA?A_PAEBQEAUVariableSet@SwitchResource@123@E@Z ====================
// Hidden C++ exception states: #wind=9
std::shared_ptr<class HNS::Service::Network::FSELayer> *__fastcall HNS::Service::Resource::Activity::AllocateResource<1,HNS::Service::Resource::SwitchResource::VariableSet *>(
        HNS::Service::Resource::Activity *this,
        std::shared_ptr<class HNS::Service::Network::FSELayer> *a2,
        HNS::Service::Resource::SwitchResource::VariableSet *const *a3,
        char a4)
{
  RTL_SRWLOCK *v6; // r12
  bool v7; // al
  unsigned int v8; // edi
  _DWORD *v9; // rsi
  __m128i *v10; // rbx
  __int64 v11; // rcx
  int v12; // edi
  _GUID *v13; // rdx
  HNSObject *v14; // rcx
  struct std::shared_ptr<class HNS::Service::Resource::Resource> *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  wil *v22; // rcx
  void (*v23)(void); // rax
  const char *v24; // r9
  int v25; // [rsp+20h] [rbp-298h]
  const char *v26; // [rsp+30h] [rbp-288h]
  unsigned __int8 v27[4]; // [rsp+40h] [rbp-278h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-274h] BYREF
  HNS::Service::Resource::SwitchResource::VariableSet *const *v29; // [rsp+48h] [rbp-270h] BYREF
  unsigned __int64 v30[2]; // [rsp+50h] [rbp-268h] BYREF
  _GUID v31; // [rsp+60h] [rbp-258h] BYREF
  ULONGLONG TickCount64; // [rsp+70h] [rbp-248h]
  HNS::Service::Resource::Activity *v33; // [rsp+78h] [rbp-240h]
  _GUID v34; // [rsp+80h] [rbp-238h] BYREF
  std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *v35; // [rsp+90h] [rbp-228h]
  _GUID v36; // [rsp+A0h] [rbp-218h]
  __int64 v37; // [rsp+B0h] [rbp-208h]
  _GUID v38; // [rsp+B8h] [rbp-200h] BYREF
  _QWORD v39[4]; // [rsp+C8h] [rbp-1F0h] BYREF
  _GUID v40; // [rsp+E8h] [rbp-1D0h] BYREF
  _GUID v41; // [rsp+F8h] [rbp-1C0h] BYREF
  _GUID v42; // [rsp+108h] [rbp-1B0h] BYREF
  _QWORD v43[42]; // [rsp+120h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v37 = -2;
  v29 = a3;
  v33 = this;
  v35 = a2;
  LODWORD(v30[0]) = 1;
  v6 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v36.Data1 = v6;
  v7 = (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 2
    || (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 3;
  LOBYTE(v25) = v7;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
    (const char *)0x803B0017LL,
    v25,
    (bool)"Activity is marked degraded.",
    v26);
  TickCount64 = GetTickCount64();
  v8 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984));
  v9 = operator new(0x710u);
  *(_QWORD *)&v31.Data1 = v9;
  *(_OWORD *)v9 = 0;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<HNS::Service::Resource::SwitchResource>::`vftable';
  HNS::Service::Resource::SwitchResource::SwitchResource(
    (HNS::Service::Resource::SwitchResource *)(v9 + 4),
    ResourceTypeTheme,
    v8,
    *v29);
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
    a2,
    (struct HNS::Service::Network::FSELayer *const)(v9 + 4),
    (struct std::_Ref_count_base *const)v9);
  LODWORD(v30[0]) = 7;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v40,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  HNS::Service::Resource::Activity::GetId(this, &v42);
  HNSTraceProvider::ResourceActivity::Start<_GUID,_GUID,unsigned short const (&)[17]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  v10 = *(__m128i **)a2;
  v10[77] = *(__m128i *)HNS::Service::Resource::Activity::GetId(this, &v41);
  v11 = *(_QWORD *)a2;
  v12 = *(_DWORD *)(*(_QWORD *)a2 + 1160LL);
  LODWORD(v29) = v12;
  HNS::Service::Resource::Resource::GetTag(v11, v39);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v38,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  try
  {
    if ( a4 != 0 )
    {
      v13 = *(_GUID **)a2;
      v27[0] = 1;
      v13 += 73;
      v14 = *(HNSObject **)v13[3].Data4;
      v31 = v13[2];
      HNSObject::Set<unsigned char>(
        v14,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
        v27,
        v13[3].Data1,
        &v31);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _GUID *))(**(_QWORD **)a2 + 128LL))(*(_QWORD *)a2, &v31);
      if ( v31.Data1 != 0u || v31.Data2 != 0u || v31.Data3 != 0u )
        HNSObject::Release(*(HNSObject **)&v31.Data1);
    }
  }
  catch ( ... )
  {
    *(_QWORD *)&v31.Data1 = GetTickCount64() - TickCount64;
    v28 = wil::ResultFromCaughtException(v22);
    v34 = *(_GUID *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
                      (wil::basic_zstring_view<unsigned short> *)&v41,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
    HNS::Service::Resource::Activity::UpdateOperationTime(
      (_DWORD)v33,
      (_DWORD)v29,
      (unsigned int)&v34,
      (unsigned int)&v38,
      (__int64)&v31,
      (__int64)&v28,
      1);
    if ( a4 == 0 )
    {
      v23 = *(void (**)(void))(*(_QWORD *)std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>(v35)
                             + 136LL);
      try
      {
        v23();
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x7D,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
          v24);
      }
    }
    throw;
  }
  v28 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984)) + 1;
  v34 = *(_GUID *)((char *)this + 1016);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 130),
    (HNS::Service::Resource::Activity *)((char *)this + 984),
    &v28,
    *((_DWORD *)this + 258),
    &v34);
  v15 = std::map<_GUID,std::shared_ptr<HNS::Service::Resource::Resource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::Resource>>>>::operator[](
          (HNS::Service::Resource::Activity *)((char *)this + 960),
          &v38);
  v16 = *((_QWORD *)a2 + 1);
  if ( v16 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  v17 = *((_QWORD *)a2 + 1);
  *(_QWORD *)v15 = *(_QWORD *)a2;
  v18 = *((volatile signed __int32 **)v15 + 1);
  *((_QWORD *)v15 + 1) = v17;
  if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
    if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
  }
  v19 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v29 = (HNS::Service::Resource::SwitchResource::VariableSet *const *)v19;
  if ( v19 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 16));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject((char *)this + 1304, &v29);
  HNS::Service::Core::StorageManager::LazyFlush();
  v30[0] = GetTickCount64() - TickCount64;
  v28 = 0;
  v20 = v39;
  if ( v39[3] > 7u )
    v20 = (_QWORD *)v39[0];
  *(_QWORD *)&v36.Data1 = v20;
  *(_QWORD *)v36.Data4 = v39[2];
  v34 = v36;
  HNS::Service::Resource::Activity::UpdateOperationTime(
    (_DWORD)this,
    v12,
    (unsigned int)&v34,
    (unsigned int)&v38,
    (__int64)v30,
    (__int64)&v28,
    1);
  HNSTraceProvider::ResourceActivity::Stop((HNSTraceProvider::ResourceActivity *)v43, &v38, v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  v43[0] = &HNSTraceProvider::ResourceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return a2;
}

// ==================== 0x180176010: ??$AllocateResource@$06PEAUVariableSet@SDNSwitchResource@Resource@Service@HNS@@@Activity@Resource@Service@HNS@@QEAA?A_PAEBQEAUVariableSet@SDNSwitchResource@123@E@Z ====================
// Hidden C++ exception states: #wind=9
std::shared_ptr<class HNS::Service::Network::FSELayer> *__fastcall HNS::Service::Resource::Activity::AllocateResource<7,HNS::Service::Resource::SDNSwitchResource::VariableSet *>(
        HNS::Service::Resource::Activity *this,
        std::shared_ptr<class HNS::Service::Network::FSELayer> *a2,
        HNS::Service::Resource::SDNSwitchResource::VariableSet *const *a3,
        char a4)
{
  RTL_SRWLOCK *v6; // r12
  bool v7; // al
  unsigned int v8; // edi
  _DWORD *v9; // rsi
  __m128i *v10; // rbx
  __int64 v11; // rcx
  int v12; // edi
  _GUID *v13; // rdx
  HNSObject *v14; // rcx
  struct std::shared_ptr<class HNS::Service::Resource::Resource> *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  wil *v22; // rcx
  HNS::Service::Resource::SDNSwitchResource *v23; // rcx
  const char *v24; // r9
  _BYTE v25[32]; // [rsp+0h] [rbp-2B8h] BYREF
  _GUID *v26; // [rsp+20h] [rbp-298h]
  const char *v27; // [rsp+30h] [rbp-288h]
  unsigned __int8 v28[4]; // [rsp+40h] [rbp-278h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-274h] BYREF
  HNS::Service::Resource::SDNSwitchResource::VariableSet *const *v30; // [rsp+48h] [rbp-270h] BYREF
  unsigned __int64 v31[2]; // [rsp+50h] [rbp-268h] BYREF
  _GUID v32; // [rsp+60h] [rbp-258h] BYREF
  ULONGLONG TickCount64; // [rsp+70h] [rbp-248h]
  HNS::Service::Resource::Activity *v34; // [rsp+78h] [rbp-240h]
  _GUID v35; // [rsp+80h] [rbp-238h] BYREF
  std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *v36; // [rsp+90h] [rbp-228h]
  _GUID v37; // [rsp+A0h] [rbp-218h]
  __int64 v38; // [rsp+B0h] [rbp-208h]
  _GUID v39; // [rsp+B8h] [rbp-200h] BYREF
  _QWORD v40[4]; // [rsp+C8h] [rbp-1F0h] BYREF
  _GUID v41; // [rsp+E8h] [rbp-1D0h] BYREF
  _GUID v42; // [rsp+F8h] [rbp-1C0h] BYREF
  _GUID v43; // [rsp+108h] [rbp-1B0h] BYREF
  _QWORD v44[42]; // [rsp+120h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v38 = -2;
  v30 = a3;
  v34 = this;
  v36 = a2;
  LODWORD(v31[0]) = 1;
  v6 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v37.Data1 = v6;
  v7 = (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 2
    || (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 3;
  LOBYTE(v26) = v7;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
    (const char *)0x803B0017LL,
    (int)v26,
    (bool)"Activity is marked degraded.",
    v27);
  TickCount64 = GetTickCount64();
  v8 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984));
  v9 = operator new(0x918u);
  *(_QWORD *)&v32.Data1 = v9;
  *(_OWORD *)v9 = 0;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<HNS::Service::Resource::SDNSwitchResource>::`vftable';
  HNS::Service::Resource::SDNSwitchResource::SDNSwitchResource(
    (HNS::Service::Resource::SDNSwitchResource *)(v9 + 4),
    (ResourceType)7,
    v8,
    *v30);
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
    a2,
    (struct HNS::Service::Network::FSELayer *const)(v9 + 4),
    (struct std::_Ref_count_base *const)v9);
  LODWORD(v31[0]) = 7;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v41,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  HNS::Service::Resource::Activity::GetId(this, &v43);
  HNSTraceProvider::ResourceActivity::Start<_GUID,_GUID,unsigned short const (&)[17]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v44);
  v10 = *(__m128i **)a2;
  v10[77] = *(__m128i *)HNS::Service::Resource::Activity::GetId(this, &v42);
  v11 = *(_QWORD *)a2;
  v12 = *(_DWORD *)(*(_QWORD *)a2 + 1160LL);
  LODWORD(v30) = v12;
  HNS::Service::Resource::Resource::GetTag(v11, v40);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v39,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  try
  {
    if ( a4 != 0 )
    {
      v13 = *(_GUID **)a2;
      v28[0] = 1;
      v13 += 73;
      v14 = *(HNSObject **)v13[3].Data4;
      v32 = v13[2];
      HNSObject::Set<unsigned char>(
        v14,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
        v28,
        v13[3].Data1,
        &v32);
    }
    else
    {
      HNS::Service::Resource::SDNSwitchResource::AllocateResource(*(_QWORD *)a2, &v32);
      if ( v32.Data1 != 0u || v32.Data2 != 0u || v32.Data3 != 0u )
        HNSObject::Release(*(HNSObject **)&v32.Data1);
    }
  }
  catch ( ... )
  {
    *(_QWORD *)&v32.Data1 = GetTickCount64() - TickCount64;
    v29 = wil::ResultFromCaughtException(v22);
    v35 = *(_GUID *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
                      (wil::basic_zstring_view<unsigned short> *)&v42,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
    HNS::Service::Resource::Activity::UpdateOperationTime(
      (_DWORD)v34,
      (_DWORD)v30,
      (unsigned int)v25 + 128,
      (unsigned int)v25 + 184,
      (__int64)&v32,
      (__int64)&v29,
      1);
    if ( a4 == 0 )
    {
      v23 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>(v36);
      try
      {
        HNS::Service::Resource::SDNSwitchResource::DeallocateResource(v23);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x7D,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
          v24);
      }
    }
    throw;
  }
  v29 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984)) + 1;
  v35 = *(_GUID *)((char *)this + 1016);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 130),
    (HNS::Service::Resource::Activity *)((char *)this + 984),
    &v29,
    *((_DWORD *)this + 258),
    &v35);
  v15 = std::map<_GUID,std::shared_ptr<HNS::Service::Resource::Resource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::Resource>>>>::operator[](
          (HNS::Service::Resource::Activity *)((char *)this + 960),
          &v39);
  v16 = *((_QWORD *)a2 + 1);
  if ( v16 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  v17 = *((_QWORD *)a2 + 1);
  *(_QWORD *)v15 = *(_QWORD *)a2;
  v18 = *((volatile signed __int32 **)v15 + 1);
  *((_QWORD *)v15 + 1) = v17;
  if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
    if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
  }
  v19 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v30 = (HNS::Service::Resource::SDNSwitchResource::VariableSet *const *)v19;
  if ( v19 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 16));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject((char *)this + 1304, &v30);
  HNS::Service::Core::StorageManager::LazyFlush();
  v31[0] = GetTickCount64() - TickCount64;
  v29 = 0;
  v20 = v40;
  if ( v40[3] > 7u )
    v20 = (_QWORD *)v40[0];
  *(_QWORD *)&v37.Data1 = v20;
  *(_QWORD *)v37.Data4 = v40[2];
  v35 = v37;
  HNS::Service::Resource::Activity::UpdateOperationTime(
    (_DWORD)this,
    v12,
    (unsigned int)&v35,
    (unsigned int)&v39,
    (__int64)v31,
    (__int64)&v29,
    1);
  HNSTraceProvider::ResourceActivity::Stop((HNSTraceProvider::ResourceActivity *)v44, &v39, v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  v44[0] = &HNSTraceProvider::ResourceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v44);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v44);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return a2;
}

// ==================== 0x18018dcc0: ??$AllocateResource@$04PEAUVariableSet@NATPolicyResource@Resource@Service@HNS@@@Activity@Resource@Service@HNS@@QEAA?A_PAEBQEAUVariableSet@NATPolicyResource@123@E@Z ====================
// Hidden C++ exception states: #wind=9
std::shared_ptr<class HNS::Service::Network::FSELayer> *__fastcall HNS::Service::Resource::Activity::AllocateResource<5,HNS::Service::Resource::NATPolicyResource::VariableSet *>(
        HNS::Service::Resource::Activity *this,
        std::shared_ptr<class HNS::Service::Network::FSELayer> *a2,
        struct HNS::Service::Resource::NATPolicyResource::VariableSet **a3)
{
  RTL_SRWLOCK *v6; // r14
  bool v7; // al
  ULONGLONG TickCount64; // r13
  std::_Ref_count_obj2<class HNS::Service::Resource::NATPolicyResource> *v9; // rax
  __m128i *v10; // rbx
  __int64 v11; // rcx
  int v12; // r12d
  Property<unsigned long> *v13; // rcx
  struct std::shared_ptr<class HNS::Service::Resource::Resource> *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  wil *v21; // rcx
  HNS::Service::Resource::NATPolicyResource *v22; // rcx
  const char *v23; // r9
  _BYTE v24[32]; // [rsp+0h] [rbp-2A8h] BYREF
  _GUID *v25; // [rsp+20h] [rbp-288h]
  const char *v26; // [rsp+30h] [rbp-278h]
  unsigned int v27[2]; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-260h] BYREF
  __int64 v29; // [rsp+50h] [rbp-258h] BYREF
  HNSObject *v30; // [rsp+58h] [rbp-250h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-248h] BYREF
  ResourceType v32; // [rsp+64h] [rbp-244h] BYREF
  HNS::Service::Resource::Activity *v33; // [rsp+68h] [rbp-240h]
  _GUID v34; // [rsp+70h] [rbp-238h] BYREF
  std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *v35; // [rsp+80h] [rbp-228h]
  _GUID v36; // [rsp+90h] [rbp-218h]
  __int64 v37; // [rsp+A0h] [rbp-208h]
  _GUID v38; // [rsp+A8h] [rbp-200h] BYREF
  _QWORD v39[4]; // [rsp+B8h] [rbp-1F0h] BYREF
  _GUID v40; // [rsp+D8h] [rbp-1D0h] BYREF
  _GUID v41; // [rsp+E8h] [rbp-1C0h] BYREF
  _GUID v42; // [rsp+F8h] [rbp-1B0h] BYREF
  _QWORD v43[42]; // [rsp+110h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v37 = -2;
  v33 = this;
  v35 = a2;
  LODWORD(v28) = 1;
  v6 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v36.Data1 = v6;
  v7 = (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 2
    || (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 3;
  LOBYTE(v25) = v7;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
    (const char *)0x803B0017LL,
    (int)v25,
    (bool)"Activity is marked degraded.",
    v26);
  TickCount64 = GetTickCount64();
  *(_QWORD *)v27 = TickCount64;
  v31 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984));
  v32 = 5;
  v30 = (HNSObject *)operator new(0x538u);
  v9 = std::_Ref_count_obj2<HNS::Service::Resource::NATPolicyResource>::_Ref_count_obj2<HNS::Service::Resource::NATPolicyResource>(
         v30,
         &v32,
         &v31,
         a3);
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
    a2,
    (std::_Ref_count_obj2<class HNS::Service::Resource::NATPolicyResource> *)((char *)v9 + 16),
    v9);
  LODWORD(v28) = 7;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v40,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  HNS::Service::Resource::Activity::GetId(this, &v42);
  HNSTraceProvider::ResourceActivity::Start<_GUID,_GUID,unsigned short const (&)[17]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  v10 = *(__m128i **)a2;
  v10[77] = *(__m128i *)HNS::Service::Resource::Activity::GetId(this, &v41);
  v11 = *(_QWORD *)a2;
  v12 = *(_DWORD *)(*(_QWORD *)a2 + 1160LL);
  LODWORD(v29) = v12;
  HNS::Service::Resource::Resource::GetTag(v11, v39);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v38,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  try
  {
    HNS::Service::Resource::NATPolicyResource::AllocateResource();
    if ( v30 != nullptr )
      HNSObject::Release(v30);
    v13 = (HNS::Service::Resource::Activity *)((char *)this + 984);
  }
  catch ( ... )
  {
    v30 = (HNSObject *)(GetTickCount64() - *(_QWORD *)v27);
    v27[0] = wil::ResultFromCaughtException(v21);
    v34 = *(_GUID *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
                      (wil::basic_zstring_view<unsigned short> *)&v41,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
    HNS::Service::Resource::Activity::UpdateOperationTime(
      (_DWORD)v33,
      v29,
      (unsigned int)v24 + 112,
      (unsigned int)v24 + 168,
      (__int64)&v30,
      (__int64)v27,
      1);
    v22 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>(v35);
    try
    {
      HNS::Service::Resource::NATPolicyResource::DeallocateResource(v22);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
        v23);
    }
    throw;
  }
  v27[0] = Property<unsigned long>::get(v13) + 1;
  v34 = *(_GUID *)((char *)this + 1016);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 130),
    (HNS::Service::Resource::Activity *)((char *)this + 984),
    v27,
    *((_DWORD *)this + 258),
    &v34);
  v14 = std::map<_GUID,std::shared_ptr<HNS::Service::Resource::Resource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::Resource>>>>::operator[](
          (HNS::Service::Resource::Activity *)((char *)this + 960),
          &v38);
  v15 = *((_QWORD *)a2 + 1);
  if ( v15 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  v16 = *((_QWORD *)a2 + 1);
  *(_QWORD *)v14 = *(_QWORD *)a2;
  v17 = *((volatile signed __int32 **)v14 + 1);
  *((_QWORD *)v14 + 1) = v16;
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
  v18 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v29 = v18;
  if ( v18 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 16));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject((char *)this + 1304, &v29);
  HNS::Service::Core::StorageManager::LazyFlush();
  v28 = GetTickCount64() - TickCount64;
  v27[0] = 0;
  v19 = v39;
  if ( v39[3] > 7u )
    v19 = (_QWORD *)v39[0];
  *(_QWORD *)&v36.Data1 = v19;
  *(_QWORD *)v36.Data4 = v39[2];
  v34 = v36;
  HNS::Service::Resource::Activity::UpdateOperationTime(
    (_DWORD)this,
    v12,
    (unsigned int)&v34,
    (unsigned int)&v38,
    (__int64)&v28,
    (__int64)v27,
    1);
  HNSTraceProvider::ResourceActivity::Stop((HNSTraceProvider::ResourceActivity *)v43, &v38, &v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  v43[0] = &HNSTraceProvider::ResourceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return a2;
}

// ==================== 0x180193240: ??$AllocateResource@$07PEAUVariableSet@VFPNATResource@Resource@Service@HNS@@@Activity@Resource@Service@HNS@@QEAA?A_PAEBQEAUVariableSet@VFPNATResource@123@E@Z ====================
// Hidden C++ exception states: #wind=9
std::shared_ptr<class HNS::Service::Network::FSELayer> *__fastcall HNS::Service::Resource::Activity::AllocateResource<8,HNS::Service::Resource::VFPNATResource::VariableSet *>(
        HNS::Service::Resource::Activity *this,
        std::shared_ptr<class HNS::Service::Network::FSELayer> *a2,
        HNS::Service::Resource::VFPNATResource::VariableSet *const *a3)
{
  RTL_SRWLOCK *v5; // r12
  bool v6; // al
  unsigned int v7; // edi
  _DWORD *v8; // rsi
  __m128i *v9; // rbx
  __int64 v10; // rcx
  int v11; // edi
  Property<unsigned long> *v12; // rcx
  struct std::shared_ptr<class HNS::Service::Resource::Resource> *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  wil *v20; // rcx
  HNS::Service::Resource::VFPNATResource *v21; // rcx
  const char *v22; // r9
  _BYTE v23[32]; // [rsp+0h] [rbp-2A8h] BYREF
  _GUID *v24; // [rsp+20h] [rbp-288h]
  const char *v25; // [rsp+30h] [rbp-278h]
  unsigned int v26; // [rsp+40h] [rbp-268h] BYREF
  HNS::Service::Resource::VFPNATResource::VariableSet *const *v27; // [rsp+48h] [rbp-260h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-258h] BYREF
  HNSObject *v29; // [rsp+58h] [rbp-250h] BYREF
  ULONGLONG TickCount64; // [rsp+60h] [rbp-248h]
  HNS::Service::Resource::Activity *v31; // [rsp+68h] [rbp-240h]
  _GUID v32; // [rsp+70h] [rbp-238h] BYREF
  std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *v33; // [rsp+80h] [rbp-228h]
  _GUID v34; // [rsp+90h] [rbp-218h]
  __int64 v35; // [rsp+A0h] [rbp-208h]
  _GUID v36; // [rsp+A8h] [rbp-200h] BYREF
  _QWORD v37[4]; // [rsp+B8h] [rbp-1F0h] BYREF
  _GUID v38; // [rsp+D8h] [rbp-1D0h] BYREF
  _GUID v39; // [rsp+E8h] [rbp-1C0h] BYREF
  _GUID v40; // [rsp+F8h] [rbp-1B0h] BYREF
  _QWORD v41[42]; // [rsp+110h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v35 = -2;
  v27 = a3;
  v31 = this;
  v33 = a2;
  LODWORD(v28) = 1;
  v5 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v34.Data1 = v5;
  v6 = (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 2
    || (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 3;
  LOBYTE(v24) = v6;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
    (const char *)0x803B0017LL,
    (int)v24,
    (bool)"Activity is marked degraded.",
    v25);
  TickCount64 = GetTickCount64();
  v7 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984));
  v8 = operator new(0x740u);
  v29 = (HNSObject *)v8;
  *(_OWORD *)v8 = 0;
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<HNS::Service::Resource::VFPNATResource>::`vftable';
  HNS::Service::Resource::VFPNATResource::VFPNATResource(
    (HNS::Service::Resource::VFPNATResource *)(v8 + 4),
    (ResourceType)8,
    v7,
    *v27);
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
    a2,
    (struct HNS::Service::Network::FSELayer *const)(v8 + 4),
    (struct std::_Ref_count_base *const)v8);
  LODWORD(v28) = 7;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v38,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  HNS::Service::Resource::Activity::GetId(this, &v40);
  HNSTraceProvider::ResourceActivity::Start<_GUID,_GUID,unsigned short const (&)[17]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v41);
  v9 = *(__m128i **)a2;
  v9[77] = *(__m128i *)HNS::Service::Resource::Activity::GetId(this, &v39);
  v10 = *(_QWORD *)a2;
  v11 = *(_DWORD *)(*(_QWORD *)a2 + 1160LL);
  LODWORD(v27) = v11;
  HNS::Service::Resource::Resource::GetTag(v10, v37);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v36,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  try
  {
    HNS::Service::Resource::VFPNATResource::AllocateResource();
    if ( v29 != nullptr )
      HNSObject::Release(v29);
    v12 = (HNS::Service::Resource::Activity *)((char *)this + 984);
  }
  catch ( ... )
  {
    v29 = (HNSObject *)(GetTickCount64() - TickCount64);
    v26 = wil::ResultFromCaughtException(v20);
    v32 = *(_GUID *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
                      (wil::basic_zstring_view<unsigned short> *)&v39,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
    HNS::Service::Resource::Activity::UpdateOperationTime(
      (_DWORD)v31,
      (_DWORD)v27,
      (unsigned int)v23 + 112,
      (unsigned int)v23 + 168,
      (__int64)&v29,
      (__int64)&v26,
      1);
    v21 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>(v33);
    try
    {
      HNS::Service::Resource::VFPNATResource::DeallocateResource(v21);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
        v22);
    }
    throw;
  }
  v26 = Property<unsigned long>::get(v12) + 1;
  v32 = *(_GUID *)((char *)this + 1016);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 130),
    (HNS::Service::Resource::Activity *)((char *)this + 984),
    &v26,
    *((_DWORD *)this + 258),
    &v32);
  v13 = std::map<_GUID,std::shared_ptr<HNS::Service::Resource::Resource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::Resource>>>>::operator[](
          (HNS::Service::Resource::Activity *)((char *)this + 960),
          &v36);
  v14 = *((_QWORD *)a2 + 1);
  if ( v14 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  v15 = *((_QWORD *)a2 + 1);
  *(_QWORD *)v13 = *(_QWORD *)a2;
  v16 = *((volatile signed __int32 **)v13 + 1);
  *((_QWORD *)v13 + 1) = v15;
  if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
    if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  }
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v27 = (HNS::Service::Resource::VFPNATResource::VariableSet *const *)v17;
  if ( v17 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 16));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject((char *)this + 1304, &v27);
  HNS::Service::Core::StorageManager::LazyFlush();
  v28 = GetTickCount64() - TickCount64;
  v26 = 0;
  v18 = v37;
  if ( v37[3] > 7u )
    v18 = (_QWORD *)v37[0];
  *(_QWORD *)&v34.Data1 = v18;
  *(_QWORD *)v34.Data4 = v37[2];
  v32 = v34;
  HNS::Service::Resource::Activity::UpdateOperationTime(
    (_DWORD)this,
    v11,
    (unsigned int)&v32,
    (unsigned int)&v36,
    (__int64)&v28,
    (__int64)&v26,
    1);
  HNSTraceProvider::ResourceActivity::Stop((HNSTraceProvider::ResourceActivity *)v41, &v36, &v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
  v41[0] = &HNSTraceProvider::ResourceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v41);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v41);
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
  return a2;
}

// ==================== 0x180195af8: ??$AllocateResource@$08PEAUVariableSet@VFPOutBoundNATResource@Resource@Service@HNS@@@Activity@Resource@Service@HNS@@QEAA?A_PAEBQEAUVariableSet@VFPOutBoundNATResource@123@E@Z ====================
// Hidden C++ exception states: #wind=8
std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *__fastcall HNS::Service::Resource::Activity::AllocateResource<9,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *>(
        HNS::Service::Resource::Activity *this,
        std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *a2,
        __int64 a3)
{
  RTL_SRWLOCK *v6; // r14
  bool v7; // al
  ULONGLONG TickCount64; // r13
  __m128i *v9; // rbx
  __m128i *v10; // rcx
  int v11; // r12d
  Property<unsigned long> *v12; // rcx
  struct std::shared_ptr<class HNS::Service::Resource::Resource> *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  wil *v20; // rcx
  HNS::Service::Resource::VFPOutBoundNATResource *v21; // rcx
  const char *v22; // r9
  _BYTE v23[32]; // [rsp+0h] [rbp-2A8h] BYREF
  _GUID *v24; // [rsp+20h] [rbp-288h]
  const char *v25; // [rsp+30h] [rbp-278h]
  unsigned int v26[2]; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-260h] BYREF
  __int64 v28; // [rsp+50h] [rbp-258h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-250h]
  int v30; // [rsp+5Ch] [rbp-24Ch]
  HNSObject *v31; // [rsp+60h] [rbp-248h] BYREF
  HNS::Service::Resource::Activity *v32; // [rsp+68h] [rbp-240h]
  _GUID v33; // [rsp+70h] [rbp-238h] BYREF
  std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *v34; // [rsp+80h] [rbp-228h]
  _GUID v35; // [rsp+90h] [rbp-218h]
  __int64 v36; // [rsp+A0h] [rbp-208h]
  _GUID v37; // [rsp+A8h] [rbp-200h] BYREF
  _QWORD v38[4]; // [rsp+B8h] [rbp-1F0h] BYREF
  _GUID v39; // [rsp+D8h] [rbp-1D0h] BYREF
  _GUID v40; // [rsp+E8h] [rbp-1C0h] BYREF
  _GUID v41; // [rsp+F8h] [rbp-1B0h] BYREF
  _QWORD v42[42]; // [rsp+110h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v36 = -2;
  v32 = this;
  v34 = a2;
  LODWORD(v27) = 1;
  v6 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v35.Data1 = v6;
  v7 = (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 2
    || (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 3;
  LOBYTE(v24) = v7;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
    (const char *)0x803B0017LL,
    (int)v24,
    (bool)"Activity is marked degraded.",
    v25);
  TickCount64 = GetTickCount64();
  *(_QWORD *)v26 = TickCount64;
  v29 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984));
  v30 = 9;
  HNS::Service::Resource::AllocateResourceOfType<HNS::Service::Resource::VFPOutBoundNATResource,enum HNS::Service::Resources::ResourceType,unsigned long,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet * const &>(
    a2,
    a3);
  LODWORD(v27) = 1;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v39,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  HNS::Service::Resource::Activity::GetId(this, &v41);
  HNSTraceProvider::ResourceActivity::Start<_GUID,_GUID,unsigned short const (&)[17]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v42);
  v9 = *(__m128i **)a2;
  v9[77] = *(__m128i *)HNS::Service::Resource::Activity::GetId(this, &v40);
  v10 = *(__m128i **)a2;
  v11 = *(_DWORD *)(*(_QWORD *)a2 + 1160LL);
  LODWORD(v28) = v11;
  HNS::Service::Resource::Resource::GetTag(v10, v38);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v37,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  try
  {
    HNS::Service::Resource::VFPOutBoundNATResource::AllocateResource(*(HNS::Service::Resource::VFPOutBoundNATResource **)a2);
    if ( v31 != nullptr )
      HNSObject::Release(v31);
    v12 = (HNS::Service::Resource::Activity *)((char *)this + 984);
  }
  catch ( ... )
  {
    v31 = (HNSObject *)(GetTickCount64() - *(_QWORD *)v26);
    v26[0] = wil::ResultFromCaughtException(v20);
    v33 = *(_GUID *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
                      (wil::basic_zstring_view<unsigned short> *)&v40,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
    HNS::Service::Resource::Activity::UpdateOperationTime(
      (_DWORD)v32,
      v28,
      (unsigned int)v23 + 112,
      (unsigned int)v23 + 168,
      (__int64)&v31,
      (__int64)v26,
      1);
    v21 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>(v34);
    try
    {
      HNS::Service::Resource::VFPOutBoundNATResource::DeallocateResource(v21);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
        v22);
    }
    throw;
  }
  v26[0] = Property<unsigned long>::get(v12) + 1;
  v33 = *(_GUID *)((char *)this + 1016);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 130),
    (HNS::Service::Resource::Activity *)((char *)this + 984),
    v26,
    *((_DWORD *)this + 258),
    &v33);
  v13 = std::map<_GUID,std::shared_ptr<HNS::Service::Resource::Resource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::Resource>>>>::operator[](
          (HNS::Service::Resource::Activity *)((char *)this + 960),
          &v37);
  v14 = *((_QWORD *)a2 + 1);
  if ( v14 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  v15 = *((_QWORD *)a2 + 1);
  *(_QWORD *)v13 = *(_QWORD *)a2;
  v16 = *((volatile signed __int32 **)v13 + 1);
  *((_QWORD *)v13 + 1) = v15;
  if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
    if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  }
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v28 = v17;
  if ( v17 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 16));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject((char *)this + 1304, &v28);
  HNS::Service::Core::StorageManager::LazyFlush();
  v27 = GetTickCount64() - TickCount64;
  v26[0] = 0;
  v18 = v38;
  if ( v38[3] > 7u )
    v18 = (_QWORD *)v38[0];
  *(_QWORD *)&v35.Data1 = v18;
  *(_QWORD *)v35.Data4 = v38[2];
  v33 = v35;
  HNS::Service::Resource::Activity::UpdateOperationTime(
    (_DWORD)this,
    v11,
    (unsigned int)&v33,
    (unsigned int)&v37,
    (__int64)&v27,
    (__int64)v26,
    1);
  HNSTraceProvider::ResourceActivity::Stop((HNSTraceProvider::ResourceActivity *)v42, &v37, &v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  v42[0] = &HNSTraceProvider::ResourceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v42);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v42);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return a2;
}

// ==================== 0x18019ced0: ??$AllocateResource@$0BF@PEAUVariableSet@VFPOutBoundNATResource@Resource@Service@HNS@@@Activity@Resource@Service@HNS@@QEAA?A_PAEBQEAUVariableSet@VFPOutBoundNATResource@123@E@Z ====================
// Hidden C++ exception states: #wind=8
std::shared_ptr<class HNS::Service::Network::FSELayer> *__fastcall HNS::Service::Resource::Activity::AllocateResource<21,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *>(
        HNS::Service::Resource::Activity *this,
        std::shared_ptr<class HNS::Service::Network::FSELayer> *a2,
        HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *const *a3)
{
  RTL_SRWLOCK *v6; // r14
  bool v7; // al
  ULONGLONG TickCount64; // r13
  __int64 v9; // rdx
  __m128i *v10; // rbx
  __int64 v11; // rcx
  int v12; // r12d
  Property<unsigned long> *v13; // rcx
  struct std::shared_ptr<class HNS::Service::Resource::Resource> *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  wil *v21; // rcx
  HNS::Service::Resource::VFPOutBoundNATResource *v22; // rcx
  const char *v23; // r9
  _BYTE v24[32]; // [rsp+0h] [rbp-2A8h] BYREF
  _GUID *v25; // [rsp+20h] [rbp-288h]
  const char *v26; // [rsp+30h] [rbp-278h]
  unsigned int v27[2]; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-260h] BYREF
  __int64 v29; // [rsp+50h] [rbp-258h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-250h] BYREF
  int v31; // [rsp+5Ch] [rbp-24Ch] BYREF
  HNSObject *v32; // [rsp+60h] [rbp-248h] BYREF
  HNS::Service::Resource::Activity *v33; // [rsp+68h] [rbp-240h]
  _GUID v34; // [rsp+70h] [rbp-238h] BYREF
  std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *v35; // [rsp+80h] [rbp-228h]
  _GUID v36; // [rsp+90h] [rbp-218h]
  __int64 v37; // [rsp+A0h] [rbp-208h]
  _GUID v38; // [rsp+A8h] [rbp-200h] BYREF
  _QWORD v39[4]; // [rsp+B8h] [rbp-1F0h] BYREF
  _GUID v40; // [rsp+D8h] [rbp-1D0h] BYREF
  _GUID v41; // [rsp+E8h] [rbp-1C0h] BYREF
  _GUID v42; // [rsp+F8h] [rbp-1B0h] BYREF
  _QWORD v43[42]; // [rsp+110h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v37 = -2;
  v33 = this;
  v35 = a2;
  LODWORD(v28) = 1;
  v6 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v36.Data1 = v6;
  v7 = (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 2
    || (unsigned __int16)Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 496)) == 3;
  LOBYTE(v25) = v7;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
    (const char *)0x803B0017LL,
    (int)v25,
    (bool)"Activity is marked degraded.",
    v26);
  TickCount64 = GetTickCount64();
  *(_QWORD *)v27 = TickCount64;
  v30 = Property<unsigned long>::get((HNS::Service::Resource::Activity *)((char *)this + 984));
  v31 = 21;
  HNS::Service::Resource::AllocateResourceOfType<HNS::Service::Resource::VFPOutBoundNATResource,enum HNS::Service::Resources::ResourceType,unsigned long,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet * const &>(
    a2,
    v9,
    (ResourceType *)&v31,
    &v30,
    a3);
  LODWORD(v28) = 1;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v40,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  HNS::Service::Resource::Activity::GetId(this, &v42);
  HNSTraceProvider::ResourceActivity::Start<_GUID,_GUID,unsigned short const (&)[17]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  v10 = *(__m128i **)a2;
  v10[77] = *(__m128i *)HNS::Service::Resource::Activity::GetId(this, &v41);
  v11 = *(_QWORD *)a2;
  v12 = *(_DWORD *)(*(_QWORD *)a2 + 1160LL);
  LODWORD(v29) = v12;
  HNS::Service::Resource::Resource::GetTag(v11, v39);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 1024LL),
    &v38,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 968LL));
  try
  {
    HNS::Service::Resource::VFPOutBoundNATResource::AllocateResource(*(HNS::Service::Resource::VFPOutBoundNATResource **)a2);
    if ( v32 != nullptr )
      HNSObject::Release(v32);
    v13 = (HNS::Service::Resource::Activity *)((char *)this + 984);
  }
  catch ( ... )
  {
    v32 = (HNSObject *)(GetTickCount64() - *(_QWORD *)v27);
    v27[0] = wil::ResultFromCaughtException(v21);
    v34 = *(_GUID *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
                      (wil::basic_zstring_view<unsigned short> *)&v41,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
    HNS::Service::Resource::Activity::UpdateOperationTime(
      (_DWORD)v33,
      v29,
      (unsigned int)v24 + 112,
      (unsigned int)v24 + 168,
      (__int64)&v32,
      (__int64)v27,
      1);
    v22 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>(v35);
    try
    {
      HNS::Service::Resource::VFPOutBoundNATResource::DeallocateResource(v22);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\mgr\\inc\\Activity.h",
        v23);
    }
    throw;
  }
  v27[0] = Property<unsigned long>::get(v13) + 1;
  v34 = *(_GUID *)((char *)this + 1016);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 130),
    (HNS::Service::Resource::Activity *)((char *)this + 984),
    v27,
    *((_DWORD *)this + 258),
    &v34);
  v14 = std::map<_GUID,std::shared_ptr<HNS::Service::Resource::Resource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::Resource>>>>::operator[](
          (HNS::Service::Resource::Activity *)((char *)this + 960),
          &v38);
  v15 = *((_QWORD *)a2 + 1);
  if ( v15 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  v16 = *((_QWORD *)a2 + 1);
  *(_QWORD *)v14 = *(_QWORD *)a2;
  v17 = *((volatile signed __int32 **)v14 + 1);
  *((_QWORD *)v14 + 1) = v16;
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
  v18 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v29 = v18;
  if ( v18 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 16));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject((char *)this + 1304, &v29);
  HNS::Service::Core::StorageManager::LazyFlush();
  v28 = GetTickCount64() - TickCount64;
  v27[0] = 0;
  v19 = v39;
  if ( v39[3] > 7u )
    v19 = (_QWORD *)v39[0];
  *(_QWORD *)&v36.Data1 = v19;
  *(_QWORD *)v36.Data4 = v39[2];
  v34 = v36;
  HNS::Service::Resource::Activity::UpdateOperationTime(
    (_DWORD)this,
    v12,
    (unsigned int)&v34,
    (unsigned int)&v38,
    (__int64)&v28,
    (__int64)v27,
    1);
  HNSTraceProvider::ResourceActivity::Stop((HNSTraceProvider::ResourceActivity *)v43, &v38, &v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  v43[0] = &HNSTraceProvider::ResourceActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return a2;
}

// ==================== 0x1801dd910: ?_Copy@?$_Func_impl_no_alloc@V?$_Binder@U_Unforced@std@@P8SDNSwitchResource@Resource@Service@HNS@@EAA_NV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@2@@_EPEAV3456@AEBU?$_Ph@$00@2@@std@@_NV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@2@@std@@EEBAPEAV?$_Func_base@_NV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@std@@@2@PEAX@Z ====================
__int64 __fastcall ?_Copy_?$_Func_impl_no_alloc_V?$_Binder_U_Unforced_std__P8SDNSwitchResource_Resource_Service_HNS__EAA_NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2___EPEAV3456_AEBU?$_Ph_$00_2__std___NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2__std__EEBAPEAV?$_Func_base__NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___std___2_PEAX_Z(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = ??_7?$_Func_impl_no_alloc_V?$_Binder_U_Unforced_std__P8SDNSwitchResource_Resource_Service_HNS__EAA_NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2___EPEAV3456_AEBU?$_Ph_$00_2__std___NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2__std__6B_;
  *(__m128i *)(a2 + 8) = *(__m128i *)(a1 + 8);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 24);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 32);
  return a2;
}

// ==================== 0x1801dd940: ?_Do_call@?$_Func_impl_no_alloc@V?$_Binder@U_Unforced@std@@P8SDNSwitchResource@Resource@Service@HNS@@EAA_NV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@2@@_EPEAV3456@AEBU?$_Ph@$00@2@@std@@_NV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@2@@std@@EEAA_N$$QEAV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@2@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ?_Do_call_?$_Func_impl_no_alloc_V?$_Binder_U_Unforced_std__P8SDNSwitchResource_Resource_Service_HNS__EAA_NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2___EPEAV3456_AEBU?$_Ph_$00_2__std___NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2__std__EEAA_N$$QEAV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2__Z(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 (__fastcall *v3)(__int64, __int64 *); // rax
  __int64 v4; // r8
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 32) + *(int *)(a1 + 16);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 8);
  v4 = *a2;
  *a2 = 0;
  v6 = v4;
  return v3(v2, &v6);
}

// ==================== 0x1801dd980: ?_Target_type@?$_Func_impl_no_alloc@V?$_Binder@U_Unforced@std@@P8SDNSwitchResource@Resource@Service@HNS@@EAA_NV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@2@@_EPEAV3456@AEBU?$_Ph@$00@2@@std@@_NV?$unique_ptr@VNeighborRequestContext@@U?$default_delete@VNeighborRequestContext@@@std@@@2@@std@@EEBAAEBVtype_info@@XZ ====================
void ***?_Target_type_?$_Func_impl_no_alloc_V?$_Binder_U_Unforced_std__P8SDNSwitchResource_Resource_Service_HNS__EAA_NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2___EPEAV3456_AEBU?$_Ph_$00_2__std___NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2__std__EEBAAEBVtype_info__XZ()
{
  return &??_R0?AV?$_Binder_U_Unforced_std__P8SDNSwitchResource_Resource_Service_HNS__EAA_NV?$unique_ptr_VNeighborRequestContext__U?$default_delete_VNeighborRequestContext___std___2___EPEAV3456_AEBU?$_Ph_$00_2__std___8;
}

// ==================== 0x1802345e4: ??$emplace_back@AEAUEndpointPolicy@Endpoint@Network@Schema@HNS@@@?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@QEAA?A_TAEAUEndpointPolicy@Endpoint@Network@Schema@HNS@@@Z ====================
Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *__fastcall std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::emplace_back<HNS::Schema::Network::Endpoint::EndpointPolicy &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rcx
  _DWORD *v9; // [rsp+30h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Emplace_reallocate<HNS::Schema::Network::Endpoint::EndpointPolicy &>(
             (std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)a1,
             *(Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *)(a1 + 8),
             (struct HNS::Schema::Network::Endpoint::EndpointPolicy *)a2);
  v9 = operator new(0x58u);
  *(_OWORD *)v9 = 0;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<HNS::Schema::Network::Endpoint::EndpointPolicy const>::`vftable';
  v9[4] = *(_DWORD *)a2;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v9 + 6),
    (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(a2 + 8));
  *(_QWORD *)v2 = v5;
  *(_QWORD *)(v2 + 8) = v6;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 40) = 0;
  *(_DWORD *)(v2 + 56) = 0;
  *(_QWORD *)(v2 + 48) = &Marshal::Details::JsonTypeInfo<HNS::Schema::Network::Endpoint::EndpointPolicy,>::Value;
  v7 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v7 + 64;
  return (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v7;
}

// ==================== 0x18024a030: VfcBuildNatRange ====================
__int64 __fastcall VfcBuildNatRange(__int64 a1, __m128i *a2)
{
  __int64 v3; // rcx

  if ( a2->m128i_i16[0] != 72 )
    return 87;
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != 0 )
  {
    *(__m128i *)(v3 + 24) = a2[3];
    *(_WORD *)(v3 + 40) = a2[4].m128i_i16[0];
    *(_WORD *)(v3 + 42) = a2[4].m128i_i16[1];
    *(_DWORD *)(v3 + 48) = a2[4].m128i_i32[1];
  }
  return 0;
}

// ==================== 0x18024b4d0: VfcWithdrawNatRange ====================
__int64 __fastcall VfcWithdrawNatRange(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4, int *a5)
{
  LPVOID v8; // rdi
  __int64 result; // rax
  _BYTE *v10; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // r15d
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  HANDLE ProcessHeap; // rax
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+20h] [rbp-E0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  size_t Sizea; // [rsp+38h] [rbp-C8h]
  unsigned int v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+64h] [rbp-9Ch]
  _BYTE *v22; // [rsp+68h] [rbp-98h]
  _BYTE Src[3120]; // [rsp+70h] [rbp-90h] BYREF

  v8 = nullptr;
  memset_0(Src, 0, 0xC24u);
  v21 = 0;
  v22 = Src;
  v20 = 3108;
  result = VfcBuildSpecifierItem(&v20, a2);
  if ( (_DWORD)result == 0 )
  {
    v10 = v22;
    if ( v22 != nullptr )
    {
      if ( v20 < 0xC )
        return 111;
      v10 = &v22[v21];
      v11 = v20 - 12;
      *(_QWORD *)v10 = 0;
      *((_DWORD *)v10 + 2) = 0;
      *(_DWORD *)v10 = 12;
      v10[4] = 2;
    }
    else
    {
      if ( v21 + 12 < v21 )
        return 223;
      v11 = v20;
    }
    *((_DWORD *)v10 + 2) = 0;
    v12 = 3108 - v11;
    LODWORD(Size) = 3108 - v11;
    v13 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v16, 8705, Src, Size, 0, 0, (__int64)a5);
    if ( v13 == 234 )
    {
      v14 = *a5;
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 0, v14);
      if ( v8 == nullptr )
        return 8;
      LODWORD(Sizea) = v12;
      v13 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v17, 8705, Src, Sizea, (__int64)v8, *a5, (__int64)a5);
    }
    if ( v13 != 0 )
    {
      if ( v8 != nullptr )
        VfcReleaseList(v8);
    }
    else
    {
      *a4 = v8;
    }
    return v13;
  }
  return result;
}

// ==================== 0x1802552b8: StartNatService(void) ====================
__int64 __fastcall StartNatService(__int64 a1, unsigned int a2)
{
  wil *v2; // rcx
  __int64 result; // rax

  try
  {
    HNS::Service::Util::ServiceHelpers::StartServiceW(L"winnat", a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}

// ==================== 0x18027093c: ??$InvokeRpcFunctionInternal@P6AJPEAPEAX@ZPEAPEAX@RpcClient@Rpc@@AEAA?A_TP6AJPEAPEAX@Z$$QEAPEAPEAX@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void * *),void * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  return (unsigned int)GnsRpc_CloseEndpoint(*a3);
}

// ==================== 0x1802709a4: ??$InvokeRpcFunctionInternal@P6AJPEAXPEBG11PEAPEAG@ZAEAPEAXAEAY03$$CBGPEBGAEAY00$$CBGPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEBG11PEAPEAG@ZAEAPEAXAEAY03$$CBG$$QEAPEBGAEAY00$$CBG$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),void * &,unsigned short const (&)[4],unsigned short const *,unsigned short const (&)[1],unsigned short * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        _QWORD *a5,
        __int64 a6,
        __int64 *a7)
{
  return (unsigned int)Request(*a3, a4, *a5, a6, *a7);
}

// ==================== 0x180270a30: ??$InvokeRpcFunctionInternal@P6AJPEAXPEBG11PEAPEAG@ZAEAPEAXPEBGPEBGPEBGPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEBG11PEAPEAG@ZAEAPEAX$$QEAPEBG55$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),void * &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        __int64 *a7)
{
  return (unsigned int)Request(*a3, *a4, *a5, *a6, *a7);
}

// ==================== 0x180270ac0: ??$InvokeRpcFunctionInternal@P6AJPEAXPEBGPEAPEAG@ZAEAPEAXPEBGPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEBGPEAPEAG@ZAEAPEAX$$QEAPEBG$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const *,unsigned short * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  return (unsigned int)GnsRpc_ModifyEndpoint(*a3, *a4, *a5);
}

// ==================== 0x180270b34: ??$InvokeRpcFunctionInternal@P6AJPEAXU_GUID@@PEAPEAXPEAPEAG@ZAEAPEAXAEBU1@PEAPEAXPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXU_GUID@@PEAPEAXPEAPEAG@ZAEAPEAXAEBU2@$$QEAPEAPEAX$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID,void * *,unsigned short * *),void * &,_GUID const &,void * *,unsigned short * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __m128i *a4,
        _QWORD *a5,
        __int64 *a6)
{
  __int64 v7; // r9
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF

  v7 = *a6;
  v9 = *a4;
  return (unsigned int)GnsRpc_OpenEndpoint(*a3, &v9, *a5, v7, 0);
}

// ==================== 0x180270bc0: ??$InvokeRpcFunctionWithBinding@P6AJPEAXPEBG11PEAPEAG@ZAEAY03$$CBGPEBGAEAY00$$CBGPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXPEBG11PEAPEAG@ZAEAY03$$CBG$$QEAPEBGAEAY00$$CBG$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),unsigned short const (&)[4],unsigned short const *,unsigned short const (&)[1],unsigned short * *>(
        RTL_SRWLOCK *this,
        void *a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 *a6)
{
  _QWORD *v6; // rsi
  RTL_SRWLOCK *v7; // rbx
  bool v8; // dl
  RTL_SRWLOCK *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  wil *v12; // rcx
  unsigned int v13; // ebx
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // edx
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-48h]
  unsigned int v20; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PVOID Ptr; // [rsp+78h] [rbp+10h] BYREF
  __int64 v24; // [rsp+80h] [rbp+18h]
  _QWORD *v25; // [rsp+88h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  Ptr = a2;
  v6 = a4;
  v7 = this;
  v8 = false;
  LOBYTE(v24) = 0;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v7, v8);
      v9 = v7 + 1;
      AcquireSRWLockShared(v7 + 1);
      if ( v7->Ptr == nullptr )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x37,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
          (const char *)0x6BA,
          v20);
      Ptr = v7->Ptr;
      v13 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),void * &,unsigned short const (&)[4],unsigned short const *,unsigned short const (&)[1],unsigned short * *>(
              v11,
              v10,
              &Ptr,
              (int)L"GET",
              v6,
              (__int64)&word_180308C40,
              a6);
      if ( v9 != nullptr )
        ReleaseSRWLockShared(v9);
      result = v13;
    }
    catch ( ... )
    {
      v15 = wil::ResultFromCaughtException(v12);
      if ( (_BYTE)v24 == 0 && v15 + 2147023174 <= 0x1F )
      {
        v16 = -2147483599;
        if ( _bittest(&v16, (unsigned __int8)(v15 + 70)) )
        {
          LOBYTE(v24) = 1;
          v7 = this;
          v6 = v25;
          v8 = true;
          continue;
        }
      }
      v18 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v15, v16);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\RpcClient.h",
        v18,
        v19);
    }
    break;
  }
  return result;
}

// ==================== 0x180270cb0: ??$InvokeRpcFunctionWithBinding@P6AJPEAXPEBG11PEAPEAG@ZPEBGPEBGPEBGPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXPEBG11PEAPEAG@Z$$QEAPEBG44$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *>(
        RTL_SRWLOCK *this,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 *a6)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // r14
  RTL_SRWLOCK *v8; // rdi
  bool v9; // dl
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  wil *v13; // rcx
  unsigned int v14; // edi
  __int64 result; // rax
  unsigned int v16; // eax
  int v17; // edx
  const char *v19; // r9
  int v20; // [rsp+20h] [rbp-68h]
  unsigned int v21; // [rsp+20h] [rbp-68h]
  _QWORD v22[9]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v22[1] = -2;
  v6 = a4;
  v7 = a3;
  v8 = this;
  v9 = false;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v8, v9);
      v10 = v8 + 1;
      AcquireSRWLockShared(v8 + 1);
      v22[2] = v8 + 1;
      if ( v8->Ptr == nullptr )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x37,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
          (const char *)0x6BA,
          v21);
      v22[0] = v8->Ptr;
      v14 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),void * &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *>(
              v12,
              v11,
              v22,
              v7,
              v6,
              a5,
              a6);
      if ( v10 != nullptr )
        ReleaseSRWLockShared(v10);
      result = v14;
    }
    catch ( ... )
    {
      v16 = wil::ResultFromCaughtException(v13);
      if ( v16 + 2147023174 <= 0x1F )
      {
        v17 = -2147483599;
        if ( _bittest(&v17, (unsigned __int8)(v16 + 70)) )
        {
          v8 = this;
          v6 = a4;
          v7 = a3;
          v9 = true;
          continue;
        }
      }
      v19 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v16, v17);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\RpcClient.h",
        v19,
        v20);
    }
    break;
  }
  return result;
}

// ==================== 0x180270db0: ??$InvokeRpcFunctionWithBinding@P6AJPEAXU_GUID@@PEAPEAXPEAPEAG@ZAEBU1@PEAPEAXPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXU_GUID@@PEAPEAXPEAPEAG@ZAEBU2@$$QEAPEAPEAX$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID,void * *,unsigned short * *),_GUID const &,void * *,unsigned short * *>(
        RTL_SRWLOCK *this,
        __int64 a2,
        __m128i *a3,
        _QWORD *a4,
        __int64 *a5)
{
  _QWORD *v5; // rsi
  __m128i *v6; // r14
  RTL_SRWLOCK *v7; // rdi
  bool v8; // dl
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  wil *v12; // rcx
  unsigned int v13; // edi
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // edx
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-58h]
  unsigned int v20; // [rsp+20h] [rbp-58h]
  _QWORD v21[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v21[1] = -2;
  v5 = a4;
  v6 = a3;
  v7 = this;
  v8 = false;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v7, v8);
      v9 = v7 + 1;
      AcquireSRWLockShared(v7 + 1);
      v21[2] = v7 + 1;
      if ( v7->Ptr == nullptr )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x37,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
          (const char *)0x6BA,
          v20);
      v21[0] = v7->Ptr;
      v13 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID,void * *,unsigned short * *),void * &,_GUID const &,void * *,unsigned short * *>(
              v11,
              v10,
              v21,
              v6,
              v5,
              a5);
      if ( v9 != nullptr )
        ReleaseSRWLockShared(v9);
      result = v13;
    }
    catch ( ... )
    {
      v15 = wil::ResultFromCaughtException(v12);
      if ( v15 + 2147023174 <= 0x1F )
      {
        v16 = -2147483599;
        if ( _bittest(&v16, (unsigned __int8)(v15 + 70)) )
        {
          v7 = this;
          v5 = a4;
          v6 = a3;
          v8 = true;
          continue;
        }
      }
      v18 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v15, v16);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\RpcClient.h",
        v18,
        v19);
    }
    break;
  }
  return result;
}

// ==================== 0x18028d010: GnsRpc_CloseEndpoint ====================
CLIENT_CALL_RETURN __fastcall GnsRpc_CloseEndpoint(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, nullptr, a1);
}

// ==================== 0x18028d034: GnsRpc_ModifyEndpoint ====================
CLIENT_CALL_RETURN __fastcall GnsRpc_ModifyEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, nullptr, a1, a2, a3);
}

// ==================== 0x18028d06c: GnsRpc_OpenEndpoint ====================
CLIENT_CALL_RETURN __fastcall GnsRpc_OpenEndpoint(__int64 a1, __m128i *a2, __int64 a3, __int64 a4)
{
  __m128i v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a2;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, nullptr, a1, &v5, a3, a4);
}

// ==================== 0x18029f5d0: HNS_ENDPOINT_rundown ====================
__int64 __fastcall HNS_ENDPOINT_rundown(void *a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  return HnsRpc_CloseEndpoint(&v2);
}

// ==================== 0x18029f5f0: HNS_GUESTNETWORKSERVICE_rundown ====================
__int64 __fastcall HNS_GUESTNETWORKSERVICE_rundown(void *a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  return HnsRpc_CloseGuestNetworkService(&v2);
}

// ==================== 0x18029f630: HNS_NAMESPACE_rundown ====================
__int64 __fastcall HNS_NAMESPACE_rundown(void *a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  return HnsRpc_CloseNamespace(&v2);
}

// ==================== 0x18029f6c0: HnsRpcHv_NotifyGuestStatus ====================
__int64 __fastcall HnsRpcHv_NotifyGuestStatus(RPC_BINDING_HANDLE ClientBinding)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rdi
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"hv");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::NotifyGuestStatus(ClientBinding);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}

// ==================== 0x18029f790: HnsRpc_CloseEndpoint ====================
__int64 __fastcall HnsRpc_CloseEndpoint(void **a1)
{
  _QWORD *RequestHandler; // rax
  HNS *v3; // rcx
  volatile signed __int32 *v4; // rbx
  int v5; // edx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-60h]
  _BYTE v11[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v9);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v11, L"endpoint");
  v4 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v3) )
    v6 = Details::CloseEndpoint2(a1);
  else
    v6 = Details::CloseEndpoint(a1, v5);
  v12 = v6;
  v7 = v6;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v11);
  return v7;
}

// ==================== 0x18029f860: HnsRpc_CloseGuestNetworkService ====================
__int64 __fastcall HnsRpc_CloseGuestNetworkService(void **a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"gns");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::ReleaseGenericContext<void *>(a1);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}

// ==================== 0x18029f920: HnsRpc_CloseLoadBalancer ====================
__int64 __fastcall HnsRpc_CloseLoadBalancer(void **a1)
{
  _QWORD *RequestHandler; // rax
  HNS *v3; // rcx
  volatile signed __int32 *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-60h]
  _BYTE v10[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v8);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v10, L"loadbalancer");
  v4 = v9;
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v3) )
    v5 = Details::ReleaseGenericContext2<HNS::Schema::HostComputeLoadBalancer,void *>(a1);
  else
    v5 = Details::ReleaseGenericContext<void *>(a1);
  v11 = v5;
  v6 = v5;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v10);
  return v6;
}

// ==================== 0x18029f9f0: HnsRpc_CloseNamespace ====================
__int64 __fastcall HnsRpc_CloseNamespace(void **a1)
{
  _QWORD *RequestHandler; // rax
  HNS *v3; // rcx
  volatile signed __int32 *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-60h]
  _BYTE v10[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v8);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v10, L"namespace");
  v4 = v9;
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v3) )
    v5 = Details::ReleaseGenericContext2<HNS::Schema::HostComputeNamespace,void *>(a1);
  else
    v5 = Details::ReleaseGenericContext<void *>(a1);
  v11 = v5;
  v6 = v5;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v10);
  return v6;
}

// ==================== 0x18029fac0: HnsRpc_CloseNetwork ====================
__int64 __fastcall HnsRpc_CloseNetwork(void **a1)
{
  _QWORD *RequestHandler; // rax
  HNS *v3; // rcx
  volatile signed __int32 *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-60h]
  _BYTE v10[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v8);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v10, L"network");
  v4 = v9;
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v3) )
    v5 = Details::ReleaseGenericContext2<HNS::Schema::HostComputeNetwork,void *>(a1);
  else
    v5 = Details::ReleaseGenericContext<void *>(a1);
  v11 = v5;
  v6 = v5;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v10);
  return v6;
}

// ==================== 0x18029fb90: HnsRpc_CloseSdnRoute ====================
__int64 __fastcall HnsRpc_CloseSdnRoute(void **a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"sdnroute");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::ReleaseGenericContext<void *>(a1);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}

// ==================== 0x18029fc50: HnsRpc_CloseService ====================
__int64 __fastcall HnsRpc_CloseService(void **a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"service");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::ReleaseGenericContext<void *>(a1);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}

// ==================== 0x18029fd10: HnsRpc_CreateEndpoint ====================
__int64 __fastcall HnsRpc_CreateEndpoint(void *a1, _GUID *a2, unsigned __int16 *a3, void **a4, unsigned __int16 **a5)
{
  _QWORD *RequestHandler; // rax
  HNS *v10; // rcx
  volatile signed __int32 *v11; // rbx
  unsigned int Endpoint; // edi
  _QWORD *v13; // rax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  HNS::Service::Core::WcnAgentManager *v17; // [rsp+30h] [rbp-71h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-69h]
  _BYTE v19[8]; // [rsp+40h] [rbp-61h] BYREF
  volatile signed __int32 *v20; // [rsp+48h] [rbp-59h]
  _BYTE v21[8]; // [rsp+50h] [rbp-51h] BYREF
  volatile signed __int32 *v22; // [rsp+58h] [rbp-49h]
  _BYTE v23[56]; // [rsp+60h] [rbp-41h] BYREF
  unsigned int v24; // [rsp+98h] [rbp-9h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v19);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v23, L"endpoint");
  v11 = v20;
  if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  Endpoint = 0;
  if ( HNS::IsCiliumOnWindowsEnabled(v10) )
  {
    v13 = (_QWORD *)HNS::Service::Server::GetRequestHandler(v21);
    HNS::Service::Request::RequestManager::GetWcnAgentManager(*v13, &v17);
    v14 = v22;
    if ( v22 != nullptr && _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    if ( *(_QWORD *)(*((_QWORD *)v17 + 16) + 144LL) != 0 )
      Endpoint = HNS::Service::Core::WcnAgentManager::InvokeCreateEndpoint(v17, a1, a2, a3);
    if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
    {
      v15 = v18;
      (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
    }
  }
  else
  {
    Endpoint = Details::CreateEndpoint(a1, a2, a3, a4, a5);
  }
  v24 = Endpoint;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v23);
  return Endpoint;
}

// ==================== 0x18029fed0: HnsRpc_CreateGuestNetworkService ====================
__int64 __fastcall HnsRpc_CreateGuestNetworkService(
        __int64 a1,
        const _GUID *a2,
        const unsigned __int16 *a3,
        void **a4,
        unsigned __int16 **a5)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  int v15; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"gns");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v15 = Details::CreateGeneric<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>,6,void *>(
          a2,
          a3,
          a4,
          a5);
  v10 = v15;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x18029ffb0: HnsRpc_CreateLoadBalancer ====================
__int64 __fastcall HnsRpc_CreateLoadBalancer(
        __int64 a1,
        const _GUID *a2,
        const unsigned __int16 *a3,
        void **a4,
        unsigned __int16 **a5)
{
  _QWORD *RequestHandler; // rax
  HNS *v9; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-80h]
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  int v17; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"loadbalancer");
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v9) )
    v11 = Details::CreateGeneric2<std::shared_ptr<HNS::Service::Policy::PolicyList>,4,HNS::Schema::HostComputeLoadBalancer,void *>(
            a2,
            a3,
            a4,
            a5);
  else
    v11 = Details::CreateGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,4,void *>(a2, a3, a4, a5);
  v17 = v11;
  v12 = v11;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a00a0: HnsRpc_CreateNamespace ====================
__int64 __fastcall HnsRpc_CreateNamespace(
        __int64 a1,
        const _GUID *a2,
        const unsigned __int16 *a3,
        void **a4,
        unsigned __int16 **a5)
{
  _QWORD *RequestHandler; // rax
  HNS *v9; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-80h]
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  int v17; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"namespace_create");
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v9) )
    v11 = Details::CreateGeneric2<std::shared_ptr<HNS::Service::Network::Namespace>,2,HNS::Schema::HostComputeNamespace,void *>(
            a2,
            a3,
            a4,
            a5);
  else
    v11 = Details::CreateGeneric<std::shared_ptr<HNS::Service::Network::Namespace>,2,void *>(a2, a3, a4, a5);
  v17 = v11;
  v12 = v11;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a0190: HnsRpc_CreateNetwork ====================
__int64 __fastcall HnsRpc_CreateNetwork(
        __int64 a1,
        const _GUID *a2,
        const unsigned __int16 *a3,
        void **a4,
        unsigned __int16 **a5)
{
  _QWORD *RequestHandler; // rax
  HNS *v9; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-80h]
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  int v17; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"network_create");
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v9) )
    v11 = Details::CreateGeneric2<std::shared_ptr<HNS::Service::Network::BaseNetwork>,0,HNS::Schema::HostComputeNetwork,void *>(
            a2,
            a3,
            a4,
            a5);
  else
    v11 = Details::CreateGeneric<std::shared_ptr<HNS::Service::Network::BaseNetwork>,0,void *>(a2, a3, a4, a5);
  v17 = v11;
  v12 = v11;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a0280: HnsRpc_CreateSdnRoute ====================
__int64 __fastcall HnsRpc_CreateSdnRoute(
        __int64 a1,
        const _GUID *a2,
        const unsigned __int16 *a3,
        void **a4,
        unsigned __int16 **a5)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  int v15; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"sdnroute");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v15 = Details::CreateGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,5,void *>(a2, a3, a4, a5);
  v10 = v15;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a0360: HnsRpc_DeleteEndpoint ====================
__int64 __fastcall HnsRpc_DeleteEndpoint(__int64 a1, _GUID *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v6; // rcx
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  HNS::Service::Core::WcnAgentManager *v15; // [rsp+20h] [rbp-49h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-41h]
  _BYTE v17[8]; // [rsp+30h] [rbp-39h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-31h]
  _BYTE v19[8]; // [rsp+40h] [rbp-29h] BYREF
  volatile signed __int32 *v20; // [rsp+48h] [rbp-21h]
  _BYTE v21[56]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+88h] [rbp+1Fh]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v17);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v21, L"endpoint");
  v7 = v18;
  if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = 0;
  if ( HNS::IsCiliumOnWindowsEnabled(v6) )
  {
    v11 = (_QWORD *)HNS::Service::Server::GetRequestHandler(v19);
    HNS::Service::Request::RequestManager::GetWcnAgentManager(*v11, &v15);
    v12 = v20;
    if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    if ( *(_QWORD *)(*((_QWORD *)v15 + 16) + 176LL) != 0 )
      v8 = HNS::Service::Core::WcnAgentManager::InvokeDeleteFunction<HNS::Schema::HostComputeEndpoint>(v15, a2);
    if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      v13 = v16;
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  else
  {
    v8 = Details::DeleteEndpoint(a2, a3, v9, v10);
  }
  v22 = v8;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v21);
  return v8;
}

// ==================== 0x1802a0500: HnsRpc_DeleteGuestNetworkService ====================
__int64 __fastcall HnsRpc_DeleteGuestNetworkService(__int64 a1, const _GUID *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-60h]
  _BYTE v11[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v9);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v11, L"gns");
  v6 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v12 = Details::DeleteGeneric<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>(a2, a3);
  v7 = v12;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v11);
  return v7;
}

// ==================== 0x1802a05d0: HnsRpc_DeleteLoadBalancer ====================
__int64 __fastcall HnsRpc_DeleteLoadBalancer(__int64 a1, const _GUID *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v6; // rcx
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-60h]
  _BYTE v13[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"loadbalancer");
  v7 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v6) )
    v8 = Details::DeleteGeneric2<std::shared_ptr<HNS::Service::Policy::PolicyList>,HNS::Schema::HostComputeLoadBalancer>(
           a2,
           a3);
  else
    v8 = Details::DeleteGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>>(a2, a3);
  v14 = v8;
  v9 = v8;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a06b0: HnsRpc_DeleteNamespace ====================
__int64 __fastcall HnsRpc_DeleteNamespace(__int64 a1, const _GUID *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v6; // rcx
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-60h]
  _BYTE v13[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"namespace_delete");
  v7 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v6) )
    v8 = Details::DeleteGeneric2<std::shared_ptr<HNS::Service::Network::Namespace>,HNS::Schema::HostComputeNamespace>(
           a2,
           a3);
  else
    v8 = Details::DeleteGeneric<std::shared_ptr<HNS::Service::Network::Namespace>>(a2, a3);
  v14 = v8;
  v9 = v8;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a0790: HnsRpc_DeleteNetwork ====================
__int64 __fastcall HnsRpc_DeleteNetwork(__int64 a1, const _GUID *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v6; // rcx
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-60h]
  _BYTE v13[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"network_delete");
  v7 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v6) )
    v8 = Details::DeleteGeneric2<std::shared_ptr<HNS::Service::Network::BaseNetwork>,HNS::Schema::HostComputeNetwork>(
           a2,
           a3);
  else
    v8 = Details::DeleteGeneric<std::shared_ptr<HNS::Service::Network::BaseNetwork>>(a2, a3);
  v14 = v8;
  v9 = v8;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a0870: HnsRpc_DeleteSdnRoute ====================
__int64 __fastcall HnsRpc_DeleteSdnRoute(__int64 a1, const _GUID *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-60h]
  _BYTE v11[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v9);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v11, L"sdnroute");
  v6 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v12 = Details::DeleteGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>>(a2, a3);
  v7 = v12;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v11);
  return v7;
}

// ==================== 0x1802a0940: HnsRpc_EnumerateAllPortRanges ====================
__int64 __fastcall HnsRpc_EnumerateAllPortRanges(__int64 a1, HNS::Service::Server *a2, unsigned int *a3)
{
  _QWORD *RequestHandler; // rax
  struct _HNS_PORT_RANGE_ENTRY **v6; // r8
  volatile signed __int32 *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-60h]
  _BYTE v13[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(&v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"port");
  v7 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( a2 != nullptr && a3 != nullptr )
  {
    *(_DWORD *)a2 = 0;
    *(_QWORD *)a3 = 0;
    v8 = HNS::Service::Server::PortTrackingEnumeratorPorts(a2, a3, v6);
    v9 = v8;
    if ( v8 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A1,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
        (const char *)(unsigned int)v8,
        v11);
  }
  else
  {
    v9 = 0x80070057;
  }
  v14 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a0a50: HnsRpc_EnumerateEndpoints ====================
__int64 __fastcall HnsRpc_EnumerateEndpoints(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"endpoint");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::EnumerateEndpoints2(a2, a3, a4);
  else
    v10 = Details::EnumerateEndpoints(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a0b30: HnsRpc_EnumerateGuestNetworkServices ====================
__int64 __fastcall HnsRpc_EnumerateGuestNetworkServices(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-70h]
  _BYTE v13[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"gns");
  v8 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v14 = Details::EnumerateGeneric<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>,6>(a2, a3, a4);
  v9 = v14;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a0c00: HnsRpc_EnumerateLoadBalancers ====================
__int64 __fastcall HnsRpc_EnumerateLoadBalancers(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"loadbalancer");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::EnumerateGeneric2<std::shared_ptr<HNS::Service::Policy::PolicyList>,4,HNS::Schema::HostComputeLoadBalancer>(
            a2,
            a3,
            a4);
  else
    v10 = Details::EnumerateGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,4>(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a0ce0: HnsRpc_EnumerateNamespaces ====================
__int64 __fastcall HnsRpc_EnumerateNamespaces(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"namespace");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::EnumerateGeneric2<std::shared_ptr<HNS::Service::Network::Namespace>,2,HNS::Schema::HostComputeNamespace>(
            a2,
            a3,
            a4);
  else
    v10 = Details::EnumerateGeneric<std::shared_ptr<HNS::Service::Network::Namespace>,2>(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a0dc0: HnsRpc_EnumerateNetworks ====================
__int64 __fastcall HnsRpc_EnumerateNetworks(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"network");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::EnumerateGeneric2<std::shared_ptr<HNS::Service::Network::BaseNetwork>,0,HNS::Schema::HostComputeNetwork>(
            a2,
            a3,
            a4);
  else
    v10 = Details::EnumerateGeneric<std::shared_ptr<HNS::Service::Network::BaseNetwork>,0>(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a0ea0: HnsRpc_EnumerateSdnRoutes ====================
__int64 __fastcall HnsRpc_EnumerateSdnRoutes(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-70h]
  _BYTE v13[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"sdnroute");
  v8 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v14 = Details::EnumerateGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,5>(a2, a3, a4);
  v9 = v14;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a0f70: HnsRpc_ModifyEndpoint ====================
__int64 __fastcall HnsRpc_ModifyEndpoint(_DWORD *a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v7; // rcx
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-70h]
  _BYTE v14[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"endpoint");
  v8 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v7) )
    v9 = Details::ModifyEndpoint2(a1, a2, a3);
  else
    v9 = Details::ModifyEndpoint(a1, a2, a3);
  v15 = v9;
  v10 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a1050: HnsRpc_ModifyGuestNetworkService ====================
__int64 __fastcall HnsRpc_ModifyGuestNetworkService(void *a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-70h]
  _BYTE v12[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v10);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v12, L"gns");
  v7 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v13 = Details::ModifyGeneric<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>,15,void *>(a1, a2, a3);
  v8 = v13;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v12);
  return v8;
}

// ==================== 0x1802a1120: HnsRpc_ModifyLoadBalancer ====================
__int64 __fastcall HnsRpc_ModifyLoadBalancer(void *a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v7; // rcx
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-70h]
  _BYTE v14[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"loadbalancer");
  v8 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v7) )
  {
    v9 = Details::ModifyGeneric2<std::shared_ptr<HNS::Service::Policy::PolicyList>,13,HNS::Schema::HostComputeLoadBalancer,void *>(
           a1,
           a2,
           a3);
  }
  else
  {
    if ( HNS::Feature::m_ciliumOnWindowsIsEnabled != 0 )
      HnsRpc_NotImpl(a3);
    v9 = Details::ModifyGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,14,void *>(a1, a2, a3);
  }
  v15 = v9;
  v10 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a1220: HnsRpc_ModifyNamespace ====================
__int64 __fastcall HnsRpc_ModifyNamespace(void *a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v7; // rcx
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-70h]
  _BYTE v14[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"namespace");
  v8 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v7) )
    v9 = Details::ModifyGeneric2<std::shared_ptr<HNS::Service::Network::Namespace>,11,HNS::Schema::HostComputeNamespace,void *>(
           a1,
           a2,
           a3);
  else
    v9 = Details::ModifyGeneric<std::shared_ptr<HNS::Service::Network::Namespace>,11,void *>(a1, a2, a3);
  v15 = v9;
  v10 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a1300: HnsRpc_ModifyNetwork ====================
__int64 __fastcall HnsRpc_ModifyNetwork(void *a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  HNS *v7; // rcx
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-70h]
  _BYTE v14[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"network");
  v8 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v7) )
    v9 = Details::ModifyGeneric2<std::shared_ptr<HNS::Service::Network::BaseNetwork>,10,HNS::Schema::HostComputeNetwork,void *>(
           a1,
           a2,
           a3);
  else
    v9 = Details::ModifyGeneric<std::shared_ptr<HNS::Service::Network::BaseNetwork>,10,void *>(a1, a2, a3);
  v15 = v9;
  v10 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a13e0: HnsRpc_ModifySdnRoute ====================
__int64 __fastcall HnsRpc_ModifySdnRoute(void *a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-70h]
  _BYTE v12[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v10);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v12, L"sdnroute");
  v7 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v13 = Details::ModifyGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,14,void *>(a1, a2, a3);
  v8 = v13;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v12);
  return v8;
}

// ==================== 0x1802a14b0: HnsRpc_NotImpl ====================
void __fastcall __noreturn HnsRpc_NotImpl(__int64 a1, int a2)
{
  const char *v2; // r9
  _BYTE *v3; // rbp
  HNS::Service::Server *v4; // rcx
  const wil::ResultException *v5; // r8
  __m128i *v6; // rbp
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  __m128i *v9; // rdx
  _BYTE v10[32]; // [rsp+0h] [rbp-48h] BYREF
  int v11[2]; // [rsp+20h] [rbp-28h]
  const wil::ResultException *v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v11 = -2;
  v2 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80004001LL, a2);
  try
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44A,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
      v2,
      v11[0]);
  }
  catch ( const wil::ResultException *v12 )
  {
    v8 = v10;
    v3 = v8;
    v4 = *((HNS::Service::Server **)v8 + 10);
    if ( v4 != nullptr )
    {
      *((_DWORD *)v3 + 22) = HNS::Service::Server::BuildErrorStringException(v4, *((unsigned __int16 ***)v3 + 5), v5);
      return;
    }
    *((_DWORD *)v3 + 22) = wil::ResultFromCaughtException(nullptr);
    return;
  }
  catch ( ... )
  {
    v9 = (__m128i *)v10;
    v6 = v9;
    v7 = v9[5].m128i_i64[0];
    if ( v7 != 0 )
    {
      v6[3] = 0;
      v6[3].m128i_i64[0] = 0;
      v6[3].m128i_i64[1] = 0;
      v6[3] = v6[3];
      v6[5].m128i_i32[2] = HNS::Service::Server::BuildErrorString(v7, &v6[3]);
      return;
    }
    v6[5].m128i_i32[2] = wil::ResultFromCaughtException(nullptr);
    return;
  }
}

// ==================== 0x1802a1500: HnsRpc_OpenEndpoint ====================
__int64 __fastcall HnsRpc_OpenEndpoint(__int64 a1, const _GUID *a2, void **a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"endpoint");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::OpenEndpoint2(a2, a3, a4);
  else
    v10 = Details::OpenEndpoint(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a15e0: HnsRpc_OpenGuestNetworkService ====================
__int64 __fastcall HnsRpc_OpenGuestNetworkService(__int64 a1, const _GUID *a2, void **a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-70h]
  _BYTE v13[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"gns");
  v8 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v14 = Details::OpenGeneric<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>,void *>(a2, a3, a4);
  v9 = v14;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a16b0: HnsRpc_OpenLoadBalancer ====================
__int64 __fastcall HnsRpc_OpenLoadBalancer(__int64 a1, const _GUID *a2, void **a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"loadbalancer");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::OpenGeneric2<std::shared_ptr<HNS::Service::Policy::PolicyList>,4,HNS::Schema::HostComputeLoadBalancer,void *>(
            a2,
            a3,
            a4);
  else
    v10 = Details::OpenGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,void *>(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a1790: HnsRpc_OpenNamespace ====================
__int64 __fastcall HnsRpc_OpenNamespace(__int64 a1, const _GUID *a2, void **a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"namespace");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::OpenGeneric2<std::shared_ptr<HNS::Service::Network::Namespace>,2,HNS::Schema::HostComputeNamespace,void *>(
            a2,
            a3,
            a4);
  else
    v10 = Details::OpenGeneric<std::shared_ptr<HNS::Service::Network::Namespace>,void *>(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a1870: HnsRpc_OpenNetwork ====================
__int64 __fastcall HnsRpc_OpenNetwork(__int64 a1, const _GUID *a2, void **a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v8; // rcx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v13);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v15, L"network");
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v8) )
    v10 = Details::OpenGeneric2<std::shared_ptr<HNS::Service::Network::BaseNetwork>,0,HNS::Schema::HostComputeNetwork,void *>(
            a2,
            a3,
            a4);
  else
    v10 = Details::OpenGeneric<std::shared_ptr<HNS::Service::Network::BaseNetwork>,void *>(a2, a3, a4);
  v16 = v10;
  v11 = v10;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v15);
  return v11;
}

// ==================== 0x1802a1950: HnsRpc_OpenSdnRoute ====================
__int64 __fastcall HnsRpc_OpenSdnRoute(__int64 a1, const _GUID *a2, void **a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-70h]
  _BYTE v13[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"sdnroute");
  v8 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v14 = Details::OpenGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,void *>(a2, a3, a4);
  v9 = v14;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a1a20: HnsRpc_OpenService ====================
__int64 __fastcall HnsRpc_OpenService(__int64 a1, void **a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-60h]
  _BYTE v11[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v9);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v11, L"service");
  v6 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v12 = Details::OpenServiceW(a2, a3);
  v7 = v12;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v11);
  return v7;
}

// ==================== 0x1802a1af0: HnsRpc_QueryEndpointAddresses ====================
__int64 __fastcall HnsRpc_QueryEndpointAddresses(
        _DWORD *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int EndpointAddresses; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"endpoint");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  EndpointAddresses = Details::QueryEndpointAddresses(a1, a2, a3, a4);
  v10 = EndpointAddresses;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a1bc0: HnsRpc_QueryEndpointProperties ====================
__int64 __fastcall HnsRpc_QueryEndpointProperties(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v9; // rcx
  volatile signed __int32 *v10; // rbx
  unsigned int EndpointProperties2; // eax
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-80h]
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"endpoint");
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v9) )
    EndpointProperties2 = Details::QueryEndpointProperties2(a1, a2, a3, a4);
  else
    EndpointProperties2 = Details::QueryEndpointProperties(a1, a2, a3, a4);
  v17 = EndpointProperties2;
  v12 = EndpointProperties2;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a1ca0: HnsRpc_QueryEndpointStats ====================
__int64 __fastcall HnsRpc_QueryEndpointStats(
        _DWORD *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int EndpointStats; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"endpoint");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  EndpointStats = Details::QueryEndpointStats(a1, a2, a3, a4);
  v10 = EndpointStats;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a1d70: HnsRpc_QueryFeatures ====================
__int64 __fastcall HnsRpc_QueryFeatures(__int64 a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  return Details::QueryFeatures(a2, a3);
}

// ==================== 0x1802a1d90: HnsRpc_QueryGuestNetworkServiceNotification ====================
__int64 __fastcall HnsRpc_QueryGuestNetworkServiceNotification(
        void *a1,
        unsigned int *a2,
        int *a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int Notifications; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"gns");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  Notifications = Details::QueryNotificationsGeneric<void *>(a1, a2, a3, a4);
  v10 = Notifications;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a1e60: HnsRpc_QueryGuestNetworkServiceProperties ====================
__int64 __fastcall HnsRpc_QueryGuestNetworkServiceProperties(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"gns");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v15 = Details::QueryGeneric<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>,6,void *>(
          a1,
          a2,
          a3,
          a4);
  v10 = v15;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a1f30: HnsRpc_QueryLoadBalancerProperties ====================
__int64 __fastcall HnsRpc_QueryLoadBalancerProperties(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v9; // rcx
  volatile signed __int32 *v10; // rbx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-80h]
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"loadbalancer");
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v9) )
    v11 = Details::QueryGeneric2<std::shared_ptr<HNS::Service::Policy::PolicyList>,4,HNS::Schema::HostComputeLoadBalancer,void *>(
            a1,
            a2,
            a3,
            a4);
  else
    v11 = Details::QueryGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,4,void *>(a1, a2, a3, a4);
  v17 = v11;
  v12 = v11;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a2010: HnsRpc_QueryMetrics ====================
__int64 __fastcall HnsRpc_QueryMetrics(__int64 a1, const WCHAR *a2, unsigned __int16 **a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-70h]
  _BYTE v13[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int Metrics; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v11);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v13, L"metrics");
  v8 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  Metrics = Details::QueryMetrics(a2, a3, a4);
  v9 = Metrics;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v13);
  return v9;
}

// ==================== 0x1802a20e0: HnsRpc_QueryNamespaceProperties ====================
__int64 __fastcall HnsRpc_QueryNamespaceProperties(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v9; // rcx
  volatile signed __int32 *v10; // rbx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-80h]
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"namespace");
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v9) )
    v11 = Details::QueryGeneric2<std::shared_ptr<HNS::Service::Network::Namespace>,2,HNS::Schema::HostComputeNamespace,void *>(
            a1,
            a2,
            a3,
            a4);
  else
    v11 = Details::QueryGeneric<std::shared_ptr<HNS::Service::Network::Namespace>,2,void *>(a1, a2, a3, a4);
  v17 = v11;
  v12 = v11;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a21c0: HnsRpc_QueryNetworkNotification ====================
__int64 __fastcall HnsRpc_QueryNetworkNotification(void *a1, unsigned int *a2, int *a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int Notifications; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"network");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  Notifications = Details::QueryNotificationsGeneric<void *>(a1, a2, a3, a4);
  v10 = Notifications;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a2290: HnsRpc_QueryNetworkProperties ====================
__int64 __fastcall HnsRpc_QueryNetworkProperties(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  HNS *v9; // rcx
  volatile signed __int32 *v10; // rbx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-80h]
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"network");
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(v9) )
    v11 = Details::QueryGeneric2<std::shared_ptr<HNS::Service::Network::BaseNetwork>,0,HNS::Schema::HostComputeNetwork,void *>(
            a1,
            a2,
            a3,
            a4);
  else
    v11 = Details::QueryGeneric<std::shared_ptr<HNS::Service::Network::BaseNetwork>,0,void *>(a1, a2, a3, a4);
  v17 = v11;
  v12 = v11;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a2370: HnsRpc_QuerySdnRouteProperties ====================
__int64 __fastcall HnsRpc_QuerySdnRouteProperties(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"sdnroute");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v15 = Details::QueryGeneric<std::shared_ptr<HNS::Service::Policy::PolicyList>,5,void *>(a1, a2, a3, a4);
  v10 = v15;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a2440: HnsRpc_QueryServiceNotification ====================
__int64 __fastcall HnsRpc_QueryServiceNotification(void *a1, unsigned int *a2, int *a3, unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-80h]
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int Notifications; // [rsp+68h] [rbp-40h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v12);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v14, L"service");
  v9 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  Notifications = Details::QueryNotificationsGeneric<void *>(a1, a2, a3, a4);
  v10 = Notifications;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v14);
  return v10;
}

// ==================== 0x1802a2510: HnsRpc_RegisterGuestNetworkServiceNotifications ====================
__int64 __fastcall HnsRpc_RegisterGuestNetworkServiceNotifications(void *a1, void **a2, void **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-70h]
  _BYTE v12[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v10);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v12, L"gns");
  v7 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v13 = Details::RegisterNotificationsGeneric<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>,void *>(
          a1,
          a2,
          a3);
  v8 = v13;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v12);
  return v8;
}

// ==================== 0x1802a25e0: HnsRpc_RegisterNetworkNotifications ====================
__int64 __fastcall HnsRpc_RegisterNetworkNotifications(void *a1, void **a2, void **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-70h]
  _BYTE v12[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v10);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v12, L"network");
  v7 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v13 = Details::RegisterNotificationsGeneric<std::shared_ptr<HNS::Service::Network::BaseNetwork>,void *>(a1, a2, a3);
  v8 = v13;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v12);
  return v8;
}

// ==================== 0x1802a26b0: HnsRpc_RegisterServiceNotifications ====================
__int64 __fastcall HnsRpc_RegisterServiceNotifications(void *a1, void **a2, void **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-70h]
  _BYTE v12[56]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-30h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v10);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v12, L"service");
  v7 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v13 = Details::RegisterNotificationsGeneric<std::shared_ptr<HNS::Service::Interface::IEntity>,void *>(a1, a2, a3);
  v8 = v13;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v12);
  return v8;
}

// ==================== 0x1802a2780: HnsRpc_ReleasePortRange ====================
__int64 __fastcall HnsRpc_ReleasePortRange(void **a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"port");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::ReleasePortRange(a1);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}

// ==================== 0x1802a2840: HnsRpc_ReservePortRange ====================
__int64 __fastcall HnsRpc_ReservePortRange(
        void *a1,
        unsigned int a2,
        __MIDL_HnsRpc_0002 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        void **a6)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v11; // rbx
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+30h] [rbp-98h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-90h]
  _BYTE v16[56]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+78h] [rbp-50h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v14);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v16, L"port");
  v11 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v17 = Details::ReservePortRange(a1, a2, a3, (const char *)a4, a5, a6);
  v12 = v17;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v16);
  return v12;
}

// ==================== 0x1802a2940: HnsRpc_UnregisterGuestNetworkServiceNotifications ====================
__int64 __fastcall HnsRpc_UnregisterGuestNetworkServiceNotifications(void *a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"gns");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::UnregisterNotificationsGeneric<void *>(a1);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}

// ==================== 0x1802a2a00: HnsRpc_UnregisterNetworkNotifications ====================
__int64 __fastcall HnsRpc_UnregisterNetworkNotifications(void *a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"network");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::UnregisterNotificationsGeneric<void *>(a1);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}

// ==================== 0x1802a2ac0: HnsRpc_UnregisterServiceNotifications ====================
__int64 __fastcall HnsRpc_UnregisterServiceNotifications(void *a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[56]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]

  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v6);
  HNS::Service::Request::RequestManager::SpawnMetricsMeasurer(*RequestHandler, v8, L"service");
  v3 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v9 = Details::UnregisterNotificationsGeneric<void *>(a1);
  v4 = v9;
  HNS::Service::Core::MetricsManagerMeasurer::~MetricsManagerMeasurer((HNS::Service::Core::MetricsManagerMeasurer *)v8);
  return v4;
}


// Binary: hostnetsvc.dll
// Group:  VfpSnatPortManager.c
// Functions: 10

// ==================== 0x180286cfc: VfpSnatPortManager::VfpSnatPortManager(void) ====================
// Hidden C++ exception states: #wind=10
VfpSnatPortManager *__fastcall VfpSnatPortManager::VfpSnatPortManager(VfpSnatPortManager *this)
{
  _QWORD *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 v5; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v6; // [rsp+30h] [rbp-50h]
  _QWORD v7[9]; // [rsp+38h] [rbp-48h] BYREF

  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0;
  *(_QWORD *)this = &VfpSnatPortManager::`vftable';
  *((_QWORD *)this + 5) = -1;
  *((_QWORD *)this + 6) = -1;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = &IpAddress::`vftable';
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 136) = 0;
  *((_WORD *)this + 69) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_WORD *)this + 72) = 0;
  VfpPort::VfpPort((VfpSnatPortManager *)((char *)this + 160));
  *((_QWORD *)this + 51) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_QWORD *)this + 54) = 0;
  *((_QWORD *)this + 55) = 7;
  *((_WORD *)this + 208) = 0;
  *((_QWORD *)this + 63) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_DWORD *)this + 144) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_QWORD *)this + 74) = 0;
  v2 = operator new(0x28u);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 73) = v2;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 77) = 0;
  *((_QWORD *)this + 78) = 7;
  *((_QWORD *)this + 79) = 8;
  *((_DWORD *)this + 144) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (char *)this + 600,
    16,
    *((_QWORD *)this + 73));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 16, 0, 0);
  HNS::Service::Resource::ResourceManager::Instance(&v5);
  v7[0] = &std::_Func_impl_no_alloc<<lambda_f45c95135dd5315925199f99a683813f>,void,>::`vftable';
  v7[1] = this;
  v7[7] = v7;
  *((_QWORD *)this + 86) = HNS::Service::Interface::ICallbackPool::RegisterCallback(v5 + 16, v7);
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = v6;
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return this;
}

// ==================== 0x180286f08: VfpSnatPortManager::~VfpSnatPortManager(void) ====================
void __fastcall VfpSnatPortManager::~VfpSnatPortManager(VfpSnatPortManager *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  VfpPort *v4; // rcx
  __int64 v5; // r8
  void *v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp-18h]

  *(_QWORD *)this = &VfpSnatPortManager::`vftable';
  v2 = *((void **)this + 6);
  if ( v2 != (void *)-1LL )
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  HNS::Service::Resource::ResourceManager::Instance(&v12);
  HNS::Service::Interface::ICallbackPool::UnregisterCallback(
    (HNS::Service::Interface::ICallbackPool *)(v12 + 16),
    *((_QWORD *)this + 86));
  EnterCriticalSection((LPCRITICAL_SECTION)this + 16);
  if ( *((_QWORD *)this + 51) != 0 )
  {
    VfpPort::SlbClearSnatEvent(v4, v3, v5, (_OVERLAPPED *)((char *)this + 56), (void **)this + 51);
    *((_QWORD *)this + 51) = 0;
  }
  v6 = *((void **)this + 5);
  if ( v6 != (void *)-1LL )
    CloseHandle(v6);
  free(*((void **)this + 11));
  if ( this != (VfpSnatPortManager *)-640LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 16);
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = v13;
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 16);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((VfpSnatPortManager *)((char *)this + 600));
  std::list<HNS::Service::Common::Notify::NeighborNotification>::~list<HNS::Service::Common::Notify::NeighborNotification>((VfpSnatPortManager *)((char *)this + 584));
  v9 = *((_QWORD *)this + 71);
  if ( v9 != 0 )
  {
    LOBYTE(v8) = v9 != (_QWORD)this + 512;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v8);
    *((_QWORD *)this + 71) = 0;
  }
  v10 = *((_QWORD *)this + 63);
  if ( v10 != 0 )
  {
    LOBYTE(v8) = v10 != (_QWORD)this + 448;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v8);
    *((_QWORD *)this + 63) = 0;
  }
  std::wstring::~wstring((VfpSnatPortManager *)((char *)this + 416));
  std::wstring::~wstring((VfpSnatPortManager *)((char *)this + 192));
  std::wstring::~wstring((VfpSnatPortManager *)((char *)this + 160));
  v11 = *((volatile signed __int32 **)this + 4);
  if ( v11 != nullptr && _InterlockedDecrement(v11 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
}

// ==================== 0x18028713c: VfpSnatPortManager::AllocatePortPool(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VfpSnatPortManager::AllocatePortPool(VfpSnatPortManager *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // r15
  unsigned __int64 v3; // r8
  int v4; // edx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // r14
  const unsigned __int16 **v8; // r14
  const unsigned __int16 *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  wil *v12; // rcx
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  unsigned __int64 v16; // rax
  const unsigned __int16 *v17; // rdx
  unsigned __int16 v18; // r8
  int v19; // eax
  unsigned int v20; // eax
  const char *v21; // rdx
  unsigned int v22; // eax
  VfpSnatPortManager *v23; // rbx
  const unsigned __int16 *v24; // r8
  int v25; // r9d
  int v26; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v27; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+38h] [rbp-B0h] BYREF
  volatile signed __int32 *v29; // [rsp+40h] [rbp-A8h]
  __int128 v30; // [rsp+50h] [rbp-98h]
  __int64 v31; // [rsp+60h] [rbp-88h] BYREF
  volatile signed __int32 *v32; // [rsp+68h] [rbp-80h]
  __int64 v33; // [rsp+70h] [rbp-78h]
  struct _RTL_CRITICAL_SECTION *v34; // [rsp+78h] [rbp-70h]
  __int64 v35[2]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  VfpSnatPortManager *v37; // [rsp+F0h] [rbp+8h] BYREF
  unsigned __int16 v38; // [rsp+F8h] [rbp+10h] BYREF
  __int16 v39; // [rsp+100h] [rbp+18h] BYREF
  __int16 v40; // [rsp+108h] [rbp+20h] BYREF

  v37 = this;
  v33 = -2;
  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 640);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 16);
  v34 = v2;
  v38 = 0;
  VfpSnatPortManager::GetPortPoolManager(this, &v31);
  v3 = *((unsigned __int16 *)this + 342);
  if ( (_WORD)v3 != 0 && *((_QWORD *)this + 74) >= v3 )
  {
    std::wstring::c_str((VfpSnatPortManager *)((char *)this + 416));
    v16 = std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::size((VfpSnatPortManager *)((char *)this + 576));
    HNSTraceProvider::TracePortPoolUsageLimitExceeded(v16, v17, v18);
    v19 = (unsigned int)std::wstring::c_str((VfpSnatPortManager *)((char *)this + 416));
    v20 = wil::verify_hresult<long>((wil *)0x803B0015LL, v19);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xFC,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\vfpsnatportmanager.cpp",
      (const char *)v20,
      (int)"Failed to add port range into pool %s",
      v21);
  }
  HNS::Service::Resource::PortPoolManager::AllocatePortPool(v31, &v28, &v38);
  if ( *(_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::_Try_emplace<unsigned short const &,>((VfpSnatPortManager *)((char *)this + 576))
                 + 24LL) != 0 )
  {
    v22 = wil::verify_hresult<long>((wil *)0x803B0013LL, v4);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x105,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\vfpsnatportmanager.cpp",
      (const char *)v22,
      v26);
  }
  v5 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::_Try_emplace<unsigned short const &,>((VfpSnatPortManager *)((char *)this + 576));
  v6 = v29;
  if ( v29 != nullptr )
  {
    _InterlockedAdd(v29 + 2, 1u);
    v6 = v29;
  }
  *(_QWORD *)(v5 + 24) = v28;
  v7 = *(volatile signed __int32 **)(v5 + 32);
  *(_QWORD *)(v5 + 32) = v6;
  if ( v7 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    v6 = v29;
  }
  v8 = (const unsigned __int16 **)((char *)this + 416);
  v9 = (const unsigned __int16 *)((char *)this + 416);
  if ( *((_QWORD *)this + 55) > 7u )
    v9 = *v8;
  HNSTraceProvider::TraceCurrentPortPoolUsage(v9, *((_QWORD *)this + 74), *((_WORD *)this + 342));
  try
  {
    v10 = *((_DWORD *)this + 170);
    v11 = *((_QWORD *)this + 54);
    if ( *((_QWORD *)this + 55) > 7u )
      v8 = (const unsigned __int16 **)*v8;
    *(_QWORD *)&v30 = v8;
    *((_QWORD *)&v30 + 1) = v11;
    *(__int128 *)v35 = v30;
    VfpPort::SlbAddSnatPortRange(
      (VfpSnatPortManager *)((char *)this + 160),
      (VfpSnatPortManager *)((char *)this + 96),
      (__int64)v35,
      v10);
  }
  catch ( ... )
  {
    wil::ResultFromCaughtException(v12);
    v23 = v37;
    v24 = std::wstring::c_str((VfpSnatPortManager *)((char *)v37 + 416));
    LogError(v25, L"Failed to add port range into pool %s", v24);
    std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::erase(
      (VfpSnatPortManager *)((char *)v23 + 576),
      &v38);
    throw;
  }
  v13 = *((_QWORD *)this + 63);
  if ( v13 != 0 )
  {
    LOBYTE(v37) = 1;
    v39 = *((_WORD *)this + 69);
    v40 = *((_WORD *)this + 72);
    v27 = v38;
    (*(void (__fastcall **)(__int64, unsigned __int16 *, __int16 *, __int16 *, VfpSnatPortManager **))(*(_QWORD *)v13 + 16LL))(
      v13,
      &v27,
      &v40,
      &v39,
      &v37);
  }
  if ( v6 != nullptr && _InterlockedDecrement(v6 + 2) == 0 )
  {
    v14 = v29;
    (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
    if ( _InterlockedDecrement(v14 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
  }
  v15 = v32;
  if ( v32 != nullptr && _InterlockedDecrement(v32 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
    if ( _InterlockedDecrement(v15 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  }
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
}

// ==================== 0x1802874a4: VfpSnatPortManager::CleanupUnusedPorts(void) ====================
// Hidden C++ exception states: #wind=5
void __fastcall VfpSnatPortManager::CleanupUnusedPorts(VfpSnatPortManager *this)
{
  VfpSnatPortManager *v1; // r14
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int16 *v5; // r12
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *PortPoolManager; // rax
  volatile signed __int32 *v7; // rbx
  _QWORD *v8; // rax
  __m128i v9; // rax
  __int64 *v10; // rbx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 **v14; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v17; // rbx
  void *v18; // rcx
  volatile signed __int32 *v19; // rbx
  __int64 v20; // rbx
  _BYTE v21[8]; // [rsp+30h] [rbp-128h] BYREF
  __int16 v22; // [rsp+38h] [rbp-120h] BYREF
  __int16 v23; // [rsp+40h] [rbp-118h] BYREF
  unsigned __int16 v24; // [rsp+48h] [rbp-110h] BYREF
  unsigned __int16 v25; // [rsp+50h] [rbp-108h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-100h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-F8h]
  void *v28[2]; // [rsp+68h] [rbp-F0h] BYREF
  __m128i v29; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+88h] [rbp-D0h] BYREF
  volatile signed __int32 *v31; // [rsp+90h] [rbp-C8h]
  RTL_SRWLOCK *v32; // [rsp+98h] [rbp-C0h] BYREF
  VfpSnatPortManager *v33; // [rsp+A0h] [rbp-B8h]
  __int16 *v34; // [rsp+A8h] [rbp-B0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+B0h] [rbp-A8h]
  __m128i v36; // [rsp+C0h] [rbp-98h]
  __m128i v37; // [rsp+D0h] [rbp-88h]
  __int64 v38; // [rsp+E0h] [rbp-78h]
  __m128i v39; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v40[8]; // [rsp+100h] [rbp-58h] BYREF
  volatile signed __int32 *v41; // [rsp+108h] [rbp-50h]
  __m128i v42; // [rsp+110h] [rbp-48h]
  _BYTE v43[32]; // [rsp+120h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v38 = -2;
  v1 = this;
  v33 = this;
  HNSTraceProvider::TraceEnter("VfpSnatPortManager::CleanupUnusedPorts", 0x131u);
  SRWLock = nullptr;
  v2 = *((_QWORD *)v1 + 71);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v2 + 16LL))(v2, &v32);
    SRWLock = v32;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)v1 + 16);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)v1 + 640);
  if ( *((_QWORD *)v1 + 74) > 1u )
  {
    v29 = 0;
    HNS::Service::Resource::ResourceManager::Instance(&v30);
    v3 = (_QWORD *)IpAddress::ToString((char *)v1 + 96, v43);
    v4 = v3[2];
    if ( v3[3] > 7u )
      v3 = (_QWORD *)*v3;
    v36.m128i_i64[0] = (__int64)v3;
    v36.m128i_i64[1] = v4;
    v5 = (__int16 *)((char *)v1 + 138);
    v34 = (__int16 *)((char *)v1 + 138);
    v39 = v36;
    PortPoolManager = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Resource::ResourceManager::TryGetPortPoolManager(
                                                                                                    v30,
                                                                                                    v40,
                                                                                                    *((unsigned __int16 *)v1 + 69),
                                                                                                    &v39);
    std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
      (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v29,
      PortPoolManager);
    v7 = v41;
    if ( v41 != nullptr && _InterlockedExchangeAdd(v41 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
    if ( v29.m128i_i64[0] != 0 )
    {
      *(__m128i *)v28 = 0;
      v8 = operator new(0x20u);
      *v8 = v8;
      v8[1] = v8;
      v8[2] = v8;
      *((_WORD *)v8 + 12) = 257;
      v28[0] = v8;
      v9.m128i_i64[0] = (__int64)v1 + 416;
      v9.m128i_i64[1] = *((_QWORD *)v1 + 54);
      if ( *((_QWORD *)v1 + 55) > 7u )
        v9.m128i_i64[0] = *(_QWORD *)v9.m128i_i64[0];
      v37 = v9;
      v42 = v9;
      VfpPort::WithdrawIdleNatRanges((VfpSnatPortManager *)((char *)v1 + 160));
      v10 = *(__int64 **)v28[0];
      while ( 1 )
      {
        v26 = v10;
        if ( *((_BYTE *)v10 + 25) != 0 )
          break;
        v11 = *((_WORD *)v10 + 13);
        v25 = v11;
        try
        {
          v12 = *((_QWORD *)v1 + 63);
          if ( v12 != 0 )
          {
            v21[0] = 0;
            v22 = *v5;
            v23 = *((_WORD *)v1 + 72);
            v24 = v11;
            (*(void (__fastcall **)(__int64, unsigned __int16 *, __int16 *, __int16 *, _BYTE *))(*(_QWORD *)v12 + 16LL))(
              v12,
              &v24,
              &v23,
              &v22,
              v21);
          }
          std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::erase(
            (VfpSnatPortManager *)((char *)v1 + 576),
            &v25);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x15C,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\vfpsnatportmanager.cpp",
            v13);
          v10 = v26;
          v1 = v33;
          v5 = v34;
        }
        v14 = (__int64 **)v10[2];
        if ( *((_BYTE *)v14 + 25) != 0 )
        {
          for ( i = (__int64 *)v10[1]; *((_BYTE *)i + 25) == 0 && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v10 = i;
          v10 = i;
        }
        else
        {
          v10 = (__int64 *)v10[2];
          for ( j = *v14; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
            v10 = j;
        }
      }
      v17 = *((_QWORD **)v28[0] + 1);
      while ( *((_BYTE *)v17 + 25) == 0 )
      {
        std::_Tree_val<std::_Tree_simple_types<enum HNS::Service::Policy::PolicyType>>::_Erase_tree<std::allocator<std::_Tree_node<enum HNS::Service::Policy::PolicyType,void *>>>(
          (std::_Tree_val<struct std::_Tree_simple_types<HNS::Service::Policy::PolicyType>> *)v28,
          (struct std::allocator<struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *>> *)v28,
          (struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *> *)v17[2]);
        v18 = v17;
        v17 = (_QWORD *)*v17;
        operator delete(v18, (const std::nothrow_t *)0x20);
      }
      operator delete(v28[0], (const std::nothrow_t *)0x20);
    }
    if ( v31 != nullptr && _InterlockedExchangeAdd(v31 + 2, 0xFFFFFFFF) == 1 )
    {
      v19 = v31;
      (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
      if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
    }
    if ( v29.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v29.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v20 = v29.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v29.m128i_i64[1])(v29.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29.m128i_i64[1] + 8LL))(v29.m128i_i64[1]);
    }
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
    if ( SRWLock != nullptr )
      ReleaseSRWLockShared(SRWLock);
    HNSTraceProvider::TraceSuccess("VfpSnatPortManager::CleanupUnusedPorts", 0x161u);
  }
  else
  {
    HNSTraceProvider::TraceSuccess("VfpSnatPortManager::CleanupUnusedPorts", 0x140u);
    if ( v1 != (VfpSnatPortManager *)-640LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)v1 + 16);
    if ( SRWLock != nullptr )
      ReleaseSRWLockShared(SRWLock);
  }
}

// ==================== 0x18028793c: VfpSnatPortManager::GetPortPoolManager(void) ====================
// Hidden C++ exception states: #wind=3
std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *__fastcall VfpSnatPortManager::GetPortPoolManager(
        __int64 a1,
        std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  char v6; // di
  __int16 v7; // ax
  __m128i v8; // rax
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *PortPool; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbx
  _QWORD v13[3]; // [rsp+40h] [rbp-91h] BYREF
  __m128i v14; // [rsp+58h] [rbp-79h]
  __m128i v15; // [rsp+68h] [rbp-69h]
  __int64 v16; // [rsp+78h] [rbp-59h]
  std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v17; // [rsp+80h] [rbp-51h]
  __m128i v18; // [rsp+88h] [rbp-49h] BYREF
  __m128i v19; // [rsp+98h] [rbp-39h] BYREF
  char v20; // [rsp+A8h] [rbp-29h] BYREF
  volatile signed __int32 *v21; // [rsp+B0h] [rbp-21h]
  _BYTE v22[32]; // [rsp+B8h] [rbp-19h] BYREF
  _BYTE v23[32]; // [rsp+D8h] [rbp+7h] BYREF

  v16 = -2;
  v17 = a2;
  HNS::Service::Resource::ResourceManager::Instance(v13);
  v4 = (_QWORD *)IpAddress::ToString(a1 + 96, v22);
  v5 = v4[2];
  if ( v4[3] > 7u )
    v4 = (_QWORD *)*v4;
  v14.m128i_i64[0] = (__int64)v4;
  v14.m128i_i64[1] = v5;
  v18 = v14;
  HNS::Service::Resource::ResourceManager::TryGetPortPoolManager(v13[0], a2, *(unsigned __int16 *)(a1 + 138), &v18);
  v6 = 1;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  if ( *(_QWORD *)a2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 136) == 0 || (v7 = *(_WORD *)(a1 + 138)) == 1 || v7 == 58 )
      v6 = 0;
    v8.m128i_i64[0] = IpAddress::ToString(a1 + 96, v23);
    v8.m128i_i64[1] = *(_QWORD *)(v8.m128i_i64[0] + 16);
    if ( *(_QWORD *)(v8.m128i_i64[0] + 24) > 7u )
      v8.m128i_i64[0] = *(_QWORD *)v8.m128i_i64[0];
    v15 = v8;
    v19 = v8;
    PortPool = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Resource::ResourceManager::CreatePortPool(
                                                                                             v13[0],
                                                                                             (unsigned int)&v20,
                                                                                             *(unsigned __int16 *)(a1 + 138),
                                                                                             (unsigned int)&v19,
                                                                                             v6);
    std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(a2, PortPool);
    v10 = v21;
    if ( v21 != nullptr && _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
  }
  if ( v13[1] != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v13[1] + 8LL), 0xFFFFFFFF) == 1 )
  {
    v11 = v13[1];
    (**(void (__fastcall ***)(_QWORD))v13[1])(v13[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[1] + 8LL))(v13[1]);
  }
  return a2;
}

// ==================== 0x180287b20: VfpSnatPortManager::GetReference(void) ====================
_QWORD *__fastcall VfpSnatPortManager::GetReference(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdi

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 == 0 )
LABEL_20:
    std::_Throw_bad_weak_ptr();
  v4 = *(_DWORD *)(v3 + 8);
  do
  {
    if ( v4 == 0 )
      goto LABEL_20;
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v4 + 1, v4);
  }
  while ( v5 != v4 );
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(volatile signed __int32 **)(a1 + 32);
  *a2 = &HNS::Service::Interface::IReference<VfpSnatPortManager>::`vftable';
  a2[1] = 0;
  a2[2] = 0;
  if ( v7 != nullptr )
    _InterlockedIncrement(v7 + 2);
  v8 = (volatile signed __int32 *)a2[2];
  a2[1] = v6;
  a2[2] = v7;
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = a2[1];
  if ( v9 != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v9 + 16));
    ++*(_DWORD *)(v9 + 8);
    if ( v9 != -16 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v9 + 16));
  }
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return a2;
}

// ==================== 0x180288420: VfpSnatPortManager::InitializePortPool(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VfpSnatPortManager::InitializePortPool(struct _RTL_CRITICAL_SECTION *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // r14
  int v3; // edx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdi
  int v7; // r8d
  __int128 v8; // rax
  unsigned __int16 v9; // di
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  const char *v13; // r9
  int v14; // [rsp+28h] [rbp-49h]
  __int64 v15; // [rsp+40h] [rbp-31h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-29h]
  __int128 v17; // [rsp+58h] [rbp-19h]
  __int64 v18; // [rsp+68h] [rbp-9h] BYREF
  volatile signed __int32 *v19; // [rsp+70h] [rbp-1h]
  __int64 v20[2]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  unsigned __int16 v22; // [rsp+D8h] [rbp+67h] BYREF
  struct _RTL_CRITICAL_SECTION *v23; // [rsp+E0h] [rbp+6Fh]

  v2 = this + 16;
  EnterCriticalSection(this + 16);
  v23 = v2;
  v22 = 0;
  VfpSnatPortManager::GetPortPoolManager(
    (__int64)this,
    (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v18);
  HNS::Service::Resource::PortPoolManager::AllocatePortPool(v18, &v15, &v22);
  if ( *(_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::_Try_emplace<unsigned short const &,>((std::_Hash<class std::_Umap_traits<unsigned short, class std::shared_ptr<class HNS::Service::Resource::PortPoolManagerAllocation>, class std::_Uhash_compare<unsigned short, struct std::hash<unsigned short>, struct std::equal_to<unsigned short>>, class std::allocator<struct std::pair<unsigned short const, class std::shared_ptr<class HNS::Service::Resource::PortPoolManagerAllocation>>>, 0>> *)((char *)this + 576))
                 + 24LL) != 0 )
  {
    v13 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0013LL, v3);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\vfpsnatportmanager.cpp",
      v13,
      v14);
  }
  v4 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::_Try_emplace<unsigned short const &,>((std::_Hash<class std::_Umap_traits<unsigned short, class std::shared_ptr<class HNS::Service::Resource::PortPoolManagerAllocation>, class std::_Uhash_compare<unsigned short, struct std::hash<unsigned short>, struct std::equal_to<unsigned short>>, class std::allocator<struct std::pair<unsigned short const, class std::shared_ptr<class HNS::Service::Resource::PortPoolManagerAllocation>>>, 0>> *)((char *)this + 576));
  v5 = v16;
  if ( v16 != nullptr )
  {
    _InterlockedIncrement(v16 + 2);
    v5 = v16;
  }
  *(_QWORD *)(v4 + 24) = v15;
  v6 = *(volatile signed __int32 **)(v4 + 32);
  *(_QWORD *)(v4 + 32) = v5;
  if ( v6 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    v5 = v16;
  }
  v7 = *((_DWORD *)this + 170);
  *(_QWORD *)&v8 = (char *)this + 416;
  *((_QWORD *)&v8 + 1) = *((_QWORD *)this + 54);
  if ( *((_QWORD *)this + 55) > 7u )
    *(_QWORD *)&v8 = *(_QWORD *)v8;
  v17 = v8;
  *(__int128 *)v20 = v8;
  VfpPort::SlbAddSnatPortRange((VfpPort *)(this + 4), (IpAddress *)((char *)this + 96), (__int64)v20, v7);
  v9 = v22;
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    v10 = v16;
    (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  }
  v11 = v19;
  if ( v19 != nullptr && _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return v9;
}

// ==================== 0x180288660: VfpSnatPortManager::RequestSnatEndpoint(void *,uchar) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VfpSnatPortManager::RequestSnatEndpoint(struct _RTL_CRITICAL_SECTION *a1)
{
  struct _RTL_CRITICAL_SECTION *v1; // rsi
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rcx
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h]
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  v1 = a1;
  HNSTraceProvider::TraceEnter("VfpSnatPortManager::RequestSnatEndpoint", 0x17Du);
  v2 = nullptr;
  v9 = nullptr;
  v3 = *(_QWORD *)&v1[14].LockCount;
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v3 + 16LL))(v3, &v10);
    v2 = v10;
    v9 = v10;
  }
  v4 = v1 + 16;
  v10 = (RTL_SRWLOCK *)&v1[16];
  EnterCriticalSection(v1 + 16);
  if ( v1[10].LockCount != 0 || v1[10].RecursionCount != 0 )
  {
    try
    {
      VfpSnatPortManager::AllocatePortPool((VfpSnatPortManager *)v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x194,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\vfpsnatportmanager.cpp",
        v5);
      v1 = a1;
      v2 = v9;
      v4 = (struct _RTL_CRITICAL_SECTION *)v10;
    }
    try
    {
      VfpSnatPortManager::SlbResetSnatEvent((VfpSnatPortManager *)v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x19A,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\vfpsnatportmanager.cpp",
        v6);
      v2 = v9;
      v4 = (struct _RTL_CRITICAL_SECTION *)v10;
    }
    if ( v4 != nullptr )
      LeaveCriticalSection(v4);
    if ( v2 != nullptr )
      ReleaseSRWLockShared(v2);
    HNSTraceProvider::TraceSuccess("VfpSnatPortManager::RequestSnatEndpoint", 0x19Cu);
  }
  else
  {
    if ( v1 != (struct _RTL_CRITICAL_SECTION *)-640LL )
      LeaveCriticalSection(v1 + 16);
    if ( v2 != nullptr )
      ReleaseSRWLockShared(v2);
  }
}

// ==================== 0x180288784: VfpSnatPortManager::SlbResetSnatEvent(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VfpSnatPortManager::SlbResetSnatEvent(VfpSnatPortManager *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rsi
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5[2]; // [rsp+50h] [rbp-18h] BYREF

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 640);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 16);
  v3 = (_QWORD *)((char *)this + 416);
  v4 = *((_QWORD *)this + 54);
  if ( *((_QWORD *)this + 55) > 7u )
    v3 = (_QWORD *)*v3;
  v5[0] = (__int64)v3;
  v5[1] = v4;
  *((_QWORD *)this + 51) = VfpPort::SlbSetSnatEvent(
                             (VfpSnatPortManager *)((char *)this + 160),
                             (LPOVERLAPPED)((char *)this + 56),
                             (__int64)this + 88,
                             (__int64)v5,
                             (__int64)this + 408);
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
}

// ==================== 0x180288a48: VfpSnatPortManager::UnInitialize(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VfpSnatPortManager::UnInitialize(struct _RTL_CRITICAL_SECTION *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // r15
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdx
  VfpPort *v4; // rcx
  __int64 v5; // r8
  _WORD *v6; // r12
  struct _RTL_CRITICAL_SECTION *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *PortPoolManager; // rax
  volatile signed __int32 *v11; // rbx
  std::_Hash<class std::_Umap_traits<unsigned short, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>, class std::_Uhash_compare<unsigned short, struct std::hash<unsigned short>, struct std::equal_to<unsigned short>>, class std::allocator<struct std::pair<unsigned short const, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>, 0>> *v12; // r13
  _QWORD **LockSemaphore; // rdi
  _QWORD *v14; // rbx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rbx
  __int128 v17; // rax
  const char *v18; // r9
  __m128i v19; // [rsp+38h] [rbp-100h] BYREF
  __int64 v20; // [rsp+48h] [rbp-F0h] BYREF
  volatile signed __int32 *v21; // [rsp+50h] [rbp-E8h]
  IpAddress *p_OwningThread; // [rsp+58h] [rbp-E0h]
  _QWORD **v23; // [rsp+60h] [rbp-D8h]
  std::_Hash<class std::_Umap_traits<unsigned short, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>, class std::_Uhash_compare<unsigned short, struct std::hash<unsigned short>, struct std::equal_to<unsigned short>>, class std::allocator<struct std::pair<unsigned short const, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>, 0>> *v24; // [rsp+68h] [rbp-D0h]
  struct _RTL_CRITICAL_SECTION *v25; // [rsp+70h] [rbp-C8h]
  _WORD *v26; // [rsp+78h] [rbp-C0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp-B8h]
  __m128i v28; // [rsp+90h] [rbp-A8h]
  __int128 v29; // [rsp+A0h] [rbp-98h]
  __int64 v30; // [rsp+B0h] [rbp-88h]
  __m128i v31; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v32[8]; // [rsp+D0h] [rbp-68h] BYREF
  volatile signed __int32 *v33; // [rsp+D8h] [rbp-60h]
  __int64 v34[2]; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v35[32]; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v30 = -2;
  v1 = this;
  v25 = this;
  v2 = this + 16;
  EnterCriticalSection(this + 16);
  lpCriticalSection = v2;
  v6 = (_WORD *)&v1[3].OwningThread + 1;
  v26 = (_WORD *)&v1[3].OwningThread + 1;
  if ( WORD1(v1[3].OwningThread) == 0 )
  {
    if ( v2 == nullptr )
      return;
    v7 = v2;
    goto LABEL_25;
  }
  if ( v1[10].LockCount != 0 || v1[10].RecursionCount != 0 )
  {
    VfpPort::SlbClearSnatEvent(v4, v3, v5, (_OVERLAPPED *)&v1[1].OwningThread, (void **)&v1[10].LockCount);
    v1[10].LockCount = 0;
    v1[10].RecursionCount = 0;
  }
  v19 = 0;
  HNS::Service::Resource::ResourceManager::Instance(&v20);
  p_OwningThread = (IpAddress *)&v1[2].OwningThread;
  v8 = (_QWORD *)IpAddress::ToString(&v1[2].OwningThread, v35);
  v9 = v8[2];
  if ( v8[3] > 7u )
    v8 = (_QWORD *)*v8;
  v28.m128i_i64[0] = (__int64)v8;
  v28.m128i_i64[1] = v9;
  v31 = v28;
  PortPoolManager = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Resource::ResourceManager::TryGetPortPoolManager(
                                                                                                  v20,
                                                                                                  v32,
                                                                                                  (unsigned __int16)*v6,
                                                                                                  &v31);
  std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
    (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v19,
    PortPoolManager);
  v11 = v33;
  if ( v33 != nullptr && _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  if ( v19.m128i_i64[0] != 0 )
  {
    v12 = (std::_Hash<class std::_Umap_traits<unsigned short, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>, class std::_Uhash_compare<unsigned short, struct std::hash<unsigned short>, struct std::equal_to<unsigned short>>, class std::allocator<struct std::pair<unsigned short const, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>, 0>> *)&v1[14].OwningThread;
    v24 = (std::_Hash<class std::_Umap_traits<unsigned short, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>, class std::_Uhash_compare<unsigned short, struct std::hash<unsigned short>, struct std::equal_to<unsigned short>>, class std::allocator<struct std::pair<unsigned short const, class std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>, 0>> *)&v1[14].OwningThread;
    LockSemaphore = (_QWORD **)v1[14].LockSemaphore;
    v14 = *LockSemaphore;
    v23 = LockSemaphore;
    while ( v14 != LockSemaphore )
    {
      *(_QWORD *)&v17 = (char *)v1 + 416;
      *((_QWORD *)&v17 + 1) = v1[10].SpinCount;
      if ( v1[11].DebugInfo > (PRTL_CRITICAL_SECTION_DEBUG)7 )
        *(_QWORD *)&v17 = *(_QWORD *)v17;
      try
      {
        v29 = v17;
        *(__int128 *)v34 = v17;
        VfpPort::SlbDeleteSnatPortRange((VfpPort *)&v1[4], p_OwningThread, (__int64)v34);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xC0,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\vfpsnatportmanager.cpp",
          v18);
        LockSemaphore = v23;
        v12 = v24;
        v1 = v25;
        v6 = v26;
      }
      v14 = (_QWORD *)*v14;
    }
    std::_Hash<std::_Umap_traits<unsigned short,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,std::shared_ptr<HNS::Service::Resource::PortPoolManagerAllocation>>>,0>>::clear(v12);
  }
  *v6 = 0;
  if ( v21 != nullptr && _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
  {
    v15 = v21;
    (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
    if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
  }
  if ( v19.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v19.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v16 = v19.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v19.m128i_i64[1])(v19.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19.m128i_i64[1] + 8LL))(v19.m128i_i64[1]);
  }
  v7 = lpCriticalSection;
  if ( lpCriticalSection != nullptr )
LABEL_25:
    LeaveCriticalSection(v7);
}


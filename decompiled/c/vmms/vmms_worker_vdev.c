// Binary: vmms.exe
// Group:  vmms_worker_vdev.c
// Functions: 63

// ==================== 0x140009240: `dynamic initializer for 'Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock'' ====================
int `dynamic initializer for 'Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock''()
{
  InitializeCriticalSection(&Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock'');
}


// ==================== 0x1400093f0: `dynamic initializer for 'Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock'' ====================
int `dynamic initializer for 'Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock''()
{
  InitializeCriticalSection(&Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock'');
}


// ==================== 0x140009780: `dynamic initializer for 'Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock'' ====================
int `dynamic initializer for 'Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock''()
{
  InitializeCriticalSection(&Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock'');
}


// ==================== 0x14000a590: `dynamic initializer for 'Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock'' ====================
int `dynamic initializer for 'Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock''()
{
  InitializeCriticalSection(&Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock'');
}


// ==================== 0x14000a9e0: `dynamic initializer for 'Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock'' ====================
int `dynamic initializer for 'Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock''()
{
  InitializeCriticalSection(&Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock'');
}


// ==================== 0x140019960: ?IsEnhancedModeAvailable@VmmsWorkerProcess@@UEAAJPEAH@Z ====================
__int64 __fastcall VmmsWorkerProcess::IsEnhancedModeAvailable(VmmsWorkerProcess *this, int *a2)
{
  int *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  return ??$RemoteInvoke_UIVmVirtualMachine__PEAH$$ZAEAPEAH_VmmsWorkerProcess__AEAAJP8IVmVirtualMachine__EAAJPEAH_ZAEAPEAH_Z(
           (char *)this - 32,
            IVmVirtualMachine::`vcall'{352,{flat}},
           &v3);
}


// ==================== 0x140092f20: ?EnumConnections@?$VmConnectionPoint@VVhdPool@@UIVmStoragePoolAlerts@@$1?_GUID_4760db11_af72_4a62_9434_dd17b1e696c0@@3U__s_GUID@@B@Vml@@UEAAJPEAPEAUIEnumConnections@@@Z ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Vml::VmConnectionPoint<VhdPool,IVmStoragePoolAlerts,&__s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0>::EnumConnections(
        RTL_SRWLOCK *this,
        IEnumConnections **a2)
{
  char i; // al
  Vml::VmComEnum<IEnumConnections, tagCONNECTDATA, Vml::VmComConnectData, class std::set<Vml::VmComConnectData, struct std::less<Vml::VmComConnectData>, class std::allocator<Vml::VmComConnectData>>> *v5; // rax
  int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v7);
  AcquireSRWLockShared(this + 1);
  for ( i = 1; i != 0; i = 0 )
  {
    v5 = Vml::VmComMultiInstanceObject<Vml::VmComEnum<IEnumConnections,tagCONNECTDATA,Vml::VmComConnectData,std::set<Vml::VmComConnectData>>>::CreateInstance<std::set<Vml::VmComConnectData> &>((std::set<Vml::VmComConnectData, struct std::less<Vml::VmComConnectData>, class std::allocator<Vml::VmComConnectData>> *)(this + 3));
    *a2 = (IEnumConnections *)(((unsigned __int64)v5 + 24) & -(__int64)(v5 != nullptr));
  }
  ReleaseSRWLockShared(this + 1);
  return 0;
}


// ==================== 0x1400939c0: ?IndicateAdvisories@?$VmConnectionPoint@VVmTaskManager@@UIVmTaskManagerEvents@@$1?_GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d@@3U__s_GUID@@B@Vml@@AEAAXXZ ====================
void __fastcall Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(
        Vml::VmConnectionPoint<class VmTaskManager, struct IVmTaskManagerEvents, &struct __s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d> *this)
{
  signed __int32 v1; // edx

  while ( 1 )
  {
    v1 = *((_DWORD *)this + 11);
    if ( v1 == 0 || (v1 & 1) != 0 )
      break;
    if ( v1 == _InterlockedCompareExchange((volatile signed __int32 *)this + 11, 1, v1) )
      _InterlockedAnd((volatile signed __int32 *)this + 11, 0xFFFFFFFE);
  }
}


// ==================== 0x1400939f0: ?Unadvise@?$VmConnectionPoint@VVhdPool@@UIVmStoragePoolAlerts@@$1?_GUID_4760db11_af72_4a62_9434_dd17b1e696c0@@3U__s_GUID@@B@Vml@@UEAAJK@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VhdPool,IVmStoragePoolAlerts,&__s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0>::Unadvise(
        Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *this,
        int a2)
{
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *)((char *)this + 8));
  v5 = 0;
  v6 = a2;
  std::set<Vml::VmComConnectData>::erase(
    (Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *)((char *)this + 24),
    (const Vml::VmComConnectData *)&v5);
  if ( *((_QWORD *)this + 4) == 0 )
    _InterlockedOr((volatile signed __int32 *)this + 11, 4u);
  *((_DWORD *)this + 4) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
  Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(this);
  return 0;
}


// ==================== 0x1400ccdbc: ?IsEnhancedModeAvailable@VmmsRealizedVirtualMachine@@UEAAHXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmmsRealizedVirtualMachine::IsEnhancedModeAvailable(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rbx
  unsigned int v4; // edi
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]

  v7 = 0;
  v6 = 0;
  v2 = this - 4187;
  AcquireSRWLockShared(this - 4187);
  v3 = *((_QWORD *)this - 4115);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  ReleaseSRWLockShared(v2);
  v7 = v3;
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 352LL))(v3, &v6);
  v4 = v6;
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}


// ==================== 0x1400d8bd0: ??$_ToConnectionPoint@UIVmClusterManagerVmCallbacks@@@?$VmConnectionPointContainer@VComVmmsClusterManager@@@Vml@@KAPEAUIConnectionPoint@@PEAV01@@Z ====================
static __int64 __fastcall Vml::VmConnectionPointContainer<ComVmmsClusterManager>::_ToConnectionPoint<IVmClusterManagerVmCallbacks>(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = a1 - 24;
  v2 = -a1;
  if ( (v1 & -(__int64)(v2 != 0)) != 0 )
    return (v1 & -(__int64)(v2 != 0)) + 32;
  else
    return 0;
}


// ==================== 0x1400f7eb0: ??1?$VmConnectionPoint@VComVmmsClusterManager@@UIVmClusterManagerVmConfigCallbacks@@$1?_GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673@@3U__s_GUID@@B@Vml@@UEAA@XZ ====================
void __fastcall Vml::VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmConfigCallbacks,&__s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673>::~VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmConfigCallbacks,&__s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673>(
        Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmConfigCallbacks, &struct __s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673> *this)
{
  std::set<Vml::VmComConnectData>::~set<Vml::VmComConnectData>((Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmConfigCallbacks, &struct __s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673> *)((char *)this + 24));
}


// ==================== 0x14010a730: ??$_ToConnectionPoint@UIVmClusterManagerVmConfigCallbacks@@@?$VmConnectionPointContainer@VComVmmsClusterManager@@@Vml@@KAPEAUIConnectionPoint@@PEAV01@@Z ====================
static IConnectionPoint *__fastcall Vml::VmConnectionPointContainer<ComVmmsClusterManager>::_ToConnectionPoint<IVmClusterManagerVmConfigCallbacks>(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = a1 - 24;
  v2 = -a1;
  if ( (v1 & -(__int64)(v2 != 0)) != 0 )
    return (IConnectionPoint *)((v1 & -(__int64)(v2 != 0)) + 80);
  else
    return nullptr;
}


// ==================== 0x14010d0b0: ?Advise@?$VmConnectionPoint@VComVmmsClusterManager@@UIVmClusterManagerVmCallbacks@@$1?_GUID_7c83ab42_24ee_485a_872d_45b745994916@@3U__s_GUID@@B@Vml@@UEAAJPEAUIUnknown@@PEAK@Z ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Vml::VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmCallbacks,&__s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916>::Advise(
        Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmCallbacks, &struct __s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916> *this,
        IUnknown *a2,
        unsigned int *a3)
{
  char *v6; // rdi
  char v7; // al
  unsigned int v8; // r8d
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h]
  char *v13; // [rsp+38h] [rbp-30h]
  char v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A3,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  *a3 = 0;
  v10 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7c83ab42_24ee_485a_872d_45b745994916,
         &v10) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80040202LL,
      v10);
  v6 = (char *)this + 8;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmCallbacks, &struct __s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916> *)((char *)this + 8));
  v13 = (char *)this + 8;
  v7 = 1;
  v14 = 1;
  while ( v7 != 0 )
  {
    v8 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v8 + 1;
    Vml::VmComConnectData::VmComConnectData((Vml::VmComConnectData *)v11, a2, v8);
    std::set<Vml::VmComConnectData>::_Emplace_hint<Vml::VmComConnectData const &>(
      (Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmCallbacks, &struct __s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916> *)((char *)this + 24),
      *((struct std::_Tree_node<Vml::VmComConnectData, void *> *const *)this + 3),
      (const Vml::VmComConnectData *)v11);
    if ( *((_QWORD *)this + 4) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)this + 11, 2u);
      v6 = v13;
    }
    *a3 = v12;
    Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)v11);
    v7 = 0;
    v14 = 0;
  }
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(this);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v10);
  return 0;
}


// ==================== 0x14010d220: ?Advise@?$VmConnectionPoint@VComVmmsClusterManager@@UIVmClusterManagerVmConfigCallbacks@@$1?_GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673@@3U__s_GUID@@B@Vml@@UEAAJPEAUIUnknown@@PEAK@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmConfigCallbacks,&__s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673>::Advise(
        Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmConfigCallbacks, &struct __s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673> *this,
        IUnknown *a2,
        unsigned int *a3)
{
  char *v6; // rdi
  char v7; // al
  unsigned int v8; // r8d
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h]
  char *v13; // [rsp+38h] [rbp-30h]
  char v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A3,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  *a3 = 0;
  v10 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673,
         &v10) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80040202LL,
      v10);
  v6 = (char *)this + 8;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmConfigCallbacks, &struct __s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673> *)((char *)this + 8));
  v13 = (char *)this + 8;
  v7 = 1;
  v14 = 1;
  while ( v7 != 0 )
  {
    v8 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v8 + 1;
    Vml::VmComConnectData::VmComConnectData((Vml::VmComConnectData *)v11, a2, v8);
    std::set<Vml::VmComConnectData>::_Emplace_hint<Vml::VmComConnectData const &>(
      (Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmConfigCallbacks, &struct __s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673> *)((char *)this + 24),
      *((struct std::_Tree_node<Vml::VmComConnectData, void *> *const *)this + 3),
      (const Vml::VmComConnectData *)v11);
    if ( *((_QWORD *)this + 4) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)this + 11, 2u);
      v6 = v13;
    }
    *a3 = v12;
    Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)v11);
    v7 = 0;
    v14 = 0;
  }
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(this);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v10);
  return 0;
}


// ==================== 0x140110750: ?EnumConnectionPoints@?$VmConnectionPointContainer@VComVmmsClusterManager@@@Vml@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmConnectionPointContainer<ComVmmsClusterManager>::EnumConnectionPoints(
        Vml::VmConnectionPointContainer<ComVmmsClusterManager> *this,
        IEnumConnectionPoints **a2)
{
  struct Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *v4; // rax
  const struct Vml::VmConnectionPointContainer<class ComVmmsClusterManager>::_CONNECTION_POINT_MAP_ENTRY *ConnectionPointMap; // rbx
  __int64 v6; // rsi
  const char *v7; // r9
  __int64 result; // rax
  IConnectionPoint *v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5A6,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
        (const char *)0x80004003LL,
        (int)v9);
    *a2 = nullptr;
    v10 = 0;
    v4 = Vml::VmComMultiInstanceObject<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::CreateInstance<>();
    Vml::VmComPtr<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::Attach<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>(
      (Vml::VmComPtr<class Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>>> *)&v10,
      v4);
    ConnectionPointMap = Vml::VmConnectionPointContainer<ComVmmsClusterManager>::GetConnectionPointMap();
    v6 = v10;
    while ( *(_QWORD *)ConnectionPointMap != 0 )
    {
      v9 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<ComVmmsClusterManager> *))ConnectionPointMap
                                + 1))(this);
      Vml::VmComEnumBase<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>::Add(
        (Vml::VmComEnumBase<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *)(v6 + 24),
        &v9);
      ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<class ComVmmsClusterManager>::_CONNECTION_POINT_MAP_ENTRY *)((char *)ConnectionPointMap + 16);
    }
    v10 = 0;
    *a2 = (IEnumConnectionPoints *)((v6 + 24) & -(__int64)(v6 != 0));
    Vml::VmComPtr<VmmsClusterVmSwitchConnection>::~VmComPtr<VmmsClusterVmSwitchConnection>((Vml::VmComPtr<class VmmsClusterVmSwitchConnection> *)&v10);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B8,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
                           v7);
  }
  return result;
}


// ==================== 0x140110960: ?FindConnectionPoint@?$VmConnectionPointContainer@VComVmmsClusterManager@@@Vml@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<ComVmmsClusterManager>::FindConnectionPoint(
        Vml::VmConnectionPointContainer<ComVmmsClusterManager> *this,
        const _GUID *a2,
        IConnectionPoint **a3)
{
  unsigned int v6; // ebx
  const struct Vml::VmConnectionPointContainer<class ComVmmsClusterManager>::_CONNECTION_POINT_MAP_ENTRY *i; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  IConnectionPoint *v10; // rax
  const char *v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v16; // [rsp+40h] [rbp+18h]

  if ( a3 == nullptr )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5E0,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
        (const char *)0x80004003LL,
        v14);
    }
    catch ( ... )
    {
      *(_DWORD *)(v13 + 64) = wil::details::in1diag3::Return_CaughtException(
                                retaddr,
                                (void *)0x5F4,
                                (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
                                v12);
      return v16;
    }
  }
  *a3 = nullptr;
  v6 = 0x80040200;
  for ( i = Vml::VmConnectionPointContainer<ComVmmsClusterManager>::GetConnectionPointMap();
        ;
        i = (const struct Vml::VmConnectionPointContainer<class ComVmmsClusterManager>::_CONNECTION_POINT_MAP_ENTRY *)((char *)i + 16) )
  {
    v8 = *(_QWORD **)i;
    if ( *(_QWORD *)i == 0 )
      break;
    v9 = *(_QWORD *)&a2->Data1 - *v8;
    if ( *(_QWORD *)&a2->Data1 == *v8 )
      v9 = *(_QWORD *)a2->Data4 - v8[1];
    if ( v9 == 0 )
    {
      v10 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<ComVmmsClusterManager> *))i
                                 + 1))(this);
      *a3 = v10;
      ((void (__fastcall *)(IConnectionPoint *))v10->lpVtbl->AddRef)(v10);
      return 0;
    }
  }
  return v6;
}


// ==================== 0x140110ab0: ?GetConnectionInterface@?$VmConnectionPoint@VComVmmsClusterManager@@UIVmClusterManagerVmCallbacks@@$1?_GUID_7c83ab42_24ee_485a_872d_45b745994916@@3U__s_GUID@@B@Vml@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmCallbacks,&__s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916>::GetConnectionInterface(
        Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmCallbacks, &struct __s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916> *this,
        _GUID *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34A,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
        (const char *)0x80004003LL,
        v5);
    *a2 = GUID_7c83ab42_24ee_485a_872d_45b745994916;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34F,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
                           a4);
  }
  return result;
}


// ==================== 0x140110b00: ?GetConnectionInterface@?$VmConnectionPoint@VComVmmsClusterManager@@UIVmClusterManagerVmConfigCallbacks@@$1?_GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673@@3U__s_GUID@@B@Vml@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmConfigCallbacks,&__s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673>::GetConnectionInterface(
        Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmConfigCallbacks, &struct __s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673> *this,
        _GUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v3);
  *a2 = GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673;
  return 0;
}


// ==================== 0x140110b50: ?GetConnectionPointContainer@?$VmConnectionPoint@VComVmmsClusterManager@@UIVmClusterManagerVmCallbacks@@$1?_GUID_7c83ab42_24ee_485a_872d_45b745994916@@3U__s_GUID@@B@Vml@@UEAAJPEAPEAUIConnectionPointContainer@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmCallbacks,&__s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916>::GetConnectionPointContainer(
        Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmCallbacks, &struct __s_GUID const _GUID_7c83ab42_24ee_485a_872d_45b745994916> *this,
        IConnectionPointContainer **a2)
{
  IConnectionPointContainer *v3; // rbx
  unsigned __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v3 = nullptr;
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x370,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
        (const char *)0x80004003LL,
        v7);
    *a2 = nullptr;
    v4 = ((unsigned __int64)this - 32) & -(__int64)(this != nullptr);
    if ( v4 != 0 )
      v3 = (IConnectionPointContainer *)(v4 + 24);
    ((void (__fastcall *)(IConnectionPointContainer *))v3->lpVtbl->AddRef)(v3);
    *a2 = v3;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37F,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
                           v5);
  }
  return result;
}


// ==================== 0x140110bd0: ?GetConnectionPointContainer@?$VmConnectionPoint@VComVmmsClusterManager@@UIVmClusterManagerVmConfigCallbacks@@$1?_GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673@@3U__s_GUID@@B@Vml@@UEAAJPEAPEAUIConnectionPointContainer@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComVmmsClusterManager,IVmClusterManagerVmConfigCallbacks,&__s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673>::GetConnectionPointContainer(
        Vml::VmConnectionPoint<ComVmmsClusterManager, struct IVmClusterManagerVmConfigCallbacks, &struct __s_GUID const _GUID_ce0cc634_a18c_4e7e_b2df_a6d8eb197673> *this,
        IConnectionPointContainer **a2)
{
  IConnectionPointContainer *v3; // rbx
  unsigned __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = nullptr;
  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x370,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v6);
  *a2 = nullptr;
  v4 = ((unsigned __int64)this - 80) & -(__int64)(this != nullptr);
  if ( v4 != 0 )
    v3 = (IConnectionPointContainer *)(v4 + 24);
  ((void (__fastcall *)(IConnectionPointContainer *))v3->lpVtbl->AddRef)(v3);
  *a2 = v3;
  return 0;
}


// ==================== 0x140110c48: ?GetConnectionPointMap@?$VmConnectionPointContainer@VComVmmsClusterManager@@@Vml@@CAPEBU_CONNECTION_POINT_MAP_ENTRY@12@XZ ====================
static const struct Vml::VmConnectionPointContainer<class ComVmmsClusterManager>::_CONNECTION_POINT_MAP_ENTRY *__fastcall Vml::VmConnectionPointContainer<ComVmmsClusterManager>::GetConnectionPointMap()
{
  const struct Vml::VmConnectionPointContainer<class ComVmmsClusterManager>::_CONNECTION_POINT_MAP_ENTRY *result; // rax

  result = Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMap;
  if ( Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMap == nullptr )
  {
    EnterCriticalSection(&Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock);
    Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<ComVmmsClusterManager>::_CONNECTION_POINT_MAP_ENTRY *const)&`ComVmmsClusterManager::_GetConnectionPointMap'::`2'::g_ConnectionPointMap;
    LeaveCriticalSection(&Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock);
    return Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMap;
  }
  return result;
}


// ==================== 0x140110d50: ?GetEnhancedMode@VirtualizationSettings@@UEBAHXZ ====================
__int64 __fastcall VirtualizationSettings::GetEnhancedMode(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v2; // ebx
  int IsOsServerVersion; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v2 = 0;
  v6 = 0;
  if ( ISettingsStore::QueryValue(v1, L"EnhancedMode", &v6) )
  {
    v4 = v6;
  }
  else
  {
    IsOsServerVersion = Vml::VmOsVersion::IsOsServerVersion();
    v4 = v6;
    if ( IsOsServerVersion == 0 )
      v4 = 1;
  }
  LOBYTE(v2) = v4 == 1;
  return v2;
}


// ==================== 0x140119860: ?_CPQueryInterface@?$VmConnectionPoint@VComFailoverReplicationBrokerManager@@UIFailoverReplicationBrokerEvents@@$1?_GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9@@3U__s_GUID@@B@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager,IFailoverReplicationBrokerEvents,&__s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9>::_CPQueryInterface(
        Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> *this,
        const _GUID *a2,
        Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> **a3)
{
  Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> *v3; // r9
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v3 = this;
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31B,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
        (const char *)0x80004003LL,
        v8);
    *a3 = nullptr;
    v4 = 0x80004002;
    v5 = *(_QWORD *)&a2->Data1 - 0x101ABAB4B196B286LL;
    if ( a2->Data1 == 0xB196B286 && a2->Data2 == 0xBAB4u && a2->Data3 == 0x101Au )
      v5 = *(_QWORD *)a2->Data4 - 0x71D3400AA009CB6LL;
    if ( v5 == 0 )
      goto LABEL_10;
    v6 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v6 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v6 == 0 )
    {
LABEL_10:
      *a3 = v3;
      (*(void (__fastcall **)(Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> *))(*(_QWORD *)v3 + 8LL))(v3);
      v4 = 0;
    }
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x32B,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
                           (const char *)v3);
  }
  return result;
}


// ==================== 0x140120e10: ?SetEnhancedMode@VirtualizationSettings@@UEAAXH@Z ====================
void __fastcall VirtualizationSettings::SetEnhancedMode(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"EnhancedMode",
    a2 != 0);
}


// ==================== 0x1401cfff0: ?Advise@?$VmConnectionPoint@VComFailoverReplicationBrokerManager@@UIFailoverReplicationBrokerEvents@@$1?_GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9@@3U__s_GUID@@B@Vml@@UEAAJPEAUIUnknown@@PEAK@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager,IFailoverReplicationBrokerEvents,&__s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9>::Advise(
        Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> *this,
        IUnknown *a2,
        unsigned int *a3)
{
  char *v6; // rdi
  char v7; // al
  unsigned int v8; // r8d
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h]
  char *v13; // [rsp+38h] [rbp-30h]
  char v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A3,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  *a3 = 0;
  v10 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9,
         &v10) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80040202LL,
      v10);
  v6 = (char *)this + 8;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> *)((char *)this + 8));
  v13 = (char *)this + 8;
  v7 = 1;
  v14 = 1;
  while ( v7 != 0 )
  {
    v8 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v8 + 1;
    Vml::VmComConnectData::VmComConnectData((Vml::VmComConnectData *)v11, a2, v8);
    std::set<Vml::VmComConnectData>::_Emplace_hint<Vml::VmComConnectData const &>(
      (Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> *)((char *)this + 24),
      *((struct std::_Tree_node<Vml::VmComConnectData, void *> *const *)this + 3),
      (const Vml::VmComConnectData *)v11);
    if ( *((_QWORD *)this + 4) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)this + 11, 2u);
      v6 = v13;
    }
    *a3 = v12;
    Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)v11);
    v7 = 0;
    v14 = 0;
  }
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(this);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v10);
  return 0;
}


// ==================== 0x1401d02b0: ?EnumConnectionPoints@?$VmConnectionPointContainer@VComFailoverReplicationBrokerManager@@@Vml@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::EnumConnectionPoints(
        Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager> *this,
        IEnumConnectionPoints **a2)
{
  struct Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *v4; // rax
  const struct Vml::VmConnectionPointContainer<class ComFailoverReplicationBrokerManager>::_CONNECTION_POINT_MAP_ENTRY *ConnectionPointMap; // rbx
  __int64 v6; // rsi
  IConnectionPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5A6,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      (int)v8);
  *a2 = nullptr;
  v9 = 0;
  v4 = Vml::VmComMultiInstanceObject<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::CreateInstance<>();
  Vml::VmComPtr<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::Attach<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>(
    (Vml::VmComPtr<class Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>>> *)&v9,
    v4);
  ConnectionPointMap = Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::GetConnectionPointMap();
  v6 = v9;
  while ( *(_QWORD *)ConnectionPointMap != 0 )
  {
    v8 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager> *))ConnectionPointMap
                              + 1))(this);
    Vml::VmComEnumBase<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>::Add(
      (Vml::VmComEnumBase<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *)(v6 + 24),
      &v8);
    ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<class ComFailoverReplicationBrokerManager>::_CONNECTION_POINT_MAP_ENTRY *)((char *)ConnectionPointMap + 16);
  }
  v9 = 0;
  *a2 = (IEnumConnectionPoints *)((v6 + 24) & -(__int64)(v6 != 0));
  Vml::VmComPtr<VmmsClusterVmSwitchConnection>::~VmComPtr<VmmsClusterVmSwitchConnection>((Vml::VmComPtr<class VmmsClusterVmSwitchConnection> *)&v9);
  return 0;
}


// ==================== 0x1401d03a0: ?FindConnectionPoint@?$VmConnectionPointContainer@VComFailoverReplicationBrokerManager@@@Vml@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::FindConnectionPoint(
        Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager> *this,
        const _GUID *a2,
        IConnectionPoint **a3)
{
  unsigned int v6; // ebx
  const struct Vml::VmConnectionPointContainer<class ComFailoverReplicationBrokerManager>::_CONNECTION_POINT_MAP_ENTRY *i; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  IConnectionPoint *v10; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E0,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v12);
  *a3 = nullptr;
  v6 = 0x80040200;
  for ( i = Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::GetConnectionPointMap();
        ;
        i = (const struct Vml::VmConnectionPointContainer<class ComFailoverReplicationBrokerManager>::_CONNECTION_POINT_MAP_ENTRY *)((char *)i + 16) )
  {
    v8 = *(_QWORD **)i;
    if ( *(_QWORD *)i == 0 )
      break;
    v9 = *(_QWORD *)&a2->Data1 - *v8;
    if ( *(_QWORD *)&a2->Data1 == *v8 )
      v9 = *(_QWORD *)a2->Data4 - v8[1];
    if ( v9 == 0 )
    {
      v10 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager> *))i
                                 + 1))(this);
      *a3 = v10;
      ((void (__fastcall *)(IConnectionPoint *))v10->lpVtbl->AddRef)(v10);
      return 0;
    }
  }
  return v6;
}


// ==================== 0x1401d08c0: ?GetConnectionInterface@?$VmConnectionPoint@VComFailoverReplicationBrokerManager@@UIFailoverReplicationBrokerEvents@@$1?_GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9@@3U__s_GUID@@B@Vml@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager,IFailoverReplicationBrokerEvents,&__s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9>::GetConnectionInterface(
        Vml::VmConnectionPoint<ComFailoverReplicationBrokerManager, struct IFailoverReplicationBrokerEvents, &struct __s_GUID const _GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9> *this,
        _GUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v3);
  *a2 = GUID_207ed8c2_c173_4d12_9fe0_c4a901ddfff9;
  return 0;
}


// ==================== 0x1401d0904: ?GetConnectionPointMap@?$VmConnectionPointContainer@VComFailoverReplicationBrokerManager@@@Vml@@CAPEBU_CONNECTION_POINT_MAP_ENTRY@12@XZ ====================
static const struct Vml::VmConnectionPointContainer<class ComFailoverReplicationBrokerManager>::_CONNECTION_POINT_MAP_ENTRY *__fastcall Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::GetConnectionPointMap()
{
  const struct Vml::VmConnectionPointContainer<class ComFailoverReplicationBrokerManager>::_CONNECTION_POINT_MAP_ENTRY *result; // rax

  result = Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMap;
  if ( Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMap == nullptr )
  {
    EnterCriticalSection(&Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock);
    Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::_CONNECTION_POINT_MAP_ENTRY *const)&`ComFailoverReplicationBrokerManager::_GetConnectionPointMap'::`2'::g_ConnectionPointMap;
    LeaveCriticalSection(&Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock);
    return Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMap;
  }
  return result;
}


// ==================== 0x1403a782c: ??$CreateVmConnectionInstance@VVmmsMigrationConnection@@@VmMigrationConnection@@SAJPEAVIVmMigrationTransport@@PEAPEAVVmmsMigrationConnection@@@Z ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall VmMigrationConnection::CreateVmConnectionInstance<VmmsMigrationConnection>(
        struct IVmMigrationTransport *a1,
        VmmsMigrationConnection **a2)
{
  VmmsMigrationConnection *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-28h]
  _QWORD *v8; // [rsp+20h] [rbp-28h]
  VmMigrationConnection *v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEC,
        (unsigned int)"onecore\\vm\\common\\migration\\VmMigrationConnection.h",
        (const char *)0x80004003LL,
        v7);
    if ( a1 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xED,
        (unsigned int)"onecore\\vm\\common\\migration\\VmMigrationConnection.h",
        (const char *)0x80070057LL,
        v7);
    v9 = nullptr;
    *a2 = nullptr;
    v8 = operator new(0xE0u);
    memset_0(v8, 0, 0xE0u);
    VmMigrationConnection::VmMigrationConnection((VmMigrationConnection *)v8, a1);
    *v8 = &VmmsMigrationConnection::`vftable'{for `Vml::VmSharableObject'};
    v8[10] = &VmmsMigrationConnection::`vftable'{for `IVmMigrationTransportPacketHandler'};
    *((_DWORD *)v8 + 54) = -1;
    Vml::VmReferencePtr<VmmsMigratedVm,Vml::VmUserReferenceTraits>::Reset(
      (Vml::VmReferencePtr<VmmsMigratedVm, class Vml::VmUserReferenceTraits> *)&v9,
      (VmmsMigratedVm *)v8);
    v4 = v9;
    VmMigrationConnection::Initialize(v9);
    v9 = nullptr;
    *a2 = v4;
    Vml::VmReferencePtr<Vml::VmMethodDelegate<VmmsRealizedVirtualMachine,void,IVmTask *,_REFERENCE_POINT_CREATE_PARAMS const &>,Vml::VmUserReferenceTraits>::~VmReferencePtr<Vml::VmMethodDelegate<VmmsRealizedVirtualMachine,void,IVmTask *,_REFERENCE_POINT_CREATE_PARAMS const &>,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<class Vml::VmMethodDelegate<VmmsRealizedVirtualMachine, void, struct IVmTask *, _REFERENCE_POINT_CREATE_PARAMS const &>, class Vml::VmUserReferenceTraits> *)&v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF8,
                           (unsigned int)"onecore\\vm\\common\\migration\\VmMigrationConnection.h",
                           v5);
  }
  return result;
}


// ==================== 0x1403b4a28: ?CheckWorkerProcessOfflineResult@VmmsVmMigrationSourceTask@@AEAAXW4__MIDL_IVmLiveMigrationSourceEvents_0001@@@Z ====================
void __fastcall VmmsVmMigrationSourceTask::CheckWorkerProcessOfflineResult(
        VmmsVmMigrationSourceTask *this,
        __MIDL_IVmLiveMigrationSourceEvents_0001 a2)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        *((_DWORD *)this + 641) = 2;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x166E,
          (unsigned int)"onecore\\vm\\vmms\\migration\\vmmsvmmigrationsourcetask.cpp",
          (const char *)0x80042001LL,
          v2);
      }
      if ( a2 == 3 )
      {
        *((_DWORD *)this + 641) = 3;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1679,
          (unsigned int)"onecore\\vm\\vmms\\migration\\vmmsvmmigrationsourcetask.cpp",
          (const char *)0x80042001LL,
          v2);
      }
      if ( a2 != 4 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(16485) != 0 )
          VmlDebugTraceEx(16485, &off_1408DE8E8);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x167E,
          (unsigned int)"onecore\\vm\\vmms\\migration\\vmmsvmmigrationsourcetask.cpp",
          (const char *)0x8000FFFFLL,
          v2);
      }
    }
    *((_DWORD *)this + 641) = 1;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1667,
      (unsigned int)"onecore\\vm\\vmms\\migration\\vmmsvmmigrationsourcetask.cpp",
      (const char *)0x80042001LL,
      v2);
  }
}


// ==================== 0x1404d4b80: ?Advise@?$VmConnectionPoint@VVmTaskManager@@UIVmTaskManagerEvents@@$1?_GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d@@3U__s_GUID@@B@Vml@@UEAAJPEAUIUnknown@@PEAK@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::Advise(
        Vml::VmConnectionPoint<VmTaskManager, struct IVmTaskManagerEvents, &struct __s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d> *this,
        IUnknown *a2,
        unsigned int *a3)
{
  char *v6; // rdi
  char v7; // al
  unsigned int v8; // r8d
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h]
  char *v13; // [rsp+38h] [rbp-30h]
  char v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A3,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  *a3 = 0;
  v10 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d,
         &v10) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80040202LL,
      v10);
  v6 = (char *)this + 8;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmConnectionPoint<VmTaskManager, struct IVmTaskManagerEvents, &struct __s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d> *)((char *)this + 8));
  v13 = (char *)this + 8;
  v7 = 1;
  v14 = 1;
  while ( v7 != 0 )
  {
    v8 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v8 + 1;
    Vml::VmComConnectData::VmComConnectData((Vml::VmComConnectData *)v11, a2, v8);
    std::set<Vml::VmComConnectData>::_Emplace_hint<Vml::VmComConnectData const &>(
      (Vml::VmConnectionPoint<VmTaskManager, struct IVmTaskManagerEvents, &struct __s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d> *)((char *)this + 24),
      *((struct std::_Tree_node<Vml::VmComConnectData, void *> *const *)this + 3),
      (const Vml::VmComConnectData *)v11);
    if ( *((_QWORD *)this + 4) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)this + 11, 2u);
      v6 = v13;
    }
    *a3 = v12;
    Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)v11);
    v7 = 0;
    v14 = 0;
  }
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(this);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v10);
  return 0;
}


// ==================== 0x1404d5a60: ?EnumConnectionPoints@?$VmConnectionPointContainer@VVmTaskManager@@@Vml@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<VmTaskManager>::EnumConnectionPoints(
        Vml::VmConnectionPointContainer<VmTaskManager> *this,
        IEnumConnectionPoints **a2)
{
  struct Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *v4; // rax
  const struct Vml::VmConnectionPointContainer<class VmTaskManager>::_CONNECTION_POINT_MAP_ENTRY *ConnectionPointMap; // rbx
  __int64 v6; // rsi
  IConnectionPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5A6,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      (int)v8);
  *a2 = nullptr;
  v9 = 0;
  v4 = Vml::VmComMultiInstanceObject<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::CreateInstance<>();
  Vml::VmComPtr<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::Attach<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>(
    (Vml::VmComPtr<class Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>>> *)&v9,
    v4);
  ConnectionPointMap = Vml::VmConnectionPointContainer<VmTaskManager>::GetConnectionPointMap();
  v6 = v9;
  while ( *(_QWORD *)ConnectionPointMap != 0 )
  {
    v8 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<VmTaskManager> *))ConnectionPointMap
                              + 1))(this);
    Vml::VmComEnumBase<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>::Add(
      (Vml::VmComEnumBase<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *)(v6 + 24),
      &v8);
    ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<class VmTaskManager>::_CONNECTION_POINT_MAP_ENTRY *)((char *)ConnectionPointMap + 16);
  }
  v9 = 0;
  *a2 = (IEnumConnectionPoints *)((v6 + 24) & -(__int64)(v6 != 0));
  Vml::VmComPtr<VmmsClusterVmSwitchConnection>::~VmComPtr<VmmsClusterVmSwitchConnection>((Vml::VmComPtr<class VmmsClusterVmSwitchConnection> *)&v9);
  return 0;
}


// ==================== 0x1404d5b60: ?FindConnectionPoint@?$VmConnectionPointContainer@VVmTaskManager@@@Vml@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<VmTaskManager>::FindConnectionPoint(
        Vml::VmConnectionPointContainer<VmTaskManager> *this,
        const _GUID *a2,
        IConnectionPoint **a3)
{
  unsigned int v6; // ebx
  const struct Vml::VmConnectionPointContainer<class VmTaskManager>::_CONNECTION_POINT_MAP_ENTRY *i; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  IConnectionPoint *v10; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E0,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v12);
  *a3 = nullptr;
  v6 = 0x80040200;
  for ( i = Vml::VmConnectionPointContainer<VmTaskManager>::GetConnectionPointMap();
        ;
        i = (const struct Vml::VmConnectionPointContainer<class VmTaskManager>::_CONNECTION_POINT_MAP_ENTRY *)((char *)i + 16) )
  {
    v8 = *(_QWORD **)i;
    if ( *(_QWORD *)i == 0 )
      break;
    v9 = *(_QWORD *)&a2->Data1 - *v8;
    if ( *(_QWORD *)&a2->Data1 == *v8 )
      v9 = *(_QWORD *)a2->Data4 - v8[1];
    if ( v9 == 0 )
    {
      v10 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<VmTaskManager> *))i + 1))(this);
      *a3 = v10;
      ((void (__fastcall *)(IConnectionPoint *))v10->lpVtbl->AddRef)(v10);
      return 0;
    }
  }
  return v6;
}


// ==================== 0x1404d5d90: ?GetConnectionInterface@?$VmConnectionPoint@VVmTaskManager@@UIVmTaskManagerEvents@@$1?_GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d@@3U__s_GUID@@B@Vml@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::GetConnectionInterface(
        Vml::VmConnectionPoint<VmTaskManager, struct IVmTaskManagerEvents, &struct __s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d> *this,
        _GUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v3);
  *a2 = GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d;
  return 0;
}


// ==================== 0x1404d5dd4: ?GetConnectionPointMap@?$VmConnectionPointContainer@VVmTaskManager@@@Vml@@CAPEBU_CONNECTION_POINT_MAP_ENTRY@12@XZ ====================
static const struct Vml::VmConnectionPointContainer<class VmTaskManager>::_CONNECTION_POINT_MAP_ENTRY *__fastcall Vml::VmConnectionPointContainer<VmTaskManager>::GetConnectionPointMap()
{
  const struct Vml::VmConnectionPointContainer<class VmTaskManager>::_CONNECTION_POINT_MAP_ENTRY *result; // rax

  result = Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMap;
  if ( Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMap == nullptr )
  {
    EnterCriticalSection(&Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock);
    Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<VmTaskManager>::_CONNECTION_POINT_MAP_ENTRY *const)&`VmTaskManager::_GetConnectionPointMap'::`2'::g_ConnectionPointMap;
    LeaveCriticalSection(&Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock);
    return Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMap;
  }
  return result;
}


// ==================== 0x1404d76a0: ??$_ToConnectionPoint@UIVmTaskEvents@@@?$VmConnectionPointContainer@VVmTask@@@Vml@@KAPEAUIConnectionPoint@@PEAV01@@Z ====================
static __int64 __fastcall Vml::VmConnectionPointContainer<VmTask>::_ToConnectionPoint<IVmTaskEvents>(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = a1 - 40;
  v2 = -a1;
  if ( (v1 & -(__int64)(v2 != 0)) != 0 )
    return (v1 & -(__int64)(v2 != 0)) + 48;
  else
    return 0;
}


// ==================== 0x1404d8500: ?Advise@?$VmConnectionPoint@VVmTask@@UIVmTaskEvents@@$1?_GUID_3ad473fc_3626_4189_a609_5ff4962974ad@@3U__s_GUID@@B@Vml@@UEAAJPEAUIUnknown@@PEAK@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VmTask,IVmTaskEvents,&__s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad>::Advise(
        Vml::VmConnectionPoint<VmTask, struct IVmTaskEvents, &struct __s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad> *this,
        IUnknown *a2,
        unsigned int *a3)
{
  char *v6; // rdi
  char v7; // al
  unsigned int v8; // r8d
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h]
  char *v13; // [rsp+38h] [rbp-30h]
  char v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A3,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  *a3 = 0;
  v10 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_3ad473fc_3626_4189_a609_5ff4962974ad,
         &v10) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80040202LL,
      v10);
  v6 = (char *)this + 8;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmConnectionPoint<VmTask, struct IVmTaskEvents, &struct __s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad> *)((char *)this + 8));
  v13 = (char *)this + 8;
  v7 = 1;
  v14 = 1;
  while ( v7 != 0 )
  {
    v8 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v8 + 1;
    Vml::VmComConnectData::VmComConnectData((Vml::VmComConnectData *)v11, a2, v8);
    std::set<Vml::VmComConnectData>::_Emplace_hint<Vml::VmComConnectData const &>(
      (Vml::VmConnectionPoint<VmTask, struct IVmTaskEvents, &struct __s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad> *)((char *)this + 24),
      *((struct std::_Tree_node<Vml::VmComConnectData, void *> *const *)this + 3),
      (const Vml::VmComConnectData *)v11);
    if ( *((_QWORD *)this + 4) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)this + 11, 2u);
      v6 = v13;
    }
    *a3 = v12;
    Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)v11);
    v7 = 0;
    v14 = 0;
  }
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(this);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v10);
  return 0;
}


// ==================== 0x1404d9b40: ?EnumConnectionPoints@?$VmConnectionPointContainer@VVmTask@@@Vml@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<VmTask>::EnumConnectionPoints(
        Vml::VmConnectionPointContainer<VmTask> *this,
        IEnumConnectionPoints **a2)
{
  struct Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *v4; // rax
  const struct Vml::VmConnectionPointContainer<class VmTask>::_CONNECTION_POINT_MAP_ENTRY *ConnectionPointMap; // rbx
  __int64 v6; // rsi
  IConnectionPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5A6,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      (int)v8);
  *a2 = nullptr;
  v9 = 0;
  v4 = Vml::VmComMultiInstanceObject<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::CreateInstance<>();
  Vml::VmComPtr<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::Attach<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>(
    (Vml::VmComPtr<class Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>>> *)&v9,
    v4);
  ConnectionPointMap = Vml::VmConnectionPointContainer<VmTask>::GetConnectionPointMap();
  v6 = v9;
  while ( *(_QWORD *)ConnectionPointMap != 0 )
  {
    v8 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<VmTask> *))ConnectionPointMap
                              + 1))(this);
    Vml::VmComEnumBase<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>::Add(
      (Vml::VmComEnumBase<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *)(v6 + 24),
      &v8);
    ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<class VmTask>::_CONNECTION_POINT_MAP_ENTRY *)((char *)ConnectionPointMap + 16);
  }
  v9 = 0;
  *a2 = (IEnumConnectionPoints *)((v6 + 24) & -(__int64)(v6 != 0));
  Vml::VmComPtr<VmmsClusterVmSwitchConnection>::~VmComPtr<VmmsClusterVmSwitchConnection>((Vml::VmComPtr<class VmmsClusterVmSwitchConnection> *)&v9);
  return 0;
}


// ==================== 0x1404d9c30: ?FindConnectionPoint@?$VmConnectionPointContainer@VVmTask@@@Vml@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<VmTask>::FindConnectionPoint(
        Vml::VmConnectionPointContainer<VmTask> *this,
        const _GUID *a2,
        IConnectionPoint **a3)
{
  unsigned int v6; // ebx
  const struct Vml::VmConnectionPointContainer<class VmTask>::_CONNECTION_POINT_MAP_ENTRY *i; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  IConnectionPoint *v10; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E0,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v12);
  *a3 = nullptr;
  v6 = 0x80040200;
  for ( i = Vml::VmConnectionPointContainer<VmTask>::GetConnectionPointMap();
        ;
        i = (const struct Vml::VmConnectionPointContainer<class VmTask>::_CONNECTION_POINT_MAP_ENTRY *)((char *)i + 16) )
  {
    v8 = *(_QWORD **)i;
    if ( *(_QWORD *)i == 0 )
      break;
    v9 = *(_QWORD *)&a2->Data1 - *v8;
    if ( *(_QWORD *)&a2->Data1 == *v8 )
      v9 = *(_QWORD *)a2->Data4 - v8[1];
    if ( v9 == 0 )
    {
      v10 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<VmTask> *))i + 1))(this);
      *a3 = v10;
      ((void (__fastcall *)(IConnectionPoint *))v10->lpVtbl->AddRef)(v10);
      return 0;
    }
  }
  return v6;
}


// ==================== 0x1404d9d80: ?GetConnectionInterface@?$VmConnectionPoint@VVmTask@@UIVmTaskEvents@@$1?_GUID_3ad473fc_3626_4189_a609_5ff4962974ad@@3U__s_GUID@@B@Vml@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VmTask,IVmTaskEvents,&__s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad>::GetConnectionInterface(
        Vml::VmConnectionPoint<VmTask, struct IVmTaskEvents, &struct __s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad> *this,
        _GUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v3);
  *a2 = GUID_3ad473fc_3626_4189_a609_5ff4962974ad;
  return 0;
}


// ==================== 0x1404d9dd0: ?GetConnectionPointContainer@?$VmConnectionPoint@VVmTask@@UIVmTaskEvents@@$1?_GUID_3ad473fc_3626_4189_a609_5ff4962974ad@@3U__s_GUID@@B@Vml@@UEAAJPEAPEAUIConnectionPointContainer@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VmTask,IVmTaskEvents,&__s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad>::GetConnectionPointContainer(
        Vml::VmConnectionPoint<VmTask, struct IVmTaskEvents, &struct __s_GUID const _GUID_3ad473fc_3626_4189_a609_5ff4962974ad> *this,
        IConnectionPointContainer **a2)
{
  IConnectionPointContainer *v3; // rbx
  unsigned __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = nullptr;
  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x370,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v6);
  *a2 = nullptr;
  v4 = ((unsigned __int64)this - 48) & -(__int64)(this != nullptr);
  if ( v4 != 0 )
    v3 = (IConnectionPointContainer *)(v4 + 40);
  ((void (__fastcall *)(IConnectionPointContainer *))v3->lpVtbl->AddRef)(v3);
  *a2 = v3;
  return 0;
}


// ==================== 0x1404d9e48: ?GetConnectionPointMap@?$VmConnectionPointContainer@VVmTask@@@Vml@@CAPEBU_CONNECTION_POINT_MAP_ENTRY@12@XZ ====================
static const struct Vml::VmConnectionPointContainer<class VmTask>::_CONNECTION_POINT_MAP_ENTRY *__fastcall Vml::VmConnectionPointContainer<VmTask>::GetConnectionPointMap()
{
  const struct Vml::VmConnectionPointContainer<class VmTask>::_CONNECTION_POINT_MAP_ENTRY *result; // rax

  result = Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMap;
  if ( Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMap == nullptr )
  {
    EnterCriticalSection(&Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock);
    Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<VmTask>::_CONNECTION_POINT_MAP_ENTRY *const)&`VmTask::_GetConnectionPointMap'::`2'::g_ConnectionPointMap;
    LeaveCriticalSection(&Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock);
    return Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMap;
  }
  return result;
}


// ==================== 0x140517470: ?IsEnhancedModeAvailable@VmmsRealizedVirtualMachine@@$4PPPPPPPM@A@EAAHXZ ====================
__int64 __fastcall VmmsRealizedVirtualMachine::IsEnhancedModeAvailable(__int64 a1)
{
  return VmmsRealizedVirtualMachine::IsEnhancedModeAvailable((RTL_SRWLOCK *)(a1 - *(int *)(a1 - 4)));
}


// ==================== 0x14053f180: ?IsEnhancedModeAvailable@ClusterRealizedVirtualMachine@@$4PPPPPPPM@A@EAAHXZ ====================
__int64 __fastcall ClusterRealizedVirtualMachine::IsEnhancedModeAvailable(__int64 a1)
{
  return ClusterRealizedVirtualMachine::IsEnhancedModeAvailable((ClusterRealizedVirtualMachine *)(a1 - *(int *)(a1 - 4)));
}


// ==================== 0x14053f194: ?IsEnhancedModeAvailable@ClusterRealizedVirtualMachine@@UEAAHXZ ====================
__int64 __fastcall ClusterRealizedVirtualMachine::IsEnhancedModeAvailable(ClusterRealizedVirtualMachine *this)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x8000) != 0 )
    VmlDebugTrace(
      0x8000,
      L"%hs(%u) : call to unimplemented method %hs\n",
      "onecore\\vm\\vmms\\vmmgr\\clusterrealizedvirtualmachine.cpp",
      7111,
      "ClusterRealizedVirtualMachine::IsEnhancedModeAvailable");
  return 1;
}


// ==================== 0x1405cd880: ?StartWorkerProcess@VmmsWorkerManager@@UEAAJAEBU_GUID@@0PEBGPEAUIVmSimpleTask@@PEAXPEAUIVmHandleBrokerManager@@PEAPEAUIVmVirtualMachine@@@Z ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall VmmsWorkerManager::StartWorkerProcess(
        VmmsWorkerManager *this,
        const _GUID *a2,
        _GUID *a3,
        const unsigned __int16 *a4,
        struct IVmSimpleTask *a5,
        void *a6,
        struct IVmHandleBrokerManager *a7,
        struct IVmVirtualMachine **a8)
{
  int started; // eax
  VmmsWorkerProcess *v12; // rax
  int v13; // eax
  int v15; // [rsp+20h] [rbp-68h]
  int v16; // [rsp+20h] [rbp-68h]
  VmmsWorkerManager *v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IVmVirtualMachine **); // [rsp+48h] [rbp-40h] BYREF
  struct IVmVirtualMachine *v19; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a8 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C1,
      (unsigned int)"onecore\\vm\\vmms\\wpmgr\\vmmsworkermanager.cpp",
      (const char *)0x80004003LL,
      v15);
  *a8 = nullptr;
  v19 = nullptr;
  started = HcsStartVmWorkerProcess(a3, a4, a6, a5, a7, &GUID_f33463e1_7d59_11d9_9916_0008744f51f3, (void **)&v19);
  if ( started < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CA,
      (unsigned int)"onecore\\vm\\vmms\\wpmgr\\vmmsworkermanager.cpp",
      (const char *)(unsigned int)started,
      v16);
  v18 = nullptr;
  v17 = this;
  v12 = Vml::VmComMultiInstanceObject<VmmsWorkerProcess>::CreateInstance<VmmsWorkerManager *,_GUID const &,IVmVirtualMachine * &,Vml::VmGuid &>(
          &v17,
          a2,
          &v19,
          (Vml::VmGuid *)a3);
  Vml::VmComPtr<IICShutdown>::Attach<IICShutdown>(
    (Vml::VmComPtr<struct IICShutdown> *)&v18,
    (struct IICShutdown *)(((unsigned __int64)v12 + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64)));
  v13 = (**v18)(v18, &GUID_f33463e1_7d59_11d9_9916_0008744f51f3, a8);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\vm\\vmms\\wpmgr\\vmmsworkermanager.cpp",
      (const char *)(unsigned int)v13,
      v16);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v18);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v19);
  return 0;
}


// ==================== 0x1405cd9f0: ?StartWorkerProcessTracking@VmmsWorkerManager@@UEAAHAEBU_GUID@@0PEAUIVmVirtualMachine@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmmsWorkerManager::StartWorkerProcessTracking(
        VmmsWorkerManager *this,
        const _GUID *a2,
        const _GUID *a3,
        struct IVmVirtualMachine *a4)
{
  unsigned int started; // ebx
  int v7; // edi
  __int64 v8; // rax
  _GUID v9; // xmm0
  VmmsWorkerProcess *v10; // rax
  VmmsWorkerManager *v12; // [rsp+20h] [rbp-40h] BYREF
  struct IVmVirtualMachine *v13; // [rsp+28h] [rbp-38h] BYREF
  struct IVmmsWorkerProcess *v14; // [rsp+30h] [rbp-30h] BYREF
  struct IVmVirtualMachine *v15; // [rsp+38h] [rbp-28h] BYREF
  _GUID v16; // [rsp+40h] [rbp-20h] BYREF

  v13 = a4;
  started = 0;
  v7 = 0;
  v15 = nullptr;
  v8 = *(_QWORD *)&a3->Data1;
  if ( a3->Data1 == 0u && a3->Data2 == 0u && a3->Data3 == 0u )
    v8 = *(_QWORD *)a3->Data4;
  if ( v8 != 0 )
    v9 = *a3;
  else
    v9 = *a2;
  v16 = v9;
  if ( a4 != nullptr )
  {
    v7 = 1;
  }
  else
  {
    if ( (unsigned int)GetVmWorkerProcessSecure(&v16, &v15) == 0 )
      goto LABEL_16;
    a4 = v15;
    v13 = v15;
    if ( v15 == nullptr )
      goto LABEL_16;
  }
  v14 = nullptr;
  if ( (**(int (__fastcall ***)(struct IVmVirtualMachine *, GUID *, struct IVmmsWorkerProcess **))a4)(
         a4,
         &GUID_2e2000ef_b95c_455e_94c1_8c7edd4b29cf,
         &v14) < 0 )
  {
    v12 = this;
    v10 = Vml::VmComMultiInstanceObject<VmmsWorkerProcess>::CreateInstance<VmmsWorkerManager *,_GUID const &,IVmVirtualMachine * &,Vml::VmGuid &>(
            &v12,
            a2,
            &v13,
            (Vml::VmGuid *)&v16);
    Vml::VmComPtr<IICShutdown>::Attach<IICShutdown>(
      (Vml::VmComPtr<struct IICShutdown> *)&v14,
      (struct IICShutdown *)(((unsigned __int64)v10 + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64)));
  }
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(struct IVmmsWorkerProcess *))(*(_QWORD *)v14 + 40LL))(v14);
    started = 1;
  }
  else
  {
    started = VmmsWorkerManager::StartWorkerProcessTrackingInternal(this, &v16, v14);
  }
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v14);
LABEL_16:
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v15);
  return started;
}


// ==================== 0x1405cdb2c: ?StartWorkerProcessTrackingInternal@VmmsWorkerManager@@AEAAHAEBU_GUID@@PEAUIVmmsWorkerProcess@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmmsWorkerManager::StartWorkerProcessTrackingInternal(
        VmmsWorkerManager *this,
        __m128i *a2,
        struct IVmmsWorkerProcess *a3)
{
  char *v6; // rsi
  unsigned int v7; // ebx
  _BYTE v9[16]; // [rsp+20h] [rbp-58h] BYREF
  __m128i v10; // [rsp+30h] [rbp-48h] BYREF
  struct IVmmsWorkerProcess *v11; // [rsp+40h] [rbp-38h]
  char *v12; // [rsp+48h] [rbp-30h]
  char v13; // [rsp+50h] [rbp-28h]

  v6 = (char *)this + 664;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((VmmsWorkerManager *)((char *)this + 664));
  v12 = v6;
  v13 = 1;
  v10 = *a2;
  v11 = a3;
  std::map<Vml::VmGuid,Vml::VmComPtr<IVmmsWorkerProcess>>::_Emplace<std::pair<_GUID,IVmmsWorkerProcess *>>(
    (char *)this + 680,
    v9,
    &v10);
  v7 = 0;
  if ( v9[8] != 0 )
  {
    (*(void (__fastcall **)(struct IVmmsWorkerProcess *))(*(_QWORD *)a3 + 24LL))(a3);
    VmmsWorkerManager::LogAllTrackedWorkerProcesses(this);
  }
  else
  {
    a3 = nullptr;
  }
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  LOBYTE(v7) = a3 != nullptr;
  return v7;
}


// ==================== 0x1405d87c0: ?PrepareForLiveMigration@VmmsWorkerProcess@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall VmmsWorkerProcess::PrepareForLiveMigration(VmmsWorkerProcess *this)
{
  HCS_SYSTEM *v2; // rdi
  __int64 v3; // rax
  HRESULT v4; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  HCS_OPERATION Operation; // rax
  HCS_OPERATION v7; // rbx
  const WCHAR *v8; // r8
  HRESULT v9; // eax
  HRESULT v10; // eax
  int v12[16]; // [rsp+20h] [rbp-F8h] BYREF
  HCS_SYSTEM computeSystem; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp-B0h] BYREF
  PCWSTR configuration[2]; // [rsp+88h] [rbp-90h] BYREF
  __m128i v16; // [rsp+98h] [rbp-80h]
  _DWORD v17[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-60h] BYREF
  __m128i v19; // [rsp+C0h] [rbp-58h]
  __m128i v20; // [rsp+D0h] [rbp-48h]
  __m128i v21; // [rsp+E0h] [rbp-38h]
  int v22; // [rsp+F0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  computeSystem = nullptr;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCS_SYSTEM__ *,void (*)(HCS_SYSTEM__ *),&void HcsCloseComputeSystem(HCS_SYSTEM__ *),wistd::integral_constant<unsigned __int64,0>,HCS_SYSTEM__ *,HCS_SYSTEM__ *,0,std::nullptr_t>>>::put((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HCS_SYSTEM__ *, void (*)(HCS_SYSTEM__ *), &void HcsCloseComputeSystem(HCS_SYSTEM__ *), struct wistd::integral_constant<unsigned __int64, 0>, HCS_SYSTEM__ *, HCS_SYSTEM__ *, 0, std::nullptr_t>>> *)&computeSystem);
  v3 = Vml::GuidToString(v14, (char *)this + 32, 0);
  if ( *(_QWORD *)(v3 + 24) > 7u )
    v3 = *(_QWORD *)v3;
  v4 = HcsOpenComputeSystem((PCWSTR)v3, 0x10000000u, v2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x112D,
      (unsigned int)"onecore\\vm\\vmms\\wpmgr\\vmmsworkerprocess.cpp",
      (const char *)(unsigned int)v4,
      v12[0]);
  SmDiskSpaceChecker::PathInfo::~PathInfo((SmDiskSpaceChecker::PathInfo *)v14);
  *(_OWORD *)configuration = 0;
  v16 = (__m128i)_xmm;
  LOWORD(configuration[0]) = 0;
  v14[1] = 0;
  LODWORD(v14[0]) = 1;
  v17[1] = 0;
  memset_0(&v18, 0, 0x40u);
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v17[0] = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v12,
    (struct Resource::Memory::VmMemoryModificationRequest *)v14);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v18,
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v12);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v12);
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Marshal::ToJson<Resource::Common::ResourceModificationRequestResponse &,>(v14, v17);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)configuration,
    v5);
  SmDiskSpaceChecker::PathInfo::~PathInfo((SmDiskSpaceChecker::PathInfo *)v14);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v18);
  Operation = HcsCreateOperation(nullptr, nullptr);
  v7 = Operation;
  v14[0] = Operation;
  v8 = (const WCHAR *)configuration;
  if ( v16.m128i_i64[1] > 7uLL )
    v8 = configuration[0];
  v9 = HcsModifyComputeSystem(computeSystem, Operation, v8, nullptr);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x114F,
      (unsigned int)"onecore\\vm\\vmms\\wpmgr\\vmmsworkerprocess.cpp",
      (const char *)(unsigned int)v9,
      v12[0]);
  v10 = HcsWaitForOperationResult(v7, 0x493E0u, nullptr);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1150,
      (unsigned int)"onecore\\vm\\vmms\\wpmgr\\vmmsworkerprocess.cpp",
      (const char *)(unsigned int)v10,
      v12[0]);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCS_OPERATION__ *,void (*)(HCS_OPERATION__ *),&void HcsCloseOperation(HCS_OPERATION__ *),wistd::integral_constant<unsigned __int64,0>,HCS_OPERATION__ *,HCS_OPERATION__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCS_OPERATION__ *,void (*)(HCS_OPERATION__ *),&void HcsCloseOperation(HCS_OPERATION__ *),wistd::integral_constant<unsigned __int64,0>,HCS_OPERATION__ *,HCS_OPERATION__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HCS_OPERATION__ *, void (*)(HCS_OPERATION__ *), &void HcsCloseOperation(HCS_OPERATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, HCS_OPERATION__ *, HCS_OPERATION__ *, 0, std::nullptr_t>>> *)v14);
  SmDiskSpaceChecker::PathInfo::~PathInfo((SmDiskSpaceChecker::PathInfo *)configuration);
  wil::details::unique_storage<wil::details::resource_policy<HCS_SYSTEM__ *,void (*)(HCS_SYSTEM__ *),&void HcsCloseComputeSystem(HCS_SYSTEM__ *),wistd::integral_constant<unsigned __int64,0>,HCS_SYSTEM__ *,HCS_SYSTEM__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HCS_SYSTEM__ *,void (*)(HCS_SYSTEM__ *),&void HcsCloseComputeSystem(HCS_SYSTEM__ *),wistd::integral_constant<unsigned __int64,0>,HCS_SYSTEM__ *,HCS_SYSTEM__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HCS_SYSTEM__ *, void (*)(HCS_SYSTEM__ *), &void HcsCloseComputeSystem(HCS_SYSTEM__ *), struct wistd::integral_constant<unsigned __int64, 0>, HCS_SYSTEM__ *, HCS_SYSTEM__ *, 0, std::nullptr_t>> *)&computeSystem);
  return 0;
}


// ==================== 0x1406bd560: ??$_ToConnectionPoint@UIVmStoragePoolAlerts@@@?$VmConnectionPointContainer@VVhdPool@@@Vml@@KAPEAUIConnectionPoint@@PEAV01@@Z ====================
static IConnectionPoint *__fastcall Vml::VmConnectionPointContainer<VhdPool>::_ToConnectionPoint<IVmStoragePoolAlerts>(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = a1 - 184;
  v2 = -a1;
  if ( (v1 & -(__int64)(v2 != 0)) != 0 )
    return (IConnectionPoint *)((v1 & -(__int64)(v2 != 0)) + 192);
  else
    return nullptr;
}


// ==================== 0x1406bd880: ?Advise@?$VmConnectionPoint@VVhdPool@@UIVmStoragePoolAlerts@@$1?_GUID_4760db11_af72_4a62_9434_dd17b1e696c0@@3U__s_GUID@@B@Vml@@UEAAJPEAUIUnknown@@PEAK@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VhdPool,IVmStoragePoolAlerts,&__s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0>::Advise(
        Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *this,
        IUnknown *a2,
        unsigned int *a3)
{
  char *v6; // rdi
  char v7; // al
  unsigned int v8; // r8d
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h]
  char *v13; // [rsp+38h] [rbp-30h]
  char v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A3,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v10);
  *a3 = 0;
  v10 = 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_4760db11_af72_4a62_9434_dd17b1e696c0,
         &v10) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80040202LL,
      v10);
  v6 = (char *)this + 8;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *)((char *)this + 8));
  v13 = (char *)this + 8;
  v7 = 1;
  v14 = 1;
  while ( v7 != 0 )
  {
    v8 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v8 + 1;
    Vml::VmComConnectData::VmComConnectData((Vml::VmComConnectData *)v11, a2, v8);
    std::set<Vml::VmComConnectData>::_Emplace_hint<Vml::VmComConnectData const &>(
      (Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *)((char *)this + 24),
      *((struct std::_Tree_node<Vml::VmComConnectData, void *> *const *)this + 3),
      (const Vml::VmComConnectData *)v11);
    if ( *((_QWORD *)this + 4) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)this + 11, 2u);
      v6 = v13;
    }
    *a3 = v12;
    Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)v11);
    v7 = 0;
    v14 = 0;
  }
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  Vml::VmConnectionPoint<VmTaskManager,IVmTaskManagerEvents,&__s_GUID const _GUID_ce28f3c7_648b_48c9_a5b3_1f5f94e9cd8d>::IndicateAdvisories(this);
  Vml::VmComPtr<IVssAsync>::~VmComPtr<IVssAsync>((Vml::VmComPtr<IVssAsync> *)&v10);
  return 0;
}


// ==================== 0x1406bd9f0: ?EnumConnectionPoints@?$VmConnectionPointContainer@VVhdPool@@@Vml@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<VhdPool>::EnumConnectionPoints(
        Vml::VmConnectionPointContainer<VhdPool> *this,
        IEnumConnectionPoints **a2)
{
  struct Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *v4; // rax
  const struct Vml::VmConnectionPointContainer<class VhdPool>::_CONNECTION_POINT_MAP_ENTRY *ConnectionPointMap; // rbx
  __int64 v6; // rsi
  IConnectionPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5A6,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      (int)v8);
  *a2 = nullptr;
  v9 = 0;
  v4 = Vml::VmComMultiInstanceObject<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::CreateInstance<>();
  Vml::VmComPtr<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>::Attach<Vml::VmComEnum<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>>(
    (Vml::VmComPtr<class Vml::VmComEnum<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>>> *)&v9,
    v4);
  ConnectionPointMap = Vml::VmConnectionPointContainer<VhdPool>::GetConnectionPointMap();
  v6 = v9;
  while ( *(_QWORD *)ConnectionPointMap != 0 )
  {
    v8 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<VhdPool> *))ConnectionPointMap
                              + 1))(this);
    Vml::VmComEnumBase<IEnumConnectionPoints,IConnectionPoint *,Vml::VmComPtr<IConnectionPoint>,std::vector<Vml::VmComPtr<IConnectionPoint>>>::Add(
      (Vml::VmComEnumBase<IEnumConnectionPoints, IConnectionPoint *, class Vml::VmComPtr<IConnectionPoint>, class std::vector<class Vml::VmComPtr<IConnectionPoint>, class std::allocator<class Vml::VmComPtr<IConnectionPoint>>>> *)(v6 + 24),
      &v8);
    ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<class VhdPool>::_CONNECTION_POINT_MAP_ENTRY *)((char *)ConnectionPointMap + 16);
  }
  v9 = 0;
  *a2 = (IEnumConnectionPoints *)((v6 + 24) & -(__int64)(v6 != 0));
  Vml::VmComPtr<VmmsClusterVmSwitchConnection>::~VmComPtr<VmmsClusterVmSwitchConnection>((Vml::VmComPtr<class VmmsClusterVmSwitchConnection> *)&v9);
  return 0;
}


// ==================== 0x1406bdae0: ?FindConnectionPoint@?$VmConnectionPointContainer@VVhdPool@@@Vml@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z ====================
__int64 __fastcall Vml::VmConnectionPointContainer<VhdPool>::FindConnectionPoint(
        Vml::VmConnectionPointContainer<VhdPool> *this,
        const _GUID *a2,
        IConnectionPoint **a3)
{
  unsigned int v6; // ebx
  const struct Vml::VmConnectionPointContainer<class VhdPool>::_CONNECTION_POINT_MAP_ENTRY *i; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  IConnectionPoint *v10; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E0,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v12);
  *a3 = nullptr;
  v6 = 0x80040200;
  for ( i = Vml::VmConnectionPointContainer<VhdPool>::GetConnectionPointMap();
        ;
        i = (const struct Vml::VmConnectionPointContainer<class VhdPool>::_CONNECTION_POINT_MAP_ENTRY *)((char *)i + 16) )
  {
    v8 = *(_QWORD **)i;
    if ( *(_QWORD *)i == 0 )
      break;
    v9 = *(_QWORD *)&a2->Data1 - *v8;
    if ( *(_QWORD *)&a2->Data1 == *v8 )
      v9 = *(_QWORD *)a2->Data4 - v8[1];
    if ( v9 == 0 )
    {
      v10 = (IConnectionPoint *)(*((__int64 (__fastcall **)(Vml::VmConnectionPointContainer<VhdPool> *))i + 1))(this);
      *a3 = v10;
      ((void (__fastcall *)(IConnectionPoint *))v10->lpVtbl->AddRef)(v10);
      return 0;
    }
  }
  return v6;
}


// ==================== 0x1406bdba0: ?GetConnectionInterface@?$VmConnectionPoint@VVhdPool@@UIVmStoragePoolAlerts@@$1?_GUID_4760db11_af72_4a62_9434_dd17b1e696c0@@3U__s_GUID@@B@Vml@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VhdPool,IVmStoragePoolAlerts,&__s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0>::GetConnectionInterface(
        Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *this,
        _GUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
      (const char *)0x80004003LL,
      v3);
  *a2 = GUID_4760db11_af72_4a62_9434_dd17b1e696c0;
  return 0;
}


// ==================== 0x1406bdbf0: ?GetConnectionPointContainer@?$VmConnectionPoint@VVhdPool@@UIVmStoragePoolAlerts@@$1?_GUID_4760db11_af72_4a62_9434_dd17b1e696c0@@3U__s_GUID@@B@Vml@@UEAAJPEAPEAUIConnectionPointContainer@@@Z ====================
__int64 __fastcall Vml::VmConnectionPoint<VhdPool,IVmStoragePoolAlerts,&__s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0>::GetConnectionPointContainer(
        Vml::VmConnectionPoint<VhdPool, struct IVmStoragePoolAlerts, &struct __s_GUID const _GUID_4760db11_af72_4a62_9434_dd17b1e696c0> *this,
        IConnectionPointContainer **a2)
{
  IConnectionPointContainer *v3; // rbx
  unsigned __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v3 = nullptr;
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x370,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
        (const char *)0x80004003LL,
        v7);
    *a2 = nullptr;
    v4 = ((unsigned __int64)this - 192) & -(__int64)(this != nullptr);
    if ( v4 != 0 )
      v3 = (IConnectionPointContainer *)(v4 + 184);
    ((void (__fastcall *)(IConnectionPointContainer *))v3->lpVtbl->AddRef)(v3);
    *a2 = v3;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37F,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmComEvents.h",
                           v5);
  }
  return result;
}


// ==================== 0x1406bdc6c: ?GetConnectionPointMap@?$VmConnectionPointContainer@VVhdPool@@@Vml@@CAPEBU_CONNECTION_POINT_MAP_ENTRY@12@XZ ====================
static const struct Vml::VmConnectionPointContainer<class VhdPool>::_CONNECTION_POINT_MAP_ENTRY *__fastcall Vml::VmConnectionPointContainer<VhdPool>::GetConnectionPointMap()
{
  const struct Vml::VmConnectionPointContainer<class VhdPool>::_CONNECTION_POINT_MAP_ENTRY *result; // rax

  result = Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMap;
  if ( Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMap == nullptr )
  {
    EnterCriticalSection(&Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock);
    Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMap = (const struct Vml::VmConnectionPointContainer<VhdPool>::_CONNECTION_POINT_MAP_ENTRY *const)&`VhdPool::_GetConnectionPointMap'::`2'::g_ConnectionPointMap;
    LeaveCriticalSection(&Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock);
    return Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMap;
  }
  return result;
}


// ==================== 0x140876d70: `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock'' ====================
void `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock''()
{
  DeleteCriticalSection(&Vml::VmConnectionPointContainer<ComVmmsClusterManager>::gm_ConnectionPointMapInitLock);
}


// ==================== 0x1408776e0: `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock'' ====================
void `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock''()
{
  DeleteCriticalSection(&Vml::VmConnectionPointContainer<VmTask>::gm_ConnectionPointMapInitLock);
}


// ==================== 0x1408778c0: `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock'' ====================
void `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock''()
{
  DeleteCriticalSection(&Vml::VmConnectionPointContainer<ComFailoverReplicationBrokerManager>::gm_ConnectionPointMapInitLock);
}


// ==================== 0x140877900: `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock'' ====================
void `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock''()
{
  DeleteCriticalSection(&Vml::VmConnectionPointContainer<VmTaskManager>::gm_ConnectionPointMapInitLock);
}


// ==================== 0x140877ed0: `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock'' ====================
void `dynamic atexit destructor for 'Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock''()
{
  DeleteCriticalSection(&Vml::VmConnectionPointContainer<VhdPool>::gm_ConnectionPointMapInitLock);
}


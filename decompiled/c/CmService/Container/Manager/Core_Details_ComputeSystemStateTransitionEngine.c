// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ComputeSystemStateTransitionEngine.c
// Functions: 20

// ==================== 0x18009e854: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::ComputeSystemStateTransitionEngine(void) ====================
struct Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *__fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::ComputeSystemStateTransitionEngine(
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *this)
{
  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 7) = 5;
  *((_WORD *)this + 16) = 8;
  *(_QWORD *)((char *)this + 36) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_DWORD *)this + 14) = 5;
  *(_QWORD *)((char *)this + 44) = 0;
  *((_WORD *)this + 26) = 0;
  *((_WORD *)this + 30) = 8;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 68) = 0;
  *((_QWORD *)this + 9) = -1;
  *((_QWORD *)this + 10) = -1;
  *((_QWORD *)this + 11) = -1;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_BYTE *)this + 156) = 0;
  *((_QWORD *)this + 20) = 0;
  Container::Manager::Hcs::ComputeSystemConfiguration::ComputeSystemConfiguration((Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 168));
  *((_QWORD *)this + 175) = 0;
  *((_QWORD *)this + 176) = 0;
  *((_QWORD *)this + 177) = 0;
  *((_DWORD *)this + 356) = 0;
  *((_QWORD *)this + 179) = 0;
  *((_QWORD *)this + 180) = 0;
  *((_QWORD *)this + 181) = 0;
  *((_BYTE *)this + 1456) = 0;
  *((_QWORD *)this + 183) = 0;
  *((_QWORD *)this + 184) = 0;
  *((_QWORD *)this + 185) = 0;
  *((_QWORD *)this + 186) = 0;
  *((_WORD *)this + 748) = 0;
  *((_BYTE *)this + 1498) = 0;
  *((_DWORD *)this + 376) = 0;
  *(_OWORD *)((char *)this + 1512) = 0;
  *(_OWORD *)((char *)this + 1528) = 0;
  *((_BYTE *)this + 1536) = 0;
  memset_0((char *)this + 1545, 0, 0x5Fu);
  *((_BYTE *)this + 1544) = 0;
  *((_BYTE *)this + 1632) = 0;
  *((_QWORD *)this + 205) = 0;
  return this;
}

// ==================== 0x1800f59fc: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::~ComputeSystemStateTransitionEngine(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::~ComputeSystemStateTransitionEngine(
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  HANDLE *v5; // rbx
  unsigned int v6; // r8d
  const char *v7; // r9
  Csl::Details::AsyncOperationImpl<void> **v8; // rbx
  utl::_RefCountBase *v9; // rcx
  Csl::Details::AsyncOperationImpl<void> *v10; // rsi
  Csl::Details::AsyncOperationImpl<void> **v11; // rbx
  utl::_RefCountBase *v12; // rcx
  Csl::Details::AsyncOperationImpl<void> *v13; // rsi
  Csl::Details::AsyncOperationImpl<void> **v14; // rbx
  utl::_RefCountBase *v15; // rcx
  Csl::Details::AsyncOperationImpl<void> *v16; // rsi
  struct _TP_TIMER *v17; // rsi
  DWORD LastError; // ebx
  char *v19; // rcx
  struct _TP_TIMER *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // r9
  char *v24; // rcx
  void *v25; // rcx
  unsigned int v26; // r8d
  const char *v27; // r9
  void *v28; // rcx
  unsigned int v29; // r8d
  const char *v30; // r9
  void *v31; // rcx
  unsigned int v32; // r8d
  const char *v33; // r9
  char *v34; // rcx
  void *v35; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 20) != 0 )
  {
    v5 = (HANDLE *)((char *)this + 96);
    if ( (unsigned __int64)(*((_QWORD *)this + 12) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( !SetEvent(*((HANDLE *)this + 13)) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v6, v7);
      WaitForSingleObject(*v5, 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)v5,
        nullptr);
    }
    v8 = *((Csl::Details::AsyncOperationImpl<void> ***)this + 177);
    *((_QWORD *)this + 177) = 0;
    if ( v8 != nullptr )
    {
      Csl::AsyncOperation<void>::Cleanup(v8);
      v9 = v8[2];
      if ( v9 != nullptr )
        utl::_RefCountBase::_DecStrong(v9);
      v10 = *v8;
      *v8 = nullptr;
      if ( v10 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v10);
        operator delete(v10, (const std::nothrow_t *)0x30);
      }
      operator delete(v8, (const std::nothrow_t *)0x18);
    }
    *((_DWORD *)this + 356) = 1;
    WakeByAddressAll((char *)this + 1424);
    v11 = *((Csl::Details::AsyncOperationImpl<void> ***)this + 179);
    *((_QWORD *)this + 179) = 0;
    if ( v11 != nullptr )
    {
      Csl::AsyncOperation<void>::Cleanup(v11);
      v12 = v11[2];
      if ( v12 != nullptr )
        utl::_RefCountBase::_DecStrong(v12);
      v13 = *v11;
      *v11 = nullptr;
      if ( v13 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v13);
        operator delete(v13, (const std::nothrow_t *)0x30);
      }
      operator delete(v11, (const std::nothrow_t *)0x18);
    }
    v14 = *((Csl::Details::AsyncOperationImpl<void> ***)this + 176);
    *((_QWORD *)this + 176) = 0;
    if ( v14 != nullptr )
    {
      Csl::AsyncOperation<void>::Cleanup(v14);
      v15 = v14[2];
      if ( v15 != nullptr )
        utl::_RefCountBase::_DecStrong(v15);
      v16 = *v14;
      *v14 = nullptr;
      if ( v16 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v16);
        operator delete(v16, (const std::nothrow_t *)0x30);
      }
      operator delete(v14, (const std::nothrow_t *)0x18);
    }
    SetThreadpoolTimer(*((PTP_TIMER *)this + 180), nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 180), true);
    v17 = *((struct _TP_TIMER **)this + 180);
    if ( v17 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolTimer(v17);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 180) = 0;
  }
  v19 = *((char **)this + 205);
  if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v19);
  if ( *((_BYTE *)this + 1632) != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 1544),
      a2,
      a3,
      a4);
  if ( *((_BYTE *)this + 1536) != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 1512));
  v20 = *((struct _TP_TIMER **)this + 180);
  if ( v20 != nullptr )
    CloseThreadpoolTimer(v20);
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 1432));
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 1416));
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 1408));
  v24 = *((char **)this + 175);
  if ( (unsigned __int64)(v24 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v24);
  Container::Manager::Hcs::ComputeSystemConfiguration::~ComputeSystemConfiguration(
    (Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 168),
    v21,
    v22,
    v23);
  v25 = *((void **)this + 15);
  if ( v25 != nullptr && !CloseHandle(v25) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  v28 = *((void **)this + 14);
  if ( v28 != nullptr && !CloseHandle(v28) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  v31 = *((void **)this + 13);
  if ( v31 != nullptr && !CloseHandle(v31) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
  v34 = *((char **)this + 12);
  if ( (unsigned __int64)(v34 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v34);
  v35 = *((void **)this + 9);
  if ( v35 != (void *)-1LL )
  {
    *((_QWORD *)this + 10) = v35;
    operator delete(v35, (const std::nothrow_t *)&std::nothrow);
  }
}

// ==================== 0x1800f5d94: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Initialize(Container::Manager::Hcs::ComputeSystem *,Container::Manager::Hcs::ComputeSystemConfiguration,Container::Manager::Core::Details::SiloSettings,void (*)(Container::Manager::Core::Details::ComputeSystemState const &,long,void *),void (*)(Container::Manager::Core::Details::ComputeSystemState const &,long,void *),void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Initialize(
        void **a1,
        Container::Manager::Hcs::ComputeSystem *a2,
        Container::Manager::Hcs::ComputeSystemConfiguration *a3,
        _BYTE *a4,
        void *a5,
        void *a6,
        void *a7)
{
  int v11; // eax
  __int64 v12; // r8
  unsigned int LastError; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  int v21; // eax
  __int64 v22; // r8
  int v23; // eax
  Csl::AsyncOperation<void> *v24; // rax
  int v25; // eax
  Csl::AsyncOperation<void> *v26; // rax
  int v27; // eax
  Csl::AsyncOperation<void> *v28; // rax
  int v29; // eax
  const char *v30; // r9
  struct _TP_TIMER *v31; // rbx
  struct Container::Manager::Core::Details::SiloSettings *v32; // rax
  int v33; // eax
  unsigned int v34; // esi
  __int64 v35; // r8
  unsigned __int64 v36; // r9
  char *v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int64 v43; // r9
  int JobObject; // eax
  __int64 v45; // r8
  unsigned __int64 v46; // r9
  char *v47; // rdx
  HANDLE v48; // rdi
  HANDLE v49; // rbx
  HANDLE v50; // rsi
  char *v51; // r14
  __int64 v52; // rdx
  __int64 v53; // r8
  unsigned __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // r8
  const char *v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  unsigned __int64 v60; // r9
  _BYTE *v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // r8
  const char *v64; // r9
  __int64 v65; // rdx
  __int64 v66; // r8
  unsigned __int64 v67; // r9
  int v68; // [rsp+20h] [rbp-E0h]
  HANDLE hObject; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v70; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v71; // [rsp+40h] [rbp-C0h] BYREF
  Csl::AsyncOperation<void> *v72; // [rsp+48h] [rbp-B8h] BYREF
  Csl::AsyncOperation<void> *v73; // [rsp+50h] [rbp-B0h] BYREF
  Csl::AsyncOperation<void> *v74; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v75[2]; // [rsp+60h] [rbp-A0h] BYREF
  PTP_TIMER pti; // [rsp+70h] [rbp-90h] BYREF
  Container::Manager::Hcs::ComputeSystemConfiguration *v77; // [rsp+78h] [rbp-88h]
  _BYTE *v78; // [rsp+80h] [rbp-80h]
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  __int16 v80; // [rsp+98h] [rbp-68h]
  char v81; // [rsp+9Ah] [rbp-66h]
  int v82; // [rsp+A0h] [rbp-60h]
  __int128 v83; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v84; // [rsp+B8h] [rbp-48h]
  _BYTE v85[88]; // [rsp+C8h] [rbp-38h] BYREF
  char v86; // [rsp+120h] [rbp+20h]
  HANDLE v87; // [rsp+128h] [rbp+28h]
  char v88[208]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v78 = a4;
  v77 = a3;
  hObject = nullptr;
  v11 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &hObject,
          1,
          (__int64)a3,
          nullptr);
  LastError = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v11,
      v68);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
LABEL_4:
    Container::Manager::Hcs::ComputeSystemConfiguration::~ComputeSystemConfiguration(
      a3,
      v14,
      v15,
      (unsigned __int64)v16);
    if ( a4[128] != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)(a4 + 40),
        v17,
        v18,
        v19);
    if ( a4[32] != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)(a4 + 8));
    return LastError;
  }
  v70 = nullptr;
  v21 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &v70,
          0,
          v12,
          nullptr);
  LastError = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v21,
      v68);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    goto LABEL_4;
  }
  v71 = nullptr;
  v23 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &v71,
          0,
          v22,
          nullptr);
  LastError = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v23,
      v68);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    goto LABEL_4;
  }
  v24 = (Csl::AsyncOperation<void> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  if ( v24 == nullptr )
  {
    v72 = nullptr;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)0x8007000ELL,
      v68);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    goto LABEL_133;
  }
  *(_QWORD *)v24 = 0;
  *((_QWORD *)v24 + 1) = 0;
  *((_QWORD *)v24 + 2) = 0;
  v72 = v24;
  v25 = Container::Manager::Hcs::ComputeSystem::WatchForExit(a2, v24);
  LastError = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v25,
      v68);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    goto LABEL_4;
  }
  v26 = (Csl::AsyncOperation<void> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  if ( v26 == nullptr )
  {
    v73 = nullptr;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)0x8007000ELL,
      v68);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    goto LABEL_133;
  }
  *(_QWORD *)v26 = 0;
  *((_QWORD *)v26 + 1) = 0;
  *((_QWORD *)v26 + 2) = 0;
  v73 = v26;
  v27 = Container::Manager::Hcs::ComputeSystem::WatchForCrash(a2, v26);
  LastError = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v27,
      v68);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    goto LABEL_4;
  }
  v28 = (Csl::AsyncOperation<void> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  if ( v28 == nullptr )
  {
    v74 = nullptr;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)0x8007000ELL,
      v68);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v74);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v63, v64);
LABEL_133:
    Container::Manager::Hcs::ComputeSystemConfiguration::~ComputeSystemConfiguration(
      a3,
      v62,
      v63,
      (unsigned __int64)v64);
    if ( a4[128] != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)(a4 + 40),
        v65,
        v66,
        v67);
    if ( a4[32] != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)(a4 + 8));
    return 2147942414LL;
  }
  *(_QWORD *)v28 = 0;
  *((_QWORD *)v28 + 1) = 0;
  *((_QWORD *)v28 + 2) = 0;
  v74 = v28;
  v29 = Container::Manager::Hcs::ComputeSystem::WatchForCrashDumpCollectionCompletion(a2, v28);
  LastError = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v29,
      v68);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v74);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    goto LABEL_4;
  }
  pti = CreateThreadpoolTimer(
          Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemTerminateTimer,
          a1,
          nullptr);
  v31 = pti;
  if ( pti == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xCD,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
                  v30);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v74);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    goto LABEL_4;
  }
  v80 = 0;
  v79 = 0;
  v83 = 0;
  v84 = 0;
  v81 = 0;
  v82 = 0;
  LOBYTE(v83) = 0;
  BYTE8(v84) = 0;
  memset_0(v85, 0, 0x60u);
  v85[0] = 0;
  v86 = 0;
  v87 = nullptr;
  v32 = Container::Manager::Core::Details::SiloSettings::SiloSettings(
          (Container::Manager::Core::Details::SiloSettings *)v88,
          (struct Container::Manager::Core::Details::SiloSettings *)a4);
  v33 = Container::Manager::Core::Details::Silo::Initialize(&v79, *((_QWORD *)a3 + 32), v32);
  v34 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v33,
      v68);
    v37 = (char *)v87 - 1;
    if ( (char *)v87 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(v87);
    if ( v86 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v85,
        (__int64)v37,
        v35,
        v36);
    if ( BYTE8(v84) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v83);
    CloseThreadpoolTimer(v31);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v74);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
LABEL_71:
    Container::Manager::Hcs::ComputeSystemConfiguration::~ComputeSystemConfiguration(
      a3,
      v38,
      v39,
      (unsigned __int64)v40);
    if ( a4[128] != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)(a4 + 40),
        v41,
        v42,
        v43);
    if ( a4[32] != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)(a4 + 8));
    return v34;
  }
  v75[0] = nullptr;
  JobObject = Container::Manager::Core::Details::Silo::GetJobObject(
                (Container::Manager::Core::Details::Silo *)&v79,
                6u,
                (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)v75);
  v34 = JobObject;
  if ( JobObject < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)JobObject,
      v68);
    v47 = (char *)v75[0] - 1;
    if ( (unsigned __int64)v75[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v75[0]);
    Container::Manager::Core::Details::Silo::~Silo(
      (Container::Manager::Core::Details::Silo *)&v79,
      (__int64)v47,
      v45,
      v46);
    CloseThreadpoolTimer(v31);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v74);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
    if ( v71 != nullptr && !CloseHandle(v71) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
    if ( v70 != nullptr && !CloseHandle(v70) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
    goto LABEL_71;
  }
  if ( a1 + 13 == &hObject )
  {
    v48 = hObject;
  }
  else
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a1 + 13,
      hObject);
    v48 = nullptr;
  }
  if ( a1 + 14 == &v70 )
  {
    v49 = v70;
  }
  else
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a1 + 14,
      v70);
    v49 = nullptr;
  }
  if ( a1 + 15 == &v71 )
  {
    v50 = v71;
  }
  else
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a1 + 15,
      v71);
    v50 = nullptr;
  }
  a1[20] = a2;
  Container::Manager::Hcs::ComputeSystemConfiguration::operator=(
    (Container::Manager::Hcs::ComputeSystemConfiguration *)(a1 + 21),
    a3);
  if ( a1 + 175 == v75 )
  {
    v51 = (char *)v75[0];
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(a1 + 175),
      v75[0]);
    v51 = nullptr;
  }
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::operator=(
    (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)(a1 + 176),
    (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::operator=(
    (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)(a1 + 177),
    (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::operator=(
    (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)(a1 + 179),
    (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v74);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(a1 + 180),
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)&pti);
  a1[183] = a5;
  a1[184] = a6;
  a1[185] = a7;
  Container::Manager::Core::Details::Silo::operator=(
    (Container::Manager::Core::Details::Silo *)(a1 + 186),
    (Container::Manager::Core::Details::Silo *)&v79);
  Csl::AsyncOperation<void>::SetCompletionCallback(
    (RTL_SRWLOCK **)a1[176],
    (void (*)(int, void *))Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemExited,
    a1);
  Csl::AsyncOperation<void>::SetCompletionCallback(
    (RTL_SRWLOCK **)a1[177],
    (void (*)(int, void *))Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemCrashed,
    a1);
  Csl::AsyncOperation<void>::SetCompletionCallback(
    (RTL_SRWLOCK **)a1[179],
    (void (*)(int, void *))Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemCrashDumpCollected,
    a1);
  if ( (unsigned __int64)(v51 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v51);
  Container::Manager::Core::Details::Silo::~Silo((Container::Manager::Core::Details::Silo *)&v79, v52, v53, v54);
  if ( pti != nullptr )
    CloseThreadpoolTimer(pti);
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v74);
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v73);
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v72);
  if ( v50 != nullptr && !CloseHandle(v50) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v56, v57);
  if ( v49 != nullptr && !CloseHandle(v49) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v56, v57);
  if ( v48 != nullptr && !CloseHandle(v48) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v56, v57);
  Container::Manager::Hcs::ComputeSystemConfiguration::~ComputeSystemConfiguration(v77, v55, v56, (unsigned __int64)v57);
  v61 = v78;
  if ( v78[128] != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::BindingSettings *)(v78 + 40),
      v58,
      v59,
      v60);
  if ( v61[32] != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)(v61 + 8));
  return 0;
}

// ==================== 0x1800f6bc0: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(void (*)(Container::Manager::Core::Details::ComputeSystemState const &,long,void *),Container::Manager::Core::Details::ComputeSystemState const &,long,bool,Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(
        PSRWLOCK SRWLock,
        void (*a2)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *),
        const struct Container::Manager::Core::Details::ComputeSystemState *a3,
        unsigned int a4,
        bool a5,
        PSRWLOCK *a6)
{
  PSRWLOCK v10; // rcx
  PSRWLOCK v11; // rcx
  char v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-28h]

  for ( ; LOBYTE(SRWLock[182].Ptr) != 0; LODWORD((*a6)[1].Ptr) = GetCurrentThreadId() )
  {
    LODWORD((*a6)[1].Ptr) = 0;
    SleepConditionVariableSRW((PCONDITION_VARIABLE)&SRWLock[181], *a6, 0xFFFFFFFF, 0);
  }
  if ( a5 || LODWORD(SRWLock[2].Ptr) != 5 )
  {
    LOBYTE(SRWLock[182].Ptr) = 1;
    v13 = *(_OWORD *)a3;
    v14 = *((_QWORD *)a3 + 2);
    v15 = *((_DWORD *)a3 + 6);
    v10 = *a6;
    if ( *a6 != nullptr )
    {
      LODWORD(v10[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v10);
      *a6 = nullptr;
    }
    ((void (__fastcall *)(__int128 *, _QWORD, PVOID))a2)(&v13, a4, SRWLock[185].Ptr);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a6 == (PSRWLOCK *)&v12 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v11 = *a6;
      if ( *a6 != nullptr )
      {
        LODWORD(v11[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v11);
      }
      *a6 = SRWLock;
    }
    LOBYTE(SRWLock[182].Ptr) = 0;
    WakeConditionVariable((PCONDITION_VARIABLE)&SRWLock[181]);
  }
}

// ==================== 0x1800f6d40: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnAsyncStateTransitionCompleted(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnAsyncStateTransitionCompleted(
        __int64 a1,
        HANDLE *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(a2[15]) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v2, v3);
}

// ==================== 0x1800f6d80: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemCrashDumpCollected(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemCrashDumpCollected(
        __int64 a1,
        PTP_TIMER *a2)
{
  wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(a2 + 178));
  SetThreadpoolTimer(a2[180], nullptr, 0, 0);
}

// ==================== 0x1800f6dc0: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemCrashed(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemCrashed(
        __int64 a1,
        char *a2)
{
  __int64 v3; // r9
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  int v6; // eax
  DWORD v7; // eax
  __m128i v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+40h] [rbp-28h] BYREF
  __m128i v10; // [rsp+44h] [rbp-24h]
  int v11; // [rsp+54h] [rbp-14h]
  int v12; // [rsp+58h] [rbp-10h]
  struct _FILETIME pftDueTime; // [rsp+78h] [rbp+10h] BYREF

  CmTraceProvider::ComputeSystemCrashed<_GUID &>((__m128i *)(a2 + 168));
  AcquireSRWLockExclusive((PSRWLOCK)a2);
  *((_DWORD *)a2 + 2) = GetCurrentThreadId();
  if ( *((_DWORD *)a2 + 4) != 5 )
  {
    if ( a2[156] != 0 )
    {
      v4 = *(_OWORD *)(a2 + 44);
      v5 = *(_QWORD *)(a2 + 60);
      v6 = *((_DWORD *)a2 + 17);
    }
    else
    {
      v4 = *((_OWORD *)a2 + 1);
      v5 = *((_QWORD *)a2 + 4);
      v6 = *((_DWORD *)a2 + 10);
    }
    v12 = v6;
    v11 = HIDWORD(v5);
    v9 = v4;
    v8.m128i_i32[0] = 0;
    v8.m128i_i16[2] = 0;
    v8.m128i_i32[2] = 5;
    v8.m128i_i16[6] = 8;
    v10 = v8;
    LOBYTE(v3) = 1;
    ((void (__fastcall *)(char *, __m128i *, int *, __int64))Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::SetDesiredStateLocked)(
      a2,
      &v8,
      &v9,
      v3);
    v7 = -100000000 * (*((_DWORD *)a2 + 56) / 0x32u);
    pftDueTime.dwHighDateTime = (-10000LL * (unsigned __int64)(10000 * (*((_DWORD *)a2 + 56) / 0x32u))) >> 32;
    pftDueTime.dwLowDateTime = v7;
    SetThreadpoolTimer(*((PTP_TIMER *)a2 + 180), &pftDueTime, 0, 0x3E8u);
    *((_DWORD *)a2 + 356) = 1;
    WakeByAddressAll(a2 + 1424);
  }
  *((_DWORD *)a2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)a2);
}

// ==================== 0x1800f6f00: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemExited(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemExited(
        unsigned int a1,
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *this)
{
  RTL_SRWLOCK *v4; // rcx
  __int128 v5; // [rsp+30h] [rbp-28h]
  unsigned int v6; // [rsp+40h] [rbp-18h]
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+10h] BYREF

  if ( Container::Manager::Hcs::ComputeSystem::HasCrashed(*((Container::Manager::Hcs::ComputeSystem **)this + 20))
    || !Container::Manager::Hcs::ComputeSystem::WasTerminated(*((Container::Manager::Hcs::ComputeSystem **)this + 20))
    && !Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdown(*((Container::Manager::Hcs::ComputeSystem **)this
                                                                      + 20)) )
  {
    Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemUnexpectedlyExited(this);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  SRWLock = (PSRWLOCK)this;
  *(_QWORD *)&v5 = 0;
  WORD4(v5) = 0;
  HIDWORD(v5) = 5;
  LOWORD(v6) = 8;
  *((_OWORD *)this + 1) = v5;
  *((_QWORD *)this + 4) = v6;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 4) = 5;
  *(_OWORD *)((char *)this + 44) = *((_OWORD *)this + 1);
  *(_QWORD *)((char *)this + 60) = *((_QWORD *)this + 4);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 10);
  Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(
    (PSRWLOCK)this,
    *((void (**)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *))this + 183),
    (Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 16),
    a1,
    true,
    &SRWLock);
  v4 = SRWLock;
  if ( SRWLock != nullptr )
  {
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v4);
  }
}

// ==================== 0x1800f7030: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemTerminateTimer(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemTerminateTimer(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  int v4; // eax
  const char *v5; // r9
  Csl::Details::AsyncOperationImpl<void> *v6; // rbx
  Csl::Details::AsyncOperationImpl<void> *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  utl::_RefCountBase *v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  CmTraceProvider::ComputeSystemCrashDumpCollectionTimeout<_GUID &>((__m128i *)(Context + 168));
  *(__m128i *)v7 = 0;
  v8 = nullptr;
  v4 = Container::Manager::Hcs::ComputeSystem::TerminateAsync(
         *((Container::Manager::Hcs::ComputeSystem **)Context + 20),
         (Csl::AsyncOperation<void> *)v7);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9B8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v4,
      (int)v7[0]);
  Csl::AsyncOperation<void>::Cleanup(v7);
  try
  {
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
    v6 = v7[0];
    if ( v7[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v7[0]);
      operator delete(v6, (const std::nothrow_t *)0x30);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x9CC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      v5);
  }
}

// ==================== 0x1800f70cc: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemUnexpectedlyExited(void) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnComputeSystemUnexpectedlyExited(
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *this)
{
  __int64 *v1; // rax
  int v2; // esi
  __int64 v3; // r13
  __int64 v4; // rbx
  int v5; // r14d
  int v6; // r15d
  __int16 *v7; // rdi
  int v8; // ecx
  __int64 v9; // r12
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+5Ch] [rbp-ACh] BYREF
  Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  __m128i v28; // [rsp+90h] [rbp-78h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-38h]
  __int64 *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  __int64 *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  char *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  __int64 *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  __int64 *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  int *v41; // [rsp+128h] [rbp+20h]
  __int64 v42; // [rsp+130h] [rbp+28h]
  __int64 *v43; // [rsp+138h] [rbp+30h]
  __int64 v44; // [rsp+140h] [rbp+38h]
  int *v45; // [rsp+148h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+48h]
  int *v47; // [rsp+158h] [rbp+50h]
  __int64 v48; // [rsp+160h] [rbp+58h]
  int *v49; // [rsp+168h] [rbp+60h]
  __int64 v50; // [rsp+170h] [rbp+68h]
  __int16 *v51; // [rsp+178h] [rbp+70h]
  int v52; // [rsp+180h] [rbp+78h]
  int v53; // [rsp+184h] [rbp+7Ch]
  __m128i *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  __int64 *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]
  __int64 *v58; // [rsp+1A8h] [rbp+A0h]
  __int64 v59; // [rsp+1B0h] [rbp+A8h]
  __int64 *v60; // [rsp+1B8h] [rbp+B0h]
  __int64 v61; // [rsp+1C0h] [rbp+B8h]

  v1 = *((__int64 **)this + 20);
  v22 = this;
  v2 = 0;
  v3 = 0;
  v4 = *v1;
  v5 = 2;
  v28 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v18 = 0;
  v6 = 0;
  v17 = 0;
  v7 = nullptr;
  v8 = *(_DWORD *)(v4 + 72);
  v9 = 0;
  v16 = 0;
  LOBYTE(v15) = 0;
  v19 = 0;
  v10 = v8 - 4;
  if ( v10 != 0 )
  {
    v11 = v10 - 1;
    if ( v11 != 0 )
    {
      v12 = v11 - 1;
      if ( v12 != 0 )
      {
        if ( v12 == 1 )
        {
          if ( *(_BYTE *)(v4 + 264) == 0 )
            __int2c();
          v9 = *(_QWORD *)(v4 + 256);
        }
      }
      else
      {
        if ( *(_BYTE *)(v4 + 248) == 0 )
          __int2c();
        v7 = *(__int16 **)(v4 + 192);
        v28 = *(__m128i *)(v4 + 224);
        v19 = *(_QWORD *)(v4 + 240);
      }
    }
    else
    {
      if ( *(_BYTE *)(v4 + 184) == 0 )
        __int2c();
      v2 = *(_DWORD *)(v4 + 112);
      if ( v2 == 1 )
      {
        if ( *(_BYTE *)(v4 + 168) == 0 )
          __int2c();
        v3 = *(_QWORD *)(v4 + 120);
        v16 = *(_DWORD *)(v4 + 160);
        LOBYTE(v15) = *(_BYTE *)(v4 + 164);
      }
      else if ( *(_DWORD *)(v4 + 112) == 3 )
      {
        if ( *(_BYTE *)(v4 + 180) == 0 )
          __int2c();
        v6 = *(_DWORD *)(v4 + 176);
      }
    }
  }
  else
  {
    if ( *(_BYTE *)(v4 + 104) == 0 )
      __int2c();
    HIDWORD(v17) = *(_DWORD *)(v4 + 80);
    v18 = *(_QWORD *)(v4 + 88);
    LODWORD(v17) = *(_DWORD *)(v4 + 96);
  }
  v13 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v13 > 5u
    && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
  {
    v25 = v19;
    v27 = v18;
    LODWORD(v18) = *(_DWORD *)(v4 + 72);
    LODWORD(v19) = *(_DWORD *)(v4 + 76);
    v60 = &v23;
    v58 = &v24;
    v56 = &v25;
    v54 = &v28;
    v23 = 0x1000000;
    v24 = v9;
    v20 = v6;
    v26 = v3;
    v21 = v2;
    v61 = 8;
    v59 = 8;
    v57 = 8;
    v55 = 16;
    if ( v7 != nullptr )
    {
      v14 = -1;
      do
        ++v14;
      while ( v7[v14] != 0 );
      v5 = 2 * v14 + 2;
    }
    else
    {
      v7 = &word_1801D23D8;
    }
    v49 = &v20;
    v51 = v7;
    v47 = &v15;
    v52 = v5;
    v45 = &v16;
    v43 = &v26;
    v41 = &v21;
    v39 = &v17;
    v37 = &v27;
    v35 = (char *)&v17 + 4;
    v33 = &v18;
    v31 = &v19;
    v53 = 0;
    v50 = 4;
    v48 = 1;
    v46 = 4;
    v44 = 8;
    v42 = 4;
    v40 = 4;
    v38 = 8;
    v36 = 4;
    v34 = 4;
    v32 = 4;
    v30 = 16;
    tlgWriteTransfer_EventWriteTransfer(v13, &unk_1802020CA, 0);
  }
}

// ==================== 0x1800f7454: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformAllQosStateTransitions(Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformAllQosStateTransitions(
        PSRWLOCK SRWLock,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a2)
{
  PSRWLOCK v4; // rdi
  PVOID Ptr; // rsi
  DWORD v6; // eax
  const char *v7; // r9
  __int128 v8; // xmm6
  int v9; // r14d
  PVOID v10; // xmm7_8
  signed int v11; // eax
  __int128 v12; // xmm0
  signed int v13; // esi
  int v14; // eax
  void (*v15)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *); // rdx
  void *v16; // xmm1_8
  bool v17; // zf
  _DWORD v19[6]; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  while ( 1 )
  {
    if ( HIDWORD(SRWLock[2].Ptr) == LODWORD(SRWLock[6].Ptr)
      && LOBYTE(SRWLock[3].Ptr) == BYTE4(SRWLock[6].Ptr)
      && BYTE1(SRWLock[3].Ptr) == BYTE5(SRWLock[6].Ptr)
      && HIDWORD(SRWLock[3].Ptr) == LODWORD(SRWLock[7].Ptr)
      && LOBYTE(SRWLock[4].Ptr) == BYTE4(SRWLock[7].Ptr)
      && BYTE1(SRWLock[4].Ptr) == BYTE5(SRWLock[7].Ptr) )
    {
      return 0;
    }
    v4 = SRWLock + 2;
    if ( LODWORD(SRWLock[2].Ptr) == 5 )
      return 0;
    Ptr = SRWLock[13].Ptr;
    v6 = WaitForSingleObjectEx(Ptr, 0, false);
    if ( v6 != 258 )
    {
      if ( v6 != 0 || WaitForSingleObjectEx(Ptr, 0, false) != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xADC,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v7);
      return 0;
    }
    if ( BYTE4(SRWLock[19].Ptr) == 0 )
      __int2c();
    v8 = *(_OWORD *)&SRWLock[16].Ptr;
    v9 = (int)SRWLock[19].Ptr;
    v10 = SRWLock[18].Ptr;
    v11 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformSingleStepQosStateTransition(
            SRWLock,
            a2);
    v12 = *(_OWORD *)&v4->Ptr;
    v13 = v11;
    v14 = (int)SRWLock[5].Ptr;
    *(RTL_SRWLOCK *)&v19[4] = SRWLock[4];
    v20 = v14;
    *(_OWORD *)v19 = v12;
    *(__m128i *)&v19[1] = *(__m128i *)((char *)&SRWLock[16].Ptr + 4);
    if ( v13 < 0 )
      break;
    if ( LODWORD(v4->Ptr) != 5 )
    {
      v15 = (void (*)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *))SRWLock[183].Ptr;
      v16 = *(void **)&v19[4];
      *(_OWORD *)&v4->Ptr = *(_OWORD *)v19;
      SRWLock[4].Ptr = v16;
      LODWORD(SRWLock[5].Ptr) = v14;
      Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(
        SRWLock,
        v15,
        (const struct Container::Manager::Core::Details::ComputeSystemState *)&SRWLock[2],
        v13,
        false,
        (PSRWLOCK *)a2);
    }
  }
  v17 = BYTE4(SRWLock[19].Ptr) == 0;
  *(_OWORD *)&SRWLock[16].Ptr = v8;
  SRWLock[18].Ptr = v10;
  LODWORD(SRWLock[19].Ptr) = v9;
  if ( v17 )
    BYTE4(SRWLock[19].Ptr) = 1;
  Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(
    SRWLock,
    (void (*)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *))SRWLock[184].Ptr,
    (const struct Container::Manager::Core::Details::ComputeSystemState *)v19,
    v13,
    false,
    (PSRWLOCK *)a2);
  return (unsigned int)v13;
}

// ==================== 0x1800f7628: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformAllStateTransitions(void) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformAllStateTransitions(
        PSRWLOCK SRWLock)
{
  DWORD CurrentThreadId; // eax
  PSRWLOCK v3; // rsi
  char Ptr; // dl
  bool v5; // zf
  PVOID v6; // rbx
  DWORD v7; // eax
  const char *v8; // r9
  signed int v9; // ebp
  char *v10; // rbx
  char *v11; // r14
  _DWORD *v12; // rcx
  PVOID v13; // rbx
  DWORD v14; // eax
  const char *v15; // r9
  void (*v16)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *); // rdx
  DWORD v17; // eax
  const char *v18; // r9
  PSRWLOCK v19; // rcx
  PVOID v20; // xmm1_8
  int v21; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLocka; // [rsp+50h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  CurrentThreadId = GetCurrentThreadId();
  SRWLocka = SRWLock;
  v3 = SRWLock + 2;
  LODWORD(SRWLock[1].Ptr) = CurrentThreadId;
  while ( 1 )
  {
    if ( LODWORD(v3->Ptr) == HIDWORD(SRWLock[5].Ptr)
      && HIDWORD(SRWLock[2].Ptr) == LODWORD(SRWLock[6].Ptr)
      && LOBYTE(SRWLock[3].Ptr) == BYTE4(SRWLock[6].Ptr)
      && BYTE1(SRWLock[3].Ptr) == BYTE5(SRWLock[6].Ptr)
      && HIDWORD(SRWLock[3].Ptr) == LODWORD(SRWLock[7].Ptr)
      && LOBYTE(SRWLock[4].Ptr) == BYTE4(SRWLock[7].Ptr)
      && BYTE1(SRWLock[4].Ptr) == BYTE5(SRWLock[7].Ptr) )
    {
      Ptr = (char)SRWLock[5].Ptr;
      if ( Ptr != 0 && BYTE4(SRWLock[8].Ptr) != 0 )
        v5 = HIDWORD(SRWLock[4].Ptr) == LODWORD(SRWLock[8].Ptr);
      else
        v5 = Ptr == BYTE4(SRWLock[8].Ptr);
      if ( v5 )
        break;
    }
    if ( LODWORD(v3->Ptr) == 5 )
      break;
    v6 = SRWLock[13].Ptr;
    v7 = WaitForSingleObjectEx(v6, 0, false);
    if ( v7 != 258 )
    {
      if ( v7 != 0 || WaitForSingleObjectEx(v6, 0, false) != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xADC,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v8);
      break;
    }
    v5 = BYTE4(SRWLock[19].Ptr) == 0;
    *(_OWORD *)&SRWLock[16].Ptr = *(_OWORD *)&v3->Ptr;
    SRWLock[18].Ptr = SRWLock[4].Ptr;
    LODWORD(SRWLock[19].Ptr) = SRWLock[5].Ptr;
    if ( v5 )
      BYTE4(SRWLock[19].Ptr) = 1;
    if ( HIDWORD(SRWLock[2].Ptr) == LODWORD(SRWLock[6].Ptr)
      && LOBYTE(SRWLock[3].Ptr) == BYTE4(SRWLock[6].Ptr)
      && BYTE1(SRWLock[3].Ptr) == BYTE5(SRWLock[6].Ptr)
      && HIDWORD(SRWLock[3].Ptr) == LODWORD(SRWLock[7].Ptr)
      && LOBYTE(SRWLock[4].Ptr) == BYTE4(SRWLock[7].Ptr)
      && BYTE1(SRWLock[4].Ptr) == BYTE5(SRWLock[7].Ptr) )
    {
      if ( Container::Manager::Hcs::ComputeSystem::HasCrashed((Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr) )
        break;
      v9 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformSingleStepPhysicalStateTransition(
             SRWLock,
             (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLocka);
      if ( v9 < 0 && LODWORD(SRWLock[16].Ptr) == 2 )
      {
        v10 = (char *)SRWLock[9].Ptr;
        v11 = (char *)SRWLock[10].Ptr;
        while ( v10 != v11 )
        {
          *(_DWORD *)(*(_QWORD *)v10 + 4LL) = v9;
          v12 = *(_DWORD **)v10;
          *v12 = 1;
          WakeByAddressAll(v12);
          v10 += 8;
        }
        SRWLock[10].Ptr = SRWLock[9].Ptr;
      }
      v13 = SRWLock[13].Ptr;
      v14 = WaitForSingleObjectEx(v13, 0, false);
      if ( v14 != 258 )
      {
        if ( v14 != 0 || WaitForSingleObjectEx(v13, 0, false) != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xADC,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v15);
        goto LABEL_44;
      }
      if ( v9 < 0 )
      {
        if ( BYTE4(SRWLock[19].Ptr) == 0 )
          __int2c();
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(
          SRWLock,
          (void (*)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *))SRWLock[184].Ptr,
          (const struct Container::Manager::Core::Details::ComputeSystemState *)&SRWLock[16],
          v9,
          false,
          &SRWLocka);
LABEL_45:
        v17 = WaitForSingleObjectEx(SRWLock[14].Ptr, 0, false);
        if ( v17 == 258 )
          break;
        if ( v17 != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xAE4,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v18);
      }
      else if ( LODWORD(v3->Ptr) != 5 )
      {
        if ( BYTE4(SRWLock[19].Ptr) == 0 )
          __int2c();
        v16 = (void (*)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *))SRWLock[183].Ptr;
        *(_OWORD *)&v3->Ptr = *(_OWORD *)&SRWLock[16].Ptr;
        SRWLock[4].Ptr = SRWLock[18].Ptr;
        LODWORD(SRWLock[5].Ptr) = SRWLock[19].Ptr;
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(
          SRWLock,
          v16,
          (const struct Container::Manager::Core::Details::ComputeSystemState *)&SRWLock[2],
          v9,
          false,
          &SRWLocka);
      }
    }
    else
    {
      v9 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformAllQosStateTransitions(
             SRWLock,
             (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLocka);
LABEL_44:
      if ( v9 < 0 )
        goto LABEL_45;
    }
  }
  if ( BYTE4(SRWLock[19].Ptr) != 0 )
    BYTE4(SRWLock[19].Ptr) = 0;
  v19 = SRWLocka;
  v20 = SRWLock[4].Ptr;
  v21 = (int)SRWLock[5].Ptr;
  *(_OWORD *)((char *)&SRWLock[5].Ptr + 4) = *(_OWORD *)&SRWLock[2].Ptr;
  *(PVOID *)((char *)&SRWLock[7].Ptr + 4) = v20;
  HIDWORD(SRWLock[8].Ptr) = v21;
  if ( v19 != nullptr )
  {
    LODWORD(v19[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v19);
  }
}

// ==================== 0x1800f79a0: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformSingleStepPhysicalStateTransition(Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformSingleStepPhysicalStateTransition(
        PSRWLOCK SRWLock,
        PSRWLOCK *a2,
        bool a3)
{
  const _GUID *v5; // rbx
  PSRWLOCK v6; // r12
  unsigned int v7; // eax
  PSRWLOCK v8; // rcx
  int v9; // r15d
  PSRWLOCK v10; // rcx
  Csl::Details::AsyncOperationImpl<void> *v11; // rbx
  unsigned int Async; // ebx
  PSRWLOCK v14; // rcx
  char *v15; // rbx
  char *v16; // r15
  _DWORD *v17; // rcx
  PSRWLOCK v18; // rcx
  enum Container::Manager::Core::Details::ComputeSystemStateTransitionEngineEvent v19; // ebx
  PSRWLOCK v20; // rcx
  unsigned int v21; // r14d
  PSRWLOCK v22; // rcx
  int started; // r14d
  PSRWLOCK v24; // rcx
  Csl::Details::AsyncOperationImpl<void> *v25; // rbx
  Container::Manager::Hcs::PauseType v26; // ebx
  PSRWLOCK v27; // rcx
  PSRWLOCK v28; // rcx
  PSRWLOCK v29; // rcx
  PSRWLOCK v30; // rcx
  __int32 v31; // ebx
  __int32 v32; // ebx
  Csl::Details::AsyncOperationImpl<void> *v33; // rbx
  Csl::Details::AsyncOperationImpl<void> *v34; // rdi
  Csl::Details::AsyncOperationImpl<void> *v35; // rbx
  Csl::Details::AsyncOperationImpl<void> *v36; // rbx
  int v37; // [rsp+20h] [rbp-E0h]
  unsigned int Ptr_high; // [rsp+30h] [rbp-D0h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v39[2]; // [rsp+38h] [rbp-C8h] BYREF
  utl::_RefCountBase *v40; // [rsp+48h] [rbp-B8h]
  unsigned int Ptr; // [rsp+50h] [rbp-B0h] BYREF
  char v42; // [rsp+58h] [rbp-A8h] BYREF
  char v43; // [rsp+60h] [rbp-A0h] BYREF
  char v44; // [rsp+68h] [rbp-98h] BYREF
  char v45; // [rsp+70h] [rbp-90h] BYREF
  char v46; // [rsp+78h] [rbp-88h] BYREF
  char v47; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v48[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v5 = (const _GUID *)&SRWLock[21];
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48,
    "ContainerStateTransition",
    a3);
  v48[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
  CmTraceProvider::ContainerStateTransition::StartActivity((CmTraceProvider::ContainerStateTransition *)v48, v5);
  *(__m128i *)v39 = 0;
  v40 = nullptr;
  v6 = SRWLock + 2;
  if ( LODWORD(SRWLock[2].Ptr) == 0 )
  {
    Ptr = (unsigned int)SRWLock[23].Ptr;
    if ( Ptr == 1 )
      v7 = (unsigned int)SRWLock[57].Ptr;
    else
      v7 = 1;
    Ptr_high = v7;
    CmTraceProvider::ContainerStateTransition::CreateComputeSystem<unsigned long,unsigned long>(
      (CmTraceProvider::ContainerStateTransition *)v48,
      &Ptr_high,
      &Ptr);
    LODWORD(SRWLock[16].Ptr) = 2;
    v8 = *a2;
    if ( *a2 != nullptr )
    {
      LODWORD(v8[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v8);
      *a2 = nullptr;
    }
    v9 = Container::Manager::Core::Details::Silo::Setup((Container::Manager::Core::Details::Silo *)&SRWLock[186]);
    if ( v9 < 0 )
    {
      AcquireSRWLockExclusive(SRWLock);
      LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
      if ( a2 == (PSRWLOCK *)&v42 )
      {
        if ( SRWLock != nullptr )
        {
          LODWORD(SRWLock[1].Ptr) = 0;
          ReleaseSRWLockExclusive(SRWLock);
        }
      }
      else
      {
        v10 = *a2;
        if ( *a2 != nullptr )
        {
          LODWORD(v10[1].Ptr) = 0;
          ReleaseSRWLockExclusive(v10);
        }
        *a2 = SRWLock;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
        (const char *)(unsigned int)v9,
        v37);
      Csl::AsyncOperation<void>::Cleanup(v39);
      if ( v40 != nullptr )
        utl::_RefCountBase::_DecStrong(v40);
      v11 = v39[0];
      if ( v39[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v39[0]);
        operator delete(v11, (const std::nothrow_t *)0x30);
      }
      v48[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
      return (unsigned int)v9;
    }
    Async = Container::Manager::Hcs::ComputeSystem::CreateAsync(
              (Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr,
              (const Container::Manager::Hcs::ComputeSystemConfiguration *)v5,
              (Csl::AsyncOperation<void> *)v39);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (PSRWLOCK *)&v43 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v14 = *a2;
      if ( *a2 != nullptr )
      {
        LODWORD(v14[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v14);
      }
      *a2 = SRWLock;
    }
    if ( (Async & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
        (const char *)Async,
        v37);
      Csl::AsyncOperation<void>::Cleanup(v39);
      if ( v40 != nullptr )
        utl::_RefCountBase::_DecStrong(v40);
LABEL_104:
      v34 = v39[0];
      if ( v39[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v39[0]);
        operator delete(v34, (const std::nothrow_t *)0x30);
      }
LABEL_111:
      v48[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
      return Async;
    }
    if ( LODWORD(v6->Ptr) != 5 )
    {
      LODWORD(v6->Ptr) = 1;
      Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::InvokeStateTransitionCallback(
        SRWLock,
        (void (*)(const struct Container::Manager::Core::Details::ComputeSystemState *, int, void *))SRWLock[183].Ptr,
        (const struct Container::Manager::Core::Details::ComputeSystemState *)&SRWLock[2],
        0,
        false,
        a2);
      v15 = (char *)SRWLock[9].Ptr;
      v16 = (char *)SRWLock[10].Ptr;
      while ( v15 != v16 )
      {
        *(_DWORD *)(*(_QWORD *)v15 + 4LL) = 0;
        v17 = *(_DWORD **)v15;
        *v17 = 1;
        WakeByAddressAll(v17);
        v15 += 8;
      }
      SRWLock[10].Ptr = SRWLock[9].Ptr;
    }
LABEL_34:
    Csl::AsyncOperation<void>::SetCompletionCallback(
      (RTL_SRWLOCK **)v39,
      (void (*)(int, void *))Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::OnAsyncStateTransitionCompleted,
      SRWLock);
    do
    {
      while ( 1 )
      {
        v18 = *a2;
        if ( *a2 != nullptr )
        {
          LODWORD(v18[1].Ptr) = 0;
          ReleaseSRWLockExclusive(v18);
          *a2 = nullptr;
        }
        v19 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::WaitForStateTransitionThreadEvent(
                (Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)SRWLock,
                (enum Container::Manager::Core::Details::ComputeSystemStateTransitionEngineEvent)7);
        AcquireSRWLockExclusive(SRWLock);
        LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
        if ( a2 == (PSRWLOCK *)&v47 )
        {
          if ( SRWLock != nullptr )
          {
            LODWORD(SRWLock[1].Ptr) = 0;
            ReleaseSRWLockExclusive(SRWLock);
          }
        }
        else
        {
          v20 = *a2;
          if ( *a2 != nullptr )
          {
            LODWORD(v20[1].Ptr) = 0;
            ReleaseSRWLockExclusive(v20);
          }
          *a2 = SRWLock;
        }
        v31 = v19 - 1;
        if ( v31 == 0 )
        {
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48,
            -2147467260);
          Csl::AsyncOperation<void>::Cleanup(v39);
          if ( v40 != nullptr )
            utl::_RefCountBase::_DecStrong(v40);
          v35 = v39[0];
          if ( v39[0] != nullptr )
          {
            Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v39[0]);
            operator delete(v35, (const std::nothrow_t *)0x30);
          }
          Async = 0x80004004;
          goto LABEL_111;
        }
        v32 = v31 - 1;
        if ( v32 != 0 )
          break;
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformAllQosStateTransitions(
          SRWLock,
          (Csl::SrwLock::ReleaseOnScopeExit<0> *)a2);
      }
    }
    while ( v32 != 2 );
    if ( *((_DWORD *)v39[1] + 1) != 0 )
    {
      Async = *(_DWORD *)v39[1];
      if ( *(int *)v39[1] >= 0 )
      {
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48,
          0);
        Csl::AsyncOperation<void>::Cleanup(v39);
        if ( v40 != nullptr )
          utl::_RefCountBase::_DecStrong(v40);
        v33 = v39[0];
        if ( v39[0] != nullptr )
        {
          Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v39[0]);
          operator delete(v33, (const std::nothrow_t *)0x30);
        }
        v48[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
        return 0;
      }
    }
    else
    {
      Async = 0x800705B4;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)Async,
      v37);
    Csl::AsyncOperation<void>::Cleanup(v39);
    if ( v40 != nullptr )
      utl::_RefCountBase::_DecStrong(v40);
    goto LABEL_104;
  }
  if ( SLODWORD(v6->Ptr) < 3 )
  {
    Ptr_high = (unsigned int)SRWLock[23].Ptr;
    v21 = 1;
    if ( Ptr_high == 1 )
      v21 = (unsigned int)SRWLock[57].Ptr;
    Ptr = v21;
    CmTraceProvider::ContainerStateTransition::StartComputeSystem<unsigned long,unsigned long>(
      (CmTraceProvider::ContainerStateTransition *)v48,
      &Ptr,
      &Ptr_high);
    LODWORD(SRWLock[16].Ptr) = 3;
    v22 = *a2;
    if ( *a2 != nullptr )
    {
      LODWORD(v22[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v22);
      *a2 = nullptr;
    }
    started = Container::Manager::Hcs::ComputeSystem::StartAsync(
                (Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr,
                (Csl::AsyncOperation<void> *)v39);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (PSRWLOCK *)&v44 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v24 = *a2;
      if ( *a2 != nullptr )
      {
        LODWORD(v24[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v24);
      }
      *a2 = SRWLock;
    }
    if ( started >= 0 )
      goto LABEL_34;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x403,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)started,
      v37);
    Csl::AsyncOperation<void>::Cleanup(v39);
    if ( v40 != nullptr )
      utl::_RefCountBase::_DecStrong(v40);
    goto LABEL_55;
  }
  if ( HIDWORD(SRWLock[5].Ptr) == 4 )
  {
    Ptr_high = (unsigned int)SRWLock[8].Ptr;
    CmTraceProvider::ContainerStateTransition::PauseComputeSystem<unsigned long>(
      (CmTraceProvider::ContainerStateTransition *)v48,
      &Ptr_high);
    LODWORD(SRWLock[16].Ptr) = 4;
    if ( LOBYTE(SRWLock[19].Ptr) == 0 )
      LOBYTE(SRWLock[19].Ptr) = 1;
    v26 = (Container::Manager::Hcs::PauseType)SRWLock[8].Ptr;
    HIDWORD(SRWLock[18].Ptr) = v26;
    v27 = *a2;
    if ( *a2 != nullptr )
    {
      LODWORD(v27[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v27);
      *a2 = nullptr;
    }
    started = Container::Manager::Hcs::ComputeSystem::PauseAsync(
                (Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr,
                v26,
                (Csl::AsyncOperation<void> *)v39);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (PSRWLOCK *)&v45 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v28 = *a2;
      if ( *a2 != nullptr )
      {
        LODWORD(v28[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v28);
      }
      *a2 = SRWLock;
    }
    if ( started >= 0 )
      goto LABEL_34;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x434,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)started,
      v37);
    Csl::AsyncOperation<void>::Cleanup(v39);
    if ( v40 != nullptr )
      utl::_RefCountBase::_DecStrong(v40);
    goto LABEL_55;
  }
  if ( LODWORD(v6->Ptr) == 4 )
  {
    Ptr_high = HIDWORD(SRWLock[4].Ptr);
    CmTraceProvider::ContainerStateTransition::ResumeComputeSystem<unsigned long>(
      (CmTraceProvider::ContainerStateTransition *)v48,
      &Ptr_high);
    LODWORD(SRWLock[16].Ptr) = 3;
    if ( LOBYTE(SRWLock[19].Ptr) != 0 )
      LOBYTE(SRWLock[19].Ptr) = 0;
    v29 = *a2;
    if ( *a2 != nullptr )
    {
      LODWORD(v29[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v29);
      *a2 = nullptr;
    }
    started = Container::Manager::Hcs::ComputeSystem::ResumeAsync(
                (Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr,
                (Csl::AsyncOperation<void> *)v39);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (PSRWLOCK *)&v46 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v30 = *a2;
      if ( *a2 != nullptr )
      {
        LODWORD(v30[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v30);
      }
      *a2 = SRWLock;
    }
    if ( started >= 0 )
      goto LABEL_34;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)started,
      v37);
    Csl::AsyncOperation<void>::Cleanup(v39);
    if ( v40 != nullptr )
      utl::_RefCountBase::_DecStrong(v40);
LABEL_55:
    v25 = v39[0];
    if ( v39[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v39[0]);
      operator delete(v25, (const std::nothrow_t *)0x30);
    }
    Async = started;
    goto LABEL_111;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x463,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
    (const char *)0x8000FFFFLL,
    v37);
  Csl::AsyncOperation<void>::Cleanup(v39);
  if ( v40 != nullptr )
    utl::_RefCountBase::_DecStrong(v40);
  v36 = v39[0];
  if ( v39[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v39[0]);
    operator delete(v36, (const std::nothrow_t *)0x30);
  }
  v48[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
  return 2147549183LL;
}

// ==================== 0x1800f8288: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformSingleStepQosStateTransition(Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformSingleStepQosStateTransition(
        PSRWLOCK SRWLock,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a2,
        bool a3)
{
  PSRWLOCK v5; // r15
  const struct Container::Manager::Core::Details::ComputeSystemQosState *v6; // r8
  __int32 v7; // eax
  Csl *v8; // rcx
  __int32 v9; // eax
  __int32 v10; // eax
  __int32 v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // r14d
  __int64 v17; // rdx
  char v18; // r12
  unsigned int NumProcessors; // eax
  unsigned int v20; // r14d
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int8 v23; // r15
  char v24; // r12
  char v25; // r13
  __int64 v26; // rcx
  NTSTATUS v27; // r14d
  __int64 v28; // rcx
  __int64 v29; // rdx
  _DWORD *v30; // rax
  unsigned int v31; // r12d
  char v32; // r15
  __int64 v33; // rcx
  __int64 v34; // rcx
  char v35; // al
  int v36; // eax
  unsigned int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rcx
  char v40; // al
  __int64 v41; // rcx
  PVOID Ptr; // rcx
  NTSTATUS v43; // r15d
  NTSTATUS v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // r9
  char v48; // al
  int v49; // eax
  unsigned int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rcx
  char v53; // al
  int v54; // eax
  unsigned int v55; // ecx
  __int64 v56; // rcx
  __int64 v57; // rcx
  char v58; // al
  int v59; // eax
  unsigned int v60; // ecx
  __int64 v61; // rcx
  __int64 v62; // rcx
  char v64; // r14
  __int64 v65; // rcx
  NTSTATUS v66; // eax
  void *v67; // rdx
  unsigned int v68; // r8d
  __int64 v69; // rcx
  int v70; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v71[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 JobInformation; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v73; // [rsp+38h] [rbp-C8h] BYREF
  char v74; // [rsp+40h] [rbp-C0h] BYREF
  char v75; // [rsp+48h] [rbp-B8h] BYREF
  char v76; // [rsp+50h] [rbp-B0h] BYREF
  char v77; // [rsp+58h] [rbp-A8h] BYREF
  char v78; // [rsp+60h] [rbp-A0h] BYREF
  char v79; // [rsp+68h] [rbp-98h] BYREF
  char v80; // [rsp+70h] [rbp-90h] BYREF
  char v81; // [rsp+78h] [rbp-88h] BYREF
  char v82; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v83[36]; // [rsp+90h] [rbp-70h] BYREF
  int v84; // [rsp+B4h] [rbp-4Ch]
  __int64 v85; // [rsp+100h] [rbp+0h]
  __int128 v86; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v87[42]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v87,
    "ContainerStateTransition",
    a3);
  v87[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
  CmTraceProvider::ContainerStateTransition::StartActivity(
    (CmTraceProvider::ContainerStateTransition *)v87,
    (const _GUID *)&SRWLock[21]);
  v5 = SRWLock + 6;
  v7 = Container::Manager::Core::Details::SelectSingleStepQosStateTransition(
         (Container::Manager::Core::Details *)((char *)&SRWLock[2].Ptr + 4),
         (const struct Container::Manager::Core::Details::ComputeSystemQosState *)&SRWLock[6],
         v6)
     - 1;
  if ( v7 == 0 )
  {
    v64 = (__int64)v5->Ptr & 1;
    LOBYTE(v70) = v64;
    if ( v64 != 0 )
      HIDWORD(SRWLock[16].Ptr) |= 1u;
    else
      HIDWORD(SRWLock[16].Ptr) &= ~1u;
    CmTraceProvider::ContainerStateTransition::FreezeComputeSystemJob<bool &>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (bool *)&v70);
    v65 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v65 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v65);
      *(_QWORD *)a2 = 0;
    }
    v86 = 0;
    LODWORD(v86) = 1;
    BYTE4(v86) = v64;
    v66 = NtSetInformationJobObject(SRWLock[175].Ptr, (JOBOBJECTINFOCLASS)18, &v86, 0x10u);
    if ( v66 < 0 )
      wil::details::in1diag3::_FailFast_NtStatus(retaddr, v67, v68, (const char *)(unsigned int)v66, v70);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v82 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v69 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v69 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v69);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    goto LABEL_162;
  }
  v9 = v7 - 1;
  if ( v9 == 0 )
  {
    *(_QWORD *)&v86 = 0;
    if ( ((__int64)v5->Ptr & 2) != 0 )
    {
      v58 = BYTE4(SRWLock[6].Ptr);
      HIDWORD(SRWLock[16].Ptr) |= 2u;
      LOBYTE(SRWLock[17].Ptr) = v58;
      LODWORD(v86) = 5;
      DWORD1(v86) = 100 * BYTE4(SRWLock[6].Ptr);
    }
    else
    {
      HIDWORD(SRWLock[16].Ptr) &= ~2u;
      LOBYTE(SRWLock[17].Ptr) = 0;
    }
    v59 = (__int64)v5->Ptr & 2;
    if ( v59 != 0 )
      v60 = BYTE4(SRWLock[6].Ptr);
    else
      v60 = 0;
    v71[0] = v60;
    LOBYTE(v70) = v59 != 0;
    CmTraceProvider::ContainerStateTransition::CpuHardCapComputeSystemJob<bool,int>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (bool *)&v70,
      (int *)v71);
    v61 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v61 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v61);
      *(_QWORD *)a2 = 0;
    }
    v27 = NtSetInformationJobObject(SRWLock[175].Ptr, MaxJobObjectInfoClass|JobObjectBasicProcessIdList, &v86, 8u);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v81 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v62 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v62 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v62);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    if ( v27 >= 0 )
      goto LABEL_162;
    v29 = 1435;
LABEL_147:
    v47 = (unsigned int)v27;
    goto LABEL_148;
  }
  v10 = v9 - 2;
  if ( v10 == 0 )
  {
    JobInformation = 0;
    if ( ((__int64)v5->Ptr & 4) != 0 )
    {
      v53 = BYTE4(SRWLock[6].Ptr);
      HIDWORD(SRWLock[16].Ptr) |= 4u;
      LOBYTE(SRWLock[17].Ptr) = v53;
      LODWORD(JobInformation) = 17;
      WORD2(JobInformation) = 100 * BYTE4(SRWLock[6].Ptr);
      HIWORD(JobInformation) = 10000;
    }
    else
    {
      HIDWORD(SRWLock[16].Ptr) &= ~4u;
      LOBYTE(SRWLock[17].Ptr) = 0;
    }
    v54 = (__int64)v5->Ptr & 4;
    if ( v54 != 0 )
      v55 = BYTE4(SRWLock[6].Ptr);
    else
      v55 = 0;
    v71[0] = v55;
    LOBYTE(v70) = v54 != 0;
    CmTraceProvider::ContainerStateTransition::CpuSoftCapComputeSystemJob<bool,int>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (bool *)&v70,
      (int *)v71);
    v56 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v56 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v56);
      *(_QWORD *)a2 = 0;
    }
    v27 = NtSetInformationJobObject(
            SRWLock[175].Ptr,
            MaxJobObjectInfoClass|JobObjectBasicProcessIdList,
            &JobInformation,
            8u);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v80 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v57 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v57 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v57);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    if ( v27 >= 0 )
      goto LABEL_162;
    v29 = 1496;
    goto LABEL_147;
  }
  v11 = v10 - 4;
  if ( v11 == 0 )
  {
    v73 = 0;
    if ( ((__int64)v5->Ptr & 8) != 0 )
    {
      v48 = BYTE4(SRWLock[6].Ptr);
      HIDWORD(SRWLock[16].Ptr) |= 8u;
      LOBYTE(SRWLock[17].Ptr) = v48;
      LODWORD(v73) = 3;
      HIDWORD(v73) = BYTE4(SRWLock[6].Ptr);
    }
    else
    {
      HIDWORD(SRWLock[16].Ptr) &= ~8u;
      LOBYTE(SRWLock[17].Ptr) = 0;
    }
    v49 = (__int64)v5->Ptr & 8;
    if ( v49 != 0 )
      v50 = BYTE4(SRWLock[6].Ptr);
    else
      v50 = 0;
    v71[0] = v50;
    LOBYTE(v70) = v49 != 0;
    CmTraceProvider::ContainerStateTransition::CpuWeightComputeSystemJob<bool,int>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (bool *)&v70,
      (int *)v71);
    v51 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v51 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v51);
      *(_QWORD *)a2 = 0;
    }
    v27 = NtSetInformationJobObject(SRWLock[175].Ptr, MaxJobObjectInfoClass|JobObjectBasicProcessIdList, &v73, 8u);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v79 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v52 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v52 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v52);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    if ( v27 >= 0 )
      goto LABEL_162;
    v29 = 1554;
    goto LABEL_147;
  }
  v12 = v11 - 8;
  if ( v12 == 0 )
  {
    if ( ((__int64)v5->Ptr & 0x10) != 0 )
    {
      HIDWORD(SRWLock[16].Ptr) |= 0x10u;
      v40 = 1;
    }
    else
    {
      HIDWORD(SRWLock[16].Ptr) &= ~0x10u;
      v40 = 0;
    }
    BYTE1(v70) = v40;
    CmTraceProvider::ContainerStateTransition::CpuRankBiasComputeSystemJob<unsigned char &>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (unsigned __int8 *)&v70 + 1);
    v41 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v41 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v41);
      *(_QWORD *)a2 = 0;
    }
    Ptr = SRWLock[175].Ptr;
    if ( BYTE1(v70) != 0 )
    {
      v71[0] = 3;
      v71[1] = 5;
      v43 = NtSetInformationJobObject(Ptr, MaxJobObjectInfoClass|JobObjectBasicProcessIdList, v71, 8u);
      if ( v43 < 0 )
        goto LABEL_91;
      v43 = NtSetInformationJobObject(SRWLock[175].Ptr, JobObjectEndOfJobTimeInformation|0x10, (char *)&v70 + 1, 1u);
      if ( v43 >= 0 )
        goto LABEL_91;
      *(_QWORD *)v71 = 0;
      v44 = NtSetInformationJobObject(SRWLock[175].Ptr, MaxJobObjectInfoClass|JobObjectBasicProcessIdList, v71, 8u);
      if ( v44 >= 0 )
        goto LABEL_91;
      v45 = 1626;
    }
    else
    {
      v43 = NtSetInformationJobObject(Ptr, JobObjectEndOfJobTimeInformation|0x10, (char *)&v70 + 1, 1u);
      if ( v43 < 0 )
        goto LABEL_91;
      *(_QWORD *)&v86 = 0;
      v43 = NtSetInformationJobObject(SRWLock[175].Ptr, MaxJobObjectInfoClass|JobObjectBasicProcessIdList, &v86, 8u);
      if ( v43 >= 0 )
        goto LABEL_91;
      LOBYTE(v70) = 1;
      v44 = NtSetInformationJobObject(SRWLock[175].Ptr, JobObjectEndOfJobTimeInformation|0x10, &v70, 1u);
      if ( v44 >= 0 )
        goto LABEL_91;
      v45 = 1658;
    }
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)v45,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v44,
      v70);
LABEL_91:
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v78 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v46 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v46 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v46);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    if ( v43 >= 0 )
      goto LABEL_162;
    v47 = (unsigned int)v43;
    v29 = 1667;
LABEL_148:
    v16 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v29,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
            (const char *)v47,
            v70);
    goto LABEL_149;
  }
  v13 = v12 - 16;
  if ( v13 == 0 )
  {
    memset_0(v83, 0, 0x90u);
    if ( ((__int64)v5->Ptr & 0x20) != 0 )
    {
      v35 = BYTE5(SRWLock[6].Ptr);
      HIDWORD(SRWLock[16].Ptr) |= 0x20u;
      BYTE1(SRWLock[17].Ptr) = v35;
      v84 = 1;
      v85 = BYTE5(SRWLock[6].Ptr);
    }
    else
    {
      HIDWORD(SRWLock[16].Ptr) &= ~0x20u;
      BYTE1(SRWLock[17].Ptr) = 0;
    }
    v36 = (__int64)v5->Ptr & 0x20;
    if ( v36 != 0 )
      v37 = BYTE5(SRWLock[6].Ptr);
    else
      v37 = 0;
    v71[0] = v37;
    LOBYTE(v70) = v36 != 0;
    CmTraceProvider::ContainerStateTransition::IoSoftCapComputeSystemJob<bool,int>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (bool *)&v70,
      (int *)v71);
    v38 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v38 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v38);
      *(_QWORD *)a2 = 0;
    }
    v27 = NtSetInformationJobObject(
            SRWLock[175].Ptr,
            MaxJobObjectInfoClass|JobObjectBasicProcessIdList|0x10,
            v83,
            0x90u);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v77 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v39 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v39 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v39);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    if ( v27 == -1073741822 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      goto LABEL_162;
    }
    if ( v27 >= 0 )
      goto LABEL_162;
    v29 = 1734;
    goto LABEL_147;
  }
  v14 = v13 - 32;
  if ( v14 == 0 )
  {
    v30 = (_DWORD *)&SRWLock[16].Ptr + 1;
    if ( ((__int64)v5->Ptr & 0x40) != 0 )
    {
      v31 = (unsigned int)SRWLock[7].Ptr;
      *v30 |= 0x40u;
      v32 = 1;
    }
    else
    {
      v31 = 5;
      *v30 &= ~0x40u;
      v32 = 0;
    }
    LOBYTE(v70) = v32;
    HIDWORD(SRWLock[17].Ptr) = v31;
    v71[0] = v31;
    CmTraceProvider::ContainerStateTransition::IoPriorityLimitComputeSystemJob<unsigned char &,unsigned long>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (unsigned __int8 *)&v70,
      v71);
    v33 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v33 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v33);
      *(_QWORD *)a2 = 0;
    }
    JobInformation = 0;
    if ( v32 != 0 )
    {
      LODWORD(JobInformation) = 1;
      HIDWORD(JobInformation) = v31;
    }
    v27 = NtSetInformationJobObject(SRWLock[175].Ptr, (JOBOBJECTINFOCLASS)48, &JobInformation, 8u);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v76 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v34 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v34 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v34);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    if ( v27 >= 0 )
      goto LABEL_162;
    v29 = 1793;
    goto LABEL_147;
  }
  v15 = v14 - 64;
  if ( v15 == 0 )
  {
    if ( SLOBYTE(v5->Ptr) >= 0 )
    {
      BYTE1(v70) = 8;
      HIDWORD(SRWLock[16].Ptr) &= ~0x80u;
      LOBYTE(SRWLock[18].Ptr) = 8;
      v24 = 0;
      v23 = 8;
      v25 = 8;
    }
    else
    {
      BYTE1(v70) = BYTE4(SRWLock[7].Ptr);
      v23 = BYTE1(v70);
      HIDWORD(SRWLock[16].Ptr) |= 0x80u;
      LOBYTE(SRWLock[18].Ptr) = BYTE1(v70);
      v24 = 1;
      v25 = v23;
    }
    LOBYTE(v70) = v24;
    CmTraceProvider::ContainerStateTransition::PagePriorityLimitComputeSystemJob<unsigned char &,unsigned char &>(
      (CmTraceProvider::ContainerStateTransition *)v87,
      (unsigned __int8 *)&v70,
      (unsigned __int8 *)&v70 + 1);
    v26 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v26 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v26);
      *(_QWORD *)a2 = 0;
      v23 = v25;
    }
    JobInformation = 0;
    if ( v24 != 0 )
    {
      LODWORD(JobInformation) = 1;
      HIDWORD(JobInformation) = v23;
    }
    v27 = NtSetInformationJobObject(SRWLock[175].Ptr, (JOBOBJECTINFOCLASS)49, &JobInformation, 8u);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v75 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v28 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_DWORD *)(v28 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v28);
      }
      *(_QWORD *)a2 = SRWLock;
    }
    if ( v27 >= 0 )
      goto LABEL_162;
    v29 = 1852;
    goto LABEL_147;
  }
  if ( v15 != 128 )
  {
    v16 = -2147418113;
    v17 = 1928;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v16,
      v70);
LABEL_149:
    v87[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v87);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v87);
    return (unsigned int)v16;
  }
  if ( ((__int64)v5->Ptr & 0x100) != 0 )
  {
    BYTE1(v70) = BYTE5(SRWLock[7].Ptr);
    v18 = BYTE1(v70);
    NumProcessors = Csl::GetNumProcessors(v8);
    if ( BYTE1(v70) < NumProcessors )
      v20 = NumProcessors - BYTE1(v70);
    else
      v20 = NumProcessors > 1;
    v71[0] = v20;
    HIDWORD(SRWLock[16].Ptr) |= 0x100u;
    BYTE1(SRWLock[18].Ptr) = v18;
  }
  else
  {
    HIDWORD(SRWLock[16].Ptr) &= ~0x100u;
    BYTE1(SRWLock[18].Ptr) = 0;
    v20 = 0;
    v71[0] = 0;
    BYTE1(v70) = 0;
  }
  LOBYTE(v70) = BYTE1(LODWORD(v5->Ptr)) & 1;
  CmTraceProvider::ContainerStateTransition::ParkComputeSystemCores<bool,unsigned char &,unsigned long &>(
    (CmTraceProvider::ContainerStateTransition *)v87,
    (bool *)&v70,
    (char *)&v70 + 1,
    v71);
  v21 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 != 0 )
  {
    *(_DWORD *)(v21 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v21);
    *(_QWORD *)a2 = 0;
  }
  v16 = Container::Manager::Hcs::ComputeSystem::ParkCores(
          (Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr,
          v20);
  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v74 )
  {
    if ( SRWLock != nullptr )
    {
      LODWORD(SRWLock[1].Ptr) = 0;
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  else
  {
    v22 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_DWORD *)(v22 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v22);
    }
    *(_QWORD *)a2 = SRWLock;
  }
  if ( v16 < 0 )
  {
    v17 = 1921;
    goto LABEL_27;
  }
LABEL_162:
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v87,
    0);
  v87[0] = &CmTraceProvider::ContainerStateTransition::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v87);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v87);
  return 0;
}

// ==================== 0x1800f8fc8: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::SetDesiredState(Container::Manager::Core::Details::ComputeSystemState const &) ====================
// [Hex-Rays returned None]

// ==================== 0x1800f903c: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::SetDesiredStateLocked(Container::Manager::Core::Details::ComputeSystemState const &,bool) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::SetDesiredStateLocked(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  char v7; // dl
  bool v8; // zf
  unsigned int v9; // r8d
  const char *v10; // r9
  __int128 v11; // xmm1
  __int128 v13; // [rsp+20h] [rbp-20h]
  unsigned int v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( a4 == 0
    && (*(_DWORD *)(a1 + 16) == 5
     || Container::Manager::Hcs::ComputeSystem::HasCrashed(*(Container::Manager::Hcs::ComputeSystem **)(a1 + 160))) )
  {
    *(_QWORD *)&v13 = 0;
    WORD4(v13) = 0;
    HIDWORD(v13) = 5;
    *(_OWORD *)a2 = v13;
    LOWORD(v14) = 8;
    *(_QWORD *)(a2 + 16) = v14;
    *(_DWORD *)(a2 + 24) = 0;
    *(_BYTE *)(a2 + 28) = 1;
  }
  else
  {
    *(_OWORD *)(a1 + 44) = *(_OWORD *)a3;
    *(_QWORD *)(a1 + 60) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(a1 + 68) = *(_DWORD *)(a3 + 24);
    if ( *(_DWORD *)(a1 + 16) != *(_DWORD *)(a1 + 44)
      || *(_DWORD *)(a1 + 20) != *(_DWORD *)(a1 + 48)
      || *(_BYTE *)(a1 + 24) != *(_BYTE *)(a1 + 52)
      || *(_BYTE *)(a1 + 25) != *(_BYTE *)(a1 + 53)
      || *(_DWORD *)(a1 + 28) != *(_DWORD *)(a1 + 56)
      || *(_BYTE *)(a1 + 32) != *(_BYTE *)(a1 + 60)
      || *(_BYTE *)(a1 + 33) != *(_BYTE *)(a1 + 61)
      || ((v7 = *(_BYTE *)(a1 + 40)) == 0 || *(_BYTE *)(a1 + 68) == 0
        ? (v8 = v7 == *(_BYTE *)(a1 + 68))
        : (v8 = *(_DWORD *)(a1 + 36) == *(_DWORD *)(a1 + 64)),
          !v8) )
    {
      if ( !SetEvent(*(HANDLE *)(a1 + 112)) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v9, v10);
    }
    v11 = *(_OWORD *)(a1 + 144);
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(a2 + 16) = v11;
  }
  return a2;
}

// ==================== 0x1800f9190: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Start(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Start(
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *this)
{
  wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *v1; // rbx
  HANDLE Thread; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *)((char *)this + 96);
  Thread = CreateThread(
             nullptr,
             0,
             Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::StateTransitionThread,
             this,
             0,
             nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v1,
    Thread);
  if ( ((*(_QWORD *)v1 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x112,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
             v3);
}

// ==================== 0x1800f9480: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::StateTransitionThread(void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::StateTransitionThread(
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *Parameter)
{
  __int32 v2; // eax

  while ( 1 )
  {
    v2 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::WaitForStateTransitionThreadEvent(
           Parameter,
           (enum Container::Manager::Core::Details::ComputeSystemStateTransitionEngineEvent)3)
       - 1;
    if ( v2 == 0 )
      break;
    if ( v2 == 1 )
      Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::PerformAllStateTransitions((PSRWLOCK)Parameter);
  }
  return 0;
}

// ==================== 0x1800f9a00: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Terminate(bool) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Terminate(
        PSRWLOCK SRWLock,
        char a2,
        bool a3)
{
  int Ptr; // ebx
  int v6; // ebx
  PSRWLOCK v7; // rbx
  _QWORD *v8; // rax
  char *v9; // rdi
  int *v10; // rcx
  int v11; // eax
  void *v12; // rdi
  int *v13; // rbx
  void *v14; // rbx
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v17[5]; // [rsp+24h] [rbp-DCh] BYREF
  utl::_RefCountBase *v18; // [rsp+38h] [rbp-C8h]
  int *v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  Ptr = (int)SRWLock[23].Ptr;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "ContainerTerminationStateTransition",
    a3);
  v20[0] = &CmTraceProvider::ContainerTerminationStateTransition::`vftable';
  CmTraceProvider::ContainerTerminationStateTransition::StartActivity(
    (CmTraceProvider::ContainerTerminationStateTransition *)v20,
    (const _GUID *)&SRWLock[21],
    Ptr,
    a2);
  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  if ( LODWORD(SRWLock[2].Ptr) == 0 )
  {
    if ( HIDWORD(SRWLock[5].Ptr) == 0 )
    {
      v6 = -2147019873;
LABEL_22:
      LODWORD(SRWLock[1].Ptr) = 0;
      ReleaseSRWLockExclusive(SRWLock);
      goto LABEL_34;
    }
    v16 = 0;
    v17[0] = -2147467259;
    v7 = SRWLock + 9;
    v19 = &v16;
    v8 = SRWLock[10].Ptr;
    if ( v8 == SRWLock[11].Ptr )
    {
      v9 = (char *)((char *)&v19 - (char *)v7->Ptr);
      if ( !utl::vector<Container::Manager::Core::Details::Layer const *,utl::allocator<Container::Manager::Core::Details::Layer const *>>::_Grow((utl::vector<Container::Manager::Core::Details::Layer const *, class utl::allocator<Container::Manager::Core::Details::Layer const *>> *)&SRWLock[9]) )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x203,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
          (const char *)0x8007000ELL,
          v16);
        goto LABEL_22;
      }
      v10 = &v16;
      if ( v9 < (PVOID)((char *)SRWLock[10].Ptr - (char *)SRWLock[9].Ptr) )
        v10 = *(int **)((char *)v7->Ptr + (unsigned __int64)v9);
      *(_QWORD *)SRWLock[10].Ptr = v10;
    }
    else
    {
      *v8 = &v16;
    }
    SRWLock[10].Ptr = (char *)SRWLock[10].Ptr + 8;
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(SRWLock);
    wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)&v16);
    if ( v17[0] < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
        (const char *)v17[0],
        v16);
      v6 = -2147019873;
      goto LABEL_34;
    }
    AcquireSRWLockExclusive(SRWLock);
    GetCurrentThreadId();
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  ReleaseSRWLockExclusive(SRWLock);
  if ( a2 == 0
    && Container::Manager::Hcs::ComputeSystem::HasCrashed((Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr) )
  {
    wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(*((_QWORD *)SRWLock[179].Ptr + 1) + 4LL));
  }
  *(__m128i *)&v17[1] = 0;
  v18 = nullptr;
  v11 = Container::Manager::Hcs::ComputeSystem::TerminateAsync(
          (Container::Manager::Hcs::ComputeSystem *)SRWLock[20].Ptr,
          (Csl::AsyncOperation<void> *)&v17[1]);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v11,
      v16);
    Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v17[1]);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
LABEL_19:
    v12 = *(void **)&v17[1];
    if ( *(_QWORD *)&v17[1] != 0 )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(*(Csl::Details::AsyncOperationImpl<void> **)&v17[1]);
      operator delete(v12, (const std::nothrow_t *)0x30);
    }
    goto LABEL_34;
  }
  v13 = *(int **)&v17[3];
  if ( !wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(*(_QWORD *)&v17[3] + 4LL)) )
  {
    v6 = -2147023436;
    goto LABEL_26;
  }
  v6 = *v13;
  if ( v6 < 0 )
  {
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      (const char *)(unsigned int)v6,
      v16);
    Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v17[1]);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
    goto LABEL_19;
  }
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
    0);
  Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v17[1]);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  v14 = *(void **)&v17[1];
  if ( *(_QWORD *)&v17[1] != 0 )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(*(Csl::Details::AsyncOperationImpl<void> **)&v17[1]);
    operator delete(v14, (const std::nothrow_t *)0x30);
  }
  v6 = 0;
LABEL_34:
  v20[0] = &CmTraceProvider::ContainerTerminationStateTransition::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
  return (unsigned int)v6;
}

// ==================== 0x1800fa1c0: Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::WaitForStateTransitionThreadEvent(Container::Manager::Core::Details::ComputeSystemStateTransitionEngineEvent) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::WaitForStateTransitionThreadEvent(
        Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *this,
        unsigned int a2)
{
  __int64 v2; // r10
  const char *v3; // r9
  int v5; // ecx
  int v6; // edx
  void *v7; // rcx
  DWORD v8; // eax
  const char *v9; // r9
  _DWORD v11[4]; // [rsp+28h] [rbp-40h]
  HANDLE Handles[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = 0;
  v13 = 0;
  v3 = (const char *)a2;
  *(_OWORD *)Handles = 0;
  if ( a2 != 0 )
  {
    do
    {
      _BitScanForward((unsigned int *)&v5, (unsigned int)v3);
      v6 = 1 << v5;
      switch ( 1 << v5 )
      {
        case 1:
          v7 = *((void **)this + 13);
          break;
        case 2:
          v7 = *((void **)this + 14);
          break;
        case 4:
          v7 = *((void **)this + 15);
          break;
        default:
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x2C1,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
            v3);
      }
      v11[v2] = v6;
      Handles[v2] = v7;
      v2 = (unsigned int)(v2 + 1);
      v3 = (const char *)(~v6 & (unsigned int)v3);
    }
    while ( (_DWORD)v3 != 0 );
  }
  v8 = WaitForMultipleObjects(v2, Handles, false, 0xFFFFFFFF);
  if ( v8 >= 0x40 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\engine.cpp",
      v9);
  return (unsigned int)v11[v8];
}


// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/StoreAppInstaller.c
// Functions: 11

// ==================== 0x14000c678: Sandbox::Server::StoreAppInstaller::~StoreAppInstaller(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Server::StoreAppInstaller::~StoreAppInstaller(Sandbox::Server::StoreAppInstaller *this)
{
  _DWORD *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  AtlThunkData_t *v5; // rcx
  _Thrd_t v6; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 120) = -2147023901;
  v2 = (_DWORD *)((char *)this + 484);
  *v2 = 1;
  WakeByAddressAll(v2);
  if ( *((_DWORD *)this + 34) != 0 )
  {
    if ( *((_DWORD *)this + 34) == _Thrd_id() )
    {
      std::_Throw_Cpp_error(5);
      __debugbreak();
    }
    v6 = *((_Thrd_t *)this + 8);
    if ( _Thrd_join(&v6, nullptr) != 0 )
    {
      std::_Throw_Cpp_error(2);
      __debugbreak();
    }
    *((__m128i *)this + 8) = (__m128i)0LL;
  }
  *((_QWORD *)this + 18) = &DisposableVmProvider::StoreAppInstallation::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Sandbox::Server::StoreAppInstaller *)((char *)this + 144));
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Sandbox::Server::StoreAppInstaller *)((char *)this + 144));
  if ( *((_DWORD *)this + 34) != 0 )
  {
    _o_terminate();
    __debugbreak();
  }
  v3 = *((void **)this + 15);
  if ( v3 != nullptr )
    LocalFree(v3);
  v4 = *((void **)this + 12);
  if ( v4 != nullptr )
    DeleteObject(v4);
  v5 = *((AtlThunkData_t **)this + 6);
  if ( v5 != nullptr )
    AtlThunk_FreeData(v5);
}

// ==================== 0x14001e720: Sandbox::Server::StoreAppInstaller::GetInstallStateFromAppInstallItem(Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem> const &,Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Sandbox::Server::StoreAppInstaller::GetInstallStateFromAppInstallItem(
        Sandbox::Server::StoreAppInstaller *this,
        const Microsoft::WRL::ComPtr<struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem> *a2,
        Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState *a3)
{
  int v4; // eax
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v4 = (*(__int64 (**)(void))(**(_QWORD **)a2 + 80LL))();
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1DE,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
        (const char *)(unsigned int)v4,
        v8);
    v5 = (*(__int64 (__fastcall **)(_QWORD, Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState *))(MEMORY[0] + 48LL))(
           0,
           a3);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E0,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
        (const char *)(unsigned int)v5,
        v8);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E3,
                           (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x14001e88c: Sandbox::Server::StoreAppInstaller::Initialize(DisposableVmProvider::WindowsSandboxExe const &) ====================
__int64 __fastcall Sandbox::Server::StoreAppInstaller::Initialize(
        Sandbox::Server::StoreAppInstaller *this,
        const DisposableVmProvider::WindowsSandboxExe *a2)
{
  int v4; // eax
  bool v5; // r8
  __int64 v6; // rbx
  HKEY v7; // rdx
  __int64 v8; // rax
  __int128 v9; // xmm0
  RTL_SRWLOCK *v10; // rcx
  int value_dword; // eax
  unsigned int v12; // r8d
  bool v13; // di
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v16[34]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+140h] [rbp+40h]
  _QWORD v18[42]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v19[42]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+348h]

  v4 = Sandbox::Server::ProgressWindow::Create((Sandbox::Server::StoreAppInstaller *)((char *)this + 8));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)v4,
      (int)SRWLock[0]);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16,
    "StoreAppInstallation",
    v5);
  v6 = *((_QWORD *)a2 + 34);
  v16[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    v16,
    SRWLock);
  v8 = v17;
  v9 = *(_OWORD *)(v6 + 8);
  v10 = SRWLock[0];
  *(_BYTE *)(v17 + 4) = 1;
  *(__int128 *)(v8 + 24) = v9;
  if ( v10 != nullptr )
    ReleaseSRWLockExclusive(v10);
  LODWORD(SRWLock[0]) = 0;
  value_dword = wil::reg::get_value_dword_nothrow<unsigned long,0>(
                  (wil::reg *)v10,
                  v7,
                  L"InstallStoreAppInBackground",
                  (const wchar_t *)SRWLock,
                  (unsigned int *)SRWLock[0]);
  if ( value_dword >= 0 )
  {
    v13 = LODWORD(SRWLock[0]) != 0;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x276,
      v12,
      (const char *)(unsigned int)value_dword,
      (int)SRWLock[0]);
    v13 = false;
  }
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18,
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16,
    false);
  v18[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19,
    (Sandbox::Server::StoreAppInstaller *)((char *)this + 144),
    *((_DWORD *)this + 114) != 0);
  v19[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (Sandbox::Server::StoreAppInstaller *)((char *)this + 144),
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
  v19[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
  v18[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
  *(_BYTE *)this = v13;
  v16[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
  return 0;
}

// ==================== 0x14001ea60: Sandbox::Server::StoreAppInstaller::InstallAndStartStoreApp(void) ====================
void __fastcall Sandbox::Server::StoreAppInstaller::InstallAndStartStoreApp(DWORD *this)
{
  int v2; // eax
  int started; // eax
  int *v4; // rbp
  const char *v5; // r9
  wil *v6; // rcx
  int v7; // eax
  int *v8; // rdx
  int v9[10]; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Sandbox::Server::StoreAppInstaller::InstallStoreAppWithUI((Sandbox::Server::StoreAppInstaller *)this);
  if ( v2 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB4,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
        (const char *)(unsigned int)v2,
        v9[8]);
    }
    catch ( ... )
    {
      v8 = v9;
      v4 = v8;
      wil::details::in1diag3::Log_CaughtException(
        *((wil::details::in1diag3 **)v8 + 5),
        (void *)0xBB,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
        v5);
      v7 = wil::ResultFromCaughtException(v6);
      PostThreadMessageW(*(_DWORD *)(*((_QWORD *)v4 + 6) + 4LL), 0x401u, v7, 0);
      return;
    }
  }
  started = Sandbox::Server::StoreAppInstaller::StartStoreApp(retaddr);
  if ( started < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB5,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)started,
      v9[8]);
  PostThreadMessageW(*(this + 1), 0x401u, 0, 0);
}

// ==================== 0x14001eae0: Sandbox::Server::StoreAppInstaller::InstallStoreApp(void) ====================
// Hidden C++ exception states: #wind=23
__int64 __fastcall Sandbox::Server::StoreAppInstaller::InstallStoreApp(
        Sandbox::Server::StoreAppInstaller *this,
        __int64 a2,
        bool a3)
{
  int v3; // edi
  HRESULT v5; // eax
  wil::details::in1diag3 *v6; // rcx
  HRESULT v7; // eax
  int v8; // edx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  __int64 v11; // rbx
  wil::details::in1diag3 *v12; // rcx
  __int64 (__fastcall *v13)(__int64, HSTRING, _QWORD, _QWORD); // rsi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  HRESULT v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  int v21; // eax
  int v22; // eax
  int InstallStateFromAppInstallItem; // eax
  int v24; // eax
  int v25; // edx
  unsigned int v26; // r8d
  unsigned __int64 v27; // rbx
  __int64 (__fastcall *v28)(unsigned __int64, HSTRING, _QWORD); // rsi
  HRESULT v29; // eax
  int v30; // edx
  unsigned int v31; // r8d
  int v32; // eax
  unsigned __int64 v33; // rcx
  _OWORD *v34; // rax
  _OWORD *v35; // rbx
  __int64 v36; // rax
  int v37; // eax
  wil::details::in1diag3 *v38; // rcx
  const char *v39; // r9
  int v40; // eax
  unsigned __int64 i; // rdx
  const char *v42; // r9
  int v43; // eax
  int v44; // eax
  int v45; // eax
  const char *v46; // r9
  struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus *v47; // rax
  unsigned int v48; // eax
  int v49; // edx
  int v50; // eax
  int v51; // edx
  int v52; // eax
  unsigned int v53; // r8d
  __int64 v54; // rcx
  __int64 *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  const char *v59; // r9
  unsigned int v61; // [rsp+20h] [rbp-298h]
  unsigned int CompareAddress; // [rsp+60h] [rbp-258h] BYREF
  enum Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState v63; // [rsp+64h] [rbp-254h] BYREF
  __int64 v64; // [rsp+68h] [rbp-250h] BYREF
  int v65; // [rsp+70h] [rbp-248h] BYREF
  char v66; // [rsp+74h] [rbp-244h]
  __int64 *v67; // [rsp+78h] [rbp-240h] BYREF
  unsigned __int64 UnbiasedTime; // [rsp+80h] [rbp-238h] BYREF
  unsigned __int64 v69; // [rsp+88h] [rbp-230h] BYREF
  __int64 v70; // [rsp+90h] [rbp-228h] BYREF
  __int64 v71; // [rsp+98h] [rbp-220h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-218h]
  __int64 v73; // [rsp+A8h] [rbp-210h] BYREF
  unsigned __int64 v74; // [rsp+B0h] [rbp-208h] BYREF
  __int128 v75; // [rsp+B8h] [rbp-200h]
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-1F0h] BYREF
  HSTRING string; // [rsp+E0h] [rbp-1D8h] BYREF
  HSTRING_HEADER v78; // [rsp+E8h] [rbp-1D0h] BYREF
  HSTRING v79; // [rsp+100h] [rbp-1B8h] BYREF
  HSTRING_HEADER v80; // [rsp+108h] [rbp-1B0h] BYREF
  HSTRING v81; // [rsp+120h] [rbp-198h] BYREF
  _QWORD v82[42]; // [rsp+130h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v82,
    "StoreAppInstallation",
    a3);
  v82[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
  DisposableVmProvider::StoreAppInstallation::StartActivity((DisposableVmProvider::StoreAppInstallation *)v82);
  v5 = CoInitializeEx(nullptr, 0);
  try
  {
    v6 = retaddr;
    if ( v5 < 0 )
      goto LABEL_67;
    v66 = 1;
    v64 = 0;
    string = nullptr;
    v7 = WindowsCreateStringReference(
           L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
           0x47u,
           &hstringHeader,
           &string);
    if ( v7 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7, v8, v9);
    }
    else
    {
      v64 = 0;
      UnbiasedTime = 0;
      v3 = RoActivateInstance(string, &UnbiasedTime);
      if ( v3 >= 0 )
      {
        v3 = (**(__int64 (__fastcall ***)(unsigned __int64, GUID *, __int64 *))UnbiasedTime)(
               UnbiasedTime,
               &GUID_95b24b17_e96a_4d0e_84e1_c8cb417a0178,
               &v64);
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)UnbiasedTime + 16LL))(UnbiasedTime);
      }
      v11 = v64;
      v12 = retaddr;
      if ( v3 >= 0 )
      {
        string = nullptr;
        v72 = 0;
        v13 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, _QWORD))(*(_QWORD *)v64 + 48LL);
        v79 = nullptr;
        v14 = -1;
        v15 = -1;
        do
          ++v15;
        while ( a9nsmxc3nb0hn[v15] != 0 );
        if ( v15 <= 0xFFFFFFFF )
        {
          if ( (int)v15 + 1 < (unsigned int)v15 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v15, v10);
            JUMPOUT(0x14001F4C6LL);
          }
          v16 = WindowsCreateStringReference(L"9NSMXC3NB0HN", v15, &v78, &v79);
          if ( v16 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
          }
          else
          {
            v61 = 0;
            v19 = v13(v11, v79, 0, 0);
            v20 = retaddr;
            if ( v19 >= 0 )
            {
              v79 = nullptr;
              wil::wait_for_completion<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *> *,Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>>>(
                &v71,
                v72);
              v65 = 0;
              v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v71 + 56LL))(v71, &v65);
              if ( v21 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x14A,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                  (const char *)(unsigned int)v21,
                  0);
              v67 = nullptr;
              v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v71 + 48LL))(v71, 0, &v67);
              if ( v22 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x14E,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                  (const char *)(unsigned int)v22,
                  0);
              v63 = 0;
              InstallStateFromAppInstallItem = Sandbox::Server::StoreAppInstaller::GetInstallStateFromAppInstallItem(
                                                 retaddr,
                                                 (const Microsoft::WRL::ComPtr<struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem> *)&v67,
                                                 &v63);
              if ( InstallStateFromAppInstallItem < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x151,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                  (const char *)(unsigned int)InstallStateFromAppInstallItem,
                  0);
              if ( v63 == 0 )
              {
                v69 = 0;
                v24 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int64 *))v64)(
                        v64,
                        &GUID_95b24b17_e96a_4d0e_84e1_c8cb417a0178,
                        &v69);
                if ( v24 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x158,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    (const char *)(unsigned int)v24,
                    0);
                v27 = v69;
                v28 = *(__int64 (__fastcall **)(unsigned __int64, HSTRING, _QWORD))(*(_QWORD *)v69 + 104LL);
                v81 = nullptr;
                do
                  ++v14;
                while ( a9nsmxc3nb0hn[v14] != 0 );
                if ( v14 > 0xFFFFFFFF )
                {
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v25, v26);
                  goto LABEL_79;
                }
                if ( (int)v14 + 1 < (unsigned int)v14 )
                {
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v25, v26);
                  __debugbreak();
                }
                v29 = WindowsCreateStringReference(L"9NSMXC3NB0HN", v14, &v80, &v81);
                if ( v29 < 0 )
                {
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29, v30, v31);
                  __debugbreak();
                }
                v32 = v28(v27, v81, 0);
                if ( v32 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x15C,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    (const char *)(unsigned int)v32,
                    0);
                v81 = nullptr;
                v33 = v69;
                if ( v69 != 0 )
                {
                  v69 = 0;
                  (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v33 + 16LL))(v33);
                }
              }
              *(_QWORD *)&v75 = this;
              *((_QWORD *)&v75 + 1) = Sandbox::Server::StoreAppInstaller::InstallationStatusChangedCallback;
              v34 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
              v35 = v34;
              if ( v34 != nullptr )
              {
                *(_QWORD *)v34 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *> *>::`vftable';
                *((_DWORD *)v34 + 3) = 1;
                *(_QWORD *)v34 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::`vftable';
                if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
                  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                       + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
                v35[1] = v75;
                *(_QWORD *)v35 = &??_7?$DelegateInvokeHelper_U?$ITypedEventHandler_PEAVAppInstallItem_InstallControl_Preview_Store_ApplicationModel_Windows__PEAUIInspectable___Foundation_Windows__V<lambda_1>_?1???$Callback_U?$ITypedEventHandler_PEAVAppInstallItem_InstallControl_Preview_Store_ApplicationModel_Windows__PEAUIInspectable___Foundation_Windows__VStoreAppInstaller_Server_Sandbox__PEAUIAppInstallItem_InstallControl_Preview_Store_ApplicationModel_3_PEAUIInspectable___WRL_Microsoft__YA?AV?$ComPtr_U?$ITypedEventHandler_PEAVAppInstallItem_InstallControl_Preview_Store_ApplicationModel_Windows__PEAUIInspectable___Foundation_Windows___56_PEAVStoreAppInstaller_Server_Sandbox__P889Sandbox__EAAJPEAUIAppInstallItem_InstallControl_Preview_Store_ApplicationModel_3_PEAUIInspectable___Z_Z_$0?0PEAUIAppInstallItem_InstallControl_Preview_Store_ApplicationModel_3_PEAUIInspectable___?$DelegateArgTraits_P8?$ITypedEventHandler_impl_U?$AggregateType_PEAVAppInstallItem_InstallControl_Preview_Store_ApplicationModel_Windows__PEAUIAppInstallItem_23456__Internal_Foundation_Windows__PEAUIInspectable___Foundation_Windows__EAAJPEAUIAppInstallItem_InstallControl_Preview_Store_ApplicationModel_3_PEAUIInspectable___Z_Details_WRL_Microsoft__6B_;
              }
              else
              {
                v35 = nullptr;
              }
              *(_QWORD *)&v75 = v35;
              v73 = 0;
              v36 = *v67;
              if ( *(_BYTE *)this == 0 )
              {
                v40 = (*(__int64 (__fastcall **)(__int64 *, _OWORD *, __int64 *))(v36 + 128))(v67, v35, &v73);
                if ( v40 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x172,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    (const char *)(unsigned int)v40,
                    v61);
                UnbiasedTime = 0;
                QueryUnbiasedInterruptTime(&UnbiasedTime);
                for ( i = 0; *((_DWORD *)this + 121) == 0 && i < 0x493E0; i = (v69 - UnbiasedTime) / 0x2710 )
                {
                  CompareAddress = 0;
                  if ( !WaitOnAddress((char *)this + 484, &CompareAddress, 4u, 300000 - i) )
                  {
                    if ( GetLastError() != 1460 )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0xBF6,
                        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
                        v42);
                    goto LABEL_45;
                  }
                  v69 = 0;
                  QueryUnbiasedInterruptTime(&v69);
                }
                goto LABEL_45;
              }
              v37 = (*(__int64 (__fastcall **)(__int64 *, _OWORD *, __int64 *))(v36 + 112))(v67, v35, &v73);
              v38 = retaddr;
              if ( v37 >= 0 )
              {
                while ( *((_DWORD *)this + 121) == 0 )
                {
                  CompareAddress = 0;
                  if ( !WaitOnAddress((char *)this + 484, &CompareAddress, 4u, 0xFFFFFFFF) )
                  {
                    if ( GetLastError() != 1460 )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0xBF6,
                        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
                        v39);
                    break;
                  }
                }
LABEL_45:
                v70 = 0;
                v43 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v67 + 80))(v67, &v70);
                if ( v43 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x177,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    (const char *)(unsigned int)v43,
                    v61);
                v44 = (*(__int64 (__fastcall **)(__int64, enum Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState *))(*(_QWORD *)v70 + 48LL))(
                        v70,
                        &v63);
                if ( v44 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x179,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    (const char *)(unsigned int)v44,
                    v61);
                v74 = 0;
                v45 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v70 + 64LL))(v70, &v74);
                if ( v45 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x17C,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    (const char *)(unsigned int)v45,
                    v61);
                DisposableVmProvider::StoreAppInstallation::StoreAppInstallationFinalStatus<enum Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &,unsigned __int64 &>(
                  (DisposableVmProvider::StoreAppInstallation *)v82,
                  &v63,
                  &v74);
                v46 = (const char *)*((unsigned int *)this + 120);
                if ( (int)v46 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x181,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    v46,
                    v61);
                if ( v63 != 6 )
                {
                  CompareAddress = 0;
                  v47 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus>::operator->((Microsoft::WRL::ComPtr<struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus> *)&v70);
                  v48 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus *, unsigned int *))(*(_QWORD *)v47 + 80LL))(
                          v47,
                          &CompareAddress);
                  v50 = wil::verify_hresult<long>((wil *)v48, v49);
                  if ( v50 >= 0 )
                  {
                    v52 = wil::verify_hresult<long>((wil *)CompareAddress, v51);
                    if ( v52 < 0 )
                      wil::details::in1diag3::Throw_Hr(
                        retaddr,
                        (void *)0x189,
                        (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                        (const char *)(unsigned int)v52,
                        v61);
                    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x18C, v53, (const char *)0x5B4, v61);
                  }
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x188,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                    (const char *)(unsigned int)v50,
                    v61);
                }
                wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v82,
                  0);
                v54 = v70;
                if ( v70 != 0 )
                {
                  v70 = 0;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                }
                if ( v35 != nullptr )
                  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v35 + 16LL))(v35);
                v55 = v67;
                if ( v67 != nullptr )
                {
                  v67 = nullptr;
                  (*(void (__fastcall **)(__int64 *))(*v55 + 16))(v55);
                }
                v56 = v71;
                if ( v71 != 0 )
                {
                  v71 = 0;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
                }
                v57 = v72;
                if ( v72 != 0 )
                {
                  v72 = 0;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
                }
                v58 = v64;
                if ( v64 != 0 )
                {
                  v64 = 0;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
                }
                CoUninitialize();
                v82[0] = &DisposableVmProvider::StoreAppInstallation::`vftable';
                wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v82);
                wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v82);
                return 0;
              }
LABEL_79:
              wil::details::in1diag3::Throw_Hr(
                v38,
                (void *)0x16C,
                (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                (const char *)(unsigned int)v37,
                v61);
            }
          }
          wil::details::in1diag3::Throw_Hr(
            v20,
            (void *)0x143,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
            (const char *)(unsigned int)v19,
            v61);
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v15, v10);
LABEL_67:
        wil::details::in1diag3::Throw_Hr(
          v6,
          (void *)0x128B,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
          (const char *)(unsigned int)v5,
          v61);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x137,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)v3,
      v61);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x192,
                           (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                           v59);
  }
}

// ==================== 0x14001f4d0: Sandbox::Server::StoreAppInstaller::InstallStoreAppWithUI(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Server::StoreAppInstaller::InstallStoreAppWithUI(Sandbox::Server::StoreAppInstaller *this)
{
  Sandbox::Server::ProgressWindow *v2; // r14
  int v3; // eax
  __int64 v4; // rdx
  bool v5; // r8
  int v6; // edi
  int v7; // eax
  _QWORD *v8; // rdx
  __int64 v9; // rdx
  const wchar_t **v10; // rax
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v2 = (Sandbox::Server::StoreAppInstaller *)((char *)this + 8);
  v3 = Sandbox::Server::ProgressWindow::Show((Sandbox::Server::StoreAppInstaller *)((char *)this + 8));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x107,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)v3,
      v15);
  v6 = Sandbox::Server::StoreAppInstaller::InstallStoreApp(this, v4, v5);
  v7 = Sandbox::Server::ProgressWindow::Hide(v2);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x244,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)v7,
      v15);
  try
  {
    if ( v6 == -2147012889 || v6 == -2145123272 )
    {
      v9 = 2204;
    }
    else
    {
      if ( v6 >= 0 )
      {
LABEL_12:
        if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147023901 )
        {
          v11 = Sandbox::Common::SetInstallStoreAppInBackground((Sandbox::Common *)0x80000000LL, (bool)v8);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x111,
              (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
              (const char *)(unsigned int)v11,
              v15);
        }
        v12 = Sandbox::Server::ProgressWindow::Hide(v2);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x114,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
            (const char *)(unsigned int)v12,
            v15);
        if ( v6 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x115,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
            (const char *)(unsigned int)v6,
            v15);
        return 0;
      }
      v9 = 2203;
    }
    v10 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                              (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v17,
                              (const wchar_t *)v9);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr(
      (Sandbox::Server::StoreAppInstaller *)((char *)this + 112),
      *v10,
      v6);
    v8 = (_QWORD *)(v17 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x119,
                           (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                           v13);
  }
}

// ==================== 0x14001f640: Sandbox::Server::StoreAppInstaller::InstallationStatusChangedCallback(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem *,IInspectable *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Server::StoreAppInstaller::InstallationStatusChangedCallback(
        Sandbox::Server::StoreAppInstaller *this,
        struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem *a2,
        IInspectable *a3)
{
  int InstallStateFromAppInstallItem; // edi
  Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState v7; // [rsp+38h] [rbp+10h] BYREF
  struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem *v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  v8 = a2;
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem *))(*(_QWORD *)a2 + 8LL))(a2);
  InstallStateFromAppInstallItem = Sandbox::Server::StoreAppInstaller::GetInstallStateFromAppInstallItem(
                                     this,
                                     (const Microsoft::WRL::ComPtr<struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem> *)&v8,
                                     &v7);
  if ( a2 != nullptr )
  {
    v8 = nullptr;
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( InstallStateFromAppInstallItem < 0 || ((v7 - 6) & 0xFFFFFFFC) == 0 && v7 != 8 )
  {
    *((_DWORD *)this + 120) = InstallStateFromAppInstallItem;
    *((_DWORD *)this + 121) = 1;
    WakeByAddressAll((char *)this + 484);
  }
  return 0;
}

// ==================== 0x14001f75c: Sandbox::Server::StoreAppInstaller::IsStoreAppInstalled(bool &) ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall Sandbox::Server::StoreAppInstaller::IsStoreAppInstalled(
        Sandbox::Server::StoreAppInstaller *this,
        bool *a2)
{
  int v2; // edi
  HRESULT v4; // eax
  wil::details::in1diag3 *v5; // rcx
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  __int64 v10; // rbx
  wil::details::in1diag3 *v11; // rcx
  __int64 (__fastcall *v12)(__int64, _QWORD, HSTRING, __int64 *); // rdi
  unsigned __int64 v13; // rdx
  HRESULT v14; // eax
  int v15; // edx
  unsigned int v16; // r8d
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  const char *v24; // r9
  int v26; // [rsp+20h] [rbp-78h]
  _BYTE v27[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v28; // [rsp+38h] [rbp-60h] BYREF
  __int64 v29; // [rsp+40h] [rbp-58h] BYREF
  char v30; // [rsp+48h] [rbp-50h]
  __int64 v31; // [rsp+50h] [rbp-48h] BYREF
  __int64 v32; // [rsp+58h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-38h] BYREF
  HSTRING string; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = CoInitializeEx(nullptr, 0);
  try
  {
    v5 = retaddr;
    if ( v4 < 0 )
      goto LABEL_23;
    v30 = 1;
    v28 = 0;
    string = nullptr;
    v6 = WindowsCreateStringReference(L"Windows.Management.Deployment.PackageManager", 0x2Cu, &hstringHeader, &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
    }
    else
    {
      v28 = 0;
      v29 = 0;
      v2 = RoActivateInstance(string, &v29);
      if ( v2 >= 0 )
      {
        v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v29)(
               v29,
               &GUID_9a7d4b65_5e8f_4fc7_a2e5_7f6925cb8b53,
               &v28);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      v10 = v28;
      v11 = retaddr;
      if ( v2 >= 0 )
      {
        v32 = 0;
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v28 + 160LL);
        string = nullptr;
        v13 = -1;
        do
          ++v13;
        while ( aMicrosoftwindo[v13] != 0 );
        if ( v13 <= 0xFFFFFFFF )
        {
          if ( (int)v13 + 1 < (unsigned int)v13 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v13, v9);
            JUMPOUT(0x14001FAA1LL);
          }
          v14 = WindowsCreateStringReference(
                  L"MicrosoftWindows.WindowsSandbox_cw5n1h2txyewy",
                  v13,
                  &hstringHeader,
                  &string);
          if ( v14 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v16);
          }
          else
          {
            v17 = v12(v10, 0, string, &v32);
            v18 = retaddr;
            if ( v17 >= 0 )
            {
              v31 = 0;
              v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 48LL))(v32, &v31);
              if ( v19 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0xE6,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                  (const char *)(unsigned int)v19,
                  v26);
              v27[0] = 0;
              v20 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v31 + 56LL))(v31, v27);
              if ( v20 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0xE9,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                  (const char *)(unsigned int)v20,
                  v26);
              *a2 = v27[0] != 0;
              v21 = v31;
              if ( v31 != 0 )
              {
                v31 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
              }
              v22 = v32;
              if ( v32 != 0 )
              {
                v32 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
              v23 = v28;
              if ( v28 != 0 )
              {
                v28 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              }
              CoUninitialize();
              return 0;
            }
          }
          wil::details::in1diag3::Throw_Hr(
            v18,
            (void *)0xE2,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
            (const char *)(unsigned int)v17,
            v26);
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v13, v9);
LABEL_23:
        wil::details::in1diag3::Throw_Hr(
          v5,
          (void *)0x128B,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
          (const char *)(unsigned int)v4,
          v26);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v11,
      (void *)0xDB,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)v2,
      v26);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEF,
                           (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                           v24);
  }
}

// ==================== 0x14001fd94: Sandbox::Server::StoreAppInstaller::RunMessageLoop(void) ====================
__int64 __fastcall Sandbox::Server::StoreAppInstaller::RunMessageLoop(HWND *this)
{
  const char *v2; // r9
  const char *v4; // r9
  __int64 v5; // rdx
  struct tagMSG Msg; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v8; // [rsp+68h] [rbp+10h]

  memset(&Msg, 0, sizeof(Msg));
  while ( GetMessageW(&Msg, nullptr, 0, 0) )
  {
    if ( Msg.message == 1025 )
    {
      if ( !DestroyWindow(*(this + 2)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x8F,
          (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
          v2);
      if ( SLODWORD(Msg.wParam) < 0 )
      {
        try
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x92,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
            (const char *)Msg.wParam,
            (int)Msg.hwnd);
        }
        catch ( ... )
        {
          *(_DWORD *)(v5 + 104) = wil::details::in1diag3::Return_CaughtException(
                                    retaddr,
                                    (void *)0x9D,
                                    (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                                    v4);
          return v8;
        }
      }
      return 0;
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  return 0;
}

// ==================== 0x14001fe60: Sandbox::Server::StoreAppInstaller::Start(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Sandbox::Server::StoreAppInstaller::Start(Sandbox::Server::StoreAppInstaller *this)
{
  int IsStoreAppInstalled; // eax
  int started; // eax
  Sandbox::Server::StoreAppInstaller *v5; // rax
  int v6; // eax
  std::thread *v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+20h] [rbp-28h]
  _QWORD v11[2]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Sandbox::Server::StoreAppInstaller *v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 (__fastcall *v14)(Sandbox::Server::StoreAppInstaller *, __int64, bool); // [rsp+60h] [rbp+18h] BYREF

  LOBYTE(v13) = 0;
  IsStoreAppInstalled = Sandbox::Server::StoreAppInstaller::IsStoreAppInstalled(this, (bool *)&v13);
  if ( IsStoreAppInstalled < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)IsStoreAppInstalled,
      v9);
  if ( (_BYTE)v13 != 0 )
  {
    started = Sandbox::Server::StoreAppInstaller::StartStoreApp(retaddr);
    if ( started < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
        (const char *)(unsigned int)started,
        v9);
    return 0;
  }
  if ( *(_BYTE *)this != 0 )
  {
    v13 = this;
    v14 = Sandbox::Server::StoreAppInstaller::InstallStoreApp;
    v7 = (std::thread *)??$?0P8StoreAppInstaller_Server_Sandbox__EAAJX_EPEAV012_$0A__thread_std__QEAA_$$QEAP8StoreAppInstaller_Server_Sandbox__EAAJX_E$$QEAPEAV234__Z(
                          (__int64)v11,
                          &v14,
                          &v13);
    std::thread::operator=((Sandbox::Server::StoreAppInstaller *)((char *)this + 128), v7);
    std::thread::~thread((std::thread *)v11);
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x6B, v8, (const char *)0x4DE, v9);
  }
  v5 = (Sandbox::Server::StoreAppInstaller *)operator new(0x10u);
  *(_QWORD *)v5 = this;
  *((_QWORD *)v5 + 1) = Sandbox::Server::StoreAppInstaller::InstallAndStartStoreApp;
  v13 = v5;
  v11[0] = _o__beginthreadex(
             0,
             0,
             ??$_Invoke_V?$tuple_P8StoreAppInstaller_Server_Sandbox__EAAXX_EPEAV123__std__$0A_$00_thread_std__CAIPEAX_Z,
             v5,
             0,
             &v11[1]);
  if ( v11[0] == 0 )
  {
LABEL_11:
    LODWORD(v11[1]) = 0;
    std::_Throw_Cpp_error(6);
    return (unsigned int)v13;
  }
  if ( *((_DWORD *)this + 34) != 0 )
  {
    _o_terminate();
    goto LABEL_11;
  }
  *((_OWORD *)this + 8) = *(_OWORD *)v11;
  v6 = Sandbox::Server::StoreAppInstaller::RunMessageLoop((HWND *)this);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      (const char *)(unsigned int)v6,
      v10);
  return 0;
}

// ==================== 0x140020128: Sandbox::Server::StoreAppInstaller::StartStoreApp(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Sandbox::Server::StoreAppInstaller::StartStoreApp(Sandbox::Server::StoreAppInstaller *this)
{
  const wchar_t *CommandLineW; // rax
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 first_of; // rax
  unsigned __int64 v6; // rcx
  const wchar_t *v7; // rax
  const WCHAR *v8; // rax
  const char *v9; // r9
  const char *v10; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v13; // [rsp+A0h] [rbp-78h] BYREF
  unsigned __int64 v14; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v15; // [rsp+B8h] [rbp-60h]
  __int128 v16; // [rsp+C0h] [rbp-58h] BYREF
  __m128i v17; // [rsp+D0h] [rbp-48h]
  _QWORD v18[4]; // [rsp+E0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.fMask = 1024;
  pExecInfo.lpVerb = L"open";
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = L"WindowsSandboxRemoteSession.exe";
  pExecInfo.cbSize = 112;
  CommandLineW = GetCommandLineW();
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v2 = -1;
  v3 = -1;
  do
    ++v3;
  while ( CommandLineW[v3] != 0 );
  try
  {
    std::wstring::_Construct<1,wchar_t const *>(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v13,
      CommandLineW,
      v3);
    v16 = 0;
    v17 = (__m128i)_xmm;
    LOWORD(v16) = 0;
    first_of = std::wstring::find_first_of(
                 (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v13,
                 L" ",
                 v4);
    if ( first_of != -1 )
    {
      v6 = first_of + 1;
      memset(v18, 0, sizeof(v18));
      if ( v14 < first_of + 1 )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Xran();
        goto LABEL_16;
      }
      if ( v14 - v6 < 0xFFFFFFFFFFFFFFFFuLL )
        v2 = v14 - v6;
      v7 = (const wchar_t *)&v13;
      if ( v15 > 7 )
        v7 = (const wchar_t *)v13;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v18,
        &v7[v6],
        v2);
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v16,
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v18);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v18);
      v8 = (const WCHAR *)&v16;
      if ( v17.m128i_i64[1] > 7uLL )
        v8 = (const WCHAR *)v16;
      pExecInfo.lpParameters = v8;
    }
    v2 = (unsigned __int64)retaddr;
    if ( ShellExecuteExW(&pExecInfo) )
    {
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v16);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v13);
      return 0;
    }
LABEL_16:
    wil::details::in1diag3::_Throw_GetLastError(
      (wil::details::in1diag3 *)v2,
      (void *)0x1BE,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
      v9);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C2,
                           (unsigned int)"windows\\containers\\disposablevm\\exe\\storeappinstaller.cpp",
                           v10);
  }
}


// Binary: WindowsSandboxClient.exe
// Group:  Sandbox/Client/Orchestrator.c
// Functions: 6

// ==================== 0x14000a330: Sandbox::Client::Orchestrator::Orchestrator(void) ====================
// Hidden C++ exception states: #wind=1
Sandbox::Client::Orchestrator *__fastcall Sandbox::Client::Orchestrator::Orchestrator(
        Sandbox::Client::Orchestrator *this)
{
  char *v2; // rcx
  HRESULT v3; // eax
  __int64 v4; // rcx
  bool v5; // r8
  char *v6; // rbx
  char *v7; // rax
  bool v8; // r8

  v2 = (char *)this + 24;
  *(_OWORD *)v2 = 0;
  *((_OWORD *)v2 + 1) = 0;
  *((_QWORD *)v2 + 4) = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  ATL::_pAtlModule = this;
  *((_QWORD *)this + 8) = 0;
  if ( (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)v2) >= 0 )
    *((_DWORD *)this + 2) = 56;
  else
    ATL::CAtlBaseModule::m_bInitFailed = true;
  *((_DWORD *)this + 18) = GetCurrentThreadId();
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = 5000;
  *((_DWORD *)this + 23) = 1000;
  *((_BYTE *)this + 96) = 1;
  *((_BYTE *)this + 98) = 0;
  v3 = CoInitialize(nullptr);
  if ( v3 >= 0 )
  {
    *((_BYTE *)this + 98) = 1;
  }
  else if ( v3 != -2147417850 || GetModuleHandleW(L"Mscoree.dll") == nullptr )
  {
    ATL::CAtlBaseModule::m_bInitFailed = true;
    goto LABEL_14;
  }
  v6 = (char *)off_14003DAB0;
  v7 = (char *)off_14003DAB8;
  while ( v6 < v7 )
  {
    if ( *(_QWORD *)v6 != 0 )
    {
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v4);
      v7 = (char *)off_14003DAB8;
    }
    v6 += 8;
  }
LABEL_14:
  *(_QWORD *)this = &Sandbox::Client::Orchestrator::`vftable';
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_DWORD *)this + 40) = 0;
  *((GUID *)this + 11) = GUID_NULL;
  *((GUID *)this + 12) = GUID_NULL;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = -16843010;
  *((GUID *)this + 11) = GUID_NULL;
  *((GUID *)this + 12) = GUID_NULL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 13) = &Sandbox::Client::RemoteSession::`vftable'{for `ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>'};
  *((_QWORD *)this + 21) = &Sandbox::Client::RemoteSession::`vftable'{for `ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>'};
  *((_QWORD *)this + 27) = &Sandbox::Client::RemoteSession::`vftable'{for `IRDPENCNamedPipeDirectConnectorCallbacks'};
  *(GUID *)((char *)this + 232) = GUID_NULL;
  *(GUID *)((char *)this + 248) = GUID_NULL;
  *((_WORD *)this + 132) = 0;
  *((_DWORD *)this + 67) = 0;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (Sandbox::Client::Orchestrator *)((char *)this + 272),
    "RdpSession",
    v5);
  *((_QWORD *)this + 34) = &DisposableVmProvider::RdpSession::`vftable';
  *((_DWORD *)this + 152) = 100;
  *((_QWORD *)this + 77) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 174) = 0;
  *((_QWORD *)this + 13) = &ATL::CComObjectStack<Sandbox::Client::RemoteSession>::`vftable'{for `ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>'};
  *((_QWORD *)this + 21) = &ATL::CComObjectStack<Sandbox::Client::RemoteSession>::`vftable'{for `ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>'};
  *((_QWORD *)this + 27) = &ATL::CComObjectStack<Sandbox::Client::RemoteSession>::`vftable'{for `IRDPENCNamedPipeDirectConnectorCallbacks'};
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 182) = GetCurrentThreadId();
  *((_QWORD *)this + 92) = 0;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (Sandbox::Client::Orchestrator *)((char *)this + 744),
    "RdpOrchestrator",
    v8);
  *((_QWORD *)this + 93) = &DisposableVmProvider::RdpOrchestrator::`vftable';
  *(_OWORD *)((char *)this + 1080) = 0;
  *(_OWORD *)((char *)this + 1096) = 0;
  *((_QWORD *)this + 139) = 0;
  *((_QWORD *)this + 140) = 7;
  *((_WORD *)this + 548) = 0;
  *(_OWORD *)((char *)this + 1128) = 0;
  *((_QWORD *)this + 143) = 0;
  *((_QWORD *)this + 144) = 7;
  *((_WORD *)this + 564) = 0;
  *((_QWORD *)this + 145) = 0;
  *((_BYTE *)this + 1168) = 0;
  *(_OWORD *)((char *)this + 1176) = 0;
  *((_QWORD *)this + 149) = 0;
  *((_QWORD *)this + 150) = 7;
  *((_WORD *)this + 588) = 0;
  *(_OWORD *)((char *)this + 1208) = 0;
  *((_QWORD *)this + 153) = 0;
  *((_QWORD *)this + 154) = 7;
  *((_WORD *)this + 604) = 0;
  *((_WORD *)this + 620) = 0;
  *((_BYTE *)this + 1242) = 0;
  *((_DWORD *)this + 311) = 0;
  Sandbox::Common::InteractiveDialog::InteractiveDialog((Sandbox::Client::Orchestrator *)((char *)this + 1248));
  *((_DWORD *)this + 316) = 0;
  return this;
}

// ==================== 0x14000b0cc: Sandbox::Client::Orchestrator::~Orchestrator(void) ====================
void __fastcall Sandbox::Client::Orchestrator::~Orchestrator(Sandbox::Client::Orchestrator *this)
{
  void *v2; // rcx

  v2 = *((void **)this + 157);
  if ( v2 != nullptr )
    LocalFree(v2);
  std::wstring::~wstring((Sandbox::Client::Orchestrator *)((char *)this + 1208));
  std::wstring::~wstring((Sandbox::Client::Orchestrator *)((char *)this + 1176));
  std::wstring::~wstring((Sandbox::Client::Orchestrator *)((char *)this + 1128));
  std::wstring::~wstring((Sandbox::Client::Orchestrator *)((char *)this + 1096));
  *((_QWORD *)this + 93) = &DisposableVmProvider::RdpOrchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Sandbox::Client::Orchestrator *)((char *)this + 744));
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Sandbox::Client::Orchestrator *)((char *)this + 744));
  *((_QWORD *)this + 13) = &ATL::CComObjectStack<Sandbox::Client::RemoteSession>::`vftable'{for `ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>'};
  *((_QWORD *)this + 21) = &ATL::CComObjectStack<Sandbox::Client::RemoteSession>::`vftable'{for `ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>'};
  *((_QWORD *)this + 27) = &ATL::CComObjectStack<Sandbox::Client::RemoteSession>::`vftable'{for `IRDPENCNamedPipeDirectConnectorCallbacks'};
  Sandbox::Client::RemoteSession::~RemoteSession((Sandbox::Client::Orchestrator *)((char *)this + 104));
  ATL::CAtlExeModuleT<Sandbox::Client::Orchestrator>::~CAtlExeModuleT<Sandbox::Client::Orchestrator>(this);
}

// ==================== 0x140018f70: Sandbox::Client::Orchestrator::GetResourceString(int const &) ====================
// Hidden C++ exception states: #wind=2
ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *__fastcall Sandbox::Client::Orchestrator::GetResourceString(
        __int64 a1,
        ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx

  v4 = *a3;
  if ( *(_BYTE *)(a1 + 1167) != 0 )
  {
    switch ( v4 )
    {
      case 0x7D2u:
        v4 = 2050;
        break;
      case 0x7D4u:
        v4 = 2051;
        break;
      case 0x7D5u:
        v4 = 2052;
        break;
      case 0x7D6u:
        v4 = 2053;
        break;
      case 0x834u:
        v4 = 2151;
        break;
      case 0x835u:
        v4 = 2152;
        break;
      case 0x836u:
        v4 = 2153;
        break;
      case 0x83Bu:
        v4 = 2154;
        break;
      default:
        break;
    }
  }
  *(_QWORD *)a2 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  if ( (unsigned __int64)L"Couldn't load message string." >= 0x10000 )
    ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::operator=(
      a2,
      L"Couldn't load message string.");
  else
    ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(
      a2,
      (unsigned __int16)L"Couldn't load message string.");
  ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(a2, v4);
  return a2;
}

// ==================== 0x140019060: Sandbox::Client::Orchestrator::Initialize(WindowsSandbox::RdpConfig::Configuration &,Sandbox::Common::InteractiveDialog &,DisposableVmProvider::WindowsSandboxClientExe const &) ====================
__int64 __fastcall Sandbox::Client::Orchestrator::Initialize(
        Sandbox::Client::Orchestrator *this,
        Configuration *a2,
        Sandbox::Common::InteractiveDialog *a3,
        const DisposableVmProvider::WindowsSandboxClientExe *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int128 v10; // xmm0
  RTL_SRWLOCK *v11; // rcx
  Sandbox::Rpc *v12; // rcx
  const _GUID *v13; // r9
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v17; // eax
  Sandbox::Rpc *v18; // rcx
  unsigned __int8 *Data4; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int128 v30; // xmm0
  bool v31; // zf
  _GUID Binding; // [rsp+20h] [rbp-E0h] BYREF
  void **v34; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v35[34]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+150h] [rbp+50h]
  _QWORD v37[42]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v38[42]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35,
    "RdpOrchestrator",
    (bool)a3);
  v8 = *((_QWORD *)a4 + 34);
  v35[0] = &DisposableVmProvider::RdpOrchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    v35,
    Binding.Data4);
  v9 = v36;
  v10 = *(_OWORD *)(v8 + 8);
  v11 = *(RTL_SRWLOCK **)Binding.Data4;
  *(_BYTE *)(v36 + 4) = 1;
  *(__int128 *)(v9 + 24) = v10;
  if ( v11 != nullptr )
    ReleaseSRWLockExclusive(v11);
  DisposableVmProvider::RdpOrchestrator::StartActivity((DisposableVmProvider::RdpOrchestrator *)v35);
  if ( ATL::CAtlBaseModule::m_bInitFailed )
  {
    v14 = -2147467259;
    v15 = 235;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
      (const char *)(unsigned int)v14,
      Binding.Data1);
    goto LABEL_65;
  }
  v14 = *((_DWORD *)this + 176);
  if ( v14 < 0 )
  {
    v15 = 236;
    goto LABEL_7;
  }
  v16 = 0;
  v34 = nullptr;
  *(_QWORD *)Binding.Data4 = 0;
  if ( *((_BYTE *)a2 + 87) == 0 )
  {
    v17 = Sandbox::Rpc::ConnectToServer(v12, Binding.Data4, a2, v13);
    v14 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
        (const char *)(unsigned int)v17,
        Binding.Data1);
      if ( *(_QWORD *)Binding.Data4 == 0 )
        goto LABEL_65;
      Data4 = Binding.Data4;
      goto LABEL_13;
    }
    v16 = *(_QWORD *)Binding.Data4;
    *(_QWORD *)&Binding.Data1 = &v34;
    v20 = Sandbox::Rpc::InvokeStubFunction<long (*)(void *,_GUID,void * *),void *,_GUID &,void * *>(
            v18,
            (int (*)(void *, _GUID *__struct_ptr, void **))Binding.Data4,
            (void **)a2,
            &Binding);
    v14 = v20;
    if ( v20 < 0 )
    {
      v21 = 253;
LABEL_16:
      v22 = (unsigned int)v20;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
        (const char *)v22,
        Binding.Data1);
      if ( v16 == 0 )
        goto LABEL_65;
      *(_QWORD *)&Binding.Data1 = v16;
      Data4 = (unsigned __int8 *)&Binding;
LABEL_13:
      RpcBindingFree((RPC_BINDING_HANDLE *)Data4);
      goto LABEL_65;
    }
  }
  if ( *((_BYTE *)a2 + 162) != 0 )
  {
    v23 = *((_DWORD *)this + 316);
    if ( v23 == 0 )
    {
      v23 = !Sandbox::Common::IsSawModeEnabled(v12) + 1;
      *((_DWORD *)this + 316) = v23;
    }
    if ( v23 != 1 )
    {
      v21 = 258;
LABEL_54:
      v14 = -2147024846;
      v22 = 2147942450LL;
      goto LABEL_17;
    }
  }
  if ( *((_QWORD *)a2 + 14) != 0 )
  {
    v24 = *((_DWORD *)this + 316);
    if ( v24 == 0 )
    {
      v24 = !Sandbox::Common::IsSawModeEnabled(v12) + 1;
      *((_DWORD *)this + 316) = v24;
    }
    if ( v24 != 1 )
    {
      v21 = 261;
      goto LABEL_54;
    }
  }
  if ( *((_BYTE *)a2 + 160) != 0 )
  {
    v25 = *((_DWORD *)this + 316);
    if ( v25 == 0 )
    {
      v25 = !Sandbox::Common::IsSawModeEnabled(v12) + 1;
      *((_DWORD *)this + 316) = v25;
    }
    if ( v25 != 1 )
    {
      v21 = 264;
      goto LABEL_54;
    }
  }
  if ( *((_BYTE *)a2 + 88) != 0 )
  {
    v26 = *((_DWORD *)this + 316);
    if ( v26 == 0 )
    {
      v26 = !Sandbox::Common::IsSawModeEnabled(v12) + 1;
      *((_DWORD *)this + 316) = v26;
    }
    if ( v26 != 1 )
    {
      v21 = 267;
      goto LABEL_54;
    }
  }
  if ( *((_BYTE *)a2 + 161) != 0 )
  {
    v27 = *((_DWORD *)this + 316);
    if ( v27 == 0 )
    {
      v27 = !Sandbox::Common::IsSawModeEnabled(v12) + 1;
      *((_DWORD *)this + 316) = v27;
    }
    if ( v27 != 1 )
    {
      v21 = 270;
      goto LABEL_54;
    }
  }
  if ( *((_QWORD *)a2 + 18) != 0 )
  {
    v28 = *((_DWORD *)this + 316);
    if ( v28 == 0 )
    {
      v28 = !Sandbox::Common::IsSawModeEnabled(v12) + 1;
      *((_DWORD *)this + 316) = v28;
    }
    if ( v28 != 1 )
    {
      v21 = 273;
      goto LABEL_54;
    }
  }
  if ( *((_DWORD *)a2 + 41) != 0 )
  {
    v29 = *((_DWORD *)this + 316);
    if ( v29 == 0 )
    {
      v29 = !Sandbox::Common::IsSawModeEnabled(v12) + 1;
      *((_DWORD *)this + 316) = v29;
    }
    if ( v29 != 1 )
    {
      v21 = 276;
      goto LABEL_54;
    }
  }
  if ( *((_BYTE *)a2 + 87) != 0 && *((_BYTE *)a2 + 160) != 0 )
  {
    v14 = -2147024809;
    v21 = 280;
    v22 = 2147942487LL;
    goto LABEL_17;
  }
  if ( *((_DWORD *)a2 + 41) > GetSystemMetrics(80) )
  {
    v14 = -1071243262;
    v21 = 284;
    v22 = 3223724034LL;
    goto LABEL_17;
  }
  v20 = Sandbox::Client::RemoteSession::Initialize(
          (Sandbox::Client::Orchestrator *)((char *)this + 104),
          a2,
          (const unsigned int *)a2 + 41,
          (const DisposableVmProvider::RdpOrchestrator *)v35);
  v14 = v20;
  if ( v20 < 0 )
  {
    v21 = 289;
    goto LABEL_16;
  }
  DisposableVmProvider::RdpOrchestrator::RdpOrchestratorInitialized<_GUID &>(
    (DisposableVmProvider::RdpOrchestrator *)v35,
    (__m128i *)a2);
  v30 = *(_OWORD *)a2;
  *((_QWORD *)this + 92) = v34;
  *(__int128 *)((char *)this + 712) = v30;
  *(__m128i *)((char *)this + 1080) = *(__m128i *)a2;
  std::wstring::operator=((Sandbox::Client::Orchestrator *)((char *)this + 1096), (Configuration *)((char *)a2 + 16));
  std::wstring::operator=((Sandbox::Client::Orchestrator *)((char *)this + 1128), (Configuration *)((char *)a2 + 48));
  *((_BYTE *)this + 1160) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 1161) = *((_BYTE *)a2 + 81);
  *((_BYTE *)this + 1162) = *((_BYTE *)a2 + 82);
  *((_BYTE *)this + 1163) = *((_BYTE *)a2 + 83);
  *((_BYTE *)this + 1164) = *((_BYTE *)a2 + 84);
  *((_BYTE *)this + 1165) = *((_BYTE *)a2 + 85);
  *((_BYTE *)this + 1166) = *((_BYTE *)a2 + 86);
  *((_BYTE *)this + 1167) = *((_BYTE *)a2 + 87);
  *((_BYTE *)this + 1168) = *((_BYTE *)a2 + 88);
  std::wstring::operator=((Sandbox::Client::Orchestrator *)((char *)this + 1176), (Configuration *)((char *)a2 + 96));
  std::wstring::operator=((Sandbox::Client::Orchestrator *)((char *)this + 1208), (Configuration *)((char *)a2 + 128));
  *((_BYTE *)this + 1240) = *((_BYTE *)a2 + 160);
  *((_BYTE *)this + 1241) = *((_BYTE *)a2 + 161);
  *((_BYTE *)this + 1242) = *((_BYTE *)a2 + 162);
  *((_DWORD *)this + 311) = *((_DWORD *)a2 + 41);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37,
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35,
    false);
  v31 = *((_DWORD *)this + 264) == 0;
  v37[0] = &DisposableVmProvider::RdpOrchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v38,
    (Sandbox::Client::Orchestrator *)((char *)this + 744),
    !v31);
  v38[0] = &DisposableVmProvider::RdpOrchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (Sandbox::Client::Orchestrator *)((char *)this + 744),
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
  v38[0] = &DisposableVmProvider::RdpOrchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v38);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v38);
  v37[0] = &DisposableVmProvider::RdpOrchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
  *((_BYTE *)this + 1248) = *(_BYTE *)a3;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator=(
    (Sandbox::Client::Orchestrator *)((char *)this + 1256),
    (Sandbox::Common::InteractiveDialog *)((char *)a3 + 8));
  if ( v16 != 0 )
  {
    *(_QWORD *)&Binding.Data1 = v16;
    RpcBindingFree((RPC_BINDING_HANDLE *)&Binding);
  }
  v14 = 0;
LABEL_65:
  v35[0] = &DisposableVmProvider::RdpOrchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35);
  return (unsigned int)v14;
}

// ==================== 0x140019880: Sandbox::Client::Orchestrator::PromptAndQuit(void) ====================
bool __fastcall Sandbox::Client::Orchestrator::PromptAndQuit(Sandbox::Client::Orchestrator *this)
{
  char v1; // al
  int v2; // r14d
  LPCWSTR *v4; // rdi
  bool v5; // bl
  const wchar_t **ResourceString; // rax
  int v7; // eax
  _QWORD *v8; // rdx
  bool v9; // cf
  int v10; // ebx
  LPCWSTR *v11; // rax
  int v12; // eax
  signed int LastError; // eax
  unsigned int v14; // edi
  _QWORD *v15; // rdx
  int v16; // ebx
  bool v17; // zf
  bool v18; // r15
  LPCWSTR *v19; // rax
  int v20; // eax
  signed int v21; // eax
  signed int v22; // edi
  _QWORD *v23; // rdx
  const char *v24; // r9
  int savedregs; // [rsp+20h] [rbp+0h]
  int savedregsa; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  unsigned int v29; // [rsp+50h] [rbp+30h] BYREF
  __int64 v30; // [rsp+58h] [rbp+38h] BYREF
  __int64 v31; // [rsp+60h] [rbp+40h] BYREF

  v1 = *((_BYTE *)this + 1168);
  v2 = 0;
  if ( *((_BYTE *)this + 1240) != 0 )
  {
    v4 = (LPCWSTR *)((char *)this + 1248);
    if ( v1 != 0 )
    {
      v5 = true;
      LODWORD(v30) = 2007;
      LOBYTE(v29) = 1;
      ResourceString = (const wchar_t **)Sandbox::Client::Orchestrator::GetResourceString(
                                           (__int64)this,
                                           (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v31,
                                           (unsigned int *)&v30);
      v7 = Sandbox::Common::InteractiveDialog::PromptYesNo(
             (Sandbox::Common::InteractiveDialog *)v4,
             *ResourceString,
             (bool *)&v29);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x88,
          (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
          (const char *)(unsigned int)v7,
          savedregs);
      v8 = (_QWORD *)(v31 - 24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
      if ( (_BYTE)v29 == 0 )
        v2 = -2147024528;
      goto LABEL_38;
    }
    v9 = *(_BYTE *)v4 != 0;
    v29 = 2007;
    v10 = v9 ? 6 : 2;
    v11 = (LPCWSTR *)Sandbox::Client::Orchestrator::GetResourceString(
                       (__int64)this,
                       (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v30,
                       &v29);
    if ( *(_BYTE *)v4 == 0 )
    {
      v12 = MessageBoxW(nullptr, *v11, v4[1], 0x40033u);
      if ( v12 != 0 )
      {
        v10 = v12;
      }
      else
      {
        LastError = GetLastError();
        v14 = LastError;
        if ( LastError > 0 )
          v14 = (unsigned __int16)LastError | 0x80070000;
        if ( (v14 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C0,
            (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
            (const char *)v14,
            savedregs);
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9A,
            (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
            (const char *)v14,
            savedregsa);
        }
      }
    }
    v15 = (_QWORD *)(v30 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 8LL))(*v15);
    v16 = v10 - 6;
    if ( v16 != 0 )
    {
      if ( v16 != 1 )
        return false;
      v5 = true;
      v2 = -2147024528;
      goto LABEL_38;
    }
LABEL_23:
    v5 = true;
LABEL_38:
    if ( !PostThreadMessageW(*((_DWORD *)this + 182), 0x43Du, v2, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x65,
        (unsigned int)"windows\\containers\\disposablevm\\client\\Orchestrator.h",
        v24);
    return v5;
  }
  if ( v1 != 0 )
    goto LABEL_23;
  v17 = *((_BYTE *)this + 1248) == 0;
  v29 = 2002;
  v18 = !v17;
  v19 = (LPCWSTR *)Sandbox::Client::Orchestrator::GetResourceString(
                     (__int64)this,
                     (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v30,
                     &v29);
  if ( *((_BYTE *)this + 1248) != 0 )
  {
    v5 = v18;
  }
  else
  {
    v20 = MessageBoxW(nullptr, *v19, *((LPCWSTR *)this + 157), 0x40031u);
    if ( v20 != 0 )
    {
      v5 = v20 == 1;
    }
    else
    {
      v21 = GetLastError();
      v22 = v21;
      if ( v21 > 0 )
        v22 = (unsigned __int16)v21 | 0x80070000;
      if ( v22 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x214,
          (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
          (const char *)(unsigned int)v22,
          savedregs);
      v5 = v18;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBC,
          (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
          (const char *)(unsigned int)v22,
          savedregs);
    }
  }
  v23 = (_QWORD *)(v30 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 - 24 + 16), 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v23 + 8LL))(*v23);
  if ( v5 )
    goto LABEL_38;
  return v5;
}

// ==================== 0x140019bc8: Sandbox::Client::Orchestrator::Start(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Client::Orchestrator::Start(Sandbox::Client::Orchestrator *this)
{
  wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *v2; // r14
  unsigned int started; // edi
  const wchar_t **v4; // rax
  _QWORD *v5; // rdx
  void *v6; // rbx
  HANDLE v7; // rax
  int v9; // edi
  const wchar_t **v10; // rax
  const struct _tlgProvider_t *v11; // rax
  const struct _tlgProvider_t *v12; // rax
  const wchar_t **v13; // rax
  const struct _tlgProvider_t *v14; // rax
  const wchar_t **ResourceString; // rax
  _QWORD *v16; // rdx
  int wParam; // eax
  const struct _tlgProvider_t *v18; // rax
  int v19; // eax
  int v20; // edx
  void *v21; // rbx
  HANDLE ProcessHeap; // rax
  int v23; // [rsp+28h] [rbp-99h]
  const char *v24; // [rsp+30h] [rbp-91h]
  int v25[2]; // [rsp+38h] [rbp-89h] BYREF
  __int64 v26; // [rsp+40h] [rbp-81h] BYREF
  __int64 v27; // [rsp+48h] [rbp-79h] BYREF
  MSG Msg; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v29[16]; // [rsp+88h] [rbp-39h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-29h]
  char v31; // [rsp+A0h] [rbp-21h]
  _BYTE v32[24]; // [rsp+A8h] [rbp-19h] BYREF
  int v33; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  memset(&Msg, 0, sizeof(Msg));
  v2 = (Sandbox::Client::Orchestrator *)((char *)this + 744);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (char *)this + 744,
    v29);
  started = Sandbox::Client::RemoteSession::StartRemoteSession((Sandbox::Client::Orchestrator *)((char *)this + 104));
  v25[0] = started;
  if ( wil::details::in1diag3::Log_IfFailedMsg(
         retaddr,
         (void *)0x170,
         (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
         (const char *)started,
         (int)"StartRemoteSession failed!",
         v24) >= 0 )
  {
    while ( 1 )
    {
      if ( !GetMessageW(&Msg, nullptr, 0, 0) )
        goto LABEL_37;
      if ( Msg.message == 1085 )
      {
        wParam = Msg.wParam;
        if ( LODWORD(Msg.wParam) != -2147024528 )
          wParam = -2147017889;
        v25[0] = wParam;
        v18 = DisposableVmProvider::Provider();
        if ( *(_DWORD *)v18 > 5u )
        {
          v23 = 2;
          tlgWriteTransfer_EventWriteTransfer(v18, &unk_140034E42, 0);
        }
        goto LABEL_37;
      }
      if ( Msg.message == 1086 )
      {
        v14 = DisposableVmProvider::Provider();
        if ( *(_DWORD *)v14 > 5u )
        {
          v23 = 2;
          tlgWriteTransfer_EventWriteTransfer(v14, &unk_140034E1E, 0);
        }
        v25[0] = -1070137078;
        LODWORD(v26) = 2100;
LABEL_30:
        ResourceString = (const wchar_t **)Sandbox::Client::Orchestrator::GetResourceString(
                                             (__int64)this,
                                             (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v27,
                                             (unsigned int *)&v26);
        Sandbox::Common::InteractiveDialog::DisplayWarning(
          (Sandbox::Client::Orchestrator *)((char *)this + 1248),
          *ResourceString);
LABEL_31:
        v16 = (_QWORD *)(v27 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 8LL))(*v16);
        goto LABEL_37;
      }
      if ( Msg.message == 1087 )
        break;
      if ( Msg.message == 1088 )
      {
        v11 = DisposableVmProvider::Provider();
        if ( *(_DWORD *)v11 > 5u )
        {
          v23 = 2;
          tlgWriteTransfer_EventWriteTransfer(v11, &unk_140034DD4, 0);
        }
        v25[0] = -2147023781;
        LODWORD(v26) = 2101;
        goto LABEL_30;
      }
      if ( Msg.message == 1089 )
      {
        v9 = Msg.wParam;
        v25[0] = Msg.wParam;
        DisposableVmProvider::RdpOrchestrator::RdpClientUnexpectedExit<long &>(v25);
        LODWORD(v26) = 2006;
        v10 = (const wchar_t **)Sandbox::Client::Orchestrator::GetResourceString(
                                  (__int64)this,
                                  (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v27,
                                  (unsigned int *)&v26);
        Sandbox::Common::InteractiveDialog::DisplayErrorHr(
          (Sandbox::Client::Orchestrator *)((char *)this + 1248),
          *v10,
          v9);
        goto LABEL_31;
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    v12 = DisposableVmProvider::Provider();
    if ( *(_DWORD *)v12 > 5u )
    {
      v23 = 2;
      tlgWriteTransfer_EventWriteTransfer(v12, &unk_140034DFA, 0);
    }
    v25[0] = -2147021878;
    if ( *((_BYTE *)this + 1165) == 0 )
    {
      LODWORD(v26) = 2102;
      v13 = (const wchar_t **)Sandbox::Client::Orchestrator::GetResourceString(
                                (__int64)this,
                                (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v27,
                                (unsigned int *)&v26);
      Sandbox::Common::InteractiveDialog::DisplayError((Sandbox::Client::Orchestrator *)((char *)this + 1248), *v13);
      goto LABEL_31;
    }
LABEL_37:
    v19 = Sandbox::Client::RemoteSession::EndRemoteSession((Sandbox::Client::Orchestrator *)((char *)this + 104));
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CE,
        (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
        (const char *)(unsigned int)v19,
        v23);
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      v20);
    if ( v33 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
    if ( v31 != 0 )
    {
      v21 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v21);
    }
    return (unsigned int)v25[0];
  }
  else
  {
    v25[0] = 2005;
    v4 = (const wchar_t **)Sandbox::Client::Orchestrator::GetResourceString(
                             (__int64)this,
                             (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v26,
                             (unsigned int *)v25);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr(
      (Sandbox::Client::Orchestrator *)((char *)this + 1248),
      *v4,
      started);
    v5 = (_QWORD *)(v26 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
    if ( (started & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x176,
        (unsigned int)"windows\\containers\\disposablevm\\client\\orchestrator.cpp",
        (const char *)started,
        v23);
    if ( v33 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
    if ( v31 != 0 )
    {
      v6 = lpMem;
      v7 = GetProcessHeap();
      HeapFree(v7, 0, v6);
    }
    return started;
  }
}


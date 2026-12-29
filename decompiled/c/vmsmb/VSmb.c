// Binary: vmsmb.dll
// Group:  VSmb.c
// Functions: 49

// ==================== 0x180013e5c: VSmb::VSmb(void) ====================
// Hidden C++ exception states: #wind=16
VSmb *__fastcall VSmb::VSmb(VSmb *this)
{
  bool v2; // bp
  VSmb *v3; // rsi
  const type_info *v4; // r8
  Vml::VmSharableObject *v5; // rcx
  bool v6; // r9
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  const type_info *v11; // r8
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 44) = &VSmb::`vbtable';
  Vml::VmSharableObject::VmSharableObject((VSmb *)((char *)this + 26296));
  v2 = true;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 7;
  *((_WORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 7;
  *((_WORD *)this + 20) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 7;
  *((_WORD *)this + 52) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 44) = 1;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (VSmb *)((char *)this + 184),
    L"Microsoft Virtual SMB Device",
    0x1Cu);
  *((_DWORD *)this + 54) = 1;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_BYTE *)this + 280) = 0;
  `eh vector constructor iterator'(
    (char *)this + 288,
    8u,
    7u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>,
    (void (*)(void *))Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>);
  *((_QWORD *)this + 45) = 0;
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v13);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *(_QWORD *)this = &VSmb::`vftable'{for `VirtualDevice<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>,ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>>'};
  *((_QWORD *)this + 43) = &VSmb::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 46) = &VSmb::`vftable'{for `IVmTimerHandler'};
  *((_QWORD *)this + 47) = &VSmb::`vftable'{for `IVirtualSmb'};
  *((_QWORD *)this + 48) = &VSmb::`vftable'{for `IModifiableResourceDevice'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 44) + 4LL) + 352) = &VSmb::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 49) = 0;
  v3 = (VSmb *)((char *)this + 400);
  Vml::VmSharableObject::VmSharableObject((VSmb *)((char *)this + 400));
  *((_QWORD *)this + 50) = &VmbfsServer::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 60) = &VmbfsServer::`vftable'{for `IVMBusPipeIOCallbacks'};
  *((_QWORD *)this + 61) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = 0;
  VMBusPipeIO::VMBusPipeIO((char *)this + 512);
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 1256));
  *((_QWORD *)this + 162) = 0;
  *(_OWORD *)((char *)this + 1304) = 0;
  *((_DWORD *)this + 6475) = 0;
  *((_QWORD *)this + 3238) = 0;
  *((_QWORD *)this + 3239) = 0;
  *((_QWORD *)this + 3240) = 0;
  *(_OWORD *)((char *)this + 25928) = 0;
  *((_QWORD *)this + 3243) = 0;
  *((_QWORD *)this + 3244) = 7;
  *((_WORD *)this + 12964) = 0;
  *((_QWORD *)this + 3245) = 0;
  v5 = (VSmb *)((char *)this + 520);
  if ( (char *)this + 400 >= (char *)this + 520 || (v6 = true, v5 > (VSmb *)((char *)this + 25968)) )
    v6 = false;
  Vml::VmSharableObject::ComposeWithInternal(v5, (VSmb *)((char *)this + 400), v4, v6);
  *((_QWORD *)this + 3246) = &VmbfsServerHandler::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 25976));
  *((_OWORD *)this + 1626) = 0;
  *((_QWORD *)this + 3254) = 0;
  *((_QWORD *)this + 3255) = 7;
  *((_WORD *)this + 13008) = 0;
  *((_QWORD *)this + 3256) = -1;
  *((_QWORD *)this + 3263) = 0;
  *((_QWORD *)this + 3264) = 0;
  v7 = operator new(0x30u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 3263) = v7;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 653);
  *((_QWORD *)this + 3270) = 0;
  *((_QWORD *)this + 3271) = 0;
  *((_QWORD *)this + 3272) = 0;
  *((_QWORD *)this + 3273) = 0;
  v8 = operator new(0x38u);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *((_QWORD *)this + 3272) = v8;
  *((_QWORD *)this + 3274) = 0;
  *((_QWORD *)this + 3275) = 0;
  *((_BYTE *)this + 26208) = 0;
  *((_QWORD *)this + 3277) = 0;
  *((_QWORD *)this + 3278) = 0;
  v9 = operator new(0x48u);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  *((_QWORD *)this + 3277) = v9;
  *((_QWORD *)this + 3279) = 0;
  *((_QWORD *)this + 3280) = 0;
  v10 = operator new(0x48u);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 3279) = v10;
  *((_QWORD *)this + 3281) = 0;
  *((_QWORD *)this + 3282) = 0;
  *((_QWORD *)this + 3283) = 0;
  *((_QWORD *)this + 3284) = 0;
  *(_OWORD *)((char *)this + 26280) = 0;
  qword_180062790 = (__int64)this;
  if ( this > v3 || v3 > (VSmb *)((char *)this + 26376) )
    v2 = false;
  Vml::VmSharableObject::ComposeWithInternal(
    (VSmb *)((char *)this + 400),
    (VSmb *)((char *)this + *(int *)(*((_QWORD *)this + 44) + 4LL) + 352),
    v11,
    v2);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC164u) != 0 )
    VmlDebugTrace(0xC164u, L"VSmb constructor");
  return this;
}

// ==================== 0x180015460: VSmb::~VSmb(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VSmb::~VSmb(VSmb *this)
{
  HMODULE v2; // rcx
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  void *v5; // rcx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &VSmb::`vftable'{for `VirtualDevice<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>,ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>>'};
  *((_QWORD *)this + 43) = &VSmb::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 46) = &VSmb::`vftable'{for `IVmTimerHandler'};
  *((_QWORD *)this + 47) = &VSmb::`vftable'{for `IVirtualSmb'};
  *((_QWORD *)this + 48) = &VSmb::`vftable'{for `IModifiableResourceDevice'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 44) + 4LL) + 352) = &VSmb::`vftable'{for `Vml::VmSharableObject'};
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC164u) != 0 )
    VmlDebugTrace(0xC164u, L"VSmb destructor");
  qword_180062790 = 0;
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((VSmb *)((char *)this + 26256));
  std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((VSmb *)((char *)this + 26232));
  std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((VSmb *)((char *)this + 26216));
  v2 = *((HMODULE *)this + 3274);
  if ( v2 != nullptr )
    FreeLibrary(v2);
  std::map<unsigned long,VSmb::Plan9Server>::~map<unsigned long,VSmb::Plan9Server>((VSmb *)((char *)this + 26176));
  v3 = *((_QWORD *)this + 3270);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 653);
  v4 = *(_QWORD **)(*((_QWORD *)this + 3263) + 8LL);
  while ( *((_BYTE *)v4 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,IUnknown *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,IUnknown *>,void *>>>(
      (VSmb *)((char *)this + 26104),
      (VSmb *)((char *)this + 26104),
      (struct std::_Tree_node<struct std::pair<unsigned const __int64, IUnknown *>, void *> *)v4[2]);
    v5 = v4;
    v4 = (_QWORD *)*v4;
    operator delete(v5, 0x30u);
  }
  operator delete(*((void **)this + 3263), 0x30u);
  VmbfsServerHandler::~VmbfsServerHandler((VSmb *)((char *)this + 25968));
  std::wstring::~wstring((VSmb *)((char *)this + 25928));
  std::vector<std::wstring>::_Tidy((VSmb *)((char *)this + 25904));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1256));
  VMBusPipeIO::~VMBusPipeIO((VSmb *)((char *)this + 512));
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((VSmb *)((char *)this + 488));
  Vml::VmSharableObject::~VmSharableObject((VSmb *)((char *)this + 400));
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v6);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
  ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(this);
}

// ==================== 0x1800161a8: VSmb::Add9PShare(Schema::VirtualMachines::Resources::Storage::Plan9Share const &,bool,void *,_GUID const *) ====================
// Hidden C++ exception states: #wind=12
void __fastcall VSmb::Add9PShare(
        RTL_SRWLOCK *this,
        const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *a2,
        char a3,
        void *a4,
        const _GUID *a5)
{
  char v5; // r13
  bool v8; // r8
  const unsigned __int16 *v9; // rbx
  __m128i *v10; // r12
  RTL_SRWLOCK *v11; // r15
  HMODULE Library; // rbx
  const char *v13; // r9
  wil::details::in1diag3 *v14; // rcx
  const char *v15; // r9
  FARPROC ProcAddress; // r13
  HMODULE *v17; // r15
  HMODULE v18; // r12
  DWORD LastError; // edi
  unsigned int v20; // r8d
  __int64 *v21; // rdx
  __int64 *v22; // rax
  __int64 *v23; // rcx
  SOCKET v24; // rax
  const char *v25; // r9
  __int32 v26; // ecx
  const char *v27; // r9
  __int64 (__fastcall *v28)(SOCKET *, __int128 *); // rax
  int v29; // eax
  char v30; // al
  __int64 v31; // rdi
  char *v32; // rbx
  char *v33; // rdx
  int v34; // eax
  int v35; // edx
  gsl::details *v36; // rcx
  gsl::details *v37; // rax
  __int64 v38; // rax
  int v39; // eax
  int v40; // [rsp+20h] [rbp-E0h]
  int v42[3]; // [rsp+34h] [rbp-CCh] BYREF
  __m128i v43; // [rsp+40h] [rbp-C0h] BYREF
  void *v44; // [rsp+60h] [rbp-A0h]
  _QWORD v45[2]; // [rsp+68h] [rbp-98h] BYREF
  char v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *v48; // [rsp+88h] [rbp-78h]
  char v49; // [rsp+90h] [rbp-70h]
  __int64 *v50; // [rsp+98h] [rbp-68h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-50h]
  SOCKET s; // [rsp+B8h] [rbp-48h] BYREF
  HMODULE v54; // [rsp+C0h] [rbp-40h] BYREF
  _WORD name[28]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v56[42]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v44 = a4;
  v5 = a3;
  memset_0(v56, 0, sizeof(v56));
  v9 = (const unsigned __int16 *)a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v9 = *(const unsigned __int16 **)a2;
  v10 = (__m128i *)(this + 9);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56,
    "VSmbVdevAdd9PShare",
    v8);
  v56[0] = &VSmbVDevTraceProvider::VSmbVdevAdd9PShare::`vftable';
  VSmbVDevTraceProvider::VSmbVdevAdd9PShare::StartActivity(
    (VSmbVDevTraceProvider::VSmbVdevAdd9PShare *)v56,
    (const _GUID *)(this + 9),
    v9,
    a5);
  v11 = this + 3271;
  AcquireSRWLockExclusive(this + 3271);
  *(_QWORD *)&name[20] = this + 3271;
  if ( *((_QWORD *)this + 3275) == 0 )
  {
    Library = LoadLibraryExW(L"vp9fs.dll", nullptr, 0x800u);
    v54 = Library;
    v14 = retaddr;
    if ( Library == nullptr )
      goto LABEL_51;
    ProcAddress = GetProcAddress(Library, "CreatePlan9FileSystem");
    if ( ProcAddress == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x41D,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        v15);
    v17 = (HMODULE *)(this + 3274);
    if ( this + 3274 != (RTL_SRWLOCK *)&v54 )
    {
      v18 = *v17;
      if ( *v17 != nullptr )
      {
        LastError = GetLastError();
        FreeLibrary(v18);
        SetLastError(LastError);
      }
      *v17 = Library;
      Library = nullptr;
      v10 = (__m128i *)(this + 9);
    }
    *((_QWORD *)this + 3275) = ProcAddress;
    if ( Library != nullptr )
      FreeLibrary(Library);
    v5 = a3;
    v11 = this + 3271;
  }
  v20 = *((_DWORD *)a2 + 24);
  v21 = *((__int64 **)this + 3272);
  v22 = (__int64 *)v21[1];
  v43.m128i_i32[3] = 0;
  v23 = v21;
  while ( *((_BYTE *)v22 + 25) == 0 )
  {
    if ( *((_DWORD *)v22 + 8) >= v20 )
    {
      v23 = v22;
      v22 = (__int64 *)*v22;
    }
    else
    {
      v22 = (__int64 *)v22[2];
    }
  }
  if ( *((_BYTE *)v23 + 25) != 0 || v20 < *((_DWORD *)v23 + 8) )
    v23 = v21;
  v50 = v23;
  v45[0] = &v50;
  v45[1] = this;
  v46 = 1;
  if ( v23 == v21 )
  {
    v24 = socket(34, 1, 1);
    s = v24;
    if ( v24 == -1 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x434,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        v25);
    *(__m128i *)&name[1] = 0;
    name[0] = 34;
    *(__m128i *)&name[2] = *v10;
    v26 = *((_DWORD *)a2 + 24);
    v43 = (__m128i)HV_GUID_VSOCK_TEMPLATE;
    v43.m128i_i32[0] = v26;
    *(__m128i *)&name[10] = v43;
    if ( bind(v24, (const struct sockaddr *)name, 36) != 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x43A,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        v27);
    v28 = *((__int64 (__fastcall **)(SOCKET *, __int128 *))this + 3275);
    v51 = 0u;
    v29 = v28(&s, &v51);
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43D,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v29,
        v40);
    if ( v5 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 48LL))(v51);
    v42[0] = *((_DWORD *)a2 + 24);
    v50 = *(__int64 **)std::map<unsigned long,VSmb::Plan9Server>::try_emplace<VSmb::Plan9Server>(
                         this + 3272,
                         &v43,
                         v42,
                         &v51);
    if ( (_QWORD)v51 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 16LL))(v51);
    if ( s != -1 )
      closesocket(s);
  }
  if ( *((_QWORD *)a2 + 13) == *((_QWORD *)a2 + 14) || (v30 = 1, (*((_DWORD *)a2 + 25) & 0x80) != 0) )
    v30 = 0;
  if ( v30 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x447,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)0x80070057LL,
      v40);
  v31 = v50[5];
  v32 = (char *)a2 + 32;
  v33 = (char *)a2 + 32;
  if ( *((_QWORD *)a2 + 7) > 7u )
    v33 = *(char **)v32;
  v34 = (*(__int64 (__fastcall **)(__int64, char *, void *))(*(_QWORD *)v31 + 24LL))(v50[5], v33, v44);
  if ( v34 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44A,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v34,
      v40);
  v47 = v31;
  v48 = a2;
  v49 = 1;
  v36 = *((gsl::details **)a2 + 13);
  v37 = *((gsl::details **)a2 + 14);
  if ( v36 != v37 )
  {
    v51 = 0;
    v52 = 0;
    v38 = (v37 - v36) >> 5;
    v43.m128i_i64[0] = v38;
    if ( v38 != -1 )
    {
      v43.m128i_i64[1] = (__int64)v36;
      if ( v36 != nullptr || v38 == 0 )
      {
        MakeCStrVector((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v51);
        if ( *((_QWORD *)a2 + 7) > 7u )
          v32 = *(char **)v32;
        v39 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64))(*(_QWORD *)v31 + 64LL))(
                v31,
                v32,
                v51,
                (__int64)(*((_QWORD *)&v51 + 1) - v51) >> 3);
        if ( v39 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x44F,
            (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
            (const char *)(unsigned int)v39,
            v40);
        std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v51);
        goto LABEL_46;
      }
    }
    gsl::details::terminate(v36);
LABEL_51:
    wil::details::in1diag3::Throw_GetLastError(
      v14,
      (void *)0x41A,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      v13);
  }
LABEL_46:
  ++v50[6];
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56,
    v35);
  wil::details::lambda_call<<lambda_060744a61d6cd515d9e250beadab1796> >::~lambda_call<<lambda_060744a61d6cd515d9e250beadab1796> >(v45);
  if ( v11 != nullptr )
    ReleaseSRWLockExclusive(v11);
  v56[0] = &VSmbVDevTraceProvider::VSmbVdevAdd9PShare::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56);
}

// ==================== 0x180016750: VSmb::AddRef(void) ====================
unsigned int __fastcall VSmb::AddRef(unsigned __int64 this)
{
  __int64 v3; // rcx
  Vml::VmSharableObject *v4; // rdx
  unsigned __int64 v5; // rax
  Vml::VmComObject *v6; // rcx

  v3 = *(_QWORD *)(this + 360);
  v4 = nullptr;
  if ( v3 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v3 + 8LL))(v3, 0, this);
  v5 = this & -(__int64)(this != -344);
  v6 = (Vml::VmComObject *)(v5 + 344);
  if ( v5 != 0 )
    v4 = (Vml::VmComObject *)((char *)v6 + *(int *)(*(_QWORD *)(v5 + 352) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v6, v4);
}

// ==================== 0x1800167a0: [thunk]:VSmb::AddRef`adjustor{368}' (void) ====================
unsigned int __fastcall VSmb::AddRef(__int64 a1)
{
  return VSmb::AddRef(a1 - 368);
}

// ==================== 0x1800167c0: [thunk]:VSmb::AddRef`adjustor{376}' (void) ====================
unsigned int __fastcall VSmb::AddRef(__int64 a1)
{
  return VSmb::AddRef(a1 - 376);
}

// ==================== 0x1800167e0: [thunk]:VSmb::AddRef`adjustor{384}' (void) ====================
unsigned int __fastcall VSmb::AddRef(__int64 a1)
{
  return VSmb::AddRef(a1 - 384);
}

// ==================== 0x180016800: VSmb::AddResource(ushort const *,IVmHandleBroker *) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall VSmb::AddResource(VSmb *this, const unsigned __int16 *a2, struct IVmHandleBroker *a3)
{
  bool v6; // r8
  const char *v7; // r9
  __int128 *v8; // rdx
  int v9; // eax
  char *v10; // rbx
  int v11; // edx
  unsigned __int64 v12; // rcx
  const char *v13; // r9
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-2B8h]
  __int128 v16; // [rsp+30h] [rbp-2A8h] BYREF
  __m128i v17; // [rsp+40h] [rbp-298h]
  HANDLE hObject; // [rsp+50h] [rbp-288h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-280h] BYREF
  __int128 v20; // [rsp+60h] [rbp-278h] BYREF
  __int128 v21; // [rsp+70h] [rbp-268h] BYREF
  __m128i v22; // [rsp+80h] [rbp-258h] BYREF
  __int128 v23; // [rsp+90h] [rbp-248h]
  __m128i v24; // [rsp+A0h] [rbp-238h]
  __int128 v25; // [rsp+B0h] [rbp-228h]
  __m128i v26; // [rsp+C0h] [rbp-218h]
  __int64 v27; // [rsp+D0h] [rbp-208h]
  __int64 v28; // [rsp+D8h] [rbp-200h]
  __m128i v29; // [rsp+E0h] [rbp-1F8h]
  char v30; // [rsp+130h] [rbp-1A8h]
  _QWORD v31[34]; // [rsp+140h] [rbp-198h] BYREF
  __int64 v32; // [rsp+250h] [rbp-88h]
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  memset_0(v31, 0, 0x150u);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v31,
    "VSmbVdevAddResource",
    v6);
  v31[0] = &VSmbVDevTraceProvider::VSmbVdevAddResource::`vftable';
  try
  {
    VSmbVDevTraceProvider::VSmbVdevAddResource::StartActivity(
      (VSmbVDevTraceProvider::VSmbVdevAddResource *)v31,
      (const _GUID *)((char *)this - 312),
      (const _GUID *)((char *)this + 25896));
    memset_0(&v22, 0, 0x70u);
    v21 = 0;
    v22 = (__m128i)_xmm;
    LOWORD(v21) = 0;
    v23 = 0;
    v24 = (__m128i)_xmm;
    LOWORD(v23) = 0;
    v25 = 0;
    v26 = (__m128i)_xmm;
    LOWORD(v25) = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    if ( *(_BYTE *)Marshal::FromJson<std::variant<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>,>(
                     &v16,
                     a2,
                     &v21) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x342,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)0x8007000DLL,
        v15);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)((char *)&v16 + 8));
    if ( a3 == nullptr )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x34A,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        v7);
    hObject = nullptr;
    v16 = 0;
    v17 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
      &pwszBaseUri,
      0);
    v8 = &v16;
    if ( v17.m128i_i64[1] > 7uLL )
      v8 = (__int128 *)v16;
    v20 = 0;
    v9 = (*(__int64 (__fastcall **)(struct IVmHandleBroker *, __int128 *, __int128 *))(*(_QWORD *)a3 + 24LL))(
           a3,
           v8,
           &v20);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x56,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\utils\\vmhandlebrokerutils.cpp",
        (const char *)(unsigned int)v9,
        v15);
    `anonymous namespace'::UnpackVmHandleWrapper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > >(
      &hObject,
      &v20);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
    if ( v30 != 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 3233);
      *(_QWORD *)&v20 = (char *)this + 25864;
      if ( v30 != 1 )
        std::_Throw_bad_variant_access();
      v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 3235) - *((_QWORD *)this + 3234)) >> 6) + 1;
      v19 = v12;
      if ( v12 > 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 3236) - *((_QWORD *)this + 3234)) >> 6) )
      {
        if ( v12 > 0x155555555555555LL )
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
        std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Reallocate<0>(
          (VSmb *)((char *)this + 25872),
          &v19);
      }
      v10 = (char *)hObject;
      VSmb::AddShare(
        (VSmb *)((char *)this - 384),
        (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)&v21,
        hObject,
        (const _GUID *)(v32 + 8));
      if ( *((_QWORD *)this + 3235) == *((_QWORD *)this + 3236) )
      {
        std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Emplace_reallocate<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &>(
          (VSmb *)((char *)this + 25872),
          *((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *const *)this + 3235),
          (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)&v21);
      }
      else
      {
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(
          *((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)this + 3235),
          (const struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)&v21);
        *((_QWORD *)this + 3235) += 192LL;
      }
      if ( this != (VSmb *)-25864LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3233);
    }
    else
    {
      v10 = (char *)hObject;
      VSmb::Add9PShare(
        (RTL_SRWLOCK *)this - 48,
        (const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *)&v21,
        *((_BYTE *)this + 25824),
        hObject,
        (const _GUID *)(v32 + 8));
    }
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v31,
      v11);
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v10);
    std::_Variant_destroy_layer_<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::~_Variant_destroy_layer_<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>((std::_Variant_destroy_layer_<struct Schema::VirtualMachines::Resources::Storage::Plan9Share, struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare> *)&v21);
    v31[0] = &VSmbVDevTraceProvider::VSmbVdevAddResource::`vftable';
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v31);
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v31);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35F,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v13);
  }
  return result;
}

// ==================== 0x180016bd4: VSmb::AddShare(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &,void *,_GUID const *) ====================
// Hidden C++ exception states: #wind=7
void __fastcall VSmb::AddShare(
        VSmb *this,
        const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *a2,
        void *a3,
        const _GUID *a4)
{
  bool v8; // r8
  const unsigned __int16 *v9; // rdi
  __int64 v10; // r8
  const struct Marshal::MarshalContext *v11; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  const WCHAR *v13; // rdx
  const unsigned __int16 *v14; // rdi
  const WCHAR *v15; // rdx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  int v33; // eax
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  unsigned int v37; // edx
  unsigned __int64 v38; // rcx
  const unsigned __int16 *v39; // r8
  const unsigned __int16 *v40; // r12
  const unsigned __int16 *v41; // r14
  const unsigned __int16 *v42; // r15
  struct _VML_ETW_TRACE *v43; // r13
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v44; // rax
  __int128 *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // rax
  __int64 *v50; // r14
  __int64 *v51; // rdi
  struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO *v52; // rdx
  __int64 *v53; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v54; // rax
  __int128 *v55; // rax
  _DWORD *v56; // rcx
  int v57; // ebx
  int v58; // edx
  int v59; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v60[4]; // [rsp+24h] [rbp-DCh] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  struct _UNICODE_STRING v62; // [rsp+38h] [rbp-C8h] BYREF
  char v63; // [rsp+48h] [rbp-B8h]
  int v64; // [rsp+4Ch] [rbp-B4h]
  void *v65; // [rsp+50h] [rbp-B0h]
  __int128 *v66; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+60h] [rbp-A0h]
  int v68; // [rsp+68h] [rbp-98h]
  struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO *v69; // [rsp+70h] [rbp-90h]
  int v70; // [rsp+78h] [rbp-88h]
  __m128i v71; // [rsp+7Ch] [rbp-84h]
  __int128 *v72; // [rsp+90h] [rbp-70h]
  unsigned int v73[4]; // [rsp+A0h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v75; // [rsp+C0h] [rbp-40h] BYREF
  struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO *Src[2]; // [rsp+C8h] [rbp-38h] BYREF
  struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO *v77; // [rsp+D8h] [rbp-28h]
  __int128 v78; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v79; // [rsp+F0h] [rbp-10h]
  __int128 v80; // [rsp+100h] [rbp+0h] BYREF
  __m128i v81; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v82[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v83; // [rsp+130h] [rbp+30h]
  _QWORD v84[34]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v85; // [rsp+250h] [rbp+150h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+290h] [rbp+190h] BYREF
  _EVENT_DATA_DESCRIPTOR v87; // [rsp+2A0h] [rbp+1A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v88; // [rsp+2B0h] [rbp+1B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v89; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int64 *v90; // [rsp+2D0h] [rbp+1D0h]
  int v91; // [rsp+2D8h] [rbp+1D8h]
  int v92; // [rsp+2DCh] [rbp+1DCh]
  _EVENT_DATA_DESCRIPTOR v93; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  memset_0(v84, 0, 0x150u);
  v9 = (const unsigned __int16 *)a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v9 = *(const unsigned __int16 **)a2;
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v84,
    "VSmbVdevAddShare",
    v8);
  v84[0] = &VSmbVDevTraceProvider::VSmbVdevAddShare::`vftable';
  VSmbVDevTraceProvider::VSmbVdevAddShare::StartActivity(
    (VSmbVDevTraceProvider::VSmbVdevAddShare *)v84,
    (const _GUID *)((char *)this + 72),
    v9,
    a4);
  *(_OWORD *)v82 = 0;
  v83 = (__m128i)_xmm;
  LOWORD(v82[0]) = 0;
  v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Marshal::ToJson<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &,>((__int64)v73, a2, v10, v11);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v82,
    v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v73);
  memset_0(v60, 0, 0x74u);
  v80 = 0;
  v81 = (__m128i)_xmm;
  LOWORD(v80) = 0;
  v78 = 0;
  v79 = (__m128i)_xmm;
  LOWORD(v78) = 0;
  v59 = 120;
  v13 = (const WCHAR *)a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v13 = *(const WCHAR **)a2;
  RtlInitUnicodeString(&DestinationString, v13);
  v14 = (const unsigned __int16 *)((char *)a2 + 32);
  v15 = (const WCHAR *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) > 7u )
    v15 = *(const WCHAR **)v14;
  RtlInitUnicodeString(&v62, v15);
  v63 = 1;
  v16 = (*((_BYTE *)a2 + 168) != 0) | 2;
  if ( *((_BYTE *)a2 + 169) == 0 )
    v16 = *((_BYTE *)a2 + 168) != 0;
  v17 = v16 | 4;
  if ( *((_BYTE *)a2 + 170) == 0 )
    v17 = v16;
  v18 = v17 | 8;
  if ( *((_BYTE *)a2 + 171) == 0 )
    v18 = v17;
  v19 = v18 | 0x10;
  if ( *((_BYTE *)a2 + 172) == 0 )
    v19 = v18;
  v20 = v19 | 0x20;
  if ( *((_BYTE *)a2 + 173) == 0 )
    v20 = v19;
  v21 = v20 | 0x40;
  if ( *((_BYTE *)a2 + 174) == 0 )
    v21 = v20;
  v22 = v21 | 0x80;
  if ( *((_BYTE *)a2 + 175) == 0 )
    v22 = v21;
  v23 = v22 | 0x100;
  if ( *((_BYTE *)a2 + 176) == 0 )
    v23 = v22;
  v24 = v23 | 0x200;
  if ( *((_BYTE *)a2 + 177) == 0 )
    v24 = v23;
  v25 = v24 | 0x400;
  if ( *((_BYTE *)a2 + 178) == 0 )
    v25 = v24;
  v26 = v25 | 0x800;
  if ( *((_BYTE *)a2 + 179) == 0 )
    v26 = v25;
  v27 = v26 | 0x1000;
  if ( *((_BYTE *)a2 + 180) == 0 )
    v27 = v26;
  v28 = v27 | 0x2000;
  if ( *((_BYTE *)a2 + 181) == 0 )
    v28 = v27;
  v29 = v28 | 0x4000;
  if ( *((_BYTE *)a2 + 182) == 0 )
    v29 = v28;
  v30 = v29 | 0x8000;
  if ( *((_BYTE *)a2 + 183) == 0 )
    v30 = v29;
  v31 = v30 | 0x10000;
  if ( *((_BYTE *)a2 + 184) == 0 )
    v31 = v30;
  v32 = v31 | 0x20000;
  if ( *((_BYTE *)a2 + 185) == 0 )
    v32 = v31;
  v33 = v32 | 0x40000;
  if ( *((_BYTE *)a2 + 186) == 0 )
    v33 = v32;
  v34 = v33 | 0x80000;
  if ( *((_BYTE *)a2 + 187) == 0 )
    v34 = v33;
  v35 = v34 | 0x100000;
  if ( *((_BYTE *)a2 + 188) == 0 )
    v35 = v34;
  v36 = v35 | 0xE00000;
  if ( *((_BYTE *)a2 + 189) == 0 )
    v36 = v35;
  v37 = v36 | 0x1000000;
  if ( *((_BYTE *)a2 + 190) == 0 )
    v37 = v36;
  v38 = v37;
  LODWORD(v38) = v37 | 0x2000000;
  if ( *((_BYTE *)a2 + 191) == 0 )
    v38 = v37;
  v64 = v38;
  v65 = a3;
  v71 = *(__m128i *)((char *)this + 72);
  v39 = (const unsigned __int16 *)v82;
  if ( v83.m128i_i64[1] > 7uLL )
    v39 = v82[0];
  v75 = v38;
  if ( *((_QWORD *)a2 + 7) > 7u )
    v14 = *(const unsigned __int16 **)v14;
  v40 = (const unsigned __int16 *)a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v40 = *(const unsigned __int16 **)a2;
  v41 = (const unsigned __int16 *)((char *)this + 40);
  if ( *((_QWORD *)this + 8) > 7u )
    v41 = *(const unsigned __int16 **)v41;
  v42 = (const unsigned __int16 *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) > 7u )
    v42 = *(const unsigned __int16 **)v42;
  v43 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v93, (unsigned int *)&ActivityId.Data2, v39);
    v90 = &v75;
    v91 = 8;
    v92 = 0;
    VmCreateDataDescriptor(&v89, &v73[3], v14);
    VmCreateDataDescriptor(&v88, &v73[2], v40);
    VmCreateDataDescriptor(&v87, &v73[1], v41);
    VmCreateDataDescriptor(&UserData, v73, v42);
    EventWrite(*((_QWORD *)v43 + 2), &VSMB_EVENT_ADD_SHARE, 6u, &UserData);
  }
  if ( *((_BYTE *)a2 + 179) != 0 )
  {
    v44 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Marshal::ToJson<std::vector<std::wstring> const &,>(v73, (char *)a2 + 72, v39);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v80,
      v44);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v73);
    v45 = &v80;
    if ( v81.m128i_i64[1] > 7uLL )
      v45 = (__int128 *)v80;
    v66 = v45;
  }
  if ( *((_BYTE *)a2 + 187) != 0 )
  {
    v46 = *((_QWORD *)a2 + 12);
    v68 = (*((_QWORD *)a2 + 13) - v46) >> 2;
    v67 = v46;
  }
  v77 = nullptr;
  *(__m128i *)Src = 0;
  v47 = *((_QWORD *)a2 + 18);
  v48 = *((_QWORD *)a2 + 19);
  if ( v47 != v48 )
  {
    v49 = 0x6DB6DB6DB6DB6DB7LL * ((v48 - v47) >> 3);
    v75 = v49;
    if ( v49 != 0 )
    {
      if ( v49 > 0xAAAAAAAAAAAAAAALL )
        std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
      std::vector<_VMUSRV_ALTERNATE_DATA_STREAM_INFO>::_Reallocate<0>(
        (std::vector<struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO, class std::allocator<struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO>> *)Src,
        &v75);
    }
    v50 = *((__int64 **)a2 + 19);
    v51 = *((__int64 **)a2 + 18);
    if ( v51 != v50 )
    {
      v52 = Src[1];
      do
      {
        v53 = v51;
        if ( (unsigned __int64)v51[3] > 7 )
          v53 = (__int64 *)*v51;
        *(_QWORD *)v73 = v53;
        *(_QWORD *)&v73[2] = v51[4];
        ActivityId.Data1 = *((_DWORD *)v51 + 10) - v73[2];
        ActivityId.Data2 = 0u;
        ActivityId.Data3 = 0u;
        if ( v52 == v77 )
        {
          std::vector<_VMUSRV_ALTERNATE_DATA_STREAM_INFO>::_Emplace_reallocate<_VMUSRV_ALTERNATE_DATA_STREAM_INFO>(
            (std::vector<struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO, class std::allocator<struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO>> *)Src,
            v52,
            (struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO *)v73);
          v52 = Src[1];
        }
        else
        {
          *(_OWORD *)v52 = *(_OWORD *)v73;
          *((_QWORD *)v52 + 2) = *(_QWORD *)&ActivityId.Data1;
          v52 = (struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO *)((char *)v52 + 24);
          Src[1] = v52;
        }
        v51 += 7;
      }
      while ( v51 != v50 );
    }
    v70 = -1227133513 * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3);
    v69 = Src[0];
  }
  if ( *((_QWORD *)a2 + 15) != *((_QWORD *)a2 + 16) )
  {
    v54 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Marshal::ToJson<std::vector<std::wstring> const &,>(v73, (char *)a2 + 120, v39);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v78,
      v54);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v73);
    v55 = &v78;
    if ( v79.m128i_i64[1] > 7uLL )
      v55 = (__int128 *)v78;
    v72 = v55;
  }
  v56 = *((_DWORD **)VSmbVDevTraceProvider::Instance() + 1);
  if ( v56 != nullptr && *v56 != 0 )
  {
    *(__m128i *)v73 = *(__m128i *)(v85 + 8);
    ActivityId = *(GUID *)(v85 + 8);
    EventActivityIdControl(4u, &ActivityId);
    v57 = VmusrvAddShare(*((_QWORD *)this + 49), &v59);
    EventActivityIdControl(4u, &ActivityId);
  }
  else
  {
    v57 = VmusrvAddShare(*((_QWORD *)this + 49), &v59);
  }
  if ( v57 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x53A,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v57,
      v59);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v84,
    v58);
  std::vector<_VMUSRV_ALTERNATE_DATA_STREAM_INFO>::~vector<_VMUSRV_ALTERNATE_DATA_STREAM_INFO>((std::vector<struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO, class std::allocator<struct _VMUSRV_ALTERNATE_DATA_STREAM_INFO>> *)Src);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v78);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v80);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v82);
  v84[0] = &VSmbVDevTraceProvider::VSmbVdevAddShare::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v84);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v84);
}

// ==================== 0x180017cec: VSmb::CreateDirectMappedSectionView(void *,unsigned __int64,_VMUSRV_DIRECT_MAP_FLAGS,unsigned __int64,uint,unsigned __int64 *,uchar *,unsigned __int64 *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall VSmb::CreateDirectMappedSectionView(
        struct _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        __int64 a3,
        enum _VMUSRV_DIRECT_MAP_FLAGS a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned __int64 *a7,
        unsigned __int8 *a8,
        unsigned __int64 *a9)
{
  char v9; // al
  void **v10; // rdx
  struct _RTL_CRITICAL_SECTION *v11; // r14
  char v12; // r15
  int v13; // eax
  __int64 *v15; // rsi
  int v16; // eax
  __int64 v17; // r9
  __int64 *v18; // rsi
  int v19; // eax
  __int64 *OwningThread; // rsi
  int v21; // eax
  const char *v22; // r9
  LPCRITICAL_SECTION v23; // rsi
  __int64 LockSemaphore; // rcx
  __int64 v25; // rax
  __int64 *v26; // rax
  int v28; // [rsp+20h] [rbp-148h]
  char v29; // [rsp+64h] [rbp-104h]
  int v30; // [rsp+64h] [rbp-104h]
  struct _RTL_CRITICAL_SECTION *v31; // [rsp+70h] [rbp-F8h]
  __int64 v33; // [rsp+80h] [rbp-E8h]
  __m128i v34; // [rsp+90h] [rbp-D8h] BYREF
  __m128i v35; // [rsp+A0h] [rbp-C8h]
  struct _RTL_CRITICAL_SECTION *v36; // [rsp+B8h] [rbp-B0h]
  __int64 v37; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 *v38; // [rsp+C8h] [rbp-A0h]
  struct _RTL_CRITICAL_SECTION *v39; // [rsp+D0h] [rbp-98h]
  unsigned __int64 *v40; // [rsp+D8h] [rbp-90h]
  unsigned __int8 *v41; // [rsp+E0h] [rbp-88h]
  unsigned __int64 *v42; // [rsp+E8h] [rbp-80h]
  __int64 v43; // [rsp+F0h] [rbp-78h]
  unsigned __int64 v44; // [rsp+F8h] [rbp-70h]
  int v45; // [rsp+100h] [rbp-68h] BYREF
  LPCRITICAL_SECTION v46[3]; // [rsp+108h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v9 = a4;
  v29 = a4;
  v34.m128i_i64[0] = a2;
  v31 = this;
  v39 = this;
  v38 = a7;
  v40 = a7;
  v41 = a8;
  v42 = a9;
  v10 = &Vml::VmAutoLock::`vftable';
  v46[1] = (LPCRITICAL_SECTION)&Vml::VmAutoLock::`vftable';
  v11 = this + 653;
  v46[2] = this + 653;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-26120LL )
  {
    EnterCriticalSection(this + 653);
    this = v31;
    v9 = v29;
  }
  v43 = 0;
  v46[0] = nullptr;
  v44 = 0;
  LOBYTE(v45) = 0;
  v12 = 1;
  v13 = v9 & 1;
  v30 = v13;
  if ( v13 != 0 && (a7 == nullptr || a8 == nullptr || a9 == nullptr) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5B5,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)0x80004003LL,
      v28);
  if ( v13 != 0 )
  {
    v36 = (struct _RTL_CRITICAL_SECTION *)*a7;
    v46[0] = v36;
    LOBYTE(v45) = *a8;
    v44 = *a9;
    v15 = *((__int64 **)this + 38);
    if ( v15 != nullptr )
      _castguard_check_failure_fastfail(*v15);
    else
      v15 = nullptr;
    LOBYTE(v10) = *a8;
    v16 = (*(__int64 (__fastcall **)(__int64 *, void **, struct _RTL_CRITICAL_SECTION *, unsigned __int64))(*v15 + 128))(
            v15,
            v10,
            v36,
            a5);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v16,
        v28);
  }
  else
  {
    v18 = *((__int64 **)this + 38);
    if ( v18 != nullptr )
      _castguard_check_failure_fastfail(*v18);
    else
      v18 = nullptr;
    v19 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, int *, LPCRITICAL_SECTION *))(*v18 + 120))(
            v18,
            a5,
            &v45,
            v46);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C7,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v19,
        v28);
  }
  OwningThread = (__int64 *)v31[7].OwningThread;
  if ( OwningThread != nullptr )
    _castguard_check_failure_fastfail(*OwningThread);
  else
    OwningThread = nullptr;
  LOBYTE(v28) = v45;
  LOBYTE(v17) = a6 == 32;
  v21 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(*OwningThread + 48))(
          OwningThread,
          v34.m128i_i64[0],
          a3,
          v17);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E1,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v21,
      v28);
  v23 = v46[0];
  v34.m128i_i64[0] = v43;
  LockSemaphore = (__int64)v31[652].LockSemaphore;
  v33 = LockSemaphore;
  v25 = *(_QWORD *)(LockSemaphore + 8);
  v35 = (__m128i)(unsigned __int64)v25;
  while ( *(_BYTE *)(v25 + 25) == 0 )
  {
    v35.m128i_i64[0] = v25;
    if ( (LPCRITICAL_SECTION)*(_QWORD *)(v25 + 32) >= v46[0] )
    {
      v35.m128i_i32[2] = 1;
      LockSemaphore = v25;
      v25 = *(_QWORD *)v25;
    }
    else
    {
      v35.m128i_i32[2] = 0;
      v25 = *(_QWORD *)(v25 + 16);
    }
  }
  if ( *(_BYTE *)(LockSemaphore + 25) != 0 || v46[0] < (LPCRITICAL_SECTION)*(_QWORD *)(LockSemaphore + 32) )
  {
    if ( v31[652].SpinCount == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v36 = (struct _RTL_CRITICAL_SECTION *)((char *)v31 + 26104);
    v37 = 0;
    v26 = (__int64 *)operator new(0x30u);
    v26[4] = (__int64)v23;
    v26[5] = v34.m128i_i64[0];
    *v26 = v33;
    v26[1] = v33;
    v26[2] = v33;
    *((_WORD *)v26 + 12) = 0;
    v34 = v35;
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,IUnknown *>>>::_Insert_node(
      &v31[652].LockSemaphore,
      &v34,
      v26);
    v23 = v46[0];
  }
  if ( v30 != 0 )
  {
    if ( v23 == (LPCRITICAL_SECTION)*v38 && (_BYTE)v45 == *a8 && v44 == *a9 )
      v12 = 0;
    if ( v12 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x603,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        v22);
  }
  else
  {
    if ( v38 != nullptr )
      *v38 = (unsigned __int64)v23;
    if ( a8 != nullptr )
      *a8 = v45;
    if ( a9 != nullptr )
      *a9 = v44;
  }
  if ( v11 != nullptr )
    LeaveCriticalSection(v11);
  return 0;
}

// ==================== 0x180018740: VSmb::DirectMappingCreateCallback(void *,void *,unsigned __int64,_VMUSRV_DIRECT_MAP_FLAGS,unsigned __int64,uint,unsigned __int64 *,uchar *,unsigned __int64 *) ====================
static __int64 __fastcall VSmb::DirectMappingCreateCallback(
        struct _RTL_CRITICAL_SECTION *a1,
        __int64 a2,
        __int64 a3,
        _VMUSRV_DIRECT_MAP_FLAGS a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned __int64 *a7,
        unsigned __int8 *a8,
        unsigned __int64 *a9)
{
  return VSmb::CreateDirectMappedSectionView(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// ==================== 0x1800187a0: VSmb::DirectMappingDestroyCallback(void *,unsigned __int64) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall VSmb::DirectMappingDestroyCallback(struct _RTL_CRITICAL_SECTION *a1, unsigned __int64 a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  HANDLE *p_LockSemaphore; // r14
  _QWORD *v6; // rax
  _BYTE *LockSemaphore; // rbx
  __int64 *v8; // rsi
  void *v9; // rax

  v4 = a1 + 653;
  if ( a1 != (struct _RTL_CRITICAL_SECTION *)-26120LL )
    EnterCriticalSection(a1 + 653);
  p_LockSemaphore = &a1[652].LockSemaphore;
  v6 = *((_QWORD **)a1[652].LockSemaphore + 1);
  LockSemaphore = a1[652].LockSemaphore;
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    if ( v6[4] >= a2 )
    {
      LockSemaphore = v6;
      v6 = (_QWORD *)*v6;
    }
    else
    {
      v6 = (_QWORD *)v6[2];
    }
  }
  if ( LockSemaphore[25] != 0 || a2 < *((_QWORD *)LockSemaphore + 4) )
    LockSemaphore = a1[652].LockSemaphore;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)LockSemaphore + 5) + 16LL))(*((_QWORD *)LockSemaphore + 5), 0);
  v8 = (__int64 *)a1[7].LockSemaphore;
  if ( v8 != nullptr )
    _castguard_check_failure_fastfail(*v8);
  (*(void (__fastcall **)(__int64 *, unsigned __int64))(*v8 + 136))(v8, a2);
  v9 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,IUnknown *>>>::_Extract(
                 p_LockSemaphore,
                 LockSemaphore);
  operator delete(v9, 0x30u);
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
}

// ==================== 0x1800188d0: VSmb::EnableOptimizations(VDEVStateFlags) ====================
__int64 __fastcall VSmb::EnableOptimizations(VSmb *this, enum VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VSmb *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 7;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x180018b70: VSmb::FinishDisableOptimizations(VDEVStateFlags) ====================
__int64 __fastcall VSmb::FinishDisableOptimizations(VSmb *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VSmb *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 6;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x180018d9c: VSmb::GetDirectMappedSectionWorkingSetInfo(unsigned __int64,ulong,ulong *) ====================
__int64 __fastcall VSmb::GetDirectMappedSectionWorkingSetInfo(
        VSmb *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v7; // ebx
  __int64 *v8; // rdi
  int v9; // eax
  const char *v10; // r9
  unsigned int v11; // ecx
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+60h] [rbp+8h]

  try
  {
    v7 = 0;
    v8 = *((__int64 **)this + 39);
    if ( v8 != nullptr )
      _castguard_check_failure_fastfail(*v8);
    else
      v8 = nullptr;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, unsigned int *))(*v8 + 120))(v8, a2, a3, a4);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6A0,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v9,
        v13);
  }
  catch ( ... )
  {
    v15 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x6A2,
            (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
            v10);
    v7 = 0;
    if ( v15 < 0 )
    {
      if ( (v15 & 0x1FFF0000) == 0x70000 )
      {
        v11 = (unsigned __int16)v15;
        if ( (_WORD)v15 != 0 )
          return (unsigned __int16)v15 | 0xC0070000;
        return v11;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v7;
}

// ==================== 0x180018e60: VSmb::GetDirectMappedSectionWorkingSetInfoCallback(void *,unsigned __int64,ulong,ulong *) ====================
// attributes: thunk
static __int64 __fastcall VSmb::GetDirectMappedSectionWorkingSetInfoCallback(
        VSmb *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  return VSmb::GetDirectMappedSectionWorkingSetInfo(this, a2, a3, a4);
}

// ==================== 0x180019b50: VSmb::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VSmb::Initialize(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  __int64 *v6; // rbx
  __int64 (__fastcall *v7)(__int64 *, unsigned __int64, Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **); // r14
  __int64 v8; // rcx
  int v9; // eax
  const char *v10; // r9
  __int64 *v11; // r15
  _QWORD *v12; // r14
  _QWORD *v13; // rax
  __int64 v14; // rax
  HANDLE *Handle; // r12
  HANDLE v16; // r13
  HANDLE v17; // rbx
  DWORD LastError; // edi
  const char *v19; // rbx
  char *v20; // rbx
  char *v21; // r14
  const char *v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 result; // rax
  int v26; // [rsp+20h] [rbp-A8h]
  HANDLE v27; // [rsp+40h] [rbp-88h] BYREF
  HANDLE v28; // [rsp+48h] [rbp-80h] BYREF
  _BYTE v29[16]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v30[32]; // [rsp+60h] [rbp-68h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v5 = ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
         (ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)this,
         a2,
         a3,
         a4);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v5,
        v26);
    v6 = (__int64 *)*(this + 42);
    if ( v6 != nullptr )
      _castguard_check_failure_fastfail(*v6);
    else
      v6 = nullptr;
    v7 = *(__int64 (__fastcall **)(__int64 *, unsigned __int64, Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **))(*v6 + 40);
    v8 = (__int64)*(this + 3270);
    *(this + 3270) = nullptr;
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = v7(v6, (unsigned __int64)(this + 46) & -(__int64)(this != nullptr), this + 3270);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v9,
        v26);
    v11 = (__int64 *)*(this + 41);
    if ( v11 != nullptr )
      _castguard_check_failure_fastfail(*v11);
    else
      v11 = nullptr;
    v12 = *(this + 29);
    v13 = *(this + 30);
    v28 = v13;
    while ( v12 != v13 )
    {
      hObject = (HANDLE)-1LL;
      if ( *((_BYTE *)v12 + 177) == 0 && *((_BYTE *)v12 + 178) == 0 )
      {
        v14 = std::operator+<unsigned short>(v30, L"vsmb:", v12);
        Handle = (HANDLE *)VmHandleBrokerUtils::GetHandle(&v27, v11, v14);
        if ( &hObject != Handle )
        {
          v16 = *Handle;
          v17 = hObject;
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            LastError = GetLastError();
            CloseHandle(v17);
            SetLastError(LastError);
          }
          hObject = v16;
          *Handle = (HANDLE)-1LL;
        }
        if ( (char *)v27 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(v27);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
      }
      v19 = (const char *)v12;
      if ( v12[3] > 7u )
        v19 = (const char *)*v12;
      LOBYTE(v26) = *(_BYTE *)(std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::try_emplace<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
                                 this + 3277,
                                 v29,
                                 v12,
                                 &hObject)
                             + 8) == 0;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x90,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)0x80070057LL,
        v26,
        (bool)"%ls",
        v19);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      v12 += 24;
      v13 = v28;
    }
    if ( this + 3282 != this + 29 )
      std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Assign_counted_range<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *>(
        (std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>> *)(this + 3282),
        *(this + 29),
        0xAAAAAAAAAAAAAAABuLL * ((*(this + 30) - *(this + 29)) >> 6));
    v20 = (char *)*(this + 32);
    v21 = (char *)*(this + 33);
    while ( v20 != v21 )
    {
      v22 = v20;
      if ( *((_QWORD *)v20 + 3) > 7u )
        v22 = *(const char **)v20;
      v23 = std::operator+<unsigned short>(v30, L"plan9:", v20);
      v24 = VmHandleBrokerUtils::GetHandle(&v28, v11, v23);
      LOBYTE(v26) = *(_BYTE *)(std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::try_emplace<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
                                 this + 3279,
                                 v29,
                                 v20,
                                 v24)
                             + 8) == 0;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)0x80070057LL,
        v26,
        (bool)"%ls",
        v22);
      if ( (char *)v28 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(v28);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
      v20 += 128;
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18001a0a0: VSmb::InnerAddRef(void) ====================
unsigned int __fastcall VSmb::InnerAddRef(VSmb *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != (VSmb *)344 )
    v1 = (VSmb *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}

// ==================== 0x18001a0d0: VSmb::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VSmb::InnerQueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  char *v5; // rax
  char *v6; // r8

  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0x46000000000000C0LL )
  {
    v5 = (char *)(this - 344);
LABEL_15:
    v6 = (char *)(this & -(__int64)(v5 != nullptr));
    goto LABEL_19;
  }
  if ( a2->Data1 == 0x693ED7Du
    && a2->Data2 == 0x8A8Au
    && a2->Data3 == 0x4D87u
    && *(_QWORD *)a2->Data4 == 0x9C3DC6B8031168A4uLL )
  {
    v6 = (char *)(this - 344);
    goto LABEL_19;
  }
  if ( a2->Data1 == 0xFE96DE2E
    && a2->Data2 == 0xBB67u
    && a2->Data3 == 0x4C7Eu
    && *(_QWORD *)a2->Data4 == 0xABFC9D06E3F35F84uLL )
  {
    v5 = (char *)(this - 344);
    this += 24LL;
    goto LABEL_15;
  }
  if ( a2->Data1 == 0x77FDBA03u
    && a2->Data2 == 0x6AE9u
    && a2->Data3 == 0x4FD9u
    && *(_QWORD *)a2->Data4 == 0xC98BA356E56CBD81uLL )
  {
    v5 = (char *)(this - 344);
    this += 32LL;
    goto LABEL_15;
  }
  if ( a2->Data1 != 0xA5008A47
    || a2->Data2 != 0x67Au
    || a2->Data3 != 0x4B5Cu
    || *(_QWORD *)a2->Data4 != 0xE79B5960BF14AF9BuLL )
  {
    *a3 = nullptr;
    return 2147500034LL;
  }
  v6 = (char *)((this + 40) & -(__int64)(this != 344));
LABEL_19:
  *a3 = v6;
  if ( v6 != nullptr )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x18001a1e0: VSmb::InnerRelease(void) ====================
unsigned int __fastcall VSmb::InnerRelease(VSmb *this)
{
  char *v1; // rax
  Vml::VmSharableObject *v3; // rcx

  v1 = (char *)this - 344;
  v3 = nullptr;
  if ( v1 != nullptr )
    v3 = (VSmb *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v3 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v3);
  else
    return (*(unsigned int (__fastcall **)(VSmb *))(*(_QWORD *)this + 40LL))(this);
}

// ==================== 0x18001a340: VSmb::IsPauseSupported(VDEVStateFlags) ====================
__int64 __fastcall VSmb::IsPauseSupported(VSmb *this, __int64 a2)
{
  if ( *((_BYTE *)this - 96) != 0 )
    return 0;
  else
    return VmusrvSupportsPause(*((_QWORD *)this + 2), a2);
}

// ==================== 0x18001a550: VSmb::Modify9PShare(Schema::VirtualMachines::Resources::Storage::Plan9Share const &,_GUID const *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall VSmb::Modify9PShare(
        VSmb *this,
        const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *a2,
        const _GUID *a3)
{
  bool v6; // r8
  const unsigned __int16 *v7; // rsi
  gsl::details *v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edx
  __int64 *v11; // r8
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  int v16; // eax
  int v17; // edx
  wil::details::in1diag3 *v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  _QWORD v22[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  memset_0(v22, 0, sizeof(v22));
  v7 = (const unsigned __int16 *)a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v7 = *(const unsigned __int16 **)a2;
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
    "VSmbVdevModify9PShare",
    v6);
  v22[0] = &VSmbVDevTraceProvider::VSmbVdevModify9PShare::`vftable';
  VSmbVDevTraceProvider::VSmbVdevModify9PShare::StartActivity(
    (VSmbVDevTraceProvider::VSmbVdevModify9PShare *)v22,
    (const _GUID *)((char *)this + 72),
    v7,
    a3);
  v20 = 0;
  v21 = 0;
  v8 = *((gsl::details **)a2 + 13);
  v9 = (__int64)(*((_QWORD *)a2 + 14) - (_QWORD)v8) >> 5;
  if ( v9 == -1 || v8 == nullptr && v9 != 0 )
  {
    gsl::details::terminate(v8);
    goto LABEL_22;
  }
  MakeCStrVector((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v20);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3271);
  v10 = *((_DWORD *)a2 + 24);
  v11 = *((__int64 **)this + 3272);
  v12 = (__int64 *)v11[1];
  v13 = v11;
  while ( *((_BYTE *)v12 + 25) == 0 )
  {
    if ( *((_DWORD *)v12 + 8) >= v10 )
    {
      v13 = v12;
      v12 = (__int64 *)*v12;
    }
    else
    {
      v12 = (__int64 *)v12[2];
    }
  }
  if ( *((_BYTE *)v13 + 25) != 0 || v10 < *((_DWORD *)v13 + 8) || v13 == v11 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x46C,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)3,
      v19);
  v14 = v13[5];
  v15 = (_QWORD *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) > 7u )
    v15 = (_QWORD *)*v15;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, __int64))(*(_QWORD *)v14 + 64LL))(
          v14,
          v15,
          v20,
          (__int64)(*((_QWORD *)&v20 + 1) - v20) >> 3);
  v18 = retaddr;
  if ( v16 < 0 )
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      v18,
      (void *)0x468,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v16,
      v19);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
    v17);
  if ( this != (VSmb *)-26168LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3271);
  std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v20);
  v22[0] = &VSmbVDevTraceProvider::VSmbVdevModify9PShare::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
}

// ==================== 0x18001a780: VSmb::ModifyResource(ushort const *,IVmHandleBroker *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VSmb::ModifyResource(VSmb *this, const unsigned __int16 *a2, struct IVmHandleBroker *a3)
{
  bool v5; // r8
  Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *v6; // rdx
  Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *i; // rax
  __int128 *v8; // r8
  __int64 v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-278h] BYREF
  _BYTE v13[24]; // [rsp+28h] [rbp-270h] BYREF
  __int128 v15; // [rsp+50h] [rbp-248h] BYREF
  __int64 v16; // [rsp+60h] [rbp-238h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-230h]
  __int128 v18; // [rsp+70h] [rbp-228h]
  __m128i v19; // [rsp+80h] [rbp-218h]
  __int128 v20; // [rsp+90h] [rbp-208h]
  __m128i v21; // [rsp+A0h] [rbp-1F8h]
  __int64 v22; // [rsp+B0h] [rbp-1E8h]
  __int64 v23; // [rsp+B8h] [rbp-1E0h]
  __m128i v24; // [rsp+C0h] [rbp-1D8h]
  char v25; // [rsp+110h] [rbp-188h]
  _QWORD v26[34]; // [rsp+120h] [rbp-178h] BYREF
  __int64 v27; // [rsp+230h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  memset_0(v26, 0, 0x150u);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "VSmbVdevModifyResource",
    v5);
  v26[0] = &VSmbVDevTraceProvider::VSmbVdevModifyResource::`vftable';
  try
  {
    VSmbVDevTraceProvider::VSmbVdevModifyResource::StartActivity(
      (VSmbVDevTraceProvider::VSmbVdevModifyResource *)v26,
      (const _GUID *)((char *)this - 312),
      (const _GUID *)((char *)this + 25896));
    memset_0(&v16, 0, 0x70u);
    v15 = 0;
    v16 = 0;
    v17 = 7;
    LOWORD(v15) = 0;
    v18 = 0;
    v19 = (__m128i)_xmm;
    LOWORD(v18) = 0;
    v20 = 0;
    v21 = (__m128i)_xmm;
    LOWORD(v20) = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    if ( *(_BYTE *)Marshal::FromJson<std::variant<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>,>(
                     &v12,
                     a2,
                     &v15) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36B,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)0x8007000DLL,
        v12);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v13);
    if ( v25 != 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 3233);
      if ( v25 != 1 )
        std::_Throw_bad_variant_access();
      VSmb::ModifyShare(
        (VSmb *)((char *)this - 384),
        (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)&v15,
        (const _GUID *)(v27 + 8));
      for ( i = *((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)this + 3234);
            i != *((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)this + 3235);
            i = (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)i + 192) )
      {
        v8 = &v15;
        if ( v17 > 7 )
          v8 = (__int128 *)v15;
        v9 = *((_QWORD *)i + 2);
        v6 = i;
        if ( *((_QWORD *)i + 3) > 7u )
          v6 = *(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)i;
        if ( v9 == v16 )
        {
          if ( v9 == 0 )
          {
LABEL_17:
            Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::operator=(
              i,
              (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)&v15);
            break;
          }
          v6 = (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)v6 - (__int64)v8);
          while ( *(_WORD *)((char *)v6 + (_QWORD)v8) == *(_WORD *)v8 )
          {
            v8 = (__int128 *)((char *)v8 + 2);
            if ( --v9 == 0 )
              goto LABEL_17;
          }
        }
      }
      if ( this != (VSmb *)-25864LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3233);
    }
    else
    {
      VSmb::Modify9PShare(
        (VSmb *)((char *)this - 384),
        (const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *)&v15,
        (const _GUID *)(v27 + 8));
    }
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
      (int)v6);
    std::_Variant_destroy_layer_<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::~_Variant_destroy_layer_<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>((std::_Variant_destroy_layer_<struct Schema::VirtualMachines::Resources::Storage::Plan9Share, struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare> *)&v15);
    v26[0] = &VSmbVDevTraceProvider::VSmbVdevModifyResource::`vftable';
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x382,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18001aa40: VSmb::ModifyShare(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &,_GUID const *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VSmb::ModifyShare(
        VSmb *this,
        const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *a2,
        const _GUID *a3)
{
  bool v6; // r8
  const unsigned __int16 *v7; // rsi
  gsl::details *v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  int updated; // eax
  int v12; // [rsp+20h] [rbp-E0h]
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  _QWORD v15[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  memset_0(v15, 0, sizeof(v15));
  v7 = (const unsigned __int16 *)a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v7 = *(const unsigned __int16 **)a2;
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "VSmbVdevModifyShare",
    v6);
  v15[0] = &VSmbVDevTraceProvider::VSmbVdevModifyShare::`vftable';
  VSmbVDevTraceProvider::VSmbVdevModifyShare::StartActivity(
    (VSmbVDevTraceProvider::VSmbVdevModifyShare *)v15,
    (const _GUID *)((char *)this + 72),
    v7,
    a3);
  v13 = 0;
  v14 = 0;
  v8 = *((gsl::details **)a2 + 9);
  v9 = (__int64)(*((_QWORD *)a2 + 10) - (_QWORD)v8) >> 5;
  v12 = v9;
  if ( v9 == -1 || v8 == nullptr && v9 != 0 )
  {
    gsl::details::terminate(v8);
    JUMPOUT(0x18001ABDDLL);
  }
  MakeCStrVector((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v13);
  if ( (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 3 != 0 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)a2;
    updated = VmusrvUpdateShareAllowedFileList(*((_QWORD *)this + 49), a2);
    if ( updated < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x553,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)updated,
        v12);
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    v10);
  std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v13);
  v15[0] = &VSmbVDevTraceProvider::VSmbVdevModifyShare::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15);
}

// ==================== 0x18001b8b0: VSmb::OnTimerExpired(IVmTimer *) ====================
__int64 __fastcall VSmb::OnTimerExpired(VSmb *this, struct IVmTimer *a2)
{
  VmbfsServerHandler::CloseVmbfsFile((VSmb *)((char *)this + 25600));
  return 0;
}

// ==================== 0x18001c470: VSmb::Pause(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VSmb::Pause(VSmb *this, VDEVStateFlags a2)
{
  bool v3; // r8
  int v4; // eax
  int v5; // edx
  __int64 *v6; // rbx
  int v7; // eax
  __int64 **v8; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-178h]
  _QWORD v14[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  memset_0(v14, 0, sizeof(v14));
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "VSmbVdevPause",
    v3);
  try
  {
    v14[0] = &VSmbVDevTraceProvider::VSmbVdevPause::`vftable';
    VSmbVDevTraceProvider::VSmbVdevPause::StartActivity(
      (VSmbVDevTraceProvider::VSmbVdevPause *)v14,
      (const _GUID *)((char *)this + 72),
      (const _GUID *)((char *)this + 26280));
    VMBusPipeIO::PipePause((VSmb *)((char *)this + 512));
    VmbfsServerHandler::CloseVmbfsFile((VSmb *)((char *)this + 25968));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3270) + 88LL))(*((_QWORD *)this + 3270), 1);
    v4 = VmusrvEnginePause(*((_QWORD *)this + 49));
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10F,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v4,
        v13);
    v6 = **((__int64 ***)this + 3272);
    while ( *((_BYTE *)v6 + 25) == 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6[5] + 40LL))(v6[5]);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x113,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v7,
          v13);
      v8 = (__int64 **)v6[2];
      if ( *((_BYTE *)v8 + 25) != 0 )
      {
        for ( i = (__int64 *)v6[1]; *((_BYTE *)i + 25) == 0 && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        v6 = (__int64 *)v6[2];
        for ( j = *v8; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v6 = j;
      }
    }
    if ( this != (VSmb *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (VSmb *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_BYTE *)this + 26208) = 0;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      v5);
    v14[0] = &VSmbVDevTraceProvider::VSmbVdevPause::`vftable';
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11C,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x18001c710: VSmb::PostReset(VDEVStateFlags) ====================
__int64 __fastcall VSmb::PostReset(VSmb *this, VDEVStateFlags a2)
{
  VMBusPipeIO::PipeReset((VSmb *)((char *)this + 512));
  *((_DWORD *)this + 6475) = 0;
  *((_DWORD *)this + 325) = 0;
  if ( this != (VSmb *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( this != (VSmb *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return 0;
}

// ==================== 0x18001c790: VSmb::PowerOff(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VSmb::PowerOff(VSmb *this, VDEVStateFlags a2)
{
  bool v3; // r8
  __int64 *v4; // rbx
  __int64 **v5; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  int v8; // edx
  _QWORD v10[42]; // [rsp+20h] [rbp-168h] BYREF

  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "VSmbVdevPowerOff",
    v3);
  v10[0] = &VSmbVDevTraceProvider::VSmbVdevPowerOff::`vftable';
  VSmbVDevTraceProvider::VSmbVdevPowerOff::StartActivity(
    (VSmbVDevTraceProvider::VSmbVdevPowerOff *)v10,
    (const _GUID *)((char *)this + 72),
    (const _GUID *)((char *)this + 26280));
  if ( this != (VSmb *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( this != (VSmb *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  if ( *((_QWORD *)this + 49) != 0 )
  {
    VmusrvEngineStop();
    VmusrvCleanup(*((_QWORD *)this + 49));
    *((_QWORD *)this + 49) = 0;
  }
  v4 = **((__int64 ***)this + 3272);
  while ( *((_BYTE *)v4 + 25) == 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4[5] + 56LL))(v4[5]);
    v5 = (__int64 **)v4[2];
    if ( *((_BYTE *)v5 + 25) != 0 )
    {
      for ( i = (__int64 *)v4[1]; *((_BYTE *)i + 25) == 0 && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v4 = i;
      v4 = i;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      for ( j = *v5; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v4 = j;
    }
  }
  VmbfsServer::Teardown((VSmb *)((char *)this + 400));
  *((_BYTE *)this + 26208) = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC164u) != 0 )
    VmlDebugTrace(0xC164u, L"VSmb::PowerOff success");
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    v8);
  v10[0] = &VSmbVDevTraceProvider::VSmbVdevPowerOff::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  return 0;
}

// ==================== 0x18001c970: VSmb::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall VSmb::PowerOnCold(VSmb *this, VDEVStateFlags a2)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    VSmb::PowerOnCommon(this, nullptr);
    if ( this != (VSmb *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (VSmb *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E3,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x18001c9e4: VSmb::PowerOnCommon(IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=13
void __fastcall VSmb::PowerOnCommon(VSmb *this, struct IVirtualDeviceRepository *a2)
{
  __m128i *v4; // r15
  bool v5; // r8
  __int64 *v6; // rdi
  int v7; // eax
  __int64 *v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  __int64 *v11; // rdi
  int v12; // eax
  _QWORD *v13; // rax
  int v14; // eax
  const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *v15; // r12
  const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *i; // r15
  __int64 v17; // rdi
  __int64 v18; // rax
  int v19; // eax
  struct IVirtualDeviceRepository *v20; // rdi
  int v21; // eax
  int v22; // eax
  unsigned __int16 v23; // r8
  __int128 *v24; // r8
  int v25; // eax
  __int128 *v26; // r15
  _DWORD *v27; // rcx
  int v28; // r15d
  __int64 *v29; // rdi
  __int64 v30; // rax
  int v31; // eax
  struct IVMBusTransport *v32; // r15
  const unsigned __int16 *v33; // rdx
  unsigned __int64 v34; // r8
  const _GUID *v35; // r9
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *v41; // r15
  const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *j; // r14
  const _GUID *v43; // rdi
  __int64 v44; // rax
  std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, struct std::less<void>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>>>, 0>> *v45; // rcx
  int v46; // edx
  _GUID *v47; // [rsp+20h] [rbp-E0h]
  int v48; // [rsp+20h] [rbp-E0h]
  unsigned int v49; // [rsp+30h] [rbp-D0h]
  _DWORD v50[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v51; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v52; // [rsp+68h] [rbp-98h]
  __m128i v53; // [rsp+70h] [rbp-90h]
  VSmb *v54; // [rsp+80h] [rbp-80h]
  __int16 v55; // [rsp+88h] [rbp-78h]
  __int128 v56; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v57)(struct _RTL_CRITICAL_SECTION *, __int64, __int64, _VMUSRV_DIRECT_MAP_FLAGS, unsigned __int64, unsigned int, unsigned __int64 *, unsigned __int8 *, unsigned __int64 *); // [rsp+A0h] [rbp-60h]
  void (__fastcall *v58)(struct _RTL_CRITICAL_SECTION *, unsigned __int64); // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v59)(VSmb *, __int64, unsigned int, unsigned int *); // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v60)(void *, unsigned int, unsigned __int64 *, unsigned __int64 *, unsigned int **); // [rsp+B8h] [rbp-48h]
  _QWORD *v61; // [rsp+C0h] [rbp-40h]
  __int32 v62; // [rsp+C8h] [rbp-38h]
  unsigned int v63; // [rsp+D0h] [rbp-30h] BYREF
  struct IVMBusTransport *v64; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+E0h] [rbp-20h] BYREF
  struct IVirtualDeviceRepository *v66; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v67; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v68; // [rsp+100h] [rbp+0h]
  __m128i v69; // [rsp+110h] [rbp+10h] BYREF
  GUID ActivityId; // [rsp+120h] [rbp+20h] BYREF
  __int128 v71; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v72[34]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v73; // [rsp+250h] [rbp+150h]
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  memset_0(v72, 0, 0x150u);
  v4 = (__m128i *)((char *)this + 72);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v72,
    "VSmbVdevPowerOnCommon",
    v5);
  v72[0] = &VSmbVDevTraceProvider::VSmbVdevPowerOnCommon::`vftable';
  VSmbVDevTraceProvider::VSmbVdevPowerOnCommon::StartActivity(
    (VSmbVDevTraceProvider::VSmbVdevPowerOnCommon *)v72,
    (const _GUID *)((char *)this + 72),
    (const _GUID *)((char *)this + 26280));
  v63 = 0;
  v6 = *((__int64 **)this + 40);
  if ( v6 != nullptr )
    _castguard_check_failure_fastfail(*v6);
  else
    v6 = nullptr;
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v6 + 24))(v6, &v63);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13C,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v7,
      (int)v47);
  hObject = nullptr;
  v8 = *((__int64 **)this + 36);
  if ( v8 != nullptr )
    _castguard_check_failure_fastfail(*v8);
  else
    v8 = nullptr;
  v9 = *v8;
  hObject = nullptr;
  v10 = (*(__int64 (__fastcall **)(__int64 *, HANDLE *))(v9 + 24))(v8, &hObject);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13F,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v10,
      (int)v47);
  v71 = 0;
  v11 = *((__int64 **)this + 38);
  if ( v11 != nullptr )
    _castguard_check_failure_fastfail(*v11);
  else
    v11 = nullptr;
  v12 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*v11 + 184))(v11, &v71);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x142,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v12,
      (int)v47);
  memset_0(&v51, 0, 0x70u);
  v51 = 112;
  v54 = this;
  v52 = hObject;
  v53 = *v4;
  v55 = 2;
  if ( v63 >= 2 )
    v55 = v63;
  v56 = v71;
  v57 = VSmb::DirectMappingCreateCallback;
  v58 = VSmb::DirectMappingDestroyCallback;
  v59 = VSmb::GetDirectMappedSectionWorkingSetInfoCallback;
  v60 = VSmb::PrefetchDirectMapRangesCallback;
  v13 = (_QWORD *)((char *)this + 40);
  if ( *((_QWORD *)this + 8) > 7u )
    v13 = (_QWORD *)*v13;
  v61 = v13;
  v62 = v4->m128i_i32[0];
  if ( *((_BYTE *)this + 280) != 0 )
    HIWORD(v51) = 1;
  v14 = VmusrvInitialize((char *)this + 392, &v51);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x162,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v14,
      (int)v47);
  v15 = *((const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)this + 30);
  for ( i = *((const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)this + 29);
        i != v15;
        i = (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)i + 192) )
  {
    v17 = v73;
    v18 = std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::find(
            (char *)this + 26216,
            &v66,
            i);
    VSmb::AddShare(this, i, *(void **)(*(_QWORD *)v18 + 64LL), (const _GUID *)(v17 + 8));
  }
  std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::clear((VSmb *)((char *)this + 26216));
  if ( a2 != nullptr )
  {
    v66 = nullptr;
    v19 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
            a2,
            0,
            0);
    v20 = nullptr;
    if ( v19 >= 0 )
      v20 = a2;
    v66 = v20;
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v19,
        (int)v47);
    v21 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 48LL))(a2, 256);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x184,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v21,
        (int)v47);
    v50[0] = 0;
    v22 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _DWORD *))(*(_QWORD *)a2 + 288LL))(
            a2,
            L"vSMBState",
            v50);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x187,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v22,
        (int)v47);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v67,
      (unsigned __int64)v50[0] >> 1,
      v23);
    v24 = &v67;
    if ( v68.m128i_i64[1] > 7uLL )
      v24 = (__int128 *)v67;
    v25 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int128 *, _QWORD))(*(_QWORD *)a2 + 168LL))(
            a2,
            L"vSMBState",
            v24,
            v50[0]);
    if ( v25 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x18C,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v25,
        (int)v47);
    v26 = &v67;
    if ( v68.m128i_i64[1] > 7uLL )
      v26 = (__int128 *)v67;
    v27 = *((_DWORD **)VSmbVDevTraceProvider::Instance() + 1);
    if ( v27 != nullptr && *v27 != 0 )
    {
      v69 = *(__m128i *)(v73 + 8);
      ActivityId = *(GUID *)(v73 + 8);
      EventActivityIdControl(4u, &ActivityId);
      v28 = VmusrvEngineRestore(*((_QWORD *)this + 49), v26);
      EventActivityIdControl(4u, &ActivityId);
    }
    else
    {
      v28 = VmusrvEngineRestore(*((_QWORD *)this + 49), v26);
    }
    if ( v28 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x192,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v28,
        (int)v47);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v67);
    if ( v20 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v20 + 144LL))(v20);
  }
  v64 = nullptr;
  v29 = *((__int64 **)this + 36);
  if ( v29 != nullptr )
    _castguard_check_failure_fastfail(*v29);
  else
    v29 = nullptr;
  v30 = *v29;
  v64 = nullptr;
  v31 = (*(__int64 (__fastcall **)(__int64 *, struct IVMBusTransport **))(v30 + 32))(v29, &v64);
  if ( v31 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19A,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v31,
      (int)v47);
  v32 = v64;
  v33 = (const unsigned __int16 *)((char *)this + 40);
  if ( *((_QWORD *)this + 8) > 7u )
    v33 = *(const unsigned __int16 **)v33;
  v67 = 0;
  v68 = 0;
  v34 = -1;
  do
    ++v34;
  while ( v33[v34] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v67,
    v33,
    v34);
  v36 = VmbfsServer::Initialize(
          (VSmb *)((char *)this + 400),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v67,
          (const _GUID *)((char *)this + 72),
          v35,
          v47,
          v32,
          v49);
  if ( v36 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A0,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v36,
      v48);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v67);
  *(_QWORD *)&v67 = this;
  BYTE8(v67) = 1;
  v37 = *((_QWORD *)this + 3270);
  v38 = *((_QWORD *)this + 49);
  *(__m128i *)((char *)this + 26088) = *(__m128i *)((char *)this + 72);
  *((_QWORD *)this + 3259) = v38;
  *((_QWORD *)this + 3258) = v37;
  *((_QWORD *)this + 3260) = (char *)this + 224;
  *((_QWORD *)this + 3257) = (char *)this + 400;
  if ( a2 != nullptr )
  {
    v39 = VmbfsServer::Restore((VSmb *)((char *)this + 400), a2);
    if ( v39 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1AC,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v39,
        v48);
  }
  v69 = 0;
  ActivityId = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v69,
    L"\\",
    1u);
  v40 = VmbfsServer::RegisterFileRequestHandler(
          (VSmb *)((char *)this + 400),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v69,
          (VSmb *)((char *)this + 25968));
  if ( v40 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1AF,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
      (const char *)(unsigned int)v40,
      v48);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v69);
  v41 = *((const struct Schema::VirtualMachines::Resources::Storage::Plan9Share **)this + 33);
  for ( j = *((const struct Schema::VirtualMachines::Resources::Storage::Plan9Share **)this + 32);
        ;
        j = (const struct Schema::VirtualMachines::Resources::Storage::Plan9Share *)((char *)j + 128) )
  {
    v45 = (VSmb *)((char *)this + 26232);
    if ( j == v41 )
      break;
    v43 = (const _GUID *)(v73 + 8);
    v44 = std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::find(
            v45,
            &v66,
            j);
    VSmb::Add9PShare((RTL_SRWLOCK *)this, j, 0, *(void **)(*(_QWORD *)v44 + 64LL), v43);
  }
  std::map<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::clear(v45);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v72,
    v46);
  if ( v64 != nullptr )
    (*(void (__fastcall **)(struct IVMBusTransport *))(*(_QWORD *)v64 + 16LL))(v64);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v72[0] = &VSmbVDevTraceProvider::VSmbVdevPowerOnCommon::`vftable';
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v72);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v72);
}

// ==================== 0x18001d170: VSmb::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VSmb::PowerOnRestore(VSmb *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    VSmb::PowerOnCommon(this, a2);
    if ( this != (VSmb *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (VSmb *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x206,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x18001d1e4: VSmb::PrefetchDirectMapRanges(uint,unsigned __int64 *,unsigned __int64 *,ulong * *) ====================
__int64 __fastcall VSmb::PrefetchDirectMapRanges(
        VSmb *this,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned int **a5)
{
  unsigned int v8; // ebx
  __int64 *v9; // rdi
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+60h] [rbp+8h]

  try
  {
    v8 = 0;
    v9 = *((__int64 **)this + 39);
    if ( v9 != nullptr )
      _castguard_check_failure_fastfail(*v9);
    else
      v9 = nullptr;
    v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned __int64 *, unsigned __int64 *))(*v9 + 128))(
            v9,
            a2,
            a3,
            a4);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6FB,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v10,
        (int)a5);
  }
  catch ( ... )
  {
    v15 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x6FD,
            (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
            v11);
    v8 = 0;
    if ( v15 < 0 )
    {
      if ( (v15 & 0x1FFF0000) == 0x70000 )
      {
        v12 = (unsigned __int16)v15;
        if ( (_WORD)v15 != 0 )
          return (unsigned __int16)v15 | 0xC0070000;
        return v12;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v8;
}

// ==================== 0x18001d2c0: VSmb::PrefetchDirectMapRangesCallback(void *,uint,unsigned __int64 *,unsigned __int64 *,ulong * *) ====================
// attributes: thunk
static __int64 __fastcall VSmb::PrefetchDirectMapRangesCallback(
        VSmb *a1,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned int **a5)
{
  return VSmb::PrefetchDirectMapRanges(a1, a2, a3, a4, a5);
}

// ==================== 0x18001d3f0: VSmb::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VSmb::QueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  __int64 (__fastcall ***v5)(_QWORD, const _GUID *, char **, unsigned __int64); // rcx

  v5 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, char **, unsigned __int64))(this + 360);
  if ( v5 != nullptr )
    return (**v5)(v5, a2, a3, this);
  else
    return VSmb::InnerQueryInterface((this & -(__int64)(this != -344)) + 344, a2, a3);
}

// ==================== 0x18001d430: [thunk]:VSmb::QueryInterface`adjustor{368}' (_GUID const &,void * *) ====================
__int64 __fastcall VSmb::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return VSmb::QueryInterface(a1 - 368, a2, a3);
}

// ==================== 0x18001d450: [thunk]:VSmb::QueryInterface`adjustor{376}' (_GUID const &,void * *) ====================
__int64 __fastcall VSmb::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return VSmb::QueryInterface(a1 - 376, a2, a3);
}

// ==================== 0x18001d470: [thunk]:VSmb::QueryInterface`adjustor{384}' (_GUID const &,void * *) ====================
__int64 __fastcall VSmb::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return VSmb::QueryInterface(a1 - 384, a2, a3);
}

// ==================== 0x18001d490: VSmb::QueryShareState(__MIDL___MIDL_itf_ivirtualstorage_0000_0000_0004,ushort const *,ushort * *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VSmb::QueryShareState(
        VSmb *this,
        enum __MIDL___MIDL_itf_ivirtualstorage_0000_0000_0004 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  RTL_SRWLOCK *v8; // rbx
  const struct Marshal::MarshalContext *v9; // r9
  __int64 result; // rax
  struct Marshal::JsonWriter *v13; // rdi
  __int64 *v14; // r14
  struct Marshal::JsonWriter *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int16 **cotaskmem_string; // rax
  unsigned __int16 *v20; // rcx
  unsigned __int64 v21; // r8
  const unsigned __int16 *v22; // rdx
  unsigned __int16 **v23; // rax
  unsigned __int16 *v24; // rcx
  const struct Marshal::MarshalContext *v25; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v26; // [rsp+38h] [rbp-90h]
  unsigned __int16 *v27[2]; // [rsp+48h] [rbp-80h] BYREF
  __m128i v28; // [rsp+58h] [rbp-70h]
  LPVOID v29; // [rsp+68h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int16 **v31; // [rsp+78h] [rbp-50h] BYREF
  char v32; // [rsp+80h] [rbp-48h]
  RTL_SRWLOCK *v33; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v8 = (RTL_SRWLOCK *)((char *)this + 25872);
  AcquireSRWLockShared((PSRWLOCK)this + 3234);
  try
  {
    v33 = v8;
    if ( a2 != 0 )
    {
      if ( a2 != 1 )
      {
        if ( a2 == 2 )
        {
          if ( v8 != nullptr )
            ReleaseSRWLockShared(v8);
          result = 2147500033LL;
        }
        else
        {
          if ( v8 != nullptr )
            ReleaseSRWLockShared(v8);
          result = 2147942487LL;
        }
      }
      else
      {
        if ( a3 == nullptr || a4 == nullptr )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x324,
            (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
            (const char *)0x80004003LL,
            (int)v25);
        v13 = *((struct Marshal::JsonWriter **)this + 3235);
        v14 = *((__int64 **)this + 3236);
        while ( v13 != (struct Marshal::JsonWriter *)v14 )
        {
          v15 = v13;
          if ( *((_QWORD *)v13 + 3) > 7u )
            v15 = *(struct Marshal::JsonWriter **)v13;
          if ( (unsigned int)_o__wcsicmp(v15, a3) == 0 )
          {
            v17 = Marshal::ToJson<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &,>(
                    (__int64)v27,
                    v13,
                    v16,
                    v9);
            if ( *(_QWORD *)(v17 + 24) > 7u )
              v17 = *(_QWORD *)v17;
            cotaskmem_string = (unsigned __int16 **)wil::make_cotaskmem_string(
                                                      (wil *)&pv,
                                                      (const unsigned __int16 *)v17,
                                                      v18);
            v20 = *cotaskmem_string;
            *cotaskmem_string = nullptr;
            *a4 = v20;
            if ( pv != nullptr )
              CoTaskMemFree(pv);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
            if ( v8 != nullptr )
              ReleaseSRWLockShared(v8);
            return 0;
          }
          v13 = (struct Marshal::JsonWriter *)((char *)v13 + 192);
        }
        if ( v8 != nullptr )
          ReleaseSRWLockShared(v8);
        result = 2147943568LL;
      }
    }
    else
    {
      if ( a4 == nullptr )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x31F,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)0x80004003LL,
          (int)v25);
      LODWORD(pv) = 0;
      *(_OWORD *)v27 = 0;
      v28 = (__m128i)_xmm;
      LOWORD(v27[0]) = 0;
      v31 = v27;
      v32 = 0;
      Marshal::Details::ArrayToJson(
        (Marshal::Details *)&v31,
        *((struct Marshal::JsonWriter **)this + 3235),
        (const void *)(0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 3236) - *((_QWORD *)this + 3235)) >> 6)),
        (unsigned __int64)&pv,
        v25,
        (const struct Marshal::Details::BaseTypeData *)&Marshal::Details::JsonTypeInfo<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare,>::Value,
        (const struct Marshal::Details::JsonTypeData *)0xC0,
        v26);
      v22 = (const unsigned __int16 *)v27;
      if ( v28.m128i_i64[1] > 7uLL )
        v22 = v27[0];
      v23 = (unsigned __int16 **)wil::make_cotaskmem_string((wil *)&v29, v22, v21);
      v24 = *v23;
      *v23 = nullptr;
      *a4 = v24;
      if ( v29 != nullptr )
        CoTaskMemFree(v29);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
      if ( v8 != nullptr )
        ReleaseSRWLockShared(v8);
      result = 0;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x336,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           (const char *)v9);
  }
  return result;
}

// ==================== 0x18001e080: VSmb::Release(void) ====================
unsigned int __fastcall VSmb::Release(unsigned __int64 this)
{
  __int64 v3; // rdx
  Vml::VmSharableObject *v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx

  v3 = *(_QWORD *)(this + 360);
  v4 = nullptr;
  if ( v3 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v5 = this & -(__int64)(this != -344);
  v6 = v5 + 344;
  if ( v5 != 0 )
    v4 = (Vml::VmSharableObject *)(v6 + *(int *)(*(_QWORD *)(v5 + 352) + 4LL) + 8LL);
  if ( (*((_QWORD *)v4 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v4);
  else
    return (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)v6 + 40LL))(v6);
}

// ==================== 0x18001e0f0: [thunk]:VSmb::Release`adjustor{368}' (void) ====================
unsigned int __fastcall VSmb::Release(__int64 a1)
{
  return VSmb::Release(a1 - 368);
}

// ==================== 0x18001e110: [thunk]:VSmb::Release`adjustor{376}' (void) ====================
unsigned int __fastcall VSmb::Release(__int64 a1)
{
  return VSmb::Release(a1 - 376);
}

// ==================== 0x18001e130: [thunk]:VSmb::Release`adjustor{384}' (void) ====================
unsigned int __fastcall VSmb::Release(__int64 a1)
{
  return VSmb::Release(a1 - 384);
}

// ==================== 0x18001e150: VSmb::RemoveResource(ushort const *) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall VSmb::RemoveResource(VSmb *this, const unsigned __int16 *a2)
{
  bool v4; // r8
  unsigned __int16 **v5; // rbx
  bool v6; // r8
  __int64 v7; // r15
  const unsigned __int16 *v8; // rdi
  const unsigned __int16 *v9; // r14
  unsigned int v10; // ecx
  __int64 *v11; // rdx
  __int64 *v12; // rax
  __int64 *v13; // rbx
  int v14; // eax
  int v15; // edx
  bool v17; // r8
  __int64 v18; // rdi
  const unsigned __int16 *v19; // rbx
  unsigned __int16 **v20; // rdx
  int v21; // eax
  unsigned __int16 **v22; // rdx
  _QWORD *i; // rax
  __int64 v24; // r8
  char *v25; // r9
  signed __int64 v26; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // r12
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // rdi
  _QWORD *v29; // rbx
  _QWORD *v30; // r15
  _QWORD *v31; // r15
  _QWORD *v32; // r15
  __int64 v33; // rbx
  int v34; // edx
  const char *v35; // r9
  __int64 result; // rax
  unsigned int v37; // [rsp+20h] [rbp-3D8h] BYREF
  char v38[24]; // [rsp+28h] [rbp-3D0h] BYREF
  char *v39; // [rsp+40h] [rbp-3B8h] BYREF
  unsigned __int16 *v40[2]; // [rsp+50h] [rbp-3A8h] BYREF
  __m128i v41; // [rsp+60h] [rbp-398h] BYREF
  __int128 v42; // [rsp+70h] [rbp-388h]
  __m128i v43; // [rsp+80h] [rbp-378h]
  __int128 v44; // [rsp+90h] [rbp-368h]
  __m128i v45; // [rsp+A0h] [rbp-358h]
  __int64 v46; // [rsp+B0h] [rbp-348h]
  __int64 v47; // [rsp+B8h] [rbp-340h]
  __m128i v48; // [rsp+C0h] [rbp-338h]
  char v49; // [rsp+110h] [rbp-2E8h]
  _QWORD v50[42]; // [rsp+120h] [rbp-2D8h] BYREF
  _QWORD v51[34]; // [rsp+270h] [rbp-188h] BYREF
  __int64 v52; // [rsp+380h] [rbp-78h]
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+0h]

  memset_0(v51, 0, 0x150u);
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v51,
    "VSmbVdevRemoveResource",
    v4);
  v51[0] = &VSmbVDevTraceProvider::VSmbVdevRemoveResource::`vftable';
  try
  {
    VSmbVDevTraceProvider::VSmbVdevRemoveResource::StartActivity(
      (VSmbVDevTraceProvider::VSmbVdevRemoveResource *)v51,
      (const _GUID *)((char *)this - 312),
      (const _GUID *)((char *)this + 25896));
    memset_0(&v41, 0, 0x70u);
    *(_OWORD *)v40 = 0;
    v41 = (__m128i)_xmm;
    LOWORD(v40[0]) = 0;
    v42 = 0;
    v43 = (__m128i)_xmm;
    LOWORD(v42) = 0;
    v44 = 0;
    v45 = (__m128i)_xmm;
    LOWORD(v44) = 0;
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    if ( *(_BYTE *)Marshal::FromJson<std::variant<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>,>(
                     &v37,
                     a2,
                     v40) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x38D,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)0x8007000DLL,
        v37);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v38);
    v5 = v40;
    if ( v49 != 0 )
      v5 = nullptr;
    if ( v5 != nullptr )
    {
      memset_0(v50, 0, sizeof(v50));
      v7 = v52;
      v8 = (const unsigned __int16 *)(v5 + 4);
      v9 = (const unsigned __int16 *)(v5 + 4);
      if ( (unsigned __int64)v5[7] > 7 )
        v9 = *(const unsigned __int16 **)v8;
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v50,
        "VSmbVdevRemove9PShare",
        v6);
      v50[0] = &VSmbVDevTraceProvider::VSmbVdevRemove9PShare::`vftable';
      VSmbVDevTraceProvider::VSmbVdevRemove9PShare::StartActivity(
        (VSmbVDevTraceProvider::VSmbVdevRemove9PShare *)v50,
        (const _GUID *)((char *)this - 312),
        v9,
        (const _GUID *)(v7 + 8));
      AcquireSRWLockExclusive((PSRWLOCK)this + 3223);
      v39 = (char *)this + 25784;
      v10 = *((_DWORD *)v5 + 24);
      v11 = *((__int64 **)this + 3224);
      v12 = (__int64 *)v11[1];
      v13 = v11;
      while ( *((_BYTE *)v12 + 25) == 0 )
      {
        if ( *((_DWORD *)v12 + 8) >= v10 )
        {
          v13 = v12;
          v12 = (__int64 *)*v12;
        }
        else
        {
          v12 = (__int64 *)v12[2];
        }
      }
      if ( *((_BYTE *)v13 + 25) != 0 || v10 < *((_DWORD *)v13 + 8) || v13 == v11 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3A2,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)3,
          v37);
      if ( *((_QWORD *)v8 + 3) > 7u )
        v8 = *(const unsigned __int16 **)v8;
      v14 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v13[5] + 32LL))(v13[5], v8);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x397,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v14,
          v37);
      if ( v13[6]-- == 1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13[5] + 40LL))(v13[5]);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13[5] + 56LL))(v13[5]);
        std::map<unsigned long,VSmb::Plan9Server>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,VSmb::Plan9Server>>>>,0>(
          (char *)this + 25792,
          &v39,
          v13);
      }
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v50,
        v15);
      if ( this != (VSmb *)-25784LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3223);
      v50[0] = &VSmbVDevTraceProvider::VSmbVdevRemove9PShare::`vftable';
    }
    else
    {
      if ( v49 != 1 )
        std::_Throw_bad_variant_access();
      memset_0(v50, 0, sizeof(v50));
      v18 = v52;
      v19 = (const unsigned __int16 *)v40;
      if ( v41.m128i_i64[1] > 7uLL )
        v19 = v40[0];
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v50,
        "VSmbVdevRemoveShare",
        v17);
      v50[0] = &VSmbVDevTraceProvider::VSmbVdevRemoveShare::`vftable';
      VSmbVDevTraceProvider::VSmbVdevRemoveShare::StartActivity(
        (VSmbVDevTraceProvider::VSmbVdevRemoveShare *)v50,
        (const _GUID *)((char *)this - 312),
        v19,
        (const _GUID *)(v18 + 8));
      v20 = v40;
      if ( v41.m128i_i64[1] > 7uLL )
        v20 = (unsigned __int16 **)v40[0];
      v21 = VmusrvRemoveShare(*((_QWORD *)this + 1), v20);
      if ( v21 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3AB,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v21,
          v37);
      AcquireSRWLockExclusive((PSRWLOCK)this + 3233);
      for ( i = *((_QWORD **)this + 3234); i != *((_QWORD **)this + 3235); i += 24 )
      {
        v22 = v40;
        if ( v41.m128i_i64[1] > 7uLL )
          v22 = (unsigned __int16 **)v40[0];
        v24 = i[2];
        v25 = (char *)i;
        if ( i[3] > 7u )
          v25 = (char *)*i;
        if ( v24 == v41.m128i_i64[0] )
        {
          if ( v24 == 0 )
          {
LABEL_41:
            v27 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                  + 3235);
            v28 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(i + 24);
            if ( i + 24 != (_QWORD *)v27 )
            {
              v29 = i + 11;
              do
              {
                std::wstring::operator=(
                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v29 - 11),
                  v28);
                std::wstring::operator=(
                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v29 - 7),
                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v29 + 17));
                *((_DWORD *)v29 - 6) = *((_DWORD *)v29 + 42);
                v30 = v29 + 22;
                if ( v29 - 2 != v29 + 22 )
                {
                  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v29 - 2));
                  *(v29 - 2) = *v30;
                  *(v29 - 1) = v29[23];
                  *v29 = v29[24];
                  *v30 = 0;
                  v29[23] = 0;
                  v29[24] = 0;
                }
                std::vector<unsigned int>::operator=(
                  (std::vector<unsigned int, class std::allocator<unsigned int>> *)(v29 + 1),
                  (std::vector<unsigned int, class std::allocator<unsigned int>> *)(v29 + 25));
                v31 = v29 + 28;
                if ( v29 + 4 != v29 + 28 )
                {
                  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v29 + 4));
                  v29[4] = *v31;
                  v29[5] = v29[29];
                  v29[6] = v29[30];
                  *v31 = 0;
                  v29[29] = 0;
                  v29[30] = 0;
                }
                v32 = v29 + 31;
                if ( v29 + 7 != v29 + 31 )
                {
                  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>> *)(v29 + 7));
                  v29[7] = *v32;
                  v29[8] = v29[32];
                  v29[9] = v29[33];
                  *v32 = 0;
                  v29[32] = 0;
                  v29[33] = 0;
                }
                *((_OWORD *)v29 + 5) = *((_OWORD *)v29 + 17);
                v29[12] = v29[36];
                v28 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v28 + 192);
                v29 += 24;
              }
              while ( v28 != v27 );
            }
            v33 = *((_QWORD *)this + 3235) - 192LL;
            std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>> *)(v33 + 144));
            std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v33 + 120));
            std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)(v33 + 96));
            std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v33 + 72));
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v33 + 32));
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
            *((_QWORD *)this + 3235) -= 192LL;
            break;
          }
          v26 = v25 - (char *)v22;
          while ( *(_WORD *)((char *)v22 + v26) == *(_WORD *)v22 )
          {
            v22 = (unsigned __int16 **)((char *)v22 + 2);
            if ( --v24 == 0 )
              goto LABEL_41;
          }
        }
      }
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v50,
        (int)v22);
      if ( this != (VSmb *)-25864LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3233);
      v50[0] = &VSmbVDevTraceProvider::VSmbVdevRemoveShare::`vftable';
    }
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v50);
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v50);
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v51,
      v34);
    std::_Variant_destroy_layer_<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::~_Variant_destroy_layer_<Schema::VirtualMachines::Resources::Storage::Plan9Share,Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>((std::_Variant_destroy_layer_<struct Schema::VirtualMachines::Resources::Storage::Plan9Share, struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare> *)v40);
    v51[0] = &VSmbVDevTraceProvider::VSmbVdevRemoveResource::`vftable';
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v51);
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v51);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3BA,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v35);
  }
  return result;
}

// ==================== 0x18001ebe0: VSmb::Reset(VDEVStateFlags) ====================
__int64 __fastcall VSmb::Reset(VSmb *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1256);
  if ( this != (VSmb *)-1256LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1256));
  VMBusPipeIO::Terminate((VSmb *)((char *)this + 512));
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  if ( this != (VSmb *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 9;
  if ( this != (VSmb *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return 0;
}

// ==================== 0x18001ecf0: VSmb::Resume(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall VSmb::Resume(VSmb *this, VDEVStateFlags a2)
{
  bool v3; // r8
  int v4; // eax
  __int64 *v5; // rbx
  int v6; // eax
  __int64 **v7; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  int v10; // edx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-1A8h]
  VSmb *v14; // [rsp+28h] [rbp-1A0h] BYREF
  char v15; // [rsp+30h] [rbp-198h]
  _QWORD *v16; // [rsp+38h] [rbp-190h]
  VSmb *v17; // [rsp+40h] [rbp-188h]
  char v18; // [rsp+48h] [rbp-180h]
  void **v19; // [rsp+50h] [rbp-178h]
  _QWORD v21[42]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  memset_0(v21, 0, sizeof(v21));
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21,
    "VSmbVdevResume",
    v3);
  v21[0] = &VSmbVDevTraceProvider::VSmbVdevResume::`vftable';
  try
  {
    VSmbVDevTraceProvider::VSmbVdevResume::StartActivity(
      (VSmbVDevTraceProvider::VSmbVdevResume *)v21,
      (const _GUID *)((char *)this + 72),
      (const _GUID *)((char *)this + 26280));
    v4 = InvokeFunctionWithActivityTransfer<VSmbVDevTraceProvider::VSmbVdevResume,long (*)(_VMUSRV_CONTEXT *),_VMUSRV_CONTEXT * &>(
           (__int64)v21,
           VmusrvEngineResume,
           (_QWORD *)this + 49);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x252,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
        (const char *)(unsigned int)v4,
        v13);
    v16 = v21;
    v17 = this;
    v18 = 1;
    v14 = this;
    v15 = 1;
    v5 = **((__int64 ***)this + 3272);
    while ( *((_BYTE *)v5 + 25) == 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5[5] + 48LL))(v5[5]);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x263,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v6,
          v13);
      v7 = (__int64 **)v5[2];
      if ( *((_BYTE *)v7 + 25) != 0 )
      {
        for ( i = (__int64 *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        for ( j = *v7; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v5 = j;
      }
    }
    v19 = &Vml::VmAutoLock::`vftable';
    if ( this != (VSmb *)-1256LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1256));
    VMBusPipeIO::PipeResume((VSmb *)((char *)this + 512));
    if ( *((_DWORD *)this + 6475) != 0 )
      VmbfsServer::ProcessPendingRequest((VSmb *)((char *)this + 400));
    if ( this != (VSmb *)-1256LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 1256));
    if ( this != (VSmb *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 6;
    if ( this != (VSmb *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    v15 = 0;
    *((_BYTE *)this + 26208) = 1;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21,
      v10);
    wil::details::lambda_call<<lambda_3a478ee597c0f16f0480a492395ba4be> >::~lambda_call<<lambda_3a478ee597c0f16f0480a492395ba4be> >(&v14);
    v21[0] = &VSmbVDevTraceProvider::VSmbVdevResume::`vftable';
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x270,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x18001ef90: VSmb::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VSmb::Save(VSmb *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  bool v5; // r8
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  struct IVirtualDeviceRepository *v9; // rdi
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // edx
  void *v17; // rsi
  HANDLE ProcessHeap; // rax
  int v19; // [rsp+20h] [rbp-198h]
  LPVOID lpMem; // [rsp+30h] [rbp-188h] BYREF
  struct IVirtualDeviceRepository *v21; // [rsp+38h] [rbp-180h]
  _QWORD v22[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  memset_0(v22, 0, sizeof(v22));
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
    "VSmbVdevSave",
    v5);
  v22[0] = &VSmbVDevTraceProvider::VSmbVdevSave::`vftable';
  try
  {
    VSmbVDevTraceProvider::VSmbVdevSave::StartActivity(
      (VSmbVDevTraceProvider::VSmbVdevSave *)v22,
      (const _GUID *)((char *)this + 72),
      (const _GUID *)((char *)this + 26280));
    if ( *((_QWORD *)this + 3273) != 0 )
    {
      v22[0] = &VSmbVDevTraceProvider::VSmbVdevSave::`vftable';
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
      result = 2147500033LL;
    }
    else
    {
      if ( this != (VSmb *)-136LL )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
      }
      v21 = nullptr;
      v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
      v9 = nullptr;
      if ( v8 >= 0 )
        v9 = a2;
      v21 = v9;
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x297,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v8,
          v19);
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x29B,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v10,
          v19);
      lpMem = nullptr;
      v11 = VmusrvEngineSave(*((_QWORD *)this + 49), &lpMem);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x29F,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v11,
          v19);
      v12 = -1;
      do
        ++v12;
      while ( *((_WORD *)lpMem + v12) != 0 );
      v13 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, LPVOID, _QWORD))(*(_QWORD *)a2 + 232LL))(
              a2,
              L"vSMBState",
              lpMem,
              (unsigned int)(2 * v12));
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A2,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v13,
          v19);
      v14 = VmbfsServer::Save((VSmb *)((char *)this + 400), a2);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A4,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v14,
          v19);
      v15 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A6,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
          (const char *)(unsigned int)v15,
          v19);
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
        v16);
      v17 = lpMem;
      if ( lpMem != nullptr )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v17);
      }
      if ( v9 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v9 + 144LL))(v9);
      v22[0] = &VSmbVDevTraceProvider::VSmbVdevSave::`vftable';
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
      wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VSmbVDevTraceProvider, 0, 16777216, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
      result = 0;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AB,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vsmb.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18001f290: VSmb::SaveReservedResources(IVirtualDeviceRepository *) ====================
__int64 __fastcall VSmb::SaveReservedResources(VSmb *this, struct IVirtualDeviceRepository *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VSmb *)-136LL )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    LeaveCriticalSection(v2);
  }
  return 2147500033LL;
}

// ==================== 0x180020660: VSmb::StartDisableOptimizations(VDEVStateFlags) ====================
__int64 __fastcall VSmb::StartDisableOptimizations(VSmb *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VSmb *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 8;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x180023510: VSmb::Teardown(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VSmb::Teardown(VSmb *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 *v4; // rsi
  _QWORD *v5; // rbp
  __int64 v6; // rcx
  HMODULE v7; // rsi
  DWORD LastError; // ebx

  VmbfsServerHandler::CloseVmbfsFile((VSmb *)((char *)this + 25968));
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3270) + 88LL))(*((_QWORD *)this + 3270), 1);
  v2 = *((_QWORD *)this + 3270);
  *((_QWORD *)this + 3270) = 0;
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD **)this + 3272);
  v4 = (__int64 *)v3[1];
  while ( *((_BYTE *)v4 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,VSmb::Plan9Server>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,VSmb::Plan9Server>,void *>>>(
      (VSmb *)((char *)this + 26176),
      (VSmb *)((char *)this + 26176),
      (struct std::_Tree_node<struct std::pair<unsigned long const, struct VSmb::Plan9Server>, void *> *)v4[2]);
    v5 = v4;
    v4 = (__int64 *)*v4;
    v6 = v5[5];
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    operator delete(v5, 0x38u);
  }
  v3[1] = v3;
  *v3 = v3;
  v3[2] = v3;
  *((_QWORD *)this + 3273) = 0;
  *((_QWORD *)this + 3275) = 0;
  v7 = *((HMODULE *)this + 3274);
  if ( v7 != nullptr )
  {
    LastError = GetLastError();
    FreeLibrary(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3274) = 0;
  return ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(this);
}


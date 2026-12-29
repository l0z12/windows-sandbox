// Binary: vmicrdv.dll
// Group:  ICRdvVdevDevice.c
// Functions: 22

// ==================== 0x18000e2b0: ICRdvVdevDevice::ICRdvVdevDevice(void) ====================
// Hidden C++ exception states: #wind=5
ICRdvVdevDevice *__fastcall ICRdvVdevDevice::ICRdvVdevDevice(ICRdvVdevDevice *this)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)this + 1) = &ICRdvVdevDevice::`vbtable';
  Vml::VmSharableObject::VmSharableObject((ICRdvVdevDevice *)((char *)this + 216));
  *((_QWORD *)this + 2) = 0;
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
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v3);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *((_QWORD *)this + 3) = &ICVdevDeviceBase::`vftable'{for `IVirtualDevice'};
  *((_QWORD *)this + 4) = &ICVdevDeviceBase::`vftable'{for `IIcDevice'};
  *((_QWORD *)this + 5) = &ICVdevDeviceBase::`vftable'{for `ICEventLogger'};
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  *((_DWORD *)this + 28) = 1;
  *((_BYTE *)this + 116) = 0;
  *((_QWORD *)this + 15) = 0;
  *((__m128i *)this + 8) = (__m128i)0LL;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 256;
  *((_DWORD *)this + 39) = 512;
  *((_DWORD *)this + 40) = -1;
  *((_QWORD *)this + 21) = 0;
  *((_BYTE *)this + 176) = 0;
  `eh vector constructor iterator'(
    (char *)this + 184,
    8u,
    1u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>,
    (void (*)(void *))Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>);
  *(_QWORD *)this = &ICRdvVdevDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &ICRdvVdevDevice::`vftable'{for `IVirtualDevice'};
  *((_QWORD *)this + 4) = &ICRdvVdevDevice::`vftable'{for `IIcDevice'};
  *((_QWORD *)this + 5) = &ICRdvVdevDevice::`vftable'{for `ICEventLogger'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &ICRdvVdevDevice::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  return this;
}

// ==================== 0x18000e840: ICRdvVdevDevice::~ICRdvVdevDevice(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ICRdvVdevDevice::~ICRdvVdevDevice(ICRdvVdevDevice *this)
{
  char *v2; // rdi
  Vml::VmSharableObject *v3; // rcx
  __int64 v4; // rcx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &ICRdvVdevDevice::`vftable'{for `Vml::VmComObject'};
  v2 = (char *)this + 24;
  *((_QWORD *)this + 3) = &ICRdvVdevDevice::`vftable'{for `IVirtualDevice'};
  *((_QWORD *)this + 4) = &ICRdvVdevDevice::`vftable'{for `IIcDevice'};
  *((_QWORD *)this + 5) = &ICRdvVdevDevice::`vftable'{for `ICEventLogger'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &ICRdvVdevDevice::`vftable'{for `Vml::VmSharableObject'};
  if ( *((_BYTE *)this + 113) != 0 )
  {
    ICRdvVdevDevice::Teardown((ICRdvVdevDevice *)((char *)this + 24));
    ICVdevDeviceBase::Finalize((ICVdevDeviceBase *)v2);
  }
  v3 = *((Vml::VmSharableObject **)this + 26);
  if ( v3 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v3);
  v4 = *((_QWORD *)this + 25);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  `eh vector destructor iterator'(
    v2 + 160,
    8u,
    1u,
    (void (*)(void *))Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>);
  ICVdevDeviceBase::~ICVdevDeviceBase((ICVdevDeviceBase *)v2);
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
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v5);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x18000eae0: ICRdvVdevDevice::AddRef(void) ====================
unsigned int __fastcall ICRdvVdevDevice::AddRef(ICRdvVdevDevice *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (ICRdvVdevDevice *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}

// ==================== 0x18000eb20: [thunk]:ICRdvVdevDevice::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall ICRdvVdevDevice::AddRef(__int64 a1)
{
  return ICRdvVdevDevice::AddRef((ICRdvVdevDevice *)(a1 - 8));
}

// ==================== 0x18000f510: ICRdvVdevDevice::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ICRdvVdevDevice::Initialize(
        ICRdvVdevDevice *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // edi
  int v8; // eax
  __m128i *v9; // rdi
  __m128i v10; // xmm0
  __int64 v11; // rsi
  int v12; // r14d
  __int64 v13; // rcx
  const char *v14; // r9
  int v16; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = ServiceDependencies<IVmbusServices>::Mixin<ConfigurationSchema<Config::Devices::IC::IntegrationComponent,256,512,4294967295>::Mixin<ICVdevDeviceBase>>::Initialize(
         this,
         a2,
         a3,
         a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *((_BYTE *)this + 88) = *((_BYTE *)this + 152);
    v8 = *((_DWORD *)this + 36);
    *((_DWORD *)this + 34) = v8;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\ICVdevDevice.h",
      (const char *)(unsigned int)v6,
      v16);
  }
  try
  {
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x79,
        (unsigned int)"vm\\ic\\features\\rdv\\vdev\\icrdvvdevdevice.cpp",
        (const char *)(unsigned int)v7,
        v16);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC107u) != 0 )
      VmlDebugTrace(0xC107u, L"[ICRdvVdevDevice::Initialize] VDEV Initialize (Plugin) - PartitionId:  0x%I64X\n", a3);
    v9 = (__m128i *)operator new(0x78u);
    memset_0(v9, 0, 0x78u);
    v10 = *(__m128i *)((char *)this + 104);
    v9->m128i_i32[2] = 6;
    v9[4] = v10;
    v9->m128i_i64[0] = (__int64)&ICRdvParent::`vftable';
    v9[3].m128i_i64[1] = (__int64)&unk_18002E370;
    v9[3].m128i_i16[0] = 2;
    *((_QWORD *)this + 4) = v9;
    v11 = *((_QWORD *)this + 20);
    v12 = 0;
    if ( v9 != nullptr )
    {
      if ( v11 != 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)this + 20));
      v13 = v9[6].m128i_i64[0];
      v9[6].m128i_i64[0] = v11;
      if ( v13 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4)) == 0 )
      {
        v12 = -2147467259;
        ICVdevDeviceBase::Finalize(this);
LABEL_16:
        if ( v12 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x84,
            (unsigned int)"vm\\ic\\features\\rdv\\vdev\\icrdvvdevdevice.cpp",
            (const char *)(unsigned int)v12,
            v16);
        ICRdvVdevDevice::LoadRdvVmTransportDll((ICRdvVdevDevice *)((char *)this - 24));
        return 0;
      }
      *(_QWORD *)(*((_QWORD *)this + 4) + 104LL) = (char *)this + 16;
    }
    *((_BYTE *)this + 89) = 1;
    goto LABEL_16;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x90,
                           (unsigned int)"vm\\ic\\features\\rdv\\vdev\\icrdvvdevdevice.cpp",
                           v14);
  }
}

// ==================== 0x18000f6d0: ICRdvVdevDevice::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ICRdvVdevDevice::InnerQueryInterface(ICRdvVdevDevice *this, const _GUID *a2, void **a3)
{
  unsigned __int64 v4; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0x693ED7Du
      && a2->Data2 == 0x8A8Au
      && a2->Data3 == 0x4D87u
      && *(_QWORD *)a2->Data4 == 0x9C3DC6B8031168A4uLL )
    {
      v4 = (unsigned __int64)this + 24;
    }
    else
    {
      if ( a2->Data1 != 0x976A6757
        || a2->Data2 != 0x3F8Bu
        || a2->Data3 != 0x4F3Cu
        || *(_QWORD *)a2->Data4 != 0xF9C3B293C3AE2CBBuLL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 32;
    }
    this = (ICRdvVdevDevice *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(ICRdvVdevDevice *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x18000f770: ICRdvVdevDevice::InnerRelease(void) ====================
unsigned int __fastcall ICRdvVdevDevice::InnerRelease(ICRdvVdevDevice *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (ICRdvVdevDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(ICRdvVdevDevice *))(*(_QWORD *)this + 40LL))(this);
}

// ==================== 0x18000f7b0: ICRdvVdevDevice::LoadRdvVmTransportDll(void) ====================
__int64 __fastcall ICRdvVdevDevice::LoadRdvVmTransportDll(ICRdvVdevDevice *this)
{
  HMODULE LibraryW; // rax
  DWORD LastError; // eax
  FARPROC ProcAddress; // r15
  FARPROC v5; // rdi
  FARPROC v6; // rax
  _QWORD *v7; // rsi
  int v8; // edi
  const wchar_t *v9; // rdx
  __int64 v10; // rdx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  unsigned int v14; // r15d
  int v15; // eax
  RdvVDevServerRpc *Instance; // rax
  int v17; // eax
  wil *v18; // rcx
  __int64 v19; // rcx
  DWORD v21; // ebx
  unsigned int v22; // [rsp+20h] [rbp-E8h]
  _QWORD v23[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v25[112]; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v26; // [rsp+C0h] [rbp-48h]
  __m128i v27; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  memset_0(v25, 0, 0x90u);
  v24 = 0;
  LibraryW = *((HMODULE *)this + 24);
  if ( LibraryW == nullptr )
  {
    LibraryW = LoadLibraryW(L"vmrdvcore.dll");
    *((_QWORD *)this + 24) = LibraryW;
    if ( LibraryW == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x4100u) != 0 )
      {
        LastError = GetLastError();
        VmlDebugTrace(0x4100u, L"[ICRdvVdevDevice::LoadRdvVmTransportDll] LoadLibrary failed: 0x%X\n", LastError);
      }
LABEL_33:
      v8 = 1;
      goto LABEL_34;
    }
  }
  ProcAddress = GetProcAddress(LibraryW, "VmRdvCore_CreateInstance");
  v5 = GetProcAddress(*((HMODULE *)this + 24), "VmRdvCore_GetInstance");
  v6 = GetProcAddress(*((HMODULE *)this + 24), "VmRdvCore_TerminateInstance");
  if ( ProcAddress == nullptr || v5 == nullptr || v6 == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4100u) != 0 )
      VmlDebugTrace(
        0x4100u,
        L"[ICRdvVdevDevice::LoadRdvVmTransportDll] Exported functions not found in transport DLL\n");
    goto LABEL_33;
  }
  v7 = (_QWORD *)((char *)this + 200);
  v8 = ((__int64 (__fastcall *)(__int64, char *))ProcAddress)(3, (char *)this + 200);
  if ( v8 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4107u) == 0 )
      goto LABEL_28;
    v9 = L"[ICRdvVdevDevice::LoadRdvVmTransportDll] VmRdvCore_CreateInstance failed: 0x%X\n";
    goto LABEL_11;
  }
  v10 = 40;
  v11 = v25;
  do
  {
    if ( v10 == -2147483606 )
      break;
    v12 = *(_WORD *)((char *)v11 + (char *)L"RdvVmEndPointTransport" - v25);
    if ( v12 == 0 )
      break;
    *v11++ = v12;
    --v10;
  }
  while ( v10 != 0 );
  v13 = v11 - 1;
  if ( v10 != 0 )
    v13 = v11;
  *v13 = 0;
  v14 = v10 == 0 ? 0x8007007A : 0;
  v8 = v14;
  if ( v10 == 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4107u) != 0 )
      VmlDebugTrace(0x4107u, L"[ICRdvVdevDevice::LoadRdvVmTransportDll] StringCchCopy failed: 0x%X\n", v14);
    goto LABEL_28;
  }
  v26 = *((__m128i *)this + 8);
  v27 = (__m128i)g_ICInstanceGuidRdv;
  v15 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64 *))(*(_QWORD *)*v7 + 40LL))(*v7, v25, 0, &v24);
  v8 = v15;
  if ( v15 >= 0 )
  {
    try
    {
      Instance = RdvVDevServerRpc::CreateInstance();
      Vml::VmReferencePtr<RdvVDevServerRpc,Vml::VmUserReferenceTraits>::operator=(
        (Vml::VmSharableObject **)this + 26,
        Instance);
      if ( *((_QWORD *)this + 26) == 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1CC,
          (unsigned int)"vm\\ic\\features\\rdv\\vdev\\icrdvvdevdevice.cpp",
          (const char *)0xE,
          v22);
      v17 = RdvVDevServerRpc::Initialize(
              *((RdvVDevServerRpc **)this + 26),
              (_GUID *)this + 8,
              *((HINSTANCE *)this + 24));
    }
    catch ( ... )
    {
      v21 = wil::ResultFromCaughtException(v18);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x8107u) != 0 )
      {
        v23[2] = 472;
        v23[1] = "ICRdvVdevDevice::LoadRdvVmTransportDll";
        v23[0] = L"Caught exception";
        VmlDebugTraceWithError(0x8107u, (__int64)v23, v21);
      }
      goto LABEL_30;
    }
    v8 = v17;
    if ( v17 >= 0 )
    {
LABEL_30:
      v8 = 0;
      goto LABEL_34;
    }
    goto LABEL_28;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4107u) != 0 )
  {
    v9 = L"[ICRdvVdevDevice::LoadRdvVmTransportDll] CreateVmEndPoint failed: 0x%X\n";
LABEL_11:
    VmlDebugTrace(0x4107u, v9, (unsigned int)v8);
  }
LABEL_28:
  v19 = *v7;
  *v7 = 0;
  if ( v19 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
LABEL_34:
  if ( v24 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  return (unsigned int)v8;
}

// ==================== 0x18000fb60: ICRdvVdevDevice::PassStateChangeInfo(tagRdvVmState,void *) ====================
void __fastcall ICRdvVdevDevice::PassStateChangeInfo(__m128i *this, unsigned int a2, void *a3)
{
  __int64 *v4; // rcx
  __m128i v5; // xmm0
  __int64 v6; // rax
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((__int64 **)this + 25);
  if ( v4 != nullptr )
  {
    v5 = *(this + 8);
    v6 = *v4;
    v7 = v5;
    (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD, _QWORD))(v6 + 24))(v4, &v7, a2, 0);
  }
}

// ==================== 0x18000fbb0: ICRdvVdevDevice::Pause(VDEVStateFlags) ====================
__int64 __fastcall ICRdvVdevDevice::Pause(ICRdvVdevDevice *this, VDEVStateFlags a2)
{
  void *v3; // r8

  ICVdevDeviceBase::Pause(this, a2);
  ICRdvVdevDevice::PassStateChangeInfo((__m128i *)((char *)this - 24), 8u, v3);
  return 0;
}

// ==================== 0x18000fbe0: ICRdvVdevDevice::PostReset(VDEVStateFlags) ====================
// attributes: thunk
__int64 __fastcall ICRdvVdevDevice::PostReset(ICRdvVdevDevice *this, VDEVStateFlags a2)
{
  return ICRdvVdevDevice::PowerOnCold(this, a2);
}

// ==================== 0x18000fbf0: ICRdvVdevDevice::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall ICRdvVdevDevice::PowerOff(ICRdvVdevDevice *this, VDEVStateFlags a2)
{
  void *v3; // r8

  ICVdevDeviceBase::PowerOff(this, a2);
  ICRdvVdevDevice::PassStateChangeInfo((__m128i *)((char *)this - 24), 0xAu, v3);
  return 0;
}

// ==================== 0x18000fc20: ICRdvVdevDevice::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall ICRdvVdevDevice::PowerOnCold(ICRdvVdevDevice *this, VDEVStateFlags a2)
{
  int v3; // ebx
  void *v4; // r8

  v3 = ICVdevDeviceBase::PowerOnCold(this, a2);
  if ( v3 >= 0 )
    ICRdvVdevDevice::PassStateChangeInfo((__m128i *)((char *)this - 24), 3u, v4);
  return (unsigned int)v3;
}

// ==================== 0x18000fc60: ICRdvVdevDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall ICRdvVdevDevice::PowerOnRestore(
        ICRdvVdevDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v4; // ebx
  void *v5; // r8

  v4 = ICVdevDeviceBase::PowerOnRestore(this, a2, a3);
  if ( v4 >= 0 )
    ICRdvVdevDevice::PassStateChangeInfo((__m128i *)((char *)this - 24), 4u, v5);
  return (unsigned int)v4;
}

// ==================== 0x18000fd20: ICRdvVdevDevice::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ICRdvVdevDevice::QueryInterface(ICRdvVdevDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  ICRdvVdevDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (ICRdvVdevDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return ICRdvVdevDevice::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x18000fd50: [thunk]:ICRdvVdevDevice::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall ICRdvVdevDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ICRdvVdevDevice::QueryInterface((ICRdvVdevDevice *)(a1 - 8), a2, a3);
}

// ==================== 0x1800106c0: ICRdvVdevDevice::Release(void) ====================
unsigned int __fastcall ICRdvVdevDevice::Release(ICRdvVdevDevice *this)
{
  _QWORD *v1; // rdx
  __int64 v2; // rcx
  Vml::VmSharableObject *v3; // rcx

  v1 = (_QWORD *)((char *)this - 24);
  v2 = *((_QWORD *)this - 1);
  if ( v2 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8);
  if ( (*((_QWORD *)v3 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v3);
  else
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v1 + 40LL))(v1);
}

// ==================== 0x180010710: [thunk]:ICRdvVdevDevice::Release`adjustor{8}' (void) ====================
unsigned int __fastcall ICRdvVdevDevice::Release(__int64 a1)
{
  return ICRdvVdevDevice::Release((ICRdvVdevDevice *)(a1 - 8));
}

// ==================== 0x180010840: ICRdvVdevDevice::Reset(VDEVStateFlags) ====================
__int64 __fastcall ICRdvVdevDevice::Reset(ICRdvVdevDevice *this, VDEVStateFlags a2)
{
  void *v3; // r8

  ICVdevDeviceBase::PowerOff(this, (VDEVStateFlags)0);
  ICRdvVdevDevice::PassStateChangeInfo((__m128i *)((char *)this - 24), 0xAu, v3);
  return 0;
}

// ==================== 0x1800108e0: ICRdvVdevDevice::Resume(VDEVStateFlags) ====================
__int64 __fastcall ICRdvVdevDevice::Resume(ICRdvVdevDevice *this, VDEVStateFlags a2)
{
  void *v3; // r8

  ICVdevDeviceBase::Resume(this, a2);
  ICRdvVdevDevice::PassStateChangeInfo((__m128i *)((char *)this - 24), 7u, v3);
  return 0;
}

// ==================== 0x180010930: ICRdvVdevDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall ICRdvVdevDevice::Save(ICRdvVdevDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  int v4; // ebx
  void *v5; // r8

  v4 = ICVdevDeviceBase::Save(this, a2, a3);
  if ( v4 >= 0 )
    ICRdvVdevDevice::PassStateChangeInfo((__m128i *)((char *)this - 24), 5u, v5);
  return (unsigned int)v4;
}

// ==================== 0x180010ba0: ICRdvVdevDevice::Teardown(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ICRdvVdevDevice::Teardown(ICRdvVdevDevice *this)
{
  HMODULE LibraryW; // rax
  __int64 (*ProcAddress)(void); // rax
  int v4; // edi
  __int64 v5; // rcx
  Vml::VmSharableObject *v6; // rcx
  HMODULE v7; // rcx
  ICRdvVdevDevice *i; // rdi
  __int64 v9; // rcx

  LibraryW = *((HMODULE *)this + 21);
  if ( LibraryW != nullptr )
    goto LABEL_5;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x8107u) != 0 )
    VmlDebugTrace(
      0x8107u,
      L"[ICRdvVdevDevice::UnloadRdvVmTransportDll] UnloadRdvVmTransportDll called without matching LoadRdvVmTransportDll, "
       "loading transport DLL again anyway\n");
  LibraryW = LoadLibraryW(L"vmrdvcore.dll");
  *((_QWORD *)this + 21) = LibraryW;
  if ( LibraryW != nullptr )
  {
LABEL_5:
    ProcAddress = GetProcAddress(LibraryW, "VmRdvCore_TerminateInstance");
    if ( ProcAddress != nullptr )
    {
      v4 = ProcAddress();
      if ( v4 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4107u) != 0 )
        VmlDebugTrace(
          0x4107u,
          L"[ICRdvVdevDevice::UnloadRdvVmTransportDll] VmRdvCore_TerminateInstance failed: 0x%X\n",
          (unsigned int)v4);
    }
  }
  v5 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( *((_QWORD *)this + 23) != 0 )
  {
    RdvVDevServerRpc::TerminateInstance();
    v6 = *((Vml::VmSharableObject **)this + 23);
    *((_QWORD *)this + 23) = 0;
    if ( v6 != nullptr )
      Vml::VmSharableObject::DecrementUserCount(v6);
  }
  v7 = *((HMODULE *)this + 21);
  if ( v7 != nullptr )
  {
    FreeLibrary(v7);
    *((_QWORD *)this + 21) = 0;
  }
  for ( i = (ICRdvVdevDevice *)((char *)this + 160);
        i != (ICRdvVdevDevice *)((char *)this + 168);
        i = (ICRdvVdevDevice *)((char *)i + 8) )
  {
    v9 = *(_QWORD *)i;
    if ( *(_QWORD *)i != 0 )
    {
      *(_QWORD *)i = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  ICVdevDeviceBase::Finalize(this);
  return 0;
}


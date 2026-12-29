// Binary: gpupvdev.dll
// Group:  GpupVdev.c
// Functions: 65

// ==================== 0x1800131a4: GpupVdev::GpupVdev(void) ====================
// Hidden C++ exception states: #wind=3
GpupVdev *__fastcall GpupVdev::GpupVdev(GpupVdev *this)
{
  const unsigned __int16 *v2; // rdx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)this + 1) = &GpupVdev::`vbtable';
  Vml::VmSharableObject::VmSharableObject((GpupVdev *)((char *)this + 1368));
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
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v4);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(Vml::VmModuleBase::gm_ModuleBase);
  ConfigurationSchema<Config::Devices::Gpup::GpuPartition,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Mixin<VirtualDeviceBaseLegacy>(
    (GpupVdev *)((char *)this + 24),
    v2);
  `eh vector constructor iterator'(
    (char *)this + 712,
    8u,
    5u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>,
    (void (*)(void *))Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>);
  *((_QWORD *)this + 99) = &Gpup::IDeviceHandle::`vftable';
  *((_QWORD *)this + 100) = &GpupVdevMsix::`vftable';
  *((_QWORD *)this + 101) = (char *)this + 792;
  *((_QWORD *)this + 102) = 0;
  *((_BYTE *)this + 824) = 0;
  *((_QWORD *)this + 104) = 0;
  *((_DWORD *)this + 210) = 0;
  *((_QWORD *)this + 106) = &GpupVdevLm::`vftable'{for `IVirtualDeviceMigration'};
  *((_QWORD *)this + 107) = &GpupVdevLm::`vftable'{for `IMigrationTransferFactory'};
  *((_QWORD *)this + 108) = 0;
  *((_QWORD *)this + 109) = (char *)this + 792;
  *((_QWORD *)this + 110) = (char *)this + 248;
  *(GUID *)((char *)this + 888) = GUID_NULL;
  *((_QWORD *)this + 113) = 0;
  *((_BYTE *)this + 1000) = 0;
  *(_QWORD *)this = &GpupVdev::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &GpupVdev::`vftable'{for `VirtualDevice<ConfigurationSchema<Config::Devices::Gpup::GpuPartition,256,256,4294967295>,ServiceDependencies<IVmbusServices,IVmBios,IVpciServices,IVmGuestMemoryAccess,IVmHandleBrokerServices>>'};
  *((_QWORD *)this + 94) = &GpupVdev::`vftable'{for `IGPUPVDev'};
  *((_QWORD *)this + 95) = &GpupVdev::`vftable'{for `IVmGPUPGuestMemoryAccess'};
  *((_QWORD *)this + 96) = &GpupVdev::`vftable'{for `IVmGPUPGuestMsiAccess'};
  *((_QWORD *)this + 97) = &GpupVdev::`vftable'{for `IVpciBusClient'};
  *((_QWORD *)this + 98) = &GpupVdev::`vftable'{for `ITransferableHandles'};
  *((_QWORD *)this + 99) = &GpupVdev::`vftable'{for `Gpup::IDeviceHandle'};
  *((_QWORD *)this + 100) = &GpupVdev::`vftable'{for `GpupVdevMsix'};
  *((_QWORD *)this + 106) = &GpupVdev::`vftable'{for `IVirtualDeviceMigration'};
  *((_QWORD *)this + 107) = &GpupVdev::`vftable'{for `IMigrationTransferFactory'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &GpupVdev::`vftable'{for `Vml::VmSharableObject'};
  *((_BYTE *)this + 1008) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 1016));
  *((_QWORD *)this + 132) = 0;
  *((_QWORD *)this + 133) = 0;
  *((_QWORD *)this + 134) = 0;
  *((_QWORD *)this + 135) = 0;
  *((_BYTE *)this + 1088) = 0;
  *(_OWORD *)((char *)this + 1096) = 0;
  *((_QWORD *)this + 139) = 0;
  *((_QWORD *)this + 140) = 7;
  *((_WORD *)this + 548) = 0;
  *((_QWORD *)this + 141) = 0;
  *((_DWORD *)this + 284) = 0;
  *((_DWORD *)this + 286) = 0;
  *(_QWORD *)((char *)this + 1148) = 0;
  *(_OWORD *)((char *)this + 1156) = 0;
  *((_DWORD *)this + 293) = 0;
  *((_QWORD *)this + 147) = 0;
  *((_QWORD *)this + 148) = 0;
  *((_QWORD *)this + 149) = 0;
  *((_QWORD *)this + 150) = 0;
  *((_QWORD *)this + 151) = 0;
  *((_QWORD *)this + 152) = 0;
  *((_QWORD *)this + 153) = 0;
  *((_QWORD *)this + 154) = 0;
  *((_QWORD *)this + 155) = 0;
  *((_QWORD *)this + 156) = 0;
  *((_QWORD *)this + 157) = 0;
  *((_QWORD *)this + 158) = 0;
  *((_QWORD *)this + 160) = -1;
  *(_OWORD *)((char *)this + 1288) = 0;
  *((_QWORD *)this + 163) = 0;
  *((_QWORD *)this + 164) = 7;
  *((_WORD *)this + 644) = 0;
  *((_QWORD *)this + 165) = 0;
  *((_QWORD *)this + 166) = 0;
  *((_QWORD *)this + 167) = 0;
  *((_DWORD *)this + 336) = 0;
  *((_QWORD *)this + 169) = 0;
  *((_QWORD *)this + 170) = 0;
  return this;
}

// ==================== 0x180014ab8: GpupVdev::~GpupVdev(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GpupVdev::~GpupVdev(GpupVdev *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // r8
  char *v7; // rcx
  char *v8; // rcx
  __int64 v9; // rcx
  void (__fastcall ***v10)(_QWORD, __int64); // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 170);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 169);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((char **)this + 165);
  if ( v4 != nullptr )
  {
    v5 = *((_QWORD *)this + 167) - (_QWORD)v4;
    if ( v5 >= 0x1000 )
    {
      v5 += 39LL;
      v6 = *((char **)v4 - 1);
      v7 = (char *)(v4 - v6);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v5);
        __debugbreak();
      }
      v4 = v6;
    }
    operator delete(v4, v5);
    *((_QWORD *)this + 165) = 0;
    *((_QWORD *)this + 166) = 0;
    *((_QWORD *)this + 167) = 0;
  }
  std::wstring::~wstring((GpupVdev *)((char *)this + 1288));
  v8 = *((char **)this + 160);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  std::wstring::~wstring((GpupVdev *)((char *)this + 1096));
  v9 = *((_QWORD *)this + 135);
  if ( v9 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
  {
    v10 = *(void (__fastcall ****)(_QWORD, __int64))(v9 + 152);
    if ( v10 != nullptr )
      (**v10)(*(_QWORD *)(v9 + 152), v9);
    else
      (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1);
  }
  v11 = *((_QWORD *)this + 134);
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = *((_QWORD *)this + 133);
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = *((_QWORD *)this + 132);
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1016));
  GpupVdevLm::~GpupVdevLm((GpupVdev *)((char *)this + 848));
  GpupVdevMsix::~GpupVdevMsix((GpupVdev *)((char *)this + 800));
  `eh vector destructor iterator'(
    (char *)this + 712,
    8u,
    5u,
    (void (*)(void *))Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>);
  ConfigurationSchema<Config::Devices::Gpup::GpuPartition,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>((GpupVdev *)((char *)this + 24));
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
      v14);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x180015db0: [thunk]:GpupVdev::AddRef`adjustor{728}' (void) ====================
unsigned int __fastcall GpupVdev::AddRef(__int64 a1)
{
  return GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef((GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)(a1 - 728));
}

// ==================== 0x180015dd0: [thunk]:GpupVdev::AddRef`adjustor{736}' (void) ====================
unsigned int __fastcall GpupVdev::AddRef(__int64 a1)
{
  return GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef((GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)(a1 - 736));
}

// ==================== 0x180015df0: [thunk]:GpupVdev::AddRef`adjustor{744}' (void) ====================
unsigned int __fastcall GpupVdev::AddRef(__int64 a1)
{
  return GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef((GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)(a1 - 744));
}

// ==================== 0x180015e10: [thunk]:GpupVdev::AddRef`adjustor{752}' (void) ====================
unsigned int __fastcall GpupVdev::AddRef(__int64 a1)
{
  return GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef((GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)(a1 - 752));
}

// ==================== 0x180015e30: [thunk]:GpupVdev::AddRef`adjustor{760}' (void) ====================
unsigned int __fastcall GpupVdev::AddRef(__int64 a1)
{
  return GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef((GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)(a1 - 760));
}

// ==================== 0x180015e50: [thunk]:GpupVdev::AddRef`adjustor{824}' (void) ====================
unsigned int __fastcall GpupVdev::AddRef(__int64 a1)
{
  return GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef((GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)(a1 - 824));
}

// ==================== 0x180015e70: [thunk]:GpupVdev::AddRef`adjustor{832}' (void) ====================
unsigned int __fastcall GpupVdev::AddRef(__int64 a1)
{
  return GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef((GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)(a1 - 832));
}

// ==================== 0x180015fc0: GpupVdev::AllocateGpupDeviceFromPool(Config::Devices::Gpup::GpuPartition const &,IVmResourcePool * *,bool) ====================
// Hidden C++ exception states: #wind=16
void __fastcall GpupVdev::AllocateGpupDeviceFromPool(
        GpupVdev *this,
        const Config::Devices::Gpup::GpuPartition *a2,
        struct IVmResourcePool **a3,
        char a4)
{
  GpupVdev *v6; // r13
  struct IVmResourcePool *v7; // rdi
  const OLECHAR *v8; // rcx
  int v9; // edx
  LONG v10; // r15d
  int v11; // edx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, GUID *, OLECHAR *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // r12
  const OLECHAR *v14; // rcx
  OLECHAR *v15; // rbx
  int v16; // edx
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rcx
  int v19; // eax
  int v20; // eax
  bool v21; // r8
  __int64 v22; // rsi
  void **v23; // r12
  DWORD LastError; // ebx
  SAFEARRAY *v25; // rbx
  int v26; // eax
  __int64 *Handle; // rax
  __int64 v28; // rcx
  void *v29; // r13
  DWORD v30; // esi
  HRESULT v31; // eax
  const char *v32; // r9
  struct IVmResourcePool **v33; // rsi
  unsigned int v34; // ebx
  SAFEARRAY *v35; // rcx
  HRESULT UBound; // eax
  int v37; // eax
  HRESULT LBound; // eax
  HRESULT v39; // eax
  HRESULT v40; // eax
  const char *v41; // r9
  const char *v42; // r9
  const char *v43; // r9
  __int64 v44; // rdx
  const _EVENT_DESCRIPTOR *v45; // rcx
  const _GUID *v46; // r8
  const unsigned __int16 *v47; // r9
  int v48; // edx
  const char *v49; // r9
  int v50; // [rsp+20h] [rbp-2C8h]
  __m128i v52; // [rsp+40h] [rbp-2A8h] BYREF
  unsigned __int16 *v53; // [rsp+50h] [rbp-298h] BYREF
  OLECHAR *psz[2]; // [rsp+58h] [rbp-290h] BYREF
  __m128i v55; // [rsp+68h] [rbp-280h]
  GpupVdev *v56; // [rsp+78h] [rbp-270h]
  struct IVmResourcePool **v57; // [rsp+80h] [rbp-268h]
  GpupVdev *v58; // [rsp+88h] [rbp-260h]
  struct IVmResourcePool **v59; // [rsp+90h] [rbp-258h]
  __m128i v60; // [rsp+A0h] [rbp-248h] BYREF
  SAFEARRAY *psa; // [rsp+B0h] [rbp-238h] BYREF
  LONG plUbound[2]; // [rsp+B8h] [rbp-230h] BYREF
  __int64 (__fastcall ***v63)(_QWORD, _QWORD, _QWORD); // [rsp+C0h] [rbp-228h] BYREF
  SAFEARRAY *v64; // [rsp+C8h] [rbp-220h] BYREF
  HANDLE hObject[2]; // [rsp+D0h] [rbp-218h] BYREF
  struct IVmResourcePool *v66; // [rsp+E0h] [rbp-208h]
  void *ppvData[2]; // [rsp+E8h] [rbp-200h] BYREF
  VARIANTARG v68; // [rsp+F8h] [rbp-1F0h] BYREF
  OLECHAR **v69; // [rsp+110h] [rbp-1D8h] BYREF
  char v70; // [rsp+118h] [rbp-1D0h]
  VARIANTARG v71; // [rsp+120h] [rbp-1C8h] BYREF
  VARIANTARG pvarg; // [rsp+138h] [rbp-1B0h] BYREF
  _QWORD v73[42]; // [rsp+150h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v57 = a3;
  v6 = this;
  v56 = this;
  v58 = this;
  v53 = (unsigned __int16 *)a2;
  v59 = a3;
  LODWORD(psa) = 0;
  v64 = nullptr;
  VariantInit(&pvarg);
  try
  {
    v7 = nullptr;
    v66 = nullptr;
    plUbound[0] = 0;
    *(_OWORD *)psz = 0;
    v55 = (__m128i)_xmm;
    LOWORD(psz[0]) = 0;
    LODWORD(psa) = 1;
    v69 = psz;
    v70 = 0;
    v52.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,std::wstring,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,std::wstring,bool,Resource::Gpup::Allocation>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v52.m128i_i64[1] = (__int64)&`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
    hObject[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,std::wstring,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<unsigned __int64>,Marshal::ModifierList<>>,std::wstring,bool,Resource::Gpup::Allocation>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    hObject[1] = &unk_180069388;
    v60 = v52;
    v52.m128i_i64[0] = (__int64)&Config::Devices::Gpup::GpuPartition_FieldData;
    v52.m128i_i64[1] = (__int64)&Config::Devices::Gpup::GpuSavedMsixState_FieldData;
    Marshal::Details::ObjectToJson(
      (unsigned int)&v69,
      (_DWORD)a2,
      (unsigned int)plUbound,
      (unsigned int)&v52,
      (__int64)hObject,
      (__int64)&v60);
    v8 = (const OLECHAR *)psz;
    if ( v55.m128i_i64[1] > 7uLL )
      v8 = psz[0];
    v71.vt = 8;
    v71.bstrVal = SysAllocString(v8);
    if ( v71.llVal == 0 )
    {
      v41 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x8007000ELL, v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3CA,
        (unsigned int)"onecore\\vm\\common\\vml\\VmVariant.h",
        v41,
        v50);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
    v68.vt = 11;
    if ( a4 != 0 )
    {
      v10 = -1;
      v68.iVal = -1;
    }
    else
    {
      v68.iVal = 0;
      v10 = -1;
    }
    psa = SafeArrayCreateVectorEx(0xCu, 0, 2u, nullptr);
    if ( psa == nullptr )
    {
      v42 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x8007000ELL, v11);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        v42,
        v50);
    }
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&psa, 0, &v71);
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&psa, 1, &v68);
    v63 = nullptr;
    v12 = *((_QWORD *)v6 + 132);
    v13 = *(__int64 (__fastcall **)(__int64, GUID *, OLECHAR *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v12 + 80LL);
    v14 = (const OLECHAR *)((char *)a2 + 24);
    if ( *((_QWORD *)a2 + 6) > 7u )
      v14 = *(const OLECHAR **)v14;
    v15 = nullptr;
    if ( v14 != nullptr )
    {
      v15 = SysAllocString(v14);
      if ( v15 == nullptr )
      {
        v43 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x8007000ELL, v16);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x254,
          (unsigned int)"onecore\\vm\\common\\vml\\VmBstr.h",
          v43,
          v50);
      }
    }
    v52.m128i_i64[0] = (__int64)v15;
    v17 = v13(v12, &CLSID_VmGpupResourcePool, v15, &v63);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x465,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v17,
        v50);
    if ( v15 != nullptr )
      SysFreeString(v15);
    v18 = v63;
    if ( v63 != nullptr )
    {
      hObject[0] = nullptr;
      v19 = (**v63)(v63, &GUID_7c064e36_374b_4d9f_8803_61f0ba95c03e, hObject);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x852,
          (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
          (const char *)(unsigned int)v19,
          v50);
      v7 = (struct IVmResourcePool *)hObject[0];
      v66 = (struct IVmResourcePool *)hObject[0];
      *(_QWORD *)plUbound = 0;
      if ( v63 != nullptr )
      {
        v20 = (**v63)(v63, &GUID_8c49f339_0612_4d2b_b7b8_8b859298abb3, plUbound);
        if ( v20 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x852,
            (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
            (const char *)(unsigned int)v20,
            v50);
      }
      memset_0(v73, 0, sizeof(v73));
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v73,
        "GpupVmmsCall",
        v21);
      v73[0] = &GpupTraceProvider::GpupVmmsCall::`vftable';
      GpupTraceProvider::GpupVmmsCall::StartActivity(
        (GpupTraceProvider::GpupVmmsCall *)v73,
        (const _GUID *)v6 + 7,
        L"AllocateAndBrokerHandle");
      v22 = *(_QWORD *)plUbound;
      v52.m128i_i64[0] = *(_QWORD *)(**(_QWORD **)plUbound + 24LL);
      v23 = (void **)((char *)v6 + 1280);
      hObject[0] = *((HANDLE *)v6 + 160);
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        LastError = GetLastError();
        CloseHandle(hObject[0]);
        SetLastError(LastError);
      }
      *v23 = (void *)-1LL;
      v25 = psa;
      v26 = ((__int64 (__fastcall *)(__int64, SAFEARRAY *, SAFEARRAY **, char *))v52.m128i_i64[0])(
              v22,
              psa,
              &v64,
              (char *)v6 + 1280);
      if ( v26 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x475,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)(unsigned int)v26,
          v50);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v73,
        0);
      if ( a4 != 0 )
      {
        *(_OWORD *)psz = 0;
        v55 = 0;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz,
          L"vGPU",
          4u);
        Handle = (__int64 *)VmHandleBrokerUtils::GetHandle(hObject, *((_QWORD *)v6 + 93), psz);
        v28 = *Handle;
        v52.m128i_i64[0] = *Handle;
        *Handle = -1;
        v29 = *v23;
        if ( (char *)*v23 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        {
          v30 = GetLastError();
          CloseHandle(v29);
          SetLastError(v30);
          v28 = v52.m128i_i64[0];
        }
        *v23 = (void *)v28;
        if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hObject[0]);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
        v6 = v56;
      }
      if ( (((unsigned __int64)*v23 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x47F,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x8000FFFFLL,
          v50);
      v73[0] = &GpupTraceProvider::GpupVmmsCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v73);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v73);
      if ( *(_QWORD *)plUbound != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plUbound + 16LL))(*(_QWORD *)plUbound);
      v18 = v63;
    }
    else
    {
      v25 = psa;
    }
    if ( v18 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v18)[2])(v18);
    if ( v25 != nullptr )
    {
      v31 = SafeArrayDestroy(v25);
      if ( v31 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x330,
          (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
          (const char *)(unsigned int)v31,
          v50);
    }
    VariantClear(&v68);
    VariantClear(&v71);
    v33 = v57;
  }
  catch ( ... )
  {
    LODWORD(psa) = wil::details::in1diag3::Log_CaughtException(
                     retaddr,
                     (void *)0x482,
                     (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                     v32);
    v34 = (unsigned int)psa;
    if ( (int)psa < 0 )
    {
      if ( (_DWORD)psa == -2147020584 )
      {
        v53 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v53 + 12));
        VmEventWriteAndReport<unsigned short const *>(v45, v44, v46, v47, (const unsigned __int16 **)&v53);
      }
      v49 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v34, v48);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x48F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        v49,
        v50);
    }
    v10 = -1;
    v7 = v66;
    v6 = v58;
    v33 = v59;
  }
  plUbound[0] = 0;
  v35 = v64;
  if ( v64 == nullptr )
    goto LABEL_44;
  UBound = SafeArrayGetUBound(v64, 1u, plUbound);
  if ( UBound < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x3AE,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)UBound,
      v50);
  v10 = plUbound[0];
  LODWORD(psa) = 0;
  v35 = v64;
  if ( v64 != nullptr )
  {
    LBound = SafeArrayGetLBound(v64, 1u, (LONG *)&psa);
    if ( LBound < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3CE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)LBound,
        v50);
    v37 = (int)psa;
    v35 = v64;
  }
  else
  {
LABEL_44:
    v37 = 0;
  }
  if ( v10 != v37 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x492,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)0x8000FFFFLL,
      v50);
  ppvData[0] = v35;
  ppvData[1] = nullptr;
  v39 = SafeArrayAccessData(v35, &ppvData[1]);
  if ( v39 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B2,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)v39,
      v50);
  if ( *(_WORD *)ppvData[1] != 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x497,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)0x8000FFFFLL,
      v50);
  if ( *(_BYTE *)Marshal::FromJson<Resource::Gpup::Allocation,>(
                   (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)psz,
                   *((_QWORD *)ppvData[1] + 1),
                   (GpupVdev *)((char *)v6 + 1096)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x498,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)0x8000FFFFLL,
      v50);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&psz[1]);
  *v33 = v7;
  if ( ppvData[0] != nullptr )
    SafeArrayUnaccessData((SAFEARRAY *)ppvData[0]);
  VariantClear(&pvarg);
  if ( v64 != nullptr )
  {
    v40 = SafeArrayDestroy(v64);
    if ( v40 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x330,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v40,
        v50);
  }
}

// ==================== 0x180016984: GpupVdev::AllocateResources(Config::Devices::Gpup::GpuPartition const &,bool) ====================
// Hidden C++ exception states: #wind=2
void __fastcall GpupVdev::AllocateResources(GpupVdev *this, const Config::Devices::Gpup::GpuPartition *a2, char a3)
{
  char *v4; // rbx
  char *v5; // rdi
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  const WCHAR *v8; // rcx
  unsigned __int64 v9; // r8
  int v10; // eax
  _QWORD v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG PropertyBufferSize; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+54h] [rbp-ACh] BYREF
  DEVPROPTYPE PropertyType[2]; // [rsp+58h] [rbp-A8h] BYREF
  DEVPROPKEY PropertyKey; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 PropertyBuffer[104]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v13 = 0;
  if ( *((_QWORD *)a2 + 38) == 0 || (*((_BYTE *)a2 + 328) & 1) != 0 )
  {
    *(_QWORD *)PropertyType = 0;
    GpupVdev::AllocateGpupDeviceFromPool(this, a2, (struct IVmResourcePool **)PropertyType, a3);
    if ( *((_QWORD *)this + 133) != 0 )
    {
      v7 = *(_QWORD *)PropertyType;
    }
    else
    {
      v7 = 0;
      *((_QWORD *)this + 133) = *(_QWORD *)PropertyType;
    }
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v4 = (char *)a2 + 288;
    v5 = (char *)this + 1096;
    if ( (char *)this + 1096 != (char *)a2 + 288 )
    {
      v6 = (const unsigned __int16 *)((char *)a2 + 288);
      if ( *((_QWORD *)v4 + 3) > 7u )
        v6 = *(const unsigned __int16 **)v4;
      std::wstring::assign((GpupVdev *)((char *)this + 1096), v6, *((_QWORD *)v4 + 2));
    }
    *((_QWORD *)v5 + 4) = *((_QWORD *)v4 + 4);
    *((_DWORD *)v5 + 10) = *((_DWORD *)v4 + 10);
    *((_OWORD *)v5 + 3) = *((_OWORD *)v4 + 3);
    *((_OWORD *)v5 + 4) = *((_OWORD *)v4 + 4);
    *((_OWORD *)v5 + 5) = *((_OWORD *)v4 + 5);
    *((_OWORD *)v5 + 6) = *((_OWORD *)v4 + 6);
    *((_OWORD *)v5 + 7) = *((_OWORD *)v4 + 7);
    *((_OWORD *)v5 + 8) = *((_OWORD *)v4 + 8);
    *((_OWORD *)v5 + 9) = *((_OWORD *)v4 + 9);
    *((_OWORD *)v5 + 10) = *((_OWORD *)v4 + 10);
  }
  PropertyKey.fmtid = DEVPKEY_Device_InstanceId.fmtid;
  PropertyKey.pid = 256;
  PropertyType[0] = 0;
  PropertyBufferSize = 200;
  *(_OWORD *)v11 = 0;
  *(__int128 *)&v11[2] = _xmm;
  LOWORD(v11[0]) = 0;
  v13 = 1;
  v8 = (const WCHAR *)((char *)this + 1096);
  if ( *((_QWORD *)this + 140) > 7u )
    v8 = *(const WCHAR **)v8;
  CM_Get_Device_Interface_PropertyW(v8, &PropertyKey, PropertyType, (PBYTE)PropertyBuffer, &PropertyBufferSize, 0);
  v9 = -1;
  do
    ++v9;
  while ( PropertyBuffer[v9] != 0 );
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
    PropertyBuffer,
    v9);
  std::wstring::operator=(
    (GpupVdev *)((char *)this + 1288),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  *(_QWORD *)PropertyType = *(_QWORD *)((char *)this + 1148);
  PropertyBufferSize = 0;
  v13 = 0;
  v11[0] = 4;
  v11[1] = &v13;
  PropertyKey.fmtid.Data1 = 8u;
  PropertyKey.fmtid.Data2 = 0u;
  PropertyKey.fmtid.Data3 = 0u;
  *(_QWORD *)PropertyKey.fmtid.Data4 = PropertyType;
  v10 = GpupVdev::SendIoctlSync((char *)this + 792, 2253976, &PropertyKey, v11);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x503,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v10,
      (int)&PropertyBufferSize);
  if ( PropertyBufferSize != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x505,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)0x8007054FLL,
      (int)&PropertyBufferSize);
  *((_DWORD *)this + 318) = v13;
}

// ==================== 0x180016d08: GpupVdev::AssignDevice(bool) ====================
void __fastcall GpupVdev::AssignDevice(GpupVdev *this, unsigned __int8 a2)
{
  int v2; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  _DWORD v8[3]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v9; // [rsp+3Ch] [rbp-5Ch]
  __int64 v10; // [rsp+40h] [rbp-58h]
  __int64 v11; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2;
  memset_0(v8, 0, 0x4Cu);
  v4 = *((_DWORD *)this + 64);
  v8[1] = 0;
  v8[2] = v4;
  v10 = *((_QWORD *)this + 141);
  v11 = *(_QWORD *)((char *)this + 1148);
  v5 = *((_BYTE *)this + 528) & 1;
  v8[0] = 1;
  v6 = *((_QWORD *)this + 134);
  v9 = (*((_QWORD *)this + 170) != 0 ? 0x10 : 0) | (8 * v5) | v2 & 0xFFFFFFEF | v9 & 0xFFFFFFE6;
  v7 = (*(__int64 (__fastcall **)(__int64, char *, char *, _DWORD *))(*(_QWORD *)v6 + 40LL))(
         v6,
         (char *)this + 96,
         (char *)this + 256,
         v8);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x522,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v7,
      (_DWORD)this + 776);
  *((_BYTE *)this + 1008) = 1;
}

// ==================== 0x180016ff0: GpupVdev::CreateRamApertureFromByteRange(unsigned __int64,unsigned __int64,int,void * *,IUnknown * *) ====================
__int64 __fastcall GpupVdev::CreateRamApertureFromByteRange(
        GpupVdev *this,
        __int64 a2,
        __int64 a3,
        int a4,
        void **a5,
        IUnknown **a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, bool, const wchar_t *, void **, IUnknown **))(**((_QWORD **)this - 3) + 40LL))(
           *((_QWORD *)this - 3),
           a2,
           a3,
           a4 == 0,
           L"GPU Partition vdev",
           a5,
           a6);
}

// ==================== 0x18001704c: GpupVdev::CreateUMED(_GUID const &) ====================
// Hidden C++ exception states: #wind=7
void __fastcall GpupVdev::CreateUMED(GpupVdev *this, _GUID *a2)
{
  __int64 UMEDPath; // rax
  bool v5; // zf
  __int128 *v6; // rax
  _QWORD *v7; // rsi
  HRESULT Instance; // eax
  enum wil::ReportingKind v9; // r8d
  unsigned __int64 v10; // r9
  __int64 (__fastcall ***v11)(_QWORD, GUID *, GpupVdev **); // rcx
  int v12; // eax
  int v13; // eax
  int ppv; // [rsp+28h] [rbp-E0h]
  int ppva; // [rsp+28h] [rbp-E0h]
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v17[40]; // [rsp+50h] [rbp-B8h] BYREF
  GpupVdev *v18; // [rsp+78h] [rbp-90h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp-88h] BYREF
  __int128 v20; // [rsp+88h] [rbp-80h] BYREF
  __m128i v21; // [rsp+98h] [rbp-70h]
  __m128i v22; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v23[42]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v24[42]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  UMEDPath = GpupVdev::GetUMEDPath(this, v17);
  v5 = *(_BYTE *)(UMEDPath + 32) == 0;
  v20 = 0;
  v21 = 0;
  if ( v5 )
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20,
      L"UMED path not found.",
      0x14u);
  }
  else
  {
    v20 = *(_OWORD *)UMEDPath;
    v21 = *(__m128i *)(UMEDPath + 16);
    *(_QWORD *)(UMEDPath + 16) = 0;
    *(_QWORD *)(UMEDPath + 24) = 7;
    *(_WORD *)UMEDPath = 0;
  }
  if ( v17[32] != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
  memset_0(v23, 0, sizeof(v23));
  v6 = &v20;
  if ( v21.m128i_i64[1] > 7uLL )
    v6 = (__int128 *)v20;
  v16 = (__int64)v6;
  VmPerf::StartRelatedActivity<GpupTraceProvider::GpupCreateUMED,_GUID const &,_GUID &,unsigned short const *>(
    (GpupTraceProvider::GpupCreateUMED *)v23,
    a2,
    (_GUID *)this + 7,
    (_GUID *)((char *)this + 1156),
    (const unsigned __int16 **)&v16);
  hObject = (HANDLE)-1LL;
  (*(void (__fastcall **)(_QWORD, HANDLE *))(**((_QWORD **)this + 89) + 24LL))(*((_QWORD *)this + 89), &hObject);
  v7 = (_QWORD *)((char *)this + 1352);
  Instance = CoCreateInstance(
               (const IID *const)((char *)this + 1156),
               nullptr,
               1u,
               &GUID_d6f70a58_e039_42b3_96db_efe033bc2eac,
               (LPVOID *)this + 169);
  if ( Instance < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x577,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  if ( *((_QWORD *)this + 170) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x579,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)0x8007054FLL,
      ppv);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_GpupLiveMigration> *)&`wil::Feature<__WilFeatureTraits_Feature_GpupLiveMigration>::GetImpl'::`2'::impl,
    true,
    v9,
    v10);
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v7)(
    *v7,
    &GUID_e0429a46_18a5_46b4_a57c_997fe2d48a31,
    (char *)this + 1360);
  v18 = nullptr;
  v11 = *((__int64 (__fastcall ****)(_QWORD, GUID *, GpupVdev **))this + 2);
  if ( v11 != nullptr )
  {
    v12 = (**v11)(v11, &GUID_00000000_0000_0000_c000_000000000046, &v18);
  }
  else
  {
    v18 = this;
    if ( this != nullptr )
    {
      (*(void (__fastcall **)(GpupVdev *))(*(_QWORD *)this + 8LL))(this);
      v12 = 0;
    }
    else
    {
      v12 = -2147467262;
    }
  }
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x580,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v12,
      ppv);
  memset_0(v24, 0, sizeof(v24));
  VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]>(
    (GpupTraceProvider::GpupUMEDCall *)v24,
    (_GUID *)(v23[34] + 8LL),
    (_GUID *)this + 7,
    L"Initialize");
  v22 = *((__m128i *)this + 6);
  ppva = (int)hObject;
  v13 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, char *, _QWORD))(*(_QWORD *)*v7 + 24LL))(
          *v7,
          &v22,
          (char *)this + 1148,
          *((_QWORD *)this + 160));
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x588,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v13,
      ppva);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    0);
  GpupTraceProvider::GpupCreateUMED::Stop((GpupTraceProvider::GpupCreateUMED *)v23, *((_QWORD *)this + 170) != 0);
  v24[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
  if ( v18 != nullptr )
    (*(void (__fastcall **)(GpupVdev *))(*(_QWORD *)v18 + 16LL))(v18);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v23[0] = &GpupTraceProvider::GpupCreateUMED::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
}

// ==================== 0x180017750: GpupVdev::DeliverInterrupt(unsigned __int64,uint) ====================
__int64 __fastcall GpupVdev::DeliverInterrupt(GpupVdev *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 104LL))(*((_QWORD *)this + 38));
}

// ==================== 0x180017be0: GpupVdev::FinishReservingResources(int) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GpupVdev::FinishReservingResources(GpupVdev *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  int v3; // eax
  const char *v4; // r9
  unsigned int v5; // edi
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (GpupVdev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  try
  {
    v3 = std::future<long>::get((GpupVdev *)((char *)this + 1056));
    v5 = v3;
    if ( v3 >= 0 )
    {
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v3,
        v7);
      GpupVdev::FreeReservedResources(this);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB1,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180017de4: GpupVdev::FreeGpupDeviceFromPool(void) ====================
// Hidden C++ exception states: #wind=6
void __fastcall GpupVdev::FreeGpupDeviceFromPool(GpupVdev *this)
{
  char *v2; // rsi
  DWORD LastError; // ebx
  int v4; // edx
  const struct Marshal::MarshalContext *v5; // r9
  const OLECHAR *v6; // rcx
  int v7; // edx
  bool v8; // r8
  SAFEARRAY *v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  HRESULT v12; // eax
  char *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int128 v16; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v17; // [rsp+48h] [rbp-C0h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+60h] [rbp-A8h]
  __m256i v20; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+88h] [rbp-80h]
  __int128 v22; // [rsp+98h] [rbp-70h]
  __int128 v23; // [rsp+A8h] [rbp-60h]
  __int128 v24; // [rsp+B8h] [rbp-50h]
  __int128 v25; // [rsp+C8h] [rbp-40h]
  __int128 v26; // [rsp+D8h] [rbp-30h]
  OLECHAR *psz[2]; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v28; // [rsp+F8h] [rbp-10h]
  int v29; // [rsp+108h] [rbp+0h] BYREF
  SAFEARRAY *psa; // [rsp+110h] [rbp+8h] BYREF
  OLECHAR **v31; // [rsp+118h] [rbp+10h] BYREF
  char v32; // [rsp+120h] [rbp+18h]
  VARIANTARG pvarg; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v34[42]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  if ( *((_QWORD *)this + 133) != 0 )
  {
    v2 = *((char **)this + 160);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v2);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 160) = -1;
    psa = SafeArrayCreateVectorEx(0xCu, 0, 1u, nullptr);
    if ( psa == nullptr )
    {
      v14 = wil::verify_hresult<long>((wil *)0x8007000ELL, v4);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)v14,
        0);
    }
    v29 = 0;
    *(_OWORD *)psz = 0;
    v28 = (__m128i)_xmm;
    LOWORD(psz[0]) = 0;
    v31 = psz;
    v32 = 0;
    Marshal::ToJsonValue<Resource::Gpup::Allocation,>(
      (Marshal *)&v31,
      (GpupVdev *)((char *)this + 1096),
      (const struct Resource::Gpup::Allocation *)&v29,
      v5);
    v6 = (const OLECHAR *)psz;
    if ( v28.m128i_i64[1] > 7uLL )
      v6 = psz[0];
    pvarg.vt = 8;
    pvarg.bstrVal = SysAllocString(v6);
    if ( pvarg.llVal == 0 )
    {
      v15 = wil::verify_hresult<long>((wil *)0x8007000ELL, v7);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3CA,
        (unsigned int)"onecore\\vm\\common\\vml\\VmVariant.h",
        (const char *)v15,
        1);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&psa, 0, &pvarg);
    memset_0(v34, 0, sizeof(v34));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34,
      "GpupVmmsCall",
      v8);
    v34[0] = &GpupTraceProvider::GpupVmmsCall::`vftable';
    GpupTraceProvider::GpupVmmsCall::StartActivity(
      (GpupTraceProvider::GpupVmmsCall *)v34,
      (const _GUID *)this + 7,
      L"Free");
    v9 = psa;
    v10 = (*(__int64 (__fastcall **)(_QWORD, SAFEARRAY *))(**((_QWORD **)this + 133) + 48LL))(
            *((_QWORD *)this + 133),
            psa);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4BA,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v10,
        1);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34,
      0);
    v16 = 0;
    v17 = (__m128i)_xmm;
    LOWORD(v16) = 0;
    v18 = 0;
    v19 = 0;
    memset(&v20, 0, sizeof(v20));
    v21 = 0u;
    v22 = 0u;
    v23 = 0u;
    v24 = 0u;
    v25 = 0u;
    v26 = 0u;
    std::wstring::operator=(
      (GpupVdev *)((char *)this + 1096),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
    *((_QWORD *)this + 141) = v18;
    *((_DWORD *)this + 284) = v19;
    *(__m256i *)((char *)this + 1144) = v20;
    *(_OWORD *)((char *)this + 1176) = v21;
    *(_OWORD *)((char *)this + 1192) = v22;
    *(_OWORD *)((char *)this + 1208) = v23;
    *(_OWORD *)((char *)this + 1224) = v24;
    *(_OWORD *)((char *)this + 1240) = v25;
    *(_OWORD *)((char *)this + 1256) = v26;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
    v11 = *((_QWORD *)this + 133);
    *((_QWORD *)this + 133) = 0;
    if ( v11 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v34[0] = &GpupTraceProvider::GpupVmmsCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34);
    VariantClear(&pvarg);
    if ( v9 != nullptr )
    {
      v12 = SafeArrayDestroy(v9);
      if ( v12 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x330,
          (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
          (const char *)(unsigned int)v12,
          1);
    }
  }
  else
  {
    v16 = 0;
    v17 = (__m128i)_xmm;
    LOWORD(v16) = 0;
    v18 = 0;
    v19 = 0;
    memset(&v20, 0, sizeof(v20));
    v21 = 0u;
    v22 = 0u;
    v23 = 0u;
    v24 = 0u;
    v25 = 0u;
    v26 = 0u;
    v13 = (char *)this + 1096;
    std::wstring::operator=(
      (GpupVdev *)((char *)this + 1096),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
    *((_QWORD *)v13 + 4) = v18;
    *((_DWORD *)v13 + 10) = v19;
    *(__m256i *)(v13 + 48) = v20;
    *((_OWORD *)v13 + 5) = v21;
    *((_OWORD *)v13 + 6) = v22;
    *((_OWORD *)v13 + 7) = v23;
    *((_OWORD *)v13 + 8) = v24;
    *((_OWORD *)v13 + 9) = v25;
    *((_OWORD *)v13 + 10) = v26;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
  }
}

// ==================== 0x180018280: GpupVdev::FreeReservedResources(void) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall GpupVdev::FreeReservedResources(GpupVdev *this)
{
  bool v2; // r8
  bool v3; // r14
  const unsigned __int16 *v4; // rsi
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-198h]
  _QWORD v9[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  memset_0(v9, 0, sizeof(v9));
  v3 = (unsigned __int64)(*((_QWORD *)this + 157) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
  v4 = (const unsigned __int16 *)((char *)this + 1264);
  if ( *((_QWORD *)this + 161) > 7u )
    v4 = *(const unsigned __int16 **)v4;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "GpupFreeReservedResources",
    v2);
  v9[0] = &GpupTraceProvider::GpupFreeReservedResources::`vftable';
  GpupTraceProvider::GpupFreeReservedResources::StartActivity(
    (GpupTraceProvider::GpupFreeReservedResources *)v9,
    (const _GUID *)((char *)this + 88),
    v4,
    v3);
  v5 = GpupVdevLm::FreeReservedResources((GpupVdev *)((char *)this + 824));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13F,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v5,
      v8);
  v6 = GpupVdevMsix::FreeReservedResources((GpupVdev *)((char *)this + 776));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x140,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v6,
      v8);
  *((_DWORD *)this + 312) = 0;
  if ( this != (GpupVdev *)-992LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
  GpupVdev::FreeUMED((GpupVdev *)((char *)this - 24));
  GpupVdev::FreeGpupDeviceFromPool((GpupVdev *)((char *)this - 24));
  if ( this != (GpupVdev *)-992LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
  if ( this != (GpupVdev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  if ( this != (GpupVdev *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    0);
  v9[0] = &GpupTraceProvider::GpupFreeReservedResources::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return 0;
}

// ==================== 0x180018470: GpupVdev::FreeUMED(void) ====================
void __fastcall GpupVdev::FreeUMED(GpupVdev *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 170);
  *((_QWORD *)this + 170) = 0;
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 169);
  *((_QWORD *)this + 169) = 0;
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}

// ==================== 0x180018770: GpupVdev::GetDeviceLuid(_LUID *) ====================
__int64 __fastcall GpupVdev::GetDeviceLuid(GpupVdev *this, _LUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = *(_LUID *)((char *)this + 396);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B9,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)0x80004003LL,
      v3);
    return 2147500035LL;
  }
}

// ==================== 0x18001880c: GpupVdev::GetUMEDPath(void) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdev::GetUMEDPath(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r8
  const WCHAR *v4; // rdx
  unsigned int v5; // eax
  const unsigned __int16 *v6; // rdx
  const char *v7; // r9
  int v8; // eax
  int v9; // edi
  unsigned __int16 v10; // r8
  const char *v11; // r9
  const unsigned __int16 *v12; // rdx
  void **v13; // r9
  unsigned __int64 v14; // rdx
  __int64 result; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-98h]
  unsigned int v18; // [rsp+3Ch] [rbp-7Ch] BYREF
  HKEY hKey; // [rsp+40h] [rbp-78h] BYREF
  void *v20[2]; // [rsp+48h] [rbp-70h] BYREF
  __int128 v21; // [rsp+58h] [rbp-60h]
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v23[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    Vml::GuidToString();
    v3 = v23;
    if ( v23[3] > 7u )
      v3 = (_QWORD *)v23[0];
    Vml::FormatString((Vml *)lpSubKey, L"CLSID\\%ws\\InProcServer32", v3);
    hKey = nullptr;
    v4 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] > (LPCWSTR)7 )
      v4 = lpSubKey[0];
    v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, v4, 0, 0x80000000, &hKey);
    v7 = (const char *)v5;
    if ( v5 != 0 )
    {
      v8 = 0;
      if ( (_DWORD)v7 != 2 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F9,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          v7,
          phkResult);
    }
    else
    {
      v8 = 1;
    }
    if ( v8 == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x550,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        v7);
    *(_OWORD *)v20 = 0;
    *(_QWORD *)&v21 = 0;
    *((_QWORD *)&v21 + 1) = 7;
    LOWORD(v20[0]) = 0;
    v9 = 0;
    v18 = 0;
    Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&hKey, v6, 2u, nullptr, &v18);
    while ( v18 != 0 )
    {
      std::wstring::resize(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
        (v18 >> 1) - 1,
        v10);
      v13 = v20;
      if ( *((_QWORD *)&v21 + 1) > 7u )
        v13 = (void **)v20[0];
      v9 = Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&hKey, v12, 2u, v13, &v18);
      if ( v9 != 0 )
      {
        v14 = (v18 >> 1) - 1;
        if ( (_QWORD)v21 != v14 )
          std::wstring::resize(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
            v14,
            v10);
        break;
      }
    }
    if ( v9 == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x553,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        v11);
    *(_OWORD *)a2 = *(_OWORD *)v20;
    *(_OWORD *)(a2 + 16) = v21;
    *(_QWORD *)&v21 = 0;
    *((_QWORD *)&v21 + 1) = 7;
    LOWORD(v20[0]) = 0;
    *(_BYTE *)(a2 + 32) = 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    if ( hKey != nullptr )
    {
      RegCloseKey(hKey);
      hKey = nullptr;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
    result = a2;
  }
  catch ( ... )
  {
    *(_BYTE *)(a2 + 32) = 0;
    return a2;
  }
  return result;
}

// ==================== 0x180018a70: GpupVdev::GetVfLuid(void) ====================
_LUID __fastcall GpupVdev::GetVfLuid(GpupVdev *this, _QWORD *a2)
{
  *a2 = *(_QWORD *)((char *)this + 356);
  return (_LUID)a2;
}

// ==================== 0x180019820: GpupVdev::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall GpupVdev::Initialize(
        GpupVdev *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  char *v6; // rdx
  _WORD *v7; // rcx
  __int64 v8; // r8
  signed __int64 v9; // rdx
  __int16 v10; // ax
  _WORD *v11; // rax
  const unsigned __int16 *v12; // rbx
  const char *v13; // r9
  unsigned __int64 v14; // r8
  bool v15; // r8
  const unsigned __int16 *v16; // r14
  bool v17; // di
  HRESULT Instance; // eax
  GpupVdevMsix *v19; // rcx
  __int64 *Handle; // rax
  __int64 v21; // r14
  char *v22; // rdi
  DWORD LastError; // ebx
  int v24; // eax
  int v25; // eax
  const char *v26; // r9
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-1E8h]
  _QWORD v29[4]; // [rsp+30h] [rbp-1D8h] BYREF
  char v31; // [rsp+58h] [rbp-1B0h]
  WINBOOL fPending[2]; // [rsp+68h] [rbp-1A0h] BYREF
  _QWORD v33[42]; // [rsp+70h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v31 = 1;
  v5 = ServiceDependencies<IVmbusServices,IVmBios,IVpciServices,IVmGuestMemoryAccess,IVmHandleBrokerServices>::Mixin<ConfigurationSchema<Config::Devices::Gpup::GpuPartition,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
         this,
         a2,
         a3,
         a4);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v5,
        ppv);
    if ( g_VmlEtwTrace != nullptr )
    {
      _VML_ETW_TRACE::SetVirtualMachineId(retaddr, (const _GUID *)((char *)this + 72));
      v6 = (char *)this + 40;
      if ( *((_QWORD *)this + 8) > 7u )
        v6 = *(char **)v6;
      v7 = (_WORD *)((char *)g_VmlEtwTrace + 32);
      v8 = 101;
      v9 = v6 - ((char *)g_VmlEtwTrace + 32);
      do
      {
        if ( v8 == -2147483545 )
          break;
        v10 = *(_WORD *)((char *)v7 + v9);
        if ( v10 == 0 )
          break;
        *v7++ = v10;
        --v8;
      }
      while ( v8 != 0 );
      v11 = v7 - 1;
      if ( v8 != 0 )
        v11 = v7;
      *v11 = 0;
    }
    v12 = (const unsigned __int16 *)((char *)this + 40);
    if ( *((_QWORD *)this + 8) > 7u )
      v12 = *(const unsigned __int16 **)v12;
    fPending[0] = 0;
    if ( !__std_init_once_begin_initialize(&GpupTraceProvider::g_InitOnce, 0, fPending, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x37C,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v13);
    if ( fPending[0] != 0 )
    {
      v29[0] = &GpupTraceProvider::g_InitOnce;
      LODWORD(v29[1]) = 4;
      GpupTraceProvider::g_VirtualMachineId = *(GUID *)((char *)this + 72);
      v14 = -1;
      do
        ++v14;
      while ( v12[v14] != 0 );
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&GpupTraceProvider::g_VirtualMachineName,
        v12,
        v14);
      InitOnceComplete(&GpupTraceProvider::g_InitOnce, 0, nullptr);
    }
    memset_0(v33, 0, sizeof(v33));
    v16 = (const unsigned __int16 *)((char *)this + 512);
    if ( *((_QWORD *)this + 67) > 7u )
      v16 = *(const unsigned __int16 **)v16;
    v17 = *((_QWORD *)this + 66) != 0;
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
      "GpupInitialize",
      v15);
    v33[0] = &GpupTraceProvider::GpupInitialize::`vftable';
    GpupTraceProvider::GpupInitialize::StartActivity(
      (GpupTraceProvider::GpupInitialize *)v33,
      (const _GUID *)((char *)this + 88),
      v17,
      v16);
    if ( *((_QWORD *)this + 66) != 0 )
    {
      *((_DWORD *)this + 330) = 1;
      memset(v29, 0, sizeof(v29));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
        &pwszBaseUri,
        0);
      Handle = (__int64 *)VmHandleBrokerUtils::GetHandle(fPending, *((_QWORD *)this + 90), v29);
      v21 = *Handle;
      *Handle = -1;
      v22 = *((char **)this + 157);
      if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        LastError = GetLastError();
        CloseHandle(v22);
        SetLastError(LastError);
      }
      *((_QWORD *)this + 157) = v21;
      if ( (unsigned __int64)(*(_QWORD *)fPending - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)fPending);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    }
    else
    {
      *((_DWORD *)this + 330) = 2;
      Instance = CoCreateInstance(
                   &CLSID_VmResourcePoolManager,
                   nullptr,
                   4u,
                   &GUID_ced0372c_ce6a_4625_9fe6_7e41cedea7ff,
                   (LPVOID *)this + 129);
      v19 = retaddr;
      if ( Instance < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x95F,
          (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
          (const char *)(unsigned int)Instance,
          ppv);
    }
    v24 = GpupVdevMsix::Initialize(v19);
    if ( v24 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v24,
        ppv);
    v25 = GpupVdevLm::Initialize((GpupVdev *)((char *)this + 824), (const _GUID *)((char *)this + 88));
    if ( v25 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v25,
        ppv);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
      0);
    v33[0] = &GpupTraceProvider::GpupInitialize::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7E,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v26);
  }
  return result;
}

// ==================== 0x180019e00: GpupVdev::InnerAddRef(void) ====================
unsigned int __fastcall GpupVdev::InnerAddRef(GpupVdev *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (GpupVdev *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}

// ==================== 0x180019e30: GpupVdev::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::InnerQueryInterface(GpupVdev *this, const _GUID *a2, GpupVdev **a3, unsigned __int64 a4)
{
  GpupVdev *v5; // rbx
  unsigned __int64 v7; // rax

  v5 = this;
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0x693ED7Du
      && a2->Data2 == 0x8A8Au
      && a2->Data3 == 0x4D87u
      && *(_QWORD *)a2->Data4 == 0x9C3DC6B8031168A4uLL )
    {
      v7 = (unsigned __int64)this + 24;
    }
    else if ( a2->Data1 == 0xF4DDC9Bu
           && a2->Data2 == 0xD683u
           && a2->Data3 == 0x46FBu
           && *(_QWORD *)a2->Data4 == 0x7F610BFE5D93E9A7LL )
    {
      v7 = (unsigned __int64)this + 752;
    }
    else if ( a2->Data1 == 0x15DF23E2u
           && a2->Data2 == 0x5CFu
           && a2->Data3 == 0x48D1u
           && *(_QWORD *)a2->Data4 == 0x1C04B6FC26383AAELL )
    {
      v7 = (unsigned __int64)this + 760;
    }
    else if ( a2->Data1 == 0x72469F11u
           && a2->Data2 == 0x9256u
           && a2->Data3 == 0x419Au
           && *(_QWORD *)a2->Data4 == 0xEEB20147DE38A5AEuLL )
    {
      v7 = (unsigned __int64)this + 768;
    }
    else if ( a2->Data1 == 0x1570E3DAu
           && a2->Data2 == 0xE791u
           && a2->Data3 == 0x42C6u
           && *(_QWORD *)a2->Data4 == 0x4394389D559D3B2LL )
    {
      v7 = (unsigned __int64)this + 776;
    }
    else if ( a2->Data1 == 0xC11390BE
           && a2->Data2 == 0x3B71u
           && a2->Data3 == 0x460Eu
           && *(_QWORD *)a2->Data4 == 0x3500AC45267EAB8LL )
    {
      v7 = (unsigned __int64)this + 784;
    }
    else if ( a2->Data1 == 0xBAEC43B0
           && a2->Data2 == 0xF61u
           && a2->Data3 == 0x4AB0u
           && *(_QWORD *)a2->Data4 == 0x60B9F7D3EBDC83A1LL )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::ReportUsage(
        (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_GpupLiveMigration> *)&`wil::Feature<__WilFeatureTraits_Feature_GpupLiveMigration>::GetImpl'::`2'::impl,
        true,
        (enum wil::ReportingKind)a3,
        a4);
      v7 = (unsigned __int64)v5 + 848;
    }
    else
    {
      if ( a2->Data1 != 0x9CFD8639
        || a2->Data2 != 0x8DEAu
        || a2->Data3 != 0x47D4u
        || *(_QWORD *)a2->Data4 != 0x19DAE70587BDBCBCLL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::ReportUsage(
        (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_GpupLiveMigration> *)&`wil::Feature<__WilFeatureTraits_Feature_GpupLiveMigration>::GetImpl'::`2'::impl,
        true,
        (enum wil::ReportingKind)a3,
        a4);
      v7 = (unsigned __int64)v5 + 856;
    }
    v5 = (GpupVdev *)(v7 & -(__int64)(v5 != nullptr));
  }
  *a3 = v5;
  if ( v5 != nullptr )
  {
    (*(void (__fastcall **)(GpupVdev *))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x18001a400: GpupVdev::NotifyBarsUpdated(unsigned __int64 * const) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall GpupVdev::NotifyBarsUpdated(GpupVdev *this, unsigned __int64 *const a2)
{
  __int64 i; // rbx
  bool v5; // r8
  int v6; // eax
  unsigned int v7; // edi
  bool v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  _QWORD v12[42]; // [rsp+50h] [rbp-2D8h] BYREF
  _QWORD v13[42]; // [rsp+1A0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  for ( i = 0; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    memset_0(v12, 0, sizeof(v12));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
      "GpupUMEDCall",
      v5);
    v12[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    GpupTraceProvider::GpupUMEDCall::StartActivity(
      (GpupTraceProvider::GpupUMEDCall *)v12,
      (const _GUID *)((char *)this - 664),
      L"WriteInterceptedGpup");
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**((_QWORD **)this + 72) + 48LL))(
           *((_QWORD *)this + 72),
           (char *)this + 372,
           7,
           (unsigned int)(4 * i + 16));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v6,
        4);
      v12[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
      return v7;
    }
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
      0);
    if ( HIDWORD(a2[i]) != 0 && (unsigned int)(i + 1) < 6 )
    {
      LODWORD(i) = i + 1;
      memset_0(v13, 0, sizeof(v13));
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
        "GpupUMEDCall",
        v9);
      v13[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      GpupTraceProvider::GpupUMEDCall::StartActivity(
        (GpupTraceProvider::GpupUMEDCall *)v13,
        (const _GUID *)((char *)this - 664),
        L"WriteInterceptedGpup");
      v10 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**((_QWORD **)this + 72) + 48LL))(
              *((_QWORD *)this + 72),
              (char *)this + 372,
              7,
              (unsigned int)(4 * i + 16));
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x672,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)(unsigned int)v10,
          4);
        v13[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
        v12[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
        return v11;
      }
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
        0);
      v13[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    }
    v12[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
  }
  return 0;
}

// ==================== 0x18001a9e0: GpupVdev::NotifyVpPausedForMmioUpdate(void) ====================
__int64 __fastcall GpupVdev::NotifyVpPausedForMmioUpdate(GpupVdev *this)
{
  return 0;
}

// ==================== 0x18001aa00: GpupVdev::NotifyVpResumedForMmioUpdate(void) ====================
__int64 __fastcall GpupVdev::NotifyVpResumedForMmioUpdate(GpupVdev *this)
{
  return 0;
}

// ==================== 0x18001b1c0: GpupVdev::OnHandleTransferPhuFailure(__MIDL_ITransferableHandles_0001) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall GpupVdev::OnHandleTransferPhuFailure(const _GUID *this, __MIDL_ITransferableHandles_0001 a2)
{
  bool v4; // r8
  __int64 *Handle; // rax
  __int64 v6; // r14
  char *v7; // rsi
  DWORD LastError; // ebx
  HANDLE hObject; // [rsp+20h] [rbp-1A8h] BYREF
  _QWORD v11[4]; // [rsp+28h] [rbp-1A0h] BYREF
  _QWORD v12[42]; // [rsp+50h] [rbp-178h] BYREF

  memset_0(v12, 0, sizeof(v12));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
    "GpupOnHandleTransferPhuFailure",
    v4);
  v12[0] = &GpupTraceProvider::GpupOnHandleTransferPhuFailure::`vftable';
  GpupTraceProvider::GpupOnHandleTransferPhuFailure::StartActivity(
    (GpupTraceProvider::GpupOnHandleTransferPhuFailure *)v12,
    this - 42,
    a2);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0C0u) != 0 )
    VmlDebugTrace(0xC0C0u, L"Reverting handle transfer for vGPU due to failure.");
  memset(v11, 0, sizeof(v11));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
    L"vGPU",
    4u);
  Handle = (__int64 *)VmHandleBrokerUtils::GetHandle(&hObject, *((_QWORD *)this - 5), v11);
  v6 = *Handle;
  *Handle = -1;
  v7 = *((char **)this + 62);
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 62) = v6;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  if ( ((*((_QWORD *)this + 62) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
      0);
    v12[0] = &GpupTraceProvider::GpupOnHandleTransferPhuFailure::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    return 0;
  }
  else
  {
    v12[0] = &GpupTraceProvider::GpupOnHandleTransferPhuFailure::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    return 2147549183LL;
  }
}

// ==================== 0x18001c250: GpupVdev::Pause(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdev::Pause(GpupVdev *this, VDEVStateFlags a2)
{
  GpupVdev *v3; // rdi
  bool v4; // r8
  __int32 v5; // r15d
  unsigned int v6; // esi
  char v7; // r14
  GpupVdevMsix *v8; // rcx
  int v9; // eax
  __int64 v11; // rbx
  bool v12; // r8
  int v13; // eax
  const char *v14; // r9
  int v16; // [rsp+20h] [rbp-2E8h]
  _QWORD v18[42]; // [rsp+30h] [rbp-2D8h] BYREF
  _QWORD v19[42]; // [rsp+180h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v3 = this;
  memset_0(v19, 0, sizeof(v19));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v19,
    "GpupPause",
    v4);
  v19[0] = &GpupTraceProvider::GpupPause::`vftable';
  GpupTraceProvider::GpupPause::StartActivity((GpupTraceProvider::GpupPause *)v19, (const _GUID *)((char *)v3 + 88), a2);
  v5 = a2 & 0xC0;
  BYTE2(v16) = v5 == 192;
  BYTE1(v16) = (a2 & 8) != 0;
  v6 = 1;
  v7 = a2 & 1;
  LOBYTE(v16) = a2 & 1;
  if ( v3 != (GpupVdev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 136));
  *((_DWORD *)v3 + 54) = *((_DWORD *)v3 + 44);
  *((_DWORD *)v3 + 44) = 5;
  if ( v3 != (GpupVdev *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 136));
  try
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v3 + 131) + 64LL))(*((_QWORD *)v3 + 131), (unsigned int)a2);
    v9 = GpupVdevMsix::Pause(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x360,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v9,
        v16);
    if ( v5 == 192 && (a2 & 8) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x362,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)0x800710DDLL,
        v16);
    if ( v5 == 192 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0C0u) != 0 )
        VmlDebugTrace(0xC0C0u, L"GpupVdev::Pause - Attempting VM-PHU pause with a persisted partition.");
    }
    else
    {
      v6 = 0;
      if ( (a2 & 8) != 0 )
        v6 = 3;
    }
    v11 = v19[34];
    memset_0(v18, 0, sizeof(v18));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
      "GpupUMEDCall",
      v12);
    v18[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
      (const _GUID *)(v11 + 8));
    GpupTraceProvider::GpupUMEDCall::StartActivity(
      (GpupTraceProvider::GpupUMEDCall *)v18,
      (const _GUID *)((char *)v3 + 88),
      L"PauseGpup");
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v3 + 166) + 56LL))(
            *((_QWORD *)v3 + 166),
            (__int64)v3 + 1124,
            v6);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v13,
        v16);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
      0);
    v18[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x372,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      v14);
    v3 = this;
    v7 = v16;
  }
  if ( v7 != 0 )
    GpupVdevLm::OnVdevPausedAtMigrationSource((GpupVdev *)((char *)v3 + 824));
  GpupTraceProvider::GpupPause::Stop((GpupTraceProvider::GpupPause *)v19, SBYTE2(v16), SBYTE1(v16));
  v19[0] = &GpupTraceProvider::GpupPause::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v19);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v19);
  return 0;
}

// ==================== 0x18001c5f0: GpupVdev::PerformHandleTransfer(__MIDL_ITransferableHandles_0001) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall GpupVdev::PerformHandleTransfer(const _GUID *this, __MIDL_ITransferableHandles_0001 a2)
{
  bool v4; // r8
  __int64 v5; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r8
  void *v8; // [rsp+20h] [rbp-1A8h]
  _QWORD v9[4]; // [rsp+28h] [rbp-1A0h] BYREF
  _QWORD v10[42]; // [rsp+50h] [rbp-178h] BYREF

  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "GpupPerformHandleTransfer",
    v4);
  v10[0] = &GpupTraceProvider::GpupPerformHandleTransfer::`vftable';
  GpupTraceProvider::GpupPerformHandleTransfer::StartActivity(
    (GpupTraceProvider::GpupPerformHandleTransfer *)v10,
    this - 42,
    a2);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0C0u) != 0 )
    VmlDebugTrace(0xC0C0u, L"Performing handle transfer for vGPU.");
  v5 = *((_QWORD *)this + 62);
  *((_QWORD *)this + 62) = -1;
  memset(v9, 0, sizeof(v9));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
    L"vGPU",
    4u);
  VmHandleBrokerUtils::PutHandle(
    *((VmHandleBrokerUtils **)this - 5),
    (struct IVmHandleBrokerServices *)v9,
    v6,
    (enum __MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0001)v5,
    v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    0);
  v10[0] = &GpupTraceProvider::GpupPerformHandleTransfer::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  return 0;
}

// ==================== 0x18001c730: GpupVdev::PostReset(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall GpupVdev::PostReset(GpupVdev *this, VDEVStateFlags a2)
{
  bool v4; // r8
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-2F8h]
  _QWORD v10[34]; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v11; // [rsp+160h] [rbp-1B8h]
  _QWORD v12[42]; // [rsp+1A0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  memset_0(v10, 0, 0x150u);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "GpupPostReset",
    v4);
  v10[0] = &GpupTraceProvider::GpupPostReset::`vftable';
  try
  {
    GpupTraceProvider::GpupPostReset::StartActivity(
      (GpupTraceProvider::GpupPostReset *)v10,
      (const _GUID *)((char *)this + 88),
      a2);
    if ( this != (GpupVdev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (GpupVdev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 88) + 24LL))(
           *((_QWORD *)this + 88),
           *((_QWORD *)this + 86),
           (char *)this + 1048);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D5,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v5,
        v9);
    if ( this != (GpupVdev *)-992LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
    GpupVdev::CreateUMED((GpupVdev *)((char *)this - 24), (_GUID *)(v11 + 8));
    GpupVdev::AssignDevice((GpupVdev *)((char *)this - 24), 0);
    memset_0(v12, 0, sizeof(v12));
    VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]>(
      (GpupTraceProvider::GpupUMEDCall *)v12,
      (_GUID *)(v11 + 8),
      (_GUID *)((char *)this + 88),
      L"PowerTransitionComplete");
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)this + 166) + 32LL))(
           *((_QWORD *)this + 166),
           (char *)this + 1124,
           1);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2EF,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v6,
        v9);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
      0);
    v12[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    if ( this != (GpupVdev *)-992LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
      0);
    v10[0] = &GpupTraceProvider::GpupPostReset::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F8,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x18001c9c0: GpupVdev::PowerOff(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdev::PowerOff(GpupVdev *this, VDEVStateFlags a2)
{
  bool v4; // r8
  const char *v5; // r9
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-2E8h]
  _QWORD v11[42]; // [rsp+40h] [rbp-2C8h] BYREF
  _QWORD v12[42]; // [rsp+190h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  memset_0(v11, 0, sizeof(v11));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "GpupPowerOff",
    v4);
  v11[0] = &GpupTraceProvider::GpupPowerOff::`vftable';
  GpupTraceProvider::GpupPowerOff::StartActivity(
    (GpupTraceProvider::GpupPowerOff *)v11,
    (const _GUID *)((char *)this + 88),
    a2);
  GpupVdevLm::PowerOff((GpupVdev *)((char *)this + 824), a2);
  if ( this != (GpupVdev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( this != (GpupVdev *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  if ( this != (GpupVdev *)-992LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
  try
  {
    if ( (a2 & 0xC0) == 0xC0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 131) + 96LL))(*((_QWORD *)this + 131));
    }
    else
    {
      if ( *((_QWORD *)this + 166) != 0 )
      {
        memset_0(v12, 0, sizeof(v12));
        VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]>(
          (GpupTraceProvider::GpupUMEDCall *)v12,
          (_GUID *)(v11[34] + 8LL),
          (_GUID *)((char *)this + 88),
          L"PowerTransitionComplete");
        v6 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)this + 166) + 32LL))(
               *((_QWORD *)this + 166),
               (char *)this + 1124,
               5);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x26B,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
            (const char *)(unsigned int)v6,
            v10);
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
          0);
        v12[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
      }
      v7 = *((_QWORD *)this + 162);
      if ( v7 != *((_QWORD *)this + 163) )
        *((_QWORD *)this + 163) = v7;
      GpupVdev::UnassignDevice((GpupVdev *)((char *)this - 24), (a2 & 8) != 0);
    }
    v8 = *((_QWORD *)this + 131);
    *((_QWORD *)this + 131) = 0;
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( this != (GpupVdev *)-992LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x278,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      v5);
  }
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
    0);
  v11[0] = &GpupTraceProvider::GpupPowerOff::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
  return 0;
}

// ==================== 0x18001cc60: GpupVdev::PowerOnCold(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GpupVdev::PowerOnCold(GpupVdev *this, VDEVStateFlags a2)
{
  bool v4; // r8
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-188h]
  _QWORD v9[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  memset_0(v9, 0, sizeof(v9));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "GpupPowerOnCold",
    v4);
  try
  {
    v9[0] = &GpupTraceProvider::GpupPowerOnCold::`vftable';
    GpupTraceProvider::GpupPowerOnCold::StartActivity(
      (GpupTraceProvider::GpupPowerOnCold *)v9,
      (const _GUID *)((char *)this + 88),
      a2);
    if ( this != (GpupVdev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (GpupVdev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 88) + 24LL))(
           *((_QWORD *)this + 88),
           *((_QWORD *)this + 86),
           (char *)this + 1048);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B8,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v5,
        v8);
    GpupVdev::PowerOnShared((GpupVdev *)((char *)this - 24), a2, (const _GUID *)(v9[34] + 8LL));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
      0);
    v9[0] = &GpupTraceProvider::GpupPowerOnCold::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BF,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18001cdd0: GpupVdev::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall GpupVdev::PowerOnRestore(GpupVdev *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  bool v6; // r8
  int v7; // eax
  struct IVirtualDeviceRepository *v8; // rdi
  const _EVENT_DESCRIPTOR *v9; // rdx
  int v10; // r12d
  int v11; // eax
  const _DEVPROPKEY *v12; // r8
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  const struct std::_Value_init_tag *v19; // r8
  __int64 v20; // r13
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rsi
  unsigned int i; // r13d
  struct IVirtualDeviceRepository *v26; // rdx
  __int64 v27; // rsi
  bool v28; // r8
  int v29; // eax
  const char *v30; // r9
  __int64 result; // rax
  unsigned int v32; // [rsp+20h] [rbp-378h]
  int v33; // [rsp+20h] [rbp-378h]
  unsigned int v34; // [rsp+40h] [rbp-358h]
  int v35; // [rsp+40h] [rbp-358h]
  unsigned __int64 v36[2]; // [rsp+48h] [rbp-350h] BYREF
  char v37; // [rsp+58h] [rbp-340h]
  VDEVStateFlags v38; // [rsp+60h] [rbp-338h] BYREF
  int v39; // [rsp+68h] [rbp-330h] BYREF
  unsigned __int64 v40; // [rsp+70h] [rbp-328h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-320h] BYREF
  __int64 v42; // [rsp+80h] [rbp-318h] BYREF
  struct IVirtualDeviceRepository *v43[2]; // [rsp+88h] [rbp-310h] BYREF
  __int64 v44; // [rsp+98h] [rbp-300h]
  unsigned __int64 v45; // [rsp+A0h] [rbp-2F8h]
  struct IVirtualDeviceRepository *v46; // [rsp+A8h] [rbp-2F0h]
  _QWORD v47[34]; // [rsp+B0h] [rbp-2E8h] BYREF
  __int64 v48; // [rsp+1C0h] [rbp-1D8h]
  _QWORD v49[42]; // [rsp+200h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v38 = a3;
  v34 = 0;
  v39 = 0;
  memset_0(v47, 0, 0x150u);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v47,
    "GpupPowerOnRestore",
    v6);
  v47[0] = &GpupTraceProvider::GpupPowerOnRestore::`vftable';
  try
  {
    GpupTraceProvider::GpupPowerOnRestore::StartActivity(
      (GpupTraceProvider::GpupPowerOnRestore *)v47,
      (const _GUID *)((char *)this + 88),
      a3);
    v36[1] = (unsigned __int64)this - 24;
    v37 = 1;
    v46 = nullptr;
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
           a2,
           0,
           0);
    v8 = nullptr;
    if ( v7 >= 0 )
      v8 = a2;
    v46 = v8;
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1DF,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v7,
        v32);
    v39 = 0;
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
            a2,
            256,
            256,
            &v39);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024894 )
      VirtualDeviceBaseLegacy::LogDeviceError(this, v9);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E4,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v10,
        v32);
    if ( this != (GpupVdev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (GpupVdev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 88) + 24LL))(
            *((_QWORD *)this + 88),
            *((_QWORD *)this + 86),
            (char *)this + 1048);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E9,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v11,
        v32);
    GpupVdev::PowerOnShared((GpupVdev *)((char *)this - 24), a3, (const _GUID *)(v48 + 8));
    if ( (a3 & 0x40) != 0 )
    {
      if ( !PciUtilities::PrivateUtilities::QueryGpupDeviceCapabilityProperty(
              (GpupVdev *)((char *)this + 1264),
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&DEVPKEY_Gpup_Supports_Hot_Driver_Update,
              v12) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F2,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x32,
          v32);
    }
    else if ( (a3 & 1) != 0 )
    {
      if ( (*((_BYTE *)this + 1248) & 1) == 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F7,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x32,
          v32);
    }
    else if ( !PciUtilities::PrivateUtilities::QueryGpupDeviceCapabilityProperty(
                 (GpupVdev *)((char *)this + 1264),
                 (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&DEVPKEY_Gpup_Supports_Save_Restore,
                 v12) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1FB,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)0x32,
        v32);
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDeviceRepository *, _QWORD))(**((_QWORD **)this + 131) + 88LL))(
            *((_QWORD *)this + 131),
            a2,
            (unsigned int)a3);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1FF,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v13,
        v32);
    v14 = GpupVdevLm::RestoreState((GpupVdev *)((char *)this + 824), &v38, a2);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x202,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v14,
        v32);
    v15 = GpupVdevMsix::RestoreState((GpupVdev *)((char *)this + 776), a2);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x205,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v15,
        v32);
    v38 = (a3 & 0xC0) == 0xC0;
    v41 = 0;
    v40 = 0;
    v42 = 0;
    v36[0] = 0;
    *(_OWORD *)v43 = 0;
    v44 = 0;
    v45 = 7;
    LOWORD(v43[0]) = 0;
    v16 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 200LL))(
            a2,
            L"GPUP/MaxSaveSize",
            &v40);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x215,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v16,
        v32);
    v17 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 200LL))(
            a2,
            L"GPUP/SaveCount",
            &v41);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x216,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v17,
        v32);
    v18 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64 *))(*(_QWORD *)a2 + 200LL))(
            a2,
            L"GPUP/TotalSaveSize",
            &v42);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x217,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v18,
        v32);
    if ( v40 > 0x1000000 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x219,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)0x80070057LL,
        v32);
    v20 = *((_QWORD *)this + 163);
    v21 = *((_QWORD *)this + 162);
    v22 = v20 - v21;
    if ( v40 > v20 - v21 )
    {
      if ( v40 >= v22 )
      {
        if ( v40 <= v22 )
          goto LABEL_36;
        if ( v40 > *((_QWORD *)this + 164) - v21 )
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
            (GpupVdev *)((char *)this + 1296),
            v40,
            v19);
          goto LABEL_36;
        }
        v24 = v40 - v22;
        memset_0(*((void **)this + 163), 0, v40 - v22);
        v23 = v24 + v20;
      }
      else
      {
        v23 = v21 + v40;
      }
      *((_QWORD *)this + 163) = v23;
    }
LABEL_36:
    for ( i = 0; i < v41; ++i )
    {
      Vml::FormatString(
        (Vml *)v43,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"GPUP/SaveState%d",
        (const unsigned __int16 *)i);
      v26 = (struct IVirtualDeviceRepository *)v43;
      if ( v45 > 7 )
        v26 = v43[0];
      RepositoryUtilities::ReadCompressedData<IVirtualDeviceRepository>(
        a2,
        v26,
        *((const unsigned __int16 **)this + 162),
        (unsigned __int8 *)(*((_QWORD *)this + 163) - *((_QWORD *)this + 162)),
        v36);
      if ( v36[0] > 0xFFFFFFFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x230,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x80070057LL,
          v33);
      v27 = v48;
      memset_0(v49, 0, sizeof(v49));
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v49,
        "GpupUMEDCall",
        v28);
      v49[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      v35 = v34 | 2;
      v39 = v35;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v49,
        (const _GUID *)(v27 + 8));
      GpupTraceProvider::GpupUMEDCall::StartActivity(
        (GpupTraceProvider::GpupUMEDCall *)v49,
        (const _GUID *)((char *)this + 88),
        L"RestoreGpup");
      v34 = v35 & 0xFFFFFFFC | 1;
      v29 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**((_QWORD **)this + 166) + 88LL))(
              *((_QWORD *)this + 166),
              (char *)this + 1124,
              (unsigned int)v38,
              LODWORD(v36[0]));
      if ( v29 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x233,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)(unsigned int)v29,
          0);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v49,
        0);
      v49[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v49);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v49);
    }
    v37 = 0;
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v47,
      0);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
    if ( v8 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v8 + 144LL))(v8);
    v47[0] = &GpupTraceProvider::GpupPowerOnRestore::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v47);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v47);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23A,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v30);
  }
  return result;
}

// ==================== 0x18001d520: GpupVdev::PowerOnShared(VDEVStateFlags,_GUID const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GpupVdev::PowerOnShared(GpupVdev *this, VDEVStateFlags a2, _GUID *a3, const char *a4)
{
  unsigned __int8 v6; // bp
  struct _RTL_CRITICAL_SECTION *v7; // rbx
  int v8; // eax
  int v9; // [rsp+20h] [rbp-188h]
  _QWORD v10[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v9 = (int)this;
  v6 = (a2 & 0xC0) == 0xC0;
  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1016);
  if ( this != (GpupVdev *)-1016LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1016));
  if ( *((_QWORD *)this + 169) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      a4);
  GpupVdev::AssignDevice(this, v6);
  memset_0(v10, 0, sizeof(v10));
  VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]>(
    (GpupTraceProvider::GpupUMEDCall *)v10,
    a3,
    (_GUID *)this + 7,
    L"PowerTransitionComplete");
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)this + 169) + 32LL))(
         *((_QWORD *)this + 169),
         (char *)this + 1148,
         1);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19B,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v8,
      v9);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    0);
  v10[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  if ( v7 != nullptr )
    LeaveCriticalSection(v7);
}

// ==================== 0x18001da20: GpupVdev::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(GpupVdev *this, const _GUID *a2, GpupVdev **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, GpupVdev **); // r9
  GpupVdev *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, GpupVdev **))this - 1);
  v4 = (GpupVdev *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return GpupVdev::InnerQueryInterface(v4, a2, a3, 0);
}

// ==================== 0x18001da50: [thunk]:GpupVdev::QueryInterface`adjustor{728}' (_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(__int64 a1, const _GUID *a2, GpupVdev **a3)
{
  return GpupVdev::QueryInterface((GpupVdev *)(a1 - 728), a2, a3);
}

// ==================== 0x18001da70: [thunk]:GpupVdev::QueryInterface`adjustor{736}' (_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(__int64 a1, const _GUID *a2, GpupVdev **a3)
{
  return GpupVdev::QueryInterface((GpupVdev *)(a1 - 736), a2, a3);
}

// ==================== 0x18001da90: [thunk]:GpupVdev::QueryInterface`adjustor{744}' (_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(__int64 a1, const _GUID *a2, GpupVdev **a3)
{
  return GpupVdev::QueryInterface((GpupVdev *)(a1 - 744), a2, a3);
}

// ==================== 0x18001dab0: [thunk]:GpupVdev::QueryInterface`adjustor{752}' (_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(__int64 a1, const _GUID *a2, GpupVdev **a3)
{
  return GpupVdev::QueryInterface((GpupVdev *)(a1 - 752), a2, a3);
}

// ==================== 0x18001dad0: [thunk]:GpupVdev::QueryInterface`adjustor{760}' (_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(__int64 a1, const _GUID *a2, GpupVdev **a3)
{
  return GpupVdev::QueryInterface((GpupVdev *)(a1 - 760), a2, a3);
}

// ==================== 0x18001daf0: [thunk]:GpupVdev::QueryInterface`adjustor{824}' (_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(__int64 a1, const _GUID *a2, GpupVdev **a3)
{
  return GpupVdev::QueryInterface((GpupVdev *)(a1 - 824), a2, a3);
}

// ==================== 0x18001db10: [thunk]:GpupVdev::QueryInterface`adjustor{832}' (_GUID const &,void * *) ====================
__int64 __fastcall GpupVdev::QueryInterface(__int64 a1, const _GUID *a2, GpupVdev **a3)
{
  return GpupVdev::QueryInterface((GpupVdev *)(a1 - 832), a2, a3);
}

// ==================== 0x18001df50: GpupVdev::ReadConfigSpace(uint,uint,uchar *) ====================
__int64 __fastcall GpupVdev::ReadConfigSpace(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // r15
  gsl::details *v9; // rcx
  __int64 v10; // rsi
  __int64 (__fastcall *v12)(gsl::details *, _QWORD, _QWORD *); // rax
  unsigned int v13; // edi
  bool v14; // di
  int v15; // [rsp+20h] [rbp-68h]
  _QWORD v16[9]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = this + 5;
  v5 = a3;
  v7 = a2;
  AcquireSRWLockExclusive(this + 5);
  v9 = *((gsl::details **)this + 7);
  if ( v9 == nullptr )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    v10 = v5;
    return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, __int64, __int64, unsigned __int8 *))(**((_QWORD **)this + 72) + 40LL))(
             *((_QWORD *)this + 72),
             (char *)this + 372,
             7,
             v7,
             v10,
             a4);
  }
  v10 = v5;
  v12 = *(__int64 (__fastcall **)(gsl::details *, _QWORD, _QWORD *))(*(_QWORD *)v9 + 32LL);
  if ( a4 == nullptr && (_DWORD)v5 != 0 || (v16[0] = v5, v16[1] = a4, a4 == nullptr) && (_DWORD)v5 != 0 )
  {
    gsl::details::terminate(v9);
    JUMPOUT(0x18001E07ALL);
  }
  v13 = v12(v9, (unsigned int)v7, v16);
  if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024661 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11B,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)v13,
      v15);
  v14 = (v13 & 0x80000000) == 0;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  if ( !v14 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, __int64, __int64, unsigned __int8 *))(**((_QWORD **)this + 72) + 40LL))(
             *((_QWORD *)this + 72),
             (char *)this + 372,
             7,
             v7,
             v10,
             a4);
  return 0;
}

// ==================== 0x18001e090: GpupVdev::ReadMmioSpace(uint,unsigned __int64,uint,uchar *) ====================
__int64 __fastcall GpupVdev::ReadMmioSpace(
        RTL_SRWLOCK *this,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v7; // rdi
  gsl::details *v10; // rcx
  __int64 v11; // rsi
  __int64 (__fastcall *v13)(gsl::details *, _QWORD, __int64, _QWORD *); // rax
  unsigned int v14; // edi
  bool v15; // di
  int v16; // [rsp+20h] [rbp-68h]
  _QWORD v17[9]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = this + 5;
  v7 = a4;
  AcquireSRWLockExclusive(this + 5);
  v10 = *((gsl::details **)this + 7);
  if ( v10 == nullptr )
  {
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    v11 = v7;
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, __int64, __int64, unsigned __int8 *))(**((_QWORD **)this + 72)
                                                                                                  + 40LL))(
             *((_QWORD *)this + 72),
             (char *)this + 372,
             a2,
             a3,
             v11,
             a5);
  }
  v11 = v7;
  v13 = *(__int64 (__fastcall **)(gsl::details *, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 48LL);
  if ( a5 == nullptr && (_DWORD)v7 != 0 || (v17[0] = v7, v17[1] = a5, a5 == nullptr) && (_DWORD)v7 != 0 )
  {
    gsl::details::terminate(v10);
    JUMPOUT(0x18001E1C6LL);
  }
  v14 = v13(v10, a2, a3, v17);
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024661 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x147,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)v14,
      v16);
  v15 = (v14 & 0x80000000) == 0;
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
  if ( !v15 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, __int64, __int64, unsigned __int8 *))(**((_QWORD **)this + 72)
                                                                                                  + 40LL))(
             *((_QWORD *)this + 72),
             (char *)this + 372,
             a2,
             a3,
             v11,
             a5);
  return 0;
}

// ==================== 0x18001e640: GpupVdev::ReadRamBytes(unsigned __int64,unsigned __int64,uchar * const) ====================
__int64 __fastcall GpupVdev::ReadRamBytes(GpupVdev *this, __int64 a2, __int64 a3, unsigned __int8 *const a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int8 *const))(**((_QWORD **)this - 3) + 72LL))(
           *((_QWORD *)this - 3),
           a2,
           a3,
           a4);
}

// ==================== 0x18001e950: GpupVdev::Release(void) ====================
unsigned int __fastcall GpupVdev::Release(GpupVdev *this)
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

// ==================== 0x18001e9a0: [thunk]:GpupVdev::Release`adjustor{728}' (void) ====================
unsigned int __fastcall GpupVdev::Release(__int64 a1)
{
  return GpupVdev::Release((GpupVdev *)(a1 - 728));
}

// ==================== 0x18001e9c0: [thunk]:GpupVdev::Release`adjustor{736}' (void) ====================
unsigned int __fastcall GpupVdev::Release(__int64 a1)
{
  return GpupVdev::Release((GpupVdev *)(a1 - 736));
}

// ==================== 0x18001e9e0: [thunk]:GpupVdev::Release`adjustor{744}' (void) ====================
unsigned int __fastcall GpupVdev::Release(__int64 a1)
{
  return GpupVdev::Release((GpupVdev *)(a1 - 744));
}

// ==================== 0x18001ea00: [thunk]:GpupVdev::Release`adjustor{752}' (void) ====================
unsigned int __fastcall GpupVdev::Release(__int64 a1)
{
  return GpupVdev::Release((GpupVdev *)(a1 - 752));
}

// ==================== 0x18001ea20: [thunk]:GpupVdev::Release`adjustor{760}' (void) ====================
unsigned int __fastcall GpupVdev::Release(__int64 a1)
{
  return GpupVdev::Release((GpupVdev *)(a1 - 760));
}

// ==================== 0x18001ea40: [thunk]:GpupVdev::Release`adjustor{824}' (void) ====================
unsigned int __fastcall GpupVdev::Release(__int64 a1)
{
  return GpupVdev::Release((GpupVdev *)(a1 - 824));
}

// ==================== 0x18001ea60: [thunk]:GpupVdev::Release`adjustor{832}' (void) ====================
unsigned int __fastcall GpupVdev::Release(__int64 a1)
{
  return GpupVdev::Release((GpupVdev *)(a1 - 832));
}

// ==================== 0x18001fa60: GpupVdev::Reset(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdev::Reset(GpupVdev *this, VDEVStateFlags a2)
{
  bool v4; // r8
  int v5; // eax
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-2E8h]
  _QWORD v10[42]; // [rsp+40h] [rbp-2C8h] BYREF
  _QWORD v11[42]; // [rsp+190h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "GpupReset",
    v4);
  v10[0] = &GpupTraceProvider::GpupReset::`vftable';
  try
  {
    GpupTraceProvider::GpupReset::StartActivity(
      (GpupTraceProvider::GpupReset *)v10,
      (const _GUID *)((char *)this + 88),
      a2);
    if ( this != (GpupVdev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 9;
    if ( this != (GpupVdev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    if ( this != (GpupVdev *)-992LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
    memset_0(v11, 0, sizeof(v11));
    VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]>(
      (GpupTraceProvider::GpupUMEDCall *)v11,
      (_GUID *)(v10[34] + 8LL),
      (_GUID *)((char *)this + 88),
      L"PowerTransitionComplete");
    v5 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)this + 166) + 32LL))(
           *((_QWORD *)this + 166),
           (char *)this + 1124,
           5);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x299,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v5,
        v9);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
      0);
    GpupVdev::UnassignDevice((GpupVdev *)((char *)this - 24), false);
    GpupVdev::FreeUMED((GpupVdev *)((char *)this - 24));
    v11[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    if ( this != (GpupVdev *)-992LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
    v6 = *((_QWORD *)this + 131);
    *((_QWORD *)this + 131) = 0;
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
      0);
    v10[0] = &GpupTraceProvider::GpupReset::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AF,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x18001fd20: GpupVdev::Resume(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdev::Resume(GpupVdev *this, VDEVStateFlags a2)
{
  bool v3; // r8
  unsigned int v4; // esi
  int v5; // eax
  bool v6; // r15
  bool v7; // r12
  __int32 v8; // edi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // [rsp+20h] [rbp-318h]
  _QWORD v16[2]; // [rsp+28h] [rbp-310h] BYREF
  __int16 v17; // [rsp+38h] [rbp-300h]
  VDEVStateFlags v18; // [rsp+40h] [rbp-2F8h] BYREF
  __m128i v19; // [rsp+48h] [rbp-2F0h] BYREF
  _QWORD v20[42]; // [rsp+60h] [rbp-2D8h] BYREF
  _QWORD v21[42]; // [rsp+1B0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v18 = a2;
  memset_0(v20, 0, sizeof(v20));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "GpupResume",
    v3);
  try
  {
    v20[0] = &GpupTraceProvider::GpupResume::`vftable';
    GpupTraceProvider::GpupResume::StartActivity(
      (GpupTraceProvider::GpupResume *)v20,
      (const _GUID *)((char *)this + 88),
      v18);
    v16[0] = (char *)this - 24;
    v16[1] = &v18;
    v17 = 258;
    v4 = 1;
    if ( this != (GpupVdev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 6;
    if ( this != (GpupVdev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 131) + 72LL))(
           *((_QWORD *)this + 131),
           (unsigned int)v18);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x30F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v5,
        v15);
    v6 = (v18 & 0xC0) == 192;
    v7 = (v18 & 8) != 0;
    v8 = v18 & 0x20;
    if ( (v18 & 0xC0) == 0xC0 && (v18 & 8) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x316,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)0x800710DDLL,
        v15);
    if ( (v18 & 0xC0) == 0xC0 )
    {
      if ( !PciUtilities::PrivateUtilities::QueryGpupDeviceCapabilityProperty(
              (GpupVdev *)((char *)this + 1264),
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&DEVPKEY_Gpup_Supports_Hot_Driver_Update,
              (const _DEVPROPKEY *)0xC0) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x31C,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x32,
          v15);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0C0u) != 0 )
        VmlDebugTrace(0xC0C0u, L"GpupVdev::Resume - Attempting VM-PHU resume with a persisted partition.");
    }
    else
    {
      v4 = 0;
      if ( (v18 & 8) != 0 )
        v4 = 3;
    }
    if ( v8 != 0 )
      GpupVdevLm::ResumeOnMigrationFailureAtSource((GpupVdev *)((char *)this + 824));
    memset_0(v21, 0, sizeof(v21));
    VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]>(
      (GpupTraceProvider::GpupUMEDCall *)v21,
      (_GUID *)(v20[34] + 8LL),
      (_GUID *)((char *)this + 88),
      L"ResumeGpup");
    v10 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 166) + 64LL))(
            *((_QWORD *)this + 166),
            (char *)this + 1124,
            v4);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v10,
        v15);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21,
      0);
    if ( *((_QWORD *)this + 167) != 0 )
    {
      v19 = *(__m128i *)Gpup::ParseMsixConfigurationFromEmulator(&v19, (char *)this + 1328, (char *)this + 1124);
      v11 = GpupVdevMsix::Resume((GpupVdev *)((char *)this + 776), (const struct Vpci::Client::MsixConfiguration *)&v19);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x339,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)(unsigned int)v11,
          v15);
    }
    else
    {
      v12 = GpupVdevMsix::Resume((GpupVdev *)((char *)this + 776), nullptr);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x33D,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)(unsigned int)v12,
          v15);
    }
    HIBYTE(v17) = 0;
    GpupTraceProvider::GpupResume::Stop((GpupTraceProvider::GpupResume *)v20, v6, v7);
    v21[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
    wil::details::ScopeExitFnGuard<<lambda_2c30eec4792cfb38aa0749274fb79dec> >::operator()(v16);
    v20[0] = &GpupTraceProvider::GpupResume::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x345,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v13);
  }
  return result;
}

// ==================== 0x1800200f0: GpupVdev::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall GpupVdev::Save(GpupVdev *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  char *v6; // r15
  bool v7; // r8
  const _DEVPROPKEY *v8; // r8
  int v9; // eax
  struct IVirtualDeviceRepository *v10; // rdi
  int v11; // eax
  const struct std::_Value_init_tag *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // rax
  size_t v16; // rsi
  __int64 v17; // rsi
  bool v18; // r8
  unsigned int v19; // esi
  char v20; // al
  struct IVirtualDeviceRepository *v21; // rdx
  __int64 v22; // rsi
  bool v23; // r8
  char v24; // al
  unsigned int v25; // edx
  struct IVirtualDeviceRepository *v26; // rdx
  char *v27; // r9
  const struct std::_Value_init_tag *v28; // r8
  unsigned __int8 *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  const char *v34; // r9
  __int64 result; // rax
  unsigned int v36; // [rsp+20h] [rbp-6D8h]
  unsigned __int8 *v37; // [rsp+20h] [rbp-6D8h]
  unsigned __int64 v38; // [rsp+28h] [rbp-6D0h]
  unsigned int v39; // [rsp+40h] [rbp-6B8h]
  unsigned int v40; // [rsp+44h] [rbp-6B4h]
  __int64 v41; // [rsp+48h] [rbp-6B0h]
  size_t v42; // [rsp+50h] [rbp-6A8h]
  unsigned __int8 *v43; // [rsp+58h] [rbp-6A0h]
  unsigned __int8 *v44; // [rsp+60h] [rbp-698h]
  char *v46; // [rsp+70h] [rbp-688h]
  unsigned __int8 *v47; // [rsp+78h] [rbp-680h] BYREF
  unsigned __int64 v48; // [rsp+80h] [rbp-678h] BYREF
  VDEVStateFlags v49; // [rsp+88h] [rbp-670h] BYREF
  struct IVirtualDeviceRepository *v50; // [rsp+90h] [rbp-668h]
  _QWORD v51[2]; // [rsp+98h] [rbp-660h] BYREF
  __int16 v52; // [rsp+A8h] [rbp-650h]
  __int16 v53; // [rsp+AAh] [rbp-64Eh]
  _QWORD v54[34]; // [rsp+B0h] [rbp-648h] BYREF
  __int64 v55; // [rsp+1C0h] [rbp-538h]
  _QWORD v56[42]; // [rsp+200h] [rbp-4F8h] BYREF
  _QWORD v57[42]; // [rsp+350h] [rbp-3A8h] BYREF
  unsigned __int16 v58[264]; // [rsp+4A0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6F8h] [rbp+0h]

  v49 = a3;
  v6 = (char *)this + 1296;
  v43 = (unsigned __int8 *)(*((_QWORD *)this + 163) - *((_QWORD *)this + 162));
  v47 = v43;
  v44 = nullptr;
  LODWORD(v48) = (_DWORD)v43;
  v41 = 0;
  v40 = 0;
  memset_0(v54, 0, 0x150u);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v54,
    "GpupSave",
    v7);
  v54[0] = &GpupTraceProvider::GpupSave::`vftable';
  try
  {
    GpupTraceProvider::GpupSave::StartActivity(
      (GpupTraceProvider::GpupSave *)v54,
      (const _GUID *)((char *)this + 88),
      a3);
    if ( this != (GpupVdev *)-136LL )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    }
    if ( (a3 & 0xC0) == 0xC0 )
    {
      if ( !PciUtilities::PrivateUtilities::QueryGpupDeviceCapabilityProperty(
              (GpupVdev *)((char *)this + 1264),
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&DEVPKEY_Gpup_Supports_Hot_Driver_Update,
              v8) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3A0,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x32,
          v36);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0C0u) != 0 )
        VmlDebugTrace(0xC0C0u, L"GpupVdev::Save - Attempting VM-PHU save with persisted partition.");
      v40 = 1;
    }
    else
    {
      if ( (a3 & 0x40) != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3A9,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x32,
          v36);
      if ( (a3 & 1) != 0 )
      {
        if ( (*((_BYTE *)this + 1248) & 1) == 0 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3AD,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
            (const char *)0x32,
            v36);
      }
      else if ( !PciUtilities::PrivateUtilities::QueryGpupDeviceCapabilityProperty(
                   (GpupVdev *)((char *)this + 1264),
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&DEVPKEY_Gpup_Supports_Save_Restore,
                   v8) )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3B2,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x32,
          v36);
      }
    }
    v50 = nullptr;
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
    v10 = nullptr;
    if ( v9 >= 0 )
      v10 = a2;
    v50 = v10;
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3B6,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v9,
        v36);
    v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
            a2,
            *((unsigned int *)this + 56));
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3B7,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v11,
        v36);
    v13 = *(_QWORD *)v6;
    v14 = *((_QWORD *)v6 + 1);
    if ( *(_QWORD *)v6 == v14 )
    {
      if ( (unsigned __int64)(v14 - v13) > 0x4000 )
      {
        v15 = v13 + 0x4000;
LABEL_27:
        *((_QWORD *)v6 + 1) = v15;
        goto LABEL_28;
      }
      if ( (unsigned __int64)(v14 - v13) < 0x4000 )
      {
        if ( (unsigned __int64)(*((_QWORD *)v6 + 2) - v13) >= 0x4000 )
        {
          v16 = 0x4000 - (v14 - v13);
          memset_0(*((void **)v6 + 1), 0, v16);
          v15 = v14 + v16;
          goto LABEL_27;
        }
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
          (std::vector<unsigned char, class std::allocator<unsigned char>> *)v6,
          0x4000u,
          v12);
      }
LABEL_28:
      v43 = (unsigned __int8 *)(*((_QWORD *)v6 + 1) - *(_QWORD *)v6);
      v47 = v43;
    }
    v17 = v55;
    memset_0(v57, 0, sizeof(v57));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57,
      "GpupUMEDCall",
      v18);
    v57[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57,
      (const _GUID *)(v17 + 8));
    GpupTraceProvider::GpupUMEDCall::StartActivity(
      (GpupTraceProvider::GpupUMEDCall *)v57,
      (const _GUID *)((char *)this + 88),
      L"SaveGpupBegin");
    v39 = 1;
    v37 = *(unsigned __int8 **)v6;
    v19 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, unsigned __int8 **))(**((_QWORD **)this + 166) + 72LL))(
            *((_QWORD *)this + 166),
            (char *)this + 1124,
            v40,
            &v47);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57,
      v19);
    if ( (int)(v19 + 0x80000000) < 0 || (v20 = 1, v19 == -2147024662) )
      v20 = 0;
    if ( v20 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C6,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)v19,
        (int)v37);
    if ( (unsigned __int64)v47 <= *((_QWORD *)v6 + 1) - *(_QWORD *)v6 )
    {
      if ( v47 != nullptr )
      {
        StringCchPrintfW(v58, 260, L"GPUP/SaveState%d", 0, v37);
        RepositoryUtilities::WriteCompressedData<IVirtualDeviceRepository>(
          a2,
          v21,
          v58,
          *(const unsigned __int16 **)v6,
          v47);
        v44 = v47;
        v41 = 1;
      }
      goto LABEL_38;
    }
    if ( v19 != -2147024662 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3CB,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)0x8007000ELL,
        (int)v37);
    do
    {
      LODWORD(v48) = 0;
      v47 = (unsigned __int8 *)(*((_QWORD *)v6 + 1) - *(_QWORD *)v6);
      v22 = v55;
      memset_0(v56, 0, sizeof(v56));
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56,
        "GpupUMEDCall",
        v23);
      v56[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56,
        (const _GUID *)(v22 + 8));
      GpupTraceProvider::GpupUMEDCall::StartActivity(
        (GpupTraceProvider::GpupUMEDCall *)v56,
        (const _GUID *)((char *)this + 88),
        L"SaveGpupContinue");
      v39 = v39 & 0xFFFFFFF3 | 4;
      v38 = *(_QWORD *)v6;
      v37 = (unsigned __int8 *)&v48;
      v19 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, unsigned __int8 **))(**((_QWORD **)this + 166) + 80LL))(
              *((_QWORD *)this + 166),
              (char *)this + 1124,
              v40,
              &v47);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56,
        v19);
      if ( (int)(v19 + 0x80000000) < 0 || (v24 = 1, v19 == -2147024662) )
        v24 = 0;
      if ( v24 != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3E6,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)v19,
          (int)&v48);
      if ( (unsigned __int64)v47 > *((_QWORD *)v6 + 1) - *(_QWORD *)v6 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3E7,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x80070057LL,
          (int)&v48);
      v25 = v48;
      if ( (unsigned int)v48 > 0x1000000 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3E8,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
          (const char *)0x80070057LL,
          (int)&v48);
      if ( v47 != nullptr )
      {
        StringCchPrintfW(v58, 260, L"GPUP/SaveState%d", v41, &v48, v38);
        RepositoryUtilities::WriteCompressedData<IVirtualDeviceRepository>(
          a2,
          v26,
          v58,
          *(const unsigned __int16 **)v6,
          v47);
        ++v41;
        v44 = &v44[(_QWORD)v47];
        v25 = v48;
      }
      v27 = *((char **)v6 + 1);
      v46 = v27;
      v28 = (const struct std::_Value_init_tag *)&v27[-*(_QWORD *)v6];
      if ( v25 > (unsigned __int64)v28 )
      {
        if ( (unsigned __int64)v25 <= *((_QWORD *)v6 + 2) - *(_QWORD *)v6 )
        {
          v42 = v25 - (_QWORD)v28;
          memset_0(v27, 0, v42);
          *((_QWORD *)v6 + 1) = &v46[v42];
        }
        else
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
            (std::vector<unsigned char, class std::allocator<unsigned char>> *)v6,
            v25,
            v28);
        }
        v29 = v43;
        if ( *((_QWORD *)v6 + 1) - *(_QWORD *)v6 > (unsigned __int64)v43 )
          v29 = (unsigned __int8 *)(*((_QWORD *)v6 + 1) - *(_QWORD *)v6);
        v43 = v29;
      }
      v56[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56);
LABEL_38:
      ;
    }
    while ( v19 == -2147024662 );
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int8 *))(*(_QWORD *)a2 + 264LL))(
      a2,
      L"GPUP/MaxSaveSize",
      v43);
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 264LL))(
      a2,
      L"GPUP/SaveCount",
      v41);
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int8 *))(*(_QWORD *)a2 + 264LL))(
      a2,
      L"GPUP/TotalSaveSize",
      v44);
    if ( (a3 & 0x80) != 0 )
    {
      v53 = 0;
      v51[0] = *((_QWORD *)this + 138);
      v51[1] = *(_QWORD *)((char *)this + 1124);
      v52 = *((_WORD *)this + 560);
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD *, __int64))(*(_QWORD *)a2 + 232LL))(
        a2,
        L"GPUP/PersistedAllocation",
        v51,
        20);
    }
    v30 = GpupVdevMsix::SaveState((GpupVdev *)((char *)this + 776), a2);
    if ( v30 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x414,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v30,
        (int)v37);
    v31 = GpupVdevLm::SaveState((GpupVdev *)((char *)this + 824), &v49, a2);
    if ( v31 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x417,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v31,
        (int)v37);
    v32 = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDeviceRepository *, _QWORD))(**((_QWORD **)this + 131) + 80LL))(
            *((_QWORD *)this + 131),
            a2,
            (unsigned int)a3);
    if ( v32 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41A,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v32,
        (int)v37);
    v33 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v33 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41B,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v33,
        (int)v37);
    if ( (a3 & 0x80) != 0 )
      *((_DWORD *)this + 278) |= 1u;
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v54,
      0);
    v57[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57);
    if ( v10 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v10 + 144LL))(v10);
    v54[0] = &GpupTraceProvider::GpupSave::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v54);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v54);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x426,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v34);
  }
  return result;
}

// ==================== 0x180020a60: GpupVdev::SaveReservedResources(IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GpupVdev::SaveReservedResources(GpupVdev *this, struct IVirtualDeviceRepository *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x15F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)0x80004003LL,
        v10);
    v4 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x163,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v4,
        0);
    v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
           a2,
           *((unsigned int *)this + 56));
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x164,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v5,
        (int)a2);
    v6 = GpupVdevLm::SaveReservedResources((GpupVdev *)((char *)this + 824), a2);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x166,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v6,
        (int)a2);
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x168,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v7,
        (int)a2);
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16C,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x180022b40: GpupVdev::StartReservingResources(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall GpupVdev::StartReservingResources(
        GpupVdev *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v6; // rdi
  int v7; // eax
  __int64 v8; // rdi
  const char *v9; // r9
  void (__fastcall ***v10)(_QWORD, volatile signed __int32 *); // r8
  __int64 result; // rax
  volatile signed __int32 *v12; // [rsp+20h] [rbp-78h] BYREF
  char v13; // [rsp+28h] [rbp-70h]
  struct IVirtualDeviceRepository *v14; // [rsp+30h] [rbp-68h] BYREF
  VDEVStateFlags v15; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+48h] [rbp-50h]
  VDEVStateFlags v18; // [rsp+50h] [rbp-48h]
  struct IVirtualDeviceRepository *v20; // [rsp+60h] [rbp-38h]
  __int128 v21; // [rsp+68h] [rbp-30h]
  __int64 v22; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (GpupVdev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v7 = *((_DWORD *)this + 44);
  *((_DWORD *)this + 54) = v7;
  *((_DWORD *)this + 44) = 3;
  if ( v6 != nullptr )
    LeaveCriticalSection(v6);
  try
  {
    v20 = a2;
    if ( a2 != nullptr )
    {
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 8LL))(a2);
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v18 = a3;
    v21 = 0;
    v22 = 0;
    v17 = 0;
    v14 = a2;
    v15 = a3;
    v12 = (volatile signed __int32 *)operator new(0xF0u);
    memset_0((void *)v12, 0, 0xF0u);
    v8 = std::_Task_async_state<long>::_Task_async_state<long><std::_Fake_no_copy_callable_adapter<<lambda_9ee2ba7d0486bd9e71bc58f15d76e170> > >(
           v12,
           &v14);
    *(_QWORD *)&v21 = v8;
    BYTE8(v21) = 0;
    LOBYTE(v22) = 0;
    if ( v14 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v8 == 0 )
      std::_Throw_future_error2((std::future_errc)4);
    v12 = (volatile signed __int32 *)v8;
    v13 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)(v8 + 152) != 0 )
        (***(void (__fastcall ****)(_QWORD, _QWORD))(v8 + 152))(*(_QWORD *)(v8 + 152), v21);
      else
        (**(void (__fastcall ***)(_QWORD, __int64))v21)(v21, 1);
    }
    std::future<long>::operator=((GpupVdev *)((char *)this + 1056), (struct std::future<long> *)&v12);
    if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      v10 = *((void (__fastcall ****)(_QWORD, volatile signed __int32 *))v12 + 19);
      if ( v10 != nullptr )
        (**v10)(*((_QWORD *)v12 + 19), v12);
      else
        (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v12)(v12, 1);
    }
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 16LL))(a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x96,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x180026e40: GpupVdev::Teardown(void) ====================
__int64 __fastcall GpupVdev::Teardown(GpupVdev *this)
{
  int v2; // eax
  char *v3; // rsi
  DWORD LastError; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = GpupVdevMsix::Teardown(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x433,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
      (const char *)(unsigned int)v2,
      v6);
  if ( *((_DWORD *)this + 330) == 1 )
  {
    v3 = *((char **)this + 157);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v3);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 157) = -1;
  }
  return ServiceDependencies<IVmbusServices,IVmBios,IVpciServices,IVmGuestMemoryAccess,IVmHandleBrokerServices>::Mixin<ConfigurationSchema<Config::Devices::Gpup::GpuPartition,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(this);
}

// ==================== 0x18002716c: GpupVdev::UnassignDevice(bool) ====================
void __fastcall GpupVdev::UnassignDevice(GpupVdev *this, unsigned __int8 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 134);
  if ( v3 != 0 && *((_BYTE *)this + 1008) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, a2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x536,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v4,
        v6);
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 134) + 56LL))(*((_QWORD *)this + 134));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x537,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdev.cpp",
        (const char *)(unsigned int)v5,
        v6);
    *((_BYTE *)this + 1008) = 0;
  }
}

// ==================== 0x1800274a0: GpupVdev::WriteConfigSpace(uint,uint,uchar const *) ====================
__int64 __fastcall GpupVdev::WriteConfigSpace(
        RTL_SRWLOCK *this,
        unsigned int a2,
        unsigned int a3,
        const unsigned __int8 *a4)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v6; // r14
  __int128 v7; // rdi
  gsl::details *v8; // rcx
  __int64 (__fastcall *v9)(gsl::details *, _QWORD, _OWORD *); // r9
  unsigned int v10; // eax
  int v12; // [rsp+20h] [rbp-58h]
  _OWORD v13[3]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = this + 5;
  *(_QWORD *)&v7 = a3;
  v6 = a2;
  *((_QWORD *)&v7 + 1) = a4;
  AcquireSRWLockExclusive(this + 5);
  v8 = *((gsl::details **)this + 7);
  if ( v8 != nullptr )
  {
    v9 = *(__int64 (__fastcall **)(gsl::details *, _QWORD, _OWORD *))(*(_QWORD *)v8 + 40LL);
    if ( *((_QWORD *)&v7 + 1) == 0 && (_DWORD)v7 != 0 || (v13[0] = v7, *((_QWORD *)&v7 + 1) == 0) && (_DWORD)v7 != 0 )
    {
      gsl::details::terminate(v8);
      JUMPOUT(0x180027597LL);
    }
    v10 = v9(v8, (unsigned int)v6, v13);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024661 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x130,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
        (const char *)v10,
        v12);
  }
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 72) + 48LL))(
           *((_QWORD *)this + 72),
           (char *)this + 372,
           7,
           v6,
           v7,
           *((_QWORD *)&v7 + 1));
}

// ==================== 0x1800275a0: GpupVdev::WriteMmioSpace(uint,unsigned __int64,uint,uchar const *) ====================
__int64 __fastcall GpupVdev::WriteMmioSpace(
        RTL_SRWLOCK *this,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        const unsigned __int8 *a5)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v7; // rdi
  gsl::details *v10; // rcx
  __int64 v11; // rsi
  __int64 (__fastcall *v13)(gsl::details *, _QWORD, __int64, _QWORD *); // rax
  unsigned int v14; // edi
  bool v15; // di
  int v16; // [rsp+20h] [rbp-68h]
  _QWORD v17[9]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = this + 5;
  v7 = a4;
  AcquireSRWLockExclusive(this + 5);
  v10 = *((gsl::details **)this + 7);
  if ( v10 == nullptr )
  {
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    v11 = v7;
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, __int64, __int64, const unsigned __int8 *))(**((_QWORD **)this + 72) + 48LL))(
             *((_QWORD *)this + 72),
             (char *)this + 372,
             a2,
             a3,
             v11,
             a5);
  }
  v11 = v7;
  v13 = *(__int64 (__fastcall **)(gsl::details *, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 56LL);
  if ( a5 == nullptr && (_DWORD)v7 != 0 || (v17[0] = v7, v17[1] = a5, a5 == nullptr) && (_DWORD)v7 != 0 )
  {
    gsl::details::terminate(v10);
    JUMPOUT(0x1800276D6LL);
  }
  v14 = v13(v10, a2, a3, v17);
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024661 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15E,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)v14,
      v16);
  v15 = (v14 & 0x80000000) == 0;
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
  if ( !v15 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, __int64, __int64, const unsigned __int8 *))(**((_QWORD **)this + 72) + 48LL))(
             *((_QWORD *)this + 72),
             (char *)this + 372,
             a2,
             a3,
             v11,
             a5);
  return 0;
}

// ==================== 0x1800278d0: GpupVdev::WriteRamBytes(unsigned __int64,unsigned __int64,uchar const * const) ====================
__int64 __fastcall GpupVdev::WriteRamBytes(GpupVdev *this, __int64 a2, __int64 a3, const unsigned __int8 *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const unsigned __int8 *))(**((_QWORD **)this - 3) + 80LL))(
           *((_QWORD *)this - 3),
           a2,
           a3,
           a4);
}


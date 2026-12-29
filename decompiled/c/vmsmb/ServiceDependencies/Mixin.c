// Binary: vmsmb.dll
// Group:  ServiceDependencies/Mixin.c
// Functions: 4

// ==================== 0x18001478c: ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(
        ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 288,
    8u,
    7u,
    (void (*)(void *))Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>);
  std::vector<Schema::VirtualMachines::Resources::Storage::Plan9Share>::_Tidy((ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 256));
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 232));
  std::wstring::~wstring((ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 184));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  std::wstring::~wstring((ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 104));
  std::wstring::~wstring((ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 40));
  std::wstring::~wstring((ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 8));
}

// ==================== 0x180018cc0: ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(
        ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _GUID *v8; // rax
  _GUID *v9; // rcx
  unsigned int v10; // edx
  _BYTE *v11; // r10
  unsigned int v12; // r8d
  _GUID *v13; // r9
  _GUID v14; // xmm0
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0;
  *a4 = nullptr;
  *a3 = 0;
  *a5 = 0;
  v8 = (_GUID *)CoTaskMemAlloc(0x70u);
  if ( v8 != nullptr )
  {
    v9 = v8;
    do
      *v9++ = 0;
    while ( v9 != &v8[7] );
    v10 = 0;
    v11 = &Details::ServiceList<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Optional;
    v12 = 0;
    v13 = (_GUID *)&Details::ServiceList<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::IID;
    do
    {
      v14 = *v13;
      if ( *v11 != 0 )
        v15 = v10 - v12 + 6;
      else
        v15 = v10++;
      ++v12;
      ++v11;
      ++v13;
      v8[v15] = v14;
    }
    while ( v12 < 7 );
    *a3 = 7;
    *a4 = v8;
    *a5 = v10;
  }
  else
  {
    v5 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      v17);
  }
  return v5;
}

// ==================== 0x1800197e4: ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  __int64 *v7; // rsi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edi
  _BYTE *v12; // rbp
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, char *, __int64 *); // r14
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v21 = a3;
  v7 = (__int64 *)((char *)this + 288);
  v22 = 0;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    v12 = &Details::ServiceList<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Optional;
    do
    {
      v13 = v22;
      v14 = *(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v22 + 24LL);
      v15 = *v7;
      if ( *v7 != 0 )
      {
        *v7 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = v14(
              v13,
              &Details::ServiceList<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::IID[16 * v11],
              v7);
      v9 = v16;
      if ( v16 < 0 && (v16 != -2147467262 || *v12 == 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93,
          (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
          (const char *)(unsigned int)v16,
          v21);
        v19 = v22;
        if ( v22 != 0 )
        {
          v22 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        goto LABEL_18;
      }
      ++v11;
      ++v7;
      ++v12;
    }
    while ( v11 < 7 );
    v17 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v9 = ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
           this,
           a2,
           v21,
           a4);
    if ( v9 < 0 )
    {
      v18 = 464;
      goto LABEL_19;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)(unsigned int)v8,
      v21);
    v10 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
LABEL_18:
    v18 = 463;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v9,
      v21);
    return (unsigned int)v9;
  }
}

// ==================== 0x180023498: ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmGuestMemoryAccess,IVmMemoryManagement,IVmVidMemoryManagement,IVmProcessorServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(
        ServiceDependencies<struct IVmbusServices, struct IVmGuestMemoryAccess, struct IVmMemoryManagement, struct IVmVidMemoryManagement, struct IVmProcessorServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  __int64 *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rcx

  v2 = (__int64 *)((char *)this + 288);
  v3 = (char *)this + 344;
  while ( v2 != (__int64 *)v3 )
  {
    v4 = *v2;
    if ( *v2 != 0 )
    {
      *v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ++v2;
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}


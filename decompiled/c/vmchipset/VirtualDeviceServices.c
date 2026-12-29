// Binary: vmchipset.dll
// Group:  VirtualDeviceServices.c
// Functions: 6

// ==================== 0x180044d4c: VirtualDeviceServices<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::GetDependencies(
        VirtualDeviceServices<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 20);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = &Details::ServiceList<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 19;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 0x14 );
    *a2 = 20;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x180046074: VirtualDeviceServices<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Initialize(
        VirtualDeviceServices<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 0x14; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v14);
  return v6;
}

// ==================== 0x18006200c: VirtualDeviceServices<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::GetDependencies(
        VirtualDeviceServices<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 16);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = &Details::ServiceList<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 15;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 0x10 );
    *a2 = 16;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x18006330c: VirtualDeviceServices<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Initialize(
        VirtualDeviceServices<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 0x10; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v14);
  return v6;
}

// ==================== 0x180078c2c: VirtualDeviceServices<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::GetDependencies(
        VirtualDeviceServices<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 8);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = &Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 7;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 8 );
    *a2 = 8;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x180078e1c: VirtualDeviceServices<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Initialize(
        VirtualDeviceServices<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v14);
  return v6;
}


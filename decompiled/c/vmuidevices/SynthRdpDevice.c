// Binary: vmuidevices.dll
// Group:  SynthRdpDevice.c
// Functions: 19

// ==================== 0x180009390: SynthRdpDevice::IsEnhancedModeAvailable(int *) ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall SynthRdpDevice::IsEnhancedModeAvailable(SynthRdpDevice *this, int *a2)
{
  BOOL v4; // ebx
  Vml::VmMachineLocalSettingsStore *v5; // rax
  int EnhancedMode; // esi
  void **v8; // [rsp+30h] [rbp-38h] BYREF
  struct Vml::VmMachineLocalSettingsStore *v9; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = false;
  if ( a2 == nullptr )
    return 2147500035LL;
  v5 = (Vml::VmMachineLocalSettingsStore *)operator new(0x30u);
  *(_OWORD *)v5 = 0;
  *((_OWORD *)v5 + 1) = 0;
  *((_OWORD *)v5 + 2) = 0;
  v8 = &VirtualizationSettings::`vftable';
  v9 = Vml::VmMachineLocalSettingsStore::VmMachineLocalSettingsStore(v5);
  if ( (*(unsigned __int8 (__fastcall **)(struct Vml::VmMachineLocalSettingsStore *, _QWORD, __int64))(*(_QWORD *)v9 + 8LL))(
         v9,
         0,
         131097) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
      (const char *)0x8000FFFFLL,
      0);
  if ( !VirtualizationSettings::GetAzureFeatureSetEnabled((VirtualizationSettings *)&v8) )
  {
    EnhancedMode = VirtualizationSettings::GetEnhancedMode((VirtualizationSettings *)&v8);
    if ( SynthRdpDevice::IsReady((struct _RTL_CRITICAL_SECTION *)((char *)this - 368)) )
      v4 = EnhancedMode != 0;
  }
  *a2 = v4;
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)&v9);
  return 0;
}

// ==================== 0x1800095ec: SynthRdpDevice::IsReady(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall SynthRdpDevice::IsReady(struct _RTL_CRITICAL_SECTION *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rcx
  bool v4; // di
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v6[0] = &Vml::VmAutoLock::`vftable';
  v2 = this + 4;
  v6[1] = this + 4;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-160LL )
    EnterCriticalSection(this + 4);
  v3 = *((_QWORD *)this + 47);
  if ( v3 != 0 )
  {
    v4 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3) != 0;
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return v4;
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v6);
    return false;
  }
}

// ==================== 0x18000c080: SynthRdpDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpDevice::PowerOnRestore(
        SynthRdpDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v6; // esi
  int v7; // esi
  struct IVirtualDeviceRepository *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-10h] BYREF

  v10 = 0;
  v11 = 0;
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  v6 = SynthRdpDevice::PowerOn((SynthRdpDevice *)((char *)this - 24));
  if ( v6 >= 0 )
  {
    v9 = nullptr;
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, _QWORD))(*(_QWORD *)a2 + 136LL))(
           a2,
           1,
           0);
    if ( v6 < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(16602, L"SynthRdpDevice: Failure to open runtime repository (0x%x).\n", (unsigned int)v6);
    }
    else
    {
      v9 = a2;
      v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 48LL))(a2, 256);
      if ( v6 == -2147024894 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 72LL))(*((_QWORD *)this + 44));
        AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v9);
        goto LABEL_20;
      }
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64 *))(*(_QWORD *)a2 + 192LL))(
               a2,
               L"SynthRdpDevice/ProtocolVersion",
               &v10);
        if ( v6 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 192LL))(
                 a2,
                 L"SynthRdpDevice/LastUsedSessionId",
                 &v11);
          if ( v7 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
            VmlDebugTrace(16602, L"SynthRdpDevice: Failed to read last used session Id (0x%x).\n", (unsigned int)v7);
          if ( a2 != nullptr )
            (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
          if ( *((_WORD *)this + 148) == 0 )
          {
            *(_QWORD *)(*((_QWORD *)this + 44) + 1024LL) = v10;
            if ( v11 <= 4 )
              *(_DWORD *)(*((_QWORD *)this + 44) + 1152LL) = v11;
          }
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 72LL))(*((_QWORD *)this + 44));
LABEL_20:
          if ( v6 >= 0 )
            return (unsigned int)v6;
          goto LABEL_25;
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
          VmlDebugTrace(16602, L"SynthRdpDevice: Failed to read protocol version (0x%x).\n", (unsigned int)v6);
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(16602, L"SynthRdpDevice: Saved Vdev version is incompatible (0x%x).\n", (unsigned int)v6);
      }
    }
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v9);
  }
LABEL_25:
  SynthRdpDevice::PowerOff(this, a3);
  return (unsigned int)v6;
}

// ==================== 0x18000c3e0: SynthRdpDevice::InnerAddRef(void) ====================
unsigned int __fastcall SynthRdpDevice::InnerAddRef(SynthRdpDevice *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (SynthRdpDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}

// ==================== 0x18000ccd0: SynthRdpDevice::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthRdpDevice::InnerQueryInterface(SynthRdpDevice *this, const _GUID *a2, void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4D878A8A0693ED7DLL;
    if ( a2->Data1 == 0x693ED7Du && a2->Data2 == 0x8A8Au && a2->Data3 == 0x4D87u )
      v5 = *(_QWORD *)a2->Data4 + 0x63C23947FCEE975CLL;
    if ( v5 != 0 )
    {
      v7 = *(_QWORD *)&a2->Data1 - 0x4204EE120A0EDDA5LL;
      if ( a2->Data1 == 0xA0EDDA5u && a2->Data2 == 0xEE12u && a2->Data3 == 0x4204u )
        v7 = *(_QWORD *)a2->Data4 + 0x539AD41B1E15852LL;
      if ( v7 != 0 )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v6 = (unsigned __int64)this + 368;
    }
    else
    {
      v6 = (unsigned __int64)this + 24;
    }
    this = (SynthRdpDevice *)(v6 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(SynthRdpDevice *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x18000f838: SynthRdpDevice::PowerOn(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpDevice::PowerOn(SynthRdpDevice *this)
{
  void *v2; // rbx
  Vml::VmSharableObject *v3; // rax
  void *v4; // rsi
  const char *v5; // r9
  struct std::unique_ptr<NamedPipeListenerBinding, struct std::default_delete<NamedPipeListenerBinding>> *v6; // rax
  __int64 result; // rax
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( *((_WORD *)this + 160) == 1 )
    {
      v2 = operator new(0x110u);
      memset_0(v2, 0, 0x110u);
      v3 = HvSocketControlChannel::HvSocketControlChannel(
             (HvSocketControlChannel *)v2,
             (struct IVmTimeSource *)(*((_QWORD *)this + 45)
                                    & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 45) >> 64)),
             (struct IVmRdpServices *)(*((_QWORD *)this + 43) & -(__int64)(*((_QWORD *)this + 43) != 0)),
             (struct IRdpEncoder *)(*((_QWORD *)this + 41) & -(__int64)(*((_QWORD *)this + 41) != 0)),
             (const _GUID *)this + 6);
    }
    else
    {
      v4 = operator new(0x490u);
      memset_0(v4, 0, 0x490u);
      v3 = VmbusPipeControlChannel::VmbusPipeControlChannel(
             (VmbusPipeControlChannel *)v4,
             (struct IVmbusServices *)(*((_QWORD *)this + 42)
                                     & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 42) >> 64)),
             (struct IVmTimeSource *)(*((_QWORD *)this + 45) & -(__int64)(*((_QWORD *)this + 45) != 0)),
             (struct IVmRdpServices *)(*((_QWORD *)this + 43) & -(__int64)(*((_QWORD *)this + 43) != 0)),
             (struct IRdpEncoder *)(*((_QWORD *)this + 41) & -(__int64)(*((_QWORD *)this + 41) != 0)));
    }
    *((_QWORD *)this + 47) = v3;
    Vml::VmSharableObject::IncrementUserCount(v3);
    if ( *((_BYTE *)this + 256) != 0 )
    {
      SynthRdpDevice::SetVailRemotingObjectSecurity(this);
      if ( *((_QWORD *)this + 35) != 0 )
      {
        v10 = 0;
        NamedPipeListenerEvents::CreateProxy<SynthRdpDevice>(&v10, this);
        v9 = v10;
        v6 = (struct std::unique_ptr<NamedPipeListenerBinding, struct std::default_delete<NamedPipeListenerBinding>> *)std::make_unique<NamedPipeListenerBinding,NamedPipeListenerEventsProxy<SynthRdpDevice> *,std::wstring &,std::vector<std::wstring> &,0>(v8, &v9, (char *)this + 264, (char *)this + 296);
        std::unique_ptr<NamedPipeListenerBinding>::operator=<std::default_delete<NamedPipeListenerBinding>,0>(
          (SynthRdpDevice *)((char *)this + 384),
          v6);
        std::unique_ptr<NamedPipeListenerBinding>::~unique_ptr<NamedPipeListenerBinding>((std::unique_ptr<NamedPipeListenerBinding, struct std::default_delete<NamedPipeListenerBinding>> *)v8);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (SynthRdpDevice *)((char *)this + 392),
          (void *)0xFFFFFFFFFFFFFFFFLL);
        Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v10);
      }
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BB,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18002cfb4: SynthRdpDevice::SynthRdpDevice(void) ====================
// Hidden C++ exception states: #wind=3
SynthRdpDevice *__fastcall SynthRdpDevice::SynthRdpDevice(SynthRdpDevice *this)
{
  *((_QWORD *)this + 1) = &SynthRdpDevice::`vbtable';
  Vml::VmSharableObject::VmSharableObject((SynthRdpDevice *)((char *)this + 400));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((SynthRdpDevice *)((char *)this + 24));
  VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(
    (SynthRdpDevice *)((char *)this + 24),
    L"Microsoft Synthetic Rdp Device");
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 256) = 0;
  std::wstring::wstring((SynthRdpDevice *)((char *)this + 264));
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_WORD *)this + 160) = 0;
  `eh vector constructor iterator'(
    (char *)this + 328,
    8u,
    5u,
    (void (*)(void *))wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  *(_QWORD *)this = &SynthRdpDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &SynthRdpDevice::`vftable'{for `VirtualDevice<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>,ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>>'};
  *((_QWORD *)this + 46) = &SynthRdpDevice::`vftable'{for `IRdpDevice'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &SynthRdpDevice::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((SynthRdpDevice *)((char *)this + 392));
  g_SynthRdpDevice = this;
  return this;
}

// ==================== 0x18002d428: SynthRdpDevice::~SynthRdpDevice(void) ====================
void __fastcall SynthRdpDevice::~SynthRdpDevice(SynthRdpDevice *this)
{
  ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *v1; // rdi

  g_SynthRdpDevice = nullptr;
  v1 = (SynthRdpDevice *)((char *)this + 24);
  *(_QWORD *)this = &SynthRdpDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &SynthRdpDevice::`vftable'{for `VirtualDevice<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>,ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>>'};
  *((_QWORD *)this + 46) = &SynthRdpDevice::`vftable'{for `IRdpDevice'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &SynthRdpDevice::`vftable'{for `Vml::VmSharableObject'};
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((SynthRdpDevice *)((char *)this + 392));
  std::unique_ptr<NamedPipeListenerBinding>::~unique_ptr<NamedPipeListenerBinding>((SynthRdpDevice *)((char *)this + 384));
  ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(v1);
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(v1);
}

// ==================== 0x18002dbc0: SynthRdpDevice::ConnectEnhanced(void *) ====================
// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SynthRdpDevice::ConnectEnhanced(SynthRdpDevice *this, void *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  bool v6; // dl
  const unsigned __int16 *v7; // r8
  Vml::VmSharableObject *v8; // rcx
  __int64 v9; // r9
  int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0;
  v4 = (__int64 *)std::make_unique<Vml::VmMachineLocalSettingsStore,,0>(&v14);
  v5 = *v4;
  *v4 = 0;
  v13 = v5;
  VirtualizationSettings::VirtualizationSettings(
    (VirtualizationSettings *)&v15,
    v6,
    v7,
    (struct std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> *)&v13);
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)&v13);
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)&v14);
  if ( (unsigned int)(*((_DWORD *)this - 42) - 6) > 2 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2F7,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
      (const char *)0x32,
      v12);
  if ( (unsigned int)VirtualizationSettings::GetEnhancedMode((VirtualizationSettings *)&v15) == 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Policy setting is not enabled. The connect request is access denied.\n");
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2FF,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
      (const char *)0x80070005LL,
      v12);
  }
  v14 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v14, (struct _RTL_CRITICAL_SECTION *)((char *)this - 208));
  v8 = *((Vml::VmSharableObject **)this + 1);
  if ( v8 != nullptr && !Vml::VmSharableObject::IsUnprepared(v8) )
  {
    LOBYTE(v9) = 1;
    v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)this + 1) + 96LL))(
            *((_QWORD *)this + 1),
            a2,
            -1,
            v9);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x309,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
        (const char *)(unsigned int)v10,
        v12);
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v14);
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)((char *)&v15 + 8));
  return 0;
}

// ==================== 0x18002ef10: SynthRdpDevice::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpDevice::Initialize(
        SynthRdpDevice *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  const char *v6; // r9
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *Handle; // rax
  __int64 result; // rax
  int v9[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
         this,
         a2,
         a3,
         a4);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA7,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
    if ( g_VmlEtwTrace != nullptr )
      _VML_ETW_TRACE::SetVirtualMachineId(retaddr, (const _GUID *)((char *)this + 72));
    if ( *((_WORD *)this + 148) >= 2u )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAE,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
        (const char *)0x80070057LL,
        v9[0]);
    if ( *((_BYTE *)this + 232) != 0 && *((_QWORD *)this + 32) != 0 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
        &word_18005E908);
      Handle = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)VmHandleBrokerUtils::GetHandle(&v11, *((_QWORD *)this + 41), v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        (SynthRdpDevice *)((char *)this + 368),
        Handle);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v11);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB8,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18002f3e8: SynthRdpDevice::OnNamedPipeConnectionEstablished(void *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall SynthRdpDevice::OnNamedPipeConnectionEstablished(struct _RTL_CRITICAL_SECTION *this, void *a2)
{
  void *v3; // rdx
  Vml::VmSharableObject *v4; // rcx
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)&v8);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v8,
    v3);
  try
  {
    if ( (unsigned int)(*((_DWORD *)this + 50) - 6) > 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3CB,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
        (const char *)0x32,
        v7);
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, this + 4);
    v4 = *((Vml::VmSharableObject **)this + 47);
    if ( v4 != nullptr && !Vml::VmSharableObject::IsUnprepared(v4) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 47) + 96LL))(
             *((_QWORD *)this + 47),
             0,
             v8,
             0);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3D4,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
          (const char *)(unsigned int)v5,
          v7);
      v8 = -1;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3DC,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
      v6);
  }
}

// ==================== 0x18002f8f0: SynthRdpDevice::Pause(VDEVStateFlags) ====================
__int64 __fastcall SynthRdpDevice::Pause(SynthRdpDevice *this, VDEVStateFlags a2)
{
  char v2; // bl
  _BOOL8 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  VirtualDeviceBaseLegacy::Pause(this, a2);
  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  v4 = (v2 & 4) != 0;
  if ( *((_BYTE *)this + 232) != 0 )
    v4 = true;
  (*(void (__fastcall **)(_QWORD, _BOOL8))(**((_QWORD **)this + 44) + 80LL))(*((_QWORD *)this + 44), v4);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return 0;
}

// ==================== 0x18002f990: SynthRdpDevice::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall SynthRdpDevice::PowerOff(SynthRdpDevice *this, VDEVStateFlags a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  Vml::VmSharableObject *v6; // rcx
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  v6 = *((Vml::VmSharableObject **)this + 44);
  if ( v6 != nullptr )
  {
    Vml::VmSharableObject::ForceToUnprepare(v6, v3, v4, v5);
    Vml::VmSharableObject::DecrementUserCount(*((Vml::VmSharableObject **)this + 44));
    *((_QWORD *)this + 44) = 0;
  }
  if ( *((_BYTE *)this + 232) != 0 && *((_QWORD *)this + 32) != 0 )
  {
    v7 = *((_QWORD *)this + 45);
    *((_QWORD *)this + 45) = 0;
    if ( v7 != 0 )
      std::default_delete<NamedPipeListenerBinding>::operator()();
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return 0;
}

// ==================== 0x18002fa40: SynthRdpDevice::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall SynthRdpDevice::PowerOnCold(SynthRdpDevice *this, VDEVStateFlags a2)
{
  int v3; // ebx

  VirtualDeviceBaseLegacy::Pause(this, a2);
  v3 = SynthRdpDevice::PowerOn((SynthRdpDevice *)((char *)this - 24));
  if ( v3 < 0
    || (v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 72LL))(*((_QWORD *)this + 44))) < 0 )
  {
    SynthRdpDevice::PowerOff(this, (VDEVStateFlags)0);
  }
  return (unsigned int)v3;
}

// ==================== 0x18002fb40: SynthRdpDevice::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthRdpDevice::QueryInterface(SynthRdpDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  SynthRdpDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (SynthRdpDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return SynthRdpDevice::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x18002fb70: [thunk]:SynthRdpDevice::QueryInterface`adjustor{344}' (_GUID const &,void * *) ====================
__int64 __fastcall SynthRdpDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return SynthRdpDevice::QueryInterface((SynthRdpDevice *)(a1 - 344), a2, a3);
}

// ==================== 0x180030350: SynthRdpDevice::Resume(VDEVStateFlags) ====================
__int64 __fastcall SynthRdpDevice::Resume(SynthRdpDevice *this, VDEVStateFlags a2)
{
  int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  VirtualDeviceBaseLegacy::Resume(this, a2);
  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 88LL))(*((_QWORD *)this + 44));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  if ( v4 < 0 )
    SynthRdpDevice::Pause(this, a2);
  return (unsigned int)v4;
}

// ==================== 0x1800303f0: SynthRdpDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall SynthRdpDevice::Save(SynthRdpDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF

  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  v10 = 0;
  v5 = 1;
  v6 = AutoCloseRepository::Open((AutoCloseRepository *)&v10, a2, 1u);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
    if ( v6 >= 0 )
    {
      if ( *((_WORD *)this + 148) == 1 )
      {
        v7 = 0;
      }
      else
      {
        v8 = *((_QWORD *)this + 44);
        v5 = *(_QWORD *)(v8 + 1024);
        v7 = *(unsigned int *)(v8 + 1152);
      }
      v11 = 0;
      Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v11, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
      v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
             a2,
             L"SynthRdpDevice/ProtocolVersion",
             v5);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
               a2,
               L"SynthRdpDevice/LastUsedSessionId",
               v7);
        if ( v6 >= 0 )
        {
          Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v11);
          v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
          goto LABEL_18;
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
          VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to save last used session Id (0x%x).\n", (unsigned int)v6);
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to save protocol version (0x%x).\n", (unsigned int)v6);
      }
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v11);
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    {
      VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to save Vdev version (0x%x).\n", (unsigned int)v6);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
  {
    VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failure to open runtime repository.\n");
  }
LABEL_18:
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v10);
  return (unsigned int)v6;
}

// ==================== 0x1800308ac: SynthRdpDevice::SetVailRemotingObjectSecurity(void) ====================
// Hidden C++ exception states: #wind=8
void __fastcall SynthRdpDevice::SetVailRemotingObjectSecurity(SynthRdpDevice *this)
{
  __int128 v2; // xmm0
  const _ACL *v3; // rdx
  PSECURITY_DESCRIPTOR v4; // rbx
  NTSTATUS v5; // eax
  const char *v6; // r9
  void *v7; // rdx
  HANDLE CurrentProcess; // rax
  _TOKEN_INFORMATION_CLASS v9; // edx
  const char *v10; // r9
  PSID *Information; // rbx
  unsigned int v12; // r9d
  std::_String_val<struct std::_Simple_types<unsigned short>> *v13; // rbx
  std::_String_val<struct std::_Simple_types<unsigned short>> *v14; // rdi
  void *v15; // rdx
  const WCHAR *v16; // rax
  const char *v17; // r9
  const char *v18; // r9
  ULONG ShareAccess; // [rsp+28h] [rbp-E0h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE OutBuffer; // [rsp+78h] [rbp-90h] BYREF
  void *FileHandle; // [rsp+80h] [rbp-88h] BYREF
  void *TokenHandle; // [rsp+88h] [rbp-80h] BYREF
  HLOCAL hMem[2]; // [rsp+90h] [rbp-78h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+A0h] [rbp-68h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-48h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-38h] BYREF
  __m128i InBuffer; // [rsp+E0h] [rbp-28h] BYREF
  PSID Sid[10]; // [rsp+F8h] [rbp-10h] BYREF
  void *v31[10]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  DestinationString = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  IoStatusBlock = 0;
  FileHandle = nullptr;
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&FileHandle);
  OutBuffer = nullptr;
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&OutBuffer);
  *(_OWORD *)hMem = v2;
  Vml::VmDacl::VmDacl((Vml::VmDacl *)hMem, v3);
  SecurityDescriptor[1] = nullptr;
  v4 = nullptr;
  SecurityDescriptor[0] = nullptr;
  InBuffer = *((__m128i *)this + 6);
  RtlInitUnicodeString(&DestinationString, L"\\Device\\DxgKrnl");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  memset(&ObjectAttributes.Attributes, 0, 24);
  ObjectAttributes.ObjectName = &DestinationString;
  v5 = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 3u, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x373,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
      (const char *)(unsigned int)v5,
      ShareAccess);
  if ( DeviceIoControl(FileHandle, 0x234003u, &InBuffer, 0x10u, &OutBuffer, 8u, nullptr, nullptr) )
  {
    if ( OutBuffer == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x383,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
        v6);
    Vml::VmSecurityDescriptor::Initialize((Vml::VmSecurityDescriptor *)SecurityDescriptor);
    memset_0(v31, 0, sizeof(v31));
    Vml::VmSid::VmSid((Vml::VmSid *)v31, v7);
    TokenHandle = nullptr;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1CE7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v10);
    v27 = 0u;
    Information = (PSID *)Vml::VmAccessToken::_GetInformation((Vml::VmAccessToken *)&TokenHandle, v9);
    *(_QWORD *)&v27 = Information;
    Vml::VmSid::Assign((Vml::VmSid *)v31, *Information);
    if ( Information != nullptr )
      LocalFree(Information);
    Vml::VmAcl::UpdateAccess((Vml::VmAcl *)hMem, v31[0], 0xC0060000, v12, SET_ACCESS);
    v13 = *((std::_String_val<struct std::_Simple_types<unsigned short>> **)this + 37);
    v14 = *((std::_String_val<struct std::_Simple_types<unsigned short>> **)this + 38);
    while ( v13 != v14 )
    {
      memset_0(Sid, 0, sizeof(Sid));
      Vml::VmSid::VmSid((Vml::VmSid *)Sid, v15);
      v16 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v13);
      if ( !ConvertStringSidToSidW(v16, Sid) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x398,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
          v17);
      Vml::VmAcl::UpdateAccess((Vml::VmAcl *)hMem, Sid[0], 0xC0000000, (unsigned int)v17, GRANT_ACCESS);
      Vml::VmSid::~VmSid(Sid);
      v13 = (std::_String_val<struct std::_Simple_types<unsigned short>> *)((char *)v13 + 32);
    }
    Vml::VmSecurityDescriptor::SetDacl(SecurityDescriptor, (_ACL *)hMem[0]);
    v4 = SecurityDescriptor[0];
    if ( !SetKernelObjectSecurity(OutBuffer, 4u, SecurityDescriptor[0]) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x3A5,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdevice.cpp",
        v18);
    Vml::VmAccessToken::~VmAccessToken(&TokenHandle);
    Vml::VmSid::~VmSid(v31);
  }
  if ( v4 != nullptr )
    LocalFree(v4);
  if ( hMem[0] != nullptr )
    LocalFree(hMem[0]);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&OutBuffer);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle);
}


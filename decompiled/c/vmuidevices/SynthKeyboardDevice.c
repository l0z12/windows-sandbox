// Binary: vmuidevices.dll
// Group:  SynthKeyboardDevice.c
// Functions: 29

// ==================== 0x1800275f0: SynthKeyboardDevice::SynthKeyboardDevice(void) ====================
// Hidden C++ exception states: #wind=5
SynthKeyboardDevice *__fastcall SynthKeyboardDevice::SynthKeyboardDevice(SynthKeyboardDevice *this)
{
  *((_QWORD *)this + 1) = &SynthKeyboardDevice::`vbtable';
  Vml::VmSharableObject::VmSharableObject((SynthKeyboardDevice *)((char *)this + 50864));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((SynthKeyboardDevice *)((char *)this + 24));
  VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(
    (SynthKeyboardDevice *)((char *)this + 24),
    L"Microsoft Synthetic Keyboard");
  `eh vector constructor iterator'(
    (char *)this + 248,
    8u,
    2u,
    (void (*)(void *))wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = &IVMBusPipeIOCallbacks::`vftable';
  VmInputDeviceEvents<SynthKeyboardDevice>::VmInputDeviceEvents<SynthKeyboardDevice>((SynthKeyboardDevice *)((char *)this + 288));
  *(_QWORD *)this = &SynthKeyboardDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &SynthKeyboardDevice::`vftable'{for `VirtualDevice<ServiceDependencies<IVmInputController,IVmbusServices>,ConfigRepositoryAccess>'};
  *((_QWORD *)this + 34) = &SynthKeyboardDevice::`vftable'{for `IVMBusPipeIOCallbacks'};
  *((_QWORD *)this + 35) = &SynthKeyboardDevice::`vftable'{for `IVmKeyboardDevice'};
  *((_QWORD *)this + 36) = &SynthKeyboardDevice::`vftable'{for `VmInputDeviceEvents<SynthKeyboardDevice>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &SynthKeyboardDevice::`vftable'{for `Vml::VmSharableObject'};
  VMBusPipeIO::VMBusPipeIO((char *)this + 896);
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 41);
  *((_DWORD *)this + 12708) = 0;
  *((_DWORD *)this + 12709) = 0;
  *((_QWORD *)this + 6355) = 0;
  *((_DWORD *)this + 12712) = 0;
  *((_DWORD *)this + 12713) = 0;
  *((_BYTE *)this + 50856) = 0;
  Vml::VmSharableObject::ComposeWith<SynthKeyboardDevice>((SynthKeyboardDevice *)((char *)this + 904), this);
  VmInputDeviceEvents<SynthKeyboardDevice>::Initialize((SynthKeyboardDevice *)((char *)this + 288), this);
  return this;
}

// ==================== 0x18002787c: SynthKeyboardDevice::~SynthKeyboardDevice(void) ====================
void __fastcall SynthKeyboardDevice::~SynthKeyboardDevice(SynthKeyboardDevice *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 41);
  VMBusPipeIO::~VMBusPipeIO((SynthKeyboardDevice *)((char *)this + 896));
  VmInputDeviceEvents<SynthKeyboardDevice>::~VmInputDeviceEvents<SynthKeyboardDevice>((Vml::VmSharableObject **)this + 36);
  ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>((SynthKeyboardDevice *)((char *)this + 24));
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((SynthKeyboardDevice *)((char *)this + 24));
}

// ==================== 0x1800279b0: [thunk]:SynthKeyboardDevice::AddRef`adjustor{256}' (void) ====================
unsigned int __fastcall SynthKeyboardDevice::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 256));
}

// ==================== 0x1800279d0: SynthKeyboardDevice::DeviceClass(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0001 *) ====================
__int64 __fastcall SynthKeyboardDevice::DeviceClass(
        SynthKeyboardDevice *this,
        __MIDL___MIDL_itf_inputdeviceitf_0000_0004_0001 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 4;
  return 0;
}

// ==================== 0x1800279f0: SynthKeyboardDevice::DeviceState(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002 *) ====================
__int64 __fastcall SynthKeyboardDevice::DeviceState(
        SynthKeyboardDevice *this,
        __MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 2 - (*((_DWORD *)this + 12643) != 0);
  return 0;
}

// ==================== 0x180027cd0: SynthKeyboardDevice::GetOutputBufferFreeSpace(uint *) ====================
__int64 __fastcall SynthKeyboardDevice::GetOutputBufferFreeSpace(struct _RTL_CRITICAL_SECTION *this, unsigned int *a2)
{
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, this + 34);
  if ( a2 != nullptr )
  {
    if ( *((_DWORD *)this + 12643) != 0 && (unsigned int)(*((_DWORD *)this - 20) - 6) <= 2 )
    {
      v5 = *((_DWORD *)this + 12638);
      v6 = *((_DWORD *)this + 12639) - v5;
      v7 = v6 - 1;
      v8 = v6 + 4095;
      if ( v5 < *((_DWORD *)this + 12639) )
        v8 = v7;
      *a2 = v8;
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
      return 0;
    }
    else
    {
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
      return 2147947423LL;
    }
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
    return 2147500035LL;
  }
}

// ==================== 0x1800280d0: SynthKeyboardDevice::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthKeyboardDevice::InnerQueryInterface(SynthKeyboardDevice *this, const _GUID *a2, void **a3)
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
      v7 = *(_QWORD *)&a2->Data1 - 0x4D2EDACA7ACC77F4LL;
      if ( a2->Data1 == 0x7ACC77F4u && a2->Data2 == 0xDACAu && a2->Data3 == 0x4D2Eu )
        v7 = *(_QWORD *)a2->Data4 - 0x2F42ABB69A83CEA0LL;
      if ( v7 != 0 )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v6 = (unsigned __int64)this + 280;
    }
    else
    {
      v6 = (unsigned __int64)this + 24;
    }
    this = (SynthKeyboardDevice *)(v6 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(SynthKeyboardDevice *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x180028180: SynthKeyboardDevice::IsUnicodeSupported(int *) ====================
__int64 __fastcall SynthKeyboardDevice::IsUnicodeSupported(SynthKeyboardDevice *this, int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 1;
  return 0;
}

// ==================== 0x1800281a0: SynthKeyboardDevice::LedState(uchar *) ====================
__int64 __fastcall SynthKeyboardDevice::LedState(SynthKeyboardDevice *this, unsigned __int8 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = *((_BYTE *)this + 50576);
  return 0;
}

// ==================== 0x1800281c0: SynthKeyboardDevice::OnClientConnected(void) ====================
void __fastcall SynthKeyboardDevice::OnClientConnected(SynthKeyboardDevice *this)
{
  VmInputDeviceEvents<SynthKeyboardDevice>::EventType v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 6321) == 0x10000 )
  {
    v1 = 0;
    *((_DWORD *)this + 12645) = 1;
    v2 = 1;
    Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
      (SynthKeyboardDevice *)((char *)this + 168),
      &v1,
      &v2);
  }
}

// ==================== 0x180028210: SynthKeyboardDevice::OnClientDisconnected(void) ====================
void __fastcall SynthKeyboardDevice::OnClientDisconnected(SynthKeyboardDevice *this)
{
  VmInputDeviceEvents<SynthKeyboardDevice>::EventType v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 2;
  *((_QWORD *)this + 6321) = 0;
  *((_DWORD *)this + 12645) = 0;
  *((_QWORD *)this + 6320) = 0;
  v1 = 0;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
    (SynthKeyboardDevice *)((char *)this + 168),
    &v1,
    &v2);
}

// ==================== 0x180028260: SynthKeyboardDevice::OnDeviceStateChange(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynthKeyboardDevice::OnDeviceStateChange(SynthKeyboardDevice *this, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1352));
  v4 = *((_QWORD *)this - 5);
  if ( v4 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this - 5));
  v5 = v4;
  v6 = 0;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v6);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v4 + 56LL))(
      v4,
      ((unsigned __int64)this - 8) & -(__int64)(this != (SynthKeyboardDevice *)288),
      a2);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v5);
}

// ==================== 0x180028340: SynthKeyboardDevice::OnError(long) ====================
void __fastcall SynthKeyboardDevice::OnError(SynthKeyboardDevice *this)
{
  VmInputDeviceEvents<SynthKeyboardDevice>::EventType v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  VMBusPipeIO::Terminate((SynthKeyboardDevice *)((char *)this + 624));
  v3 = 2;
  *((_QWORD *)this + 6321) = 0;
  *((_DWORD *)this + 12645) = 0;
  *((_QWORD *)this + 6320) = 0;
  v2 = 0;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
    (SynthKeyboardDevice *)((char *)this + 168),
    &v2,
    &v3);
}

// ==================== 0x1800283a0: SynthKeyboardDevice::OnLedStateChange(uchar) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynthKeyboardDevice::OnLedStateChange(SynthKeyboardDevice *this, char a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1352));
  v4 = *((_QWORD *)this - 5);
  if ( v4 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this - 5));
  v6 = v4;
  v7 = 0;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v7);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
  if ( v4 != 0 )
  {
    LOBYTE(v5) = a2;
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v4 + 48LL))(
      v4,
      ((unsigned __int64)this - 8) & -(__int64)(this != (SynthKeyboardDevice *)288),
      v5);
  }
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v6);
}

// ==================== 0x180028480: SynthKeyboardDevice::OnMessageReceived(uchar *,unsigned __int64,uint *) ====================
__int64 __fastcall SynthKeyboardDevice::OnMessageReceived(
        SynthKeyboardDevice *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v7; // rax
  int v8; // r14d
  __int64 v9; // rcx
  unsigned __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-2147024809;
  if ( *(_DWORD *)a2 != 1 )
  {
    if ( *(_DWORD *)a2 != 4 || a3 < 8 )
      return (unsigned int)-2147024809;
    v7 = a2[4];
    *((_BYTE *)this + 50584) = v7;
    v11 = v7;
    LODWORD(v12) = 1;
LABEL_13:
    Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
      (SynthKeyboardDevice *)((char *)this + 168),
      (VmInputDeviceEvents<SynthKeyboardDevice>::EventType *)&v12,
      &v11);
    return v4;
  }
  if ( *((_QWORD *)this + 6321) != 0 )
    return (unsigned int)-2147019873;
  if ( a3 < 8 )
    return (unsigned int)-2147024809;
  v12 = 0;
  v8 = *((_DWORD *)a2 + 1);
  LODWORD(v12) = 2;
  HIDWORD(v12) = v8 == 0x10000;
  v4 = VMBusPipeIO::PipeSendMessage((SynthKeyboardDevice *)((char *)this + 624), &v12, 8u);
  if ( v4 == 0 && v8 == 0x10000 )
  {
    v9 = *((unsigned int *)a2 + 1);
    *((_DWORD *)this + 12640) = 0;
    *((_DWORD *)this + 12641) = 0;
    LODWORD(v12) = 0;
    *((_QWORD *)this + 6321) = v9;
    *((_DWORD *)this + 12645) = 1;
    v11 = 1;
    goto LABEL_13;
  }
  return v4;
}

// ==================== 0x1800285a0: SynthKeyboardDevice::Pause(VDEVStateFlags) ====================
__int64 __fastcall SynthKeyboardDevice::Pause(SynthKeyboardDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  VMBusPipeIO::PipePause((SynthKeyboardDevice *)((char *)this + 872));
  return 0;
}

// ==================== 0x1800285d0: SynthKeyboardDevice::PostReset(VDEVStateFlags) ====================
__int64 __fastcall SynthKeyboardDevice::PostReset(SynthKeyboardDevice *this, unsigned int a2)
{
  VDEVStateFlags v4; // r8d
  int v5; // eax
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1616));
  VirtualDeviceBaseLegacy::PowerOnRestore(this, (struct IVirtualDeviceRepository *)a2, v4);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v8);
  v5 = VMBusPipeIO::PipeReset((SynthKeyboardDevice *)((char *)this + 872));
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19B,
    (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
    (const char *)(unsigned int)v5,
    v8[0]);
  return v6;
}

// ==================== 0x180028670: SynthKeyboardDevice::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall SynthKeyboardDevice::PowerOff(SynthKeyboardDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1616));
  *((_QWORD *)this + 6352) = 0;
  *((_DWORD *)this + 12707) = 0;
  *((_DWORD *)this + 12702) = 0;
  *((_DWORD *)this + 12703) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 1616));
  if ( *((_DWORD *)this + 12706) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
      *((_QWORD *)this + 28),
      ((unsigned __int64)this + 256) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64));
    *((_DWORD *)this + 12706) = 0;
  }
  VMBusPipeIO::Teardown((SynthKeyboardDevice *)((char *)this + 872));
  return 0;
}

// ==================== 0x18002871c: SynthKeyboardDevice::PowerOn(void) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SynthKeyboardDevice::PowerOn(SynthKeyboardDevice *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  int v4; // eax
  ISettingsStore *v5; // r8
  int v6; // eax
  int v7; // eax
  _QWORD v9[5]; // [rsp+30h] [rbp-158h] BYREF
  __m128i v10; // [rsp+58h] [rbp-130h]
  __m128i v11; // [rsp+68h] [rbp-120h]
  _DWORD v12[7]; // [rsp+78h] [rbp-110h] BYREF
  __m128i v13; // [rsp+94h] [rbp-F4h]
  __m128i v14; // [rsp+A4h] [rbp-E4h]
  const wchar_t *v15; // [rsp+130h] [rbp-58h]
  __int64 v16; // [rsp+138h] [rbp-50h]
  int v17; // [rsp+140h] [rbp-48h]
  int v18; // [rsp+144h] [rbp-44h]
  int v19; // [rsp+148h] [rbp-40h]
  int v20; // [rsp+14Ch] [rbp-3Ch]
  __int64 v21; // [rsp+160h] [rbp-28h] BYREF
  __int64 v22; // [rsp+168h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v22 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)&v22);
  memset_0(v9, 0, 0x130u);
  v21 = 0;
  v2 = *((_QWORD *)this + 32);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL);
  wil::com_ptr_t<IRDP4VPCNamedPipeListener,wil::err_exception_policy>::reset((wil::com_ptr_t<struct IRDP4VPCNamedPipeListener, struct wil::err_exception_policy> *)&v21);
  v4 = v3(v2, &v21);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BB,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
      (const char *)(unsigned int)v4,
      (int)this);
  if ( this != nullptr )
    v9[0] = (char *)this + 272;
  v9[3] = (char *)this + 1640;
  v18 = 256;
  v19 = 256;
  v16 = 10000;
  v17 = 5000;
  v20 = 7;
  v9[4] = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((SynthKeyboardDevice *)((char *)this + 64));
  v10 = *((__m128i *)this + 6);
  v11 = (__m128i)SYNTH_KEYBOARD_DEVICE_ID;
  v9[2] = v21;
  VMBusPipeIO::Configuration::ApplyHostResourceProtectionPolicy(
    (VMBusPipeIO::Configuration *)v9,
    *((struct IVirtualDeviceRepository **)this + 33),
    v5);
  memset_0(v12, 0, 0xC0u);
  v12[0] = 1;
  v12[1] = 192;
  v13 = (__m128i)HK_INTERFACE_GUID;
  v14 = (__m128i)HK_INSTANCE_GUID;
  v15 = L"SyntheticKeyboard";
  v6 = VMBusPipeIO::Initialize((SynthKeyboardDevice *)((char *)this + 896), (const VMBusPipeIO::Configuration *)v9);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D0,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
      (const char *)(unsigned int)v6,
      (int)this);
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 31) + 24LL))(
         *((_QWORD *)this + 31),
         ((unsigned __int64)this + 280) & -(__int64)(this != nullptr));
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
      (const char *)(unsigned int)v7,
      (int)this);
  *((_DWORD *)this + 12712) = 1;
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)&v21);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v22);
  return 0;
}

// ==================== 0x180028980: SynthKeyboardDevice::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall SynthKeyboardDevice::PowerOnCold(SynthKeyboardDevice *this, VDEVStateFlags a2)
{
  int v3; // eax
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = VirtualDeviceBaseLegacy::Pause(this, a2);
  try
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
        (const char *)(unsigned int)v3,
        v7);
    v4 = SynthKeyboardDevice::PowerOn((SynthKeyboardDevice *)((char *)this - 24));
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
        (const char *)(unsigned int)v4,
        v7);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x63,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x1800289f0: SynthKeyboardDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthKeyboardDevice::PowerOnRestore(
        SynthKeyboardDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-38h]
  const _EVENT_DESCRIPTOR *v14; // [rsp+20h] [rbp-38h]
  int v15; // [rsp+20h] [rbp-38h]
  unsigned int *v16; // [rsp+28h] [rbp-30h]
  const char *v17; // [rsp+28h] [rbp-30h]
  unsigned int v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7F,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
        (const char *)(unsigned int)v5,
        v13);
    v6 = SynthKeyboardDevice::PowerOn((SynthKeyboardDevice *)((char *)this - 24));
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x80,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
        (const char *)(unsigned int)v6,
        v13);
    v19 = 0;
    v7 = AutoCloseRepository::Open((AutoCloseRepository *)&v19, a2, 1u);
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0x88,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
      (const char *)v7,
      (int)&stru_180061768,
      (const char *)v16);
    v18 = 0;
    v8 = VirtualDeviceBaseLegacy::VerifyVdevVersion(this, a2, 0x100u, 0x100u, v14, &v18);
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0x8E,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
      (const char *)v8,
      (int)"SynthKeyboardDevice: Saved Synthkeyboard version is incompatible.",
      v17);
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *))(*(_QWORD *)a2 + 192LL))(
           a2,
           L"SyntheticKeyboardProtocolVersion",
           (char *)this + 50816);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
        (const char *)(unsigned int)v9,
        v15);
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *))(*(_QWORD *)a2 + 192LL))(
            a2,
            L"SyntheticKeyboardLedsState",
            (char *)this + 50832);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9C,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
        (const char *)(unsigned int)v10,
        v15);
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v19);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA1,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthkeyboard.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x180028ba0: SynthKeyboardDevice::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthKeyboardDevice::QueryInterface(SynthKeyboardDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  SynthKeyboardDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (SynthKeyboardDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return SynthKeyboardDevice::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x180028bd0: [thunk]:SynthKeyboardDevice::QueryInterface`adjustor{256}' (_GUID const &,void * *) ====================
__int64 __fastcall SynthKeyboardDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return SynthKeyboardDevice::QueryInterface((SynthKeyboardDevice *)(a1 - 256), a2, a3);
}

// ==================== 0x180028c90: SynthKeyboardDevice::Reset(VDEVStateFlags) ====================
__int64 __fastcall SynthKeyboardDevice::Reset(SynthKeyboardDevice *this, VDEVStateFlags a2)
{
  VmInputDeviceEvents<SynthKeyboardDevice>::EventType v5; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1616));
  VirtualDeviceBaseLegacy::Reset(this, a2);
  VMBusPipeIO::Terminate((SynthKeyboardDevice *)((char *)this + 872));
  v6 = 2;
  *((_QWORD *)this + 6352) = 0;
  *((_DWORD *)this + 12707) = 0;
  *((_QWORD *)this + 6351) = 0;
  v5 = 0;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
    (SynthKeyboardDevice *)((char *)this + 416),
    &v5,
    &v6);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return 0;
}

// ==================== 0x180028d50: SynthKeyboardDevice::ResetDeviceState(void) ====================
void __fastcall SynthKeyboardDevice::ResetDeviceState(SynthKeyboardDevice *this)
{
  *((_QWORD *)this + 6355) = 0;
  *((_DWORD *)this + 12713) = 0;
  *((_QWORD *)this + 6354) = 0;
}

// ==================== 0x180028d70: SynthKeyboardDevice::Resume(VDEVStateFlags) ====================
__int64 __fastcall SynthKeyboardDevice::Resume(SynthKeyboardDevice *this, VDEVStateFlags a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1616));
  VirtualDeviceBaseLegacy::Resume(this, a2);
  VMBusPipeIO::PipeResume((SynthKeyboardDevice *)((char *)this + 872));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x180028df0: SynthKeyboardDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall SynthKeyboardDevice::Save(
        SynthKeyboardDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF

  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  v7 = 0;
  v5 = AutoCloseRepository::Open((AutoCloseRepository *)&v7, a2, 1u);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
    if ( v5 >= 0 )
    {
      v8 = 0;
      Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1616));
      v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 256LL))(
             a2,
             L"SyntheticKeyboardProtocolVersion",
             *((_QWORD *)this + 6352));
      if ( v5 < 0
        || (v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 256LL))(
                   a2,
                   L"SyntheticKeyboardLedsState",
                   *((unsigned __int8 *)this + 50832))) < 0 )
      {
        Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
      }
      else
      {
        Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
        v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
      }
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40CCu) != 0 )
  {
    VmlDebugTrace(0x40CCu, L"SynthKeyboardDevice: Failure to open runtime repository.\n");
  }
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v7);
  return (unsigned int)v5;
}

// ==================== 0x180028f40: SynthKeyboardDevice::SendKeystroke(_KEYBOARD_INPUT_DATA *) ====================
__int64 __fastcall SynthKeyboardDevice::SendKeystroke(struct _RTL_CRITICAL_SECTION *this, _KEYBOARD_INPUT_DATA *a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, this + 34);
  if ( (unsigned int)(*((_DWORD *)this - 20) - 6) <= 2 )
  {
    if ( a2 == nullptr )
    {
      v4 = 0x80004003;
      goto LABEL_15;
    }
    if ( *((_DWORD *)this + 12643) != 0 )
    {
      v5 = *((unsigned int *)this + 12638);
      v6 = *((_DWORD *)this + 12639) - v5;
      v7 = v6 - 1;
      v8 = v6 + 4095;
      if ( (unsigned int)v5 < *((_DWORD *)this + 12639) )
        v8 = v7;
      if ( v8 != 0 )
      {
        *((_DWORD *)this + 3 * v5 + 350) = 3;
        if ( (a2->Flags & 0x20) != 0 )
        {
          *((_WORD *)this + 6 * *((unsigned int *)this + 12638) + 702) = a2->MakeCode;
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) |= 1u;
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) = *((_DWORD *)this
                                                                          + 3 * *((unsigned int *)this + 12638)
                                                                          + 352)
                                                                        & 0xFFFFFFFD
                                                                        | (2 * (a2->Flags & 1));
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) &= ~4u;
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) &= ~8u;
        }
        else
        {
          *((_WORD *)this + 6 * *((unsigned int *)this + 12638) + 702) = (unsigned __int8)a2->MakeCode;
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) &= ~1u;
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) = *((_DWORD *)this
                                                                          + 3 * *((unsigned int *)this + 12638)
                                                                          + 352)
                                                                        & 0xFFFFFFFD
                                                                        | (2 * (a2->Flags & 1));
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) = *((_DWORD *)this
                                                                          + 3 * *((unsigned int *)this + 12638)
                                                                          + 352)
                                                                        & 0xFFFFFFFB
                                                                        | (2 * (a2->Flags & 2));
          *((_DWORD *)this + 3 * *((unsigned int *)this + 12638) + 352) = *((_DWORD *)this
                                                                          + 3 * *((unsigned int *)this + 12638)
                                                                          + 352)
                                                                        & 0xFFFFFFF7
                                                                        | (2 * (a2->Flags & 4));
        }
        if ( ++*((_DWORD *)this + 12638) == 4096 )
          *((_DWORD *)this + 12638) = 0;
      }
      SynthKeyboardDevice::SendNextMessage((SynthKeyboardDevice *)((char *)this - 8));
LABEL_15:
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
      return v4;
    }
  }
  v4 = 0x8007139F;
  goto LABEL_15;
}

// ==================== 0x180029160: SynthKeyboardDevice::SendNextMessage(void) ====================
void __fastcall SynthKeyboardDevice::SendNextMessage(SynthKeyboardDevice *this)
{
  __int64 v1; // rax

  v1 = *((unsigned int *)this + 12641);
  if ( *((_DWORD *)this + 12640) != (_DWORD)v1
    && (unsigned int)VMBusPipeIO::PipeSendMessage(
                       (SynthKeyboardDevice *)((char *)this + 624),
                       (char *)this + 8 * v1 + 4 * v1 + 1408,
                       0xCu) == 0
    && ++*((_DWORD *)this + 12641) == 4096 )
  {
    *((_DWORD *)this + 12641) = 0;
  }
}

